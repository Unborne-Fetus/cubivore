const endpoint='https://crackshot-playtest-inbox.r4f86c2gzg.chatgpt.site/v1/game-reports/cubivore';
const categories=['controls','visuals','performance','audio','save','crash','score','other'];
const hex=bytes=>[...bytes].map(b=>b.toString(16).padStart(2,'0')).join('');
export function makeReport(platform,version,category,text) {
 if(!['Web','Windows'].includes(platform)|| !/^(?:\d+\.\d+\.\d+(?:-[A-Za-z0-9.-]+)?|[a-f0-9]{7,40})$/.test(version))throw Error('Invalid build');
 if(!categories.includes(category))throw Error('Invalid category');
 const description=String(text||'').trim();
 if(!description || description.length>800)throw Error('Enter 1–800 characters');
 return {id:hex(crypto.getRandomValues(new Uint8Array(16))),format:'marked-game-report-v1',game_id:'cubivore',type:'marked_report',version,platform,category,stage:'',title:'Cubivore report',description};
}
export async function sendReport(report,token) {
 const body=JSON.stringify(report);
 if(!/^[A-Za-z0-9_-]{32,256}$/.test(token))throw Error('Invalid pairing token');
 if(report.platform==='Windows'){
  if(typeof globalThis.cubivoreReports?.send!=='function')throw Error('Windows reporting transport unavailable');
  if(!await globalThis.cubivoreReports.send(body,token))throw Error('Report not accepted');
  return;
 }
 const sha256=hex(new Uint8Array(await crypto.subtle.digest('SHA-256',new TextEncoder().encode(body))));
 const response=await fetch(endpoint,{method:'POST',mode:'cors',redirect:'error',credentials:'omit',cache:'no-store',signal:AbortSignal.timeout(12000),headers:{Authorization:'Bearer '+token,'Content-Type':'application/json','X-Playtest-SHA256':sha256},body});
 if(![200,201].includes(response.status))throw Error('Report not accepted');
 const receipt=await response.json();
 if(receipt.id!==report.id || receipt.sha256!==sha256)throw Error('Invalid receipt');
}
export function mountReport({button, build, send, beforeOpen=()=>{}, doc=document, platform=globalThis.cubivoreReports?'Windows':'Web'}) {
 if(!button || typeof send!=='function')return;
 const dialog=doc.createElement('dialog');
 dialog.setAttribute('aria-labelledby','cubivore-report-heading');
 dialog.innerHTML=`<form autocomplete="off"><h2 id="cubivore-report-heading">Report an issue</h2><p>Only the game, platform, build, category and text you add will be sent. No screenshot, logs or saves. Don’t include passwords or private information.</p><label>Category <select name="category"><option value=controls>Controls</option><option value=visuals>Visuals</option><option value=performance>Performance</option><option value=audio>Audio</option><option value=save>Save</option><option value=crash>Crash</option><option value=score>Score</option><option value=other>Other</option></select></label><label>Details<textarea name="text" maxlength="800" rows="4" required></textarea></label><label>Report pairing token <input name="token" type="password" autocomplete="off" required></label><p role="status" aria-live="polite"></p><div class="report-actions"><button type="button" data-cancel>Cancel</button><button type="submit">Send report</button></div></form>`;
 doc.body.append(dialog);
 const form=dialog.querySelector('form'), status=dialog.querySelector('[role=status]'), submit=form.querySelector('[type=submit]');
 let active=false, previousFocus, pending;
 const open=()=>{if(dialog.open)return;previousFocus=doc.activeElement;beforeOpen();status.textContent='';dialog.showModal();};
 button.addEventListener('click',open);
 form.querySelector('[data-cancel]').addEventListener('click',()=>{if(!active)dialog.close();});
 dialog.addEventListener('cancel',event=>{if(active)event.preventDefault();});
 dialog.addEventListener('close',()=>{form.elements.token.value='';previousFocus?.focus();});
 const keyboard=event=>{
  if(dialog.open){event.stopImmediatePropagation();return;}
  if(event.type==='keydown' && event.code==='KeyN' && !event.repeat && !event.ctrlKey && !event.altKey && !event.metaKey && !event.shiftKey &&
  !event.target?.closest?.('input,textarea,select,[contenteditable=true]')){
   event.preventDefault();event.stopImmediatePropagation();open();
  }
 };
 doc.defaultView.addEventListener('keydown',keyboard,true);
 doc.defaultView.addEventListener('keyup',keyboard,true);
 form.addEventListener('submit',async event=>{
  event.preventDefault();if(active)return;
  const token=form.elements.token.value.trim();if(!token){status.textContent='Enter your report pairing token.';return;}
  if(!form.elements.text.value.trim()){status.textContent='Write a short description first.';return;}
  active=true;submit.disabled=true;status.textContent='Sending…';
  try{
   const category=form.elements.category.value, description=form.elements.text.value.trim();
   if(!pending || pending.category!==category || pending.description!==description)
    pending=makeReport(platform,build,category,description);
   await send(pending,token);
   pending=undefined;form.reset();status.textContent='Report sent.';submit.disabled=true;
  }catch{status.textContent='Could not send. Check the pairing token or try again.';submit.disabled=false;}
  finally{active=false;}
 });
 dialog.addEventListener('close',()=>{submit.disabled=false;});
 return dialog;
}
