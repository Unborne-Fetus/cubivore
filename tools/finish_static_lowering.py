#!/usr/bin/env python3
"""Lower fixed SPR/cache sites to C helpers at build time, never at runtime."""
from pathlib import Path
import argparse
import json
import re

ROOT = Path(__file__).resolve().parents[1]
parser = argparse.ArgumentParser(description=__doc__)
parser.add_argument('--directory',type=Path,default=ROOT/'native/recompiled')
parser.add_argument('--manifest',type=Path,default=ROOT/'recovery/static-lowering.json')
args = parser.parse_args()
CALL = re.compile(r'ppc_fallback_instruction\(ctx, 0x([0-9A-F]+)u, 0x([0-9A-F]+)u\);')
OPERATIONS = {54:'PPC_CACHE_DCBST', 86:'PPC_CACHE_DCBF', 470:'PPC_CACHE_DCBI', 982:'PPC_CACHE_ICBI'}
sites = []

def cycles(raw):
    xo=(raw>>1)&1023
    return {339:1,467:2,54:5,86:5,470:5,982:4}[xo]

def lower(match):
    raw, pc = (int(value,16) for value in match.groups())
    if raw >> 26 != 31:
        raise ValueError(f'Unreviewed opcode at {pc:08x}: {raw:08x}')
    xo = (raw >> 1) & 1023
    reg = (raw >> 21) & 31
    spr = ((raw >> 16) & 31) | ((raw >> 6) & 992)
    if xo == 339:
        operation = f'ctx->gpr[{reg}] = ppc_mfspr(ctx, {spr}, 0x{pc:08X}u);'
    elif xo == 467:
        operation = f'ppc_mtspr(ctx, {spr}, ctx->gpr[{reg}], 0x{pc:08X}u);'
    elif xo in OPERATIONS:
        ra, rb = (raw >> 16) & 31, (raw >> 11) & 31
        base = f'ctx->gpr[{ra}]' if ra else '0u'
        operation = f'ppc_cache_control(ctx, {OPERATIONS[xo]}, {base} + ctx->gpr[{rb}], 0x{pc:08X}u);'
    else:
        raise ValueError(f'Unreviewed opcode at {pc:08x}: {raw:08x}')
    cost=cycles(raw)
    sites.append({'pc':f'0x{pc:08x}','expected_word':f'0x{raw:08x}','native_c':operation,'cycles':cost})
    return operation + f'\n    ctx->downcount -= {cost};\n    if (!ctx->exception) ctx->pc = 0x{pc+4:08X}u;'

previous=json.loads(args.manifest.read_text())['sites'] if args.manifest.exists() else []
for path in sorted((args.directory/'chunks').glob('*.c')):
    original = path.read_text()
    result = CALL.sub(lower,original)
    # Upgrade earlier fixed lowerings without generating or decoding code at runtime.
    for site in previous:
        old=site['native_c']+'\n    if (!ctx->exception)'
        cost=cycles(int(site['expected_word'],16))
        result=result.replace(old,site['native_c']+f'\n    ctx->downcount -= {cost};\n    if (!ctx->exception)')
        site['cycles']=cost
    if result != original:
        path.write_text(result)
if sites or previous:
    args.manifest.write_text(json.dumps({'sites':sites or previous},indent=2)+'\n')
print(f'Lowered {len(sites)} fixed SPR/cache operations; no CPU instruction fallback generated')
