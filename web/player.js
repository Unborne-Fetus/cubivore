import {mountReport,sendReport} from './report.mjs';
import * as S from './shared.js';
import {GpuRenderer,initGPU} from './gpu.js';
import {attachAudio,unlockAudio,setMuted} from './audio/audio.js';
const $=id=>document.getElementById(id);
let worker,heap,shared,gpu,backend='WebGPU',started=false,frames=0,lastSequence=0;
let stopResolve;
globalThis.cubivoreStop=()=>{
 if(!worker || !heap)return Promise.resolve();
 const words=new Int32Array(heap);
 Atomics.store(words,(shared+S.ABORT_WAIT)>>2,1);
 Atomics.notify(words,(shared+S.SW_ACK)>>2);Atomics.notify(words,(shared+S.FRAMES_DONE)>>2);
 worker.postMessage({t:'stop'});
 return new Promise(resolve=>{stopResolve=resolve;setTimeout(resolve,9500);});
};
const keys={},touch={},pad=new Float32Array(32);
const clearInput=()=>{for(const key in keys)keys[key]=0;for(const key in touch)touch[key]=0;};
mountReport({button:$('report'),build:'0.1.0-alpha.1',send:sendReport,beforeOpen:clearInput});
const bindings={ArrowUp:'MU',ArrowDown:'MD',ArrowLeft:'ML',ArrowRight:'MR',KeyX:'A',KeyZ:'B',KeyS:'X',KeyA:'Y',KeyQ:'L',KeyW:'R',KeyD:'Z',Enter:'Start',KeyI:'CU',KeyK:'CD',KeyJ:'CL',KeyL:'CR',KeyT:'DU',KeyG:'DD',KeyF:'DL',KeyH:'DR'};
const index=Object.fromEntries(S.PAD_INPUTS.map((name,i)=>[name,i]));
const log=s=>{console.log(s);$('log').textContent=($('log').textContent+'\n'+s).slice(-18000);};
function fail(message){log(message);$('overlay').hidden=false;$('status').textContent=message;$('notice').textContent='Player stopped.';$('play').disabled=false;$('play').textContent='Reload player';$('play').onclick=()=>location.reload();}
async function isolate(){
 if(crossOriginIsolated)return;
 if(!navigator.serviceWorker)throw Error('Open this player in a current version of Chrome, Edge, or Firefox.');
 if(sessionStorage.getItem('cubivore-isolation-reload')==='1'){sessionStorage.removeItem('cubivore-isolation-reload');throw Error('The browser could not enable the player. Try a regular browser window or reload this page.');}
 await navigator.serviceWorker.register(new URL('./isolation.js',import.meta.url),{scope:'./'});
 await navigator.serviceWorker.ready;
 if(!navigator.serviceWorker.controller)await new Promise((resolve,reject)=>{
  const timer=setTimeout(()=>reject(Error('The player could not finish preparing. Reload to retry.')),10000);
  navigator.serviceWorker.addEventListener('controllerchange',()=>{clearTimeout(timer);resolve();},{once:true});
 });
 sessionStorage.setItem('cubivore-isolation-reload','1');location.reload();await new Promise(()=>{});
}
async function boot(){
 if(started)return;started=true;$('play').disabled=true;$('quality').disabled=true;$('status').textContent='Starting the player…';
 try{
  await isolate();sessionStorage.removeItem('cubivore-isolation-reload');
  worker=new Worker(new URL('./host-worker.js',import.meta.url),{type:'module'});
  worker.onerror=error=>fail(error.message);
  worker.onmessage=async event=>{
   const m=event.data;
   if(m.t==='stopped' || m.t==='stop-error'){stopResolve?.();if(m.s)log(m.s);}
   else if(m.t==='memory'){
    heap=m.buffer;shared=m.shared;attachAudio(heap,m.audio);
    try{
     const device=await initGPU();new Uint32Array(heap)[(shared+S.GPU_CAPS)>>2]=device.dualSrc?1:0;
     gpu=new GpuRenderer(device,$('game'),heap,shared,log);
    }catch(error){backend='Software Renderer';log('Using the compatibility renderer: '+error.message);}
    globalThis.cubivore={heap,shared,get frames(){return gpu?.stats.frames || frames;},backend};
   }else if(m.t==='ready'){
    // GPU device acquisition may still be pending when data mounting completes.
    await graphicsReady();worker.postMessage({t:'boot',backend,quality:$('quality').value});$('status').textContent='Entering the wild…';
   }else if(m.t==='status')$('status').textContent=m.s;
   else if(m.t==='saved')$('notice').textContent='Progress saved in this browser.';
   else if(m.t==='save-error'){$('notice').textContent='Browser storage is unavailable. Progress may not persist.';log(m.s);}
   else if(m.t==='fatal')fail(m.s);
   else if(m.t==='log')log(m.s);
   else if(m.t==='notify'){
    log(m.kind+': '+m.text);
    if(m.kind==='error' || m.kind==='alert'){$('notice').textContent=m.text;}
   }
  };
 }catch(error){fail(error.message);}
}
// A resolved graphics initialization marker avoids booting the wrong backend.
let graphicsDone=false;
async function graphicsReady(){while(!graphicsDone)await new Promise(r=>setTimeout(r,20));}
// Observe the first renderer selection after the worker publishes its memory.
const graphicsPoll=setInterval(()=>{if(heap && (gpu || backend==='Software Renderer')){graphicsDone=true;clearInterval(graphicsPoll);}},20);
$('play').disabled=true;
void isolate().then(()=>{$('play').disabled=false;sessionStorage.removeItem('cubivore-isolation-reload');}).catch(error=>fail(error.message));
$('play').onclick=event=>{unlockAudio(event);void boot();};
$('fullscreen').onclick=()=>{if(document.fullscreenElement)document.exitFullscreen();else $('stage').requestFullscreen().catch(log);};
$('sound').onclick=()=>{const muted=$('sound').getAttribute('aria-pressed')!=='true';$('sound').setAttribute('aria-pressed',String(muted));$('sound').textContent=muted?'Unmute':'Mute';setMuted(muted);};
addEventListener('keydown',event=>{if(!started || !bindings[event.code])return;event.preventDefault();keys[bindings[event.code]]=1;unlockAudio(event);});
addEventListener('keyup',event=>{if(bindings[event.code]){keys[bindings[event.code]]=0;if(started)event.preventDefault();}});
addEventListener('blur',clearInput);
for(const button of document.querySelectorAll('[data-pad]')){
 button.onpointerdown=event=>{event.preventDefault();button.setPointerCapture(event.pointerId);touch[button.dataset.pad]=1;unlockAudio(event);};
 button.onpointerup=button.onpointercancel=()=>touch[button.dataset.pad]=0;
}
let swContext,swImage;
let previousSampleTime=0,previousSampleFrame=0;
function drawSoftware(){
 const words=new Uint32Array(heap),seq=Atomics.load(words,(shared+S.SW_SEQ)>>2);
 if(seq===lastSequence)return;
 const w=words[(shared+S.SW_W)>>2],h=words[(shared+S.SW_H)>>2],ptr=words[((shared+S.SW_PTR)>>2)+(seq&1)];
 if(!w || !h)return;
 const canvas=$('game');
 if(!swImage || swImage.width!==w || swImage.height!==h){
  if(canvas.width!==w)canvas.width=w;
  if(canvas.height!==h)canvas.height=h;
  swContext ||=canvas.getContext('2d',{alpha:false});
  swImage=swContext.createImageData(w,h);
 }
 swImage.data.set(new Uint8Array(heap,ptr,w*h*4));
 swContext.putImageData(swImage,0,0);lastSequence=seq;frames++;
}
function updateTiming(timestamp){
 const target=$('performance');
 if(!target || !target.parentElement.open || timestamp-previousSampleTime<1000)return;
 const frame=gpu?.stats.frames||frames;
 if(previousSampleTime){
  const counters=new Float32Array(heap);
  const presented=(frame-previousSampleFrame)*1000/(timestamp-previousSampleTime);
  const gameRate=counters[(shared+S.FPS)>>2],vsyncRate=counters[(shared+S.VPS)>>2],speed=counters[(shared+S.SPEED)>>2];
  const measured=(n,digits,unit)=>Number.isFinite(n)&&n>0 ? n.toFixed(digits)+unit : 'not sampled';
  const effective=backend==='Software Renderer' || $('quality').value==='native' ? '1×' : '2×';
  target.textContent=backend+' ('+effective+') · '+measured(presented,1,' presented fps')+' · guest '+measured(gameRate,1,' fps')+' · video '+measured(vsyncRate,1,' sync/s')+' · speed '+measured(speed*100,0,'%');
 }
 previousSampleTime=timestamp;previousSampleFrame=frame;
}
function tick(timestamp){
 if(heap){
  pad.fill(0);for(const name of S.PAD_INPUTS)pad[index[name]]=Math.max(keys[name]||0,touch[name]||0);
  const gamepad=[...(navigator.getGamepads?.()||[])].find(p=>p?.connected);
  if(gamepad){
   const map={0:'A',1:'B',2:'X',3:'Y',4:'L',5:'R',6:'LA',7:'RA',8:'Z',9:'Start',12:'DU',13:'DD',14:'DL',15:'DR'};
   for(const [button,name]of Object.entries(map))pad[index[name]]=Math.max(pad[index[name]],gamepad.buttons[button]?.value||0);
   for(const [axis,negative,positive]of [[0,'ML','MR'],[1,'MU','MD'],[2,'CL','CR'],[3,'CU','CD']]){
    const value=gamepad.axes[axis]||0;if(Math.abs(value)>.15)pad[index[value<0?negative:positive]]=Math.abs(value);
   }
  }
  if(gamepad){pad[index.L]=Math.max(pad[index.L],(gamepad.buttons[6]?.value||0)>.95?1:0);pad[index.R]=Math.max(pad[index.R],(gamepad.buttons[7]?.value||0)>.95?1:0);}
  new Float32Array(heap).set(pad,(shared+S.PAD)>>2);
  try{if(gpu)gpu.frame();else if(backend==='Software Renderer')drawSoftware();}catch(error){log(error.message);}
  updateTiming(timestamp);
  if((gpu?.stats.frames||frames)>0 && !$('overlay').hidden){$('overlay').hidden=true;$('notice').textContent='Use Enter to start. Saves stay in this browser.';$('game').focus();}
 }
 requestAnimationFrame(tick);
}
requestAnimationFrame(tick);
