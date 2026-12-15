#!/usr/bin/env python3
"""Build Cubivore's compiled C game with the pinned WebGPU hardware platform."""
from pathlib import Path
import argparse
import shutil
import subprocess
import sys
ROOT=Path(__file__).resolve().parents[1]

def run(*args): subprocess.run(args,check=True,cwd=ROOT)

parser=argparse.ArgumentParser(description=__doc__)
parser.add_argument('--prepare',action='store_true')
parser.add_argument('--parallel',default='3')
args=parser.parse_args()
platform=ROOT/'build/platform'
runtime=platform/'runtime'
if args.prepare: run(sys.executable,str(ROOT/'tools/prepare_platform.py'))
flags=['ENABLE_GENERIC=ON','ENABLE_HEADLESS=ON','ENABLE_QT=OFF','ENABLE_NOGUI=OFF',
 'ENABLE_CLI_TOOL=OFF','ENABLE_TESTS=OFF','ENABLE_X11=OFF','ENABLE_EGL=OFF','USE_UPNP=OFF',
 'ENABLE_ALSA=OFF','ENABLE_PULSEAUDIO=OFF','ENABLE_CUBEB=OFF','ENABLE_LLVM=OFF',
 'ENABLE_VULKAN=OFF','USE_DISCORD_PRESENCE=OFF','USE_MGBA=OFF','ENABLE_AUTOUPDATE=OFF',
 'USE_RETRO_ACHIEVEMENTS=OFF','ENABLE_ANALYTICS=OFF','ENCODE_FRAMEDUMPS=OFF',
 'ENABLE_SDL=OFF','USE_SYSTEM_LIBS=OFF','datadir=/dolphin-data',
 'CMAKE_C_FLAGS=-pthread','CMAKE_CXX_FLAGS=-pthread']
run('emcmake','cmake','--fresh','-S',str(platform/'dolphin'),'-B',str(platform/'build'),'-G','Ninja',
 '-DCMAKE_BUILD_TYPE=Release',f'-DCMAKE_PROJECT_dolphin-emu_INCLUDE={runtime}/cmake/inject.cmake',
 f'-DCUBIVORE_SOURCE_DIR={ROOT}',*[f'-D{x}' for x in flags])
# Check the version-sensitive hardware adapter before compiling millions of
# generated game-code lines. Ninja still supplies its real generated headers.
targets=subprocess.check_output(['ninja','-C',str(platform/'build'),'-t','targets','all'],text=True)
adapter=next(line.split(': ')[0] for line in targets.splitlines() if 'CubivoreAotCore.cpp.o:' in line)
run('cmake','--build',str(platform/'build'),'--target',adapter,'--parallel',args.parallel)
run('cmake','--build',str(platform/'build'),'--target','gcweb','--parallel',args.parallel)
site=ROOT/'dist/web'
site.mkdir(parents=True,exist_ok=True)
shutil.copytree(ROOT/'web',site,dirs_exist_ok=True)
for name in ['cubivore.js','cubivore.wasm']:
 shutil.copy2(runtime/'web'/name,site/name)
for name in ['gpu.js','shaders.js','shared.js','memory-card.js']:
 # Read these from Git: the upstream repo also contains a prebuilt emulator,
 # which must never enter this product's output.
 data=subprocess.check_output(['git','show',f'HEAD:web/{name}'],cwd=platform/'upstream')
 if name=='memory-card.js': data=data.replace(b"'gcw-memory-cards'",b"'cubivore-memory-cards-v1'")
 (site/name).write_bytes(data)
run(sys.executable,str(ROOT/'tools/stage_sharpen_preview.py'),str(site))
shutil.copytree(runtime/'audio',site/'audio',dirs_exist_ok=True,
                ignore=shutil.ignore_patterns('*.cpp','*.h'))
shutil.copy2(platform/'aot-policy.json',site/'aot-policy.json')
shutil.copy2(ROOT/'CREDITS.md',site/'CREDITS.md')
licenses=site/'licenses'
licenses.mkdir(exist_ok=True)
shutil.copy2(ROOT/'native/cpu/LICENSE',licenses/'DolRecomp-GPL3.txt')
shutil.copy2(platform/'upstream/LICENSE',licenses/'WebGPU-platform-GPL2.txt')
for tree in [platform/'dolphin/Externals',platform/'dolphin/Source']:
 for path in tree.rglob('*'):
  if path.is_file() and path.name.lower().startswith(('license','copying','copyright')):
   destination=licenses/'Dolphin'/path.relative_to(platform/'dolphin')
   destination.parent.mkdir(parents=True,exist_ok=True)
   shutil.copy2(path,destination)
shutil.copy2(platform/'dolphin/COPYING',licenses/'Dolphin-COPYING.txt')
print(f'Web build staged in {site}; copy the generated assets.cva here for a complete player.')
