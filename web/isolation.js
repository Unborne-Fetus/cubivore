// Automatic shared-memory headers for static hosts such as GitHub Pages.
if(typeof ServiceWorkerGlobalScope!=='undefined' && self instanceof ServiceWorkerGlobalScope){
 self.addEventListener('install',()=>self.skipWaiting());
 self.addEventListener('activate',event=>event.waitUntil(self.clients.claim()));
 self.addEventListener('fetch',event=>{
  if(new URL(event.request.url).origin!==self.location.origin)return;
  if(event.request.cache==='only-if-cached' && event.request.mode!=='same-origin')return;
  event.respondWith(fetch(event.request).then(response=>{
   if(response.status===0)return response;
   const headers=new Headers(response.headers);
   headers.set('Cross-Origin-Opener-Policy','same-origin');
   headers.set('Cross-Origin-Embedder-Policy','require-corp');
   headers.set('Cross-Origin-Resource-Policy','same-origin');
   return new Response(response.body,{status:response.status,statusText:response.statusText,headers});
  }));
 });
}
