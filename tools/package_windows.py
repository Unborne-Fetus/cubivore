#!/usr/bin/env python3
"""Stage the verified web player in a portable Windows application, without an installer."""
from pathlib import Path
import argparse
import json
import shutil
import urllib.request
import zipfile
ROOT=Path(__file__).resolve().parents[1]
VERSION='45.7.0'
p=argparse.ArgumentParser(description=__doc__)
p.add_argument('--web',type=Path,default=ROOT/'dist/web')
p.add_argument('--output',type=Path,default=ROOT/'dist/windows/Cubivore')
a=p.parse_args()
for name in ['index.html','cubivore.wasm','cubivore.js','assets.cva']:
 if not (a.web/name).is_file(): raise SystemExit(f'Incomplete player: missing {name}')
archive=ROOT/'build'/f'electron-v{VERSION}-win32-x64.zip'
archive.parent.mkdir(parents=True,exist_ok=True)
base=f'https://github.com/electron/electron/releases/download/v{VERSION}/'
if not archive.exists(): urllib.request.urlretrieve(base+archive.name,archive)
checksums=urllib.request.urlopen(base+'SHASUMS256.txt').read().decode()
import hashlib
expected=next(line.split()[0] for line in checksums.splitlines()
              if line.split(maxsplit=1)[-1].lstrip('* ')==archive.name)
if hashlib.sha256(archive.read_bytes()).hexdigest()!=expected:raise SystemExit('Electron checksum mismatch')
a.output.mkdir(parents=True,exist_ok=True)
with zipfile.ZipFile(archive) as z:z.extractall(a.output)
(a.output/'electron.exe').rename(a.output/'Cubivore.exe')
application=a.output/'resources/app'
application.mkdir(parents=True,exist_ok=True)
(application/'package.json').write_text(json.dumps({'name':'cubivore','version':'0.1.0','main':'main.cjs'}))
for name in ['main.cjs','report-preload.cjs','report-transport.cjs']:
 shutil.copy2(ROOT/'desktop'/name,application/name)
shutil.copytree(a.web,application/'web',dirs_exist_ok=True)
(a.output/'Read me.txt').write_text('Cubivore\n\nOpen Cubivore.exe, then choose Play Cubivore.\nNo installation, disc image, or separate server is needed.\nSaves are kept automatically in your Windows profile when you save in the game.\n\nControls: Arrow keys = stick; Enter = Start; X = A; Z = B; S = X; A = Y; Q = L; W = R; D = Z.\n\nSource and credits: https://github.com/Unborne-Fetus/cubivore\n')
print(a.output)
