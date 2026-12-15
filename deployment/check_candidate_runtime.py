#!/usr/bin/env python3
"""Private staged Cubivore smoke and guest/presented timing breakdown."""
from functools import partial
from http.server import SimpleHTTPRequestHandler,ThreadingHTTPServer
from pathlib import Path
from tempfile import TemporaryDirectory
from threading import Thread
from playwright.sync_api import sync_playwright
import json,re,sys,time,io
from PIL import Image
mode=sys.argv[1]
assert mode in ('software','enhanced','wide','baseline','unfiltered-2x')
gpu=mode!='software'
quality={'wide':'wide','baseline':'native','unfiltered-2x':'enhanced'}.get(mode,'sharp')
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
            def console(m):
                logs.append(m.text[:600])
                if any(x in m.text.lower() for x in ('renderer error','webgpu error','sharpening','internal picture','webassembly')):
                    print(m.text[:700],flush=True)
            page.on('console',console)
            page.on('pageerror',lambda e:print('PAGEERROR',e,flush=True))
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
                    if mode=='enhanced': assert 'Cubivore sharpening pipeline ready' in logs
                if mode=='wide':
                    size=page.locator('#game').evaluate('c=>[c.width,c.height]')
                    print('Wide canvas',size,flush=True)
                    assert size==[2520,1080], 'Wide framebuffer is not 2520x1080'
                if not gpu:
                    assert p['backend']=='Software Renderer'

                canvas=page.locator('#game')
                # A present counter can rise even while the compositor shows a
                # white fade. Require independent evidence of a colored scene.
                selected=None
                strongest=None
                for probe in range(18):
                    page.wait_for_timeout(1700)
                    raw=canvas.screenshot(timeout=10000)
                    frame=Image.open(io.BytesIO(raw)).convert('RGB').resize((160,96))
                    px=list(frame.getdata())
                    colorful=sum(max(c)-min(c)>24 for c in px)
                    def bands(x0,x1):
                        pixels=[px[y*160+x] for y in range(10,86) for x in range(x0,x1)]
                        return len(set(pixels)),sum(max(c)-min(c)>24 for c in pixels)
                    edges=[bands(5,28),bands(132,155)]
                    proof={"colors":len(set(px)),"colorful_pixels":colorful,"edge_bands":edges}
                    quality_score=(colorful,len(set(px)))
                    if strongest is None or quality_score>strongest[0]: strongest=(quality_score,proof,raw)
                    if colorful>2400 and proof['colors']>100 and (mode!='wide' or all(colors>25 and n>100 for colors,n in edges)):
                        selected=(quality_score,proof,raw)
                        break
                    if probe in (8,12):
                        page.keyboard.press('Enter')
                _,proof,raw=(selected or strongest)
                print('Visible frame',json.dumps(proof),flush=True)
                Path('candidate-'+mode+'.png').write_bytes(raw)
                assert selected is not None, 'No qualifying colored frame or side coverage; blank intro is not gameplay proof'
            finally:
                print('last logs:',logs[-14:],flush=True)
                browser.close()
        server.shutdown()
