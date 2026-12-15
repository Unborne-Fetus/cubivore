#!/usr/bin/env python3
"""Reproduce the SDK's installed exception handlers from a recovered-C boot snapshot."""
from pathlib import Path
import argparse
import hashlib
import json
import shutil
import struct
import subprocess
import sys
ROOT=Path(__file__).resolve().parents[1]
p=argparse.ArgumentParser(description=__doc__)
p.add_argument('snapshot',type=Path,help='first 0x3000 RAM bytes from CUBIVORE_VECTOR_SNAPSHOT')
p.add_argument('dolrecomp',type=Path)
a=p.parse_args()
data=a.snapshot.read_bytes()[0x100:0x1800]
expected=json.loads((ROOT/'recovery/exception-vectors.json').read_text())
assert len(data)==0x1700 and hashlib.sha256(data).hexdigest()==expected['sha256']
work=ROOT/'build/vector-recovery'
work.mkdir(parents=True,exist_ok=True)
header=bytearray(0x100)
for off,value in [(0,0x100),(0x48,0x80000100),(0x90,0x1700),(0xe0,0x80000100)]:
 struct.pack_into('>I',header,off,value)
dol=work/'vectors.dol'
dol.write_bytes(header+data)
subprocess.run([str(a.dolrecomp),'--gamecube','--cpu','gekko','--game-id','GCVEEB',str(dol),str(work/'generated')],check=True)
shutil.copytree(work/'generated',ROOT/'native/vectors',dirs_exist_ok=True)
subprocess.run([sys.executable,str(ROOT/'tools/finish_static_lowering.py'),
 '--directory',str(ROOT/'native/vectors'),'--manifest',str(ROOT/'recovery/vector-lowering.json')],check=True)
