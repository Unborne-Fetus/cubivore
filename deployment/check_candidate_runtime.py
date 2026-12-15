#!/usr/bin/env python3
"""Private staged Cubivore smoke and guest/presented timing breakdown."""
from functools import partial
from http.server import SimpleHTTPRequestHandler,ThreadingHTTPServer
from pathlib import Path
from tempfile import TemporaryDirectory
from threading import Thread
from playwright.sync_api import sync_playwright
import json,re,sys,time
mode=sys.argv[1]
assert mode in ('software','enhanced','wide')
gpu=mode!='software'
quality='wide' if mode=='wide' else 'sharp'
args=['--enable-unsafe-webgpu','--use-angle=swiftshader','--use-webgpu-adapter=swiftshader'] if gpu else ['--disable-gpu']
with TemporaryDirectory() as parent:
    (Path(parent)/'cubivore').symlink_to(Path(sys.argv[2]).resolve(),target_is_directory=True)
    class Quiet(SimpleHTTPRequestHandler):
        def log_message(self,*args):pass
    with ThreadingHTTPServer(('127.0.0.1',0),partial(Quiet,directory=parent)) as server:
        Thread(target=server.serve_forever,daemon=True).start()
        addr=f'http://127.0.0.1:{server.server_port}/cubivore/'
        with sync_playwright() as pw:
            browser=pw.chromium.launch(args=args)
            page=browser.new_page(viewport={'width':2520,'height':1080} if mode=='wide' else {'width':1280,'height':900})
            logs=[]
            page.on('console',lambda m:logs.append(m.text[:400]))
            blocked=[]
            page.route('**/v1/game-reports/**',lambda route:blocked.append(route.request.url) or route.abort())
            page.goto(addr,timeout=30000)
            page.wait_for_function('crossOriginIsolated && navigator.serviceWorker.controller',timeout=30000)
            page.select_option('#quality',quality)
            page.get_by_role('button',name='Report',exact=True).click()
            page.get_by_role('dialog').get_by_role('button',name='Cancel').click()
            page.get_by_role('button',name='Play Cubivore').click()
            try:
                page.wait_for_function('globalThis.cubivore?.frames>=20',timeout=170000)
                assert not blocked
                p=page.evaluate('''async ()=>{
                   const c=globalThis.cubivore;
                   const s=await import('/cubivore/shared.js');
                   const start=performance.now(), frames=c.frames;
                   const a=new Float32Array(c.heap);
                   const guest=[];
                   for(let i=0;i<6;i++){
                    await new Promise(r=>setTimeout(r,1000));
                    guest.push([a[(c.shared+s.FPS)>>2],a[(c.shared+s.VPS)>>2],a[(c.shared+s.SPEED)>>2]]);
                   }
                   return {backend:c.backend,frames:c.frames,presented:(c.frames-frames)*1000/(performance.now()-start),guest};
                 }''')
                print(json.dumps(p),flush=True)
                print('\n'.join(l for l in logs if 'internal picture' in l or 'WebGPU' in l or 'invalid' in l.lower())[-5800:],flush=True)
                if gpu:
                    assert p['backend']=='WebGPU', 'GPU run fell back to software'
                    assert any('internal picture' in l and ('(1x)' if quality=='native' else '(2x)') in l for l in logs), 'Wrong internal EFB resolution'
                    assert not any('fsharp' in l and 'error' in l.lower() for l in logs)
                if mode=='wide':
                    size=page.locator('#game').evaluate('c=>[c.width,c.height]')
                    print('Wide canvas',size,flush=True)
                    assert size==[2520,1080], 'Wide framebuffer is not 2520x1080'
                if not gpu:
                    assert p['backend']=='Software Renderer'

                page.screenshot(path='candidate-'+mode+'.png')
            finally:
                print('last logs:',logs[-14:],flush=True)
                browser.close()
        server.shutdown()
