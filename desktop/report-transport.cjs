const {createHash}=require('node:crypto');
const endpoint='https://crackshot-playtest-inbox.r4f86c2gzg.chatgpt.site/v1/game-reports/cubivore';
const allowedKeys=['category','description','format','game_id','id','platform','stage','title','type','version'].sort().join(',');
function validReport(body){
 if(typeof body!=='string'||Buffer.byteLength(body)>8192)return false;
 let r;try{r=JSON.parse(body)}catch{return false;}
 return r&&Object.keys(r).sort().join(',')===allowedKeys &&
 ['id','format','game_id','type','version','platform','category','stage','title','description'].every(k=>typeof r[k]==='string') &&
 /^[a-f0-9]{32}$/.test(r.id)&&r.format==='marked-game-report-v1'&&r.type==='marked_report'&&r.game_id==='cubivore'&&r.platform==='Windows'&&
 /^(?:\d+\.\d+\.\d+(?:-[A-Za-z0-9.-]+)?|[a-f0-9]{7,40})$/.test(r.version)&&
 /^(controls|visuals|performance|audio|save|crash|score|other)$/.test(r.category)&&r.stage===''&&r.title==='Cubivore report'&&r.description.trim().length>0&&r.description.length<=800;
}
function wireReports(ipcMain,window,request=fetch){
 let pending=false;
 ipcMain.handle('cubivore:send-marked-report',async(event,body,token)=>{
  if(event.sender!==window.webContents||event.senderFrame!==window.webContents.mainFrame||event.senderFrame.url!=='cubivore://app/index.html'||pending||
    !validReport(body)||typeof token!=='string'||!/^[A-Za-z0-9_-]{32,256}$/.test(token))return false;
  pending=true;
  try{
   const sha256=createHash('sha256').update(body,'utf8').digest('hex');
   const response=await request(endpoint,{method:'POST',redirect:'error',signal:AbortSignal.timeout(12000),headers:{Authorization:'Bearer '+token,'Content-Type':'application/json','X-Playtest-SHA256':sha256},body});
   if(![200,201].includes(response.status))return false;
   const receipt=await response.json();
   return receipt.id===JSON.parse(body).id&&receipt.sha256===sha256;
  }catch{return false;}
  finally{pending=false;}
 });
}
module.exports={wireReports,validReport};
