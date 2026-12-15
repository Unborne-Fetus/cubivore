#!/usr/bin/env python3
"""Stage the verified browser player for hosts with a 25 MiB per-file limit."""
from pathlib import Path
import argparse,gzip,hashlib,json,os,shutil
p=argparse.ArgumentParser(description=__doc__)
p.add_argument('--web',type=Path,required=True);p.add_argument('--output',type=Path,required=True);p.add_argument('--project-id',required=True)
a=p.parse_args();a.output.mkdir(parents=True,exist_ok=True)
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
needle='createCubivore({wasmMemory,'
assert needle in code
code=code.replace(needle,'''const wasmModule=await (async()=>{
 const response=await fetch('./cubivore.wasm.gz',{cache:'no-cache'});
 if(!response.ok)throw Error('The compiled game could not be downloaded (HTTP '+response.status+').');
 const packed=new Uint8Array(await response.arrayBuffer());
 const bytes=(packed[0]===0x1f && packed[1]===0x8b)
  ?new Uint8Array(await new Response(new Blob([packed]).stream().pipeThrough(new DecompressionStream('gzip'))).arrayBuffer())
  :packed;
 if(bytes.length<8 || bytes[0]!==0 || bytes[1]!==0x61 || bytes[2]!==0x73 || bytes[3]!==0x6d ||
    bytes[4]!==1 || bytes[5]!==0 || bytes[6]!==0 || bytes[7]!==0)
  throw Error('The hosted game file is not WebAssembly. Reload the signed-in player and try again.');
 return WebAssembly.compile(bytes);
})().catch(error=>{post({t:'fatal',s:error.message||String(error)});throw error;});
createCubivore({wasmMemory,instantiateWasm(imports,receive){
 const instance=new WebAssembly.Instance(wasmModule,imports);
 receive(instance,wasmModule);
 return instance.exports;
},''')
worker.unlink();worker.write_text(code)
for f in site.rglob('*'):
 if f.is_file() and f.stat().st_size>25*1024*1024:raise SystemExit(f'Oversized static asset: {f}')
assert gzip.decompress((site/'cubivore.wasm.gz').read_bytes())==wasm
assert b''.join((site/name).read_bytes() for name in parts)==assets
(a.output/'BUILD_SOURCE.json').write_text(json.dumps({'repository':'https://github.com/Unborne-Fetus/cubivore','native_commit':'962288536d357b915f3be032cd4dbe7aeffc1626','wasm_sha256':hashlib.sha256(wasm).hexdigest(),'data_sha256':hashlib.sha256(assets).hexdigest(),'asset_parts':parts},indent=2)+'\n')
(a.output/'.gitignore').write_text('*.tar.gz\n')
print(json.dumps({'wasm_gzip_bytes':(site/'cubivore.wasm.gz').stat().st_size,'asset_parts':parts,'data_sha256':hashlib.sha256(assets).hexdigest()}))
