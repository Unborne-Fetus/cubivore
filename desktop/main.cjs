const {app,BrowserWindow,protocol,net,shell,ipcMain}=require('electron');
const {wireReports}=require('./report-transport.cjs');
const path=require('node:path');
const fs=require('node:fs');
const {pathToFileURL}=require('node:url');
protocol.registerSchemesAsPrivileged([{scheme:'cubivore',privileges:{standard:true,secure:true,supportFetchAPI:true,corsEnabled:true,allowServiceWorkers:true,stream:true}}]);
app.setName('Cubivore');
app.whenReady().then(()=>{
 const root=path.resolve(__dirname,'web');
 protocol.handle('cubivore',async request=>{
  const url=new URL(request.url);
  if(url.hostname!=='app')return new Response('Not found',{status:404});
  let filename;
  try{filename=path.resolve(root,'.'+decodeURIComponent(url.pathname));}catch{return new Response('Invalid path',{status:400});}
  if(filename!==root && !filename.startsWith(root+path.sep))return new Response('Forbidden',{status:403});
  if(filename===root)filename=path.join(root,'index.html');
  try{
   const response=await net.fetch(pathToFileURL(filename).href);
   const headers=new Headers(response.headers);
   const ext=path.extname(filename);
   const types={'.wasm':'application/wasm','.js':'text/javascript','.mjs':'text/javascript','.css':'text/css','.html':'text/html','.json':'application/json','.cva':'application/octet-stream'};
   if(types[ext])headers.set('Content-Type',types[ext]);
   headers.set('Cross-Origin-Opener-Policy','same-origin');headers.set('Cross-Origin-Embedder-Policy','require-corp');headers.set('Cross-Origin-Resource-Policy','same-origin');
   headers.set('Content-Security-Policy',"default-src 'self'; script-src 'self' 'wasm-unsafe-eval' blob:; worker-src 'self' blob:; connect-src 'self' blob:; style-src 'self'; img-src 'self' data:; object-src 'none'; base-uri 'self'");
   return new Response(response.body,{status:response.status,headers});
  }catch{return new Response('Not found',{status:404});}
 });
 const window=new BrowserWindow({width:1100,height:940,minWidth:720,minHeight:640,backgroundColor:'#0b130e',title:'Cubivore',autoHideMenuBar:true,
  webPreferences:{contextIsolation:true,nodeIntegration:false,sandbox:true,preload:path.join(__dirname,'report-preload.cjs')}});
 wireReports(ipcMain,window);
 window.removeMenu();
 window.webContents.setWindowOpenHandler(({url})=>{if(url.startsWith('https://github.com/Unborne-Fetus/cubivore'))void shell.openExternal(url);return {action:'deny'};});
 window.webContents.on('will-navigate',(event,url)=>{if(!url.startsWith('cubivore://app/')){event.preventDefault();if(url.startsWith('https://github.com/Unborne-Fetus/cubivore'))void shell.openExternal(url);}});
 let closing=false;
 window.on('close',event=>{
  if(closing)return;event.preventDefault();
  Promise.race([window.webContents.executeJavaScript('globalThis.cubivoreStop?.()'),new Promise(r=>setTimeout(r,10000))]).catch(()=>{}).finally(()=>{closing=true;window.close();});
 });
 void window.loadURL('cubivore://app/index.html');
 if(process.env.CUBIVORE_PACKAGE_SMOKE){
  window.webContents.once('did-finish-load',async()=>{
   try{
    const result=await window.webContents.executeJavaScript(`(async()=>({isolated:crossOriginIsolated,secure:isSecureContext,bundle:(await fetch('./assets.cva',{method:'HEAD'})).status,hasPlay:!!document.getElementById('play')}))()`);
    fs.writeFileSync(process.env.CUBIVORE_PACKAGE_SMOKE,JSON.stringify(result));
    closing=true;app.exit(result.isolated&&result.secure&&result.bundle===200&&result.hasPlay?0:1);
   }catch(error){console.error(error);app.exit(1);}
  });
 }
});
app.on('window-all-closed',()=>app.quit());
