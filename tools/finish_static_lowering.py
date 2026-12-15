#!/usr/bin/env python3
"""Lower fixed SPR/cache sites to C helpers at build time, never at runtime."""
from pathlib import Path
import json
import re

ROOT = Path(__file__).resolve().parents[1]
CALL = re.compile(r'ppc_fallback_instruction\(ctx, 0x([0-9A-F]+)u, 0x([0-9A-F]+)u\);')
OPERATIONS = {54:'PPC_CACHE_DCBST', 86:'PPC_CACHE_DCBF', 470:'PPC_CACHE_DCBI', 982:'PPC_CACHE_ICBI'}
sites = []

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
    sites.append({'pc':f'0x{pc:08x}','expected_word':f'0x{raw:08x}','native_c':operation})
    return operation + f'\n    if (!ctx->exception) ctx->pc = 0x{pc+4:08X}u;'

for path in sorted((ROOT/'native/recompiled/chunks').glob('*.c')):
    original = path.read_text()
    result = CALL.sub(lower,original)
    if result != original:
        path.write_text(result)
if sites:
    (ROOT/'recovery/static-lowering.json').write_text(json.dumps({'sites':sites},indent=2)+'\n')
print(f'Lowered {len(sites)} fixed SPR/cache operations; no CPU instruction fallback generated')
