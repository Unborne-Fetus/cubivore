import createCubivore from './cubivore.js';
import {restoreMemoryCard} from './memory-card.js';
const post=m=>self.postMessage(m);
let M,hostReady=false,dataReady=false,reported=false,flushCards=async()=>{};
const ready=()=>{if(M && hostReady && dataReady && !reported){reported=true;post({t:'ready'});}};
const command=text=>{const ptr=M.stringToNewUTF8(text);M._gc_command(ptr);M._free(ptr);};
self.onmessage=event=>{
 if(event.data.t==='boot' && reported){
  const {backend,quality}=event.data;
  if(backend!=='WebGPU' && backend!=='Software Renderer')return;
  command('set backend '+backend);
  // EFB resolution is independent of original emulation speed and audio cadence.
  command('set ir '+(backend==='WebGPU' && quality!=='native' ? 2 : 1));
  command('boot /game/sys/main.dol');
 }
 if(event.data.t==='stop' && M){
  void (async()=>{
   command('stop');const deadline=Date.now()+8000;
   await new Promise(r=>setTimeout(r,400));
   while(Atomics.load(new Uint32Array(M.wasmMemory.buffer),(M._gc_shared()+148)>>2)!==100){
    if(Date.now()>deadline)throw Error('Save flush timed out');
    await new Promise(r=>setTimeout(r,50));
   }
   await flushCards();post({t:'stopped'});
  })().catch(error=>post({t:'stop-error',s:String(error)}));
 }
};
async function mountAssets(){
 post({t:'status',s:'Loading the world…'});
 const response=await fetch('./assets.cva');
 if(!response.ok)throw Error('The bundled game data could not be downloaded. Reload to retry.');
 const bytes=new Uint8Array(await response.arrayBuffer());
 if(new TextDecoder().decode(bytes.subarray(0,4))!=='CVA1')throw Error('The game data bundle is invalid.');
 const length=new DataView(bytes.buffer).getUint32(4,true);
 const toc=JSON.parse(new TextDecoder().decode(bytes.subarray(8,8+length)));
 if(toc.version!==1 || toc.disc_id!=='GCVEEB')throw Error('The game data version is unsupported.');
 const stream=new Blob([bytes.subarray(8+length)]).stream().pipeThrough(new DecompressionStream('deflate'));
 const data=new Uint8Array(await new Response(stream).arrayBuffer());
 for(const file of toc.files){
  if(!/^(files|sys)\//.test(file.path) || file.path.split('/').some(p=>!p || p==='.' || p==='..') ||
     !Number.isSafeInteger(file.offset) || file.offset<0 || !Number.isSafeInteger(file.size) || file.size<0 || file.offset+file.size>data.length)throw Error('The game data file table is invalid.');
  const path='/game/'+file.path;
  M.FS.mkdirTree(path.slice(0,path.lastIndexOf('/')));
  M.FS.writeFile(path,data.subarray(file.offset,file.offset+file.size));
 }
 dataReady=true;ready();
}
const wasmMemory=new WebAssembly.Memory({initial:640*16,maximum:640*16,shared:true});
createCubivore({wasmMemory,
 print:s=>post({t:'log',s}),printErr:s=>post({t:'log',s}),
 onNotify:(kind,text)=>{
  if(kind==='ready'){hostReady=true;ready();}
  else post({t:'notify',kind,text});
 },
 onAbort:reason=>post({t:'fatal',s:'The player stopped: '+reason}),
}).then(async mod=>{
 M=mod;
 flushCards=await restoreMemoryCard(M.FS,self.indexedDB,{writable:true,
  saved:()=>post({t:'saved'}),failed:error=>post({t:'save-error',s:String(error)})
 }).catch(error=>{post({t:'save-error',s:String(error)});return async()=>{};});
 post({t:'memory',buffer:M.wasmMemory.buffer,shared:M._gc_shared(),audio:M._gc_audio()});
 await mountAssets();
}).catch(error=>post({t:'fatal',s:error.message || String(error)}));
