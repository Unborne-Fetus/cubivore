#!/usr/bin/env python3
"""Create Cubivore's automatic data bundle from the verified source assets.

Program memory contains strings, tables, and SDK copy templates as well as code.
It is retained as data: the player executes only the separate compiled C module.
"""
from pathlib import Path
import argparse
import hashlib
import json
import struct
import zlib
ROOT=Path(__file__).resolve().parents[1]
parser=argparse.ArgumentParser(description=__doc__)
parser.add_argument('extracted',type=Path)
parser.add_argument('--output',type=Path,default=ROOT/'assets/assets.cva')
args=parser.parse_args()
manifest=json.loads((ROOT/'recovery/source.json').read_text())
toc=[]
payload=bytearray()
for entry in manifest['files']:
 relative=entry['path']
 data=(args.extracted/relative).read_bytes()
 if len(data)!=entry['size'] or hashlib.sha256(data).hexdigest()!=entry['sha256']:
  raise SystemExit(f'Source checksum mismatch: {relative}')
 toc.append({'path':relative,'offset':len(payload),'size':len(data),
             'sha256':hashlib.sha256(data).hexdigest()})
 payload.extend(data)
header=json.dumps({'version':1,'disc_id':'GCVEEB','cpu_execution':'separate compiled C module',
                   'files':toc},separators=(',',':')).encode()
args.output.parent.mkdir(parents=True,exist_ok=True)
args.output.write_bytes(b'CVA1'+struct.pack('<I',len(header))+header+zlib.compress(payload,9))
print(f'{len(toc)} files, {len(payload):,} raw bytes -> {args.output.stat().st_size:,} bundled bytes')
print('Bundle SHA256:',hashlib.sha256(args.output.read_bytes()).hexdigest())
