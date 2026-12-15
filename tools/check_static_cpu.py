#!/usr/bin/env python3
"""Check the source boundary that prohibits a PowerPC interpreter fallback."""
from pathlib import Path
import json
root=Path(__file__).resolve().parents[1]
source=json.loads((root/'recovery/source.json').read_text())
chunks=list((root/'native/recompiled/chunks').glob('*.c'))
assert len(chunks)==source['decoder']['generated_chunks']
chunks+=list((root/'native/vectors/chunks').glob('*.c'))
for path in chunks:
    if 'ppc_fallback_instruction(' in path.read_text():
        raise SystemExit(f'Unlowered instruction fallback in {path.name}')
print(f'{len(chunks)} C chunks: no instruction-fallback calls')
