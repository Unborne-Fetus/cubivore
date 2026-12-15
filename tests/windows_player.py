"""Boot the real portable Windows application and capture its first game frames."""
import asyncio
import json
from pathlib import Path
from playwright.async_api import async_playwright

async def main():
    output=Path('test-results/windows')
    output.mkdir(parents=True,exist_ok=True)
    messages=[]
    async with async_playwright() as p:
        browser=None
        for _ in range(60):
            try:
                browser=await p.chromium.connect_over_cdp('http://localhost:9224',timeout=1500)
                break
            except Exception:
                await asyncio.sleep(.5)
        if browser is None:raise RuntimeError('Portable application did not expose its test connection')
        page=browser.contexts[0].pages[0]
        page.on('console',lambda message:messages.append(message.type+': '+message.text))
        page.on('pageerror',lambda error:messages.append('PAGE ERROR: '+str(error)))
        try:
            await page.wait_for_function('crossOriginIsolated && document.getElementById("play") && !document.getElementById("play").disabled',timeout=30000)
            await page.locator('#play').click()
            await page.wait_for_function('window.cubivore?.frames >= 30',timeout=120000)
            result=await page.evaluate('''()=>{const c=window.cubivore,u=new Uint32Array(c.heap),v=new DataView(c.heap),s=c.shared;return {isolated:crossOriginIsolated,frames:c.frames,backend:c.backend,pc:u[u[(s+268)>>2]>>2].toString(16),seconds:v.getFloat64(s+168,true),speed:v.getFloat32(s+160,true),interpreterCalls:u[(s+228)>>2],log:document.getElementById('log').textContent};}''')
            await page.locator('#game').screenshot(path=str(output/'game.png'),timeout=30000)
            from PIL import Image
            image=Image.open(output/'game.png').convert('RGB')
            bright=sum(1 for r,g,b in image.getdata() if max(r,g,b)>100)
            result['visibleGamePixels']=bright
            result['canvasPixels']=image.width*image.height
            (output/'result.json').write_text(json.dumps(result,indent=2))
            assert result['interpreterCalls']==0
            assert bright>image.width*image.height//10,'Game frames were produced but the window stayed black'
            await page.evaluate('globalThis.cubivoreStop()')
            print(json.dumps({key:value for key,value in result.items() if key!='log'},indent=2))
        finally:
            (output/'console.json').write_text(json.dumps(messages,indent=2))

asyncio.run(main())
