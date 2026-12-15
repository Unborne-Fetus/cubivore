#!/usr/bin/env python3
"""Stage the verified browser player for hosts with a 25 MiB per-file limit."""
from pathlib import Path
import argparse,gzip,hashlib,json,os,shutil
p=argparse.ArgumentParser(description=__doc__)
p.add_argument('--web',type=Path,required=True);p.add_argument('--output',type=Path,required=True)
target=p.add_mutually_exclusive_group(required=True)
target.add_argument('--project-id');target.add_argument('--pages',action='store_true')
p.add_argument('--native-commit')
a=p.parse_args();a.output.mkdir(parents=True,exist_ok=True)
if a.pages:
 if not a.native_commit or len(a.native_commit)!=40 or any(c not in '0123456789abcdef' for c in a.native_commit):
  p.error('--pages requires a full --native-commit SHA')
 if (a.output/'.openai').exists():
  p.error('Use a clean output directory for GitHub Pages')
else:
 (a.output/'.openai').mkdir(exist_ok=True)
 (a.output/'.openai/hosting.json').write_text(json.dumps({'project_id':a.project_id,'static':{'directory':'dist'}},indent=2)+'\n')
site=a.output/'dist';shutil.copytree(a.web,site,dirs_exist_ok=True,copy_function=os.link)
wasm=(site/'cubivore.wasm').read_bytes();(site/'cubivore.wasm.gz').write_bytes(gzip.compress(wasm,compresslevel=9,mtime=0));(site/'cubivore.wasm').unlink()
assets=(site/'assets.cva').read_bytes();parts=[]
for i,off in enumerate(range(0,len(assets),20*1024*1024)):
 name=f'assets-{i:02d}.cva';(site/name).write_bytes(assets[off:off+20*1024*1024]);parts.append(name)
(site/'assets.cva').unlink()
worker=site/'host-worker.js';code=worker.read_text()
start=code.index(" const response=await fetch('./assets.cva');")
end=code.index(" if(new TextDecoder()",start)
code=code[:start]+''' const chunks=await Promise.all('''+json.dumps(parts)+'''.map(async name=>{
  const response=await fetch('./'+name);
  if(!response.ok)throw Error('The bundled game data could not be downloaded. Reload to retry.');
  return new Uint8Array(await response.arrayBuffer());
 }));
 const bytes=new Uint8Array(chunks.reduce((n,b)=>n+b.length,0));
 let offset=0;for(const chunk of chunks){bytes.set(chunk,offset);offset+=chunk.length;}
'''+code[end:]
needle="const wasmMemory=new WebAssembly.Memory({initial:640*16,maximum:640*16,shared:true});\ncreateCubivore({wasmMemory,\n print:s=>post({t:'log',s}),printErr:s=>post({t:'log',s}),\n onNotify:(kind,text)=>{\n  if(kind==='ready'){hostReady=true;ready();}\n  else post({t:'notify',kind,text});\n },\n onAbort:reason=>post({t:'fatal',s:'The player stopped: '+reason}),\n})"
assert code.count(needle)==1
code=code.replace(needle,"async function loadHostedModule() {\n const response=await fetch('./cubivore.wasm.gz',{cache:'no-cache'});\n if(!response.ok)throw Error('The compiled game could not be downloaded (HTTP '+response.status+').');\n const packed=new Uint8Array(await response.arrayBuffer());\n const bytes=(packed[0]===0x1f && packed[1]===0x8b)\n  ?new Uint8Array(await new Response(new Blob([packed]).stream().pipeThrough(new DecompressionStream('gzip'))).arrayBuffer())\n  :packed;\n if(bytes.length<8 || bytes[0]!==0 || bytes[1]!==0x61 || bytes[2]!==0x73 || bytes[3]!==0x6d ||\n    bytes[4]!==1 || bytes[5]!==0 || bytes[6]!==0 || bytes[7]!==0)\n  throw Error('The hosted game file is not WebAssembly. Reload the signed-in player and try again.');\n return WebAssembly.compile(bytes);\n}\n\nasync function startHost(){\n const wasmModule=await loadHostedModule();\n const wasmMemory=new WebAssembly.Memory({initial:640*16,maximum:640*16,shared:true});\n return createCubivore({wasmMemory,\n  // This generated Emscripten module ignores wasmBinary; the custom hook\n  // supplies the verified module and lets its worker threads reuse it.\n  instantiateWasm(imports,receive){\n   const instance=new WebAssembly.Instance(wasmModule,imports);\n   receive(instance,wasmModule);\n   return instance.exports;\n  },\n print:s=>post({t:'log',s}),printErr:s=>post({t:'log',s}),\n onNotify:(kind,text)=>{\n  if(kind==='ready'){hostReady=true;ready();}\n  else post({t:'notify',kind,text});\n },\n onAbort:reason=>post({t:'fatal',s:'The player stopped: '+reason}),\n });\n}\nstartHost()")
if a.pages: code=code.replace('Reload the signed-in player and try again.', 'Reload the player and try again.')
worker.unlink();worker.write_text(code)
for f in site.rglob('*'):
 if f.is_file() and f.stat().st_size>25*1024*1024:raise SystemExit(f'Oversized static asset: {f}')
assert gzip.decompress((site/'cubivore.wasm.gz').read_bytes())==wasm
assert b''.join((site/name).read_bytes() for name in parts)==assets
(a.output/'BUILD_SOURCE.json').write_text(json.dumps({'repository':'https://github.com/Unborne-Fetus/cubivore','native_commit':a.native_commit or '962288536d357b915f3be032cd4dbe7aeffc1626','wasm_sha256':hashlib.sha256(wasm).hexdigest(),'data_sha256':hashlib.sha256(assets).hexdigest(),'asset_parts':parts},indent=2)+'\n')
(a.output/'.gitignore').write_text('*.tar.gz\n')
if a.pages:
 (site/'.nojekyll').touch()
 shutil.copy2(a.output/'BUILD_SOURCE.json',site/'BUILD_SOURCE.json')
 assert not any(p.name in {'.git','.openai','hosting.json'} for p in site.rglob('*'))
print(json.dumps({'wasm_gzip_bytes':(site/'cubivore.wasm.gz').stat().st_size,'asset_parts':parts,'data_sha256':hashlib.sha256(assets).hexdigest()}))
