// DolRecomp output
#include "../generated.h"

static void loop_8000686C(CPUState* ctx) {
label_8000686C:
    ctx->downcount -= 2;
    // 8000686C: addi    r3, r3, 1
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(1);

    // 80006870: bc    16, 0, 0x8000686C
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8000686Cu;
                return;
            }
            goto label_8000686C;
        }
    }

    ctx->pc = 0x80006874u;
}

static void loop_80009C48(CPUState* ctx) {
label_80009C48:
    ctx->downcount -= 52;
    // 80009C48: subfic  r5, r27, 14
    {
        u64 res = (u64)(u32)(s32)(14) + (u64)(~ctx->gpr[27]) + 1u;
        ctx->gpr[5] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

    // 80009C4C: li      r7, 15
    ctx->gpr[7] = (u32)(s32)(15);

    // 80009C50: sraw   r8, r11, r5
    {
        u32 sh = ctx->gpr[5] & 0x3Fu;
        u32 value = ctx->gpr[11];
        bool ca = false;
        if (sh == 0) {
            ctx->gpr[8] = value;
        } else if (sh > 31) {
            ctx->gpr[8] = (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            ca = (value & 0x80000000u) != 0;
        } else {
            ctx->gpr[8] = (u32)((s32)value >> sh);
            ca = (value & 0x80000000u) && ((value << (32u - sh)) != 0);
        }
        ctx->xer = (ctx->xer & ~0x20000000u) | (ca ? 0x20000000u : 0u);
    }

    // 80009C54: li      r6, 240
    ctx->gpr[6] = (u32)(s32)(240);

    // 80009C58: subfic  r3, r27, 15
    {
        u64 res = (u64)(u32)(s32)(15) + (u64)(~ctx->gpr[27]) + 1u;
        ctx->gpr[3] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

    // 80009C5C: addi    r27, r27, 2
    ctx->gpr[27] = ctx->gpr[27] + (u32)(s32)(2);

    // 80009C60: sraw   r3, r11, r3
    {
        u32 sh = ctx->gpr[3] & 0x3Fu;
        u32 value = ctx->gpr[11];
        bool ca = false;
        if (sh == 0) {
            ctx->gpr[3] = value;
        } else if (sh > 31) {
            ctx->gpr[3] = (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            ca = (value & 0x80000000u) != 0;
        } else {
            ctx->gpr[3] = (u32)((s32)value >> sh);
            ca = (value & 0x80000000u) && ((value << (32u - sh)) != 0);
        }
        ctx->xer = (ctx->xer & ~0x20000000u) | (ca ? 0x20000000u : 0u);
    }

    // 80009C64: rlwinm r8, r8, 0, 31, 31
    {
        ctx->gpr[8] = dolrecomp_rotl32(ctx->gpr[8], 0u) & 0x00000001u;
    }

    // 80009C68: rlwinm r4, r3, 0, 31, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00000001u;
    }

    // 80009C6C: subfic  r5, r27, 14
    {
        u64 res = (u64)(u32)(s32)(14) + (u64)(~ctx->gpr[27]) + 1u;
        ctx->gpr[5] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

    // 80009C70: neg  r8, r8
    {
        u32 a = ctx->gpr[8];
        ctx->gpr[8] = (~a) + 1u;
    }

    ctx->pc = 0x80009C74u;
    // 80009C74: lbz     r0, 8(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

    // 80009C78: neg  r4, r4
    {
        u32 a = ctx->gpr[4];
        ctx->gpr[4] = (~a) + 1u;
    }

    // 80009C7C: and   r9, r7, r8
    {
        ctx->gpr[9] = ctx->gpr[7] & ctx->gpr[8];
    }

    // 80009C80: sraw   r8, r11, r5
    {
        u32 sh = ctx->gpr[5] & 0x3Fu;
        u32 value = ctx->gpr[11];
        bool ca = false;
        if (sh == 0) {
            ctx->gpr[8] = value;
        } else if (sh > 31) {
            ctx->gpr[8] = (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            ca = (value & 0x80000000u) != 0;
        } else {
            ctx->gpr[8] = (u32)((s32)value >> sh);
            ca = (value & 0x80000000u) && ((value << (32u - sh)) != 0);
        }
        ctx->xer = (ctx->xer & ~0x20000000u) | (ca ? 0x20000000u : 0u);
    }

    // 80009C84: and   r3, r6, r4
    {
        ctx->gpr[3] = ctx->gpr[6] & ctx->gpr[4];
    }

    // 80009C88: or   r5, r3, r9
    {
        ctx->gpr[5] = ctx->gpr[3] | ctx->gpr[9];
    }

    // 80009C8C: rlwinm r8, r8, 0, 31, 31
    {
        ctx->gpr[8] = dolrecomp_rotl32(ctx->gpr[8], 0u) & 0x00000001u;
    }

    // 80009C90: rlwinm r4, r5, 28, 31, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[5], 28u) & 0x00000001u;
    }

    // 80009C94: subfic  r3, r27, 15
    {
        u64 res = (u64)(u32)(s32)(15) + (u64)(~ctx->gpr[27]) + 1u;
        ctx->gpr[3] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

    // 80009C98: or   r0, r0, r4
    {
        ctx->gpr[0] = ctx->gpr[0] | ctx->gpr[4];
    }

    // 80009C9C: neg  r8, r8
    {
        u32 a = ctx->gpr[8];
        ctx->gpr[8] = (~a) + 1u;
    }

    ctx->pc = 0x80009CA0u;
    // 80009CA0: stb     r0, 8(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(8);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

    // 80009CA4: sraw   r3, r11, r3
    {
        u32 sh = ctx->gpr[3] & 0x3Fu;
        u32 value = ctx->gpr[11];
        bool ca = false;
        if (sh == 0) {
            ctx->gpr[3] = value;
        } else if (sh > 31) {
            ctx->gpr[3] = (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            ca = (value & 0x80000000u) != 0;
        } else {
            ctx->gpr[3] = (u32)((s32)value >> sh);
            ca = (value & 0x80000000u) && ((value << (32u - sh)) != 0);
        }
        ctx->xer = (ctx->xer & ~0x20000000u) | (ca ? 0x20000000u : 0u);
    }

    // 80009CA8: rlwinm r4, r3, 0, 31, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00000001u;
    }

    // 80009CAC: rlwinm r12, r5, 0, 16, 31
    {
        ctx->gpr[12] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0x0000FFFFu;
    }

    ctx->pc = 0x80009CB0u;
    // 80009CB0: lbz     r0, 9(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(9);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

    // 80009CB4: rlwinm r3, r5, 4, 27, 27
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[5], 4u) & 0x00000010u;
    }

    // 80009CB8: neg  r4, r4
    {
        u32 a = ctx->gpr[4];
        ctx->gpr[4] = (~a) + 1u;
    }

    // 80009CBC: and   r9, r7, r8
    {
        ctx->gpr[9] = ctx->gpr[7] & ctx->gpr[8];
    }

    // 80009CC0: or   r0, r0, r3
    {
        ctx->gpr[0] = ctx->gpr[0] | ctx->gpr[3];
    }

    // 80009CC4: addi    r27, r27, 2
    ctx->gpr[27] = ctx->gpr[27] + (u32)(s32)(2);

    ctx->pc = 0x80009CC8u;
    // 80009CC8: stb     r0, 9(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(9);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

    // 80009CCC: and   r3, r6, r4
    {
        ctx->gpr[3] = ctx->gpr[6] & ctx->gpr[4];
    }

    // 80009CD0: or   r5, r3, r9
    {
        ctx->gpr[5] = ctx->gpr[3] | ctx->gpr[9];
    }

    ctx->pc = 0x80009CD4u;
    // 80009CD4: lbz     r0, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

    // 80009CD8: rlwinm r4, r5, 28, 31, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[5], 28u) & 0x00000001u;
    }

    // 80009CDC: rlwinm r3, r5, 4, 27, 27
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[5], 4u) & 0x00000010u;
    }

    // 80009CE0: or   r0, r0, r12
    {
        ctx->gpr[0] = ctx->gpr[0] | ctx->gpr[12];
    }

    // 80009CE4: rlwinm r12, r5, 0, 16, 31
    {
        ctx->gpr[12] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0x0000FFFFu;
    }

    ctx->pc = 0x80009CE8u;
    // 80009CE8: stb     r0, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

    ctx->pc = 0x80009CECu;
    // 80009CEC: lbz     r0, 9(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(9);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

    // 80009CF0: or   r0, r0, r4
    {
        ctx->gpr[0] = ctx->gpr[0] | ctx->gpr[4];
    }

    ctx->pc = 0x80009CF4u;
    // 80009CF4: stb     r0, 9(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(9);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

    ctx->pc = 0x80009CF8u;
    // 80009CF8: lbz     r0, 10(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(10);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

    // 80009CFC: or   r0, r0, r3
    {
        ctx->gpr[0] = ctx->gpr[0] | ctx->gpr[3];
    }

    ctx->pc = 0x80009D00u;
    // 80009D00: stb     r0, 10(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(10);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

    ctx->pc = 0x80009D04u;
    // 80009D04: lbz     r0, 1(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(1);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

    // 80009D08: or   r0, r0, r12
    {
        ctx->gpr[0] = ctx->gpr[0] | ctx->gpr[12];
    }

    ctx->pc = 0x80009D0Cu;
    // 80009D0C: stb     r0, 1(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

    // 80009D10: addi    r30, r30, 2
    ctx->gpr[30] = ctx->gpr[30] + (u32)(s32)(2);

    // 80009D14: bc    16, 0, 0x80009C48
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80009C48u;
                return;
            }
            goto label_80009C48;
        }
    }

    ctx->pc = 0x80009D18u;
}

static void loop_80009D48(CPUState* ctx) {
label_80009D48:
    ctx->downcount -= 54;
    // 80009D48: subfic  r7, r27, 14
    {
        u64 res = (u64)(u32)(s32)(14) + (u64)(~ctx->gpr[27]) + 1u;
        ctx->gpr[7] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

    // 80009D4C: sraw   r11, r28, r7
    {
        u32 sh = ctx->gpr[7] & 0x3Fu;
        u32 value = ctx->gpr[28];
        bool ca = false;
        if (sh == 0) {
            ctx->gpr[11] = value;
        } else if (sh > 31) {
            ctx->gpr[11] = (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            ca = (value & 0x80000000u) != 0;
        } else {
            ctx->gpr[11] = (u32)((s32)value >> sh);
            ca = (value & 0x80000000u) && ((value << (32u - sh)) != 0);
        }
        ctx->xer = (ctx->xer & ~0x20000000u) | (ca ? 0x20000000u : 0u);
    }

    // 80009D50: subfic  r7, r27, 15
    {
        u64 res = (u64)(u32)(s32)(15) + (u64)(~ctx->gpr[27]) + 1u;
        ctx->gpr[7] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

    // 80009D54: addi    r27, r27, 2
    ctx->gpr[27] = ctx->gpr[27] + (u32)(s32)(2);

    // 80009D58: sraw   r6, r28, r7
    {
        u32 sh = ctx->gpr[7] & 0x3Fu;
        u32 value = ctx->gpr[28];
        bool ca = false;
        if (sh == 0) {
            ctx->gpr[6] = value;
        } else if (sh > 31) {
            ctx->gpr[6] = (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            ca = (value & 0x80000000u) != 0;
        } else {
            ctx->gpr[6] = (u32)((s32)value >> sh);
            ca = (value & 0x80000000u) && ((value << (32u - sh)) != 0);
        }
        ctx->xer = (ctx->xer & ~0x20000000u) | (ca ? 0x20000000u : 0u);
    }

    // 80009D5C: rlwinm r10, r11, 0, 31, 31
    {
        ctx->gpr[10] = dolrecomp_rotl32(ctx->gpr[11], 0u) & 0x00000001u;
    }

    // 80009D60: subfic  r7, r27, 14
    {
        u64 res = (u64)(u32)(s32)(14) + (u64)(~ctx->gpr[27]) + 1u;
        ctx->gpr[7] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

    // 80009D64: sraw   r11, r28, r7
    {
        u32 sh = ctx->gpr[7] & 0x3Fu;
        u32 value = ctx->gpr[28];
        bool ca = false;
        if (sh == 0) {
            ctx->gpr[11] = value;
        } else if (sh > 31) {
            ctx->gpr[11] = (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            ca = (value & 0x80000000u) != 0;
        } else {
            ctx->gpr[11] = (u32)((s32)value >> sh);
            ca = (value & 0x80000000u) && ((value << (32u - sh)) != 0);
        }
        ctx->xer = (ctx->xer & ~0x20000000u) | (ca ? 0x20000000u : 0u);
    }

    // 80009D68: neg  r9, r10
    {
        u32 a = ctx->gpr[10];
        ctx->gpr[9] = (~a) + 1u;
    }

    // 80009D6C: subfic  r7, r27, 15
    {
        u64 res = (u64)(u32)(s32)(15) + (u64)(~ctx->gpr[27]) + 1u;
        ctx->gpr[7] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

    // 80009D70: rlwinm r5, r6, 0, 31, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[6], 0u) & 0x00000001u;
    }

    // 80009D74: sraw   r6, r28, r7
    {
        u32 sh = ctx->gpr[7] & 0x3Fu;
        u32 value = ctx->gpr[28];
        bool ca = false;
        if (sh == 0) {
            ctx->gpr[6] = value;
        } else if (sh > 31) {
            ctx->gpr[6] = (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            ca = (value & 0x80000000u) != 0;
        } else {
            ctx->gpr[6] = (u32)((s32)value >> sh);
            ca = (value & 0x80000000u) && ((value << (32u - sh)) != 0);
        }
        ctx->xer = (ctx->xer & ~0x20000000u) | (ca ? 0x20000000u : 0u);
    }

    // 80009D78: addi    r27, r27, 2
    ctx->gpr[27] = ctx->gpr[27] + (u32)(s32)(2);

    // 80009D7C: subfic  r7, r27, 14
    {
        u64 res = (u64)(u32)(s32)(14) + (u64)(~ctx->gpr[27]) + 1u;
        ctx->gpr[7] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

    // 80009D80: neg  r4, r5
    {
        u32 a = ctx->gpr[5];
        ctx->gpr[4] = (~a) + 1u;
    }

    // 80009D84: rlwinm r10, r11, 0, 31, 31
    {
        ctx->gpr[10] = dolrecomp_rotl32(ctx->gpr[11], 0u) & 0x00000001u;
    }

    // 80009D88: and   r12, r8, r9
    {
        ctx->gpr[12] = ctx->gpr[8] & ctx->gpr[9];
    }

    // 80009D8C: sraw   r11, r28, r7
    {
        u32 sh = ctx->gpr[7] & 0x3Fu;
        u32 value = ctx->gpr[28];
        bool ca = false;
        if (sh == 0) {
            ctx->gpr[11] = value;
        } else if (sh > 31) {
            ctx->gpr[11] = (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            ca = (value & 0x80000000u) != 0;
        } else {
            ctx->gpr[11] = (u32)((s32)value >> sh);
            ca = (value & 0x80000000u) && ((value << (32u - sh)) != 0);
        }
        ctx->xer = (ctx->xer & ~0x20000000u) | (ca ? 0x20000000u : 0u);
    }

    // 80009D90: and   r0, r3, r4
    {
        ctx->gpr[0] = ctx->gpr[3] & ctx->gpr[4];
    }

    // 80009D94: subfic  r7, r27, 15
    {
        u64 res = (u64)(u32)(s32)(15) + (u64)(~ctx->gpr[27]) + 1u;
        ctx->gpr[7] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

    // 80009D98: rlwinm r5, r6, 0, 31, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[6], 0u) & 0x00000001u;
    }

    // 80009D9C: sraw   r6, r28, r7
    {
        u32 sh = ctx->gpr[7] & 0x3Fu;
        u32 value = ctx->gpr[28];
        bool ca = false;
        if (sh == 0) {
            ctx->gpr[6] = value;
        } else if (sh > 31) {
            ctx->gpr[6] = (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            ca = (value & 0x80000000u) != 0;
        } else {
            ctx->gpr[6] = (u32)((s32)value >> sh);
            ca = (value & 0x80000000u) && ((value << (32u - sh)) != 0);
        }
        ctx->xer = (ctx->xer & ~0x20000000u) | (ca ? 0x20000000u : 0u);
    }

    // 80009DA0: addi    r27, r27, 2
    ctx->gpr[27] = ctx->gpr[27] + (u32)(s32)(2);

    // 80009DA4: or   r0, r0, r12
    {
        ctx->gpr[0] = ctx->gpr[0] | ctx->gpr[12];
    }

    // 80009DA8: neg  r9, r10
    {
        u32 a = ctx->gpr[10];
        ctx->gpr[9] = (~a) + 1u;
    }

    // 80009DAC: neg  r4, r5
    {
        u32 a = ctx->gpr[5];
        ctx->gpr[4] = (~a) + 1u;
    }

    ctx->pc = 0x80009DB0u;
    // 80009DB0: stb     r0, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

    // 80009DB4: subfic  r7, r27, 14
    {
        u64 res = (u64)(u32)(s32)(14) + (u64)(~ctx->gpr[27]) + 1u;
        ctx->gpr[7] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

    // 80009DB8: rlwinm r10, r11, 0, 31, 31
    {
        ctx->gpr[10] = dolrecomp_rotl32(ctx->gpr[11], 0u) & 0x00000001u;
    }

    // 80009DBC: sraw   r11, r28, r7
    {
        u32 sh = ctx->gpr[7] & 0x3Fu;
        u32 value = ctx->gpr[28];
        bool ca = false;
        if (sh == 0) {
            ctx->gpr[11] = value;
        } else if (sh > 31) {
            ctx->gpr[11] = (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            ca = (value & 0x80000000u) != 0;
        } else {
            ctx->gpr[11] = (u32)((s32)value >> sh);
            ca = (value & 0x80000000u) && ((value << (32u - sh)) != 0);
        }
        ctx->xer = (ctx->xer & ~0x20000000u) | (ca ? 0x20000000u : 0u);
    }

    // 80009DC0: and   r12, r8, r9
    {
        ctx->gpr[12] = ctx->gpr[8] & ctx->gpr[9];
    }

    // 80009DC4: subfic  r7, r27, 15
    {
        u64 res = (u64)(u32)(s32)(15) + (u64)(~ctx->gpr[27]) + 1u;
        ctx->gpr[7] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

    // 80009DC8: rlwinm r5, r6, 0, 31, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[6], 0u) & 0x00000001u;
    }

    // 80009DCC: and   r0, r3, r4
    {
        ctx->gpr[0] = ctx->gpr[3] & ctx->gpr[4];
    }

    // 80009DD0: neg  r9, r10
    {
        u32 a = ctx->gpr[10];
        ctx->gpr[9] = (~a) + 1u;
    }

    // 80009DD4: or   r0, r0, r12
    {
        ctx->gpr[0] = ctx->gpr[0] | ctx->gpr[12];
    }

    // 80009DD8: neg  r4, r5
    {
        u32 a = ctx->gpr[5];
        ctx->gpr[4] = (~a) + 1u;
    }

    // 80009DDC: sraw   r6, r28, r7
    {
        u32 sh = ctx->gpr[7] & 0x3Fu;
        u32 value = ctx->gpr[28];
        bool ca = false;
        if (sh == 0) {
            ctx->gpr[6] = value;
        } else if (sh > 31) {
            ctx->gpr[6] = (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            ca = (value & 0x80000000u) != 0;
        } else {
            ctx->gpr[6] = (u32)((s32)value >> sh);
            ca = (value & 0x80000000u) && ((value << (32u - sh)) != 0);
        }
        ctx->xer = (ctx->xer & ~0x20000000u) | (ca ? 0x20000000u : 0u);
    }

    ctx->pc = 0x80009DE0u;
    // 80009DE0: stb     r0, 1(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

    // 80009DE4: and   r12, r8, r9
    {
        ctx->gpr[12] = ctx->gpr[8] & ctx->gpr[9];
    }

    // 80009DE8: rlwinm r10, r11, 0, 31, 31
    {
        ctx->gpr[10] = dolrecomp_rotl32(ctx->gpr[11], 0u) & 0x00000001u;
    }

    // 80009DEC: and   r0, r3, r4
    {
        ctx->gpr[0] = ctx->gpr[3] & ctx->gpr[4];
    }

    // 80009DF0: rlwinm r5, r6, 0, 31, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[6], 0u) & 0x00000001u;
    }

    // 80009DF4: or   r0, r0, r12
    {
        ctx->gpr[0] = ctx->gpr[0] | ctx->gpr[12];
    }

    // 80009DF8: neg  r9, r10
    {
        u32 a = ctx->gpr[10];
        ctx->gpr[9] = (~a) + 1u;
    }

    // 80009DFC: neg  r4, r5
    {
        u32 a = ctx->gpr[5];
        ctx->gpr[4] = (~a) + 1u;
    }

    ctx->pc = 0x80009E00u;
    // 80009E00: stb     r0, 2(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

    // 80009E04: and   r12, r8, r9
    {
        ctx->gpr[12] = ctx->gpr[8] & ctx->gpr[9];
    }

    // 80009E08: addi    r27, r27, 2
    ctx->gpr[27] = ctx->gpr[27] + (u32)(s32)(2);

    // 80009E0C: and   r0, r3, r4
    {
        ctx->gpr[0] = ctx->gpr[3] & ctx->gpr[4];
    }

    // 80009E10: or   r0, r0, r12
    {
        ctx->gpr[0] = ctx->gpr[0] | ctx->gpr[12];
    }

    ctx->pc = 0x80009E14u;
    // 80009E14: stb     r0, 3(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(3);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

    // 80009E18: addi    r30, r30, 4
    ctx->gpr[30] = ctx->gpr[30] + (u32)(s32)(4);

    // 80009E1C: bc    16, 0, 0x80009D48
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80009D48u;
                return;
            }
            goto label_80009D48;
        }
    }

    ctx->pc = 0x80009E20u;
}

void func_80006860(CPUState* ctx) {
    switch (ctx->pc) {
    case 0x80006860u: goto label_80006860;
    case 0x80006864u: goto label_80006864;
    case 0x80006868u: goto label_80006868;
    case 0x8000686Cu: goto label_8000686C;
    case 0x80006870u: goto label_80006870;
    case 0x80006874u: goto label_80006874;
    case 0x80006878u: goto label_80006878;
    case 0x8000687Cu: goto label_8000687C;
    case 0x80006880u: goto label_80006880;
    case 0x80006884u: goto label_80006884;
    case 0x80006888u: goto label_80006888;
    case 0x8000688Cu: goto label_8000688C;
    case 0x80006890u: goto label_80006890;
    case 0x80006894u: goto label_80006894;
    case 0x80006898u: goto label_80006898;
    case 0x8000689Cu: goto label_8000689C;
    case 0x800068A0u: goto label_800068A0;
    case 0x800068A4u: goto label_800068A4;
    case 0x800068A8u: goto label_800068A8;
    case 0x800068ACu: goto label_800068AC;
    case 0x800068B0u: goto label_800068B0;
    case 0x800068B4u: goto label_800068B4;
    case 0x800068B8u: goto label_800068B8;
    case 0x800068BCu: goto label_800068BC;
    case 0x800068C0u: goto label_800068C0;
    case 0x800068C4u: goto label_800068C4;
    case 0x800068C8u: goto label_800068C8;
    case 0x800068CCu: goto label_800068CC;
    case 0x800068D0u: goto label_800068D0;
    case 0x800068D4u: goto label_800068D4;
    case 0x800068D8u: goto label_800068D8;
    case 0x800068DCu: goto label_800068DC;
    case 0x800068E0u: goto label_800068E0;
    case 0x800068E4u: goto label_800068E4;
    case 0x800068E8u: goto label_800068E8;
    case 0x800068ECu: goto label_800068EC;
    case 0x800068F0u: goto label_800068F0;
    case 0x800068F4u: goto label_800068F4;
    case 0x800068F8u: goto label_800068F8;
    case 0x800068FCu: goto label_800068FC;
    case 0x80006900u: goto label_80006900;
    case 0x80006904u: goto label_80006904;
    case 0x80006908u: goto label_80006908;
    case 0x8000690Cu: goto label_8000690C;
    case 0x80006910u: goto label_80006910;
    case 0x80006914u: goto label_80006914;
    case 0x80006918u: goto label_80006918;
    case 0x8000691Cu: goto label_8000691C;
    case 0x80006920u: goto label_80006920;
    case 0x80006924u: goto label_80006924;
    case 0x80006928u: goto label_80006928;
    case 0x8000692Cu: goto label_8000692C;
    case 0x80006930u: goto label_80006930;
    case 0x80006934u: goto label_80006934;
    case 0x80006938u: goto label_80006938;
    case 0x8000693Cu: goto label_8000693C;
    case 0x80006940u: goto label_80006940;
    case 0x80006944u: goto label_80006944;
    case 0x80006948u: goto label_80006948;
    case 0x8000694Cu: goto label_8000694C;
    case 0x80006950u: goto label_80006950;
    case 0x80006954u: goto label_80006954;
    case 0x80006958u: goto label_80006958;
    case 0x8000695Cu: goto label_8000695C;
    case 0x80006960u: goto label_80006960;
    case 0x80006964u: goto label_80006964;
    case 0x80006968u: goto label_80006968;
    case 0x8000696Cu: goto label_8000696C;
    case 0x80006970u: goto label_80006970;
    case 0x80006974u: goto label_80006974;
    case 0x80006978u: goto label_80006978;
    case 0x8000697Cu: goto label_8000697C;
    case 0x80006980u: goto label_80006980;
    case 0x80006984u: goto label_80006984;
    case 0x80006988u: goto label_80006988;
    case 0x8000698Cu: goto label_8000698C;
    case 0x80006990u: goto label_80006990;
    case 0x80006994u: goto label_80006994;
    case 0x80006998u: goto label_80006998;
    case 0x8000699Cu: goto label_8000699C;
    case 0x800069A0u: goto label_800069A0;
    case 0x800069A4u: goto label_800069A4;
    case 0x800069A8u: goto label_800069A8;
    case 0x800069ACu: goto label_800069AC;
    case 0x800069B0u: goto label_800069B0;
    case 0x800069B4u: goto label_800069B4;
    case 0x800069B8u: goto label_800069B8;
    case 0x800069BCu: goto label_800069BC;
    case 0x800069C0u: goto label_800069C0;
    case 0x800069C4u: goto label_800069C4;
    case 0x800069C8u: goto label_800069C8;
    case 0x800069CCu: goto label_800069CC;
    case 0x800069D0u: goto label_800069D0;
    case 0x800069D4u: goto label_800069D4;
    case 0x800069D8u: goto label_800069D8;
    case 0x800069DCu: goto label_800069DC;
    case 0x800069E0u: goto label_800069E0;
    case 0x800069E4u: goto label_800069E4;
    case 0x800069E8u: goto label_800069E8;
    case 0x800069ECu: goto label_800069EC;
    case 0x800069F0u: goto label_800069F0;
    case 0x800069F4u: goto label_800069F4;
    case 0x800069F8u: goto label_800069F8;
    case 0x800069FCu: goto label_800069FC;
    case 0x80006A00u: goto label_80006A00;
    case 0x80006A04u: goto label_80006A04;
    case 0x80006A08u: goto label_80006A08;
    case 0x80006A0Cu: goto label_80006A0C;
    case 0x80006A10u: goto label_80006A10;
    case 0x80006A14u: goto label_80006A14;
    case 0x80006A18u: goto label_80006A18;
    case 0x80006A1Cu: goto label_80006A1C;
    case 0x80006A20u: goto label_80006A20;
    case 0x80006A24u: goto label_80006A24;
    case 0x80006A28u: goto label_80006A28;
    case 0x80006A2Cu: goto label_80006A2C;
    case 0x80006A30u: goto label_80006A30;
    case 0x80006A34u: goto label_80006A34;
    case 0x80006A38u: goto label_80006A38;
    case 0x80006A3Cu: goto label_80006A3C;
    case 0x80006A40u: goto label_80006A40;
    case 0x80006A44u: goto label_80006A44;
    case 0x80006A48u: goto label_80006A48;
    case 0x80006A4Cu: goto label_80006A4C;
    case 0x80006A50u: goto label_80006A50;
    case 0x80006A54u: goto label_80006A54;
    case 0x80006A58u: goto label_80006A58;
    case 0x80006A5Cu: goto label_80006A5C;
    case 0x80006A60u: goto label_80006A60;
    case 0x80006A64u: goto label_80006A64;
    case 0x80006A68u: goto label_80006A68;
    case 0x80006A6Cu: goto label_80006A6C;
    case 0x80006A70u: goto label_80006A70;
    case 0x80006A74u: goto label_80006A74;
    case 0x80006A78u: goto label_80006A78;
    case 0x80006A7Cu: goto label_80006A7C;
    case 0x80006A80u: goto label_80006A80;
    case 0x80006A84u: goto label_80006A84;
    case 0x80006A88u: goto label_80006A88;
    case 0x80006A8Cu: goto label_80006A8C;
    case 0x80006A90u: goto label_80006A90;
    case 0x80006A94u: goto label_80006A94;
    case 0x80006A98u: goto label_80006A98;
    case 0x80006A9Cu: goto label_80006A9C;
    case 0x80006AA0u: goto label_80006AA0;
    case 0x80006AA4u: goto label_80006AA4;
    case 0x80006AA8u: goto label_80006AA8;
    case 0x80006AACu: goto label_80006AAC;
    case 0x80006AB0u: goto label_80006AB0;
    case 0x80006AB4u: goto label_80006AB4;
    case 0x80006AB8u: goto label_80006AB8;
    case 0x80006ABCu: goto label_80006ABC;
    case 0x80006AC0u: goto label_80006AC0;
    case 0x80006AC4u: goto label_80006AC4;
    case 0x80006AC8u: goto label_80006AC8;
    case 0x80006ACCu: goto label_80006ACC;
    case 0x80006AD0u: goto label_80006AD0;
    case 0x80006AD4u: goto label_80006AD4;
    case 0x80006AD8u: goto label_80006AD8;
    case 0x80006ADCu: goto label_80006ADC;
    case 0x80006AE0u: goto label_80006AE0;
    case 0x80006AE4u: goto label_80006AE4;
    case 0x80006AE8u: goto label_80006AE8;
    case 0x80006AECu: goto label_80006AEC;
    case 0x80006AF0u: goto label_80006AF0;
    case 0x80006AF4u: goto label_80006AF4;
    case 0x80006AF8u: goto label_80006AF8;
    case 0x80006AFCu: goto label_80006AFC;
    case 0x80006B00u: goto label_80006B00;
    case 0x80006B04u: goto label_80006B04;
    case 0x80006B08u: goto label_80006B08;
    case 0x80006B0Cu: goto label_80006B0C;
    case 0x80006B10u: goto label_80006B10;
    case 0x80006B14u: goto label_80006B14;
    case 0x80006B18u: goto label_80006B18;
    case 0x80006B1Cu: goto label_80006B1C;
    case 0x80006B20u: goto label_80006B20;
    case 0x80006B24u: goto label_80006B24;
    case 0x80006B28u: goto label_80006B28;
    case 0x80006B2Cu: goto label_80006B2C;
    case 0x80006B30u: goto label_80006B30;
    case 0x80006B34u: goto label_80006B34;
    case 0x80006B38u: goto label_80006B38;
    case 0x80006B3Cu: goto label_80006B3C;
    case 0x80006B40u: goto label_80006B40;
    case 0x80006B44u: goto label_80006B44;
    case 0x80006B48u: goto label_80006B48;
    case 0x80006B4Cu: goto label_80006B4C;
    case 0x80006B50u: goto label_80006B50;
    case 0x80006B54u: goto label_80006B54;
    case 0x80006B58u: goto label_80006B58;
    case 0x80006B5Cu: goto label_80006B5C;
    case 0x80006B60u: goto label_80006B60;
    case 0x80006B64u: goto label_80006B64;
    case 0x80006B68u: goto label_80006B68;
    case 0x80006B6Cu: goto label_80006B6C;
    case 0x80006B70u: goto label_80006B70;
    case 0x80006B74u: goto label_80006B74;
    case 0x80006B78u: goto label_80006B78;
    case 0x80006B7Cu: goto label_80006B7C;
    case 0x80006B80u: goto label_80006B80;
    case 0x80006B84u: goto label_80006B84;
    case 0x80006B88u: goto label_80006B88;
    case 0x80006B8Cu: goto label_80006B8C;
    case 0x80006B90u: goto label_80006B90;
    case 0x80006B94u: goto label_80006B94;
    case 0x80006B98u: goto label_80006B98;
    case 0x80006B9Cu: goto label_80006B9C;
    case 0x80006BA0u: goto label_80006BA0;
    case 0x80006BA4u: goto label_80006BA4;
    case 0x80006BA8u: goto label_80006BA8;
    case 0x80006BACu: goto label_80006BAC;
    case 0x80006BB0u: goto label_80006BB0;
    case 0x80006BB4u: goto label_80006BB4;
    case 0x80006BB8u: goto label_80006BB8;
    case 0x80006BBCu: goto label_80006BBC;
    case 0x80006BC0u: goto label_80006BC0;
    case 0x80006BC4u: goto label_80006BC4;
    case 0x80006BC8u: goto label_80006BC8;
    case 0x80006BCCu: goto label_80006BCC;
    case 0x80006BD0u: goto label_80006BD0;
    case 0x80006BD4u: goto label_80006BD4;
    case 0x80006BD8u: goto label_80006BD8;
    case 0x80006BDCu: goto label_80006BDC;
    case 0x80006BE0u: goto label_80006BE0;
    case 0x80006BE4u: goto label_80006BE4;
    case 0x80006BE8u: goto label_80006BE8;
    case 0x80006BECu: goto label_80006BEC;
    case 0x80006BF0u: goto label_80006BF0;
    case 0x80006BF4u: goto label_80006BF4;
    case 0x80006BF8u: goto label_80006BF8;
    case 0x80006BFCu: goto label_80006BFC;
    case 0x80006C00u: goto label_80006C00;
    case 0x80006C04u: goto label_80006C04;
    case 0x80006C08u: goto label_80006C08;
    case 0x80006C0Cu: goto label_80006C0C;
    case 0x80006C10u: goto label_80006C10;
    case 0x80006C14u: goto label_80006C14;
    case 0x80006C18u: goto label_80006C18;
    case 0x80006C1Cu: goto label_80006C1C;
    case 0x80006C20u: goto label_80006C20;
    case 0x80006C24u: goto label_80006C24;
    case 0x80006C28u: goto label_80006C28;
    case 0x80006C2Cu: goto label_80006C2C;
    case 0x80006C30u: goto label_80006C30;
    case 0x80006C34u: goto label_80006C34;
    case 0x80006C38u: goto label_80006C38;
    case 0x80006C3Cu: goto label_80006C3C;
    case 0x80006C40u: goto label_80006C40;
    case 0x80006C44u: goto label_80006C44;
    case 0x80006C48u: goto label_80006C48;
    case 0x80006C4Cu: goto label_80006C4C;
    case 0x80006C50u: goto label_80006C50;
    case 0x80006C54u: goto label_80006C54;
    case 0x80006C58u: goto label_80006C58;
    case 0x80006C5Cu: goto label_80006C5C;
    case 0x80006C60u: goto label_80006C60;
    case 0x80006C64u: goto label_80006C64;
    case 0x80006C68u: goto label_80006C68;
    case 0x80006C6Cu: goto label_80006C6C;
    case 0x80006C70u: goto label_80006C70;
    case 0x80006C74u: goto label_80006C74;
    case 0x80006C78u: goto label_80006C78;
    case 0x80006C7Cu: goto label_80006C7C;
    case 0x80006C80u: goto label_80006C80;
    case 0x80006C84u: goto label_80006C84;
    case 0x80006C88u: goto label_80006C88;
    case 0x80006C8Cu: goto label_80006C8C;
    case 0x80006C90u: goto label_80006C90;
    case 0x80006C94u: goto label_80006C94;
    case 0x80006C98u: goto label_80006C98;
    case 0x80006C9Cu: goto label_80006C9C;
    case 0x80006CA0u: goto label_80006CA0;
    case 0x80006CA4u: goto label_80006CA4;
    case 0x80006CA8u: goto label_80006CA8;
    case 0x80006CACu: goto label_80006CAC;
    case 0x80006CB0u: goto label_80006CB0;
    case 0x80006CB4u: goto label_80006CB4;
    case 0x80006CB8u: goto label_80006CB8;
    case 0x80006CBCu: goto label_80006CBC;
    case 0x80006CC0u: goto label_80006CC0;
    case 0x80006CC4u: goto label_80006CC4;
    case 0x80006CC8u: goto label_80006CC8;
    case 0x80006CCCu: goto label_80006CCC;
    case 0x80006CD0u: goto label_80006CD0;
    case 0x80006CD4u: goto label_80006CD4;
    case 0x80006CD8u: goto label_80006CD8;
    case 0x80006CDCu: goto label_80006CDC;
    case 0x80006CE0u: goto label_80006CE0;
    case 0x80006CE4u: goto label_80006CE4;
    case 0x80006CE8u: goto label_80006CE8;
    case 0x80006CECu: goto label_80006CEC;
    case 0x80006CF0u: goto label_80006CF0;
    case 0x80006CF4u: goto label_80006CF4;
    case 0x80006CF8u: goto label_80006CF8;
    case 0x80006CFCu: goto label_80006CFC;
    case 0x80006D00u: goto label_80006D00;
    case 0x80006D04u: goto label_80006D04;
    case 0x80006D08u: goto label_80006D08;
    case 0x80006D0Cu: goto label_80006D0C;
    case 0x80006D10u: goto label_80006D10;
    case 0x80006D14u: goto label_80006D14;
    case 0x80006D18u: goto label_80006D18;
    case 0x80006D1Cu: goto label_80006D1C;
    case 0x80006D20u: goto label_80006D20;
    case 0x80006D24u: goto label_80006D24;
    case 0x80006D28u: goto label_80006D28;
    case 0x80006D2Cu: goto label_80006D2C;
    case 0x80006D30u: goto label_80006D30;
    case 0x80006D34u: goto label_80006D34;
    case 0x80006D38u: goto label_80006D38;
    case 0x80006D3Cu: goto label_80006D3C;
    case 0x80006D40u: goto label_80006D40;
    case 0x80006D44u: goto label_80006D44;
    case 0x80006D48u: goto label_80006D48;
    case 0x80006D4Cu: goto label_80006D4C;
    case 0x80006D50u: goto label_80006D50;
    case 0x80006D54u: goto label_80006D54;
    case 0x80006D58u: goto label_80006D58;
    case 0x80006D5Cu: goto label_80006D5C;
    case 0x80006D60u: goto label_80006D60;
    case 0x80006D64u: goto label_80006D64;
    case 0x80006D68u: goto label_80006D68;
    case 0x80006D6Cu: goto label_80006D6C;
    case 0x80006D70u: goto label_80006D70;
    case 0x80006D74u: goto label_80006D74;
    case 0x80006D78u: goto label_80006D78;
    case 0x80006D7Cu: goto label_80006D7C;
    case 0x80006D80u: goto label_80006D80;
    case 0x80006D84u: goto label_80006D84;
    case 0x80006D88u: goto label_80006D88;
    case 0x80006D8Cu: goto label_80006D8C;
    case 0x80006D90u: goto label_80006D90;
    case 0x80006D94u: goto label_80006D94;
    case 0x80006D98u: goto label_80006D98;
    case 0x80006D9Cu: goto label_80006D9C;
    case 0x80006DA0u: goto label_80006DA0;
    case 0x80006DA4u: goto label_80006DA4;
    case 0x80006DA8u: goto label_80006DA8;
    case 0x80006DACu: goto label_80006DAC;
    case 0x80006DB0u: goto label_80006DB0;
    case 0x80006DB4u: goto label_80006DB4;
    case 0x80006DB8u: goto label_80006DB8;
    case 0x80006DBCu: goto label_80006DBC;
    case 0x80006DC0u: goto label_80006DC0;
    case 0x80006DC4u: goto label_80006DC4;
    case 0x80006DC8u: goto label_80006DC8;
    case 0x80006DCCu: goto label_80006DCC;
    case 0x80006DD0u: goto label_80006DD0;
    case 0x80006DD4u: goto label_80006DD4;
    case 0x80006DD8u: goto label_80006DD8;
    case 0x80006DDCu: goto label_80006DDC;
    case 0x80006DE0u: goto label_80006DE0;
    case 0x80006DE4u: goto label_80006DE4;
    case 0x80006DE8u: goto label_80006DE8;
    case 0x80006DECu: goto label_80006DEC;
    case 0x80006DF0u: goto label_80006DF0;
    case 0x80006DF4u: goto label_80006DF4;
    case 0x80006DF8u: goto label_80006DF8;
    case 0x80006DFCu: goto label_80006DFC;
    case 0x80006E00u: goto label_80006E00;
    case 0x80006E04u: goto label_80006E04;
    case 0x80006E08u: goto label_80006E08;
    case 0x80006E0Cu: goto label_80006E0C;
    case 0x80006E10u: goto label_80006E10;
    case 0x80006E14u: goto label_80006E14;
    case 0x80006E18u: goto label_80006E18;
    case 0x80006E1Cu: goto label_80006E1C;
    case 0x80006E20u: goto label_80006E20;
    case 0x80006E24u: goto label_80006E24;
    case 0x80006E28u: goto label_80006E28;
    case 0x80006E2Cu: goto label_80006E2C;
    case 0x80006E30u: goto label_80006E30;
    case 0x80006E34u: goto label_80006E34;
    case 0x80006E38u: goto label_80006E38;
    case 0x80006E3Cu: goto label_80006E3C;
    case 0x80006E40u: goto label_80006E40;
    case 0x80006E44u: goto label_80006E44;
    case 0x80006E48u: goto label_80006E48;
    case 0x80006E4Cu: goto label_80006E4C;
    case 0x80006E50u: goto label_80006E50;
    case 0x80006E54u: goto label_80006E54;
    case 0x80006E58u: goto label_80006E58;
    case 0x80006E5Cu: goto label_80006E5C;
    case 0x80006E60u: goto label_80006E60;
    case 0x80006E64u: goto label_80006E64;
    case 0x80006E68u: goto label_80006E68;
    case 0x80006E6Cu: goto label_80006E6C;
    case 0x80006E70u: goto label_80006E70;
    case 0x80006E74u: goto label_80006E74;
    case 0x80006E78u: goto label_80006E78;
    case 0x80006E7Cu: goto label_80006E7C;
    case 0x80006E80u: goto label_80006E80;
    case 0x80006E84u: goto label_80006E84;
    case 0x80006E88u: goto label_80006E88;
    case 0x80006E8Cu: goto label_80006E8C;
    case 0x80006E90u: goto label_80006E90;
    case 0x80006E94u: goto label_80006E94;
    case 0x80006E98u: goto label_80006E98;
    case 0x80006E9Cu: goto label_80006E9C;
    case 0x80006EA0u: goto label_80006EA0;
    case 0x80006EA4u: goto label_80006EA4;
    case 0x80006EA8u: goto label_80006EA8;
    case 0x80006EACu: goto label_80006EAC;
    case 0x80006EB0u: goto label_80006EB0;
    case 0x80006EB4u: goto label_80006EB4;
    case 0x80006EB8u: goto label_80006EB8;
    case 0x80006EBCu: goto label_80006EBC;
    case 0x80006EC0u: goto label_80006EC0;
    case 0x80006EC4u: goto label_80006EC4;
    case 0x80006EC8u: goto label_80006EC8;
    case 0x80006ECCu: goto label_80006ECC;
    case 0x80006ED0u: goto label_80006ED0;
    case 0x80006ED4u: goto label_80006ED4;
    case 0x80006ED8u: goto label_80006ED8;
    case 0x80006EDCu: goto label_80006EDC;
    case 0x80006EE0u: goto label_80006EE0;
    case 0x80006EE4u: goto label_80006EE4;
    case 0x80006EE8u: goto label_80006EE8;
    case 0x80006EECu: goto label_80006EEC;
    case 0x80006EF0u: goto label_80006EF0;
    case 0x80006EF4u: goto label_80006EF4;
    case 0x80006EF8u: goto label_80006EF8;
    case 0x80006EFCu: goto label_80006EFC;
    case 0x80006F00u: goto label_80006F00;
    case 0x80006F04u: goto label_80006F04;
    case 0x80006F08u: goto label_80006F08;
    case 0x80006F0Cu: goto label_80006F0C;
    case 0x80006F10u: goto label_80006F10;
    case 0x80006F14u: goto label_80006F14;
    case 0x80006F18u: goto label_80006F18;
    case 0x80006F1Cu: goto label_80006F1C;
    case 0x80006F20u: goto label_80006F20;
    case 0x80006F24u: goto label_80006F24;
    case 0x80006F28u: goto label_80006F28;
    case 0x80006F2Cu: goto label_80006F2C;
    case 0x80006F30u: goto label_80006F30;
    case 0x80006F34u: goto label_80006F34;
    case 0x80006F38u: goto label_80006F38;
    case 0x80006F3Cu: goto label_80006F3C;
    case 0x80006F40u: goto label_80006F40;
    case 0x80006F44u: goto label_80006F44;
    case 0x80006F48u: goto label_80006F48;
    case 0x80006F4Cu: goto label_80006F4C;
    case 0x80006F50u: goto label_80006F50;
    case 0x80006F54u: goto label_80006F54;
    case 0x80006F58u: goto label_80006F58;
    case 0x80006F5Cu: goto label_80006F5C;
    case 0x80006F60u: goto label_80006F60;
    case 0x80006F64u: goto label_80006F64;
    case 0x80006F68u: goto label_80006F68;
    case 0x80006F6Cu: goto label_80006F6C;
    case 0x80006F70u: goto label_80006F70;
    case 0x80006F74u: goto label_80006F74;
    case 0x80006F78u: goto label_80006F78;
    case 0x80006F7Cu: goto label_80006F7C;
    case 0x80006F80u: goto label_80006F80;
    case 0x80006F84u: goto label_80006F84;
    case 0x80006F88u: goto label_80006F88;
    case 0x80006F8Cu: goto label_80006F8C;
    case 0x80006F90u: goto label_80006F90;
    case 0x80006F94u: goto label_80006F94;
    case 0x80006F98u: goto label_80006F98;
    case 0x80006F9Cu: goto label_80006F9C;
    case 0x80006FA0u: goto label_80006FA0;
    case 0x80006FA4u: goto label_80006FA4;
    case 0x80006FA8u: goto label_80006FA8;
    case 0x80006FACu: goto label_80006FAC;
    case 0x80006FB0u: goto label_80006FB0;
    case 0x80006FB4u: goto label_80006FB4;
    case 0x80006FB8u: goto label_80006FB8;
    case 0x80006FBCu: goto label_80006FBC;
    case 0x80006FC0u: goto label_80006FC0;
    case 0x80006FC4u: goto label_80006FC4;
    case 0x80006FC8u: goto label_80006FC8;
    case 0x80006FCCu: goto label_80006FCC;
    case 0x80006FD0u: goto label_80006FD0;
    case 0x80006FD4u: goto label_80006FD4;
    case 0x80006FD8u: goto label_80006FD8;
    case 0x80006FDCu: goto label_80006FDC;
    case 0x80006FE0u: goto label_80006FE0;
    case 0x80006FE4u: goto label_80006FE4;
    case 0x80006FE8u: goto label_80006FE8;
    case 0x80006FECu: goto label_80006FEC;
    case 0x80006FF0u: goto label_80006FF0;
    case 0x80006FF4u: goto label_80006FF4;
    case 0x80006FF8u: goto label_80006FF8;
    case 0x80006FFCu: goto label_80006FFC;
    case 0x80007000u: goto label_80007000;
    case 0x80007004u: goto label_80007004;
    case 0x80007008u: goto label_80007008;
    case 0x8000700Cu: goto label_8000700C;
    case 0x80007010u: goto label_80007010;
    case 0x80007014u: goto label_80007014;
    case 0x80007018u: goto label_80007018;
    case 0x8000701Cu: goto label_8000701C;
    case 0x80007020u: goto label_80007020;
    case 0x80007024u: goto label_80007024;
    case 0x80007028u: goto label_80007028;
    case 0x8000702Cu: goto label_8000702C;
    case 0x80007030u: goto label_80007030;
    case 0x80007034u: goto label_80007034;
    case 0x80007038u: goto label_80007038;
    case 0x8000703Cu: goto label_8000703C;
    case 0x80007040u: goto label_80007040;
    case 0x80007044u: goto label_80007044;
    case 0x80007048u: goto label_80007048;
    case 0x8000704Cu: goto label_8000704C;
    case 0x80007050u: goto label_80007050;
    case 0x80007054u: goto label_80007054;
    case 0x80007058u: goto label_80007058;
    case 0x8000705Cu: goto label_8000705C;
    case 0x80007060u: goto label_80007060;
    case 0x80007064u: goto label_80007064;
    case 0x80007068u: goto label_80007068;
    case 0x8000706Cu: goto label_8000706C;
    case 0x80007070u: goto label_80007070;
    case 0x80007074u: goto label_80007074;
    case 0x80007078u: goto label_80007078;
    case 0x8000707Cu: goto label_8000707C;
    case 0x80007080u: goto label_80007080;
    case 0x80007084u: goto label_80007084;
    case 0x80007088u: goto label_80007088;
    case 0x8000708Cu: goto label_8000708C;
    case 0x80007090u: goto label_80007090;
    case 0x80007094u: goto label_80007094;
    case 0x80007098u: goto label_80007098;
    case 0x8000709Cu: goto label_8000709C;
    case 0x800070A0u: goto label_800070A0;
    case 0x800070A4u: goto label_800070A4;
    case 0x800070A8u: goto label_800070A8;
    case 0x800070ACu: goto label_800070AC;
    case 0x800070B0u: goto label_800070B0;
    case 0x800070B4u: goto label_800070B4;
    case 0x800070B8u: goto label_800070B8;
    case 0x800070BCu: goto label_800070BC;
    case 0x800070C0u: goto label_800070C0;
    case 0x800070C4u: goto label_800070C4;
    case 0x800070C8u: goto label_800070C8;
    case 0x800070CCu: goto label_800070CC;
    case 0x800070D0u: goto label_800070D0;
    case 0x800070D4u: goto label_800070D4;
    case 0x800070D8u: goto label_800070D8;
    case 0x800070DCu: goto label_800070DC;
    case 0x800070E0u: goto label_800070E0;
    case 0x800070E4u: goto label_800070E4;
    case 0x800070E8u: goto label_800070E8;
    case 0x800070ECu: goto label_800070EC;
    case 0x800070F0u: goto label_800070F0;
    case 0x800070F4u: goto label_800070F4;
    case 0x800070F8u: goto label_800070F8;
    case 0x800070FCu: goto label_800070FC;
    case 0x80007100u: goto label_80007100;
    case 0x80007104u: goto label_80007104;
    case 0x80007108u: goto label_80007108;
    case 0x8000710Cu: goto label_8000710C;
    case 0x80007110u: goto label_80007110;
    case 0x80007114u: goto label_80007114;
    case 0x80007118u: goto label_80007118;
    case 0x8000711Cu: goto label_8000711C;
    case 0x80007120u: goto label_80007120;
    case 0x80007124u: goto label_80007124;
    case 0x80007128u: goto label_80007128;
    case 0x8000712Cu: goto label_8000712C;
    case 0x80007130u: goto label_80007130;
    case 0x80007134u: goto label_80007134;
    case 0x80007138u: goto label_80007138;
    case 0x8000713Cu: goto label_8000713C;
    case 0x80007140u: goto label_80007140;
    case 0x80007144u: goto label_80007144;
    case 0x80007148u: goto label_80007148;
    case 0x8000714Cu: goto label_8000714C;
    case 0x80007150u: goto label_80007150;
    case 0x80007154u: goto label_80007154;
    case 0x80007158u: goto label_80007158;
    case 0x8000715Cu: goto label_8000715C;
    case 0x80007160u: goto label_80007160;
    case 0x80007164u: goto label_80007164;
    case 0x80007168u: goto label_80007168;
    case 0x8000716Cu: goto label_8000716C;
    case 0x80007170u: goto label_80007170;
    case 0x80007174u: goto label_80007174;
    case 0x80007178u: goto label_80007178;
    case 0x8000717Cu: goto label_8000717C;
    case 0x80007180u: goto label_80007180;
    case 0x80007184u: goto label_80007184;
    case 0x80007188u: goto label_80007188;
    case 0x8000718Cu: goto label_8000718C;
    case 0x80007190u: goto label_80007190;
    case 0x80007194u: goto label_80007194;
    case 0x80007198u: goto label_80007198;
    case 0x8000719Cu: goto label_8000719C;
    case 0x800071A0u: goto label_800071A0;
    case 0x800071A4u: goto label_800071A4;
    case 0x800071A8u: goto label_800071A8;
    case 0x800071ACu: goto label_800071AC;
    case 0x800071B0u: goto label_800071B0;
    case 0x800071B4u: goto label_800071B4;
    case 0x800071B8u: goto label_800071B8;
    case 0x800071BCu: goto label_800071BC;
    case 0x800071C0u: goto label_800071C0;
    case 0x800071C4u: goto label_800071C4;
    case 0x800071C8u: goto label_800071C8;
    case 0x800071CCu: goto label_800071CC;
    case 0x800071D0u: goto label_800071D0;
    case 0x800071D4u: goto label_800071D4;
    case 0x800071D8u: goto label_800071D8;
    case 0x800071DCu: goto label_800071DC;
    case 0x800071E0u: goto label_800071E0;
    case 0x800071E4u: goto label_800071E4;
    case 0x800071E8u: goto label_800071E8;
    case 0x800071ECu: goto label_800071EC;
    case 0x800071F0u: goto label_800071F0;
    case 0x800071F4u: goto label_800071F4;
    case 0x800071F8u: goto label_800071F8;
    case 0x800071FCu: goto label_800071FC;
    case 0x80007200u: goto label_80007200;
    case 0x80007204u: goto label_80007204;
    case 0x80007208u: goto label_80007208;
    case 0x8000720Cu: goto label_8000720C;
    case 0x80007210u: goto label_80007210;
    case 0x80007214u: goto label_80007214;
    case 0x80007218u: goto label_80007218;
    case 0x8000721Cu: goto label_8000721C;
    case 0x80007220u: goto label_80007220;
    case 0x80007224u: goto label_80007224;
    case 0x80007228u: goto label_80007228;
    case 0x8000722Cu: goto label_8000722C;
    case 0x80007230u: goto label_80007230;
    case 0x80007234u: goto label_80007234;
    case 0x80007238u: goto label_80007238;
    case 0x8000723Cu: goto label_8000723C;
    case 0x80007240u: goto label_80007240;
    case 0x80007244u: goto label_80007244;
    case 0x80007248u: goto label_80007248;
    case 0x8000724Cu: goto label_8000724C;
    case 0x80007250u: goto label_80007250;
    case 0x80007254u: goto label_80007254;
    case 0x80007258u: goto label_80007258;
    case 0x8000725Cu: goto label_8000725C;
    case 0x80007260u: goto label_80007260;
    case 0x80007264u: goto label_80007264;
    case 0x80007268u: goto label_80007268;
    case 0x8000726Cu: goto label_8000726C;
    case 0x80007270u: goto label_80007270;
    case 0x80007274u: goto label_80007274;
    case 0x80007278u: goto label_80007278;
    case 0x8000727Cu: goto label_8000727C;
    case 0x80007280u: goto label_80007280;
    case 0x80007284u: goto label_80007284;
    case 0x80007288u: goto label_80007288;
    case 0x8000728Cu: goto label_8000728C;
    case 0x80007290u: goto label_80007290;
    case 0x80007294u: goto label_80007294;
    case 0x80007298u: goto label_80007298;
    case 0x8000729Cu: goto label_8000729C;
    case 0x800072A0u: goto label_800072A0;
    case 0x800072A4u: goto label_800072A4;
    case 0x800072A8u: goto label_800072A8;
    case 0x800072ACu: goto label_800072AC;
    case 0x800072B0u: goto label_800072B0;
    case 0x800072B4u: goto label_800072B4;
    case 0x800072B8u: goto label_800072B8;
    case 0x800072BCu: goto label_800072BC;
    case 0x800072C0u: goto label_800072C0;
    case 0x800072C4u: goto label_800072C4;
    case 0x800072C8u: goto label_800072C8;
    case 0x800072CCu: goto label_800072CC;
    case 0x800072D0u: goto label_800072D0;
    case 0x800072D4u: goto label_800072D4;
    case 0x800072D8u: goto label_800072D8;
    case 0x800072DCu: goto label_800072DC;
    case 0x800072E0u: goto label_800072E0;
    case 0x800072E4u: goto label_800072E4;
    case 0x800072E8u: goto label_800072E8;
    case 0x800072ECu: goto label_800072EC;
    case 0x800072F0u: goto label_800072F0;
    case 0x800072F4u: goto label_800072F4;
    case 0x800072F8u: goto label_800072F8;
    case 0x800072FCu: goto label_800072FC;
    case 0x80007300u: goto label_80007300;
    case 0x80007304u: goto label_80007304;
    case 0x80007308u: goto label_80007308;
    case 0x8000730Cu: goto label_8000730C;
    case 0x80007310u: goto label_80007310;
    case 0x80007314u: goto label_80007314;
    case 0x80007318u: goto label_80007318;
    case 0x8000731Cu: goto label_8000731C;
    case 0x80007320u: goto label_80007320;
    case 0x80007324u: goto label_80007324;
    case 0x80007328u: goto label_80007328;
    case 0x8000732Cu: goto label_8000732C;
    case 0x80007330u: goto label_80007330;
    case 0x80007334u: goto label_80007334;
    case 0x80007338u: goto label_80007338;
    case 0x8000733Cu: goto label_8000733C;
    case 0x80007340u: goto label_80007340;
    case 0x80007344u: goto label_80007344;
    case 0x80007348u: goto label_80007348;
    case 0x8000734Cu: goto label_8000734C;
    case 0x80007350u: goto label_80007350;
    case 0x80007354u: goto label_80007354;
    case 0x80007358u: goto label_80007358;
    case 0x8000735Cu: goto label_8000735C;
    case 0x80007360u: goto label_80007360;
    case 0x80007364u: goto label_80007364;
    case 0x80007368u: goto label_80007368;
    case 0x8000736Cu: goto label_8000736C;
    case 0x80007370u: goto label_80007370;
    case 0x80007374u: goto label_80007374;
    case 0x80007378u: goto label_80007378;
    case 0x8000737Cu: goto label_8000737C;
    case 0x80007380u: goto label_80007380;
    case 0x80007384u: goto label_80007384;
    case 0x80007388u: goto label_80007388;
    case 0x8000738Cu: goto label_8000738C;
    case 0x80007390u: goto label_80007390;
    case 0x80007394u: goto label_80007394;
    case 0x80007398u: goto label_80007398;
    case 0x8000739Cu: goto label_8000739C;
    case 0x800073A0u: goto label_800073A0;
    case 0x800073A4u: goto label_800073A4;
    case 0x800073A8u: goto label_800073A8;
    case 0x800073ACu: goto label_800073AC;
    case 0x800073B0u: goto label_800073B0;
    case 0x800073B4u: goto label_800073B4;
    case 0x800073B8u: goto label_800073B8;
    case 0x800073BCu: goto label_800073BC;
    case 0x800073C0u: goto label_800073C0;
    case 0x800073C4u: goto label_800073C4;
    case 0x800073C8u: goto label_800073C8;
    case 0x800073CCu: goto label_800073CC;
    case 0x800073D0u: goto label_800073D0;
    case 0x800073D4u: goto label_800073D4;
    case 0x800073D8u: goto label_800073D8;
    case 0x800073DCu: goto label_800073DC;
    case 0x800073E0u: goto label_800073E0;
    case 0x800073E4u: goto label_800073E4;
    case 0x800073E8u: goto label_800073E8;
    case 0x800073ECu: goto label_800073EC;
    case 0x800073F0u: goto label_800073F0;
    case 0x800073F4u: goto label_800073F4;
    case 0x800073F8u: goto label_800073F8;
    case 0x800073FCu: goto label_800073FC;
    case 0x80007400u: goto label_80007400;
    case 0x80007404u: goto label_80007404;
    case 0x80007408u: goto label_80007408;
    case 0x8000740Cu: goto label_8000740C;
    case 0x80007410u: goto label_80007410;
    case 0x80007414u: goto label_80007414;
    case 0x80007418u: goto label_80007418;
    case 0x8000741Cu: goto label_8000741C;
    case 0x80007420u: goto label_80007420;
    case 0x80007424u: goto label_80007424;
    case 0x80007428u: goto label_80007428;
    case 0x8000742Cu: goto label_8000742C;
    case 0x80007430u: goto label_80007430;
    case 0x80007434u: goto label_80007434;
    case 0x80007438u: goto label_80007438;
    case 0x8000743Cu: goto label_8000743C;
    case 0x80007440u: goto label_80007440;
    case 0x80007444u: goto label_80007444;
    case 0x80007448u: goto label_80007448;
    case 0x8000744Cu: goto label_8000744C;
    case 0x80007450u: goto label_80007450;
    case 0x80007454u: goto label_80007454;
    case 0x80007458u: goto label_80007458;
    case 0x8000745Cu: goto label_8000745C;
    case 0x80007460u: goto label_80007460;
    case 0x80007464u: goto label_80007464;
    case 0x80007468u: goto label_80007468;
    case 0x8000746Cu: goto label_8000746C;
    case 0x80007470u: goto label_80007470;
    case 0x80007474u: goto label_80007474;
    case 0x80007478u: goto label_80007478;
    case 0x8000747Cu: goto label_8000747C;
    case 0x80007480u: goto label_80007480;
    case 0x80007484u: goto label_80007484;
    case 0x80007488u: goto label_80007488;
    case 0x8000748Cu: goto label_8000748C;
    case 0x80007490u: goto label_80007490;
    case 0x80007494u: goto label_80007494;
    case 0x80007498u: goto label_80007498;
    case 0x8000749Cu: goto label_8000749C;
    case 0x800074A0u: goto label_800074A0;
    case 0x800074A4u: goto label_800074A4;
    case 0x800074A8u: goto label_800074A8;
    case 0x800074ACu: goto label_800074AC;
    case 0x800074B0u: goto label_800074B0;
    case 0x800074B4u: goto label_800074B4;
    case 0x800074B8u: goto label_800074B8;
    case 0x800074BCu: goto label_800074BC;
    case 0x800074C0u: goto label_800074C0;
    case 0x800074C4u: goto label_800074C4;
    case 0x800074C8u: goto label_800074C8;
    case 0x800074CCu: goto label_800074CC;
    case 0x800074D0u: goto label_800074D0;
    case 0x800074D4u: goto label_800074D4;
    case 0x800074D8u: goto label_800074D8;
    case 0x800074DCu: goto label_800074DC;
    case 0x800074E0u: goto label_800074E0;
    case 0x800074E4u: goto label_800074E4;
    case 0x800074E8u: goto label_800074E8;
    case 0x800074ECu: goto label_800074EC;
    case 0x800074F0u: goto label_800074F0;
    case 0x800074F4u: goto label_800074F4;
    case 0x800074F8u: goto label_800074F8;
    case 0x800074FCu: goto label_800074FC;
    case 0x80007500u: goto label_80007500;
    case 0x80007504u: goto label_80007504;
    case 0x80007508u: goto label_80007508;
    case 0x8000750Cu: goto label_8000750C;
    case 0x80007510u: goto label_80007510;
    case 0x80007514u: goto label_80007514;
    case 0x80007518u: goto label_80007518;
    case 0x8000751Cu: goto label_8000751C;
    case 0x80007520u: goto label_80007520;
    case 0x80007524u: goto label_80007524;
    case 0x80007528u: goto label_80007528;
    case 0x8000752Cu: goto label_8000752C;
    case 0x80007530u: goto label_80007530;
    case 0x80007534u: goto label_80007534;
    case 0x80007538u: goto label_80007538;
    case 0x8000753Cu: goto label_8000753C;
    case 0x80007540u: goto label_80007540;
    case 0x80007544u: goto label_80007544;
    case 0x80007548u: goto label_80007548;
    case 0x8000754Cu: goto label_8000754C;
    case 0x80007550u: goto label_80007550;
    case 0x80007554u: goto label_80007554;
    case 0x80007558u: goto label_80007558;
    case 0x8000755Cu: goto label_8000755C;
    case 0x80007560u: goto label_80007560;
    case 0x80007564u: goto label_80007564;
    case 0x80007568u: goto label_80007568;
    case 0x8000756Cu: goto label_8000756C;
    case 0x80007570u: goto label_80007570;
    case 0x80007574u: goto label_80007574;
    case 0x80007578u: goto label_80007578;
    case 0x8000757Cu: goto label_8000757C;
    case 0x80007580u: goto label_80007580;
    case 0x80007584u: goto label_80007584;
    case 0x80007588u: goto label_80007588;
    case 0x8000758Cu: goto label_8000758C;
    case 0x80007590u: goto label_80007590;
    case 0x80007594u: goto label_80007594;
    case 0x80007598u: goto label_80007598;
    case 0x8000759Cu: goto label_8000759C;
    case 0x800075A0u: goto label_800075A0;
    case 0x800075A4u: goto label_800075A4;
    case 0x800075A8u: goto label_800075A8;
    case 0x800075ACu: goto label_800075AC;
    case 0x800075B0u: goto label_800075B0;
    case 0x800075B4u: goto label_800075B4;
    case 0x800075B8u: goto label_800075B8;
    case 0x800075BCu: goto label_800075BC;
    case 0x800075C0u: goto label_800075C0;
    case 0x800075C4u: goto label_800075C4;
    case 0x800075C8u: goto label_800075C8;
    case 0x800075CCu: goto label_800075CC;
    case 0x800075D0u: goto label_800075D0;
    case 0x800075D4u: goto label_800075D4;
    case 0x800075D8u: goto label_800075D8;
    case 0x800075DCu: goto label_800075DC;
    case 0x800075E0u: goto label_800075E0;
    case 0x800075E4u: goto label_800075E4;
    case 0x800075E8u: goto label_800075E8;
    case 0x800075ECu: goto label_800075EC;
    case 0x800075F0u: goto label_800075F0;
    case 0x800075F4u: goto label_800075F4;
    case 0x800075F8u: goto label_800075F8;
    case 0x800075FCu: goto label_800075FC;
    case 0x80007600u: goto label_80007600;
    case 0x80007604u: goto label_80007604;
    case 0x80007608u: goto label_80007608;
    case 0x8000760Cu: goto label_8000760C;
    case 0x80007610u: goto label_80007610;
    case 0x80007614u: goto label_80007614;
    case 0x80007618u: goto label_80007618;
    case 0x8000761Cu: goto label_8000761C;
    case 0x80007620u: goto label_80007620;
    case 0x80007624u: goto label_80007624;
    case 0x80007628u: goto label_80007628;
    case 0x8000762Cu: goto label_8000762C;
    case 0x80007630u: goto label_80007630;
    case 0x80007634u: goto label_80007634;
    case 0x80007638u: goto label_80007638;
    case 0x8000763Cu: goto label_8000763C;
    case 0x80007640u: goto label_80007640;
    case 0x80007644u: goto label_80007644;
    case 0x80007648u: goto label_80007648;
    case 0x8000764Cu: goto label_8000764C;
    case 0x80007650u: goto label_80007650;
    case 0x80007654u: goto label_80007654;
    case 0x80007658u: goto label_80007658;
    case 0x8000765Cu: goto label_8000765C;
    case 0x80007660u: goto label_80007660;
    case 0x80007664u: goto label_80007664;
    case 0x80007668u: goto label_80007668;
    case 0x8000766Cu: goto label_8000766C;
    case 0x80007670u: goto label_80007670;
    case 0x80007674u: goto label_80007674;
    case 0x80007678u: goto label_80007678;
    case 0x8000767Cu: goto label_8000767C;
    case 0x80007680u: goto label_80007680;
    case 0x80007684u: goto label_80007684;
    case 0x80007688u: goto label_80007688;
    case 0x8000768Cu: goto label_8000768C;
    case 0x80007690u: goto label_80007690;
    case 0x80007694u: goto label_80007694;
    case 0x80007698u: goto label_80007698;
    case 0x8000769Cu: goto label_8000769C;
    case 0x800076A0u: goto label_800076A0;
    case 0x800076A4u: goto label_800076A4;
    case 0x800076A8u: goto label_800076A8;
    case 0x800076ACu: goto label_800076AC;
    case 0x800076B0u: goto label_800076B0;
    case 0x800076B4u: goto label_800076B4;
    case 0x800076B8u: goto label_800076B8;
    case 0x800076BCu: goto label_800076BC;
    case 0x800076C0u: goto label_800076C0;
    case 0x800076C4u: goto label_800076C4;
    case 0x800076C8u: goto label_800076C8;
    case 0x800076CCu: goto label_800076CC;
    case 0x800076D0u: goto label_800076D0;
    case 0x800076D4u: goto label_800076D4;
    case 0x800076D8u: goto label_800076D8;
    case 0x800076DCu: goto label_800076DC;
    case 0x800076E0u: goto label_800076E0;
    case 0x800076E4u: goto label_800076E4;
    case 0x800076E8u: goto label_800076E8;
    case 0x800076ECu: goto label_800076EC;
    case 0x800076F0u: goto label_800076F0;
    case 0x800076F4u: goto label_800076F4;
    case 0x800076F8u: goto label_800076F8;
    case 0x800076FCu: goto label_800076FC;
    case 0x80007700u: goto label_80007700;
    case 0x80007704u: goto label_80007704;
    case 0x80007708u: goto label_80007708;
    case 0x8000770Cu: goto label_8000770C;
    case 0x80007710u: goto label_80007710;
    case 0x80007714u: goto label_80007714;
    case 0x80007718u: goto label_80007718;
    case 0x8000771Cu: goto label_8000771C;
    case 0x80007720u: goto label_80007720;
    case 0x80007724u: goto label_80007724;
    case 0x80007728u: goto label_80007728;
    case 0x8000772Cu: goto label_8000772C;
    case 0x80007730u: goto label_80007730;
    case 0x80007734u: goto label_80007734;
    case 0x80007738u: goto label_80007738;
    case 0x8000773Cu: goto label_8000773C;
    case 0x80007740u: goto label_80007740;
    case 0x80007744u: goto label_80007744;
    case 0x80007748u: goto label_80007748;
    case 0x8000774Cu: goto label_8000774C;
    case 0x80007750u: goto label_80007750;
    case 0x80007754u: goto label_80007754;
    case 0x80007758u: goto label_80007758;
    case 0x8000775Cu: goto label_8000775C;
    case 0x80007760u: goto label_80007760;
    case 0x80007764u: goto label_80007764;
    case 0x80007768u: goto label_80007768;
    case 0x8000776Cu: goto label_8000776C;
    case 0x80007770u: goto label_80007770;
    case 0x80007774u: goto label_80007774;
    case 0x80007778u: goto label_80007778;
    case 0x8000777Cu: goto label_8000777C;
    case 0x80007780u: goto label_80007780;
    case 0x80007784u: goto label_80007784;
    case 0x80007788u: goto label_80007788;
    case 0x8000778Cu: goto label_8000778C;
    case 0x80007790u: goto label_80007790;
    case 0x80007794u: goto label_80007794;
    case 0x80007798u: goto label_80007798;
    case 0x8000779Cu: goto label_8000779C;
    case 0x800077A0u: goto label_800077A0;
    case 0x800077A4u: goto label_800077A4;
    case 0x800077A8u: goto label_800077A8;
    case 0x800077ACu: goto label_800077AC;
    case 0x800077B0u: goto label_800077B0;
    case 0x800077B4u: goto label_800077B4;
    case 0x800077B8u: goto label_800077B8;
    case 0x800077BCu: goto label_800077BC;
    case 0x800077C0u: goto label_800077C0;
    case 0x800077C4u: goto label_800077C4;
    case 0x800077C8u: goto label_800077C8;
    case 0x800077CCu: goto label_800077CC;
    case 0x800077D0u: goto label_800077D0;
    case 0x800077D4u: goto label_800077D4;
    case 0x800077D8u: goto label_800077D8;
    case 0x800077DCu: goto label_800077DC;
    case 0x800077E0u: goto label_800077E0;
    case 0x800077E4u: goto label_800077E4;
    case 0x800077E8u: goto label_800077E8;
    case 0x800077ECu: goto label_800077EC;
    case 0x800077F0u: goto label_800077F0;
    case 0x800077F4u: goto label_800077F4;
    case 0x800077F8u: goto label_800077F8;
    case 0x800077FCu: goto label_800077FC;
    case 0x80007800u: goto label_80007800;
    case 0x80007804u: goto label_80007804;
    case 0x80007808u: goto label_80007808;
    case 0x8000780Cu: goto label_8000780C;
    case 0x80007810u: goto label_80007810;
    case 0x80007814u: goto label_80007814;
    case 0x80007818u: goto label_80007818;
    case 0x8000781Cu: goto label_8000781C;
    case 0x80007820u: goto label_80007820;
    case 0x80007824u: goto label_80007824;
    case 0x80007828u: goto label_80007828;
    case 0x8000782Cu: goto label_8000782C;
    case 0x80007830u: goto label_80007830;
    case 0x80007834u: goto label_80007834;
    case 0x80007838u: goto label_80007838;
    case 0x8000783Cu: goto label_8000783C;
    case 0x80007840u: goto label_80007840;
    case 0x80007844u: goto label_80007844;
    case 0x80007848u: goto label_80007848;
    case 0x8000784Cu: goto label_8000784C;
    case 0x80007850u: goto label_80007850;
    case 0x80007854u: goto label_80007854;
    case 0x80007858u: goto label_80007858;
    case 0x8000785Cu: goto label_8000785C;
    case 0x80007860u: goto label_80007860;
    case 0x80007864u: goto label_80007864;
    case 0x80007868u: goto label_80007868;
    case 0x8000786Cu: goto label_8000786C;
    case 0x80007870u: goto label_80007870;
    case 0x80007874u: goto label_80007874;
    case 0x80007878u: goto label_80007878;
    case 0x8000787Cu: goto label_8000787C;
    case 0x80007880u: goto label_80007880;
    case 0x80007884u: goto label_80007884;
    case 0x80007888u: goto label_80007888;
    case 0x8000788Cu: goto label_8000788C;
    case 0x80007890u: goto label_80007890;
    case 0x80007894u: goto label_80007894;
    case 0x80007898u: goto label_80007898;
    case 0x8000789Cu: goto label_8000789C;
    case 0x800078A0u: goto label_800078A0;
    case 0x800078A4u: goto label_800078A4;
    case 0x800078A8u: goto label_800078A8;
    case 0x800078ACu: goto label_800078AC;
    case 0x800078B0u: goto label_800078B0;
    case 0x800078B4u: goto label_800078B4;
    case 0x800078B8u: goto label_800078B8;
    case 0x800078BCu: goto label_800078BC;
    case 0x800078C0u: goto label_800078C0;
    case 0x800078C4u: goto label_800078C4;
    case 0x800078C8u: goto label_800078C8;
    case 0x800078CCu: goto label_800078CC;
    case 0x800078D0u: goto label_800078D0;
    case 0x800078D4u: goto label_800078D4;
    case 0x800078D8u: goto label_800078D8;
    case 0x800078DCu: goto label_800078DC;
    case 0x800078E0u: goto label_800078E0;
    case 0x800078E4u: goto label_800078E4;
    case 0x800078E8u: goto label_800078E8;
    case 0x800078ECu: goto label_800078EC;
    case 0x800078F0u: goto label_800078F0;
    case 0x800078F4u: goto label_800078F4;
    case 0x800078F8u: goto label_800078F8;
    case 0x800078FCu: goto label_800078FC;
    case 0x80007900u: goto label_80007900;
    case 0x80007904u: goto label_80007904;
    case 0x80007908u: goto label_80007908;
    case 0x8000790Cu: goto label_8000790C;
    case 0x80007910u: goto label_80007910;
    case 0x80007914u: goto label_80007914;
    case 0x80007918u: goto label_80007918;
    case 0x8000791Cu: goto label_8000791C;
    case 0x80007920u: goto label_80007920;
    case 0x80007924u: goto label_80007924;
    case 0x80007928u: goto label_80007928;
    case 0x8000792Cu: goto label_8000792C;
    case 0x80007930u: goto label_80007930;
    case 0x80007934u: goto label_80007934;
    case 0x80007938u: goto label_80007938;
    case 0x8000793Cu: goto label_8000793C;
    case 0x80007940u: goto label_80007940;
    case 0x80007944u: goto label_80007944;
    case 0x80007948u: goto label_80007948;
    case 0x8000794Cu: goto label_8000794C;
    case 0x80007950u: goto label_80007950;
    case 0x80007954u: goto label_80007954;
    case 0x80007958u: goto label_80007958;
    case 0x8000795Cu: goto label_8000795C;
    case 0x80007960u: goto label_80007960;
    case 0x80007964u: goto label_80007964;
    case 0x80007968u: goto label_80007968;
    case 0x8000796Cu: goto label_8000796C;
    case 0x80007970u: goto label_80007970;
    case 0x80007974u: goto label_80007974;
    case 0x80007978u: goto label_80007978;
    case 0x8000797Cu: goto label_8000797C;
    case 0x80007980u: goto label_80007980;
    case 0x80007984u: goto label_80007984;
    case 0x80007988u: goto label_80007988;
    case 0x8000798Cu: goto label_8000798C;
    case 0x80007990u: goto label_80007990;
    case 0x80007994u: goto label_80007994;
    case 0x80007998u: goto label_80007998;
    case 0x8000799Cu: goto label_8000799C;
    case 0x800079A0u: goto label_800079A0;
    case 0x800079A4u: goto label_800079A4;
    case 0x800079A8u: goto label_800079A8;
    case 0x800079ACu: goto label_800079AC;
    case 0x800079B0u: goto label_800079B0;
    case 0x800079B4u: goto label_800079B4;
    case 0x800079B8u: goto label_800079B8;
    case 0x800079BCu: goto label_800079BC;
    case 0x800079C0u: goto label_800079C0;
    case 0x800079C4u: goto label_800079C4;
    case 0x800079C8u: goto label_800079C8;
    case 0x800079CCu: goto label_800079CC;
    case 0x800079D0u: goto label_800079D0;
    case 0x800079D4u: goto label_800079D4;
    case 0x800079D8u: goto label_800079D8;
    case 0x800079DCu: goto label_800079DC;
    case 0x800079E0u: goto label_800079E0;
    case 0x800079E4u: goto label_800079E4;
    case 0x800079E8u: goto label_800079E8;
    case 0x800079ECu: goto label_800079EC;
    case 0x800079F0u: goto label_800079F0;
    case 0x800079F4u: goto label_800079F4;
    case 0x800079F8u: goto label_800079F8;
    case 0x800079FCu: goto label_800079FC;
    case 0x80007A00u: goto label_80007A00;
    case 0x80007A04u: goto label_80007A04;
    case 0x80007A08u: goto label_80007A08;
    case 0x80007A0Cu: goto label_80007A0C;
    case 0x80007A10u: goto label_80007A10;
    case 0x80007A14u: goto label_80007A14;
    case 0x80007A18u: goto label_80007A18;
    case 0x80007A1Cu: goto label_80007A1C;
    case 0x80007A20u: goto label_80007A20;
    case 0x80007A24u: goto label_80007A24;
    case 0x80007A28u: goto label_80007A28;
    case 0x80007A2Cu: goto label_80007A2C;
    case 0x80007A30u: goto label_80007A30;
    case 0x80007A34u: goto label_80007A34;
    case 0x80007A38u: goto label_80007A38;
    case 0x80007A3Cu: goto label_80007A3C;
    case 0x80007A40u: goto label_80007A40;
    case 0x80007A44u: goto label_80007A44;
    case 0x80007A48u: goto label_80007A48;
    case 0x80007A4Cu: goto label_80007A4C;
    case 0x80007A50u: goto label_80007A50;
    case 0x80007A54u: goto label_80007A54;
    case 0x80007A58u: goto label_80007A58;
    case 0x80007A5Cu: goto label_80007A5C;
    case 0x80007A60u: goto label_80007A60;
    case 0x80007A64u: goto label_80007A64;
    case 0x80007A68u: goto label_80007A68;
    case 0x80007A6Cu: goto label_80007A6C;
    case 0x80007A70u: goto label_80007A70;
    case 0x80007A74u: goto label_80007A74;
    case 0x80007A78u: goto label_80007A78;
    case 0x80007A7Cu: goto label_80007A7C;
    case 0x80007A80u: goto label_80007A80;
    case 0x80007A84u: goto label_80007A84;
    case 0x80007A88u: goto label_80007A88;
    case 0x80007A8Cu: goto label_80007A8C;
    case 0x80007A90u: goto label_80007A90;
    case 0x80007A94u: goto label_80007A94;
    case 0x80007A98u: goto label_80007A98;
    case 0x80007A9Cu: goto label_80007A9C;
    case 0x80007AA0u: goto label_80007AA0;
    case 0x80007AA4u: goto label_80007AA4;
    case 0x80007AA8u: goto label_80007AA8;
    case 0x80007AACu: goto label_80007AAC;
    case 0x80007AB0u: goto label_80007AB0;
    case 0x80007AB4u: goto label_80007AB4;
    case 0x80007AB8u: goto label_80007AB8;
    case 0x80007ABCu: goto label_80007ABC;
    case 0x80007AC0u: goto label_80007AC0;
    case 0x80007AC4u: goto label_80007AC4;
    case 0x80007AC8u: goto label_80007AC8;
    case 0x80007ACCu: goto label_80007ACC;
    case 0x80007AD0u: goto label_80007AD0;
    case 0x80007AD4u: goto label_80007AD4;
    case 0x80007AD8u: goto label_80007AD8;
    case 0x80007ADCu: goto label_80007ADC;
    case 0x80007AE0u: goto label_80007AE0;
    case 0x80007AE4u: goto label_80007AE4;
    case 0x80007AE8u: goto label_80007AE8;
    case 0x80007AECu: goto label_80007AEC;
    case 0x80007AF0u: goto label_80007AF0;
    case 0x80007AF4u: goto label_80007AF4;
    case 0x80007AF8u: goto label_80007AF8;
    case 0x80007AFCu: goto label_80007AFC;
    case 0x80007B00u: goto label_80007B00;
    case 0x80007B04u: goto label_80007B04;
    case 0x80007B08u: goto label_80007B08;
    case 0x80007B0Cu: goto label_80007B0C;
    case 0x80007B10u: goto label_80007B10;
    case 0x80007B14u: goto label_80007B14;
    case 0x80007B18u: goto label_80007B18;
    case 0x80007B1Cu: goto label_80007B1C;
    case 0x80007B20u: goto label_80007B20;
    case 0x80007B24u: goto label_80007B24;
    case 0x80007B28u: goto label_80007B28;
    case 0x80007B2Cu: goto label_80007B2C;
    case 0x80007B30u: goto label_80007B30;
    case 0x80007B34u: goto label_80007B34;
    case 0x80007B38u: goto label_80007B38;
    case 0x80007B3Cu: goto label_80007B3C;
    case 0x80007B40u: goto label_80007B40;
    case 0x80007B44u: goto label_80007B44;
    case 0x80007B48u: goto label_80007B48;
    case 0x80007B4Cu: goto label_80007B4C;
    case 0x80007B50u: goto label_80007B50;
    case 0x80007B54u: goto label_80007B54;
    case 0x80007B58u: goto label_80007B58;
    case 0x80007B5Cu: goto label_80007B5C;
    case 0x80007B60u: goto label_80007B60;
    case 0x80007B64u: goto label_80007B64;
    case 0x80007B68u: goto label_80007B68;
    case 0x80007B6Cu: goto label_80007B6C;
    case 0x80007B70u: goto label_80007B70;
    case 0x80007B74u: goto label_80007B74;
    case 0x80007B78u: goto label_80007B78;
    case 0x80007B7Cu: goto label_80007B7C;
    case 0x80007B80u: goto label_80007B80;
    case 0x80007B84u: goto label_80007B84;
    case 0x80007B88u: goto label_80007B88;
    case 0x80007B8Cu: goto label_80007B8C;
    case 0x80007B90u: goto label_80007B90;
    case 0x80007B94u: goto label_80007B94;
    case 0x80007B98u: goto label_80007B98;
    case 0x80007B9Cu: goto label_80007B9C;
    case 0x80007BA0u: goto label_80007BA0;
    case 0x80007BA4u: goto label_80007BA4;
    case 0x80007BA8u: goto label_80007BA8;
    case 0x80007BACu: goto label_80007BAC;
    case 0x80007BB0u: goto label_80007BB0;
    case 0x80007BB4u: goto label_80007BB4;
    case 0x80007BB8u: goto label_80007BB8;
    case 0x80007BBCu: goto label_80007BBC;
    case 0x80007BC0u: goto label_80007BC0;
    case 0x80007BC4u: goto label_80007BC4;
    case 0x80007BC8u: goto label_80007BC8;
    case 0x80007BCCu: goto label_80007BCC;
    case 0x80007BD0u: goto label_80007BD0;
    case 0x80007BD4u: goto label_80007BD4;
    case 0x80007BD8u: goto label_80007BD8;
    case 0x80007BDCu: goto label_80007BDC;
    case 0x80007BE0u: goto label_80007BE0;
    case 0x80007BE4u: goto label_80007BE4;
    case 0x80007BE8u: goto label_80007BE8;
    case 0x80007BECu: goto label_80007BEC;
    case 0x80007BF0u: goto label_80007BF0;
    case 0x80007BF4u: goto label_80007BF4;
    case 0x80007BF8u: goto label_80007BF8;
    case 0x80007BFCu: goto label_80007BFC;
    case 0x80007C00u: goto label_80007C00;
    case 0x80007C04u: goto label_80007C04;
    case 0x80007C08u: goto label_80007C08;
    case 0x80007C0Cu: goto label_80007C0C;
    case 0x80007C10u: goto label_80007C10;
    case 0x80007C14u: goto label_80007C14;
    case 0x80007C18u: goto label_80007C18;
    case 0x80007C1Cu: goto label_80007C1C;
    case 0x80007C20u: goto label_80007C20;
    case 0x80007C24u: goto label_80007C24;
    case 0x80007C28u: goto label_80007C28;
    case 0x80007C2Cu: goto label_80007C2C;
    case 0x80007C30u: goto label_80007C30;
    case 0x80007C34u: goto label_80007C34;
    case 0x80007C38u: goto label_80007C38;
    case 0x80007C3Cu: goto label_80007C3C;
    case 0x80007C40u: goto label_80007C40;
    case 0x80007C44u: goto label_80007C44;
    case 0x80007C48u: goto label_80007C48;
    case 0x80007C4Cu: goto label_80007C4C;
    case 0x80007C50u: goto label_80007C50;
    case 0x80007C54u: goto label_80007C54;
    case 0x80007C58u: goto label_80007C58;
    case 0x80007C5Cu: goto label_80007C5C;
    case 0x80007C60u: goto label_80007C60;
    case 0x80007C64u: goto label_80007C64;
    case 0x80007C68u: goto label_80007C68;
    case 0x80007C6Cu: goto label_80007C6C;
    case 0x80007C70u: goto label_80007C70;
    case 0x80007C74u: goto label_80007C74;
    case 0x80007C78u: goto label_80007C78;
    case 0x80007C7Cu: goto label_80007C7C;
    case 0x80007C80u: goto label_80007C80;
    case 0x80007C84u: goto label_80007C84;
    case 0x80007C88u: goto label_80007C88;
    case 0x80007C8Cu: goto label_80007C8C;
    case 0x80007C90u: goto label_80007C90;
    case 0x80007C94u: goto label_80007C94;
    case 0x80007C98u: goto label_80007C98;
    case 0x80007C9Cu: goto label_80007C9C;
    case 0x80007CA0u: goto label_80007CA0;
    case 0x80007CA4u: goto label_80007CA4;
    case 0x80007CA8u: goto label_80007CA8;
    case 0x80007CACu: goto label_80007CAC;
    case 0x80007CB0u: goto label_80007CB0;
    case 0x80007CB4u: goto label_80007CB4;
    case 0x80007CB8u: goto label_80007CB8;
    case 0x80007CBCu: goto label_80007CBC;
    case 0x80007CC0u: goto label_80007CC0;
    case 0x80007CC4u: goto label_80007CC4;
    case 0x80007CC8u: goto label_80007CC8;
    case 0x80007CCCu: goto label_80007CCC;
    case 0x80007CD0u: goto label_80007CD0;
    case 0x80007CD4u: goto label_80007CD4;
    case 0x80007CD8u: goto label_80007CD8;
    case 0x80007CDCu: goto label_80007CDC;
    case 0x80007CE0u: goto label_80007CE0;
    case 0x80007CE4u: goto label_80007CE4;
    case 0x80007CE8u: goto label_80007CE8;
    case 0x80007CECu: goto label_80007CEC;
    case 0x80007CF0u: goto label_80007CF0;
    case 0x80007CF4u: goto label_80007CF4;
    case 0x80007CF8u: goto label_80007CF8;
    case 0x80007CFCu: goto label_80007CFC;
    case 0x80007D00u: goto label_80007D00;
    case 0x80007D04u: goto label_80007D04;
    case 0x80007D08u: goto label_80007D08;
    case 0x80007D0Cu: goto label_80007D0C;
    case 0x80007D10u: goto label_80007D10;
    case 0x80007D14u: goto label_80007D14;
    case 0x80007D18u: goto label_80007D18;
    case 0x80007D1Cu: goto label_80007D1C;
    case 0x80007D20u: goto label_80007D20;
    case 0x80007D24u: goto label_80007D24;
    case 0x80007D28u: goto label_80007D28;
    case 0x80007D2Cu: goto label_80007D2C;
    case 0x80007D30u: goto label_80007D30;
    case 0x80007D34u: goto label_80007D34;
    case 0x80007D38u: goto label_80007D38;
    case 0x80007D3Cu: goto label_80007D3C;
    case 0x80007D40u: goto label_80007D40;
    case 0x80007D44u: goto label_80007D44;
    case 0x80007D48u: goto label_80007D48;
    case 0x80007D4Cu: goto label_80007D4C;
    case 0x80007D50u: goto label_80007D50;
    case 0x80007D54u: goto label_80007D54;
    case 0x80007D58u: goto label_80007D58;
    case 0x80007D5Cu: goto label_80007D5C;
    case 0x80007D60u: goto label_80007D60;
    case 0x80007D64u: goto label_80007D64;
    case 0x80007D68u: goto label_80007D68;
    case 0x80007D6Cu: goto label_80007D6C;
    case 0x80007D70u: goto label_80007D70;
    case 0x80007D74u: goto label_80007D74;
    case 0x80007D78u: goto label_80007D78;
    case 0x80007D7Cu: goto label_80007D7C;
    case 0x80007D80u: goto label_80007D80;
    case 0x80007D84u: goto label_80007D84;
    case 0x80007D88u: goto label_80007D88;
    case 0x80007D8Cu: goto label_80007D8C;
    case 0x80007D90u: goto label_80007D90;
    case 0x80007D94u: goto label_80007D94;
    case 0x80007D98u: goto label_80007D98;
    case 0x80007D9Cu: goto label_80007D9C;
    case 0x80007DA0u: goto label_80007DA0;
    case 0x80007DA4u: goto label_80007DA4;
    case 0x80007DA8u: goto label_80007DA8;
    case 0x80007DACu: goto label_80007DAC;
    case 0x80007DB0u: goto label_80007DB0;
    case 0x80007DB4u: goto label_80007DB4;
    case 0x80007DB8u: goto label_80007DB8;
    case 0x80007DBCu: goto label_80007DBC;
    case 0x80007DC0u: goto label_80007DC0;
    case 0x80007DC4u: goto label_80007DC4;
    case 0x80007DC8u: goto label_80007DC8;
    case 0x80007DCCu: goto label_80007DCC;
    case 0x80007DD0u: goto label_80007DD0;
    case 0x80007DD4u: goto label_80007DD4;
    case 0x80007DD8u: goto label_80007DD8;
    case 0x80007DDCu: goto label_80007DDC;
    case 0x80007DE0u: goto label_80007DE0;
    case 0x80007DE4u: goto label_80007DE4;
    case 0x80007DE8u: goto label_80007DE8;
    case 0x80007DECu: goto label_80007DEC;
    case 0x80007DF0u: goto label_80007DF0;
    case 0x80007DF4u: goto label_80007DF4;
    case 0x80007DF8u: goto label_80007DF8;
    case 0x80007DFCu: goto label_80007DFC;
    case 0x80007E00u: goto label_80007E00;
    case 0x80007E04u: goto label_80007E04;
    case 0x80007E08u: goto label_80007E08;
    case 0x80007E0Cu: goto label_80007E0C;
    case 0x80007E10u: goto label_80007E10;
    case 0x80007E14u: goto label_80007E14;
    case 0x80007E18u: goto label_80007E18;
    case 0x80007E1Cu: goto label_80007E1C;
    case 0x80007E20u: goto label_80007E20;
    case 0x80007E24u: goto label_80007E24;
    case 0x80007E28u: goto label_80007E28;
    case 0x80007E2Cu: goto label_80007E2C;
    case 0x80007E30u: goto label_80007E30;
    case 0x80007E34u: goto label_80007E34;
    case 0x80007E38u: goto label_80007E38;
    case 0x80007E3Cu: goto label_80007E3C;
    case 0x80007E40u: goto label_80007E40;
    case 0x80007E44u: goto label_80007E44;
    case 0x80007E48u: goto label_80007E48;
    case 0x80007E4Cu: goto label_80007E4C;
    case 0x80007E50u: goto label_80007E50;
    case 0x80007E54u: goto label_80007E54;
    case 0x80007E58u: goto label_80007E58;
    case 0x80007E5Cu: goto label_80007E5C;
    case 0x80007E60u: goto label_80007E60;
    case 0x80007E64u: goto label_80007E64;
    case 0x80007E68u: goto label_80007E68;
    case 0x80007E6Cu: goto label_80007E6C;
    case 0x80007E70u: goto label_80007E70;
    case 0x80007E74u: goto label_80007E74;
    case 0x80007E78u: goto label_80007E78;
    case 0x80007E7Cu: goto label_80007E7C;
    case 0x80007E80u: goto label_80007E80;
    case 0x80007E84u: goto label_80007E84;
    case 0x80007E88u: goto label_80007E88;
    case 0x80007E8Cu: goto label_80007E8C;
    case 0x80007E90u: goto label_80007E90;
    case 0x80007E94u: goto label_80007E94;
    case 0x80007E98u: goto label_80007E98;
    case 0x80007E9Cu: goto label_80007E9C;
    case 0x80007EA0u: goto label_80007EA0;
    case 0x80007EA4u: goto label_80007EA4;
    case 0x80007EA8u: goto label_80007EA8;
    case 0x80007EACu: goto label_80007EAC;
    case 0x80007EB0u: goto label_80007EB0;
    case 0x80007EB4u: goto label_80007EB4;
    case 0x80007EB8u: goto label_80007EB8;
    case 0x80007EBCu: goto label_80007EBC;
    case 0x80007EC0u: goto label_80007EC0;
    case 0x80007EC4u: goto label_80007EC4;
    case 0x80007EC8u: goto label_80007EC8;
    case 0x80007ECCu: goto label_80007ECC;
    case 0x80007ED0u: goto label_80007ED0;
    case 0x80007ED4u: goto label_80007ED4;
    case 0x80007ED8u: goto label_80007ED8;
    case 0x80007EDCu: goto label_80007EDC;
    case 0x80007EE0u: goto label_80007EE0;
    case 0x80007EE4u: goto label_80007EE4;
    case 0x80007EE8u: goto label_80007EE8;
    case 0x80007EECu: goto label_80007EEC;
    case 0x80007EF0u: goto label_80007EF0;
    case 0x80007EF4u: goto label_80007EF4;
    case 0x80007EF8u: goto label_80007EF8;
    case 0x80007EFCu: goto label_80007EFC;
    case 0x80007F00u: goto label_80007F00;
    case 0x80007F04u: goto label_80007F04;
    case 0x80007F08u: goto label_80007F08;
    case 0x80007F0Cu: goto label_80007F0C;
    case 0x80007F10u: goto label_80007F10;
    case 0x80007F14u: goto label_80007F14;
    case 0x80007F18u: goto label_80007F18;
    case 0x80007F1Cu: goto label_80007F1C;
    case 0x80007F20u: goto label_80007F20;
    case 0x80007F24u: goto label_80007F24;
    case 0x80007F28u: goto label_80007F28;
    case 0x80007F2Cu: goto label_80007F2C;
    case 0x80007F30u: goto label_80007F30;
    case 0x80007F34u: goto label_80007F34;
    case 0x80007F38u: goto label_80007F38;
    case 0x80007F3Cu: goto label_80007F3C;
    case 0x80007F40u: goto label_80007F40;
    case 0x80007F44u: goto label_80007F44;
    case 0x80007F48u: goto label_80007F48;
    case 0x80007F4Cu: goto label_80007F4C;
    case 0x80007F50u: goto label_80007F50;
    case 0x80007F54u: goto label_80007F54;
    case 0x80007F58u: goto label_80007F58;
    case 0x80007F5Cu: goto label_80007F5C;
    case 0x80007F60u: goto label_80007F60;
    case 0x80007F64u: goto label_80007F64;
    case 0x80007F68u: goto label_80007F68;
    case 0x80007F6Cu: goto label_80007F6C;
    case 0x80007F70u: goto label_80007F70;
    case 0x80007F74u: goto label_80007F74;
    case 0x80007F78u: goto label_80007F78;
    case 0x80007F7Cu: goto label_80007F7C;
    case 0x80007F80u: goto label_80007F80;
    case 0x80007F84u: goto label_80007F84;
    case 0x80007F88u: goto label_80007F88;
    case 0x80007F8Cu: goto label_80007F8C;
    case 0x80007F90u: goto label_80007F90;
    case 0x80007F94u: goto label_80007F94;
    case 0x80007F98u: goto label_80007F98;
    case 0x80007F9Cu: goto label_80007F9C;
    case 0x80007FA0u: goto label_80007FA0;
    case 0x80007FA4u: goto label_80007FA4;
    case 0x80007FA8u: goto label_80007FA8;
    case 0x80007FACu: goto label_80007FAC;
    case 0x80007FB0u: goto label_80007FB0;
    case 0x80007FB4u: goto label_80007FB4;
    case 0x80007FB8u: goto label_80007FB8;
    case 0x80007FBCu: goto label_80007FBC;
    case 0x80007FC0u: goto label_80007FC0;
    case 0x80007FC4u: goto label_80007FC4;
    case 0x80007FC8u: goto label_80007FC8;
    case 0x80007FCCu: goto label_80007FCC;
    case 0x80007FD0u: goto label_80007FD0;
    case 0x80007FD4u: goto label_80007FD4;
    case 0x80007FD8u: goto label_80007FD8;
    case 0x80007FDCu: goto label_80007FDC;
    case 0x80007FE0u: goto label_80007FE0;
    case 0x80007FE4u: goto label_80007FE4;
    case 0x80007FE8u: goto label_80007FE8;
    case 0x80007FECu: goto label_80007FEC;
    case 0x80007FF0u: goto label_80007FF0;
    case 0x80007FF4u: goto label_80007FF4;
    case 0x80007FF8u: goto label_80007FF8;
    case 0x80007FFCu: goto label_80007FFC;
    case 0x80008000u: goto label_80008000;
    case 0x80008004u: goto label_80008004;
    case 0x80008008u: goto label_80008008;
    case 0x8000800Cu: goto label_8000800C;
    case 0x80008010u: goto label_80008010;
    case 0x80008014u: goto label_80008014;
    case 0x80008018u: goto label_80008018;
    case 0x8000801Cu: goto label_8000801C;
    case 0x80008020u: goto label_80008020;
    case 0x80008024u: goto label_80008024;
    case 0x80008028u: goto label_80008028;
    case 0x8000802Cu: goto label_8000802C;
    case 0x80008030u: goto label_80008030;
    case 0x80008034u: goto label_80008034;
    case 0x80008038u: goto label_80008038;
    case 0x8000803Cu: goto label_8000803C;
    case 0x80008040u: goto label_80008040;
    case 0x80008044u: goto label_80008044;
    case 0x80008048u: goto label_80008048;
    case 0x8000804Cu: goto label_8000804C;
    case 0x80008050u: goto label_80008050;
    case 0x80008054u: goto label_80008054;
    case 0x80008058u: goto label_80008058;
    case 0x8000805Cu: goto label_8000805C;
    case 0x80008060u: goto label_80008060;
    case 0x80008064u: goto label_80008064;
    case 0x80008068u: goto label_80008068;
    case 0x8000806Cu: goto label_8000806C;
    case 0x80008070u: goto label_80008070;
    case 0x80008074u: goto label_80008074;
    case 0x80008078u: goto label_80008078;
    case 0x8000807Cu: goto label_8000807C;
    case 0x80008080u: goto label_80008080;
    case 0x80008084u: goto label_80008084;
    case 0x80008088u: goto label_80008088;
    case 0x8000808Cu: goto label_8000808C;
    case 0x80008090u: goto label_80008090;
    case 0x80008094u: goto label_80008094;
    case 0x80008098u: goto label_80008098;
    case 0x8000809Cu: goto label_8000809C;
    case 0x800080A0u: goto label_800080A0;
    case 0x800080A4u: goto label_800080A4;
    case 0x800080A8u: goto label_800080A8;
    case 0x800080ACu: goto label_800080AC;
    case 0x800080B0u: goto label_800080B0;
    case 0x800080B4u: goto label_800080B4;
    case 0x800080B8u: goto label_800080B8;
    case 0x800080BCu: goto label_800080BC;
    case 0x800080C0u: goto label_800080C0;
    case 0x800080C4u: goto label_800080C4;
    case 0x800080C8u: goto label_800080C8;
    case 0x800080CCu: goto label_800080CC;
    case 0x800080D0u: goto label_800080D0;
    case 0x800080D4u: goto label_800080D4;
    case 0x800080D8u: goto label_800080D8;
    case 0x800080DCu: goto label_800080DC;
    case 0x800080E0u: goto label_800080E0;
    case 0x800080E4u: goto label_800080E4;
    case 0x800080E8u: goto label_800080E8;
    case 0x800080ECu: goto label_800080EC;
    case 0x800080F0u: goto label_800080F0;
    case 0x800080F4u: goto label_800080F4;
    case 0x800080F8u: goto label_800080F8;
    case 0x800080FCu: goto label_800080FC;
    case 0x80008100u: goto label_80008100;
    case 0x80008104u: goto label_80008104;
    case 0x80008108u: goto label_80008108;
    case 0x8000810Cu: goto label_8000810C;
    case 0x80008110u: goto label_80008110;
    case 0x80008114u: goto label_80008114;
    case 0x80008118u: goto label_80008118;
    case 0x8000811Cu: goto label_8000811C;
    case 0x80008120u: goto label_80008120;
    case 0x80008124u: goto label_80008124;
    case 0x80008128u: goto label_80008128;
    case 0x8000812Cu: goto label_8000812C;
    case 0x80008130u: goto label_80008130;
    case 0x80008134u: goto label_80008134;
    case 0x80008138u: goto label_80008138;
    case 0x8000813Cu: goto label_8000813C;
    case 0x80008140u: goto label_80008140;
    case 0x80008144u: goto label_80008144;
    case 0x80008148u: goto label_80008148;
    case 0x8000814Cu: goto label_8000814C;
    case 0x80008150u: goto label_80008150;
    case 0x80008154u: goto label_80008154;
    case 0x80008158u: goto label_80008158;
    case 0x8000815Cu: goto label_8000815C;
    case 0x80008160u: goto label_80008160;
    case 0x80008164u: goto label_80008164;
    case 0x80008168u: goto label_80008168;
    case 0x8000816Cu: goto label_8000816C;
    case 0x80008170u: goto label_80008170;
    case 0x80008174u: goto label_80008174;
    case 0x80008178u: goto label_80008178;
    case 0x8000817Cu: goto label_8000817C;
    case 0x80008180u: goto label_80008180;
    case 0x80008184u: goto label_80008184;
    case 0x80008188u: goto label_80008188;
    case 0x8000818Cu: goto label_8000818C;
    case 0x80008190u: goto label_80008190;
    case 0x80008194u: goto label_80008194;
    case 0x80008198u: goto label_80008198;
    case 0x8000819Cu: goto label_8000819C;
    case 0x800081A0u: goto label_800081A0;
    case 0x800081A4u: goto label_800081A4;
    case 0x800081A8u: goto label_800081A8;
    case 0x800081ACu: goto label_800081AC;
    case 0x800081B0u: goto label_800081B0;
    case 0x800081B4u: goto label_800081B4;
    case 0x800081B8u: goto label_800081B8;
    case 0x800081BCu: goto label_800081BC;
    case 0x800081C0u: goto label_800081C0;
    case 0x800081C4u: goto label_800081C4;
    case 0x800081C8u: goto label_800081C8;
    case 0x800081CCu: goto label_800081CC;
    case 0x800081D0u: goto label_800081D0;
    case 0x800081D4u: goto label_800081D4;
    case 0x800081D8u: goto label_800081D8;
    case 0x800081DCu: goto label_800081DC;
    case 0x800081E0u: goto label_800081E0;
    case 0x800081E4u: goto label_800081E4;
    case 0x800081E8u: goto label_800081E8;
    case 0x800081ECu: goto label_800081EC;
    case 0x800081F0u: goto label_800081F0;
    case 0x800081F4u: goto label_800081F4;
    case 0x800081F8u: goto label_800081F8;
    case 0x800081FCu: goto label_800081FC;
    case 0x80008200u: goto label_80008200;
    case 0x80008204u: goto label_80008204;
    case 0x80008208u: goto label_80008208;
    case 0x8000820Cu: goto label_8000820C;
    case 0x80008210u: goto label_80008210;
    case 0x80008214u: goto label_80008214;
    case 0x80008218u: goto label_80008218;
    case 0x8000821Cu: goto label_8000821C;
    case 0x80008220u: goto label_80008220;
    case 0x80008224u: goto label_80008224;
    case 0x80008228u: goto label_80008228;
    case 0x8000822Cu: goto label_8000822C;
    case 0x80008230u: goto label_80008230;
    case 0x80008234u: goto label_80008234;
    case 0x80008238u: goto label_80008238;
    case 0x8000823Cu: goto label_8000823C;
    case 0x80008240u: goto label_80008240;
    case 0x80008244u: goto label_80008244;
    case 0x80008248u: goto label_80008248;
    case 0x8000824Cu: goto label_8000824C;
    case 0x80008250u: goto label_80008250;
    case 0x80008254u: goto label_80008254;
    case 0x80008258u: goto label_80008258;
    case 0x8000825Cu: goto label_8000825C;
    case 0x80008260u: goto label_80008260;
    case 0x80008264u: goto label_80008264;
    case 0x80008268u: goto label_80008268;
    case 0x8000826Cu: goto label_8000826C;
    case 0x80008270u: goto label_80008270;
    case 0x80008274u: goto label_80008274;
    case 0x80008278u: goto label_80008278;
    case 0x8000827Cu: goto label_8000827C;
    case 0x80008280u: goto label_80008280;
    case 0x80008284u: goto label_80008284;
    case 0x80008288u: goto label_80008288;
    case 0x8000828Cu: goto label_8000828C;
    case 0x80008290u: goto label_80008290;
    case 0x80008294u: goto label_80008294;
    case 0x80008298u: goto label_80008298;
    case 0x8000829Cu: goto label_8000829C;
    case 0x800082A0u: goto label_800082A0;
    case 0x800082A4u: goto label_800082A4;
    case 0x800082A8u: goto label_800082A8;
    case 0x800082ACu: goto label_800082AC;
    case 0x800082B0u: goto label_800082B0;
    case 0x800082B4u: goto label_800082B4;
    case 0x800082B8u: goto label_800082B8;
    case 0x800082BCu: goto label_800082BC;
    case 0x800082C0u: goto label_800082C0;
    case 0x800082C4u: goto label_800082C4;
    case 0x800082C8u: goto label_800082C8;
    case 0x800082CCu: goto label_800082CC;
    case 0x800082D0u: goto label_800082D0;
    case 0x800082D4u: goto label_800082D4;
    case 0x800082D8u: goto label_800082D8;
    case 0x800082DCu: goto label_800082DC;
    case 0x800082E0u: goto label_800082E0;
    case 0x800082E4u: goto label_800082E4;
    case 0x800082E8u: goto label_800082E8;
    case 0x800082ECu: goto label_800082EC;
    case 0x800082F0u: goto label_800082F0;
    case 0x800082F4u: goto label_800082F4;
    case 0x800082F8u: goto label_800082F8;
    case 0x800082FCu: goto label_800082FC;
    case 0x80008300u: goto label_80008300;
    case 0x80008304u: goto label_80008304;
    case 0x80008308u: goto label_80008308;
    case 0x8000830Cu: goto label_8000830C;
    case 0x80008310u: goto label_80008310;
    case 0x80008314u: goto label_80008314;
    case 0x80008318u: goto label_80008318;
    case 0x8000831Cu: goto label_8000831C;
    case 0x80008320u: goto label_80008320;
    case 0x80008324u: goto label_80008324;
    case 0x80008328u: goto label_80008328;
    case 0x8000832Cu: goto label_8000832C;
    case 0x80008330u: goto label_80008330;
    case 0x80008334u: goto label_80008334;
    case 0x80008338u: goto label_80008338;
    case 0x8000833Cu: goto label_8000833C;
    case 0x80008340u: goto label_80008340;
    case 0x80008344u: goto label_80008344;
    case 0x80008348u: goto label_80008348;
    case 0x8000834Cu: goto label_8000834C;
    case 0x80008350u: goto label_80008350;
    case 0x80008354u: goto label_80008354;
    case 0x80008358u: goto label_80008358;
    case 0x8000835Cu: goto label_8000835C;
    case 0x80008360u: goto label_80008360;
    case 0x80008364u: goto label_80008364;
    case 0x80008368u: goto label_80008368;
    case 0x8000836Cu: goto label_8000836C;
    case 0x80008370u: goto label_80008370;
    case 0x80008374u: goto label_80008374;
    case 0x80008378u: goto label_80008378;
    case 0x8000837Cu: goto label_8000837C;
    case 0x80008380u: goto label_80008380;
    case 0x80008384u: goto label_80008384;
    case 0x80008388u: goto label_80008388;
    case 0x8000838Cu: goto label_8000838C;
    case 0x80008390u: goto label_80008390;
    case 0x80008394u: goto label_80008394;
    case 0x80008398u: goto label_80008398;
    case 0x8000839Cu: goto label_8000839C;
    case 0x800083A0u: goto label_800083A0;
    case 0x800083A4u: goto label_800083A4;
    case 0x800083A8u: goto label_800083A8;
    case 0x800083ACu: goto label_800083AC;
    case 0x800083B0u: goto label_800083B0;
    case 0x800083B4u: goto label_800083B4;
    case 0x800083B8u: goto label_800083B8;
    case 0x800083BCu: goto label_800083BC;
    case 0x800083C0u: goto label_800083C0;
    case 0x800083C4u: goto label_800083C4;
    case 0x800083C8u: goto label_800083C8;
    case 0x800083CCu: goto label_800083CC;
    case 0x800083D0u: goto label_800083D0;
    case 0x800083D4u: goto label_800083D4;
    case 0x800083D8u: goto label_800083D8;
    case 0x800083DCu: goto label_800083DC;
    case 0x800083E0u: goto label_800083E0;
    case 0x800083E4u: goto label_800083E4;
    case 0x800083E8u: goto label_800083E8;
    case 0x800083ECu: goto label_800083EC;
    case 0x800083F0u: goto label_800083F0;
    case 0x800083F4u: goto label_800083F4;
    case 0x800083F8u: goto label_800083F8;
    case 0x800083FCu: goto label_800083FC;
    case 0x80008400u: goto label_80008400;
    case 0x80008404u: goto label_80008404;
    case 0x80008408u: goto label_80008408;
    case 0x8000840Cu: goto label_8000840C;
    case 0x80008410u: goto label_80008410;
    case 0x80008414u: goto label_80008414;
    case 0x80008418u: goto label_80008418;
    case 0x8000841Cu: goto label_8000841C;
    case 0x80008420u: goto label_80008420;
    case 0x80008424u: goto label_80008424;
    case 0x80008428u: goto label_80008428;
    case 0x8000842Cu: goto label_8000842C;
    case 0x80008430u: goto label_80008430;
    case 0x80008434u: goto label_80008434;
    case 0x80008438u: goto label_80008438;
    case 0x8000843Cu: goto label_8000843C;
    case 0x80008440u: goto label_80008440;
    case 0x80008444u: goto label_80008444;
    case 0x80008448u: goto label_80008448;
    case 0x8000844Cu: goto label_8000844C;
    case 0x80008450u: goto label_80008450;
    case 0x80008454u: goto label_80008454;
    case 0x80008458u: goto label_80008458;
    case 0x8000845Cu: goto label_8000845C;
    case 0x80008460u: goto label_80008460;
    case 0x80008464u: goto label_80008464;
    case 0x80008468u: goto label_80008468;
    case 0x8000846Cu: goto label_8000846C;
    case 0x80008470u: goto label_80008470;
    case 0x80008474u: goto label_80008474;
    case 0x80008478u: goto label_80008478;
    case 0x8000847Cu: goto label_8000847C;
    case 0x80008480u: goto label_80008480;
    case 0x80008484u: goto label_80008484;
    case 0x80008488u: goto label_80008488;
    case 0x8000848Cu: goto label_8000848C;
    case 0x80008490u: goto label_80008490;
    case 0x80008494u: goto label_80008494;
    case 0x80008498u: goto label_80008498;
    case 0x8000849Cu: goto label_8000849C;
    case 0x800084A0u: goto label_800084A0;
    case 0x800084A4u: goto label_800084A4;
    case 0x800084A8u: goto label_800084A8;
    case 0x800084ACu: goto label_800084AC;
    case 0x800084B0u: goto label_800084B0;
    case 0x800084B4u: goto label_800084B4;
    case 0x800084B8u: goto label_800084B8;
    case 0x800084BCu: goto label_800084BC;
    case 0x800084C0u: goto label_800084C0;
    case 0x800084C4u: goto label_800084C4;
    case 0x800084C8u: goto label_800084C8;
    case 0x800084CCu: goto label_800084CC;
    case 0x800084D0u: goto label_800084D0;
    case 0x800084D4u: goto label_800084D4;
    case 0x800084D8u: goto label_800084D8;
    case 0x800084DCu: goto label_800084DC;
    case 0x800084E0u: goto label_800084E0;
    case 0x800084E4u: goto label_800084E4;
    case 0x800084E8u: goto label_800084E8;
    case 0x800084ECu: goto label_800084EC;
    case 0x800084F0u: goto label_800084F0;
    case 0x800084F4u: goto label_800084F4;
    case 0x800084F8u: goto label_800084F8;
    case 0x800084FCu: goto label_800084FC;
    case 0x80008500u: goto label_80008500;
    case 0x80008504u: goto label_80008504;
    case 0x80008508u: goto label_80008508;
    case 0x8000850Cu: goto label_8000850C;
    case 0x80008510u: goto label_80008510;
    case 0x80008514u: goto label_80008514;
    case 0x80008518u: goto label_80008518;
    case 0x8000851Cu: goto label_8000851C;
    case 0x80008520u: goto label_80008520;
    case 0x80008524u: goto label_80008524;
    case 0x80008528u: goto label_80008528;
    case 0x8000852Cu: goto label_8000852C;
    case 0x80008530u: goto label_80008530;
    case 0x80008534u: goto label_80008534;
    case 0x80008538u: goto label_80008538;
    case 0x8000853Cu: goto label_8000853C;
    case 0x80008540u: goto label_80008540;
    case 0x80008544u: goto label_80008544;
    case 0x80008548u: goto label_80008548;
    case 0x8000854Cu: goto label_8000854C;
    case 0x80008550u: goto label_80008550;
    case 0x80008554u: goto label_80008554;
    case 0x80008558u: goto label_80008558;
    case 0x8000855Cu: goto label_8000855C;
    case 0x80008560u: goto label_80008560;
    case 0x80008564u: goto label_80008564;
    case 0x80008568u: goto label_80008568;
    case 0x8000856Cu: goto label_8000856C;
    case 0x80008570u: goto label_80008570;
    case 0x80008574u: goto label_80008574;
    case 0x80008578u: goto label_80008578;
    case 0x8000857Cu: goto label_8000857C;
    case 0x80008580u: goto label_80008580;
    case 0x80008584u: goto label_80008584;
    case 0x80008588u: goto label_80008588;
    case 0x8000858Cu: goto label_8000858C;
    case 0x80008590u: goto label_80008590;
    case 0x80008594u: goto label_80008594;
    case 0x80008598u: goto label_80008598;
    case 0x8000859Cu: goto label_8000859C;
    case 0x800085A0u: goto label_800085A0;
    case 0x800085A4u: goto label_800085A4;
    case 0x800085A8u: goto label_800085A8;
    case 0x800085ACu: goto label_800085AC;
    case 0x800085B0u: goto label_800085B0;
    case 0x800085B4u: goto label_800085B4;
    case 0x800085B8u: goto label_800085B8;
    case 0x800085BCu: goto label_800085BC;
    case 0x800085C0u: goto label_800085C0;
    case 0x800085C4u: goto label_800085C4;
    case 0x800085C8u: goto label_800085C8;
    case 0x800085CCu: goto label_800085CC;
    case 0x800085D0u: goto label_800085D0;
    case 0x800085D4u: goto label_800085D4;
    case 0x800085D8u: goto label_800085D8;
    case 0x800085DCu: goto label_800085DC;
    case 0x800085E0u: goto label_800085E0;
    case 0x800085E4u: goto label_800085E4;
    case 0x800085E8u: goto label_800085E8;
    case 0x800085ECu: goto label_800085EC;
    case 0x800085F0u: goto label_800085F0;
    case 0x800085F4u: goto label_800085F4;
    case 0x800085F8u: goto label_800085F8;
    case 0x800085FCu: goto label_800085FC;
    case 0x80008600u: goto label_80008600;
    case 0x80008604u: goto label_80008604;
    case 0x80008608u: goto label_80008608;
    case 0x8000860Cu: goto label_8000860C;
    case 0x80008610u: goto label_80008610;
    case 0x80008614u: goto label_80008614;
    case 0x80008618u: goto label_80008618;
    case 0x8000861Cu: goto label_8000861C;
    case 0x80008620u: goto label_80008620;
    case 0x80008624u: goto label_80008624;
    case 0x80008628u: goto label_80008628;
    case 0x8000862Cu: goto label_8000862C;
    case 0x80008630u: goto label_80008630;
    case 0x80008634u: goto label_80008634;
    case 0x80008638u: goto label_80008638;
    case 0x8000863Cu: goto label_8000863C;
    case 0x80008640u: goto label_80008640;
    case 0x80008644u: goto label_80008644;
    case 0x80008648u: goto label_80008648;
    case 0x8000864Cu: goto label_8000864C;
    case 0x80008650u: goto label_80008650;
    case 0x80008654u: goto label_80008654;
    case 0x80008658u: goto label_80008658;
    case 0x8000865Cu: goto label_8000865C;
    case 0x80008660u: goto label_80008660;
    case 0x80008664u: goto label_80008664;
    case 0x80008668u: goto label_80008668;
    case 0x8000866Cu: goto label_8000866C;
    case 0x80008670u: goto label_80008670;
    case 0x80008674u: goto label_80008674;
    case 0x80008678u: goto label_80008678;
    case 0x8000867Cu: goto label_8000867C;
    case 0x80008680u: goto label_80008680;
    case 0x80008684u: goto label_80008684;
    case 0x80008688u: goto label_80008688;
    case 0x8000868Cu: goto label_8000868C;
    case 0x80008690u: goto label_80008690;
    case 0x80008694u: goto label_80008694;
    case 0x80008698u: goto label_80008698;
    case 0x8000869Cu: goto label_8000869C;
    case 0x800086A0u: goto label_800086A0;
    case 0x800086A4u: goto label_800086A4;
    case 0x800086A8u: goto label_800086A8;
    case 0x800086ACu: goto label_800086AC;
    case 0x800086B0u: goto label_800086B0;
    case 0x800086B4u: goto label_800086B4;
    case 0x800086B8u: goto label_800086B8;
    case 0x800086BCu: goto label_800086BC;
    case 0x800086C0u: goto label_800086C0;
    case 0x800086C4u: goto label_800086C4;
    case 0x800086C8u: goto label_800086C8;
    case 0x800086CCu: goto label_800086CC;
    case 0x800086D0u: goto label_800086D0;
    case 0x800086D4u: goto label_800086D4;
    case 0x800086D8u: goto label_800086D8;
    case 0x800086DCu: goto label_800086DC;
    case 0x800086E0u: goto label_800086E0;
    case 0x800086E4u: goto label_800086E4;
    case 0x800086E8u: goto label_800086E8;
    case 0x800086ECu: goto label_800086EC;
    case 0x800086F0u: goto label_800086F0;
    case 0x800086F4u: goto label_800086F4;
    case 0x800086F8u: goto label_800086F8;
    case 0x800086FCu: goto label_800086FC;
    case 0x80008700u: goto label_80008700;
    case 0x80008704u: goto label_80008704;
    case 0x80008708u: goto label_80008708;
    case 0x8000870Cu: goto label_8000870C;
    case 0x80008710u: goto label_80008710;
    case 0x80008714u: goto label_80008714;
    case 0x80008718u: goto label_80008718;
    case 0x8000871Cu: goto label_8000871C;
    case 0x80008720u: goto label_80008720;
    case 0x80008724u: goto label_80008724;
    case 0x80008728u: goto label_80008728;
    case 0x8000872Cu: goto label_8000872C;
    case 0x80008730u: goto label_80008730;
    case 0x80008734u: goto label_80008734;
    case 0x80008738u: goto label_80008738;
    case 0x8000873Cu: goto label_8000873C;
    case 0x80008740u: goto label_80008740;
    case 0x80008744u: goto label_80008744;
    case 0x80008748u: goto label_80008748;
    case 0x8000874Cu: goto label_8000874C;
    case 0x80008750u: goto label_80008750;
    case 0x80008754u: goto label_80008754;
    case 0x80008758u: goto label_80008758;
    case 0x8000875Cu: goto label_8000875C;
    case 0x80008760u: goto label_80008760;
    case 0x80008764u: goto label_80008764;
    case 0x80008768u: goto label_80008768;
    case 0x8000876Cu: goto label_8000876C;
    case 0x80008770u: goto label_80008770;
    case 0x80008774u: goto label_80008774;
    case 0x80008778u: goto label_80008778;
    case 0x8000877Cu: goto label_8000877C;
    case 0x80008780u: goto label_80008780;
    case 0x80008784u: goto label_80008784;
    case 0x80008788u: goto label_80008788;
    case 0x8000878Cu: goto label_8000878C;
    case 0x80008790u: goto label_80008790;
    case 0x80008794u: goto label_80008794;
    case 0x80008798u: goto label_80008798;
    case 0x8000879Cu: goto label_8000879C;
    case 0x800087A0u: goto label_800087A0;
    case 0x800087A4u: goto label_800087A4;
    case 0x800087A8u: goto label_800087A8;
    case 0x800087ACu: goto label_800087AC;
    case 0x800087B0u: goto label_800087B0;
    case 0x800087B4u: goto label_800087B4;
    case 0x800087B8u: goto label_800087B8;
    case 0x800087BCu: goto label_800087BC;
    case 0x800087C0u: goto label_800087C0;
    case 0x800087C4u: goto label_800087C4;
    case 0x800087C8u: goto label_800087C8;
    case 0x800087CCu: goto label_800087CC;
    case 0x800087D0u: goto label_800087D0;
    case 0x800087D4u: goto label_800087D4;
    case 0x800087D8u: goto label_800087D8;
    case 0x800087DCu: goto label_800087DC;
    case 0x800087E0u: goto label_800087E0;
    case 0x800087E4u: goto label_800087E4;
    case 0x800087E8u: goto label_800087E8;
    case 0x800087ECu: goto label_800087EC;
    case 0x800087F0u: goto label_800087F0;
    case 0x800087F4u: goto label_800087F4;
    case 0x800087F8u: goto label_800087F8;
    case 0x800087FCu: goto label_800087FC;
    case 0x80008800u: goto label_80008800;
    case 0x80008804u: goto label_80008804;
    case 0x80008808u: goto label_80008808;
    case 0x8000880Cu: goto label_8000880C;
    case 0x80008810u: goto label_80008810;
    case 0x80008814u: goto label_80008814;
    case 0x80008818u: goto label_80008818;
    case 0x8000881Cu: goto label_8000881C;
    case 0x80008820u: goto label_80008820;
    case 0x80008824u: goto label_80008824;
    case 0x80008828u: goto label_80008828;
    case 0x8000882Cu: goto label_8000882C;
    case 0x80008830u: goto label_80008830;
    case 0x80008834u: goto label_80008834;
    case 0x80008838u: goto label_80008838;
    case 0x8000883Cu: goto label_8000883C;
    case 0x80008840u: goto label_80008840;
    case 0x80008844u: goto label_80008844;
    case 0x80008848u: goto label_80008848;
    case 0x8000884Cu: goto label_8000884C;
    case 0x80008850u: goto label_80008850;
    case 0x80008854u: goto label_80008854;
    case 0x80008858u: goto label_80008858;
    case 0x8000885Cu: goto label_8000885C;
    case 0x80008860u: goto label_80008860;
    case 0x80008864u: goto label_80008864;
    case 0x80008868u: goto label_80008868;
    case 0x8000886Cu: goto label_8000886C;
    case 0x80008870u: goto label_80008870;
    case 0x80008874u: goto label_80008874;
    case 0x80008878u: goto label_80008878;
    case 0x8000887Cu: goto label_8000887C;
    case 0x80008880u: goto label_80008880;
    case 0x80008884u: goto label_80008884;
    case 0x80008888u: goto label_80008888;
    case 0x8000888Cu: goto label_8000888C;
    case 0x80008890u: goto label_80008890;
    case 0x80008894u: goto label_80008894;
    case 0x80008898u: goto label_80008898;
    case 0x8000889Cu: goto label_8000889C;
    case 0x800088A0u: goto label_800088A0;
    case 0x800088A4u: goto label_800088A4;
    case 0x800088A8u: goto label_800088A8;
    case 0x800088ACu: goto label_800088AC;
    case 0x800088B0u: goto label_800088B0;
    case 0x800088B4u: goto label_800088B4;
    case 0x800088B8u: goto label_800088B8;
    case 0x800088BCu: goto label_800088BC;
    case 0x800088C0u: goto label_800088C0;
    case 0x800088C4u: goto label_800088C4;
    case 0x800088C8u: goto label_800088C8;
    case 0x800088CCu: goto label_800088CC;
    case 0x800088D0u: goto label_800088D0;
    case 0x800088D4u: goto label_800088D4;
    case 0x800088D8u: goto label_800088D8;
    case 0x800088DCu: goto label_800088DC;
    case 0x800088E0u: goto label_800088E0;
    case 0x800088E4u: goto label_800088E4;
    case 0x800088E8u: goto label_800088E8;
    case 0x800088ECu: goto label_800088EC;
    case 0x800088F0u: goto label_800088F0;
    case 0x800088F4u: goto label_800088F4;
    case 0x800088F8u: goto label_800088F8;
    case 0x800088FCu: goto label_800088FC;
    case 0x80008900u: goto label_80008900;
    case 0x80008904u: goto label_80008904;
    case 0x80008908u: goto label_80008908;
    case 0x8000890Cu: goto label_8000890C;
    case 0x80008910u: goto label_80008910;
    case 0x80008914u: goto label_80008914;
    case 0x80008918u: goto label_80008918;
    case 0x8000891Cu: goto label_8000891C;
    case 0x80008920u: goto label_80008920;
    case 0x80008924u: goto label_80008924;
    case 0x80008928u: goto label_80008928;
    case 0x8000892Cu: goto label_8000892C;
    case 0x80008930u: goto label_80008930;
    case 0x80008934u: goto label_80008934;
    case 0x80008938u: goto label_80008938;
    case 0x8000893Cu: goto label_8000893C;
    case 0x80008940u: goto label_80008940;
    case 0x80008944u: goto label_80008944;
    case 0x80008948u: goto label_80008948;
    case 0x8000894Cu: goto label_8000894C;
    case 0x80008950u: goto label_80008950;
    case 0x80008954u: goto label_80008954;
    case 0x80008958u: goto label_80008958;
    case 0x8000895Cu: goto label_8000895C;
    case 0x80008960u: goto label_80008960;
    case 0x80008964u: goto label_80008964;
    case 0x80008968u: goto label_80008968;
    case 0x8000896Cu: goto label_8000896C;
    case 0x80008970u: goto label_80008970;
    case 0x80008974u: goto label_80008974;
    case 0x80008978u: goto label_80008978;
    case 0x8000897Cu: goto label_8000897C;
    case 0x80008980u: goto label_80008980;
    case 0x80008984u: goto label_80008984;
    case 0x80008988u: goto label_80008988;
    case 0x8000898Cu: goto label_8000898C;
    case 0x80008990u: goto label_80008990;
    case 0x80008994u: goto label_80008994;
    case 0x80008998u: goto label_80008998;
    case 0x8000899Cu: goto label_8000899C;
    case 0x800089A0u: goto label_800089A0;
    case 0x800089A4u: goto label_800089A4;
    case 0x800089A8u: goto label_800089A8;
    case 0x800089ACu: goto label_800089AC;
    case 0x800089B0u: goto label_800089B0;
    case 0x800089B4u: goto label_800089B4;
    case 0x800089B8u: goto label_800089B8;
    case 0x800089BCu: goto label_800089BC;
    case 0x800089C0u: goto label_800089C0;
    case 0x800089C4u: goto label_800089C4;
    case 0x800089C8u: goto label_800089C8;
    case 0x800089CCu: goto label_800089CC;
    case 0x800089D0u: goto label_800089D0;
    case 0x800089D4u: goto label_800089D4;
    case 0x800089D8u: goto label_800089D8;
    case 0x800089DCu: goto label_800089DC;
    case 0x800089E0u: goto label_800089E0;
    case 0x800089E4u: goto label_800089E4;
    case 0x800089E8u: goto label_800089E8;
    case 0x800089ECu: goto label_800089EC;
    case 0x800089F0u: goto label_800089F0;
    case 0x800089F4u: goto label_800089F4;
    case 0x800089F8u: goto label_800089F8;
    case 0x800089FCu: goto label_800089FC;
    case 0x80008A00u: goto label_80008A00;
    case 0x80008A04u: goto label_80008A04;
    case 0x80008A08u: goto label_80008A08;
    case 0x80008A0Cu: goto label_80008A0C;
    case 0x80008A10u: goto label_80008A10;
    case 0x80008A14u: goto label_80008A14;
    case 0x80008A18u: goto label_80008A18;
    case 0x80008A1Cu: goto label_80008A1C;
    case 0x80008A20u: goto label_80008A20;
    case 0x80008A24u: goto label_80008A24;
    case 0x80008A28u: goto label_80008A28;
    case 0x80008A2Cu: goto label_80008A2C;
    case 0x80008A30u: goto label_80008A30;
    case 0x80008A34u: goto label_80008A34;
    case 0x80008A38u: goto label_80008A38;
    case 0x80008A3Cu: goto label_80008A3C;
    case 0x80008A40u: goto label_80008A40;
    case 0x80008A44u: goto label_80008A44;
    case 0x80008A48u: goto label_80008A48;
    case 0x80008A4Cu: goto label_80008A4C;
    case 0x80008A50u: goto label_80008A50;
    case 0x80008A54u: goto label_80008A54;
    case 0x80008A58u: goto label_80008A58;
    case 0x80008A5Cu: goto label_80008A5C;
    case 0x80008A60u: goto label_80008A60;
    case 0x80008A64u: goto label_80008A64;
    case 0x80008A68u: goto label_80008A68;
    case 0x80008A6Cu: goto label_80008A6C;
    case 0x80008A70u: goto label_80008A70;
    case 0x80008A74u: goto label_80008A74;
    case 0x80008A78u: goto label_80008A78;
    case 0x80008A7Cu: goto label_80008A7C;
    case 0x80008A80u: goto label_80008A80;
    case 0x80008A84u: goto label_80008A84;
    case 0x80008A88u: goto label_80008A88;
    case 0x80008A8Cu: goto label_80008A8C;
    case 0x80008A90u: goto label_80008A90;
    case 0x80008A94u: goto label_80008A94;
    case 0x80008A98u: goto label_80008A98;
    case 0x80008A9Cu: goto label_80008A9C;
    case 0x80008AA0u: goto label_80008AA0;
    case 0x80008AA4u: goto label_80008AA4;
    case 0x80008AA8u: goto label_80008AA8;
    case 0x80008AACu: goto label_80008AAC;
    case 0x80008AB0u: goto label_80008AB0;
    case 0x80008AB4u: goto label_80008AB4;
    case 0x80008AB8u: goto label_80008AB8;
    case 0x80008ABCu: goto label_80008ABC;
    case 0x80008AC0u: goto label_80008AC0;
    case 0x80008AC4u: goto label_80008AC4;
    case 0x80008AC8u: goto label_80008AC8;
    case 0x80008ACCu: goto label_80008ACC;
    case 0x80008AD0u: goto label_80008AD0;
    case 0x80008AD4u: goto label_80008AD4;
    case 0x80008AD8u: goto label_80008AD8;
    case 0x80008ADCu: goto label_80008ADC;
    case 0x80008AE0u: goto label_80008AE0;
    case 0x80008AE4u: goto label_80008AE4;
    case 0x80008AE8u: goto label_80008AE8;
    case 0x80008AECu: goto label_80008AEC;
    case 0x80008AF0u: goto label_80008AF0;
    case 0x80008AF4u: goto label_80008AF4;
    case 0x80008AF8u: goto label_80008AF8;
    case 0x80008AFCu: goto label_80008AFC;
    case 0x80008B00u: goto label_80008B00;
    case 0x80008B04u: goto label_80008B04;
    case 0x80008B08u: goto label_80008B08;
    case 0x80008B0Cu: goto label_80008B0C;
    case 0x80008B10u: goto label_80008B10;
    case 0x80008B14u: goto label_80008B14;
    case 0x80008B18u: goto label_80008B18;
    case 0x80008B1Cu: goto label_80008B1C;
    case 0x80008B20u: goto label_80008B20;
    case 0x80008B24u: goto label_80008B24;
    case 0x80008B28u: goto label_80008B28;
    case 0x80008B2Cu: goto label_80008B2C;
    case 0x80008B30u: goto label_80008B30;
    case 0x80008B34u: goto label_80008B34;
    case 0x80008B38u: goto label_80008B38;
    case 0x80008B3Cu: goto label_80008B3C;
    case 0x80008B40u: goto label_80008B40;
    case 0x80008B44u: goto label_80008B44;
    case 0x80008B48u: goto label_80008B48;
    case 0x80008B4Cu: goto label_80008B4C;
    case 0x80008B50u: goto label_80008B50;
    case 0x80008B54u: goto label_80008B54;
    case 0x80008B58u: goto label_80008B58;
    case 0x80008B5Cu: goto label_80008B5C;
    case 0x80008B60u: goto label_80008B60;
    case 0x80008B64u: goto label_80008B64;
    case 0x80008B68u: goto label_80008B68;
    case 0x80008B6Cu: goto label_80008B6C;
    case 0x80008B70u: goto label_80008B70;
    case 0x80008B74u: goto label_80008B74;
    case 0x80008B78u: goto label_80008B78;
    case 0x80008B7Cu: goto label_80008B7C;
    case 0x80008B80u: goto label_80008B80;
    case 0x80008B84u: goto label_80008B84;
    case 0x80008B88u: goto label_80008B88;
    case 0x80008B8Cu: goto label_80008B8C;
    case 0x80008B90u: goto label_80008B90;
    case 0x80008B94u: goto label_80008B94;
    case 0x80008B98u: goto label_80008B98;
    case 0x80008B9Cu: goto label_80008B9C;
    case 0x80008BA0u: goto label_80008BA0;
    case 0x80008BA4u: goto label_80008BA4;
    case 0x80008BA8u: goto label_80008BA8;
    case 0x80008BACu: goto label_80008BAC;
    case 0x80008BB0u: goto label_80008BB0;
    case 0x80008BB4u: goto label_80008BB4;
    case 0x80008BB8u: goto label_80008BB8;
    case 0x80008BBCu: goto label_80008BBC;
    case 0x80008BC0u: goto label_80008BC0;
    case 0x80008BC4u: goto label_80008BC4;
    case 0x80008BC8u: goto label_80008BC8;
    case 0x80008BCCu: goto label_80008BCC;
    case 0x80008BD0u: goto label_80008BD0;
    case 0x80008BD4u: goto label_80008BD4;
    case 0x80008BD8u: goto label_80008BD8;
    case 0x80008BDCu: goto label_80008BDC;
    case 0x80008BE0u: goto label_80008BE0;
    case 0x80008BE4u: goto label_80008BE4;
    case 0x80008BE8u: goto label_80008BE8;
    case 0x80008BECu: goto label_80008BEC;
    case 0x80008BF0u: goto label_80008BF0;
    case 0x80008BF4u: goto label_80008BF4;
    case 0x80008BF8u: goto label_80008BF8;
    case 0x80008BFCu: goto label_80008BFC;
    case 0x80008C00u: goto label_80008C00;
    case 0x80008C04u: goto label_80008C04;
    case 0x80008C08u: goto label_80008C08;
    case 0x80008C0Cu: goto label_80008C0C;
    case 0x80008C10u: goto label_80008C10;
    case 0x80008C14u: goto label_80008C14;
    case 0x80008C18u: goto label_80008C18;
    case 0x80008C1Cu: goto label_80008C1C;
    case 0x80008C20u: goto label_80008C20;
    case 0x80008C24u: goto label_80008C24;
    case 0x80008C28u: goto label_80008C28;
    case 0x80008C2Cu: goto label_80008C2C;
    case 0x80008C30u: goto label_80008C30;
    case 0x80008C34u: goto label_80008C34;
    case 0x80008C38u: goto label_80008C38;
    case 0x80008C3Cu: goto label_80008C3C;
    case 0x80008C40u: goto label_80008C40;
    case 0x80008C44u: goto label_80008C44;
    case 0x80008C48u: goto label_80008C48;
    case 0x80008C4Cu: goto label_80008C4C;
    case 0x80008C50u: goto label_80008C50;
    case 0x80008C54u: goto label_80008C54;
    case 0x80008C58u: goto label_80008C58;
    case 0x80008C5Cu: goto label_80008C5C;
    case 0x80008C60u: goto label_80008C60;
    case 0x80008C64u: goto label_80008C64;
    case 0x80008C68u: goto label_80008C68;
    case 0x80008C6Cu: goto label_80008C6C;
    case 0x80008C70u: goto label_80008C70;
    case 0x80008C74u: goto label_80008C74;
    case 0x80008C78u: goto label_80008C78;
    case 0x80008C7Cu: goto label_80008C7C;
    case 0x80008C80u: goto label_80008C80;
    case 0x80008C84u: goto label_80008C84;
    case 0x80008C88u: goto label_80008C88;
    case 0x80008C8Cu: goto label_80008C8C;
    case 0x80008C90u: goto label_80008C90;
    case 0x80008C94u: goto label_80008C94;
    case 0x80008C98u: goto label_80008C98;
    case 0x80008C9Cu: goto label_80008C9C;
    case 0x80008CA0u: goto label_80008CA0;
    case 0x80008CA4u: goto label_80008CA4;
    case 0x80008CA8u: goto label_80008CA8;
    case 0x80008CACu: goto label_80008CAC;
    case 0x80008CB0u: goto label_80008CB0;
    case 0x80008CB4u: goto label_80008CB4;
    case 0x80008CB8u: goto label_80008CB8;
    case 0x80008CBCu: goto label_80008CBC;
    case 0x80008CC0u: goto label_80008CC0;
    case 0x80008CC4u: goto label_80008CC4;
    case 0x80008CC8u: goto label_80008CC8;
    case 0x80008CCCu: goto label_80008CCC;
    case 0x80008CD0u: goto label_80008CD0;
    case 0x80008CD4u: goto label_80008CD4;
    case 0x80008CD8u: goto label_80008CD8;
    case 0x80008CDCu: goto label_80008CDC;
    case 0x80008CE0u: goto label_80008CE0;
    case 0x80008CE4u: goto label_80008CE4;
    case 0x80008CE8u: goto label_80008CE8;
    case 0x80008CECu: goto label_80008CEC;
    case 0x80008CF0u: goto label_80008CF0;
    case 0x80008CF4u: goto label_80008CF4;
    case 0x80008CF8u: goto label_80008CF8;
    case 0x80008CFCu: goto label_80008CFC;
    case 0x80008D00u: goto label_80008D00;
    case 0x80008D04u: goto label_80008D04;
    case 0x80008D08u: goto label_80008D08;
    case 0x80008D0Cu: goto label_80008D0C;
    case 0x80008D10u: goto label_80008D10;
    case 0x80008D14u: goto label_80008D14;
    case 0x80008D18u: goto label_80008D18;
    case 0x80008D1Cu: goto label_80008D1C;
    case 0x80008D20u: goto label_80008D20;
    case 0x80008D24u: goto label_80008D24;
    case 0x80008D28u: goto label_80008D28;
    case 0x80008D2Cu: goto label_80008D2C;
    case 0x80008D30u: goto label_80008D30;
    case 0x80008D34u: goto label_80008D34;
    case 0x80008D38u: goto label_80008D38;
    case 0x80008D3Cu: goto label_80008D3C;
    case 0x80008D40u: goto label_80008D40;
    case 0x80008D44u: goto label_80008D44;
    case 0x80008D48u: goto label_80008D48;
    case 0x80008D4Cu: goto label_80008D4C;
    case 0x80008D50u: goto label_80008D50;
    case 0x80008D54u: goto label_80008D54;
    case 0x80008D58u: goto label_80008D58;
    case 0x80008D5Cu: goto label_80008D5C;
    case 0x80008D60u: goto label_80008D60;
    case 0x80008D64u: goto label_80008D64;
    case 0x80008D68u: goto label_80008D68;
    case 0x80008D6Cu: goto label_80008D6C;
    case 0x80008D70u: goto label_80008D70;
    case 0x80008D74u: goto label_80008D74;
    case 0x80008D78u: goto label_80008D78;
    case 0x80008D7Cu: goto label_80008D7C;
    case 0x80008D80u: goto label_80008D80;
    case 0x80008D84u: goto label_80008D84;
    case 0x80008D88u: goto label_80008D88;
    case 0x80008D8Cu: goto label_80008D8C;
    case 0x80008D90u: goto label_80008D90;
    case 0x80008D94u: goto label_80008D94;
    case 0x80008D98u: goto label_80008D98;
    case 0x80008D9Cu: goto label_80008D9C;
    case 0x80008DA0u: goto label_80008DA0;
    case 0x80008DA4u: goto label_80008DA4;
    case 0x80008DA8u: goto label_80008DA8;
    case 0x80008DACu: goto label_80008DAC;
    case 0x80008DB0u: goto label_80008DB0;
    case 0x80008DB4u: goto label_80008DB4;
    case 0x80008DB8u: goto label_80008DB8;
    case 0x80008DBCu: goto label_80008DBC;
    case 0x80008DC0u: goto label_80008DC0;
    case 0x80008DC4u: goto label_80008DC4;
    case 0x80008DC8u: goto label_80008DC8;
    case 0x80008DCCu: goto label_80008DCC;
    case 0x80008DD0u: goto label_80008DD0;
    case 0x80008DD4u: goto label_80008DD4;
    case 0x80008DD8u: goto label_80008DD8;
    case 0x80008DDCu: goto label_80008DDC;
    case 0x80008DE0u: goto label_80008DE0;
    case 0x80008DE4u: goto label_80008DE4;
    case 0x80008DE8u: goto label_80008DE8;
    case 0x80008DECu: goto label_80008DEC;
    case 0x80008DF0u: goto label_80008DF0;
    case 0x80008DF4u: goto label_80008DF4;
    case 0x80008DF8u: goto label_80008DF8;
    case 0x80008DFCu: goto label_80008DFC;
    case 0x80008E00u: goto label_80008E00;
    case 0x80008E04u: goto label_80008E04;
    case 0x80008E08u: goto label_80008E08;
    case 0x80008E0Cu: goto label_80008E0C;
    case 0x80008E10u: goto label_80008E10;
    case 0x80008E14u: goto label_80008E14;
    case 0x80008E18u: goto label_80008E18;
    case 0x80008E1Cu: goto label_80008E1C;
    case 0x80008E20u: goto label_80008E20;
    case 0x80008E24u: goto label_80008E24;
    case 0x80008E28u: goto label_80008E28;
    case 0x80008E2Cu: goto label_80008E2C;
    case 0x80008E30u: goto label_80008E30;
    case 0x80008E34u: goto label_80008E34;
    case 0x80008E38u: goto label_80008E38;
    case 0x80008E3Cu: goto label_80008E3C;
    case 0x80008E40u: goto label_80008E40;
    case 0x80008E44u: goto label_80008E44;
    case 0x80008E48u: goto label_80008E48;
    case 0x80008E4Cu: goto label_80008E4C;
    case 0x80008E50u: goto label_80008E50;
    case 0x80008E54u: goto label_80008E54;
    case 0x80008E58u: goto label_80008E58;
    case 0x80008E5Cu: goto label_80008E5C;
    case 0x80008E60u: goto label_80008E60;
    case 0x80008E64u: goto label_80008E64;
    case 0x80008E68u: goto label_80008E68;
    case 0x80008E6Cu: goto label_80008E6C;
    case 0x80008E70u: goto label_80008E70;
    case 0x80008E74u: goto label_80008E74;
    case 0x80008E78u: goto label_80008E78;
    case 0x80008E7Cu: goto label_80008E7C;
    case 0x80008E80u: goto label_80008E80;
    case 0x80008E84u: goto label_80008E84;
    case 0x80008E88u: goto label_80008E88;
    case 0x80008E8Cu: goto label_80008E8C;
    case 0x80008E90u: goto label_80008E90;
    case 0x80008E94u: goto label_80008E94;
    case 0x80008E98u: goto label_80008E98;
    case 0x80008E9Cu: goto label_80008E9C;
    case 0x80008EA0u: goto label_80008EA0;
    case 0x80008EA4u: goto label_80008EA4;
    case 0x80008EA8u: goto label_80008EA8;
    case 0x80008EACu: goto label_80008EAC;
    case 0x80008EB0u: goto label_80008EB0;
    case 0x80008EB4u: goto label_80008EB4;
    case 0x80008EB8u: goto label_80008EB8;
    case 0x80008EBCu: goto label_80008EBC;
    case 0x80008EC0u: goto label_80008EC0;
    case 0x80008EC4u: goto label_80008EC4;
    case 0x80008EC8u: goto label_80008EC8;
    case 0x80008ECCu: goto label_80008ECC;
    case 0x80008ED0u: goto label_80008ED0;
    case 0x80008ED4u: goto label_80008ED4;
    case 0x80008ED8u: goto label_80008ED8;
    case 0x80008EDCu: goto label_80008EDC;
    case 0x80008EE0u: goto label_80008EE0;
    case 0x80008EE4u: goto label_80008EE4;
    case 0x80008EE8u: goto label_80008EE8;
    case 0x80008EECu: goto label_80008EEC;
    case 0x80008EF0u: goto label_80008EF0;
    case 0x80008EF4u: goto label_80008EF4;
    case 0x80008EF8u: goto label_80008EF8;
    case 0x80008EFCu: goto label_80008EFC;
    case 0x80008F00u: goto label_80008F00;
    case 0x80008F04u: goto label_80008F04;
    case 0x80008F08u: goto label_80008F08;
    case 0x80008F0Cu: goto label_80008F0C;
    case 0x80008F10u: goto label_80008F10;
    case 0x80008F14u: goto label_80008F14;
    case 0x80008F18u: goto label_80008F18;
    case 0x80008F1Cu: goto label_80008F1C;
    case 0x80008F20u: goto label_80008F20;
    case 0x80008F24u: goto label_80008F24;
    case 0x80008F28u: goto label_80008F28;
    case 0x80008F2Cu: goto label_80008F2C;
    case 0x80008F30u: goto label_80008F30;
    case 0x80008F34u: goto label_80008F34;
    case 0x80008F38u: goto label_80008F38;
    case 0x80008F3Cu: goto label_80008F3C;
    case 0x80008F40u: goto label_80008F40;
    case 0x80008F44u: goto label_80008F44;
    case 0x80008F48u: goto label_80008F48;
    case 0x80008F4Cu: goto label_80008F4C;
    case 0x80008F50u: goto label_80008F50;
    case 0x80008F54u: goto label_80008F54;
    case 0x80008F58u: goto label_80008F58;
    case 0x80008F5Cu: goto label_80008F5C;
    case 0x80008F60u: goto label_80008F60;
    case 0x80008F64u: goto label_80008F64;
    case 0x80008F68u: goto label_80008F68;
    case 0x80008F6Cu: goto label_80008F6C;
    case 0x80008F70u: goto label_80008F70;
    case 0x80008F74u: goto label_80008F74;
    case 0x80008F78u: goto label_80008F78;
    case 0x80008F7Cu: goto label_80008F7C;
    case 0x80008F80u: goto label_80008F80;
    case 0x80008F84u: goto label_80008F84;
    case 0x80008F88u: goto label_80008F88;
    case 0x80008F8Cu: goto label_80008F8C;
    case 0x80008F90u: goto label_80008F90;
    case 0x80008F94u: goto label_80008F94;
    case 0x80008F98u: goto label_80008F98;
    case 0x80008F9Cu: goto label_80008F9C;
    case 0x80008FA0u: goto label_80008FA0;
    case 0x80008FA4u: goto label_80008FA4;
    case 0x80008FA8u: goto label_80008FA8;
    case 0x80008FACu: goto label_80008FAC;
    case 0x80008FB0u: goto label_80008FB0;
    case 0x80008FB4u: goto label_80008FB4;
    case 0x80008FB8u: goto label_80008FB8;
    case 0x80008FBCu: goto label_80008FBC;
    case 0x80008FC0u: goto label_80008FC0;
    case 0x80008FC4u: goto label_80008FC4;
    case 0x80008FC8u: goto label_80008FC8;
    case 0x80008FCCu: goto label_80008FCC;
    case 0x80008FD0u: goto label_80008FD0;
    case 0x80008FD4u: goto label_80008FD4;
    case 0x80008FD8u: goto label_80008FD8;
    case 0x80008FDCu: goto label_80008FDC;
    case 0x80008FE0u: goto label_80008FE0;
    case 0x80008FE4u: goto label_80008FE4;
    case 0x80008FE8u: goto label_80008FE8;
    case 0x80008FECu: goto label_80008FEC;
    case 0x80008FF0u: goto label_80008FF0;
    case 0x80008FF4u: goto label_80008FF4;
    case 0x80008FF8u: goto label_80008FF8;
    case 0x80008FFCu: goto label_80008FFC;
    case 0x80009000u: goto label_80009000;
    case 0x80009004u: goto label_80009004;
    case 0x80009008u: goto label_80009008;
    case 0x8000900Cu: goto label_8000900C;
    case 0x80009010u: goto label_80009010;
    case 0x80009014u: goto label_80009014;
    case 0x80009018u: goto label_80009018;
    case 0x8000901Cu: goto label_8000901C;
    case 0x80009020u: goto label_80009020;
    case 0x80009024u: goto label_80009024;
    case 0x80009028u: goto label_80009028;
    case 0x8000902Cu: goto label_8000902C;
    case 0x80009030u: goto label_80009030;
    case 0x80009034u: goto label_80009034;
    case 0x80009038u: goto label_80009038;
    case 0x8000903Cu: goto label_8000903C;
    case 0x80009040u: goto label_80009040;
    case 0x80009044u: goto label_80009044;
    case 0x80009048u: goto label_80009048;
    case 0x8000904Cu: goto label_8000904C;
    case 0x80009050u: goto label_80009050;
    case 0x80009054u: goto label_80009054;
    case 0x80009058u: goto label_80009058;
    case 0x8000905Cu: goto label_8000905C;
    case 0x80009060u: goto label_80009060;
    case 0x80009064u: goto label_80009064;
    case 0x80009068u: goto label_80009068;
    case 0x8000906Cu: goto label_8000906C;
    case 0x80009070u: goto label_80009070;
    case 0x80009074u: goto label_80009074;
    case 0x80009078u: goto label_80009078;
    case 0x8000907Cu: goto label_8000907C;
    case 0x80009080u: goto label_80009080;
    case 0x80009084u: goto label_80009084;
    case 0x80009088u: goto label_80009088;
    case 0x8000908Cu: goto label_8000908C;
    case 0x80009090u: goto label_80009090;
    case 0x80009094u: goto label_80009094;
    case 0x80009098u: goto label_80009098;
    case 0x8000909Cu: goto label_8000909C;
    case 0x800090A0u: goto label_800090A0;
    case 0x800090A4u: goto label_800090A4;
    case 0x800090A8u: goto label_800090A8;
    case 0x800090ACu: goto label_800090AC;
    case 0x800090B0u: goto label_800090B0;
    case 0x800090B4u: goto label_800090B4;
    case 0x800090B8u: goto label_800090B8;
    case 0x800090BCu: goto label_800090BC;
    case 0x800090C0u: goto label_800090C0;
    case 0x800090C4u: goto label_800090C4;
    case 0x800090C8u: goto label_800090C8;
    case 0x800090CCu: goto label_800090CC;
    case 0x800090D0u: goto label_800090D0;
    case 0x800090D4u: goto label_800090D4;
    case 0x800090D8u: goto label_800090D8;
    case 0x800090DCu: goto label_800090DC;
    case 0x800090E0u: goto label_800090E0;
    case 0x800090E4u: goto label_800090E4;
    case 0x800090E8u: goto label_800090E8;
    case 0x800090ECu: goto label_800090EC;
    case 0x800090F0u: goto label_800090F0;
    case 0x800090F4u: goto label_800090F4;
    case 0x800090F8u: goto label_800090F8;
    case 0x800090FCu: goto label_800090FC;
    case 0x80009100u: goto label_80009100;
    case 0x80009104u: goto label_80009104;
    case 0x80009108u: goto label_80009108;
    case 0x8000910Cu: goto label_8000910C;
    case 0x80009110u: goto label_80009110;
    case 0x80009114u: goto label_80009114;
    case 0x80009118u: goto label_80009118;
    case 0x8000911Cu: goto label_8000911C;
    case 0x80009120u: goto label_80009120;
    case 0x80009124u: goto label_80009124;
    case 0x80009128u: goto label_80009128;
    case 0x8000912Cu: goto label_8000912C;
    case 0x80009130u: goto label_80009130;
    case 0x80009134u: goto label_80009134;
    case 0x80009138u: goto label_80009138;
    case 0x8000913Cu: goto label_8000913C;
    case 0x80009140u: goto label_80009140;
    case 0x80009144u: goto label_80009144;
    case 0x80009148u: goto label_80009148;
    case 0x8000914Cu: goto label_8000914C;
    case 0x80009150u: goto label_80009150;
    case 0x80009154u: goto label_80009154;
    case 0x80009158u: goto label_80009158;
    case 0x8000915Cu: goto label_8000915C;
    case 0x80009160u: goto label_80009160;
    case 0x80009164u: goto label_80009164;
    case 0x80009168u: goto label_80009168;
    case 0x8000916Cu: goto label_8000916C;
    case 0x80009170u: goto label_80009170;
    case 0x80009174u: goto label_80009174;
    case 0x80009178u: goto label_80009178;
    case 0x8000917Cu: goto label_8000917C;
    case 0x80009180u: goto label_80009180;
    case 0x80009184u: goto label_80009184;
    case 0x80009188u: goto label_80009188;
    case 0x8000918Cu: goto label_8000918C;
    case 0x80009190u: goto label_80009190;
    case 0x80009194u: goto label_80009194;
    case 0x80009198u: goto label_80009198;
    case 0x8000919Cu: goto label_8000919C;
    case 0x800091A0u: goto label_800091A0;
    case 0x800091A4u: goto label_800091A4;
    case 0x800091A8u: goto label_800091A8;
    case 0x800091ACu: goto label_800091AC;
    case 0x800091B0u: goto label_800091B0;
    case 0x800091B4u: goto label_800091B4;
    case 0x800091B8u: goto label_800091B8;
    case 0x800091BCu: goto label_800091BC;
    case 0x800091C0u: goto label_800091C0;
    case 0x800091C4u: goto label_800091C4;
    case 0x800091C8u: goto label_800091C8;
    case 0x800091CCu: goto label_800091CC;
    case 0x800091D0u: goto label_800091D0;
    case 0x800091D4u: goto label_800091D4;
    case 0x800091D8u: goto label_800091D8;
    case 0x800091DCu: goto label_800091DC;
    case 0x800091E0u: goto label_800091E0;
    case 0x800091E4u: goto label_800091E4;
    case 0x800091E8u: goto label_800091E8;
    case 0x800091ECu: goto label_800091EC;
    case 0x800091F0u: goto label_800091F0;
    case 0x800091F4u: goto label_800091F4;
    case 0x800091F8u: goto label_800091F8;
    case 0x800091FCu: goto label_800091FC;
    case 0x80009200u: goto label_80009200;
    case 0x80009204u: goto label_80009204;
    case 0x80009208u: goto label_80009208;
    case 0x8000920Cu: goto label_8000920C;
    case 0x80009210u: goto label_80009210;
    case 0x80009214u: goto label_80009214;
    case 0x80009218u: goto label_80009218;
    case 0x8000921Cu: goto label_8000921C;
    case 0x80009220u: goto label_80009220;
    case 0x80009224u: goto label_80009224;
    case 0x80009228u: goto label_80009228;
    case 0x8000922Cu: goto label_8000922C;
    case 0x80009230u: goto label_80009230;
    case 0x80009234u: goto label_80009234;
    case 0x80009238u: goto label_80009238;
    case 0x8000923Cu: goto label_8000923C;
    case 0x80009240u: goto label_80009240;
    case 0x80009244u: goto label_80009244;
    case 0x80009248u: goto label_80009248;
    case 0x8000924Cu: goto label_8000924C;
    case 0x80009250u: goto label_80009250;
    case 0x80009254u: goto label_80009254;
    case 0x80009258u: goto label_80009258;
    case 0x8000925Cu: goto label_8000925C;
    case 0x80009260u: goto label_80009260;
    case 0x80009264u: goto label_80009264;
    case 0x80009268u: goto label_80009268;
    case 0x8000926Cu: goto label_8000926C;
    case 0x80009270u: goto label_80009270;
    case 0x80009274u: goto label_80009274;
    case 0x80009278u: goto label_80009278;
    case 0x8000927Cu: goto label_8000927C;
    case 0x80009280u: goto label_80009280;
    case 0x80009284u: goto label_80009284;
    case 0x80009288u: goto label_80009288;
    case 0x8000928Cu: goto label_8000928C;
    case 0x80009290u: goto label_80009290;
    case 0x80009294u: goto label_80009294;
    case 0x80009298u: goto label_80009298;
    case 0x8000929Cu: goto label_8000929C;
    case 0x800092A0u: goto label_800092A0;
    case 0x800092A4u: goto label_800092A4;
    case 0x800092A8u: goto label_800092A8;
    case 0x800092ACu: goto label_800092AC;
    case 0x800092B0u: goto label_800092B0;
    case 0x800092B4u: goto label_800092B4;
    case 0x800092B8u: goto label_800092B8;
    case 0x800092BCu: goto label_800092BC;
    case 0x800092C0u: goto label_800092C0;
    case 0x800092C4u: goto label_800092C4;
    case 0x800092C8u: goto label_800092C8;
    case 0x800092CCu: goto label_800092CC;
    case 0x800092D0u: goto label_800092D0;
    case 0x800092D4u: goto label_800092D4;
    case 0x800092D8u: goto label_800092D8;
    case 0x800092DCu: goto label_800092DC;
    case 0x800092E0u: goto label_800092E0;
    case 0x800092E4u: goto label_800092E4;
    case 0x800092E8u: goto label_800092E8;
    case 0x800092ECu: goto label_800092EC;
    case 0x800092F0u: goto label_800092F0;
    case 0x800092F4u: goto label_800092F4;
    case 0x800092F8u: goto label_800092F8;
    case 0x800092FCu: goto label_800092FC;
    case 0x80009300u: goto label_80009300;
    case 0x80009304u: goto label_80009304;
    case 0x80009308u: goto label_80009308;
    case 0x8000930Cu: goto label_8000930C;
    case 0x80009310u: goto label_80009310;
    case 0x80009314u: goto label_80009314;
    case 0x80009318u: goto label_80009318;
    case 0x8000931Cu: goto label_8000931C;
    case 0x80009320u: goto label_80009320;
    case 0x80009324u: goto label_80009324;
    case 0x80009328u: goto label_80009328;
    case 0x8000932Cu: goto label_8000932C;
    case 0x80009330u: goto label_80009330;
    case 0x80009334u: goto label_80009334;
    case 0x80009338u: goto label_80009338;
    case 0x8000933Cu: goto label_8000933C;
    case 0x80009340u: goto label_80009340;
    case 0x80009344u: goto label_80009344;
    case 0x80009348u: goto label_80009348;
    case 0x8000934Cu: goto label_8000934C;
    case 0x80009350u: goto label_80009350;
    case 0x80009354u: goto label_80009354;
    case 0x80009358u: goto label_80009358;
    case 0x8000935Cu: goto label_8000935C;
    case 0x80009360u: goto label_80009360;
    case 0x80009364u: goto label_80009364;
    case 0x80009368u: goto label_80009368;
    case 0x8000936Cu: goto label_8000936C;
    case 0x80009370u: goto label_80009370;
    case 0x80009374u: goto label_80009374;
    case 0x80009378u: goto label_80009378;
    case 0x8000937Cu: goto label_8000937C;
    case 0x80009380u: goto label_80009380;
    case 0x80009384u: goto label_80009384;
    case 0x80009388u: goto label_80009388;
    case 0x8000938Cu: goto label_8000938C;
    case 0x80009390u: goto label_80009390;
    case 0x80009394u: goto label_80009394;
    case 0x80009398u: goto label_80009398;
    case 0x8000939Cu: goto label_8000939C;
    case 0x800093A0u: goto label_800093A0;
    case 0x800093A4u: goto label_800093A4;
    case 0x800093A8u: goto label_800093A8;
    case 0x800093ACu: goto label_800093AC;
    case 0x800093B0u: goto label_800093B0;
    case 0x800093B4u: goto label_800093B4;
    case 0x800093B8u: goto label_800093B8;
    case 0x800093BCu: goto label_800093BC;
    case 0x800093C0u: goto label_800093C0;
    case 0x800093C4u: goto label_800093C4;
    case 0x800093C8u: goto label_800093C8;
    case 0x800093CCu: goto label_800093CC;
    case 0x800093D0u: goto label_800093D0;
    case 0x800093D4u: goto label_800093D4;
    case 0x800093D8u: goto label_800093D8;
    case 0x800093DCu: goto label_800093DC;
    case 0x800093E0u: goto label_800093E0;
    case 0x800093E4u: goto label_800093E4;
    case 0x800093E8u: goto label_800093E8;
    case 0x800093ECu: goto label_800093EC;
    case 0x800093F0u: goto label_800093F0;
    case 0x800093F4u: goto label_800093F4;
    case 0x800093F8u: goto label_800093F8;
    case 0x800093FCu: goto label_800093FC;
    case 0x80009400u: goto label_80009400;
    case 0x80009404u: goto label_80009404;
    case 0x80009408u: goto label_80009408;
    case 0x8000940Cu: goto label_8000940C;
    case 0x80009410u: goto label_80009410;
    case 0x80009414u: goto label_80009414;
    case 0x80009418u: goto label_80009418;
    case 0x8000941Cu: goto label_8000941C;
    case 0x80009420u: goto label_80009420;
    case 0x80009424u: goto label_80009424;
    case 0x80009428u: goto label_80009428;
    case 0x8000942Cu: goto label_8000942C;
    case 0x80009430u: goto label_80009430;
    case 0x80009434u: goto label_80009434;
    case 0x80009438u: goto label_80009438;
    case 0x8000943Cu: goto label_8000943C;
    case 0x80009440u: goto label_80009440;
    case 0x80009444u: goto label_80009444;
    case 0x80009448u: goto label_80009448;
    case 0x8000944Cu: goto label_8000944C;
    case 0x80009450u: goto label_80009450;
    case 0x80009454u: goto label_80009454;
    case 0x80009458u: goto label_80009458;
    case 0x8000945Cu: goto label_8000945C;
    case 0x80009460u: goto label_80009460;
    case 0x80009464u: goto label_80009464;
    case 0x80009468u: goto label_80009468;
    case 0x8000946Cu: goto label_8000946C;
    case 0x80009470u: goto label_80009470;
    case 0x80009474u: goto label_80009474;
    case 0x80009478u: goto label_80009478;
    case 0x8000947Cu: goto label_8000947C;
    case 0x80009480u: goto label_80009480;
    case 0x80009484u: goto label_80009484;
    case 0x80009488u: goto label_80009488;
    case 0x8000948Cu: goto label_8000948C;
    case 0x80009490u: goto label_80009490;
    case 0x80009494u: goto label_80009494;
    case 0x80009498u: goto label_80009498;
    case 0x8000949Cu: goto label_8000949C;
    case 0x800094A0u: goto label_800094A0;
    case 0x800094A4u: goto label_800094A4;
    case 0x800094A8u: goto label_800094A8;
    case 0x800094ACu: goto label_800094AC;
    case 0x800094B0u: goto label_800094B0;
    case 0x800094B4u: goto label_800094B4;
    case 0x800094B8u: goto label_800094B8;
    case 0x800094BCu: goto label_800094BC;
    case 0x800094C0u: goto label_800094C0;
    case 0x800094C4u: goto label_800094C4;
    case 0x800094C8u: goto label_800094C8;
    case 0x800094CCu: goto label_800094CC;
    case 0x800094D0u: goto label_800094D0;
    case 0x800094D4u: goto label_800094D4;
    case 0x800094D8u: goto label_800094D8;
    case 0x800094DCu: goto label_800094DC;
    case 0x800094E0u: goto label_800094E0;
    case 0x800094E4u: goto label_800094E4;
    case 0x800094E8u: goto label_800094E8;
    case 0x800094ECu: goto label_800094EC;
    case 0x800094F0u: goto label_800094F0;
    case 0x800094F4u: goto label_800094F4;
    case 0x800094F8u: goto label_800094F8;
    case 0x800094FCu: goto label_800094FC;
    case 0x80009500u: goto label_80009500;
    case 0x80009504u: goto label_80009504;
    case 0x80009508u: goto label_80009508;
    case 0x8000950Cu: goto label_8000950C;
    case 0x80009510u: goto label_80009510;
    case 0x80009514u: goto label_80009514;
    case 0x80009518u: goto label_80009518;
    case 0x8000951Cu: goto label_8000951C;
    case 0x80009520u: goto label_80009520;
    case 0x80009524u: goto label_80009524;
    case 0x80009528u: goto label_80009528;
    case 0x8000952Cu: goto label_8000952C;
    case 0x80009530u: goto label_80009530;
    case 0x80009534u: goto label_80009534;
    case 0x80009538u: goto label_80009538;
    case 0x8000953Cu: goto label_8000953C;
    case 0x80009540u: goto label_80009540;
    case 0x80009544u: goto label_80009544;
    case 0x80009548u: goto label_80009548;
    case 0x8000954Cu: goto label_8000954C;
    case 0x80009550u: goto label_80009550;
    case 0x80009554u: goto label_80009554;
    case 0x80009558u: goto label_80009558;
    case 0x8000955Cu: goto label_8000955C;
    case 0x80009560u: goto label_80009560;
    case 0x80009564u: goto label_80009564;
    case 0x80009568u: goto label_80009568;
    case 0x8000956Cu: goto label_8000956C;
    case 0x80009570u: goto label_80009570;
    case 0x80009574u: goto label_80009574;
    case 0x80009578u: goto label_80009578;
    case 0x8000957Cu: goto label_8000957C;
    case 0x80009580u: goto label_80009580;
    case 0x80009584u: goto label_80009584;
    case 0x80009588u: goto label_80009588;
    case 0x8000958Cu: goto label_8000958C;
    case 0x80009590u: goto label_80009590;
    case 0x80009594u: goto label_80009594;
    case 0x80009598u: goto label_80009598;
    case 0x8000959Cu: goto label_8000959C;
    case 0x800095A0u: goto label_800095A0;
    case 0x800095A4u: goto label_800095A4;
    case 0x800095A8u: goto label_800095A8;
    case 0x800095ACu: goto label_800095AC;
    case 0x800095B0u: goto label_800095B0;
    case 0x800095B4u: goto label_800095B4;
    case 0x800095B8u: goto label_800095B8;
    case 0x800095BCu: goto label_800095BC;
    case 0x800095C0u: goto label_800095C0;
    case 0x800095C4u: goto label_800095C4;
    case 0x800095C8u: goto label_800095C8;
    case 0x800095CCu: goto label_800095CC;
    case 0x800095D0u: goto label_800095D0;
    case 0x800095D4u: goto label_800095D4;
    case 0x800095D8u: goto label_800095D8;
    case 0x800095DCu: goto label_800095DC;
    case 0x800095E0u: goto label_800095E0;
    case 0x800095E4u: goto label_800095E4;
    case 0x800095E8u: goto label_800095E8;
    case 0x800095ECu: goto label_800095EC;
    case 0x800095F0u: goto label_800095F0;
    case 0x800095F4u: goto label_800095F4;
    case 0x800095F8u: goto label_800095F8;
    case 0x800095FCu: goto label_800095FC;
    case 0x80009600u: goto label_80009600;
    case 0x80009604u: goto label_80009604;
    case 0x80009608u: goto label_80009608;
    case 0x8000960Cu: goto label_8000960C;
    case 0x80009610u: goto label_80009610;
    case 0x80009614u: goto label_80009614;
    case 0x80009618u: goto label_80009618;
    case 0x8000961Cu: goto label_8000961C;
    case 0x80009620u: goto label_80009620;
    case 0x80009624u: goto label_80009624;
    case 0x80009628u: goto label_80009628;
    case 0x8000962Cu: goto label_8000962C;
    case 0x80009630u: goto label_80009630;
    case 0x80009634u: goto label_80009634;
    case 0x80009638u: goto label_80009638;
    case 0x8000963Cu: goto label_8000963C;
    case 0x80009640u: goto label_80009640;
    case 0x80009644u: goto label_80009644;
    case 0x80009648u: goto label_80009648;
    case 0x8000964Cu: goto label_8000964C;
    case 0x80009650u: goto label_80009650;
    case 0x80009654u: goto label_80009654;
    case 0x80009658u: goto label_80009658;
    case 0x8000965Cu: goto label_8000965C;
    case 0x80009660u: goto label_80009660;
    case 0x80009664u: goto label_80009664;
    case 0x80009668u: goto label_80009668;
    case 0x8000966Cu: goto label_8000966C;
    case 0x80009670u: goto label_80009670;
    case 0x80009674u: goto label_80009674;
    case 0x80009678u: goto label_80009678;
    case 0x8000967Cu: goto label_8000967C;
    case 0x80009680u: goto label_80009680;
    case 0x80009684u: goto label_80009684;
    case 0x80009688u: goto label_80009688;
    case 0x8000968Cu: goto label_8000968C;
    case 0x80009690u: goto label_80009690;
    case 0x80009694u: goto label_80009694;
    case 0x80009698u: goto label_80009698;
    case 0x8000969Cu: goto label_8000969C;
    case 0x800096A0u: goto label_800096A0;
    case 0x800096A4u: goto label_800096A4;
    case 0x800096A8u: goto label_800096A8;
    case 0x800096ACu: goto label_800096AC;
    case 0x800096B0u: goto label_800096B0;
    case 0x800096B4u: goto label_800096B4;
    case 0x800096B8u: goto label_800096B8;
    case 0x800096BCu: goto label_800096BC;
    case 0x800096C0u: goto label_800096C0;
    case 0x800096C4u: goto label_800096C4;
    case 0x800096C8u: goto label_800096C8;
    case 0x800096CCu: goto label_800096CC;
    case 0x800096D0u: goto label_800096D0;
    case 0x800096D4u: goto label_800096D4;
    case 0x800096D8u: goto label_800096D8;
    case 0x800096DCu: goto label_800096DC;
    case 0x800096E0u: goto label_800096E0;
    case 0x800096E4u: goto label_800096E4;
    case 0x800096E8u: goto label_800096E8;
    case 0x800096ECu: goto label_800096EC;
    case 0x800096F0u: goto label_800096F0;
    case 0x800096F4u: goto label_800096F4;
    case 0x800096F8u: goto label_800096F8;
    case 0x800096FCu: goto label_800096FC;
    case 0x80009700u: goto label_80009700;
    case 0x80009704u: goto label_80009704;
    case 0x80009708u: goto label_80009708;
    case 0x8000970Cu: goto label_8000970C;
    case 0x80009710u: goto label_80009710;
    case 0x80009714u: goto label_80009714;
    case 0x80009718u: goto label_80009718;
    case 0x8000971Cu: goto label_8000971C;
    case 0x80009720u: goto label_80009720;
    case 0x80009724u: goto label_80009724;
    case 0x80009728u: goto label_80009728;
    case 0x8000972Cu: goto label_8000972C;
    case 0x80009730u: goto label_80009730;
    case 0x80009734u: goto label_80009734;
    case 0x80009738u: goto label_80009738;
    case 0x8000973Cu: goto label_8000973C;
    case 0x80009740u: goto label_80009740;
    case 0x80009744u: goto label_80009744;
    case 0x80009748u: goto label_80009748;
    case 0x8000974Cu: goto label_8000974C;
    case 0x80009750u: goto label_80009750;
    case 0x80009754u: goto label_80009754;
    case 0x80009758u: goto label_80009758;
    case 0x8000975Cu: goto label_8000975C;
    case 0x80009760u: goto label_80009760;
    case 0x80009764u: goto label_80009764;
    case 0x80009768u: goto label_80009768;
    case 0x8000976Cu: goto label_8000976C;
    case 0x80009770u: goto label_80009770;
    case 0x80009774u: goto label_80009774;
    case 0x80009778u: goto label_80009778;
    case 0x8000977Cu: goto label_8000977C;
    case 0x80009780u: goto label_80009780;
    case 0x80009784u: goto label_80009784;
    case 0x80009788u: goto label_80009788;
    case 0x8000978Cu: goto label_8000978C;
    case 0x80009790u: goto label_80009790;
    case 0x80009794u: goto label_80009794;
    case 0x80009798u: goto label_80009798;
    case 0x8000979Cu: goto label_8000979C;
    case 0x800097A0u: goto label_800097A0;
    case 0x800097A4u: goto label_800097A4;
    case 0x800097A8u: goto label_800097A8;
    case 0x800097ACu: goto label_800097AC;
    case 0x800097B0u: goto label_800097B0;
    case 0x800097B4u: goto label_800097B4;
    case 0x800097B8u: goto label_800097B8;
    case 0x800097BCu: goto label_800097BC;
    case 0x800097C0u: goto label_800097C0;
    case 0x800097C4u: goto label_800097C4;
    case 0x800097C8u: goto label_800097C8;
    case 0x800097CCu: goto label_800097CC;
    case 0x800097D0u: goto label_800097D0;
    case 0x800097D4u: goto label_800097D4;
    case 0x800097D8u: goto label_800097D8;
    case 0x800097DCu: goto label_800097DC;
    case 0x800097E0u: goto label_800097E0;
    case 0x800097E4u: goto label_800097E4;
    case 0x800097E8u: goto label_800097E8;
    case 0x800097ECu: goto label_800097EC;
    case 0x800097F0u: goto label_800097F0;
    case 0x800097F4u: goto label_800097F4;
    case 0x800097F8u: goto label_800097F8;
    case 0x800097FCu: goto label_800097FC;
    case 0x80009800u: goto label_80009800;
    case 0x80009804u: goto label_80009804;
    case 0x80009808u: goto label_80009808;
    case 0x8000980Cu: goto label_8000980C;
    case 0x80009810u: goto label_80009810;
    case 0x80009814u: goto label_80009814;
    case 0x80009818u: goto label_80009818;
    case 0x8000981Cu: goto label_8000981C;
    case 0x80009820u: goto label_80009820;
    case 0x80009824u: goto label_80009824;
    case 0x80009828u: goto label_80009828;
    case 0x8000982Cu: goto label_8000982C;
    case 0x80009830u: goto label_80009830;
    case 0x80009834u: goto label_80009834;
    case 0x80009838u: goto label_80009838;
    case 0x8000983Cu: goto label_8000983C;
    case 0x80009840u: goto label_80009840;
    case 0x80009844u: goto label_80009844;
    case 0x80009848u: goto label_80009848;
    case 0x8000984Cu: goto label_8000984C;
    case 0x80009850u: goto label_80009850;
    case 0x80009854u: goto label_80009854;
    case 0x80009858u: goto label_80009858;
    case 0x8000985Cu: goto label_8000985C;
    case 0x80009860u: goto label_80009860;
    case 0x80009864u: goto label_80009864;
    case 0x80009868u: goto label_80009868;
    case 0x8000986Cu: goto label_8000986C;
    case 0x80009870u: goto label_80009870;
    case 0x80009874u: goto label_80009874;
    case 0x80009878u: goto label_80009878;
    case 0x8000987Cu: goto label_8000987C;
    case 0x80009880u: goto label_80009880;
    case 0x80009884u: goto label_80009884;
    case 0x80009888u: goto label_80009888;
    case 0x8000988Cu: goto label_8000988C;
    case 0x80009890u: goto label_80009890;
    case 0x80009894u: goto label_80009894;
    case 0x80009898u: goto label_80009898;
    case 0x8000989Cu: goto label_8000989C;
    case 0x800098A0u: goto label_800098A0;
    case 0x800098A4u: goto label_800098A4;
    case 0x800098A8u: goto label_800098A8;
    case 0x800098ACu: goto label_800098AC;
    case 0x800098B0u: goto label_800098B0;
    case 0x800098B4u: goto label_800098B4;
    case 0x800098B8u: goto label_800098B8;
    case 0x800098BCu: goto label_800098BC;
    case 0x800098C0u: goto label_800098C0;
    case 0x800098C4u: goto label_800098C4;
    case 0x800098C8u: goto label_800098C8;
    case 0x800098CCu: goto label_800098CC;
    case 0x800098D0u: goto label_800098D0;
    case 0x800098D4u: goto label_800098D4;
    case 0x800098D8u: goto label_800098D8;
    case 0x800098DCu: goto label_800098DC;
    case 0x800098E0u: goto label_800098E0;
    case 0x800098E4u: goto label_800098E4;
    case 0x800098E8u: goto label_800098E8;
    case 0x800098ECu: goto label_800098EC;
    case 0x800098F0u: goto label_800098F0;
    case 0x800098F4u: goto label_800098F4;
    case 0x800098F8u: goto label_800098F8;
    case 0x800098FCu: goto label_800098FC;
    case 0x80009900u: goto label_80009900;
    case 0x80009904u: goto label_80009904;
    case 0x80009908u: goto label_80009908;
    case 0x8000990Cu: goto label_8000990C;
    case 0x80009910u: goto label_80009910;
    case 0x80009914u: goto label_80009914;
    case 0x80009918u: goto label_80009918;
    case 0x8000991Cu: goto label_8000991C;
    case 0x80009920u: goto label_80009920;
    case 0x80009924u: goto label_80009924;
    case 0x80009928u: goto label_80009928;
    case 0x8000992Cu: goto label_8000992C;
    case 0x80009930u: goto label_80009930;
    case 0x80009934u: goto label_80009934;
    case 0x80009938u: goto label_80009938;
    case 0x8000993Cu: goto label_8000993C;
    case 0x80009940u: goto label_80009940;
    case 0x80009944u: goto label_80009944;
    case 0x80009948u: goto label_80009948;
    case 0x8000994Cu: goto label_8000994C;
    case 0x80009950u: goto label_80009950;
    case 0x80009954u: goto label_80009954;
    case 0x80009958u: goto label_80009958;
    case 0x8000995Cu: goto label_8000995C;
    case 0x80009960u: goto label_80009960;
    case 0x80009964u: goto label_80009964;
    case 0x80009968u: goto label_80009968;
    case 0x8000996Cu: goto label_8000996C;
    case 0x80009970u: goto label_80009970;
    case 0x80009974u: goto label_80009974;
    case 0x80009978u: goto label_80009978;
    case 0x8000997Cu: goto label_8000997C;
    case 0x80009980u: goto label_80009980;
    case 0x80009984u: goto label_80009984;
    case 0x80009988u: goto label_80009988;
    case 0x8000998Cu: goto label_8000998C;
    case 0x80009990u: goto label_80009990;
    case 0x80009994u: goto label_80009994;
    case 0x80009998u: goto label_80009998;
    case 0x8000999Cu: goto label_8000999C;
    case 0x800099A0u: goto label_800099A0;
    case 0x800099A4u: goto label_800099A4;
    case 0x800099A8u: goto label_800099A8;
    case 0x800099ACu: goto label_800099AC;
    case 0x800099B0u: goto label_800099B0;
    case 0x800099B4u: goto label_800099B4;
    case 0x800099B8u: goto label_800099B8;
    case 0x800099BCu: goto label_800099BC;
    case 0x800099C0u: goto label_800099C0;
    case 0x800099C4u: goto label_800099C4;
    case 0x800099C8u: goto label_800099C8;
    case 0x800099CCu: goto label_800099CC;
    case 0x800099D0u: goto label_800099D0;
    case 0x800099D4u: goto label_800099D4;
    case 0x800099D8u: goto label_800099D8;
    case 0x800099DCu: goto label_800099DC;
    case 0x800099E0u: goto label_800099E0;
    case 0x800099E4u: goto label_800099E4;
    case 0x800099E8u: goto label_800099E8;
    case 0x800099ECu: goto label_800099EC;
    case 0x800099F0u: goto label_800099F0;
    case 0x800099F4u: goto label_800099F4;
    case 0x800099F8u: goto label_800099F8;
    case 0x800099FCu: goto label_800099FC;
    case 0x80009A00u: goto label_80009A00;
    case 0x80009A04u: goto label_80009A04;
    case 0x80009A08u: goto label_80009A08;
    case 0x80009A0Cu: goto label_80009A0C;
    case 0x80009A10u: goto label_80009A10;
    case 0x80009A14u: goto label_80009A14;
    case 0x80009A18u: goto label_80009A18;
    case 0x80009A1Cu: goto label_80009A1C;
    case 0x80009A20u: goto label_80009A20;
    case 0x80009A24u: goto label_80009A24;
    case 0x80009A28u: goto label_80009A28;
    case 0x80009A2Cu: goto label_80009A2C;
    case 0x80009A30u: goto label_80009A30;
    case 0x80009A34u: goto label_80009A34;
    case 0x80009A38u: goto label_80009A38;
    case 0x80009A3Cu: goto label_80009A3C;
    case 0x80009A40u: goto label_80009A40;
    case 0x80009A44u: goto label_80009A44;
    case 0x80009A48u: goto label_80009A48;
    case 0x80009A4Cu: goto label_80009A4C;
    case 0x80009A50u: goto label_80009A50;
    case 0x80009A54u: goto label_80009A54;
    case 0x80009A58u: goto label_80009A58;
    case 0x80009A5Cu: goto label_80009A5C;
    case 0x80009A60u: goto label_80009A60;
    case 0x80009A64u: goto label_80009A64;
    case 0x80009A68u: goto label_80009A68;
    case 0x80009A6Cu: goto label_80009A6C;
    case 0x80009A70u: goto label_80009A70;
    case 0x80009A74u: goto label_80009A74;
    case 0x80009A78u: goto label_80009A78;
    case 0x80009A7Cu: goto label_80009A7C;
    case 0x80009A80u: goto label_80009A80;
    case 0x80009A84u: goto label_80009A84;
    case 0x80009A88u: goto label_80009A88;
    case 0x80009A8Cu: goto label_80009A8C;
    case 0x80009A90u: goto label_80009A90;
    case 0x80009A94u: goto label_80009A94;
    case 0x80009A98u: goto label_80009A98;
    case 0x80009A9Cu: goto label_80009A9C;
    case 0x80009AA0u: goto label_80009AA0;
    case 0x80009AA4u: goto label_80009AA4;
    case 0x80009AA8u: goto label_80009AA8;
    case 0x80009AACu: goto label_80009AAC;
    case 0x80009AB0u: goto label_80009AB0;
    case 0x80009AB4u: goto label_80009AB4;
    case 0x80009AB8u: goto label_80009AB8;
    case 0x80009ABCu: goto label_80009ABC;
    case 0x80009AC0u: goto label_80009AC0;
    case 0x80009AC4u: goto label_80009AC4;
    case 0x80009AC8u: goto label_80009AC8;
    case 0x80009ACCu: goto label_80009ACC;
    case 0x80009AD0u: goto label_80009AD0;
    case 0x80009AD4u: goto label_80009AD4;
    case 0x80009AD8u: goto label_80009AD8;
    case 0x80009ADCu: goto label_80009ADC;
    case 0x80009AE0u: goto label_80009AE0;
    case 0x80009AE4u: goto label_80009AE4;
    case 0x80009AE8u: goto label_80009AE8;
    case 0x80009AECu: goto label_80009AEC;
    case 0x80009AF0u: goto label_80009AF0;
    case 0x80009AF4u: goto label_80009AF4;
    case 0x80009AF8u: goto label_80009AF8;
    case 0x80009AFCu: goto label_80009AFC;
    case 0x80009B00u: goto label_80009B00;
    case 0x80009B04u: goto label_80009B04;
    case 0x80009B08u: goto label_80009B08;
    case 0x80009B0Cu: goto label_80009B0C;
    case 0x80009B10u: goto label_80009B10;
    case 0x80009B14u: goto label_80009B14;
    case 0x80009B18u: goto label_80009B18;
    case 0x80009B1Cu: goto label_80009B1C;
    case 0x80009B20u: goto label_80009B20;
    case 0x80009B24u: goto label_80009B24;
    case 0x80009B28u: goto label_80009B28;
    case 0x80009B2Cu: goto label_80009B2C;
    case 0x80009B30u: goto label_80009B30;
    case 0x80009B34u: goto label_80009B34;
    case 0x80009B38u: goto label_80009B38;
    case 0x80009B3Cu: goto label_80009B3C;
    case 0x80009B40u: goto label_80009B40;
    case 0x80009B44u: goto label_80009B44;
    case 0x80009B48u: goto label_80009B48;
    case 0x80009B4Cu: goto label_80009B4C;
    case 0x80009B50u: goto label_80009B50;
    case 0x80009B54u: goto label_80009B54;
    case 0x80009B58u: goto label_80009B58;
    case 0x80009B5Cu: goto label_80009B5C;
    case 0x80009B60u: goto label_80009B60;
    case 0x80009B64u: goto label_80009B64;
    case 0x80009B68u: goto label_80009B68;
    case 0x80009B6Cu: goto label_80009B6C;
    case 0x80009B70u: goto label_80009B70;
    case 0x80009B74u: goto label_80009B74;
    case 0x80009B78u: goto label_80009B78;
    case 0x80009B7Cu: goto label_80009B7C;
    case 0x80009B80u: goto label_80009B80;
    case 0x80009B84u: goto label_80009B84;
    case 0x80009B88u: goto label_80009B88;
    case 0x80009B8Cu: goto label_80009B8C;
    case 0x80009B90u: goto label_80009B90;
    case 0x80009B94u: goto label_80009B94;
    case 0x80009B98u: goto label_80009B98;
    case 0x80009B9Cu: goto label_80009B9C;
    case 0x80009BA0u: goto label_80009BA0;
    case 0x80009BA4u: goto label_80009BA4;
    case 0x80009BA8u: goto label_80009BA8;
    case 0x80009BACu: goto label_80009BAC;
    case 0x80009BB0u: goto label_80009BB0;
    case 0x80009BB4u: goto label_80009BB4;
    case 0x80009BB8u: goto label_80009BB8;
    case 0x80009BBCu: goto label_80009BBC;
    case 0x80009BC0u: goto label_80009BC0;
    case 0x80009BC4u: goto label_80009BC4;
    case 0x80009BC8u: goto label_80009BC8;
    case 0x80009BCCu: goto label_80009BCC;
    case 0x80009BD0u: goto label_80009BD0;
    case 0x80009BD4u: goto label_80009BD4;
    case 0x80009BD8u: goto label_80009BD8;
    case 0x80009BDCu: goto label_80009BDC;
    case 0x80009BE0u: goto label_80009BE0;
    case 0x80009BE4u: goto label_80009BE4;
    case 0x80009BE8u: goto label_80009BE8;
    case 0x80009BECu: goto label_80009BEC;
    case 0x80009BF0u: goto label_80009BF0;
    case 0x80009BF4u: goto label_80009BF4;
    case 0x80009BF8u: goto label_80009BF8;
    case 0x80009BFCu: goto label_80009BFC;
    case 0x80009C00u: goto label_80009C00;
    case 0x80009C04u: goto label_80009C04;
    case 0x80009C08u: goto label_80009C08;
    case 0x80009C0Cu: goto label_80009C0C;
    case 0x80009C10u: goto label_80009C10;
    case 0x80009C14u: goto label_80009C14;
    case 0x80009C18u: goto label_80009C18;
    case 0x80009C1Cu: goto label_80009C1C;
    case 0x80009C20u: goto label_80009C20;
    case 0x80009C24u: goto label_80009C24;
    case 0x80009C28u: goto label_80009C28;
    case 0x80009C2Cu: goto label_80009C2C;
    case 0x80009C30u: goto label_80009C30;
    case 0x80009C34u: goto label_80009C34;
    case 0x80009C38u: goto label_80009C38;
    case 0x80009C3Cu: goto label_80009C3C;
    case 0x80009C40u: goto label_80009C40;
    case 0x80009C44u: goto label_80009C44;
    case 0x80009C48u: goto label_80009C48;
    case 0x80009C4Cu: goto label_80009C4C;
    case 0x80009C50u: goto label_80009C50;
    case 0x80009C54u: goto label_80009C54;
    case 0x80009C58u: goto label_80009C58;
    case 0x80009C5Cu: goto label_80009C5C;
    case 0x80009C60u: goto label_80009C60;
    case 0x80009C64u: goto label_80009C64;
    case 0x80009C68u: goto label_80009C68;
    case 0x80009C6Cu: goto label_80009C6C;
    case 0x80009C70u: goto label_80009C70;
    case 0x80009C74u: goto label_80009C74;
    case 0x80009C78u: goto label_80009C78;
    case 0x80009C7Cu: goto label_80009C7C;
    case 0x80009C80u: goto label_80009C80;
    case 0x80009C84u: goto label_80009C84;
    case 0x80009C88u: goto label_80009C88;
    case 0x80009C8Cu: goto label_80009C8C;
    case 0x80009C90u: goto label_80009C90;
    case 0x80009C94u: goto label_80009C94;
    case 0x80009C98u: goto label_80009C98;
    case 0x80009C9Cu: goto label_80009C9C;
    case 0x80009CA0u: goto label_80009CA0;
    case 0x80009CA4u: goto label_80009CA4;
    case 0x80009CA8u: goto label_80009CA8;
    case 0x80009CACu: goto label_80009CAC;
    case 0x80009CB0u: goto label_80009CB0;
    case 0x80009CB4u: goto label_80009CB4;
    case 0x80009CB8u: goto label_80009CB8;
    case 0x80009CBCu: goto label_80009CBC;
    case 0x80009CC0u: goto label_80009CC0;
    case 0x80009CC4u: goto label_80009CC4;
    case 0x80009CC8u: goto label_80009CC8;
    case 0x80009CCCu: goto label_80009CCC;
    case 0x80009CD0u: goto label_80009CD0;
    case 0x80009CD4u: goto label_80009CD4;
    case 0x80009CD8u: goto label_80009CD8;
    case 0x80009CDCu: goto label_80009CDC;
    case 0x80009CE0u: goto label_80009CE0;
    case 0x80009CE4u: goto label_80009CE4;
    case 0x80009CE8u: goto label_80009CE8;
    case 0x80009CECu: goto label_80009CEC;
    case 0x80009CF0u: goto label_80009CF0;
    case 0x80009CF4u: goto label_80009CF4;
    case 0x80009CF8u: goto label_80009CF8;
    case 0x80009CFCu: goto label_80009CFC;
    case 0x80009D00u: goto label_80009D00;
    case 0x80009D04u: goto label_80009D04;
    case 0x80009D08u: goto label_80009D08;
    case 0x80009D0Cu: goto label_80009D0C;
    case 0x80009D10u: goto label_80009D10;
    case 0x80009D14u: goto label_80009D14;
    case 0x80009D18u: goto label_80009D18;
    case 0x80009D1Cu: goto label_80009D1C;
    case 0x80009D20u: goto label_80009D20;
    case 0x80009D24u: goto label_80009D24;
    case 0x80009D28u: goto label_80009D28;
    case 0x80009D2Cu: goto label_80009D2C;
    case 0x80009D30u: goto label_80009D30;
    case 0x80009D34u: goto label_80009D34;
    case 0x80009D38u: goto label_80009D38;
    case 0x80009D3Cu: goto label_80009D3C;
    case 0x80009D40u: goto label_80009D40;
    case 0x80009D44u: goto label_80009D44;
    case 0x80009D48u: goto label_80009D48;
    case 0x80009D4Cu: goto label_80009D4C;
    case 0x80009D50u: goto label_80009D50;
    case 0x80009D54u: goto label_80009D54;
    case 0x80009D58u: goto label_80009D58;
    case 0x80009D5Cu: goto label_80009D5C;
    case 0x80009D60u: goto label_80009D60;
    case 0x80009D64u: goto label_80009D64;
    case 0x80009D68u: goto label_80009D68;
    case 0x80009D6Cu: goto label_80009D6C;
    case 0x80009D70u: goto label_80009D70;
    case 0x80009D74u: goto label_80009D74;
    case 0x80009D78u: goto label_80009D78;
    case 0x80009D7Cu: goto label_80009D7C;
    case 0x80009D80u: goto label_80009D80;
    case 0x80009D84u: goto label_80009D84;
    case 0x80009D88u: goto label_80009D88;
    case 0x80009D8Cu: goto label_80009D8C;
    case 0x80009D90u: goto label_80009D90;
    case 0x80009D94u: goto label_80009D94;
    case 0x80009D98u: goto label_80009D98;
    case 0x80009D9Cu: goto label_80009D9C;
    case 0x80009DA0u: goto label_80009DA0;
    case 0x80009DA4u: goto label_80009DA4;
    case 0x80009DA8u: goto label_80009DA8;
    case 0x80009DACu: goto label_80009DAC;
    case 0x80009DB0u: goto label_80009DB0;
    case 0x80009DB4u: goto label_80009DB4;
    case 0x80009DB8u: goto label_80009DB8;
    case 0x80009DBCu: goto label_80009DBC;
    case 0x80009DC0u: goto label_80009DC0;
    case 0x80009DC4u: goto label_80009DC4;
    case 0x80009DC8u: goto label_80009DC8;
    case 0x80009DCCu: goto label_80009DCC;
    case 0x80009DD0u: goto label_80009DD0;
    case 0x80009DD4u: goto label_80009DD4;
    case 0x80009DD8u: goto label_80009DD8;
    case 0x80009DDCu: goto label_80009DDC;
    case 0x80009DE0u: goto label_80009DE0;
    case 0x80009DE4u: goto label_80009DE4;
    case 0x80009DE8u: goto label_80009DE8;
    case 0x80009DECu: goto label_80009DEC;
    case 0x80009DF0u: goto label_80009DF0;
    case 0x80009DF4u: goto label_80009DF4;
    case 0x80009DF8u: goto label_80009DF8;
    case 0x80009DFCu: goto label_80009DFC;
    case 0x80009E00u: goto label_80009E00;
    case 0x80009E04u: goto label_80009E04;
    case 0x80009E08u: goto label_80009E08;
    case 0x80009E0Cu: goto label_80009E0C;
    case 0x80009E10u: goto label_80009E10;
    case 0x80009E14u: goto label_80009E14;
    case 0x80009E18u: goto label_80009E18;
    case 0x80009E1Cu: goto label_80009E1C;
    case 0x80009E20u: goto label_80009E20;
    case 0x80009E24u: goto label_80009E24;
    case 0x80009E28u: goto label_80009E28;
    case 0x80009E2Cu: goto label_80009E2C;
    case 0x80009E30u: goto label_80009E30;
    case 0x80009E34u: goto label_80009E34;
    case 0x80009E38u: goto label_80009E38;
    case 0x80009E3Cu: goto label_80009E3C;
    case 0x80009E40u: goto label_80009E40;
    case 0x80009E44u: goto label_80009E44;
    case 0x80009E48u: goto label_80009E48;
    case 0x80009E4Cu: goto label_80009E4C;
    case 0x80009E50u: goto label_80009E50;
    case 0x80009E54u: goto label_80009E54;
    case 0x80009E58u: goto label_80009E58;
    case 0x80009E5Cu: goto label_80009E5C;
    case 0x80009E60u: goto label_80009E60;
    case 0x80009E64u: goto label_80009E64;
    case 0x80009E68u: goto label_80009E68;
    case 0x80009E6Cu: goto label_80009E6C;
    case 0x80009E70u: goto label_80009E70;
    case 0x80009E74u: goto label_80009E74;
    case 0x80009E78u: goto label_80009E78;
    case 0x80009E7Cu: goto label_80009E7C;
    case 0x80009E80u: goto label_80009E80;
    case 0x80009E84u: goto label_80009E84;
    case 0x80009E88u: goto label_80009E88;
    case 0x80009E8Cu: goto label_80009E8C;
    case 0x80009E90u: goto label_80009E90;
    case 0x80009E94u: goto label_80009E94;
    case 0x80009E98u: goto label_80009E98;
    case 0x80009E9Cu: goto label_80009E9C;
    case 0x80009EA0u: goto label_80009EA0;
    case 0x80009EA4u: goto label_80009EA4;
    case 0x80009EA8u: goto label_80009EA8;
    case 0x80009EACu: goto label_80009EAC;
    case 0x80009EB0u: goto label_80009EB0;
    case 0x80009EB4u: goto label_80009EB4;
    case 0x80009EB8u: goto label_80009EB8;
    case 0x80009EBCu: goto label_80009EBC;
    case 0x80009EC0u: goto label_80009EC0;
    case 0x80009EC4u: goto label_80009EC4;
    case 0x80009EC8u: goto label_80009EC8;
    case 0x80009ECCu: goto label_80009ECC;
    case 0x80009ED0u: goto label_80009ED0;
    case 0x80009ED4u: goto label_80009ED4;
    case 0x80009ED8u: goto label_80009ED8;
    case 0x80009EDCu: goto label_80009EDC;
    case 0x80009EE0u: goto label_80009EE0;
    case 0x80009EE4u: goto label_80009EE4;
    case 0x80009EE8u: goto label_80009EE8;
    case 0x80009EECu: goto label_80009EEC;
    case 0x80009EF0u: goto label_80009EF0;
    case 0x80009EF4u: goto label_80009EF4;
    case 0x80009EF8u: goto label_80009EF8;
    case 0x80009EFCu: goto label_80009EFC;
    case 0x80009F00u: goto label_80009F00;
    case 0x80009F04u: goto label_80009F04;
    case 0x80009F08u: goto label_80009F08;
    case 0x80009F0Cu: goto label_80009F0C;
    case 0x80009F10u: goto label_80009F10;
    case 0x80009F14u: goto label_80009F14;
    case 0x80009F18u: goto label_80009F18;
    case 0x80009F1Cu: goto label_80009F1C;
    case 0x80009F20u: goto label_80009F20;
    case 0x80009F24u: goto label_80009F24;
    case 0x80009F28u: goto label_80009F28;
    case 0x80009F2Cu: goto label_80009F2C;
    case 0x80009F30u: goto label_80009F30;
    case 0x80009F34u: goto label_80009F34;
    case 0x80009F38u: goto label_80009F38;
    case 0x80009F3Cu: goto label_80009F3C;
    case 0x80009F40u: goto label_80009F40;
    case 0x80009F44u: goto label_80009F44;
    case 0x80009F48u: goto label_80009F48;
    case 0x80009F4Cu: goto label_80009F4C;
    case 0x80009F50u: goto label_80009F50;
    case 0x80009F54u: goto label_80009F54;
    case 0x80009F58u: goto label_80009F58;
    case 0x80009F5Cu: goto label_80009F5C;
    case 0x80009F60u: goto label_80009F60;
    case 0x80009F64u: goto label_80009F64;
    case 0x80009F68u: goto label_80009F68;
    case 0x80009F6Cu: goto label_80009F6C;
    case 0x80009F70u: goto label_80009F70;
    case 0x80009F74u: goto label_80009F74;
    case 0x80009F78u: goto label_80009F78;
    case 0x80009F7Cu: goto label_80009F7C;
    case 0x80009F80u: goto label_80009F80;
    case 0x80009F84u: goto label_80009F84;
    case 0x80009F88u: goto label_80009F88;
    case 0x80009F8Cu: goto label_80009F8C;
    case 0x80009F90u: goto label_80009F90;
    case 0x80009F94u: goto label_80009F94;
    case 0x80009F98u: goto label_80009F98;
    case 0x80009F9Cu: goto label_80009F9C;
    case 0x80009FA0u: goto label_80009FA0;
    case 0x80009FA4u: goto label_80009FA4;
    case 0x80009FA8u: goto label_80009FA8;
    case 0x80009FACu: goto label_80009FAC;
    case 0x80009FB0u: goto label_80009FB0;
    case 0x80009FB4u: goto label_80009FB4;
    case 0x80009FB8u: goto label_80009FB8;
    case 0x80009FBCu: goto label_80009FBC;
    case 0x80009FC0u: goto label_80009FC0;
    case 0x80009FC4u: goto label_80009FC4;
    case 0x80009FC8u: goto label_80009FC8;
    case 0x80009FCCu: goto label_80009FCC;
    case 0x80009FD0u: goto label_80009FD0;
    case 0x80009FD4u: goto label_80009FD4;
    case 0x80009FD8u: goto label_80009FD8;
    case 0x80009FDCu: goto label_80009FDC;
    case 0x80009FE0u: goto label_80009FE0;
    case 0x80009FE4u: goto label_80009FE4;
    case 0x80009FE8u: goto label_80009FE8;
    case 0x80009FECu: goto label_80009FEC;
    case 0x80009FF0u: goto label_80009FF0;
    case 0x80009FF4u: goto label_80009FF4;
    case 0x80009FF8u: goto label_80009FF8;
    case 0x80009FFCu: goto label_80009FFC;
    case 0x8000A000u: goto label_8000A000;
    case 0x8000A004u: goto label_8000A004;
    case 0x8000A008u: goto label_8000A008;
    case 0x8000A00Cu: goto label_8000A00C;
    case 0x8000A010u: goto label_8000A010;
    case 0x8000A014u: goto label_8000A014;
    case 0x8000A018u: goto label_8000A018;
    case 0x8000A01Cu: goto label_8000A01C;
    case 0x8000A020u: goto label_8000A020;
    case 0x8000A024u: goto label_8000A024;
    case 0x8000A028u: goto label_8000A028;
    case 0x8000A02Cu: goto label_8000A02C;
    case 0x8000A030u: goto label_8000A030;
    case 0x8000A034u: goto label_8000A034;
    case 0x8000A038u: goto label_8000A038;
    case 0x8000A03Cu: goto label_8000A03C;
    case 0x8000A040u: goto label_8000A040;
    case 0x8000A044u: goto label_8000A044;
    case 0x8000A048u: goto label_8000A048;
    case 0x8000A04Cu: goto label_8000A04C;
    case 0x8000A050u: goto label_8000A050;
    case 0x8000A054u: goto label_8000A054;
    case 0x8000A058u: goto label_8000A058;
    case 0x8000A05Cu: goto label_8000A05C;
    case 0x8000A060u: goto label_8000A060;
    case 0x8000A064u: goto label_8000A064;
    case 0x8000A068u: goto label_8000A068;
    case 0x8000A06Cu: goto label_8000A06C;
    case 0x8000A070u: goto label_8000A070;
    case 0x8000A074u: goto label_8000A074;
    case 0x8000A078u: goto label_8000A078;
    case 0x8000A07Cu: goto label_8000A07C;
    case 0x8000A080u: goto label_8000A080;
    case 0x8000A084u: goto label_8000A084;
    case 0x8000A088u: goto label_8000A088;
    case 0x8000A08Cu: goto label_8000A08C;
    case 0x8000A090u: goto label_8000A090;
    case 0x8000A094u: goto label_8000A094;
    case 0x8000A098u: goto label_8000A098;
    case 0x8000A09Cu: goto label_8000A09C;
    case 0x8000A0A0u: goto label_8000A0A0;
    case 0x8000A0A4u: goto label_8000A0A4;
    case 0x8000A0A8u: goto label_8000A0A8;
    case 0x8000A0ACu: goto label_8000A0AC;
    case 0x8000A0B0u: goto label_8000A0B0;
    case 0x8000A0B4u: goto label_8000A0B4;
    case 0x8000A0B8u: goto label_8000A0B8;
    case 0x8000A0BCu: goto label_8000A0BC;
    case 0x8000A0C0u: goto label_8000A0C0;
    case 0x8000A0C4u: goto label_8000A0C4;
    case 0x8000A0C8u: goto label_8000A0C8;
    case 0x8000A0CCu: goto label_8000A0CC;
    case 0x8000A0D0u: goto label_8000A0D0;
    case 0x8000A0D4u: goto label_8000A0D4;
    case 0x8000A0D8u: goto label_8000A0D8;
    case 0x8000A0DCu: goto label_8000A0DC;
    case 0x8000A0E0u: goto label_8000A0E0;
    case 0x8000A0E4u: goto label_8000A0E4;
    case 0x8000A0E8u: goto label_8000A0E8;
    case 0x8000A0ECu: goto label_8000A0EC;
    case 0x8000A0F0u: goto label_8000A0F0;
    case 0x8000A0F4u: goto label_8000A0F4;
    case 0x8000A0F8u: goto label_8000A0F8;
    case 0x8000A0FCu: goto label_8000A0FC;
    case 0x8000A100u: goto label_8000A100;
    case 0x8000A104u: goto label_8000A104;
    case 0x8000A108u: goto label_8000A108;
    case 0x8000A10Cu: goto label_8000A10C;
    case 0x8000A110u: goto label_8000A110;
    case 0x8000A114u: goto label_8000A114;
    case 0x8000A118u: goto label_8000A118;
    case 0x8000A11Cu: goto label_8000A11C;
    case 0x8000A120u: goto label_8000A120;
    case 0x8000A124u: goto label_8000A124;
    case 0x8000A128u: goto label_8000A128;
    case 0x8000A12Cu: goto label_8000A12C;
    case 0x8000A130u: goto label_8000A130;
    case 0x8000A134u: goto label_8000A134;
    case 0x8000A138u: goto label_8000A138;
    case 0x8000A13Cu: goto label_8000A13C;
    case 0x8000A140u: goto label_8000A140;
    case 0x8000A144u: goto label_8000A144;
    case 0x8000A148u: goto label_8000A148;
    case 0x8000A14Cu: goto label_8000A14C;
    case 0x8000A150u: goto label_8000A150;
    case 0x8000A154u: goto label_8000A154;
    case 0x8000A158u: goto label_8000A158;
    case 0x8000A15Cu: goto label_8000A15C;
    case 0x8000A160u: goto label_8000A160;
    case 0x8000A164u: goto label_8000A164;
    case 0x8000A168u: goto label_8000A168;
    case 0x8000A16Cu: goto label_8000A16C;
    case 0x8000A170u: goto label_8000A170;
    case 0x8000A174u: goto label_8000A174;
    case 0x8000A178u: goto label_8000A178;
    case 0x8000A17Cu: goto label_8000A17C;
    case 0x8000A180u: goto label_8000A180;
    case 0x8000A184u: goto label_8000A184;
    case 0x8000A188u: goto label_8000A188;
    case 0x8000A18Cu: goto label_8000A18C;
    case 0x8000A190u: goto label_8000A190;
    case 0x8000A194u: goto label_8000A194;
    case 0x8000A198u: goto label_8000A198;
    case 0x8000A19Cu: goto label_8000A19C;
    case 0x8000A1A0u: goto label_8000A1A0;
    case 0x8000A1A4u: goto label_8000A1A4;
    case 0x8000A1A8u: goto label_8000A1A8;
    case 0x8000A1ACu: goto label_8000A1AC;
    case 0x8000A1B0u: goto label_8000A1B0;
    case 0x8000A1B4u: goto label_8000A1B4;
    case 0x8000A1B8u: goto label_8000A1B8;
    case 0x8000A1BCu: goto label_8000A1BC;
    case 0x8000A1C0u: goto label_8000A1C0;
    case 0x8000A1C4u: goto label_8000A1C4;
    case 0x8000A1C8u: goto label_8000A1C8;
    case 0x8000A1CCu: goto label_8000A1CC;
    case 0x8000A1D0u: goto label_8000A1D0;
    case 0x8000A1D4u: goto label_8000A1D4;
    case 0x8000A1D8u: goto label_8000A1D8;
    case 0x8000A1DCu: goto label_8000A1DC;
    case 0x8000A1E0u: goto label_8000A1E0;
    case 0x8000A1E4u: goto label_8000A1E4;
    case 0x8000A1E8u: goto label_8000A1E8;
    case 0x8000A1ECu: goto label_8000A1EC;
    case 0x8000A1F0u: goto label_8000A1F0;
    case 0x8000A1F4u: goto label_8000A1F4;
    case 0x8000A1F8u: goto label_8000A1F8;
    case 0x8000A1FCu: goto label_8000A1FC;
    case 0x8000A200u: goto label_8000A200;
    case 0x8000A204u: goto label_8000A204;
    case 0x8000A208u: goto label_8000A208;
    case 0x8000A20Cu: goto label_8000A20C;
    case 0x8000A210u: goto label_8000A210;
    case 0x8000A214u: goto label_8000A214;
    case 0x8000A218u: goto label_8000A218;
    case 0x8000A21Cu: goto label_8000A21C;
    case 0x8000A220u: goto label_8000A220;
    case 0x8000A224u: goto label_8000A224;
    case 0x8000A228u: goto label_8000A228;
    case 0x8000A22Cu: goto label_8000A22C;
    case 0x8000A230u: goto label_8000A230;
    case 0x8000A234u: goto label_8000A234;
    case 0x8000A238u: goto label_8000A238;
    case 0x8000A23Cu: goto label_8000A23C;
    case 0x8000A240u: goto label_8000A240;
    case 0x8000A244u: goto label_8000A244;
    case 0x8000A248u: goto label_8000A248;
    case 0x8000A24Cu: goto label_8000A24C;
    case 0x8000A250u: goto label_8000A250;
    case 0x8000A254u: goto label_8000A254;
    case 0x8000A258u: goto label_8000A258;
    case 0x8000A25Cu: goto label_8000A25C;
    case 0x8000A260u: goto label_8000A260;
    case 0x8000A264u: goto label_8000A264;
    case 0x8000A268u: goto label_8000A268;
    case 0x8000A26Cu: goto label_8000A26C;
    case 0x8000A270u: goto label_8000A270;
    case 0x8000A274u: goto label_8000A274;
    case 0x8000A278u: goto label_8000A278;
    case 0x8000A27Cu: goto label_8000A27C;
    case 0x8000A280u: goto label_8000A280;
    case 0x8000A284u: goto label_8000A284;
    case 0x8000A288u: goto label_8000A288;
    case 0x8000A28Cu: goto label_8000A28C;
    case 0x8000A290u: goto label_8000A290;
    case 0x8000A294u: goto label_8000A294;
    case 0x8000A298u: goto label_8000A298;
    case 0x8000A29Cu: goto label_8000A29C;
    case 0x8000A2A0u: goto label_8000A2A0;
    case 0x8000A2A4u: goto label_8000A2A4;
    case 0x8000A2A8u: goto label_8000A2A8;
    case 0x8000A2ACu: goto label_8000A2AC;
    case 0x8000A2B0u: goto label_8000A2B0;
    case 0x8000A2B4u: goto label_8000A2B4;
    case 0x8000A2B8u: goto label_8000A2B8;
    case 0x8000A2BCu: goto label_8000A2BC;
    case 0x8000A2C0u: goto label_8000A2C0;
    case 0x8000A2C4u: goto label_8000A2C4;
    case 0x8000A2C8u: goto label_8000A2C8;
    case 0x8000A2CCu: goto label_8000A2CC;
    case 0x8000A2D0u: goto label_8000A2D0;
    case 0x8000A2D4u: goto label_8000A2D4;
    case 0x8000A2D8u: goto label_8000A2D8;
    case 0x8000A2DCu: goto label_8000A2DC;
    case 0x8000A2E0u: goto label_8000A2E0;
    case 0x8000A2E4u: goto label_8000A2E4;
    case 0x8000A2E8u: goto label_8000A2E8;
    case 0x8000A2ECu: goto label_8000A2EC;
    case 0x8000A2F0u: goto label_8000A2F0;
    case 0x8000A2F4u: goto label_8000A2F4;
    case 0x8000A2F8u: goto label_8000A2F8;
    case 0x8000A2FCu: goto label_8000A2FC;
    case 0x8000A300u: goto label_8000A300;
    case 0x8000A304u: goto label_8000A304;
    case 0x8000A308u: goto label_8000A308;
    case 0x8000A30Cu: goto label_8000A30C;
    case 0x8000A310u: goto label_8000A310;
    case 0x8000A314u: goto label_8000A314;
    case 0x8000A318u: goto label_8000A318;
    case 0x8000A31Cu: goto label_8000A31C;
    case 0x8000A320u: goto label_8000A320;
    case 0x8000A324u: goto label_8000A324;
    case 0x8000A328u: goto label_8000A328;
    case 0x8000A32Cu: goto label_8000A32C;
    case 0x8000A330u: goto label_8000A330;
    case 0x8000A334u: goto label_8000A334;
    case 0x8000A338u: goto label_8000A338;
    case 0x8000A33Cu: goto label_8000A33C;
    case 0x8000A340u: goto label_8000A340;
    case 0x8000A344u: goto label_8000A344;
    case 0x8000A348u: goto label_8000A348;
    case 0x8000A34Cu: goto label_8000A34C;
    case 0x8000A350u: goto label_8000A350;
    case 0x8000A354u: goto label_8000A354;
    case 0x8000A358u: goto label_8000A358;
    case 0x8000A35Cu: goto label_8000A35C;
    case 0x8000A360u: goto label_8000A360;
    case 0x8000A364u: goto label_8000A364;
    case 0x8000A368u: goto label_8000A368;
    case 0x8000A36Cu: goto label_8000A36C;
    case 0x8000A370u: goto label_8000A370;
    case 0x8000A374u: goto label_8000A374;
    case 0x8000A378u: goto label_8000A378;
    case 0x8000A37Cu: goto label_8000A37C;
    case 0x8000A380u: goto label_8000A380;
    case 0x8000A384u: goto label_8000A384;
    case 0x8000A388u: goto label_8000A388;
    case 0x8000A38Cu: goto label_8000A38C;
    case 0x8000A390u: goto label_8000A390;
    case 0x8000A394u: goto label_8000A394;
    case 0x8000A398u: goto label_8000A398;
    case 0x8000A39Cu: goto label_8000A39C;
    case 0x8000A3A0u: goto label_8000A3A0;
    case 0x8000A3A4u: goto label_8000A3A4;
    case 0x8000A3A8u: goto label_8000A3A8;
    case 0x8000A3ACu: goto label_8000A3AC;
    case 0x8000A3B0u: goto label_8000A3B0;
    case 0x8000A3B4u: goto label_8000A3B4;
    case 0x8000A3B8u: goto label_8000A3B8;
    case 0x8000A3BCu: goto label_8000A3BC;
    case 0x8000A3C0u: goto label_8000A3C0;
    case 0x8000A3C4u: goto label_8000A3C4;
    case 0x8000A3C8u: goto label_8000A3C8;
    case 0x8000A3CCu: goto label_8000A3CC;
    case 0x8000A3D0u: goto label_8000A3D0;
    case 0x8000A3D4u: goto label_8000A3D4;
    case 0x8000A3D8u: goto label_8000A3D8;
    case 0x8000A3DCu: goto label_8000A3DC;
    case 0x8000A3E0u: goto label_8000A3E0;
    case 0x8000A3E4u: goto label_8000A3E4;
    case 0x8000A3E8u: goto label_8000A3E8;
    case 0x8000A3ECu: goto label_8000A3EC;
    case 0x8000A3F0u: goto label_8000A3F0;
    case 0x8000A3F4u: goto label_8000A3F4;
    case 0x8000A3F8u: goto label_8000A3F8;
    case 0x8000A3FCu: goto label_8000A3FC;
    case 0x8000A400u: goto label_8000A400;
    case 0x8000A404u: goto label_8000A404;
    case 0x8000A408u: goto label_8000A408;
    case 0x8000A40Cu: goto label_8000A40C;
    case 0x8000A410u: goto label_8000A410;
    case 0x8000A414u: goto label_8000A414;
    case 0x8000A418u: goto label_8000A418;
    case 0x8000A41Cu: goto label_8000A41C;
    case 0x8000A420u: goto label_8000A420;
    case 0x8000A424u: goto label_8000A424;
    case 0x8000A428u: goto label_8000A428;
    case 0x8000A42Cu: goto label_8000A42C;
    case 0x8000A430u: goto label_8000A430;
    case 0x8000A434u: goto label_8000A434;
    case 0x8000A438u: goto label_8000A438;
    case 0x8000A43Cu: goto label_8000A43C;
    case 0x8000A440u: goto label_8000A440;
    case 0x8000A444u: goto label_8000A444;
    case 0x8000A448u: goto label_8000A448;
    case 0x8000A44Cu: goto label_8000A44C;
    case 0x8000A450u: goto label_8000A450;
    case 0x8000A454u: goto label_8000A454;
    case 0x8000A458u: goto label_8000A458;
    case 0x8000A45Cu: goto label_8000A45C;
    case 0x8000A460u: goto label_8000A460;
    case 0x8000A464u: goto label_8000A464;
    case 0x8000A468u: goto label_8000A468;
    case 0x8000A46Cu: goto label_8000A46C;
    case 0x8000A470u: goto label_8000A470;
    case 0x8000A474u: goto label_8000A474;
    case 0x8000A478u: goto label_8000A478;
    case 0x8000A47Cu: goto label_8000A47C;
    case 0x8000A480u: goto label_8000A480;
    case 0x8000A484u: goto label_8000A484;
    case 0x8000A488u: goto label_8000A488;
    case 0x8000A48Cu: goto label_8000A48C;
    case 0x8000A490u: goto label_8000A490;
    case 0x8000A494u: goto label_8000A494;
    case 0x8000A498u: goto label_8000A498;
    case 0x8000A49Cu: goto label_8000A49C;
    case 0x8000A4A0u: goto label_8000A4A0;
    case 0x8000A4A4u: goto label_8000A4A4;
    case 0x8000A4A8u: goto label_8000A4A8;
    case 0x8000A4ACu: goto label_8000A4AC;
    case 0x8000A4B0u: goto label_8000A4B0;
    case 0x8000A4B4u: goto label_8000A4B4;
    case 0x8000A4B8u: goto label_8000A4B8;
    case 0x8000A4BCu: goto label_8000A4BC;
    case 0x8000A4C0u: goto label_8000A4C0;
    case 0x8000A4C4u: goto label_8000A4C4;
    case 0x8000A4C8u: goto label_8000A4C8;
    case 0x8000A4CCu: goto label_8000A4CC;
    case 0x8000A4D0u: goto label_8000A4D0;
    case 0x8000A4D4u: goto label_8000A4D4;
    case 0x8000A4D8u: goto label_8000A4D8;
    case 0x8000A4DCu: goto label_8000A4DC;
    case 0x8000A4E0u: goto label_8000A4E0;
    case 0x8000A4E4u: goto label_8000A4E4;
    case 0x8000A4E8u: goto label_8000A4E8;
    case 0x8000A4ECu: goto label_8000A4EC;
    case 0x8000A4F0u: goto label_8000A4F0;
    case 0x8000A4F4u: goto label_8000A4F4;
    case 0x8000A4F8u: goto label_8000A4F8;
    case 0x8000A4FCu: goto label_8000A4FC;
    case 0x8000A500u: goto label_8000A500;
    case 0x8000A504u: goto label_8000A504;
    case 0x8000A508u: goto label_8000A508;
    case 0x8000A50Cu: goto label_8000A50C;
    case 0x8000A510u: goto label_8000A510;
    case 0x8000A514u: goto label_8000A514;
    case 0x8000A518u: goto label_8000A518;
    case 0x8000A51Cu: goto label_8000A51C;
    case 0x8000A520u: goto label_8000A520;
    case 0x8000A524u: goto label_8000A524;
    case 0x8000A528u: goto label_8000A528;
    case 0x8000A52Cu: goto label_8000A52C;
    case 0x8000A530u: goto label_8000A530;
    case 0x8000A534u: goto label_8000A534;
    case 0x8000A538u: goto label_8000A538;
    case 0x8000A53Cu: goto label_8000A53C;
    case 0x8000A540u: goto label_8000A540;
    case 0x8000A544u: goto label_8000A544;
    case 0x8000A548u: goto label_8000A548;
    case 0x8000A54Cu: goto label_8000A54C;
    case 0x8000A550u: goto label_8000A550;
    case 0x8000A554u: goto label_8000A554;
    case 0x8000A558u: goto label_8000A558;
    case 0x8000A55Cu: goto label_8000A55C;
    case 0x8000A560u: goto label_8000A560;
    case 0x8000A564u: goto label_8000A564;
    case 0x8000A568u: goto label_8000A568;
    case 0x8000A56Cu: goto label_8000A56C;
    case 0x8000A570u: goto label_8000A570;
    case 0x8000A574u: goto label_8000A574;
    case 0x8000A578u: goto label_8000A578;
    case 0x8000A57Cu: goto label_8000A57C;
    case 0x8000A580u: goto label_8000A580;
    case 0x8000A584u: goto label_8000A584;
    case 0x8000A588u: goto label_8000A588;
    case 0x8000A58Cu: goto label_8000A58C;
    case 0x8000A590u: goto label_8000A590;
    case 0x8000A594u: goto label_8000A594;
    case 0x8000A598u: goto label_8000A598;
    case 0x8000A59Cu: goto label_8000A59C;
    case 0x8000A5A0u: goto label_8000A5A0;
    case 0x8000A5A4u: goto label_8000A5A4;
    case 0x8000A5A8u: goto label_8000A5A8;
    case 0x8000A5ACu: goto label_8000A5AC;
    case 0x8000A5B0u: goto label_8000A5B0;
    case 0x8000A5B4u: goto label_8000A5B4;
    case 0x8000A5B8u: goto label_8000A5B8;
    case 0x8000A5BCu: goto label_8000A5BC;
    case 0x8000A5C0u: goto label_8000A5C0;
    case 0x8000A5C4u: goto label_8000A5C4;
    case 0x8000A5C8u: goto label_8000A5C8;
    case 0x8000A5CCu: goto label_8000A5CC;
    case 0x8000A5D0u: goto label_8000A5D0;
    case 0x8000A5D4u: goto label_8000A5D4;
    case 0x8000A5D8u: goto label_8000A5D8;
    case 0x8000A5DCu: goto label_8000A5DC;
    case 0x8000A5E0u: goto label_8000A5E0;
    case 0x8000A5E4u: goto label_8000A5E4;
    case 0x8000A5E8u: goto label_8000A5E8;
    case 0x8000A5ECu: goto label_8000A5EC;
    case 0x8000A5F0u: goto label_8000A5F0;
    case 0x8000A5F4u: goto label_8000A5F4;
    case 0x8000A5F8u: goto label_8000A5F8;
    case 0x8000A5FCu: goto label_8000A5FC;
    case 0x8000A600u: goto label_8000A600;
    case 0x8000A604u: goto label_8000A604;
    case 0x8000A608u: goto label_8000A608;
    case 0x8000A60Cu: goto label_8000A60C;
    case 0x8000A610u: goto label_8000A610;
    case 0x8000A614u: goto label_8000A614;
    case 0x8000A618u: goto label_8000A618;
    case 0x8000A61Cu: goto label_8000A61C;
    case 0x8000A620u: goto label_8000A620;
    case 0x8000A624u: goto label_8000A624;
    case 0x8000A628u: goto label_8000A628;
    case 0x8000A62Cu: goto label_8000A62C;
    case 0x8000A630u: goto label_8000A630;
    case 0x8000A634u: goto label_8000A634;
    case 0x8000A638u: goto label_8000A638;
    case 0x8000A63Cu: goto label_8000A63C;
    case 0x8000A640u: goto label_8000A640;
    case 0x8000A644u: goto label_8000A644;
    case 0x8000A648u: goto label_8000A648;
    case 0x8000A64Cu: goto label_8000A64C;
    case 0x8000A650u: goto label_8000A650;
    case 0x8000A654u: goto label_8000A654;
    case 0x8000A658u: goto label_8000A658;
    case 0x8000A65Cu: goto label_8000A65C;
    case 0x8000A660u: goto label_8000A660;
    case 0x8000A664u: goto label_8000A664;
    case 0x8000A668u: goto label_8000A668;
    case 0x8000A66Cu: goto label_8000A66C;
    case 0x8000A670u: goto label_8000A670;
    case 0x8000A674u: goto label_8000A674;
    case 0x8000A678u: goto label_8000A678;
    case 0x8000A67Cu: goto label_8000A67C;
    case 0x8000A680u: goto label_8000A680;
    case 0x8000A684u: goto label_8000A684;
    case 0x8000A688u: goto label_8000A688;
    case 0x8000A68Cu: goto label_8000A68C;
    case 0x8000A690u: goto label_8000A690;
    case 0x8000A694u: goto label_8000A694;
    case 0x8000A698u: goto label_8000A698;
    case 0x8000A69Cu: goto label_8000A69C;
    case 0x8000A6A0u: goto label_8000A6A0;
    case 0x8000A6A4u: goto label_8000A6A4;
    case 0x8000A6A8u: goto label_8000A6A8;
    case 0x8000A6ACu: goto label_8000A6AC;
    case 0x8000A6B0u: goto label_8000A6B0;
    case 0x8000A6B4u: goto label_8000A6B4;
    case 0x8000A6B8u: goto label_8000A6B8;
    case 0x8000A6BCu: goto label_8000A6BC;
    case 0x8000A6C0u: goto label_8000A6C0;
    case 0x8000A6C4u: goto label_8000A6C4;
    case 0x8000A6C8u: goto label_8000A6C8;
    case 0x8000A6CCu: goto label_8000A6CC;
    case 0x8000A6D0u: goto label_8000A6D0;
    case 0x8000A6D4u: goto label_8000A6D4;
    case 0x8000A6D8u: goto label_8000A6D8;
    case 0x8000A6DCu: goto label_8000A6DC;
    case 0x8000A6E0u: goto label_8000A6E0;
    case 0x8000A6E4u: goto label_8000A6E4;
    case 0x8000A6E8u: goto label_8000A6E8;
    case 0x8000A6ECu: goto label_8000A6EC;
    case 0x8000A6F0u: goto label_8000A6F0;
    case 0x8000A6F4u: goto label_8000A6F4;
    case 0x8000A6F8u: goto label_8000A6F8;
    case 0x8000A6FCu: goto label_8000A6FC;
    case 0x8000A700u: goto label_8000A700;
    case 0x8000A704u: goto label_8000A704;
    case 0x8000A708u: goto label_8000A708;
    case 0x8000A70Cu: goto label_8000A70C;
    case 0x8000A710u: goto label_8000A710;
    case 0x8000A714u: goto label_8000A714;
    case 0x8000A718u: goto label_8000A718;
    case 0x8000A71Cu: goto label_8000A71C;
    case 0x8000A720u: goto label_8000A720;
    case 0x8000A724u: goto label_8000A724;
    case 0x8000A728u: goto label_8000A728;
    case 0x8000A72Cu: goto label_8000A72C;
    case 0x8000A730u: goto label_8000A730;
    case 0x8000A734u: goto label_8000A734;
    case 0x8000A738u: goto label_8000A738;
    case 0x8000A73Cu: goto label_8000A73C;
    case 0x8000A740u: goto label_8000A740;
    case 0x8000A744u: goto label_8000A744;
    case 0x8000A748u: goto label_8000A748;
    case 0x8000A74Cu: goto label_8000A74C;
    case 0x8000A750u: goto label_8000A750;
    case 0x8000A754u: goto label_8000A754;
    case 0x8000A758u: goto label_8000A758;
    case 0x8000A75Cu: goto label_8000A75C;
    case 0x8000A760u: goto label_8000A760;
    case 0x8000A764u: goto label_8000A764;
    case 0x8000A768u: goto label_8000A768;
    case 0x8000A76Cu: goto label_8000A76C;
    case 0x8000A770u: goto label_8000A770;
    case 0x8000A774u: goto label_8000A774;
    case 0x8000A778u: goto label_8000A778;
    case 0x8000A77Cu: goto label_8000A77C;
    case 0x8000A780u: goto label_8000A780;
    case 0x8000A784u: goto label_8000A784;
    case 0x8000A788u: goto label_8000A788;
    case 0x8000A78Cu: goto label_8000A78C;
    case 0x8000A790u: goto label_8000A790;
    case 0x8000A794u: goto label_8000A794;
    case 0x8000A798u: goto label_8000A798;
    case 0x8000A79Cu: goto label_8000A79C;
    case 0x8000A7A0u: goto label_8000A7A0;
    case 0x8000A7A4u: goto label_8000A7A4;
    case 0x8000A7A8u: goto label_8000A7A8;
    case 0x8000A7ACu: goto label_8000A7AC;
    case 0x8000A7B0u: goto label_8000A7B0;
    case 0x8000A7B4u: goto label_8000A7B4;
    case 0x8000A7B8u: goto label_8000A7B8;
    case 0x8000A7BCu: goto label_8000A7BC;
    case 0x8000A7C0u: goto label_8000A7C0;
    case 0x8000A7C4u: goto label_8000A7C4;
    case 0x8000A7C8u: goto label_8000A7C8;
    case 0x8000A7CCu: goto label_8000A7CC;
    case 0x8000A7D0u: goto label_8000A7D0;
    case 0x8000A7D4u: goto label_8000A7D4;
    case 0x8000A7D8u: goto label_8000A7D8;
    case 0x8000A7DCu: goto label_8000A7DC;
    case 0x8000A7E0u: goto label_8000A7E0;
    case 0x8000A7E4u: goto label_8000A7E4;
    case 0x8000A7E8u: goto label_8000A7E8;
    case 0x8000A7ECu: goto label_8000A7EC;
    case 0x8000A7F0u: goto label_8000A7F0;
    case 0x8000A7F4u: goto label_8000A7F4;
    case 0x8000A7F8u: goto label_8000A7F8;
    case 0x8000A7FCu: goto label_8000A7FC;
    case 0x8000A800u: goto label_8000A800;
    case 0x8000A804u: goto label_8000A804;
    case 0x8000A808u: goto label_8000A808;
    case 0x8000A80Cu: goto label_8000A80C;
    case 0x8000A810u: goto label_8000A810;
    case 0x8000A814u: goto label_8000A814;
    case 0x8000A818u: goto label_8000A818;
    case 0x8000A81Cu: goto label_8000A81C;
    case 0x8000A820u: goto label_8000A820;
    case 0x8000A824u: goto label_8000A824;
    case 0x8000A828u: goto label_8000A828;
    case 0x8000A82Cu: goto label_8000A82C;
    case 0x8000A830u: goto label_8000A830;
    case 0x8000A834u: goto label_8000A834;
    case 0x8000A838u: goto label_8000A838;
    case 0x8000A83Cu: goto label_8000A83C;
    case 0x8000A840u: goto label_8000A840;
    case 0x8000A844u: goto label_8000A844;
    case 0x8000A848u: goto label_8000A848;
    case 0x8000A84Cu: goto label_8000A84C;
    case 0x8000A850u: goto label_8000A850;
    case 0x8000A854u: goto label_8000A854;
    case 0x8000A858u: goto label_8000A858;
    case 0x8000A85Cu: goto label_8000A85C;
    default: return;
    }
label_80006860:
    ctx->pc = 0x80006860u;
    ctx->downcount -= 4;
    // 80006860: li      r0, 13
    ctx->gpr[0] = (u32)(s32)(13);

label_80006864:
    ctx->pc = 0x80006864u;
    // 80006864: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80006868:
    ctx->pc = 0x80006868u;
    // 80006868: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_8000686C:
    loop_8000686C(ctx);
    if (ctx->pc == 0x80006874u) goto label_80006874;
    return;
label_80006870:
    // 80006870: bc    16, 0, 0x8000686C
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8000686Cu;
                return;
            }
            goto label_8000686C;
        }
    }

label_80006874:
    ctx->pc = 0x80006874u;
    ctx->downcount -= 1;
    // 80006874: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80006878:
    ctx->pc = 0x80006878u;
    ctx->downcount -= 12;
    // 80006878: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8000687C:
    ctx->pc = 0x8000687Cu;
    // 8000687C: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80006880:
    ctx->pc = 0x80006880u;
    // 80006880: stw     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80006884:
    ctx->pc = 0x80006884u;
    // 80006884: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80006888:
    ctx->pc = 0x80006888u;
    // 80006888: stw     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_8000688C:
    ctx->pc = 0x8000688Cu;
    // 8000688C: or   r30, r5, r5
    {
        ctx->gpr[30] = ctx->gpr[5] | ctx->gpr[5];
    }

label_80006890:
    ctx->pc = 0x80006890u;
    // 80006890: stw     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_80006894:
    ctx->pc = 0x80006894u;
    // 80006894: or   r29, r4, r4
    {
        ctx->gpr[29] = ctx->gpr[4] | ctx->gpr[4];
    }

label_80006898:
    ctx->pc = 0x80006898u;
    // 80006898: stw     r28, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_8000689C:
    ctx->pc = 0x8000689Cu;
    // 8000689C: or   r28, r3, r3
    {
        ctx->gpr[28] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800068A0:
    ctx->pc = 0x800068A0u;
    // 800068A0: cmpwi   r28, 71
    {
        s32 val_a = (s32)(ctx->gpr[28]);
        s32 val_b = (s32)(71);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800068A4:
    ctx->pc = 0x800068A4u;
    // 800068A4: bc    4, 1, 0x800068B0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800068B0;
        }
    }

label_800068A8:
    ctx->pc = 0x800068A8u;
    ctx->downcount -= 2;
    // 800068A8: cmpwi   r28, 261
    {
        s32 val_a = (s32)(ctx->gpr[28]);
        s32 val_b = (s32)(261);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800068AC:
    ctx->pc = 0x800068ACu;
    // 800068AC: bc    4, 1, 0x800068B8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800068B8;
        }
    }

label_800068B0:
    ctx->pc = 0x800068B0u;
    ctx->downcount -= 2;
    // 800068B0: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800068B4:
    ctx->pc = 0x800068B4u;
    // 800068B4: b       0x800069E0
    {
            goto label_800069E0;
    }

label_800068B8:
    ctx->pc = 0x800068B8u;
    ctx->downcount -= 1;
    // 800068B8: bl      0x80007D10
    {
            ctx->lr = 0x800068BCu;
            goto label_80007D10;
    }

label_800068BC:
    ctx->pc = 0x800068BCu;
    ctx->downcount -= 3;
    // 800068BC: or   r31, r3, r3
    {
        ctx->gpr[31] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800068C0:
    ctx->pc = 0x800068C0u;
    // 800068C0: or   r3, r28, r28
    {
        ctx->gpr[3] = ctx->gpr[28] | ctx->gpr[28];
    }

label_800068C4:
    ctx->pc = 0x800068C4u;
    // 800068C4: bl      0x80007D48
    {
            ctx->lr = 0x800068C8u;
            goto label_80007D48;
    }

label_800068C8:
    ctx->pc = 0x800068C8u;
    ctx->downcount -= 5;
    // 800068C8: mulli   r0, r3, 26
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[3] * (s64)(s32)26);

label_800068CC:
    ctx->pc = 0x800068CCu;
    // 800068CC: add.   r0, r31, r0
    {
        u32 a = ctx->gpr[31];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_800068D0:
    ctx->pc = 0x800068D0u;
    // 800068D0: bc    12, 0, 0x800068E4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800068E4;
        }
    }

label_800068D4:
    ctx->pc = 0x800068D4u;
    ctx->downcount -= 2;
    // 800068D4: cmpwi   r0, 156
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(156);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800068D8:
    ctx->pc = 0x800068D8u;
    // 800068D8: bc    4, 0, 0x800068E4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800068E4;
        }
    }

label_800068DC:
    ctx->pc = 0x800068DCu;
    ctx->downcount -= 2;
    // 800068DC: cmpwi   r31, 0
    {
        s32 val_a = (s32)(ctx->gpr[31]);
        s32 val_b = (s32)(0);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800068E0:
    ctx->pc = 0x800068E0u;
    // 800068E0: bc    4, 2, 0x800068EC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800068EC;
        }
    }

label_800068E4:
    ctx->pc = 0x800068E4u;
    ctx->downcount -= 2;
    // 800068E4: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800068E8:
    ctx->pc = 0x800068E8u;
    // 800068E8: b       0x80006904
    {
            goto label_80006904;
    }

label_800068EC:
    ctx->pc = 0x800068ECu;
    ctx->downcount -= 6;
    // 800068EC: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800068F0:
    ctx->pc = 0x800068F0u;
    // 800068F0: rlwinm r4, r0, 2, 0, 29
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_800068F4:
    ctx->pc = 0x800068F4u;
    // 800068F4: addi    r0, r3, -9376
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800068F8:
    ctx->pc = 0x800068F8u;
    // 800068F8: add   r3, r0, r4
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800068FC:
    ctx->pc = 0x800068FCu;
    // 800068FC: addis   r3, r3, 10
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_80006900:
    ctx->pc = 0x80006900u;
    // 80006900: addi    r3, r3, -10108
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-10108);

label_80006904:
    ctx->pc = 0x80006904u;
    ctx->downcount -= 2;
    // 80006904: cmplwi  r3, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[3]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80006908:
    ctx->pc = 0x80006908u;
    // 80006908: bc    12, 2, 0x80006910
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80006910;
        }
    }

label_8000690C:
    ctx->pc = 0x8000690Cu;
    ctx->downcount -= 1;
    // 8000690C: b       0x80006914
    {
            goto label_80006914;
    }

label_80006910:
    ctx->pc = 0x80006910u;
    ctx->downcount -= 1;
    // 80006910: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80006914:
    ctx->pc = 0x80006914u;
    ctx->downcount -= 3;
    // 80006914: cmpwi   r29, 1
    {
        s32 val_a = (s32)(ctx->gpr[29]);
        s32 val_b = (s32)(1);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80006918:
    ctx->pc = 0x80006918u;
    // 80006918: li      r7, 1
    ctx->gpr[7] = (u32)(s32)(1);

label_8000691C:
    ctx->pc = 0x8000691Cu;
    // 8000691C: bc    4, 2, 0x80006924
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80006924;
        }
    }

label_80006920:
    ctx->pc = 0x80006920u;
    ctx->downcount -= 1;
    // 80006920: li      r7, 2
    ctx->gpr[7] = (u32)(s32)(2);

label_80006924:
    ctx->pc = 0x80006924u;
    ctx->downcount -= 2;
    // 80006924: cmplwi  r3, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[3]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80006928:
    ctx->pc = 0x80006928u;
    // 80006928: bc    4, 2, 0x80006934
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80006934;
        }
    }

label_8000692C:
    ctx->pc = 0x8000692Cu;
    ctx->downcount -= 2;
    // 8000692C: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80006930:
    ctx->pc = 0x80006930u;
    // 80006930: b       0x800069E0
    {
            goto label_800069E0;
    }

label_80006934:
    ctx->pc = 0x80006934u;
    ctx->downcount -= 3;
    // 80006934: lbz     r5, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_80006938:
    ctx->pc = 0x80006938u;
    // 80006938: rlwinm. r0, r5, 26, 30, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[5], 26u) & 0x00000003u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_8000693C:
    ctx->pc = 0x8000693Cu;
    // 8000693C: bc    4, 2, 0x800069C4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800069C4;
        }
    }

label_80006940:
    ctx->pc = 0x80006940u;
    ctx->downcount -= 7;
    // 80006940: rlwinm r0, r30, 30, 0, 1
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[30], 30u) & 0xC0000000u;
    }

label_80006944:
    ctx->pc = 0x80006944u;
    // 80006944: rlwinm r4, r30, 1, 31, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[30], 1u) & 0x00000001u;
    }

label_80006948:
    ctx->pc = 0x80006948u;
    // 80006948: subf   r0, r4, r0
    {
        u32 a = ~ctx->gpr[4];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_8000694C:
    ctx->pc = 0x8000694Cu;
    // 8000694C: rlwinm r0, r0, 2, 0, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFFu;
    }

label_80006950:
    ctx->pc = 0x80006950u;
    // 80006950: add   r0, r0, r4
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80006954:
    ctx->pc = 0x80006954u;
    // 80006954: cmpwi   r0, 3
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(3);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80006958:
    ctx->pc = 0x80006958u;
    // 80006958: bc    4, 2, 0x80006978
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80006978;
        }
    }

label_8000695C:
    ctx->pc = 0x8000695Cu;
    ctx->downcount -= 7;
    // 8000695C: lis     r4, -32711
    ctx->gpr[4] = ((u32)(s32)(-32711) << 16);

label_80006960:
    ctx->pc = 0x80006960u;
    // 80006960: addi    r4, r4, -9376
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-9376);

label_80006964:
    ctx->pc = 0x80006964u;
    // 80006964: addis   r4, r4, 10
    ctx->gpr[4] = ctx->gpr[4] + ((u32)(s32)(10) << 16);

label_80006968:
    ctx->pc = 0x80006968u;
    // 80006968: lbz     r0, -8852(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-8852);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_8000696C:
    ctx->pc = 0x8000696Cu;
    // 8000696C: rlwimi r5, r0, 4, 26, 27
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[0], 4u);
        ctx->gpr[5] = (ctx->gpr[5] & ~0x00000030u) | (rot & 0x00000030u);
    }

label_80006970:
    ctx->pc = 0x80006970u;
    // 80006970: stb     r5, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_80006974:
    ctx->pc = 0x80006974u;
    // 80006974: b       0x80006980
    {
            goto label_80006980;
    }

label_80006978:
    ctx->pc = 0x80006978u;
    ctx->downcount -= 2;
    // 80006978: rlwimi r5, r0, 4, 26, 27
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[0], 4u);
        ctx->gpr[5] = (ctx->gpr[5] & ~0x00000030u) | (rot & 0x00000030u);
    }

label_8000697C:
    ctx->pc = 0x8000697Cu;
    // 8000697C: stb     r5, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_80006980:
    ctx->pc = 0x80006980u;
    ctx->downcount -= 17;
    // 80006980: lis     r4, -32711
    ctx->gpr[4] = ((u32)(s32)(-32711) << 16);

label_80006984:
    ctx->pc = 0x80006984u;
    // 80006984: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_80006988:
    ctx->pc = 0x80006988u;
    // 80006988: addi    r4, r4, -9376
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-9376);

label_8000698C:
    ctx->pc = 0x8000698Cu;
    // 8000698C: lbz     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80006990:
    ctx->pc = 0x80006990u;
    // 80006990: addis   r4, r4, 10
    ctx->gpr[4] = ctx->gpr[4] + ((u32)(s32)(10) << 16);

label_80006994:
    ctx->pc = 0x80006994u;
    // 80006994: rlwinm r6, r5, 1, 31, 31
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[5], 1u) & 0x00000001u;
    }

label_80006998:
    ctx->pc = 0x80006998u;
    // 80006998: lwz     r8, -10428(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-10428);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_8000699C:
    ctx->pc = 0x8000699Cu;
    // 8000699C: rlwinm r4, r7, 0, 24, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[7], 0u) & 0x000000FFu;
    }

label_800069A0:
    ctx->pc = 0x800069A0u;
    // 800069A0: srawi r7, r8, 31
    {
        u32 sh = 31u;
        u32 value = ctx->gpr[8];
        bool ca = false;
        if (sh == 0) {
            ctx->gpr[7] = value;
        } else if (sh > 31) {
            ctx->gpr[7] = (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            ca = (value & 0x80000000u) != 0;
        } else {
            ctx->gpr[7] = (u32)((s32)value >> sh);
            ca = (value & 0x80000000u) && ((value << (32u - sh)) != 0);
        }
        ctx->xer = (ctx->xer & ~0x20000000u) | (ca ? 0x20000000u : 0u);
    }

label_800069A4:
    ctx->pc = 0x800069A4u;
    // 800069A4: subfc   r5, r5, r8
    {
        u32 a = ~ctx->gpr[5];
        u32 b = ctx->gpr[8];
        u64 wide = (u64)b + (u64)a + 1u;
        u32 res = (u32)wide;
        ctx->gpr[5] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_800069A8:
    ctx->pc = 0x800069A8u;
    // 800069A8: adde   r5, r7, r6
    {
        u32 carry = (ctx->xer >> 29) & 1u;
        u32 a = ctx->gpr[7];
        u32 b = ctx->gpr[6];
        u64 wide = (u64)a + (u64)b + carry;
        u32 res = (u32)wide;
        ctx->gpr[5] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_800069AC:
    ctx->pc = 0x800069ACu;
    // 800069AC: rlwimi r0, r5, 3, 28, 28
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[5], 3u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0x00000008u) | (rot & 0x00000008u);
    }

label_800069B0:
    ctx->pc = 0x800069B0u;
    // 800069B0: stb     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800069B4:
    ctx->pc = 0x800069B4u;
    // 800069B4: lbz     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800069B8:
    ctx->pc = 0x800069B8u;
    // 800069B8: rlwimi r0, r4, 6, 24, 25
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[4], 6u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0x000000C0u) | (rot & 0x000000C0u);
    }

label_800069BC:
    ctx->pc = 0x800069BCu;
    // 800069BC: stb     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800069C0:
    ctx->pc = 0x800069C0u;
    // 800069C0: b       0x800069DC
    {
            goto label_800069DC;
    }

label_800069C4:
    ctx->pc = 0x800069C4u;
    ctx->downcount -= 2;
    // 800069C4: cmplwi  r0, 0x0001
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(0x0001u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800069C8:
    ctx->pc = 0x800069C8u;
    // 800069C8: bc    4, 2, 0x800069DC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800069DC;
        }
    }

label_800069CC:
    ctx->pc = 0x800069CCu;
    ctx->downcount -= 2;
    // 800069CC: cmpwi   r7, 2
    {
        s32 val_a = (s32)(ctx->gpr[7]);
        s32 val_b = (s32)(2);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800069D0:
    ctx->pc = 0x800069D0u;
    // 800069D0: bc    4, 2, 0x800069DC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800069DC;
        }
    }

label_800069D4:
    ctx->pc = 0x800069D4u;
    ctx->downcount -= 2;
    // 800069D4: rlwimi r5, r7, 6, 24, 25
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[7], 6u);
        ctx->gpr[5] = (ctx->gpr[5] & ~0x000000C0u) | (rot & 0x000000C0u);
    }

label_800069D8:
    ctx->pc = 0x800069D8u;
    // 800069D8: stb     r5, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800069DC:
    ctx->pc = 0x800069DCu;
    ctx->downcount -= 1;
    // 800069DC: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800069E0:
    ctx->pc = 0x800069E0u;
    ctx->downcount -= 9;
    // 800069E0: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800069E4:
    ctx->pc = 0x800069E4u;
    // 800069E4: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_800069E8:
    ctx->pc = 0x800069E8u;
    // 800069E8: lwz     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_800069EC:
    ctx->pc = 0x800069ECu;
    // 800069EC: lwz     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_800069F0:
    ctx->pc = 0x800069F0u;
    // 800069F0: lwz     r28, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->gpr[28] = mem_read32(ctx, ea);
    }

label_800069F4:
    ctx->pc = 0x800069F4u;
    // 800069F4: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_800069F8:
    ctx->pc = 0x800069F8u;
    // 800069F8: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_800069FC:
    ctx->pc = 0x800069FCu;
    // 800069FC: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80006A00:
    ctx->pc = 0x80006A00u;
    ctx->downcount -= 10;
    // 80006A00: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80006A04:
    ctx->pc = 0x80006A04u;
    // 80006A04: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80006A08:
    ctx->pc = 0x80006A08u;
    // 80006A08: stw     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80006A0C:
    ctx->pc = 0x80006A0Cu;
    // 80006A0C: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80006A10:
    ctx->pc = 0x80006A10u;
    // 80006A10: stw     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80006A14:
    ctx->pc = 0x80006A14u;
    // 80006A14: or   r30, r4, r4
    {
        ctx->gpr[30] = ctx->gpr[4] | ctx->gpr[4];
    }

label_80006A18:
    ctx->pc = 0x80006A18u;
    // 80006A18: stw     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_80006A1C:
    ctx->pc = 0x80006A1Cu;
    // 80006A1C: or   r29, r3, r3
    {
        ctx->gpr[29] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80006A20:
    ctx->pc = 0x80006A20u;
    // 80006A20: cmpwi   r29, 71
    {
        s32 val_a = (s32)(ctx->gpr[29]);
        s32 val_b = (s32)(71);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80006A24:
    ctx->pc = 0x80006A24u;
    // 80006A24: bc    4, 1, 0x80006A30
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80006A30;
        }
    }

label_80006A28:
    ctx->pc = 0x80006A28u;
    ctx->downcount -= 2;
    // 80006A28: cmpwi   r29, 261
    {
        s32 val_a = (s32)(ctx->gpr[29]);
        s32 val_b = (s32)(261);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80006A2C:
    ctx->pc = 0x80006A2Cu;
    // 80006A2C: bc    4, 1, 0x80006A38
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80006A38;
        }
    }

label_80006A30:
    ctx->pc = 0x80006A30u;
    ctx->downcount -= 2;
    // 80006A30: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80006A34:
    ctx->pc = 0x80006A34u;
    // 80006A34: b       0x80006B64
    {
            goto label_80006B64;
    }

label_80006A38:
    ctx->pc = 0x80006A38u;
    ctx->downcount -= 1;
    // 80006A38: bl      0x80007D10
    {
            ctx->lr = 0x80006A3Cu;
            goto label_80007D10;
    }

label_80006A3C:
    ctx->pc = 0x80006A3Cu;
    ctx->downcount -= 3;
    // 80006A3C: or   r31, r3, r3
    {
        ctx->gpr[31] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80006A40:
    ctx->pc = 0x80006A40u;
    // 80006A40: or   r3, r29, r29
    {
        ctx->gpr[3] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80006A44:
    ctx->pc = 0x80006A44u;
    // 80006A44: bl      0x80007D48
    {
            ctx->lr = 0x80006A48u;
            goto label_80007D48;
    }

label_80006A48:
    ctx->pc = 0x80006A48u;
    ctx->downcount -= 5;
    // 80006A48: mulli   r0, r3, 26
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[3] * (s64)(s32)26);

label_80006A4C:
    ctx->pc = 0x80006A4Cu;
    // 80006A4C: add.   r0, r31, r0
    {
        u32 a = ctx->gpr[31];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80006A50:
    ctx->pc = 0x80006A50u;
    // 80006A50: bc    12, 0, 0x80006A64
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80006A64;
        }
    }

label_80006A54:
    ctx->pc = 0x80006A54u;
    ctx->downcount -= 2;
    // 80006A54: cmpwi   r0, 156
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(156);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80006A58:
    ctx->pc = 0x80006A58u;
    // 80006A58: bc    4, 0, 0x80006A64
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80006A64;
        }
    }

label_80006A5C:
    ctx->pc = 0x80006A5Cu;
    ctx->downcount -= 2;
    // 80006A5C: cmpwi   r31, 0
    {
        s32 val_a = (s32)(ctx->gpr[31]);
        s32 val_b = (s32)(0);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80006A60:
    ctx->pc = 0x80006A60u;
    // 80006A60: bc    4, 2, 0x80006A6C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80006A6C;
        }
    }

label_80006A64:
    ctx->pc = 0x80006A64u;
    ctx->downcount -= 2;
    // 80006A64: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80006A68:
    ctx->pc = 0x80006A68u;
    // 80006A68: b       0x80006A84
    {
            goto label_80006A84;
    }

label_80006A6C:
    ctx->pc = 0x80006A6Cu;
    ctx->downcount -= 6;
    // 80006A6C: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_80006A70:
    ctx->pc = 0x80006A70u;
    // 80006A70: rlwinm r4, r0, 2, 0, 29
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_80006A74:
    ctx->pc = 0x80006A74u;
    // 80006A74: addi    r0, r3, -9376
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-9376);

label_80006A78:
    ctx->pc = 0x80006A78u;
    // 80006A78: add   r3, r0, r4
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_80006A7C:
    ctx->pc = 0x80006A7Cu;
    // 80006A7C: addis   r3, r3, 10
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_80006A80:
    ctx->pc = 0x80006A80u;
    // 80006A80: addi    r3, r3, -10108
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-10108);

label_80006A84:
    ctx->pc = 0x80006A84u;
    ctx->downcount -= 2;
    // 80006A84: cmplwi  r3, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[3]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80006A88:
    ctx->pc = 0x80006A88u;
    // 80006A88: bc    12, 2, 0x80006A90
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80006A90;
        }
    }

label_80006A8C:
    ctx->pc = 0x80006A8Cu;
    ctx->downcount -= 1;
    // 80006A8C: b       0x80006A94
    {
            goto label_80006A94;
    }

label_80006A90:
    ctx->pc = 0x80006A90u;
    ctx->downcount -= 1;
    // 80006A90: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80006A94:
    ctx->pc = 0x80006A94u;
    ctx->downcount -= 3;
    // 80006A94: cmpwi   r30, 1
    {
        s32 val_a = (s32)(ctx->gpr[30]);
        s32 val_b = (s32)(1);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80006A98:
    ctx->pc = 0x80006A98u;
    // 80006A98: li      r7, 1
    ctx->gpr[7] = (u32)(s32)(1);

label_80006A9C:
    ctx->pc = 0x80006A9Cu;
    // 80006A9C: bc    4, 2, 0x80006AA4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80006AA4;
        }
    }

label_80006AA0:
    ctx->pc = 0x80006AA0u;
    ctx->downcount -= 1;
    // 80006AA0: li      r7, 2
    ctx->gpr[7] = (u32)(s32)(2);

label_80006AA4:
    ctx->pc = 0x80006AA4u;
    ctx->downcount -= 2;
    // 80006AA4: cmplwi  r3, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[3]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80006AA8:
    ctx->pc = 0x80006AA8u;
    // 80006AA8: bc    4, 2, 0x80006AB4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80006AB4;
        }
    }

label_80006AAC:
    ctx->pc = 0x80006AACu;
    ctx->downcount -= 2;
    // 80006AAC: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80006AB0:
    ctx->pc = 0x80006AB0u;
    // 80006AB0: b       0x80006B64
    {
            goto label_80006B64;
    }

label_80006AB4:
    ctx->pc = 0x80006AB4u;
    ctx->downcount -= 3;
    // 80006AB4: lbz     r6, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[6] = mem_read8(ctx, ea);
    }

label_80006AB8:
    ctx->pc = 0x80006AB8u;
    // 80006AB8: rlwinm. r0, r6, 26, 30, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[6], 26u) & 0x00000003u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80006ABC:
    ctx->pc = 0x80006ABCu;
    // 80006ABC: bc    4, 2, 0x80006B48
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80006B48;
        }
    }

label_80006AC0:
    ctx->pc = 0x80006AC0u;
    ctx->downcount -= 11;
    // 80006AC0: lis     r4, -32711
    ctx->gpr[4] = ((u32)(s32)(-32711) << 16);

label_80006AC4:
    ctx->pc = 0x80006AC4u;
    // 80006AC4: addi    r4, r4, -9376
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-9376);

label_80006AC8:
    ctx->pc = 0x80006AC8u;
    // 80006AC8: addis   r5, r4, 10
    ctx->gpr[5] = ctx->gpr[4] + ((u32)(s32)(10) << 16);

label_80006ACC:
    ctx->pc = 0x80006ACCu;
    // 80006ACC: lwz     r4, -10752(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-10752);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80006AD0:
    ctx->pc = 0x80006AD0u;
    // 80006AD0: rlwinm r0, r4, 30, 0, 1
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 30u) & 0xC0000000u;
    }

label_80006AD4:
    ctx->pc = 0x80006AD4u;
    // 80006AD4: rlwinm r4, r4, 1, 31, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 1u) & 0x00000001u;
    }

label_80006AD8:
    ctx->pc = 0x80006AD8u;
    // 80006AD8: subf   r0, r4, r0
    {
        u32 a = ~ctx->gpr[4];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_80006ADC:
    ctx->pc = 0x80006ADCu;
    // 80006ADC: rlwinm r0, r0, 2, 0, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFFu;
    }

label_80006AE0:
    ctx->pc = 0x80006AE0u;
    // 80006AE0: add   r0, r0, r4
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80006AE4:
    ctx->pc = 0x80006AE4u;
    // 80006AE4: cmpwi   r0, 3
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(3);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80006AE8:
    ctx->pc = 0x80006AE8u;
    // 80006AE8: bc    12, 0, 0x80006AFC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80006AFC;
        }
    }

label_80006AEC:
    ctx->pc = 0x80006AECu;
    ctx->downcount -= 4;
    // 80006AEC: lbz     r0, -8852(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-8852);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80006AF0:
    ctx->pc = 0x80006AF0u;
    // 80006AF0: rlwimi r6, r0, 4, 26, 27
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[0], 4u);
        ctx->gpr[6] = (ctx->gpr[6] & ~0x00000030u) | (rot & 0x00000030u);
    }

label_80006AF4:
    ctx->pc = 0x80006AF4u;
    // 80006AF4: stb     r6, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_80006AF8:
    ctx->pc = 0x80006AF8u;
    // 80006AF8: b       0x80006B04
    {
            goto label_80006B04;
    }

label_80006AFC:
    ctx->pc = 0x80006AFCu;
    ctx->downcount -= 2;
    // 80006AFC: rlwimi r6, r0, 4, 26, 27
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[0], 4u);
        ctx->gpr[6] = (ctx->gpr[6] & ~0x00000030u) | (rot & 0x00000030u);
    }

label_80006B00:
    ctx->pc = 0x80006B00u;
    // 80006B00: stb     r6, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_80006B04:
    ctx->pc = 0x80006B04u;
    ctx->downcount -= 17;
    // 80006B04: lis     r4, -32711
    ctx->gpr[4] = ((u32)(s32)(-32711) << 16);

label_80006B08:
    ctx->pc = 0x80006B08u;
    // 80006B08: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_80006B0C:
    ctx->pc = 0x80006B0Cu;
    // 80006B0C: addi    r4, r4, -9376
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-9376);

label_80006B10:
    ctx->pc = 0x80006B10u;
    // 80006B10: lbz     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80006B14:
    ctx->pc = 0x80006B14u;
    // 80006B14: addis   r4, r4, 10
    ctx->gpr[4] = ctx->gpr[4] + ((u32)(s32)(10) << 16);

label_80006B18:
    ctx->pc = 0x80006B18u;
    // 80006B18: rlwinm r6, r5, 1, 31, 31
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[5], 1u) & 0x00000001u;
    }

label_80006B1C:
    ctx->pc = 0x80006B1Cu;
    // 80006B1C: lwz     r8, -10428(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-10428);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_80006B20:
    ctx->pc = 0x80006B20u;
    // 80006B20: rlwinm r4, r7, 0, 24, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[7], 0u) & 0x000000FFu;
    }

label_80006B24:
    ctx->pc = 0x80006B24u;
    // 80006B24: srawi r7, r8, 31
    {
        u32 sh = 31u;
        u32 value = ctx->gpr[8];
        bool ca = false;
        if (sh == 0) {
            ctx->gpr[7] = value;
        } else if (sh > 31) {
            ctx->gpr[7] = (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            ca = (value & 0x80000000u) != 0;
        } else {
            ctx->gpr[7] = (u32)((s32)value >> sh);
            ca = (value & 0x80000000u) && ((value << (32u - sh)) != 0);
        }
        ctx->xer = (ctx->xer & ~0x20000000u) | (ca ? 0x20000000u : 0u);
    }

label_80006B28:
    ctx->pc = 0x80006B28u;
    // 80006B28: subfc   r5, r5, r8
    {
        u32 a = ~ctx->gpr[5];
        u32 b = ctx->gpr[8];
        u64 wide = (u64)b + (u64)a + 1u;
        u32 res = (u32)wide;
        ctx->gpr[5] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80006B2C:
    ctx->pc = 0x80006B2Cu;
    // 80006B2C: adde   r5, r7, r6
    {
        u32 carry = (ctx->xer >> 29) & 1u;
        u32 a = ctx->gpr[7];
        u32 b = ctx->gpr[6];
        u64 wide = (u64)a + (u64)b + carry;
        u32 res = (u32)wide;
        ctx->gpr[5] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80006B30:
    ctx->pc = 0x80006B30u;
    // 80006B30: rlwimi r0, r5, 3, 28, 28
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[5], 3u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0x00000008u) | (rot & 0x00000008u);
    }

label_80006B34:
    ctx->pc = 0x80006B34u;
    // 80006B34: stb     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80006B38:
    ctx->pc = 0x80006B38u;
    // 80006B38: lbz     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80006B3C:
    ctx->pc = 0x80006B3Cu;
    // 80006B3C: rlwimi r0, r4, 6, 24, 25
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[4], 6u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0x000000C0u) | (rot & 0x000000C0u);
    }

label_80006B40:
    ctx->pc = 0x80006B40u;
    // 80006B40: stb     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80006B44:
    ctx->pc = 0x80006B44u;
    // 80006B44: b       0x80006B60
    {
            goto label_80006B60;
    }

label_80006B48:
    ctx->pc = 0x80006B48u;
    ctx->downcount -= 2;
    // 80006B48: cmplwi  r0, 0x0001
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(0x0001u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80006B4C:
    ctx->pc = 0x80006B4Cu;
    // 80006B4C: bc    4, 2, 0x80006B60
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80006B60;
        }
    }

label_80006B50:
    ctx->pc = 0x80006B50u;
    ctx->downcount -= 2;
    // 80006B50: cmpwi   r7, 2
    {
        s32 val_a = (s32)(ctx->gpr[7]);
        s32 val_b = (s32)(2);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80006B54:
    ctx->pc = 0x80006B54u;
    // 80006B54: bc    4, 2, 0x80006B60
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80006B60;
        }
    }

label_80006B58:
    ctx->pc = 0x80006B58u;
    ctx->downcount -= 2;
    // 80006B58: rlwimi r6, r7, 6, 24, 25
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[7], 6u);
        ctx->gpr[6] = (ctx->gpr[6] & ~0x000000C0u) | (rot & 0x000000C0u);
    }

label_80006B5C:
    ctx->pc = 0x80006B5Cu;
    // 80006B5C: stb     r6, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_80006B60:
    ctx->pc = 0x80006B60u;
    ctx->downcount -= 1;
    // 80006B60: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80006B64:
    ctx->pc = 0x80006B64u;
    ctx->downcount -= 8;
    // 80006B64: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80006B68:
    ctx->pc = 0x80006B68u;
    // 80006B68: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80006B6C:
    ctx->pc = 0x80006B6Cu;
    // 80006B6C: lwz     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_80006B70:
    ctx->pc = 0x80006B70u;
    // 80006B70: lwz     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_80006B74:
    ctx->pc = 0x80006B74u;
    // 80006B74: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80006B78:
    ctx->pc = 0x80006B78u;
    // 80006B78: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_80006B7C:
    ctx->pc = 0x80006B7Cu;
    // 80006B7C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80006B80:
    ctx->pc = 0x80006B80u;
    ctx->downcount -= 5;
    // 80006B80: mulli   r0, r4, 26
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[4] * (s64)(s32)26);

label_80006B84:
    ctx->pc = 0x80006B84u;
    // 80006B84: add.   r0, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80006B88:
    ctx->pc = 0x80006B88u;
    // 80006B88: bc    12, 0, 0x80006B9C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80006B9C;
        }
    }

label_80006B8C:
    ctx->pc = 0x80006B8Cu;
    ctx->downcount -= 2;
    // 80006B8C: cmpwi   r0, 156
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(156);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80006B90:
    ctx->pc = 0x80006B90u;
    // 80006B90: bc    4, 0, 0x80006B9C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80006B9C;
        }
    }

label_80006B94:
    ctx->pc = 0x80006B94u;
    ctx->downcount -= 2;
    // 80006B94: cmpwi   r3, 0
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(0);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80006B98:
    ctx->pc = 0x80006B98u;
    // 80006B98: bc    4, 2, 0x80006BA4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80006BA4;
        }
    }

label_80006B9C:
    ctx->pc = 0x80006B9Cu;
    ctx->downcount -= 2;
    // 80006B9C: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80006BA0:
    ctx->pc = 0x80006BA0u;
    // 80006BA0: b       0x80006BBC
    {
            goto label_80006BBC;
    }

label_80006BA4:
    ctx->pc = 0x80006BA4u;
    ctx->downcount -= 6;
    // 80006BA4: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_80006BA8:
    ctx->pc = 0x80006BA8u;
    // 80006BA8: rlwinm r4, r0, 2, 0, 29
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_80006BAC:
    ctx->pc = 0x80006BACu;
    // 80006BAC: addi    r0, r3, -9376
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-9376);

label_80006BB0:
    ctx->pc = 0x80006BB0u;
    // 80006BB0: add   r3, r0, r4
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_80006BB4:
    ctx->pc = 0x80006BB4u;
    // 80006BB4: addis   r3, r3, 10
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_80006BB8:
    ctx->pc = 0x80006BB8u;
    // 80006BB8: addi    r3, r3, -10108
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-10108);

label_80006BBC:
    ctx->pc = 0x80006BBCu;
    ctx->downcount -= 2;
    // 80006BBC: cmplwi  r3, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[3]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80006BC0:
    ctx->pc = 0x80006BC0u;
    // 80006BC0: bc    4, 2, 0x80006BCC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80006BCC;
        }
    }

label_80006BC4:
    ctx->pc = 0x80006BC4u;
    ctx->downcount -= 2;
    // 80006BC4: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80006BC8:
    ctx->pc = 0x80006BC8u;
    // 80006BC8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80006BCC:
    ctx->pc = 0x80006BCCu;
    ctx->downcount -= 3;
    // 80006BCC: lbz     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80006BD0:
    ctx->pc = 0x80006BD0u;
    // 80006BD0: rlwinm r3, r0, 31, 31, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[0], 31u) & 0x00000001u;
    }

label_80006BD4:
    ctx->pc = 0x80006BD4u;
    // 80006BD4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80006BD8:
    ctx->pc = 0x80006BD8u;
    ctx->downcount -= 5;
    // 80006BD8: mulli   r0, r4, 26
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[4] * (s64)(s32)26);

label_80006BDC:
    ctx->pc = 0x80006BDCu;
    // 80006BDC: add.   r0, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80006BE0:
    ctx->pc = 0x80006BE0u;
    // 80006BE0: bc    12, 0, 0x80006BF4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80006BF4;
        }
    }

label_80006BE4:
    ctx->pc = 0x80006BE4u;
    ctx->downcount -= 2;
    // 80006BE4: cmpwi   r0, 156
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(156);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80006BE8:
    ctx->pc = 0x80006BE8u;
    // 80006BE8: bc    4, 0, 0x80006BF4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80006BF4;
        }
    }

label_80006BEC:
    ctx->pc = 0x80006BECu;
    ctx->downcount -= 2;
    // 80006BEC: cmpwi   r3, 0
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(0);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80006BF0:
    ctx->pc = 0x80006BF0u;
    // 80006BF0: bc    4, 2, 0x80006BFC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80006BFC;
        }
    }

label_80006BF4:
    ctx->pc = 0x80006BF4u;
    ctx->downcount -= 2;
    // 80006BF4: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80006BF8:
    ctx->pc = 0x80006BF8u;
    // 80006BF8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80006BFC:
    ctx->pc = 0x80006BFCu;
    ctx->downcount -= 7;
    // 80006BFC: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_80006C00:
    ctx->pc = 0x80006C00u;
    // 80006C00: rlwinm r4, r0, 2, 0, 29
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_80006C04:
    ctx->pc = 0x80006C04u;
    // 80006C04: addi    r0, r3, -9376
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-9376);

label_80006C08:
    ctx->pc = 0x80006C08u;
    // 80006C08: add   r3, r0, r4
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_80006C0C:
    ctx->pc = 0x80006C0Cu;
    // 80006C0C: addis   r3, r3, 10
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_80006C10:
    ctx->pc = 0x80006C10u;
    // 80006C10: addi    r3, r3, -10108
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-10108);

label_80006C14:
    ctx->pc = 0x80006C14u;
    // 80006C14: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80006C18:
    ctx->pc = 0x80006C18u;
    ctx->downcount -= 7;
    // 80006C18: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80006C1C:
    ctx->pc = 0x80006C1Cu;
    // 80006C1C: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80006C20:
    ctx->pc = 0x80006C20u;
    // 80006C20: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80006C24:
    ctx->pc = 0x80006C24u;
    // 80006C24: stw     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80006C28:
    ctx->pc = 0x80006C28u;
    // 80006C28: stw     r30, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80006C2C:
    ctx->pc = 0x80006C2Cu;
    // 80006C2C: or   r30, r3, r3
    {
        ctx->gpr[30] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80006C30:
    ctx->pc = 0x80006C30u;
    // 80006C30: bl      0x80007D10
    {
            ctx->lr = 0x80006C34u;
            goto label_80007D10;
    }

label_80006C34:
    ctx->pc = 0x80006C34u;
    ctx->downcount -= 3;
    // 80006C34: or   r31, r3, r3
    {
        ctx->gpr[31] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80006C38:
    ctx->pc = 0x80006C38u;
    // 80006C38: or   r3, r30, r30
    {
        ctx->gpr[3] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80006C3C:
    ctx->pc = 0x80006C3Cu;
    // 80006C3C: bl      0x80007D48
    {
            ctx->lr = 0x80006C40u;
            goto label_80007D48;
    }

label_80006C40:
    ctx->pc = 0x80006C40u;
    ctx->downcount -= 5;
    // 80006C40: mulli   r0, r3, 26
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[3] * (s64)(s32)26);

label_80006C44:
    ctx->pc = 0x80006C44u;
    // 80006C44: add.   r0, r31, r0
    {
        u32 a = ctx->gpr[31];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80006C48:
    ctx->pc = 0x80006C48u;
    // 80006C48: bc    12, 0, 0x80006C5C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80006C5C;
        }
    }

label_80006C4C:
    ctx->pc = 0x80006C4Cu;
    ctx->downcount -= 2;
    // 80006C4C: cmpwi   r0, 156
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(156);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80006C50:
    ctx->pc = 0x80006C50u;
    // 80006C50: bc    4, 0, 0x80006C5C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80006C5C;
        }
    }

label_80006C54:
    ctx->pc = 0x80006C54u;
    ctx->downcount -= 2;
    // 80006C54: cmpwi   r31, 0
    {
        s32 val_a = (s32)(ctx->gpr[31]);
        s32 val_b = (s32)(0);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80006C58:
    ctx->pc = 0x80006C58u;
    // 80006C58: bc    4, 2, 0x80006C64
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80006C64;
        }
    }

label_80006C5C:
    ctx->pc = 0x80006C5Cu;
    ctx->downcount -= 2;
    // 80006C5C: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80006C60:
    ctx->pc = 0x80006C60u;
    // 80006C60: b       0x80006C7C
    {
            goto label_80006C7C;
    }

label_80006C64:
    ctx->pc = 0x80006C64u;
    ctx->downcount -= 6;
    // 80006C64: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_80006C68:
    ctx->pc = 0x80006C68u;
    // 80006C68: rlwinm r4, r0, 2, 0, 29
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_80006C6C:
    ctx->pc = 0x80006C6Cu;
    // 80006C6C: addi    r0, r3, -9376
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-9376);

label_80006C70:
    ctx->pc = 0x80006C70u;
    // 80006C70: add   r3, r0, r4
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_80006C74:
    ctx->pc = 0x80006C74u;
    // 80006C74: addis   r3, r3, 10
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_80006C78:
    ctx->pc = 0x80006C78u;
    // 80006C78: addi    r3, r3, -10108
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-10108);

label_80006C7C:
    ctx->pc = 0x80006C7Cu;
    ctx->downcount -= 2;
    // 80006C7C: cmplwi  r3, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[3]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80006C80:
    ctx->pc = 0x80006C80u;
    // 80006C80: bc    4, 2, 0x80006C88
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80006C88;
        }
    }

label_80006C84:
    ctx->pc = 0x80006C84u;
    ctx->downcount -= 1;
    // 80006C84: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80006C88:
    ctx->pc = 0x80006C88u;
    ctx->downcount -= 7;
    // 80006C88: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80006C8C:
    ctx->pc = 0x80006C8Cu;
    // 80006C8C: lwz     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80006C90:
    ctx->pc = 0x80006C90u;
    // 80006C90: lwz     r30, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_80006C94:
    ctx->pc = 0x80006C94u;
    // 80006C94: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80006C98:
    ctx->pc = 0x80006C98u;
    // 80006C98: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_80006C9C:
    ctx->pc = 0x80006C9Cu;
    // 80006C9C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80006CA0:
    ctx->pc = 0x80006CA0u;
    ctx->downcount -= 5;
    // 80006CA0: lis     r4, -32711
    ctx->gpr[4] = ((u32)(s32)(-32711) << 16);

label_80006CA4:
    ctx->pc = 0x80006CA4u;
    // 80006CA4: addi    r4, r4, -9376
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-9376);

label_80006CA8:
    ctx->pc = 0x80006CA8u;
    // 80006CA8: addis   r4, r4, 10
    ctx->gpr[4] = ctx->gpr[4] + ((u32)(s32)(10) << 16);

label_80006CAC:
    ctx->pc = 0x80006CACu;
    // 80006CAC: sth     r3, -10804(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-10804);
        mem_write16(ctx, ea, (u16)ctx->gpr[3]);
    }

label_80006CB0:
    ctx->pc = 0x80006CB0u;
    // 80006CB0: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80006CB4:
    ctx->pc = 0x80006CB4u;
    ctx->downcount -= 21;
    // 80006CB4: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80006CB8:
    ctx->pc = 0x80006CB8u;
    // 80006CB8: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80006CBC:
    ctx->pc = 0x80006CBCu;
    // 80006CBC: lis     r4, -32711
    ctx->gpr[4] = ((u32)(s32)(-32711) << 16);

label_80006CC0:
    ctx->pc = 0x80006CC0u;
    // 80006CC0: stw     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80006CC4:
    ctx->pc = 0x80006CC4u;
    // 80006CC4: addi    r5, r4, -9376
    ctx->gpr[5] = ctx->gpr[4] + (u32)(s32)(-9376);

label_80006CC8:
    ctx->pc = 0x80006CC8u;
    // 80006CC8: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80006CCC:
    ctx->pc = 0x80006CCCu;
    // 80006CCC: stmw     r26, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        for (u32 r = 26; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_80006CD0:
    ctx->pc = 0x80006CD0u;
    // 80006CD0: or   r29, r3, r3
    {
        ctx->gpr[29] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80006CD4:
    ctx->pc = 0x80006CD4u;
    // 80006CD4: addis   r26, r5, 10
    ctx->gpr[26] = ctx->gpr[5] + ((u32)(s32)(10) << 16);

label_80006CD8:
    ctx->pc = 0x80006CD8u;
    // 80006CD8: sth     r29, -10800(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(-10800);
        mem_write16(ctx, ea, (u16)ctx->gpr[29]);
    }

label_80006CDC:
    ctx->pc = 0x80006CDCu;
    // 80006CDC: bl      0x8000AE88
    {
            ctx->lr = 0x80006CE0u;
            ctx->pc = 0x8000AE88u;
            return;
    }

label_80006CE0:
    ctx->pc = 0x80006CE0u;
    ctx->downcount -= 6;
    // 80006CE0: lis     r4, -32711
    ctx->gpr[4] = ((u32)(s32)(-32711) << 16);

label_80006CE4:
    ctx->pc = 0x80006CE4u;
    // 80006CE4: or.   r31, r3, r3
    {
        ctx->gpr[31] = ctx->gpr[3] | ctx->gpr[3];
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[31];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80006CE8:
    ctx->pc = 0x80006CE8u;
    // 80006CE8: addi    r3, r4, -9376
    ctx->gpr[3] = ctx->gpr[4] + (u32)(s32)(-9376);

label_80006CEC:
    ctx->pc = 0x80006CECu;
    // 80006CEC: addis   r30, r3, 10
    ctx->gpr[30] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_80006CF0:
    ctx->pc = 0x80006CF0u;
    // 80006CF0: sth     r29, -10804(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(-10804);
        mem_write16(ctx, ea, (u16)ctx->gpr[29]);
    }

label_80006CF4:
    ctx->pc = 0x80006CF4u;
    // 80006CF4: bc    12, 2, 0x800070AC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800070AC;
        }
    }

label_80006CF8:
    ctx->pc = 0x80006CF8u;
    ctx->downcount -= 3;
    // 80006CF8: lha     r0, -10110(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(-10110);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_80006CFC:
    ctx->pc = 0x80006CFCu;
    // 80006CFC: cmpwi   r0, 50
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(50);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80006D00:
    ctx->pc = 0x80006D00u;
    // 80006D00: bc    4, 2, 0x80006E6C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80006E6C;
        }
    }

label_80006D04:
    ctx->pc = 0x80006D04u;
    ctx->downcount -= 3;
    // 80006D04: or   r3, r29, r29
    {
        ctx->gpr[3] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80006D08:
    ctx->pc = 0x80006D08u;
    // 80006D08: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_80006D0C:
    ctx->pc = 0x80006D0Cu;
    // 80006D0C: bl      0x8000AE88
    {
            ctx->lr = 0x80006D10u;
            ctx->pc = 0x8000AE88u;
            return;
    }

label_80006D10:
    ctx->pc = 0x80006D10u;
    ctx->downcount -= 9;
    // 80006D10: sth     r29, -10804(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(-10804);
        mem_write16(ctx, ea, (u16)ctx->gpr[29]);
    }

label_80006D14:
    ctx->pc = 0x80006D14u;
    // 80006D14: lis     r4, -32711
    ctx->gpr[4] = ((u32)(s32)(-32711) << 16);

label_80006D18:
    ctx->pc = 0x80006D18u;
    // 80006D18: addi    r4, r4, -9376
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-9376);

label_80006D1C:
    ctx->pc = 0x80006D1Cu;
    // 80006D1C: cmpwi   r29, 71
    {
        s32 val_a = (s32)(ctx->gpr[29]);
        s32 val_b = (s32)(71);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80006D20:
    ctx->pc = 0x80006D20u;
    // 80006D20: sth     r29, -10800(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(-10800);
        mem_write16(ctx, ea, (u16)ctx->gpr[29]);
    }

label_80006D24:
    ctx->pc = 0x80006D24u;
    // 80006D24: addis   r4, r4, 10
    ctx->gpr[4] = ctx->gpr[4] + ((u32)(s32)(10) << 16);

label_80006D28:
    ctx->pc = 0x80006D28u;
    // 80006D28: or   r28, r3, r3
    {
        ctx->gpr[28] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80006D2C:
    ctx->pc = 0x80006D2Cu;
    // 80006D2C: sth     r29, -10798(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-10798);
        mem_write16(ctx, ea, (u16)ctx->gpr[29]);
    }

label_80006D30:
    ctx->pc = 0x80006D30u;
    // 80006D30: bc    4, 1, 0x80006DA4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80006DA4;
        }
    }

label_80006D34:
    ctx->pc = 0x80006D34u;
    ctx->downcount -= 2;
    // 80006D34: cmpwi   r29, 261
    {
        s32 val_a = (s32)(ctx->gpr[29]);
        s32 val_b = (s32)(261);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80006D38:
    ctx->pc = 0x80006D38u;
    // 80006D38: bc    12, 1, 0x80006DA4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80006DA4;
        }
    }

label_80006D3C:
    ctx->pc = 0x80006D3Cu;
    ctx->downcount -= 2;
    // 80006D3C: or   r3, r29, r29
    {
        ctx->gpr[3] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80006D40:
    ctx->pc = 0x80006D40u;
    // 80006D40: bl      0x80007D10
    {
            ctx->lr = 0x80006D44u;
            goto label_80007D10;
    }

label_80006D44:
    ctx->pc = 0x80006D44u;
    ctx->downcount -= 3;
    // 80006D44: or   r27, r3, r3
    {
        ctx->gpr[27] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80006D48:
    ctx->pc = 0x80006D48u;
    // 80006D48: or   r3, r29, r29
    {
        ctx->gpr[3] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80006D4C:
    ctx->pc = 0x80006D4Cu;
    // 80006D4C: bl      0x80007D48
    {
            ctx->lr = 0x80006D50u;
            goto label_80007D48;
    }

label_80006D50:
    ctx->pc = 0x80006D50u;
    ctx->downcount -= 5;
    // 80006D50: mulli   r0, r3, 26
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[3] * (s64)(s32)26);

label_80006D54:
    ctx->pc = 0x80006D54u;
    // 80006D54: add.   r0, r27, r0
    {
        u32 a = ctx->gpr[27];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80006D58:
    ctx->pc = 0x80006D58u;
    // 80006D58: bc    12, 0, 0x80006D6C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80006D6C;
        }
    }

label_80006D5C:
    ctx->pc = 0x80006D5Cu;
    ctx->downcount -= 2;
    // 80006D5C: cmpwi   r0, 156
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(156);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80006D60:
    ctx->pc = 0x80006D60u;
    // 80006D60: bc    4, 0, 0x80006D6C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80006D6C;
        }
    }

label_80006D64:
    ctx->pc = 0x80006D64u;
    ctx->downcount -= 2;
    // 80006D64: cmpwi   r27, 0
    {
        s32 val_a = (s32)(ctx->gpr[27]);
        s32 val_b = (s32)(0);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80006D68:
    ctx->pc = 0x80006D68u;
    // 80006D68: bc    4, 2, 0x80006D74
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80006D74;
        }
    }

label_80006D6C:
    ctx->pc = 0x80006D6Cu;
    ctx->downcount -= 2;
    // 80006D6C: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80006D70:
    ctx->pc = 0x80006D70u;
    // 80006D70: b       0x80006D8C
    {
            goto label_80006D8C;
    }

label_80006D74:
    ctx->pc = 0x80006D74u;
    ctx->downcount -= 6;
    // 80006D74: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_80006D78:
    ctx->pc = 0x80006D78u;
    // 80006D78: rlwinm r4, r0, 2, 0, 29
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_80006D7C:
    ctx->pc = 0x80006D7Cu;
    // 80006D7C: addi    r0, r3, -9376
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-9376);

label_80006D80:
    ctx->pc = 0x80006D80u;
    // 80006D80: add   r3, r0, r4
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_80006D84:
    ctx->pc = 0x80006D84u;
    // 80006D84: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_80006D88:
    ctx->pc = 0x80006D88u;
    // 80006D88: addi    r4, r4, -10108
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-10108);

label_80006D8C:
    ctx->pc = 0x80006D8Cu;
    ctx->downcount -= 2;
    // 80006D8C: cmplwi  r4, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[4]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80006D90:
    ctx->pc = 0x80006D90u;
    // 80006D90: bc    12, 2, 0x80006DA4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80006DA4;
        }
    }

label_80006D94:
    ctx->pc = 0x80006D94u;
    ctx->downcount -= 4;
    // 80006D94: lbz     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80006D98:
    ctx->pc = 0x80006D98u;
    // 80006D98: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80006D9C:
    ctx->pc = 0x80006D9Cu;
    // 80006D9C: rlwimi r0, r3, 1, 30, 30
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[3], 1u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0x00000002u) | (rot & 0x00000002u);
    }

label_80006DA0:
    ctx->pc = 0x80006DA0u;
    // 80006DA0: stb     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80006DA4:
    ctx->pc = 0x80006DA4u;
    ctx->downcount -= 2;
    // 80006DA4: cmpwi   r28, 0
    {
        s32 val_a = (s32)(ctx->gpr[28]);
        s32 val_b = (s32)(0);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80006DA8:
    ctx->pc = 0x80006DA8u;
    // 80006DA8: bc    12, 2, 0x800070AC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800070AC;
        }
    }

label_80006DAC:
    ctx->pc = 0x80006DACu;
    ctx->downcount -= 3;
    // 80006DAC: lha     r0, -10110(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(-10110);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_80006DB0:
    ctx->pc = 0x80006DB0u;
    // 80006DB0: cmpwi   r0, 150
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(150);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80006DB4:
    ctx->pc = 0x80006DB4u;
    // 80006DB4: bc    4, 2, 0x800070AC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800070AC;
        }
    }

label_80006DB8:
    ctx->pc = 0x80006DB8u;
    ctx->downcount -= 1;
    // 80006DB8: li      r30, 1
    ctx->gpr[30] = (u32)(s32)(1);

label_80006DBC:
    ctx->downcount -= 2;
    // 80006DBC: li      r29, 0
    ctx->gpr[29] = (u32)(s32)(0);

label_80006DC0:
    // 80006DC0: or   r26, r30, r30
    {
        ctx->gpr[26] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80006DC4:
    ctx->downcount -= 4;
    // 80006DC4: addi    r28, r26, 71
    ctx->gpr[28] = ctx->gpr[26] + (u32)(s32)(71);

label_80006DC8:
    // 80006DC8: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_80006DCC:
    // 80006DCC: or   r3, r28, r28
    {
        ctx->gpr[3] = ctx->gpr[28] | ctx->gpr[28];
    }

label_80006DD0:
    // 80006DD0: bl      0x8000AE88
    {
            ctx->lr = 0x80006DD4u;
            ctx->pc = 0x8000AE88u;
            return;
    }

label_80006DD4:
    ctx->downcount -= 2;
    // 80006DD4: cmpwi   r28, 71
    {
        s32 val_a = (s32)(ctx->gpr[28]);
        s32 val_b = (s32)(71);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80006DD8:
    // 80006DD8: bc    4, 1, 0x80006E4C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80006E4C;
        }
    }

label_80006DDC:
    ctx->downcount -= 2;
    // 80006DDC: cmpwi   r28, 261
    {
        s32 val_a = (s32)(ctx->gpr[28]);
        s32 val_b = (s32)(261);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80006DE0:
    // 80006DE0: bc    12, 1, 0x80006E4C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80006E4C;
        }
    }

label_80006DE4:
    ctx->downcount -= 2;
    // 80006DE4: or   r3, r28, r28
    {
        ctx->gpr[3] = ctx->gpr[28] | ctx->gpr[28];
    }

label_80006DE8:
    // 80006DE8: bl      0x80007D10
    {
            ctx->lr = 0x80006DECu;
            goto label_80007D10;
    }

label_80006DEC:
    ctx->downcount -= 3;
    // 80006DEC: or   r27, r3, r3
    {
        ctx->gpr[27] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80006DF0:
    // 80006DF0: or   r3, r28, r28
    {
        ctx->gpr[3] = ctx->gpr[28] | ctx->gpr[28];
    }

label_80006DF4:
    // 80006DF4: bl      0x80007D48
    {
            ctx->lr = 0x80006DF8u;
            goto label_80007D48;
    }

label_80006DF8:
    ctx->downcount -= 5;
    // 80006DF8: mulli   r0, r3, 26
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[3] * (s64)(s32)26);

label_80006DFC:
    // 80006DFC: add.   r0, r27, r0
    {
        u32 a = ctx->gpr[27];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80006E00:
    // 80006E00: bc    12, 0, 0x80006E14
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80006E14;
        }
    }

label_80006E04:
    ctx->downcount -= 2;
    // 80006E04: cmpwi   r0, 156
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(156);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80006E08:
    // 80006E08: bc    4, 0, 0x80006E14
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80006E14;
        }
    }

label_80006E0C:
    ctx->downcount -= 2;
    // 80006E0C: cmpwi   r27, 0
    {
        s32 val_a = (s32)(ctx->gpr[27]);
        s32 val_b = (s32)(0);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80006E10:
    // 80006E10: bc    4, 2, 0x80006E1C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80006E1C;
        }
    }

label_80006E14:
    ctx->downcount -= 2;
    // 80006E14: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80006E18:
    // 80006E18: b       0x80006E34
    {
            goto label_80006E34;
    }

label_80006E1C:
    ctx->downcount -= 6;
    // 80006E1C: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_80006E20:
    // 80006E20: rlwinm r4, r0, 2, 0, 29
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_80006E24:
    // 80006E24: addi    r0, r3, -9376
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-9376);

label_80006E28:
    // 80006E28: add   r3, r0, r4
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_80006E2C:
    // 80006E2C: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_80006E30:
    // 80006E30: addi    r4, r4, -10108
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-10108);

label_80006E34:
    ctx->downcount -= 2;
    // 80006E34: cmplwi  r4, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[4]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80006E38:
    // 80006E38: bc    12, 2, 0x80006E4C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80006E4C;
        }
    }

label_80006E3C:
    ctx->pc = 0x80006E3Cu;
    ctx->downcount -= 4;
    // 80006E3C: lbz     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80006E40:
    // 80006E40: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80006E44:
    // 80006E44: rlwimi r0, r3, 1, 30, 30
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[3], 1u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0x00000002u) | (rot & 0x00000002u);
    }

label_80006E48:
    ctx->pc = 0x80006E48u;
    // 80006E48: stb     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80006E4C:
    ctx->downcount -= 4;
    // 80006E4C: addi    r29, r29, 1
    ctx->gpr[29] = ctx->gpr[29] + (u32)(s32)(1);

label_80006E50:
    // 80006E50: addi    r26, r26, 33
    ctx->gpr[26] = ctx->gpr[26] + (u32)(s32)(33);

label_80006E54:
    // 80006E54: cmpwi   r29, 6
    {
        s32 val_a = (s32)(ctx->gpr[29]);
        s32 val_b = (s32)(6);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80006E58:
    // 80006E58: bc    12, 0, 0x80006DC4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80006DC4u;
                return;
            }
            goto label_80006DC4;
        }
    }

label_80006E5C:
    ctx->downcount -= 3;
    // 80006E5C: addi    r30, r30, 1
    ctx->gpr[30] = ctx->gpr[30] + (u32)(s32)(1);

label_80006E60:
    // 80006E60: cmpwi   r30, 26
    {
        s32 val_a = (s32)(ctx->gpr[30]);
        s32 val_b = (s32)(26);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80006E64:
    // 80006E64: bc    12, 0, 0x80006DBC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80006DBCu;
                return;
            }
            goto label_80006DBC;
        }
    }

label_80006E68:
    ctx->pc = 0x80006E68u;
    ctx->downcount -= 1;
    // 80006E68: b       0x800070AC
    {
            goto label_800070AC;
    }

label_80006E6C:
    ctx->pc = 0x80006E6Cu;
    ctx->downcount -= 2;
    // 80006E6C: cmpwi   r0, 20
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(20);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80006E70:
    ctx->pc = 0x80006E70u;
    // 80006E70: bc    12, 2, 0x80006E8C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80006E8C;
        }
    }

label_80006E74:
    ctx->pc = 0x80006E74u;
    ctx->downcount -= 2;
    // 80006E74: cmpwi   r0, 50
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(50);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80006E78:
    ctx->pc = 0x80006E78u;
    // 80006E78: bc    12, 2, 0x80006E8C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80006E8C;
        }
    }

label_80006E7C:
    ctx->pc = 0x80006E7Cu;
    ctx->downcount -= 2;
    // 80006E7C: cmpwi   r0, 80
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(80);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80006E80:
    ctx->pc = 0x80006E80u;
    // 80006E80: bc    12, 2, 0x80006E8C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80006E8C;
        }
    }

label_80006E84:
    ctx->pc = 0x80006E84u;
    ctx->downcount -= 2;
    // 80006E84: cmpwi   r0, 100
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(100);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80006E88:
    ctx->pc = 0x80006E88u;
    // 80006E88: bc    4, 2, 0x80006FF4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80006FF4;
        }
    }

label_80006E8C:
    ctx->pc = 0x80006E8Cu;
    ctx->downcount -= 3;
    // 80006E8C: or   r3, r29, r29
    {
        ctx->gpr[3] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80006E90:
    ctx->pc = 0x80006E90u;
    // 80006E90: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_80006E94:
    ctx->pc = 0x80006E94u;
    // 80006E94: bl      0x8000AE88
    {
            ctx->lr = 0x80006E98u;
            ctx->pc = 0x8000AE88u;
            return;
    }

label_80006E98:
    ctx->pc = 0x80006E98u;
    ctx->downcount -= 9;
    // 80006E98: sth     r29, -10804(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(-10804);
        mem_write16(ctx, ea, (u16)ctx->gpr[29]);
    }

label_80006E9C:
    ctx->pc = 0x80006E9Cu;
    // 80006E9C: lis     r4, -32711
    ctx->gpr[4] = ((u32)(s32)(-32711) << 16);

label_80006EA0:
    ctx->pc = 0x80006EA0u;
    // 80006EA0: addi    r4, r4, -9376
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-9376);

label_80006EA4:
    ctx->pc = 0x80006EA4u;
    // 80006EA4: cmpwi   r29, 71
    {
        s32 val_a = (s32)(ctx->gpr[29]);
        s32 val_b = (s32)(71);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80006EA8:
    ctx->pc = 0x80006EA8u;
    // 80006EA8: sth     r29, -10800(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(-10800);
        mem_write16(ctx, ea, (u16)ctx->gpr[29]);
    }

label_80006EAC:
    ctx->pc = 0x80006EACu;
    // 80006EAC: addis   r4, r4, 10
    ctx->gpr[4] = ctx->gpr[4] + ((u32)(s32)(10) << 16);

label_80006EB0:
    ctx->pc = 0x80006EB0u;
    // 80006EB0: or   r27, r3, r3
    {
        ctx->gpr[27] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80006EB4:
    ctx->pc = 0x80006EB4u;
    // 80006EB4: sth     r29, -10798(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-10798);
        mem_write16(ctx, ea, (u16)ctx->gpr[29]);
    }

label_80006EB8:
    ctx->pc = 0x80006EB8u;
    // 80006EB8: bc    4, 1, 0x80006F2C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80006F2C;
        }
    }

label_80006EBC:
    ctx->pc = 0x80006EBCu;
    ctx->downcount -= 2;
    // 80006EBC: cmpwi   r29, 261
    {
        s32 val_a = (s32)(ctx->gpr[29]);
        s32 val_b = (s32)(261);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80006EC0:
    ctx->pc = 0x80006EC0u;
    // 80006EC0: bc    12, 1, 0x80006F2C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80006F2C;
        }
    }

label_80006EC4:
    ctx->pc = 0x80006EC4u;
    ctx->downcount -= 2;
    // 80006EC4: or   r3, r29, r29
    {
        ctx->gpr[3] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80006EC8:
    ctx->pc = 0x80006EC8u;
    // 80006EC8: bl      0x80007D10
    {
            ctx->lr = 0x80006ECCu;
            goto label_80007D10;
    }

label_80006ECC:
    ctx->pc = 0x80006ECCu;
    ctx->downcount -= 3;
    // 80006ECC: or   r28, r3, r3
    {
        ctx->gpr[28] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80006ED0:
    ctx->pc = 0x80006ED0u;
    // 80006ED0: or   r3, r29, r29
    {
        ctx->gpr[3] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80006ED4:
    ctx->pc = 0x80006ED4u;
    // 80006ED4: bl      0x80007D48
    {
            ctx->lr = 0x80006ED8u;
            goto label_80007D48;
    }

label_80006ED8:
    ctx->pc = 0x80006ED8u;
    ctx->downcount -= 5;
    // 80006ED8: mulli   r0, r3, 26
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[3] * (s64)(s32)26);

label_80006EDC:
    ctx->pc = 0x80006EDCu;
    // 80006EDC: add.   r0, r28, r0
    {
        u32 a = ctx->gpr[28];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80006EE0:
    ctx->pc = 0x80006EE0u;
    // 80006EE0: bc    12, 0, 0x80006EF4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80006EF4;
        }
    }

label_80006EE4:
    ctx->pc = 0x80006EE4u;
    ctx->downcount -= 2;
    // 80006EE4: cmpwi   r0, 156
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(156);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80006EE8:
    ctx->pc = 0x80006EE8u;
    // 80006EE8: bc    4, 0, 0x80006EF4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80006EF4;
        }
    }

label_80006EEC:
    ctx->pc = 0x80006EECu;
    ctx->downcount -= 2;
    // 80006EEC: cmpwi   r28, 0
    {
        s32 val_a = (s32)(ctx->gpr[28]);
        s32 val_b = (s32)(0);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80006EF0:
    ctx->pc = 0x80006EF0u;
    // 80006EF0: bc    4, 2, 0x80006EFC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80006EFC;
        }
    }

label_80006EF4:
    ctx->pc = 0x80006EF4u;
    ctx->downcount -= 2;
    // 80006EF4: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80006EF8:
    ctx->pc = 0x80006EF8u;
    // 80006EF8: b       0x80006F14
    {
            goto label_80006F14;
    }

label_80006EFC:
    ctx->pc = 0x80006EFCu;
    ctx->downcount -= 6;
    // 80006EFC: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_80006F00:
    ctx->pc = 0x80006F00u;
    // 80006F00: rlwinm r4, r0, 2, 0, 29
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_80006F04:
    ctx->pc = 0x80006F04u;
    // 80006F04: addi    r0, r3, -9376
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-9376);

label_80006F08:
    ctx->pc = 0x80006F08u;
    // 80006F08: add   r3, r0, r4
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_80006F0C:
    ctx->pc = 0x80006F0Cu;
    // 80006F0C: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_80006F10:
    ctx->pc = 0x80006F10u;
    // 80006F10: addi    r4, r4, -10108
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-10108);

label_80006F14:
    ctx->pc = 0x80006F14u;
    ctx->downcount -= 2;
    // 80006F14: cmplwi  r4, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[4]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80006F18:
    ctx->pc = 0x80006F18u;
    // 80006F18: bc    12, 2, 0x80006F2C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80006F2C;
        }
    }

label_80006F1C:
    ctx->pc = 0x80006F1Cu;
    ctx->downcount -= 4;
    // 80006F1C: lbz     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80006F20:
    ctx->pc = 0x80006F20u;
    // 80006F20: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80006F24:
    ctx->pc = 0x80006F24u;
    // 80006F24: rlwimi r0, r3, 1, 30, 30
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[3], 1u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0x00000002u) | (rot & 0x00000002u);
    }

label_80006F28:
    ctx->pc = 0x80006F28u;
    // 80006F28: stb     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80006F2C:
    ctx->pc = 0x80006F2Cu;
    ctx->downcount -= 2;
    // 80006F2C: cmpwi   r27, 0
    {
        s32 val_a = (s32)(ctx->gpr[27]);
        s32 val_b = (s32)(0);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80006F30:
    ctx->pc = 0x80006F30u;
    // 80006F30: bc    12, 2, 0x800070AC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800070AC;
        }
    }

label_80006F34:
    ctx->pc = 0x80006F34u;
    ctx->downcount -= 3;
    // 80006F34: lha     r0, -10110(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(-10110);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_80006F38:
    ctx->pc = 0x80006F38u;
    // 80006F38: cmpwi   r0, 150
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(150);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80006F3C:
    ctx->pc = 0x80006F3Cu;
    // 80006F3C: bc    4, 2, 0x800070AC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800070AC;
        }
    }

label_80006F40:
    ctx->pc = 0x80006F40u;
    ctx->downcount -= 1;
    // 80006F40: li      r30, 1
    ctx->gpr[30] = (u32)(s32)(1);

label_80006F44:
    ctx->downcount -= 2;
    // 80006F44: li      r28, 0
    ctx->gpr[28] = (u32)(s32)(0);

label_80006F48:
    // 80006F48: or   r26, r30, r30
    {
        ctx->gpr[26] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80006F4C:
    ctx->downcount -= 4;
    // 80006F4C: addi    r27, r26, 71
    ctx->gpr[27] = ctx->gpr[26] + (u32)(s32)(71);

label_80006F50:
    // 80006F50: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_80006F54:
    // 80006F54: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80006F58:
    // 80006F58: bl      0x8000AE88
    {
            ctx->lr = 0x80006F5Cu;
            ctx->pc = 0x8000AE88u;
            return;
    }

label_80006F5C:
    ctx->downcount -= 2;
    // 80006F5C: cmpwi   r27, 71
    {
        s32 val_a = (s32)(ctx->gpr[27]);
        s32 val_b = (s32)(71);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80006F60:
    // 80006F60: bc    4, 1, 0x80006FD4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80006FD4;
        }
    }

label_80006F64:
    ctx->downcount -= 2;
    // 80006F64: cmpwi   r27, 261
    {
        s32 val_a = (s32)(ctx->gpr[27]);
        s32 val_b = (s32)(261);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80006F68:
    // 80006F68: bc    12, 1, 0x80006FD4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80006FD4;
        }
    }

label_80006F6C:
    ctx->downcount -= 2;
    // 80006F6C: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80006F70:
    // 80006F70: bl      0x80007D10
    {
            ctx->lr = 0x80006F74u;
            goto label_80007D10;
    }

label_80006F74:
    ctx->downcount -= 3;
    // 80006F74: or   r29, r3, r3
    {
        ctx->gpr[29] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80006F78:
    // 80006F78: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80006F7C:
    // 80006F7C: bl      0x80007D48
    {
            ctx->lr = 0x80006F80u;
            goto label_80007D48;
    }

label_80006F80:
    ctx->downcount -= 5;
    // 80006F80: mulli   r0, r3, 26
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[3] * (s64)(s32)26);

label_80006F84:
    // 80006F84: add.   r0, r29, r0
    {
        u32 a = ctx->gpr[29];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80006F88:
    // 80006F88: bc    12, 0, 0x80006F9C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80006F9C;
        }
    }

label_80006F8C:
    ctx->downcount -= 2;
    // 80006F8C: cmpwi   r0, 156
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(156);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80006F90:
    // 80006F90: bc    4, 0, 0x80006F9C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80006F9C;
        }
    }

label_80006F94:
    ctx->downcount -= 2;
    // 80006F94: cmpwi   r29, 0
    {
        s32 val_a = (s32)(ctx->gpr[29]);
        s32 val_b = (s32)(0);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80006F98:
    // 80006F98: bc    4, 2, 0x80006FA4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80006FA4;
        }
    }

label_80006F9C:
    ctx->downcount -= 2;
    // 80006F9C: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80006FA0:
    // 80006FA0: b       0x80006FBC
    {
            goto label_80006FBC;
    }

label_80006FA4:
    ctx->downcount -= 6;
    // 80006FA4: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_80006FA8:
    // 80006FA8: rlwinm r4, r0, 2, 0, 29
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_80006FAC:
    // 80006FAC: addi    r0, r3, -9376
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-9376);

label_80006FB0:
    // 80006FB0: add   r3, r0, r4
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_80006FB4:
    // 80006FB4: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_80006FB8:
    // 80006FB8: addi    r4, r4, -10108
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-10108);

label_80006FBC:
    ctx->downcount -= 2;
    // 80006FBC: cmplwi  r4, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[4]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80006FC0:
    // 80006FC0: bc    12, 2, 0x80006FD4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80006FD4;
        }
    }

label_80006FC4:
    ctx->pc = 0x80006FC4u;
    ctx->downcount -= 4;
    // 80006FC4: lbz     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80006FC8:
    // 80006FC8: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80006FCC:
    // 80006FCC: rlwimi r0, r3, 1, 30, 30
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[3], 1u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0x00000002u) | (rot & 0x00000002u);
    }

label_80006FD0:
    ctx->pc = 0x80006FD0u;
    // 80006FD0: stb     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80006FD4:
    ctx->downcount -= 4;
    // 80006FD4: addi    r28, r28, 1
    ctx->gpr[28] = ctx->gpr[28] + (u32)(s32)(1);

label_80006FD8:
    // 80006FD8: addi    r26, r26, 33
    ctx->gpr[26] = ctx->gpr[26] + (u32)(s32)(33);

label_80006FDC:
    // 80006FDC: cmpwi   r28, 6
    {
        s32 val_a = (s32)(ctx->gpr[28]);
        s32 val_b = (s32)(6);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80006FE0:
    // 80006FE0: bc    12, 0, 0x80006F4C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80006F4Cu;
                return;
            }
            goto label_80006F4C;
        }
    }

label_80006FE4:
    ctx->downcount -= 3;
    // 80006FE4: addi    r30, r30, 1
    ctx->gpr[30] = ctx->gpr[30] + (u32)(s32)(1);

label_80006FE8:
    // 80006FE8: cmpwi   r30, 26
    {
        s32 val_a = (s32)(ctx->gpr[30]);
        s32 val_b = (s32)(26);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80006FEC:
    // 80006FEC: bc    12, 0, 0x80006F44
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80006F44u;
                return;
            }
            goto label_80006F44;
        }
    }

label_80006FF0:
    ctx->pc = 0x80006FF0u;
    ctx->downcount -= 1;
    // 80006FF0: b       0x800070AC
    {
            goto label_800070AC;
    }

label_80006FF4:
    ctx->pc = 0x80006FF4u;
    ctx->downcount -= 2;
    // 80006FF4: cmpwi   r0, 150
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(150);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80006FF8:
    ctx->pc = 0x80006FF8u;
    // 80006FF8: bc    4, 2, 0x800070AC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800070AC;
        }
    }

label_80006FFC:
    ctx->pc = 0x80006FFCu;
    ctx->downcount -= 1;
    // 80006FFC: li      r30, 1
    ctx->gpr[30] = (u32)(s32)(1);

label_80007000:
    ctx->downcount -= 2;
    // 80007000: li      r28, 0
    ctx->gpr[28] = (u32)(s32)(0);

label_80007004:
    // 80007004: or   r26, r30, r30
    {
        ctx->gpr[26] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80007008:
    ctx->downcount -= 4;
    // 80007008: addi    r27, r26, 71
    ctx->gpr[27] = ctx->gpr[26] + (u32)(s32)(71);

label_8000700C:
    // 8000700C: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_80007010:
    // 80007010: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80007014:
    // 80007014: bl      0x8000AE88
    {
            ctx->lr = 0x80007018u;
            ctx->pc = 0x8000AE88u;
            return;
    }

label_80007018:
    ctx->downcount -= 2;
    // 80007018: cmpwi   r27, 71
    {
        s32 val_a = (s32)(ctx->gpr[27]);
        s32 val_b = (s32)(71);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000701C:
    // 8000701C: bc    4, 1, 0x80007090
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80007090;
        }
    }

label_80007020:
    ctx->downcount -= 2;
    // 80007020: cmpwi   r27, 261
    {
        s32 val_a = (s32)(ctx->gpr[27]);
        s32 val_b = (s32)(261);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80007024:
    // 80007024: bc    12, 1, 0x80007090
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80007090;
        }
    }

label_80007028:
    ctx->downcount -= 2;
    // 80007028: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_8000702C:
    // 8000702C: bl      0x80007D10
    {
            ctx->lr = 0x80007030u;
            goto label_80007D10;
    }

label_80007030:
    ctx->downcount -= 3;
    // 80007030: or   r29, r3, r3
    {
        ctx->gpr[29] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80007034:
    // 80007034: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80007038:
    // 80007038: bl      0x80007D48
    {
            ctx->lr = 0x8000703Cu;
            goto label_80007D48;
    }

label_8000703C:
    ctx->downcount -= 5;
    // 8000703C: mulli   r0, r3, 26
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[3] * (s64)(s32)26);

label_80007040:
    // 80007040: add.   r0, r29, r0
    {
        u32 a = ctx->gpr[29];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80007044:
    // 80007044: bc    12, 0, 0x80007058
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80007058;
        }
    }

label_80007048:
    ctx->downcount -= 2;
    // 80007048: cmpwi   r0, 156
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(156);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000704C:
    // 8000704C: bc    4, 0, 0x80007058
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80007058;
        }
    }

label_80007050:
    ctx->downcount -= 2;
    // 80007050: cmpwi   r29, 0
    {
        s32 val_a = (s32)(ctx->gpr[29]);
        s32 val_b = (s32)(0);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80007054:
    // 80007054: bc    4, 2, 0x80007060
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80007060;
        }
    }

label_80007058:
    ctx->downcount -= 2;
    // 80007058: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_8000705C:
    // 8000705C: b       0x80007078
    {
            goto label_80007078;
    }

label_80007060:
    ctx->downcount -= 6;
    // 80007060: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_80007064:
    // 80007064: rlwinm r4, r0, 2, 0, 29
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_80007068:
    // 80007068: addi    r0, r3, -9376
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-9376);

label_8000706C:
    // 8000706C: add   r3, r0, r4
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_80007070:
    // 80007070: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_80007074:
    // 80007074: addi    r4, r4, -10108
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-10108);

label_80007078:
    ctx->downcount -= 2;
    // 80007078: cmplwi  r4, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[4]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000707C:
    // 8000707C: bc    12, 2, 0x80007090
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80007090;
        }
    }

label_80007080:
    ctx->pc = 0x80007080u;
    ctx->downcount -= 4;
    // 80007080: lbz     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80007084:
    // 80007084: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80007088:
    // 80007088: rlwimi r0, r3, 1, 30, 30
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[3], 1u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0x00000002u) | (rot & 0x00000002u);
    }

label_8000708C:
    ctx->pc = 0x8000708Cu;
    // 8000708C: stb     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80007090:
    ctx->downcount -= 4;
    // 80007090: addi    r28, r28, 1
    ctx->gpr[28] = ctx->gpr[28] + (u32)(s32)(1);

label_80007094:
    // 80007094: addi    r26, r26, 33
    ctx->gpr[26] = ctx->gpr[26] + (u32)(s32)(33);

label_80007098:
    // 80007098: cmpwi   r28, 6
    {
        s32 val_a = (s32)(ctx->gpr[28]);
        s32 val_b = (s32)(6);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000709C:
    // 8000709C: bc    12, 0, 0x80007008
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80007008u;
                return;
            }
            goto label_80007008;
        }
    }

label_800070A0:
    ctx->downcount -= 3;
    // 800070A0: addi    r30, r30, 1
    ctx->gpr[30] = ctx->gpr[30] + (u32)(s32)(1);

label_800070A4:
    // 800070A4: cmpwi   r30, 26
    {
        s32 val_a = (s32)(ctx->gpr[30]);
        s32 val_b = (s32)(26);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800070A8:
    // 800070A8: bc    12, 0, 0x80007000
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80007000u;
                return;
            }
            goto label_80007000;
        }
    }

label_800070AC:
    ctx->pc = 0x800070ACu;
    ctx->downcount -= 17;
    // 800070AC: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_800070B0:
    ctx->pc = 0x800070B0u;
    // 800070B0: lmw     r26, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        for (u32 r = 26; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_800070B4:
    ctx->pc = 0x800070B4u;
    // 800070B4: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800070B8:
    ctx->pc = 0x800070B8u;
    // 800070B8: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_800070BC:
    ctx->pc = 0x800070BCu;
    // 800070BC: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_800070C0:
    ctx->pc = 0x800070C0u;
    // 800070C0: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_800070C4:
    ctx->pc = 0x800070C4u;
    ctx->downcount -= 20;
    // 800070C4: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_800070C8:
    ctx->pc = 0x800070C8u;
    // 800070C8: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_800070CC:
    ctx->pc = 0x800070CCu;
    // 800070CC: or   r6, r5, r5
    {
        ctx->gpr[6] = ctx->gpr[5] | ctx->gpr[5];
    }

label_800070D0:
    ctx->pc = 0x800070D0u;
    // 800070D0: stw     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800070D4:
    ctx->pc = 0x800070D4u;
    // 800070D4: or   r0, r4, r4
    {
        ctx->gpr[0] = ctx->gpr[4] | ctx->gpr[4];
    }

label_800070D8:
    ctx->pc = 0x800070D8u;
    // 800070D8: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_800070DC:
    ctx->pc = 0x800070DCu;
    // 800070DC: stmw     r26, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        for (u32 r = 26; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_800070E0:
    ctx->pc = 0x800070E0u;
    // 800070E0: or   r26, r3, r3
    {
        ctx->gpr[26] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800070E4:
    ctx->pc = 0x800070E4u;
    // 800070E4: or   r5, r0, r0
    {
        ctx->gpr[5] = ctx->gpr[0] | ctx->gpr[0];
    }

label_800070E8:
    ctx->pc = 0x800070E8u;
    // 800070E8: bl      0x8000AD20
    {
            ctx->lr = 0x800070ECu;
            ctx->pc = 0x8000AD20u;
            return;
    }

label_800070EC:
    ctx->pc = 0x800070ECu;
    ctx->downcount -= 9;
    // 800070EC: lis     r4, -32711
    ctx->gpr[4] = ((u32)(s32)(-32711) << 16);

label_800070F0:
    ctx->pc = 0x800070F0u;
    // 800070F0: cmpwi   r26, 71
    {
        s32 val_a = (s32)(ctx->gpr[26]);
        s32 val_b = (s32)(71);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800070F4:
    ctx->pc = 0x800070F4u;
    // 800070F4: addi    r4, r4, -9376
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-9376);

label_800070F8:
    ctx->pc = 0x800070F8u;
    // 800070F8: or   r31, r3, r3
    {
        ctx->gpr[31] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800070FC:
    ctx->pc = 0x800070FCu;
    // 800070FC: addis   r4, r4, 10
    ctx->gpr[4] = ctx->gpr[4] + ((u32)(s32)(10) << 16);

label_80007100:
    ctx->pc = 0x80007100u;
    // 80007100: sth     r26, -10804(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-10804);
        mem_write16(ctx, ea, (u16)ctx->gpr[26]);
    }

label_80007104:
    ctx->pc = 0x80007104u;
    // 80007104: sth     r26, -10800(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-10800);
        mem_write16(ctx, ea, (u16)ctx->gpr[26]);
    }

label_80007108:
    ctx->pc = 0x80007108u;
    // 80007108: sth     r26, -10798(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-10798);
        mem_write16(ctx, ea, (u16)ctx->gpr[26]);
    }

label_8000710C:
    ctx->pc = 0x8000710Cu;
    // 8000710C: bc    4, 1, 0x80007180
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80007180;
        }
    }

label_80007110:
    ctx->pc = 0x80007110u;
    ctx->downcount -= 2;
    // 80007110: cmpwi   r26, 261
    {
        s32 val_a = (s32)(ctx->gpr[26]);
        s32 val_b = (s32)(261);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80007114:
    ctx->pc = 0x80007114u;
    // 80007114: bc    12, 1, 0x80007180
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80007180;
        }
    }

label_80007118:
    ctx->pc = 0x80007118u;
    ctx->downcount -= 2;
    // 80007118: or   r3, r26, r26
    {
        ctx->gpr[3] = ctx->gpr[26] | ctx->gpr[26];
    }

label_8000711C:
    ctx->pc = 0x8000711Cu;
    // 8000711C: bl      0x80007D10
    {
            ctx->lr = 0x80007120u;
            goto label_80007D10;
    }

label_80007120:
    ctx->pc = 0x80007120u;
    ctx->downcount -= 3;
    // 80007120: or   r30, r3, r3
    {
        ctx->gpr[30] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80007124:
    ctx->pc = 0x80007124u;
    // 80007124: or   r3, r26, r26
    {
        ctx->gpr[3] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80007128:
    ctx->pc = 0x80007128u;
    // 80007128: bl      0x80007D48
    {
            ctx->lr = 0x8000712Cu;
            goto label_80007D48;
    }

label_8000712C:
    ctx->pc = 0x8000712Cu;
    ctx->downcount -= 5;
    // 8000712C: mulli   r0, r3, 26
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[3] * (s64)(s32)26);

label_80007130:
    ctx->pc = 0x80007130u;
    // 80007130: add.   r0, r30, r0
    {
        u32 a = ctx->gpr[30];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80007134:
    ctx->pc = 0x80007134u;
    // 80007134: bc    12, 0, 0x80007148
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80007148;
        }
    }

label_80007138:
    ctx->pc = 0x80007138u;
    ctx->downcount -= 2;
    // 80007138: cmpwi   r0, 156
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(156);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000713C:
    ctx->pc = 0x8000713Cu;
    // 8000713C: bc    4, 0, 0x80007148
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80007148;
        }
    }

label_80007140:
    ctx->pc = 0x80007140u;
    ctx->downcount -= 2;
    // 80007140: cmpwi   r30, 0
    {
        s32 val_a = (s32)(ctx->gpr[30]);
        s32 val_b = (s32)(0);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80007144:
    ctx->pc = 0x80007144u;
    // 80007144: bc    4, 2, 0x80007150
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80007150;
        }
    }

label_80007148:
    ctx->pc = 0x80007148u;
    ctx->downcount -= 2;
    // 80007148: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_8000714C:
    ctx->pc = 0x8000714Cu;
    // 8000714C: b       0x80007168
    {
            goto label_80007168;
    }

label_80007150:
    ctx->pc = 0x80007150u;
    ctx->downcount -= 6;
    // 80007150: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_80007154:
    ctx->pc = 0x80007154u;
    // 80007154: rlwinm r4, r0, 2, 0, 29
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_80007158:
    ctx->pc = 0x80007158u;
    // 80007158: addi    r0, r3, -9376
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-9376);

label_8000715C:
    ctx->pc = 0x8000715Cu;
    // 8000715C: add   r3, r0, r4
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_80007160:
    ctx->pc = 0x80007160u;
    // 80007160: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_80007164:
    ctx->pc = 0x80007164u;
    // 80007164: addi    r4, r4, -10108
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-10108);

label_80007168:
    ctx->pc = 0x80007168u;
    ctx->downcount -= 2;
    // 80007168: cmplwi  r4, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[4]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000716C:
    ctx->pc = 0x8000716Cu;
    // 8000716C: bc    12, 2, 0x80007180
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80007180;
        }
    }

label_80007170:
    ctx->pc = 0x80007170u;
    ctx->downcount -= 4;
    // 80007170: lbz     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80007174:
    ctx->pc = 0x80007174u;
    // 80007174: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80007178:
    ctx->pc = 0x80007178u;
    // 80007178: rlwimi r0, r3, 1, 30, 30
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[3], 1u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0x00000002u) | (rot & 0x00000002u);
    }

label_8000717C:
    ctx->pc = 0x8000717Cu;
    // 8000717C: stb     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80007180:
    ctx->pc = 0x80007180u;
    ctx->downcount -= 2;
    // 80007180: cmpwi   r31, 0
    {
        s32 val_a = (s32)(ctx->gpr[31]);
        s32 val_b = (s32)(0);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80007184:
    ctx->pc = 0x80007184u;
    // 80007184: bc    12, 2, 0x80007250
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80007250;
        }
    }

label_80007188:
    ctx->pc = 0x80007188u;
    ctx->downcount -= 6;
    // 80007188: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_8000718C:
    ctx->pc = 0x8000718Cu;
    // 8000718C: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_80007190:
    ctx->pc = 0x80007190u;
    // 80007190: addis   r3, r3, 10
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_80007194:
    ctx->pc = 0x80007194u;
    // 80007194: lha     r0, -10110(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-10110);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_80007198:
    ctx->pc = 0x80007198u;
    // 80007198: cmpwi   r0, 150
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(150);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000719C:
    ctx->pc = 0x8000719Cu;
    // 8000719C: bc    4, 2, 0x80007250
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80007250;
        }
    }

label_800071A0:
    ctx->pc = 0x800071A0u;
    ctx->downcount -= 1;
    // 800071A0: li      r27, 1
    ctx->gpr[27] = (u32)(s32)(1);

label_800071A4:
    ctx->downcount -= 2;
    // 800071A4: li      r28, 0
    ctx->gpr[28] = (u32)(s32)(0);

label_800071A8:
    // 800071A8: or   r26, r27, r27
    {
        ctx->gpr[26] = ctx->gpr[27] | ctx->gpr[27];
    }

label_800071AC:
    ctx->downcount -= 4;
    // 800071AC: addi    r29, r26, 71
    ctx->gpr[29] = ctx->gpr[26] + (u32)(s32)(71);

label_800071B0:
    // 800071B0: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_800071B4:
    // 800071B4: or   r3, r29, r29
    {
        ctx->gpr[3] = ctx->gpr[29] | ctx->gpr[29];
    }

label_800071B8:
    // 800071B8: bl      0x8000AE88
    {
            ctx->lr = 0x800071BCu;
            ctx->pc = 0x8000AE88u;
            return;
    }

label_800071BC:
    ctx->downcount -= 2;
    // 800071BC: cmpwi   r29, 71
    {
        s32 val_a = (s32)(ctx->gpr[29]);
        s32 val_b = (s32)(71);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800071C0:
    // 800071C0: bc    4, 1, 0x80007234
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80007234;
        }
    }

label_800071C4:
    ctx->downcount -= 2;
    // 800071C4: cmpwi   r29, 261
    {
        s32 val_a = (s32)(ctx->gpr[29]);
        s32 val_b = (s32)(261);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800071C8:
    // 800071C8: bc    12, 1, 0x80007234
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80007234;
        }
    }

label_800071CC:
    ctx->downcount -= 2;
    // 800071CC: or   r3, r29, r29
    {
        ctx->gpr[3] = ctx->gpr[29] | ctx->gpr[29];
    }

label_800071D0:
    // 800071D0: bl      0x80007D10
    {
            ctx->lr = 0x800071D4u;
            goto label_80007D10;
    }

label_800071D4:
    ctx->downcount -= 3;
    // 800071D4: or   r30, r3, r3
    {
        ctx->gpr[30] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800071D8:
    // 800071D8: or   r3, r29, r29
    {
        ctx->gpr[3] = ctx->gpr[29] | ctx->gpr[29];
    }

label_800071DC:
    // 800071DC: bl      0x80007D48
    {
            ctx->lr = 0x800071E0u;
            goto label_80007D48;
    }

label_800071E0:
    ctx->downcount -= 5;
    // 800071E0: mulli   r0, r3, 26
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[3] * (s64)(s32)26);

label_800071E4:
    // 800071E4: add.   r0, r30, r0
    {
        u32 a = ctx->gpr[30];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_800071E8:
    // 800071E8: bc    12, 0, 0x800071FC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800071FC;
        }
    }

label_800071EC:
    ctx->downcount -= 2;
    // 800071EC: cmpwi   r0, 156
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(156);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800071F0:
    // 800071F0: bc    4, 0, 0x800071FC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800071FC;
        }
    }

label_800071F4:
    ctx->downcount -= 2;
    // 800071F4: cmpwi   r30, 0
    {
        s32 val_a = (s32)(ctx->gpr[30]);
        s32 val_b = (s32)(0);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800071F8:
    // 800071F8: bc    4, 2, 0x80007204
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80007204;
        }
    }

label_800071FC:
    ctx->downcount -= 2;
    // 800071FC: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80007200:
    // 80007200: b       0x8000721C
    {
            goto label_8000721C;
    }

label_80007204:
    ctx->downcount -= 6;
    // 80007204: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_80007208:
    // 80007208: rlwinm r4, r0, 2, 0, 29
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_8000720C:
    // 8000720C: addi    r0, r3, -9376
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-9376);

label_80007210:
    // 80007210: add   r3, r0, r4
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_80007214:
    // 80007214: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_80007218:
    // 80007218: addi    r4, r4, -10108
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-10108);

label_8000721C:
    ctx->downcount -= 2;
    // 8000721C: cmplwi  r4, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[4]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80007220:
    // 80007220: bc    12, 2, 0x80007234
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80007234;
        }
    }

label_80007224:
    ctx->pc = 0x80007224u;
    ctx->downcount -= 4;
    // 80007224: lbz     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80007228:
    // 80007228: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_8000722C:
    // 8000722C: rlwimi r0, r3, 1, 30, 30
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[3], 1u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0x00000002u) | (rot & 0x00000002u);
    }

label_80007230:
    ctx->pc = 0x80007230u;
    // 80007230: stb     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80007234:
    ctx->downcount -= 4;
    // 80007234: addi    r28, r28, 1
    ctx->gpr[28] = ctx->gpr[28] + (u32)(s32)(1);

label_80007238:
    // 80007238: addi    r26, r26, 33
    ctx->gpr[26] = ctx->gpr[26] + (u32)(s32)(33);

label_8000723C:
    // 8000723C: cmpwi   r28, 6
    {
        s32 val_a = (s32)(ctx->gpr[28]);
        s32 val_b = (s32)(6);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80007240:
    // 80007240: bc    12, 0, 0x800071AC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800071ACu;
                return;
            }
            goto label_800071AC;
        }
    }

label_80007244:
    ctx->downcount -= 3;
    // 80007244: addi    r27, r27, 1
    ctx->gpr[27] = ctx->gpr[27] + (u32)(s32)(1);

label_80007248:
    // 80007248: cmpwi   r27, 26
    {
        s32 val_a = (s32)(ctx->gpr[27]);
        s32 val_b = (s32)(26);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000724C:
    // 8000724C: bc    12, 0, 0x800071A4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800071A4u;
                return;
            }
            goto label_800071A4;
        }
    }

label_80007250:
    ctx->pc = 0x80007250u;
    ctx->downcount -= 17;
    // 80007250: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80007254:
    ctx->pc = 0x80007254u;
    // 80007254: lmw     r26, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        for (u32 r = 26; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_80007258:
    ctx->pc = 0x80007258u;
    // 80007258: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8000725C:
    ctx->pc = 0x8000725Cu;
    // 8000725C: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80007260:
    ctx->pc = 0x80007260u;
    // 80007260: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_80007264:
    ctx->pc = 0x80007264u;
    // 80007264: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80007268:
    ctx->pc = 0x80007268u;
    ctx->downcount -= 17;
    // 80007268: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8000726C:
    ctx->pc = 0x8000726Cu;
    // 8000726C: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80007270:
    ctx->pc = 0x80007270u;
    // 80007270: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_80007274:
    ctx->pc = 0x80007274u;
    // 80007274: stw     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80007278:
    ctx->pc = 0x80007278u;
    // 80007278: stmw     r26, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        for (u32 r = 26; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_8000727C:
    ctx->pc = 0x8000727Cu;
    // 8000727C: or   r26, r3, r3
    {
        ctx->gpr[26] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80007280:
    ctx->pc = 0x80007280u;
    // 80007280: bl      0x8000AE88
    {
            ctx->lr = 0x80007284u;
            ctx->pc = 0x8000AE88u;
            return;
    }

label_80007284:
    ctx->pc = 0x80007284u;
    ctx->downcount -= 9;
    // 80007284: lis     r4, -32711
    ctx->gpr[4] = ((u32)(s32)(-32711) << 16);

label_80007288:
    ctx->pc = 0x80007288u;
    // 80007288: cmpwi   r26, 71
    {
        s32 val_a = (s32)(ctx->gpr[26]);
        s32 val_b = (s32)(71);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000728C:
    ctx->pc = 0x8000728Cu;
    // 8000728C: addi    r4, r4, -9376
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-9376);

label_80007290:
    ctx->pc = 0x80007290u;
    // 80007290: or   r31, r3, r3
    {
        ctx->gpr[31] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80007294:
    ctx->pc = 0x80007294u;
    // 80007294: addis   r4, r4, 10
    ctx->gpr[4] = ctx->gpr[4] + ((u32)(s32)(10) << 16);

label_80007298:
    ctx->pc = 0x80007298u;
    // 80007298: sth     r26, -10804(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-10804);
        mem_write16(ctx, ea, (u16)ctx->gpr[26]);
    }

label_8000729C:
    ctx->pc = 0x8000729Cu;
    // 8000729C: sth     r26, -10800(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-10800);
        mem_write16(ctx, ea, (u16)ctx->gpr[26]);
    }

label_800072A0:
    ctx->pc = 0x800072A0u;
    // 800072A0: sth     r26, -10798(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-10798);
        mem_write16(ctx, ea, (u16)ctx->gpr[26]);
    }

label_800072A4:
    ctx->pc = 0x800072A4u;
    // 800072A4: bc    4, 1, 0x80007318
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80007318;
        }
    }

label_800072A8:
    ctx->pc = 0x800072A8u;
    ctx->downcount -= 2;
    // 800072A8: cmpwi   r26, 261
    {
        s32 val_a = (s32)(ctx->gpr[26]);
        s32 val_b = (s32)(261);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800072AC:
    ctx->pc = 0x800072ACu;
    // 800072AC: bc    12, 1, 0x80007318
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80007318;
        }
    }

label_800072B0:
    ctx->pc = 0x800072B0u;
    ctx->downcount -= 2;
    // 800072B0: or   r3, r26, r26
    {
        ctx->gpr[3] = ctx->gpr[26] | ctx->gpr[26];
    }

label_800072B4:
    ctx->pc = 0x800072B4u;
    // 800072B4: bl      0x80007D10
    {
            ctx->lr = 0x800072B8u;
            goto label_80007D10;
    }

label_800072B8:
    ctx->pc = 0x800072B8u;
    ctx->downcount -= 3;
    // 800072B8: or   r30, r3, r3
    {
        ctx->gpr[30] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800072BC:
    ctx->pc = 0x800072BCu;
    // 800072BC: or   r3, r26, r26
    {
        ctx->gpr[3] = ctx->gpr[26] | ctx->gpr[26];
    }

label_800072C0:
    ctx->pc = 0x800072C0u;
    // 800072C0: bl      0x80007D48
    {
            ctx->lr = 0x800072C4u;
            goto label_80007D48;
    }

label_800072C4:
    ctx->pc = 0x800072C4u;
    ctx->downcount -= 5;
    // 800072C4: mulli   r0, r3, 26
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[3] * (s64)(s32)26);

label_800072C8:
    ctx->pc = 0x800072C8u;
    // 800072C8: add.   r0, r30, r0
    {
        u32 a = ctx->gpr[30];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_800072CC:
    ctx->pc = 0x800072CCu;
    // 800072CC: bc    12, 0, 0x800072E0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800072E0;
        }
    }

label_800072D0:
    ctx->pc = 0x800072D0u;
    ctx->downcount -= 2;
    // 800072D0: cmpwi   r0, 156
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(156);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800072D4:
    ctx->pc = 0x800072D4u;
    // 800072D4: bc    4, 0, 0x800072E0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800072E0;
        }
    }

label_800072D8:
    ctx->pc = 0x800072D8u;
    ctx->downcount -= 2;
    // 800072D8: cmpwi   r30, 0
    {
        s32 val_a = (s32)(ctx->gpr[30]);
        s32 val_b = (s32)(0);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800072DC:
    ctx->pc = 0x800072DCu;
    // 800072DC: bc    4, 2, 0x800072E8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800072E8;
        }
    }

label_800072E0:
    ctx->pc = 0x800072E0u;
    ctx->downcount -= 2;
    // 800072E0: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800072E4:
    ctx->pc = 0x800072E4u;
    // 800072E4: b       0x80007300
    {
            goto label_80007300;
    }

label_800072E8:
    ctx->pc = 0x800072E8u;
    ctx->downcount -= 6;
    // 800072E8: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800072EC:
    ctx->pc = 0x800072ECu;
    // 800072EC: rlwinm r4, r0, 2, 0, 29
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_800072F0:
    ctx->pc = 0x800072F0u;
    // 800072F0: addi    r0, r3, -9376
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800072F4:
    ctx->pc = 0x800072F4u;
    // 800072F4: add   r3, r0, r4
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800072F8:
    ctx->pc = 0x800072F8u;
    // 800072F8: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800072FC:
    ctx->pc = 0x800072FCu;
    // 800072FC: addi    r4, r4, -10108
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-10108);

label_80007300:
    ctx->pc = 0x80007300u;
    ctx->downcount -= 2;
    // 80007300: cmplwi  r4, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[4]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80007304:
    ctx->pc = 0x80007304u;
    // 80007304: bc    12, 2, 0x80007318
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80007318;
        }
    }

label_80007308:
    ctx->pc = 0x80007308u;
    ctx->downcount -= 4;
    // 80007308: lbz     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_8000730C:
    ctx->pc = 0x8000730Cu;
    // 8000730C: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80007310:
    ctx->pc = 0x80007310u;
    // 80007310: rlwimi r0, r3, 1, 30, 30
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[3], 1u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0x00000002u) | (rot & 0x00000002u);
    }

label_80007314:
    ctx->pc = 0x80007314u;
    // 80007314: stb     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80007318:
    ctx->pc = 0x80007318u;
    ctx->downcount -= 2;
    // 80007318: cmpwi   r31, 0
    {
        s32 val_a = (s32)(ctx->gpr[31]);
        s32 val_b = (s32)(0);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000731C:
    ctx->pc = 0x8000731Cu;
    // 8000731C: bc    12, 2, 0x800073E8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800073E8;
        }
    }

label_80007320:
    ctx->pc = 0x80007320u;
    ctx->downcount -= 6;
    // 80007320: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_80007324:
    ctx->pc = 0x80007324u;
    // 80007324: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_80007328:
    ctx->pc = 0x80007328u;
    // 80007328: addis   r3, r3, 10
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_8000732C:
    ctx->pc = 0x8000732Cu;
    // 8000732C: lha     r0, -10110(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-10110);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_80007330:
    ctx->pc = 0x80007330u;
    // 80007330: cmpwi   r0, 150
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(150);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80007334:
    ctx->pc = 0x80007334u;
    // 80007334: bc    4, 2, 0x800073E8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800073E8;
        }
    }

label_80007338:
    ctx->pc = 0x80007338u;
    ctx->downcount -= 1;
    // 80007338: li      r27, 1
    ctx->gpr[27] = (u32)(s32)(1);

label_8000733C:
    ctx->downcount -= 2;
    // 8000733C: li      r28, 0
    ctx->gpr[28] = (u32)(s32)(0);

label_80007340:
    // 80007340: or   r26, r27, r27
    {
        ctx->gpr[26] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80007344:
    ctx->downcount -= 4;
    // 80007344: addi    r29, r26, 71
    ctx->gpr[29] = ctx->gpr[26] + (u32)(s32)(71);

label_80007348:
    // 80007348: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_8000734C:
    // 8000734C: or   r3, r29, r29
    {
        ctx->gpr[3] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80007350:
    // 80007350: bl      0x8000AE88
    {
            ctx->lr = 0x80007354u;
            ctx->pc = 0x8000AE88u;
            return;
    }

label_80007354:
    ctx->downcount -= 2;
    // 80007354: cmpwi   r29, 71
    {
        s32 val_a = (s32)(ctx->gpr[29]);
        s32 val_b = (s32)(71);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80007358:
    // 80007358: bc    4, 1, 0x800073CC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800073CC;
        }
    }

label_8000735C:
    ctx->downcount -= 2;
    // 8000735C: cmpwi   r29, 261
    {
        s32 val_a = (s32)(ctx->gpr[29]);
        s32 val_b = (s32)(261);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80007360:
    // 80007360: bc    12, 1, 0x800073CC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800073CC;
        }
    }

label_80007364:
    ctx->downcount -= 2;
    // 80007364: or   r3, r29, r29
    {
        ctx->gpr[3] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80007368:
    // 80007368: bl      0x80007D10
    {
            ctx->lr = 0x8000736Cu;
            goto label_80007D10;
    }

label_8000736C:
    ctx->downcount -= 3;
    // 8000736C: or   r30, r3, r3
    {
        ctx->gpr[30] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80007370:
    // 80007370: or   r3, r29, r29
    {
        ctx->gpr[3] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80007374:
    // 80007374: bl      0x80007D48
    {
            ctx->lr = 0x80007378u;
            goto label_80007D48;
    }

label_80007378:
    ctx->downcount -= 5;
    // 80007378: mulli   r0, r3, 26
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[3] * (s64)(s32)26);

label_8000737C:
    // 8000737C: add.   r0, r30, r0
    {
        u32 a = ctx->gpr[30];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80007380:
    // 80007380: bc    12, 0, 0x80007394
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80007394;
        }
    }

label_80007384:
    ctx->downcount -= 2;
    // 80007384: cmpwi   r0, 156
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(156);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80007388:
    // 80007388: bc    4, 0, 0x80007394
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80007394;
        }
    }

label_8000738C:
    ctx->downcount -= 2;
    // 8000738C: cmpwi   r30, 0
    {
        s32 val_a = (s32)(ctx->gpr[30]);
        s32 val_b = (s32)(0);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80007390:
    // 80007390: bc    4, 2, 0x8000739C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8000739C;
        }
    }

label_80007394:
    ctx->downcount -= 2;
    // 80007394: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80007398:
    // 80007398: b       0x800073B4
    {
            goto label_800073B4;
    }

label_8000739C:
    ctx->downcount -= 6;
    // 8000739C: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800073A0:
    // 800073A0: rlwinm r4, r0, 2, 0, 29
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_800073A4:
    // 800073A4: addi    r0, r3, -9376
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800073A8:
    // 800073A8: add   r3, r0, r4
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800073AC:
    // 800073AC: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800073B0:
    // 800073B0: addi    r4, r4, -10108
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-10108);

label_800073B4:
    ctx->downcount -= 2;
    // 800073B4: cmplwi  r4, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[4]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800073B8:
    // 800073B8: bc    12, 2, 0x800073CC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800073CC;
        }
    }

label_800073BC:
    ctx->pc = 0x800073BCu;
    ctx->downcount -= 4;
    // 800073BC: lbz     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800073C0:
    // 800073C0: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800073C4:
    // 800073C4: rlwimi r0, r3, 1, 30, 30
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[3], 1u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0x00000002u) | (rot & 0x00000002u);
    }

label_800073C8:
    ctx->pc = 0x800073C8u;
    // 800073C8: stb     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800073CC:
    ctx->downcount -= 4;
    // 800073CC: addi    r28, r28, 1
    ctx->gpr[28] = ctx->gpr[28] + (u32)(s32)(1);

label_800073D0:
    // 800073D0: addi    r26, r26, 33
    ctx->gpr[26] = ctx->gpr[26] + (u32)(s32)(33);

label_800073D4:
    // 800073D4: cmpwi   r28, 6
    {
        s32 val_a = (s32)(ctx->gpr[28]);
        s32 val_b = (s32)(6);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800073D8:
    // 800073D8: bc    12, 0, 0x80007344
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80007344u;
                return;
            }
            goto label_80007344;
        }
    }

label_800073DC:
    ctx->downcount -= 3;
    // 800073DC: addi    r27, r27, 1
    ctx->gpr[27] = ctx->gpr[27] + (u32)(s32)(1);

label_800073E0:
    // 800073E0: cmpwi   r27, 26
    {
        s32 val_a = (s32)(ctx->gpr[27]);
        s32 val_b = (s32)(26);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800073E4:
    // 800073E4: bc    12, 0, 0x8000733C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8000733Cu;
                return;
            }
            goto label_8000733C;
        }
    }

label_800073E8:
    ctx->pc = 0x800073E8u;
    ctx->downcount -= 17;
    // 800073E8: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_800073EC:
    ctx->pc = 0x800073ECu;
    // 800073EC: lmw     r26, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        for (u32 r = 26; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_800073F0:
    ctx->pc = 0x800073F0u;
    // 800073F0: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800073F4:
    ctx->pc = 0x800073F4u;
    // 800073F4: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_800073F8:
    ctx->pc = 0x800073F8u;
    // 800073F8: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_800073FC:
    ctx->pc = 0x800073FCu;
    // 800073FC: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80007400:
    ctx->pc = 0x80007400u;
    ctx->downcount -= 7;
    // 80007400: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80007404:
    ctx->pc = 0x80007404u;
    // 80007404: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80007408:
    ctx->pc = 0x80007408u;
    // 80007408: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_8000740C:
    ctx->pc = 0x8000740Cu;
    // 8000740C: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80007410:
    ctx->pc = 0x80007410u;
    // 80007410: stw     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80007414:
    ctx->pc = 0x80007414u;
    // 80007414: or   r31, r3, r3
    {
        ctx->gpr[31] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80007418:
    ctx->pc = 0x80007418u;
    // 80007418: bl      0x8000AE88
    {
            ctx->lr = 0x8000741Cu;
            ctx->pc = 0x8000AE88u;
            return;
    }

label_8000741C:
    ctx->pc = 0x8000741Cu;
    ctx->downcount -= 10;
    // 8000741C: lis     r4, -32711
    ctx->gpr[4] = ((u32)(s32)(-32711) << 16);

label_80007420:
    ctx->pc = 0x80007420u;
    // 80007420: addi    r4, r4, -9376
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-9376);

label_80007424:
    ctx->pc = 0x80007424u;
    // 80007424: addis   r4, r4, 10
    ctx->gpr[4] = ctx->gpr[4] + ((u32)(s32)(10) << 16);

label_80007428:
    ctx->pc = 0x80007428u;
    // 80007428: sth     r31, -10804(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-10804);
        mem_write16(ctx, ea, (u16)ctx->gpr[31]);
    }

label_8000742C:
    ctx->pc = 0x8000742Cu;
    // 8000742C: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80007430:
    ctx->pc = 0x80007430u;
    // 80007430: lwz     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80007434:
    ctx->pc = 0x80007434u;
    // 80007434: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80007438:
    ctx->pc = 0x80007438u;
    // 80007438: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_8000743C:
    ctx->pc = 0x8000743Cu;
    // 8000743C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80007440:
    ctx->pc = 0x80007440u;
    ctx->downcount -= 9;
    // 80007440: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80007444:
    ctx->pc = 0x80007444u;
    // 80007444: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80007448:
    ctx->pc = 0x80007448u;
    // 80007448: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_8000744C:
    ctx->pc = 0x8000744Cu;
    // 8000744C: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80007450:
    ctx->pc = 0x80007450u;
    // 80007450: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_80007454:
    ctx->pc = 0x80007454u;
    // 80007454: addis   r3, r3, 10
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_80007458:
    ctx->pc = 0x80007458u;
    // 80007458: stw     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_8000745C:
    ctx->pc = 0x8000745Cu;
    // 8000745C: lha     r3, -10804(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-10804);
        ctx->gpr[3] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_80007460:
    ctx->pc = 0x80007460u;
    // 80007460: bl      0x80007D48
    {
            ctx->lr = 0x80007464u;
            goto label_80007D48;
    }

label_80007464:
    ctx->pc = 0x80007464u;
    ctx->downcount -= 2;
    // 80007464: or   r31, r3, r3
    {
        ctx->gpr[31] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80007468:
    ctx->pc = 0x80007468u;
    // 80007468: bl      0x8007B7C0
    {
            ctx->lr = 0x8000746Cu;
            ctx->pc = 0x8007B7C0u;
            return;
    }

label_8000746C:
    ctx->pc = 0x8000746Cu;
    ctx->downcount -= 2;
    // 8000746C: cmpwi   r3, -1
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(-1);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80007470:
    ctx->pc = 0x80007470u;
    // 80007470: bc    4, 2, 0x8000747C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8000747C;
        }
    }

label_80007474:
    ctx->pc = 0x80007474u;
    ctx->downcount -= 4;
    // 80007474: mulli   r3, r31, 33
    ctx->gpr[3] = (u32)((s64)(s32)ctx->gpr[31] * (s64)(s32)33);

label_80007478:
    ctx->pc = 0x80007478u;
    // 80007478: addi    r3, r3, 71
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(71);

label_8000747C:
    ctx->pc = 0x8000747Cu;
    ctx->downcount -= 6;
    // 8000747C: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80007480:
    ctx->pc = 0x80007480u;
    // 80007480: lwz     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80007484:
    ctx->pc = 0x80007484u;
    // 80007484: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80007488:
    ctx->pc = 0x80007488u;
    // 80007488: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_8000748C:
    ctx->pc = 0x8000748Cu;
    // 8000748C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80007490:
    ctx->pc = 0x80007490u;
    ctx->downcount -= 10;
    // 80007490: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80007494:
    ctx->pc = 0x80007494u;
    // 80007494: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80007498:
    ctx->pc = 0x80007498u;
    // 80007498: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_8000749C:
    ctx->pc = 0x8000749Cu;
    // 8000749C: lis     r4, 10
    ctx->gpr[4] = ((u32)(s32)(10) << 16);

label_800074A0:
    ctx->pc = 0x800074A0u;
    // 800074A0: stw     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800074A4:
    ctx->pc = 0x800074A4u;
    // 800074A4: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800074A8:
    ctx->pc = 0x800074A8u;
    // 800074A8: addi    r4, r4, -8288
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-8288);

label_800074AC:
    ctx->pc = 0x800074ACu;
    // 800074AC: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_800074B0:
    ctx->pc = 0x800074B0u;
    // 800074B0: stw     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_800074B4:
    ctx->pc = 0x800074B4u;
    // 800074B4: bl      0x8010C87C
    {
            ctx->lr = 0x800074B8u;
            ctx->pc = 0x8010C87Cu;
            return;
    }

label_800074B8:
    ctx->pc = 0x800074B8u;
    ctx->downcount -= 3;
    // 800074B8: lis     r3, 21
    ctx->gpr[3] = ((u32)(s32)(21) << 16);

label_800074BC:
    ctx->pc = 0x800074BCu;
    // 800074BC: addi    r3, r3, 2048
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(2048);

label_800074C0:
    ctx->pc = 0x800074C0u;
    // 800074C0: bl      0x801928E8
    {
            ctx->lr = 0x800074C4u;
            ctx->pc = 0x801928E8u;
            return;
    }

label_800074C4:
    ctx->pc = 0x800074C4u;
    ctx->downcount -= 9;
    // 800074C4: lis     r4, -32711
    ctx->gpr[4] = ((u32)(s32)(-32711) << 16);

label_800074C8:
    ctx->pc = 0x800074C8u;
    // 800074C8: lis     r5, 21
    ctx->gpr[5] = ((u32)(s32)(21) << 16);

label_800074CC:
    ctx->pc = 0x800074CCu;
    // 800074CC: addi    r6, r4, -9376
    ctx->gpr[6] = ctx->gpr[4] + (u32)(s32)(-9376);

label_800074D0:
    ctx->pc = 0x800074D0u;
    // 800074D0: stw     r3, -22528(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22528);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800074D4:
    ctx->pc = 0x800074D4u;
    // 800074D4: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800074D8:
    ctx->pc = 0x800074D8u;
    // 800074D8: addi    r5, r5, 2048
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(2048);

label_800074DC:
    ctx->pc = 0x800074DCu;
    // 800074DC: addi    r3, r6, 28520
    ctx->gpr[3] = ctx->gpr[6] + (u32)(s32)(28520);

label_800074E0:
    ctx->pc = 0x800074E0u;
    // 800074E0: addi    r6, r2, -32768
    ctx->gpr[6] = ctx->gpr[2] + (u32)(s32)(-32768);

label_800074E4:
    ctx->pc = 0x800074E4u;
    // 800074E4: bl      0x800CA7E4
    {
            ctx->lr = 0x800074E8u;
            ctx->pc = 0x800CA7E4u;
            return;
    }

label_800074E8:
    ctx->pc = 0x800074E8u;
    ctx->downcount -= 6;
    // 800074E8: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800074EC:
    ctx->pc = 0x800074ECu;
    // 800074EC: li      r4, 208
    ctx->gpr[4] = (u32)(s32)(208);

label_800074F0:
    ctx->pc = 0x800074F0u;
    // 800074F0: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800074F4:
    ctx->pc = 0x800074F4u;
    // 800074F4: addis   r3, r3, 10
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800074F8:
    ctx->pc = 0x800074F8u;
    // 800074F8: addi    r3, r3, -8844
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-8844);

label_800074FC:
    ctx->pc = 0x800074FCu;
    // 800074FC: bl      0x8010C87C
    {
            ctx->lr = 0x80007500u;
            ctx->pc = 0x8010C87Cu;
            return;
    }

label_80007500:
    ctx->pc = 0x80007500u;
    ctx->downcount -= 1;
    // 80007500: bl      0x80083FC8
    {
            ctx->lr = 0x80007504u;
            ctx->pc = 0x80083FC8u;
            return;
    }

label_80007504:
    ctx->pc = 0x80007504u;
    ctx->downcount -= 5;
    // 80007504: lis     r3, -32701
    ctx->gpr[3] = ((u32)(s32)(-32701) << 16);

label_80007508:
    ctx->pc = 0x80007508u;
    // 80007508: addi    r3, r3, -17664
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-17664);

label_8000750C:
    ctx->pc = 0x8000750Cu;
    // 8000750C: lwz     r31, 232(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(232);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80007510:
    ctx->pc = 0x80007510u;
    // 80007510: cmpwi   r31, 0
    {
        s32 val_a = (s32)(ctx->gpr[31]);
        s32 val_b = (s32)(0);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80007514:
    ctx->pc = 0x80007514u;
    // 80007514: bc    12, 2, 0x8000751C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8000751C;
        }
    }

label_80007518:
    ctx->pc = 0x80007518u;
    ctx->downcount -= 1;
    // 80007518: b       0x8000752C
    {
            goto label_8000752C;
    }

label_8000751C:
    ctx->pc = 0x8000751Cu;
    ctx->downcount -= 3;
    // 8000751C: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80007520:
    ctx->pc = 0x80007520u;
    // 80007520: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80007524:
    ctx->pc = 0x80007524u;
    // 80007524: bl      0x800B388C
    {
            ctx->lr = 0x80007528u;
            ctx->pc = 0x800B388Cu;
            return;
    }

label_80007528:
    ctx->pc = 0x80007528u;
    ctx->downcount -= 1;
    // 80007528: or   r31, r3, r3
    {
        ctx->gpr[31] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8000752C:
    ctx->pc = 0x8000752Cu;
    ctx->downcount -= 7;
    // 8000752C: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_80007530:
    ctx->pc = 0x80007530u;
    // 80007530: li      r4, 1980
    ctx->gpr[4] = (u32)(s32)(1980);

label_80007534:
    ctx->pc = 0x80007534u;
    // 80007534: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_80007538:
    ctx->pc = 0x80007538u;
    // 80007538: addis   r30, r3, 10
    ctx->gpr[30] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_8000753C:
    ctx->pc = 0x8000753Cu;
    // 8000753C: addi    r30, r30, -10824
    ctx->gpr[30] = ctx->gpr[30] + (u32)(s32)(-10824);

label_80007540:
    ctx->pc = 0x80007540u;
    // 80007540: or   r3, r30, r30
    {
        ctx->gpr[3] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80007544:
    ctx->pc = 0x80007544u;
    // 80007544: bl      0x8010C87C
    {
            ctx->lr = 0x80007548u;
            ctx->pc = 0x8010C87Cu;
            return;
    }

label_80007548:
    ctx->pc = 0x80007548u;
    ctx->downcount -= 10;
    // 80007548: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_8000754C:
    ctx->pc = 0x8000754Cu;
    // 8000754C: lis     r4, -32694
    ctx->gpr[4] = ((u32)(s32)(-32694) << 16);

label_80007550:
    ctx->pc = 0x80007550u;
    // 80007550: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_80007554:
    ctx->pc = 0x80007554u;
    // 80007554: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80007558:
    ctx->pc = 0x80007558u;
    // 80007558: addis   r3, r3, 10
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_8000755C:
    ctx->pc = 0x8000755Cu;
    // 8000755C: addi    r4, r4, -4832
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-4832);

label_80007560:
    ctx->pc = 0x80007560u;
    // 80007560: stw     r0, -10752(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-10752);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80007564:
    ctx->pc = 0x80007564u;
    // 80007564: stw     r0, -10428(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-10428);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80007568:
    ctx->pc = 0x80007568u;
    // 80007568: addi    r3, r3, -10480
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-10480);

label_8000756C:
    ctx->pc = 0x8000756Cu;
    // 8000756C: bl      0x80168A04
    {
            ctx->lr = 0x80007570u;
            ctx->pc = 0x80168A04u;
            return;
    }

label_80007570:
    ctx->pc = 0x80007570u;
    ctx->downcount -= 20;
    // 80007570: lis     r4, -32711
    ctx->gpr[4] = ((u32)(s32)(-32711) << 16);

label_80007574:
    ctx->pc = 0x80007574u;
    // 80007574: lis     r3, -32736
    ctx->gpr[3] = ((u32)(s32)(-32736) << 16);

label_80007578:
    ctx->pc = 0x80007578u;
    // 80007578: addi    r4, r4, -9376
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-9376);

label_8000757C:
    ctx->pc = 0x8000757Cu;
    // 8000757C: lfs     f0, -32760(r2)
    if (!ppc_fp_available_inline(ctx, 0x8000757Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-32760);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80007580:
    ctx->pc = 0x80007580u;
    // 80007580: addis   r5, r4, 10
    ctx->gpr[5] = ctx->gpr[4] + ((u32)(s32)(10) << 16);

label_80007584:
    ctx->pc = 0x80007584u;
    // 80007584: lwz     r0, -5600(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-5600);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80007588:
    ctx->pc = 0x80007588u;
    // 80007588: stfs     f0, -10812(r5)
    if (!ppc_fp_available_inline(ctx, 0x80007588u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-10812);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_8000758C:
    ctx->pc = 0x8000758Cu;
    // 8000758C: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80007590:
    ctx->pc = 0x80007590u;
    // 80007590: stb     r4, -10746(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-10746);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_80007594:
    ctx->pc = 0x80007594u;
    // 80007594: sth     r31, -10804(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-10804);
        mem_write16(ctx, ea, (u16)ctx->gpr[31]);
    }

label_80007598:
    ctx->pc = 0x80007598u;
    // 80007598: sth     r31, -10800(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-10800);
        mem_write16(ctx, ea, (u16)ctx->gpr[31]);
    }

label_8000759C:
    ctx->pc = 0x8000759Cu;
    // 8000759C: sth     r31, -10798(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-10798);
        mem_write16(ctx, ea, (u16)ctx->gpr[31]);
    }

label_800075A0:
    ctx->pc = 0x800075A0u;
    // 800075A0: stw     r0, -10716(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-10716);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800075A4:
    ctx->pc = 0x800075A4u;
    // 800075A4: stw     r0, -10712(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-10712);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800075A8:
    ctx->pc = 0x800075A8u;
    // 800075A8: stw     r0, -10708(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-10708);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800075AC:
    ctx->pc = 0x800075ACu;
    // 800075AC: stw     r0, -10704(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-10704);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800075B0:
    ctx->pc = 0x800075B0u;
    // 800075B0: stw     r0, -10700(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-10700);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800075B4:
    ctx->pc = 0x800075B4u;
    // 800075B4: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800075B8:
    ctx->pc = 0x800075B8u;
    // 800075B8: stw     r0, -10696(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-10696);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800075BC:
    ctx->pc = 0x800075BCu;
    // 800075BC: bl      0x800B4468
    {
            ctx->lr = 0x800075C0u;
            ctx->pc = 0x800B4468u;
            return;
    }

label_800075C0:
    ctx->pc = 0x800075C0u;
    ctx->downcount -= 2;
    // 800075C0: or   r3, r30, r30
    {
        ctx->gpr[3] = ctx->gpr[30] | ctx->gpr[30];
    }

label_800075C4:
    ctx->pc = 0x800075C4u;
    // 800075C4: bl      0x800B39A4
    {
            ctx->lr = 0x800075C8u;
            ctx->pc = 0x800B39A4u;
            return;
    }

label_800075C8:
    ctx->pc = 0x800075C8u;
    ctx->downcount -= 2;
    // 800075C8: or   r3, r30, r30
    {
        ctx->gpr[3] = ctx->gpr[30] | ctx->gpr[30];
    }

label_800075CC:
    ctx->pc = 0x800075CCu;
    // 800075CC: bl      0x800B40D4
    {
            ctx->lr = 0x800075D0u;
            ctx->pc = 0x800B40D4u;
            return;
    }

label_800075D0:
    ctx->pc = 0x800075D0u;
    ctx->downcount -= 1;
    // 800075D0: bl      0x800A8A8C
    {
            ctx->lr = 0x800075D4u;
            ctx->pc = 0x800A8A8Cu;
            return;
    }

label_800075D4:
    ctx->pc = 0x800075D4u;
    ctx->downcount -= 1;
    // 800075D4: bl      0x80007608
    {
            ctx->lr = 0x800075D8u;
            goto label_80007608;
    }

label_800075D8:
    ctx->pc = 0x800075D8u;
    ctx->downcount -= 6;
    // 800075D8: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800075DC:
    ctx->pc = 0x800075DCu;
    // 800075DC: lfs     f0, -32756(r2)
    if (!ppc_fp_available_inline(ctx, 0x800075DCu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-32756);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_800075E0:
    ctx->pc = 0x800075E0u;
    // 800075E0: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800075E4:
    ctx->pc = 0x800075E4u;
    // 800075E4: addis   r3, r3, 1
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(1) << 16);

label_800075E8:
    ctx->pc = 0x800075E8u;
    // 800075E8: stfs     f0, -4028(r3)
    if (!ppc_fp_available_inline(ctx, 0x800075E8u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-4028);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_800075EC:
    ctx->pc = 0x800075ECu;
    // 800075EC: bl      0x8000ACD8
    {
            ctx->lr = 0x800075F0u;
            ctx->pc = 0x8000ACD8u;
            return;
    }

label_800075F0:
    ctx->pc = 0x800075F0u;
    ctx->downcount -= 7;
    // 800075F0: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800075F4:
    ctx->pc = 0x800075F4u;
    // 800075F4: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_800075F8:
    ctx->pc = 0x800075F8u;
    // 800075F8: lwz     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_800075FC:
    ctx->pc = 0x800075FCu;
    // 800075FC: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80007600:
    ctx->pc = 0x80007600u;
    // 80007600: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_80007604:
    ctx->pc = 0x80007604u;
    // 80007604: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80007608:
    ctx->pc = 0x80007608u;
    ctx->downcount -= 14;
    // 80007608: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8000760C:
    ctx->pc = 0x8000760Cu;
    // 8000760C: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80007610:
    ctx->pc = 0x80007610u;
    // 80007610: lis     r4, -32696
    ctx->gpr[4] = ((u32)(s32)(-32696) << 16);

label_80007614:
    ctx->pc = 0x80007614u;
    // 80007614: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_80007618:
    ctx->pc = 0x80007618u;
    // 80007618: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8000761C:
    ctx->pc = 0x8000761Cu;
    // 8000761C: addi    r4, r4, 6416
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(6416);

label_80007620:
    ctx->pc = 0x80007620u;
    // 80007620: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_80007624:
    ctx->pc = 0x80007624u;
    // 80007624: li      r5, 80
    ctx->gpr[5] = (u32)(s32)(80);

label_80007628:
    ctx->pc = 0x80007628u;
    // 80007628: stw     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_8000762C:
    ctx->pc = 0x8000762Cu;
    // 8000762C: addi    r31, r4, 160
    ctx->gpr[31] = ctx->gpr[4] + (u32)(s32)(160);

label_80007630:
    ctx->pc = 0x80007630u;
    // 80007630: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_80007634:
    ctx->pc = 0x80007634u;
    // 80007634: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80007638:
    ctx->pc = 0x80007638u;
    // 80007638: addi    r4, r4, -8632
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-8632);

label_8000763C:
    ctx->pc = 0x8000763Cu;
    // 8000763C: bl      0x8010C7F8
    {
            ctx->lr = 0x80007640u;
            ctx->pc = 0x8010C7F8u;
            return;
    }

label_80007640:
    ctx->pc = 0x80007640u;
    ctx->downcount -= 7;
    // 80007640: lis     r4, -32711
    ctx->gpr[4] = ((u32)(s32)(-32711) << 16);

label_80007644:
    ctx->pc = 0x80007644u;
    // 80007644: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80007648:
    ctx->pc = 0x80007648u;
    // 80007648: addi    r4, r4, -9376
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-9376);

label_8000764C:
    ctx->pc = 0x8000764Cu;
    // 8000764C: li      r5, 80
    ctx->gpr[5] = (u32)(s32)(80);

label_80007650:
    ctx->pc = 0x80007650u;
    // 80007650: addis   r4, r4, 10
    ctx->gpr[4] = ctx->gpr[4] + ((u32)(s32)(10) << 16);

label_80007654:
    ctx->pc = 0x80007654u;
    // 80007654: addi    r4, r4, -8552
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-8552);

label_80007658:
    ctx->pc = 0x80007658u;
    // 80007658: bl      0x8010C7F8
    {
            ctx->lr = 0x8000765Cu;
            ctx->pc = 0x8010C7F8u;
            return;
    }

label_8000765C:
    ctx->pc = 0x8000765Cu;
    ctx->downcount -= 30;
    // 8000765C: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_80007660:
    ctx->pc = 0x80007660u;
    // 80007660: li      r5, 19
    ctx->gpr[5] = (u32)(s32)(19);

label_80007664:
    ctx->pc = 0x80007664u;
    // 80007664: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_80007668:
    ctx->pc = 0x80007668u;
    // 80007668: li      r0, 39
    ctx->gpr[0] = (u32)(s32)(39);

label_8000766C:
    ctx->pc = 0x8000766Cu;
    // 8000766C: addis   r9, r3, 10
    ctx->gpr[9] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_80007670:
    ctx->pc = 0x80007670u;
    // 80007670: li      r4, 280
    ctx->gpr[4] = (u32)(s32)(280);

label_80007674:
    ctx->pc = 0x80007674u;
    // 80007674: stw     r5, -8456(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(-8456);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80007678:
    ctx->pc = 0x80007678u;
    // 80007678: li      r8, 208
    ctx->gpr[8] = (u32)(s32)(208);

label_8000767C:
    ctx->pc = 0x8000767Cu;
    // 8000767C: li      r7, 511
    ctx->gpr[7] = (u32)(s32)(511);

label_80007680:
    ctx->pc = 0x80007680u;
    // 80007680: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_80007684:
    ctx->pc = 0x80007684u;
    // 80007684: stw     r0, -8452(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(-8452);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80007688:
    ctx->pc = 0x80007688u;
    // 80007688: li      r5, 560
    ctx->gpr[5] = (u32)(s32)(560);

label_8000768C:
    ctx->pc = 0x8000768Cu;
    // 8000768C: li      r0, 416
    ctx->gpr[0] = (u32)(s32)(416);

label_80007690:
    ctx->pc = 0x80007690u;
    // 80007690: li      r3, 15
    ctx->gpr[3] = (u32)(s32)(15);

label_80007694:
    ctx->pc = 0x80007694u;
    // 80007694: stw     r4, -8448(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(-8448);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80007698:
    ctx->pc = 0x80007698u;
    // 80007698: li      r4, 7
    ctx->gpr[4] = (u32)(s32)(7);

label_8000769C:
    ctx->pc = 0x8000769Cu;
    // 8000769C: stw     r8, -8444(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(-8444);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_800076A0:
    ctx->pc = 0x800076A0u;
    // 800076A0: lwz     r8, -8448(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(-8448);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_800076A4:
    ctx->pc = 0x800076A4u;
    // 800076A4: rlwinm r8, r8, 1, 0, 30
    {
        ctx->gpr[8] = dolrecomp_rotl32(ctx->gpr[8], 1u) & 0xFFFFFFFEu;
    }

label_800076A8:
    ctx->pc = 0x800076A8u;
    // 800076A8: sth     r8, -8464(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(-8464);
        mem_write16(ctx, ea, (u16)ctx->gpr[8]);
    }

label_800076AC:
    ctx->pc = 0x800076ACu;
    // 800076AC: lwz     r8, -8444(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(-8444);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_800076B0:
    ctx->pc = 0x800076B0u;
    // 800076B0: rlwinm r8, r8, 1, 0, 30
    {
        ctx->gpr[8] = dolrecomp_rotl32(ctx->gpr[8], 1u) & 0xFFFFFFFEu;
    }

label_800076B4:
    ctx->pc = 0x800076B4u;
    // 800076B4: sth     r8, -8462(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(-8462);
        mem_write16(ctx, ea, (u16)ctx->gpr[8]);
    }

label_800076B8:
    ctx->pc = 0x800076B8u;
    // 800076B8: sth     r7, -8460(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(-8460);
        mem_write16(ctx, ea, (u16)ctx->gpr[7]);
    }

label_800076BC:
    ctx->pc = 0x800076BCu;
    // 800076BC: sth     r6, -8458(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(-8458);
        mem_write16(ctx, ea, (u16)ctx->gpr[6]);
    }

label_800076C0:
    ctx->pc = 0x800076C0u;
    // 800076C0: sth     r5, -8472(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(-8472);
        mem_write16(ctx, ea, (u16)ctx->gpr[5]);
    }

label_800076C4:
    ctx->pc = 0x800076C4u;
    // 800076C4: sth     r0, -8470(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(-8470);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_800076C8:
    ctx->pc = 0x800076C8u;
    // 800076C8: sth     r7, -8468(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(-8468);
        mem_write16(ctx, ea, (u16)ctx->gpr[7]);
    }

label_800076CC:
    ctx->pc = 0x800076CCu;
    // 800076CC: sth     r6, -8466(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(-8466);
        mem_write16(ctx, ea, (u16)ctx->gpr[6]);
    }

label_800076D0:
    ctx->pc = 0x800076D0u;
    // 800076D0: bl      0x800085E8
    {
            ctx->lr = 0x800076D4u;
            goto label_800085E8;
    }

label_800076D4:
    ctx->pc = 0x800076D4u;
    ctx->downcount -= 6;
    // 800076D4: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800076D8:
    ctx->pc = 0x800076D8u;
    // 800076D8: lwz     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_800076DC:
    ctx->pc = 0x800076DCu;
    // 800076DC: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_800076E0:
    ctx->pc = 0x800076E0u;
    // 800076E0: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_800076E4:
    ctx->pc = 0x800076E4u;
    // 800076E4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_800076E8:
    ctx->pc = 0x800076E8u;
    ctx->downcount -= 17;
    // 800076E8: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_800076EC:
    ctx->pc = 0x800076ECu;
    // 800076EC: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_800076F0:
    ctx->pc = 0x800076F0u;
    // 800076F0: lis     r6, -32711
    ctx->gpr[6] = ((u32)(s32)(-32711) << 16);

label_800076F4:
    ctx->pc = 0x800076F4u;
    // 800076F4: stw     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800076F8:
    ctx->pc = 0x800076F8u;
    // 800076F8: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_800076FC:
    ctx->pc = 0x800076FCu;
    // 800076FC: stw     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80007700:
    ctx->pc = 0x80007700u;
    // 80007700: or   r30, r5, r5
    {
        ctx->gpr[30] = ctx->gpr[5] | ctx->gpr[5];
    }

label_80007704:
    ctx->pc = 0x80007704u;
    // 80007704: stw     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_80007708:
    ctx->pc = 0x80007708u;
    // 80007708: or   r29, r4, r4
    {
        ctx->gpr[29] = ctx->gpr[4] | ctx->gpr[4];
    }

label_8000770C:
    ctx->pc = 0x8000770Cu;
    // 8000770C: addi    r4, r6, -9376
    ctx->gpr[4] = ctx->gpr[6] + (u32)(s32)(-9376);

label_80007710:
    ctx->pc = 0x80007710u;
    // 80007710: addis   r31, r4, 10
    ctx->gpr[31] = ctx->gpr[4] + ((u32)(s32)(10) << 16);

label_80007714:
    ctx->pc = 0x80007714u;
    // 80007714: stw     r28, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_80007718:
    ctx->pc = 0x80007718u;
    // 80007718: addi    r31, r31, -10824
    ctx->gpr[31] = ctx->gpr[31] + (u32)(s32)(-10824);

label_8000771C:
    ctx->pc = 0x8000771Cu;
    // 8000771C: or   r28, r3, r3
    {
        ctx->gpr[28] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80007720:
    ctx->pc = 0x80007720u;
    // 80007720: li      r4, 1980
    ctx->gpr[4] = (u32)(s32)(1980);

label_80007724:
    ctx->pc = 0x80007724u;
    // 80007724: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80007728:
    ctx->pc = 0x80007728u;
    // 80007728: bl      0x8010C87C
    {
            ctx->lr = 0x8000772Cu;
            ctx->pc = 0x8010C87Cu;
            return;
    }

label_8000772C:
    ctx->pc = 0x8000772Cu;
    ctx->downcount -= 9;
    // 8000772C: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_80007730:
    ctx->pc = 0x80007730u;
    // 80007730: lis     r4, -32694
    ctx->gpr[4] = ((u32)(s32)(-32694) << 16);

label_80007734:
    ctx->pc = 0x80007734u;
    // 80007734: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_80007738:
    ctx->pc = 0x80007738u;
    // 80007738: addis   r3, r3, 10
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_8000773C:
    ctx->pc = 0x8000773Cu;
    // 8000773C: addi    r4, r4, -4832
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-4832);

label_80007740:
    ctx->pc = 0x80007740u;
    // 80007740: stw     r29, -10752(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-10752);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_80007744:
    ctx->pc = 0x80007744u;
    // 80007744: stw     r28, -10428(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-10428);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_80007748:
    ctx->pc = 0x80007748u;
    // 80007748: addi    r3, r3, -10480
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-10480);

label_8000774C:
    ctx->pc = 0x8000774Cu;
    // 8000774C: bl      0x80168A04
    {
            ctx->lr = 0x80007750u;
            ctx->pc = 0x80168A04u;
            return;
    }

label_80007750:
    ctx->pc = 0x80007750u;
    ctx->downcount -= 20;
    // 80007750: lis     r4, -32711
    ctx->gpr[4] = ((u32)(s32)(-32711) << 16);

label_80007754:
    ctx->pc = 0x80007754u;
    // 80007754: lis     r3, -32736
    ctx->gpr[3] = ((u32)(s32)(-32736) << 16);

label_80007758:
    ctx->pc = 0x80007758u;
    // 80007758: addi    r4, r4, -9376
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-9376);

label_8000775C:
    ctx->pc = 0x8000775Cu;
    // 8000775C: lfs     f0, -32760(r2)
    if (!ppc_fp_available_inline(ctx, 0x8000775Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-32760);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80007760:
    ctx->pc = 0x80007760u;
    // 80007760: addis   r5, r4, 10
    ctx->gpr[5] = ctx->gpr[4] + ((u32)(s32)(10) << 16);

label_80007764:
    ctx->pc = 0x80007764u;
    // 80007764: lwz     r0, -5600(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-5600);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80007768:
    ctx->pc = 0x80007768u;
    // 80007768: stfs     f0, -10812(r5)
    if (!ppc_fp_available_inline(ctx, 0x80007768u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-10812);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_8000776C:
    ctx->pc = 0x8000776Cu;
    // 8000776C: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80007770:
    ctx->pc = 0x80007770u;
    // 80007770: stb     r4, -10746(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-10746);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_80007774:
    ctx->pc = 0x80007774u;
    // 80007774: sth     r30, -10804(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-10804);
        mem_write16(ctx, ea, (u16)ctx->gpr[30]);
    }

label_80007778:
    ctx->pc = 0x80007778u;
    // 80007778: sth     r30, -10800(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-10800);
        mem_write16(ctx, ea, (u16)ctx->gpr[30]);
    }

label_8000777C:
    ctx->pc = 0x8000777Cu;
    // 8000777C: sth     r30, -10798(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-10798);
        mem_write16(ctx, ea, (u16)ctx->gpr[30]);
    }

label_80007780:
    ctx->pc = 0x80007780u;
    // 80007780: stw     r0, -10716(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-10716);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80007784:
    ctx->pc = 0x80007784u;
    // 80007784: stw     r0, -10712(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-10712);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80007788:
    ctx->pc = 0x80007788u;
    // 80007788: stw     r0, -10708(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-10708);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8000778C:
    ctx->pc = 0x8000778Cu;
    // 8000778C: stw     r0, -10704(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-10704);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80007790:
    ctx->pc = 0x80007790u;
    // 80007790: stw     r0, -10700(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-10700);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80007794:
    ctx->pc = 0x80007794u;
    // 80007794: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80007798:
    ctx->pc = 0x80007798u;
    // 80007798: stw     r0, -10696(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-10696);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8000779C:
    ctx->pc = 0x8000779Cu;
    // 8000779C: bl      0x800B4468
    {
            ctx->lr = 0x800077A0u;
            ctx->pc = 0x800B4468u;
            return;
    }

label_800077A0:
    ctx->pc = 0x800077A0u;
    ctx->downcount -= 2;
    // 800077A0: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_800077A4:
    ctx->pc = 0x800077A4u;
    // 800077A4: bl      0x800B39A4
    {
            ctx->lr = 0x800077A8u;
            ctx->pc = 0x800B39A4u;
            return;
    }

label_800077A8:
    ctx->pc = 0x800077A8u;
    ctx->downcount -= 2;
    // 800077A8: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_800077AC:
    ctx->pc = 0x800077ACu;
    // 800077AC: bl      0x800B40D4
    {
            ctx->lr = 0x800077B0u;
            ctx->pc = 0x800B40D4u;
            return;
    }

label_800077B0:
    ctx->pc = 0x800077B0u;
    ctx->downcount -= 9;
    // 800077B0: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800077B4:
    ctx->pc = 0x800077B4u;
    // 800077B4: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_800077B8:
    ctx->pc = 0x800077B8u;
    // 800077B8: lwz     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_800077BC:
    ctx->pc = 0x800077BCu;
    // 800077BC: lwz     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_800077C0:
    ctx->pc = 0x800077C0u;
    // 800077C0: lwz     r28, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->gpr[28] = mem_read32(ctx, ea);
    }

label_800077C4:
    ctx->pc = 0x800077C4u;
    // 800077C4: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_800077C8:
    ctx->pc = 0x800077C8u;
    // 800077C8: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_800077CC:
    ctx->pc = 0x800077CCu;
    // 800077CC: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_800077D0:
    ctx->pc = 0x800077D0u;
    ctx->downcount -= 11;
    // 800077D0: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_800077D4:
    ctx->pc = 0x800077D4u;
    // 800077D4: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_800077D8:
    ctx->pc = 0x800077D8u;
    // 800077D8: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800077DC:
    ctx->pc = 0x800077DCu;
    // 800077DC: li      r4, 208
    ctx->gpr[4] = (u32)(s32)(208);

label_800077E0:
    ctx->pc = 0x800077E0u;
    // 800077E0: stw     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800077E4:
    ctx->pc = 0x800077E4u;
    // 800077E4: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800077E8:
    ctx->pc = 0x800077E8u;
    // 800077E8: addis   r3, r3, 10
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800077EC:
    ctx->pc = 0x800077ECu;
    // 800077EC: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_800077F0:
    ctx->pc = 0x800077F0u;
    // 800077F0: addi    r3, r3, -8844
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-8844);

label_800077F4:
    ctx->pc = 0x800077F4u;
    // 800077F4: stw     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_800077F8:
    ctx->pc = 0x800077F8u;
    // 800077F8: bl      0x8010C87C
    {
            ctx->lr = 0x800077FCu;
            ctx->pc = 0x8010C87Cu;
            return;
    }

label_800077FC:
    ctx->pc = 0x800077FCu;
    ctx->downcount -= 1;
    // 800077FC: bl      0x80083FC8
    {
            ctx->lr = 0x80007800u;
            ctx->pc = 0x80083FC8u;
            return;
    }

label_80007800:
    ctx->pc = 0x80007800u;
    ctx->downcount -= 5;
    // 80007800: lis     r3, -32701
    ctx->gpr[3] = ((u32)(s32)(-32701) << 16);

label_80007804:
    ctx->pc = 0x80007804u;
    // 80007804: addi    r3, r3, -17664
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-17664);

label_80007808:
    ctx->pc = 0x80007808u;
    // 80007808: lwz     r31, 232(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(232);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_8000780C:
    ctx->pc = 0x8000780Cu;
    // 8000780C: cmpwi   r31, 0
    {
        s32 val_a = (s32)(ctx->gpr[31]);
        s32 val_b = (s32)(0);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80007810:
    ctx->pc = 0x80007810u;
    // 80007810: bc    12, 2, 0x80007818
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80007818;
        }
    }

label_80007814:
    ctx->pc = 0x80007814u;
    ctx->downcount -= 1;
    // 80007814: b       0x80007828
    {
            goto label_80007828;
    }

label_80007818:
    ctx->pc = 0x80007818u;
    ctx->downcount -= 3;
    // 80007818: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_8000781C:
    ctx->pc = 0x8000781Cu;
    // 8000781C: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80007820:
    ctx->pc = 0x80007820u;
    // 80007820: bl      0x800B388C
    {
            ctx->lr = 0x80007824u;
            ctx->pc = 0x800B388Cu;
            return;
    }

label_80007824:
    ctx->pc = 0x80007824u;
    ctx->downcount -= 1;
    // 80007824: or   r31, r3, r3
    {
        ctx->gpr[31] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80007828:
    ctx->pc = 0x80007828u;
    ctx->downcount -= 7;
    // 80007828: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_8000782C:
    ctx->pc = 0x8000782Cu;
    // 8000782C: li      r4, 1980
    ctx->gpr[4] = (u32)(s32)(1980);

label_80007830:
    ctx->pc = 0x80007830u;
    // 80007830: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_80007834:
    ctx->pc = 0x80007834u;
    // 80007834: addis   r30, r3, 10
    ctx->gpr[30] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_80007838:
    ctx->pc = 0x80007838u;
    // 80007838: addi    r30, r30, -10824
    ctx->gpr[30] = ctx->gpr[30] + (u32)(s32)(-10824);

label_8000783C:
    ctx->pc = 0x8000783Cu;
    // 8000783C: or   r3, r30, r30
    {
        ctx->gpr[3] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80007840:
    ctx->pc = 0x80007840u;
    // 80007840: bl      0x8010C87C
    {
            ctx->lr = 0x80007844u;
            ctx->pc = 0x8010C87Cu;
            return;
    }

label_80007844:
    ctx->pc = 0x80007844u;
    ctx->downcount -= 10;
    // 80007844: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_80007848:
    ctx->pc = 0x80007848u;
    // 80007848: lis     r4, -32694
    ctx->gpr[4] = ((u32)(s32)(-32694) << 16);

label_8000784C:
    ctx->pc = 0x8000784Cu;
    // 8000784C: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_80007850:
    ctx->pc = 0x80007850u;
    // 80007850: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80007854:
    ctx->pc = 0x80007854u;
    // 80007854: addis   r3, r3, 10
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_80007858:
    ctx->pc = 0x80007858u;
    // 80007858: addi    r4, r4, -4832
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-4832);

label_8000785C:
    ctx->pc = 0x8000785Cu;
    // 8000785C: stw     r0, -10752(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-10752);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80007860:
    ctx->pc = 0x80007860u;
    // 80007860: stw     r0, -10428(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-10428);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80007864:
    ctx->pc = 0x80007864u;
    // 80007864: addi    r3, r3, -10480
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-10480);

label_80007868:
    ctx->pc = 0x80007868u;
    // 80007868: bl      0x80168A04
    {
            ctx->lr = 0x8000786Cu;
            ctx->pc = 0x80168A04u;
            return;
    }

label_8000786C:
    ctx->pc = 0x8000786Cu;
    ctx->downcount -= 20;
    // 8000786C: lis     r4, -32711
    ctx->gpr[4] = ((u32)(s32)(-32711) << 16);

label_80007870:
    ctx->pc = 0x80007870u;
    // 80007870: lis     r3, -32736
    ctx->gpr[3] = ((u32)(s32)(-32736) << 16);

label_80007874:
    ctx->pc = 0x80007874u;
    // 80007874: addi    r4, r4, -9376
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-9376);

label_80007878:
    ctx->pc = 0x80007878u;
    // 80007878: lfs     f0, -32760(r2)
    if (!ppc_fp_available_inline(ctx, 0x80007878u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-32760);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_8000787C:
    ctx->pc = 0x8000787Cu;
    // 8000787C: addis   r5, r4, 10
    ctx->gpr[5] = ctx->gpr[4] + ((u32)(s32)(10) << 16);

label_80007880:
    ctx->pc = 0x80007880u;
    // 80007880: lwz     r0, -5600(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-5600);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80007884:
    ctx->pc = 0x80007884u;
    // 80007884: stfs     f0, -10812(r5)
    if (!ppc_fp_available_inline(ctx, 0x80007884u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-10812);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80007888:
    ctx->pc = 0x80007888u;
    // 80007888: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_8000788C:
    ctx->pc = 0x8000788Cu;
    // 8000788C: stb     r4, -10746(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-10746);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_80007890:
    ctx->pc = 0x80007890u;
    // 80007890: sth     r31, -10804(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-10804);
        mem_write16(ctx, ea, (u16)ctx->gpr[31]);
    }

label_80007894:
    ctx->pc = 0x80007894u;
    // 80007894: sth     r31, -10800(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-10800);
        mem_write16(ctx, ea, (u16)ctx->gpr[31]);
    }

label_80007898:
    ctx->pc = 0x80007898u;
    // 80007898: sth     r31, -10798(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-10798);
        mem_write16(ctx, ea, (u16)ctx->gpr[31]);
    }

label_8000789C:
    ctx->pc = 0x8000789Cu;
    // 8000789C: stw     r0, -10716(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-10716);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800078A0:
    ctx->pc = 0x800078A0u;
    // 800078A0: stw     r0, -10712(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-10712);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800078A4:
    ctx->pc = 0x800078A4u;
    // 800078A4: stw     r0, -10708(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-10708);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800078A8:
    ctx->pc = 0x800078A8u;
    // 800078A8: stw     r0, -10704(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-10704);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800078AC:
    ctx->pc = 0x800078ACu;
    // 800078AC: stw     r0, -10700(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-10700);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800078B0:
    ctx->pc = 0x800078B0u;
    // 800078B0: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800078B4:
    ctx->pc = 0x800078B4u;
    // 800078B4: stw     r0, -10696(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-10696);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800078B8:
    ctx->pc = 0x800078B8u;
    // 800078B8: bl      0x800B4468
    {
            ctx->lr = 0x800078BCu;
            ctx->pc = 0x800B4468u;
            return;
    }

label_800078BC:
    ctx->pc = 0x800078BCu;
    ctx->downcount -= 2;
    // 800078BC: or   r3, r30, r30
    {
        ctx->gpr[3] = ctx->gpr[30] | ctx->gpr[30];
    }

label_800078C0:
    ctx->pc = 0x800078C0u;
    // 800078C0: bl      0x800B39A4
    {
            ctx->lr = 0x800078C4u;
            ctx->pc = 0x800B39A4u;
            return;
    }

label_800078C4:
    ctx->pc = 0x800078C4u;
    ctx->downcount -= 2;
    // 800078C4: or   r3, r30, r30
    {
        ctx->gpr[3] = ctx->gpr[30] | ctx->gpr[30];
    }

label_800078C8:
    ctx->pc = 0x800078C8u;
    // 800078C8: bl      0x800B40D4
    {
            ctx->lr = 0x800078CCu;
            ctx->pc = 0x800B40D4u;
            return;
    }

label_800078CC:
    ctx->pc = 0x800078CCu;
    ctx->downcount -= 1;
    // 800078CC: bl      0x800A8A8C
    {
            ctx->lr = 0x800078D0u;
            ctx->pc = 0x800A8A8Cu;
            return;
    }

label_800078D0:
    ctx->pc = 0x800078D0u;
    ctx->downcount -= 7;
    // 800078D0: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800078D4:
    ctx->pc = 0x800078D4u;
    // 800078D4: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_800078D8:
    ctx->pc = 0x800078D8u;
    // 800078D8: lwz     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_800078DC:
    ctx->pc = 0x800078DCu;
    // 800078DC: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_800078E0:
    ctx->pc = 0x800078E0u;
    // 800078E0: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_800078E4:
    ctx->pc = 0x800078E4u;
    // 800078E4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_800078E8:
    ctx->pc = 0x800078E8u;
    ctx->downcount -= 11;
    // 800078E8: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_800078EC:
    ctx->pc = 0x800078ECu;
    // 800078EC: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_800078F0:
    ctx->pc = 0x800078F0u;
    // 800078F0: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800078F4:
    ctx->pc = 0x800078F4u;
    // 800078F4: li      r4, 208
    ctx->gpr[4] = (u32)(s32)(208);

label_800078F8:
    ctx->pc = 0x800078F8u;
    // 800078F8: stw     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800078FC:
    ctx->pc = 0x800078FCu;
    // 800078FC: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_80007900:
    ctx->pc = 0x80007900u;
    // 80007900: addis   r3, r3, 10
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_80007904:
    ctx->pc = 0x80007904u;
    // 80007904: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80007908:
    ctx->pc = 0x80007908u;
    // 80007908: addi    r3, r3, -8844
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-8844);

label_8000790C:
    ctx->pc = 0x8000790Cu;
    // 8000790C: stw     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80007910:
    ctx->pc = 0x80007910u;
    // 80007910: bl      0x8010C87C
    {
            ctx->lr = 0x80007914u;
            ctx->pc = 0x8010C87Cu;
            return;
    }

label_80007914:
    ctx->pc = 0x80007914u;
    ctx->downcount -= 1;
    // 80007914: bl      0x80083FC8
    {
            ctx->lr = 0x80007918u;
            ctx->pc = 0x80083FC8u;
            return;
    }

label_80007918:
    ctx->pc = 0x80007918u;
    ctx->downcount -= 5;
    // 80007918: lis     r3, -32701
    ctx->gpr[3] = ((u32)(s32)(-32701) << 16);

label_8000791C:
    ctx->pc = 0x8000791Cu;
    // 8000791C: addi    r3, r3, -17664
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-17664);

label_80007920:
    ctx->pc = 0x80007920u;
    // 80007920: lwz     r31, 232(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(232);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80007924:
    ctx->pc = 0x80007924u;
    // 80007924: cmpwi   r31, 0
    {
        s32 val_a = (s32)(ctx->gpr[31]);
        s32 val_b = (s32)(0);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80007928:
    ctx->pc = 0x80007928u;
    // 80007928: bc    12, 2, 0x80007930
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80007930;
        }
    }

label_8000792C:
    ctx->pc = 0x8000792Cu;
    ctx->downcount -= 1;
    // 8000792C: b       0x80007940
    {
            goto label_80007940;
    }

label_80007930:
    ctx->pc = 0x80007930u;
    ctx->downcount -= 3;
    // 80007930: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80007934:
    ctx->pc = 0x80007934u;
    // 80007934: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80007938:
    ctx->pc = 0x80007938u;
    // 80007938: bl      0x800B388C
    {
            ctx->lr = 0x8000793Cu;
            ctx->pc = 0x800B388Cu;
            return;
    }

label_8000793C:
    ctx->pc = 0x8000793Cu;
    ctx->downcount -= 1;
    // 8000793C: or   r31, r3, r3
    {
        ctx->gpr[31] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80007940:
    ctx->pc = 0x80007940u;
    ctx->downcount -= 7;
    // 80007940: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_80007944:
    ctx->pc = 0x80007944u;
    // 80007944: li      r4, 1980
    ctx->gpr[4] = (u32)(s32)(1980);

label_80007948:
    ctx->pc = 0x80007948u;
    // 80007948: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_8000794C:
    ctx->pc = 0x8000794Cu;
    // 8000794C: addis   r30, r3, 10
    ctx->gpr[30] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_80007950:
    ctx->pc = 0x80007950u;
    // 80007950: addi    r30, r30, -10824
    ctx->gpr[30] = ctx->gpr[30] + (u32)(s32)(-10824);

label_80007954:
    ctx->pc = 0x80007954u;
    // 80007954: or   r3, r30, r30
    {
        ctx->gpr[3] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80007958:
    ctx->pc = 0x80007958u;
    // 80007958: bl      0x8010C87C
    {
            ctx->lr = 0x8000795Cu;
            ctx->pc = 0x8010C87Cu;
            return;
    }

label_8000795C:
    ctx->pc = 0x8000795Cu;
    ctx->downcount -= 10;
    // 8000795C: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_80007960:
    ctx->pc = 0x80007960u;
    // 80007960: lis     r4, -32694
    ctx->gpr[4] = ((u32)(s32)(-32694) << 16);

label_80007964:
    ctx->pc = 0x80007964u;
    // 80007964: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_80007968:
    ctx->pc = 0x80007968u;
    // 80007968: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8000796C:
    ctx->pc = 0x8000796Cu;
    // 8000796C: addis   r3, r3, 10
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_80007970:
    ctx->pc = 0x80007970u;
    // 80007970: addi    r4, r4, -4832
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-4832);

label_80007974:
    ctx->pc = 0x80007974u;
    // 80007974: stw     r0, -10752(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-10752);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80007978:
    ctx->pc = 0x80007978u;
    // 80007978: stw     r0, -10428(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-10428);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8000797C:
    ctx->pc = 0x8000797Cu;
    // 8000797C: addi    r3, r3, -10480
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-10480);

label_80007980:
    ctx->pc = 0x80007980u;
    // 80007980: bl      0x80168A04
    {
            ctx->lr = 0x80007984u;
            ctx->pc = 0x80168A04u;
            return;
    }

label_80007984:
    ctx->pc = 0x80007984u;
    ctx->downcount -= 20;
    // 80007984: lis     r4, -32711
    ctx->gpr[4] = ((u32)(s32)(-32711) << 16);

label_80007988:
    ctx->pc = 0x80007988u;
    // 80007988: lis     r3, -32736
    ctx->gpr[3] = ((u32)(s32)(-32736) << 16);

label_8000798C:
    ctx->pc = 0x8000798Cu;
    // 8000798C: addi    r4, r4, -9376
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-9376);

label_80007990:
    ctx->pc = 0x80007990u;
    // 80007990: lfs     f0, -32760(r2)
    if (!ppc_fp_available_inline(ctx, 0x80007990u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-32760);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80007994:
    ctx->pc = 0x80007994u;
    // 80007994: addis   r5, r4, 10
    ctx->gpr[5] = ctx->gpr[4] + ((u32)(s32)(10) << 16);

label_80007998:
    ctx->pc = 0x80007998u;
    // 80007998: lwz     r0, -5600(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-5600);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8000799C:
    ctx->pc = 0x8000799Cu;
    // 8000799C: stfs     f0, -10812(r5)
    if (!ppc_fp_available_inline(ctx, 0x8000799Cu)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-10812);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_800079A0:
    ctx->pc = 0x800079A0u;
    // 800079A0: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800079A4:
    ctx->pc = 0x800079A4u;
    // 800079A4: stb     r4, -10746(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-10746);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800079A8:
    ctx->pc = 0x800079A8u;
    // 800079A8: sth     r31, -10804(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-10804);
        mem_write16(ctx, ea, (u16)ctx->gpr[31]);
    }

label_800079AC:
    ctx->pc = 0x800079ACu;
    // 800079AC: sth     r31, -10800(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-10800);
        mem_write16(ctx, ea, (u16)ctx->gpr[31]);
    }

label_800079B0:
    ctx->pc = 0x800079B0u;
    // 800079B0: sth     r31, -10798(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-10798);
        mem_write16(ctx, ea, (u16)ctx->gpr[31]);
    }

label_800079B4:
    ctx->pc = 0x800079B4u;
    // 800079B4: stw     r0, -10716(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-10716);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800079B8:
    ctx->pc = 0x800079B8u;
    // 800079B8: stw     r0, -10712(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-10712);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800079BC:
    ctx->pc = 0x800079BCu;
    // 800079BC: stw     r0, -10708(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-10708);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800079C0:
    ctx->pc = 0x800079C0u;
    // 800079C0: stw     r0, -10704(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-10704);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800079C4:
    ctx->pc = 0x800079C4u;
    // 800079C4: stw     r0, -10700(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-10700);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800079C8:
    ctx->pc = 0x800079C8u;
    // 800079C8: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800079CC:
    ctx->pc = 0x800079CCu;
    // 800079CC: stw     r0, -10696(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-10696);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800079D0:
    ctx->pc = 0x800079D0u;
    // 800079D0: bl      0x800B4468
    {
            ctx->lr = 0x800079D4u;
            ctx->pc = 0x800B4468u;
            return;
    }

label_800079D4:
    ctx->pc = 0x800079D4u;
    ctx->downcount -= 2;
    // 800079D4: or   r3, r30, r30
    {
        ctx->gpr[3] = ctx->gpr[30] | ctx->gpr[30];
    }

label_800079D8:
    ctx->pc = 0x800079D8u;
    // 800079D8: bl      0x800B39A4
    {
            ctx->lr = 0x800079DCu;
            ctx->pc = 0x800B39A4u;
            return;
    }

label_800079DC:
    ctx->pc = 0x800079DCu;
    ctx->downcount -= 2;
    // 800079DC: or   r3, r30, r30
    {
        ctx->gpr[3] = ctx->gpr[30] | ctx->gpr[30];
    }

label_800079E0:
    ctx->pc = 0x800079E0u;
    // 800079E0: bl      0x800B40D4
    {
            ctx->lr = 0x800079E4u;
            ctx->pc = 0x800B40D4u;
            return;
    }

label_800079E4:
    ctx->pc = 0x800079E4u;
    ctx->downcount -= 1;
    // 800079E4: bl      0x800A8A8C
    {
            ctx->lr = 0x800079E8u;
            ctx->pc = 0x800A8A8Cu;
            return;
    }

label_800079E8:
    ctx->pc = 0x800079E8u;
    ctx->downcount -= 1;
    // 800079E8: bl      0x800A8A8C
    {
            ctx->lr = 0x800079ECu;
            ctx->pc = 0x800A8A8Cu;
            return;
    }

label_800079EC:
    ctx->pc = 0x800079ECu;
    ctx->downcount -= 7;
    // 800079EC: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800079F0:
    ctx->pc = 0x800079F0u;
    // 800079F0: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_800079F4:
    ctx->pc = 0x800079F4u;
    // 800079F4: lwz     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_800079F8:
    ctx->pc = 0x800079F8u;
    // 800079F8: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_800079FC:
    ctx->pc = 0x800079FCu;
    // 800079FC: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_80007A00:
    ctx->pc = 0x80007A00u;
    // 80007A00: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80007A04:
    ctx->pc = 0x80007A04u;
    ctx->downcount -= 11;
    // 80007A04: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80007A08:
    ctx->pc = 0x80007A08u;
    // 80007A08: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80007A0C:
    ctx->pc = 0x80007A0Cu;
    // 80007A0C: lis     r5, -32711
    ctx->gpr[5] = ((u32)(s32)(-32711) << 16);

label_80007A10:
    ctx->pc = 0x80007A10u;
    // 80007A10: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80007A14:
    ctx->pc = 0x80007A14u;
    // 80007A14: stw     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80007A18:
    ctx->pc = 0x80007A18u;
    // 80007A18: or   r31, r4, r4
    {
        ctx->gpr[31] = ctx->gpr[4] | ctx->gpr[4];
    }

label_80007A1C:
    ctx->pc = 0x80007A1Cu;
    // 80007A1C: stw     r30, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80007A20:
    ctx->pc = 0x80007A20u;
    // 80007A20: or   r30, r3, r3
    {
        ctx->gpr[30] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80007A24:
    ctx->pc = 0x80007A24u;
    // 80007A24: addi    r3, r5, -9376
    ctx->gpr[3] = ctx->gpr[5] + (u32)(s32)(-9376);

label_80007A28:
    ctx->pc = 0x80007A28u;
    // 80007A28: addi    r3, r3, 28520
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(28520);

label_80007A2C:
    ctx->pc = 0x80007A2Cu;
    // 80007A2C: bl      0x800CA62C
    {
            ctx->lr = 0x80007A30u;
            ctx->pc = 0x800CA62Cu;
            return;
    }

label_80007A30:
    ctx->pc = 0x80007A30u;
    ctx->downcount -= 9;
    // 80007A30: lwz     r0, -22300(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22300);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80007A34:
    ctx->pc = 0x80007A34u;
    // 80007A34: lis     r4, -32736
    ctx->gpr[4] = ((u32)(s32)(-32736) << 16);

label_80007A38:
    ctx->pc = 0x80007A38u;
    // 80007A38: or   r5, r31, r31
    {
        ctx->gpr[5] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80007A3C:
    ctx->pc = 0x80007A3Cu;
    // 80007A3C: or   r31, r3, r3
    {
        ctx->gpr[31] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80007A40:
    ctx->pc = 0x80007A40u;
    // 80007A40: addi    r6, r4, -28576
    ctx->gpr[6] = ctx->gpr[4] + (u32)(s32)(-28576);

label_80007A44:
    ctx->pc = 0x80007A44u;
    // 80007A44: add   r3, r0, r30
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[30];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_80007A48:
    ctx->pc = 0x80007A48u;
    // 80007A48: li      r7, 20
    ctx->gpr[7] = (u32)(s32)(20);

label_80007A4C:
    ctx->pc = 0x80007A4Cu;
    // 80007A4C: or   r4, r31, r31
    {
        ctx->gpr[4] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80007A50:
    ctx->pc = 0x80007A50u;
    // 80007A50: bl      0x80007D78
    {
            ctx->lr = 0x80007A54u;
            goto label_80007D78;
    }

label_80007A54:
    ctx->pc = 0x80007A54u;
    ctx->downcount -= 8;
    // 80007A54: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80007A58:
    ctx->pc = 0x80007A58u;
    // 80007A58: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80007A5C:
    ctx->pc = 0x80007A5Cu;
    // 80007A5C: lwz     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80007A60:
    ctx->pc = 0x80007A60u;
    // 80007A60: lwz     r30, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_80007A64:
    ctx->pc = 0x80007A64u;
    // 80007A64: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80007A68:
    ctx->pc = 0x80007A68u;
    // 80007A68: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_80007A6C:
    ctx->pc = 0x80007A6Cu;
    // 80007A6C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80007A70:
    ctx->pc = 0x80007A70u;
    ctx->downcount -= 7;
    // 80007A70: lis     r4, -32711
    ctx->gpr[4] = ((u32)(s32)(-32711) << 16);

label_80007A74:
    ctx->pc = 0x80007A74u;
    // 80007A74: addi    r4, r4, -9376
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-9376);

label_80007A78:
    ctx->pc = 0x80007A78u;
    // 80007A78: addis   r0, r4, 10
    ctx->gpr[0] = ctx->gpr[4] + ((u32)(s32)(10) << 16);

label_80007A7C:
    ctx->pc = 0x80007A7Cu;
    // 80007A7C: add   r3, r0, r3
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_80007A80:
    ctx->pc = 0x80007A80u;
    // 80007A80: lbz     r3, -8299(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-8299);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80007A84:
    ctx->pc = 0x80007A84u;
    // 80007A84: extsb r3, r3
    {
        ctx->gpr[3] = (u32)(s32)(s8)ctx->gpr[3];
    }

label_80007A88:
    ctx->pc = 0x80007A88u;
    // 80007A88: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80007A8C:
    ctx->pc = 0x80007A8Cu;
    ctx->downcount -= 7;
    // 80007A8C: li      r0, 3
    ctx->gpr[0] = (u32)(s32)(3);

label_80007A90:
    ctx->pc = 0x80007A90u;
    // 80007A90: lis     r4, -32711
    ctx->gpr[4] = ((u32)(s32)(-32711) << 16);

label_80007A94:
    ctx->pc = 0x80007A94u;
    // 80007A94: addi    r4, r4, -9376
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-9376);

label_80007A98:
    ctx->pc = 0x80007A98u;
    // 80007A98: stw     r0, -32740(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-32740);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80007A9C:
    ctx->pc = 0x80007A9Cu;
    // 80007A9C: addis   r4, r4, 10
    ctx->gpr[4] = ctx->gpr[4] + ((u32)(s32)(10) << 16);

label_80007AA0:
    ctx->pc = 0x80007AA0u;
    // 80007AA0: stb     r3, -8299(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-8299);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_80007AA4:
    ctx->pc = 0x80007AA4u;
    // 80007AA4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80007AA8:
    ctx->pc = 0x80007AA8u;
    ctx->downcount -= 5;
    // 80007AA8: li      r0, 5
    ctx->gpr[0] = (u32)(s32)(5);

label_80007AAC:
    ctx->pc = 0x80007AACu;
    // 80007AAC: cmpwi   r3, 0
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(0);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80007AB0:
    ctx->pc = 0x80007AB0u;
    // 80007AB0: stw     r0, -32740(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-32740);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80007AB4:
    ctx->pc = 0x80007AB4u;
    // 80007AB4: li      r5, 6
    ctx->gpr[5] = (u32)(s32)(6);

label_80007AB8:
    ctx->pc = 0x80007AB8u;
    // 80007AB8: bc    4, 2, 0x80007AC0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80007AC0;
        }
    }

label_80007ABC:
    ctx->pc = 0x80007ABCu;
    ctx->downcount -= 1;
    // 80007ABC: or   r5, r0, r0
    {
        ctx->gpr[5] = ctx->gpr[0] | ctx->gpr[0];
    }

label_80007AC0:
    ctx->pc = 0x80007AC0u;
    ctx->downcount -= 9;
    // 80007AC0: lis     r4, -32711
    ctx->gpr[4] = ((u32)(s32)(-32711) << 16);

label_80007AC4:
    ctx->pc = 0x80007AC4u;
    // 80007AC4: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80007AC8:
    ctx->pc = 0x80007AC8u;
    // 80007AC8: addi    r4, r4, -9376
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-9376);

label_80007ACC:
    ctx->pc = 0x80007ACCu;
    // 80007ACC: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_80007AD0:
    ctx->pc = 0x80007AD0u;
    // 80007AD0: addis   r4, r4, 10
    ctx->gpr[4] = ctx->gpr[4] + ((u32)(s32)(10) << 16);

label_80007AD4:
    ctx->pc = 0x80007AD4u;
    // 80007AD4: stb     r5, -8352(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-8352);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_80007AD8:
    ctx->pc = 0x80007AD8u;
    // 80007AD8: stb     r3, -8351(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-8351);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_80007ADC:
    ctx->pc = 0x80007ADCu;
    // 80007ADC: stb     r0, -8299(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-8299);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80007AE0:
    ctx->pc = 0x80007AE0u;
    // 80007AE0: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80007AE4:
    ctx->pc = 0x80007AE4u;
    ctx->downcount -= 12;
    // 80007AE4: li      r0, 2
    ctx->gpr[0] = (u32)(s32)(2);

label_80007AE8:
    ctx->pc = 0x80007AE8u;
    // 80007AE8: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_80007AEC:
    ctx->pc = 0x80007AECu;
    // 80007AEC: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_80007AF0:
    ctx->pc = 0x80007AF0u;
    // 80007AF0: stw     r0, -32740(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-32740);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80007AF4:
    ctx->pc = 0x80007AF4u;
    // 80007AF4: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_80007AF8:
    ctx->pc = 0x80007AF8u;
    // 80007AF8: li      r0, 9
    ctx->gpr[0] = (u32)(s32)(9);

label_80007AFC:
    ctx->pc = 0x80007AFCu;
    // 80007AFC: stb     r0, -8352(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-8352);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80007B00:
    ctx->pc = 0x80007B00u;
    // 80007B00: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80007B04:
    ctx->pc = 0x80007B04u;
    // 80007B04: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_80007B08:
    ctx->pc = 0x80007B08u;
    // 80007B08: stb     r3, -8351(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-8351);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_80007B0C:
    ctx->pc = 0x80007B0Cu;
    // 80007B0C: stb     r0, -8299(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-8299);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80007B10:
    ctx->pc = 0x80007B10u;
    // 80007B10: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80007B14:
    ctx->pc = 0x80007B14u;
    ctx->downcount -= 12;
    // 80007B14: li      r0, 2
    ctx->gpr[0] = (u32)(s32)(2);

label_80007B18:
    ctx->pc = 0x80007B18u;
    // 80007B18: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_80007B1C:
    ctx->pc = 0x80007B1Cu;
    // 80007B1C: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_80007B20:
    ctx->pc = 0x80007B20u;
    // 80007B20: stw     r0, -32740(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-32740);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80007B24:
    ctx->pc = 0x80007B24u;
    // 80007B24: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_80007B28:
    ctx->pc = 0x80007B28u;
    // 80007B28: li      r0, 4
    ctx->gpr[0] = (u32)(s32)(4);

label_80007B2C:
    ctx->pc = 0x80007B2Cu;
    // 80007B2C: stb     r0, -8352(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-8352);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80007B30:
    ctx->pc = 0x80007B30u;
    // 80007B30: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80007B34:
    ctx->pc = 0x80007B34u;
    // 80007B34: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_80007B38:
    ctx->pc = 0x80007B38u;
    // 80007B38: stb     r3, -8351(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-8351);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_80007B3C:
    ctx->pc = 0x80007B3Cu;
    // 80007B3C: stb     r0, -8299(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-8299);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80007B40:
    ctx->pc = 0x80007B40u;
    // 80007B40: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80007B44:
    ctx->pc = 0x80007B44u;
    ctx->downcount -= 15;
    // 80007B44: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80007B48:
    ctx->pc = 0x80007B48u;
    // 80007B48: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80007B4C:
    ctx->pc = 0x80007B4Cu;
    // 80007B4C: li      r4, 2
    ctx->gpr[4] = (u32)(s32)(2);

label_80007B50:
    ctx->pc = 0x80007B50u;
    // 80007B50: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_80007B54:
    ctx->pc = 0x80007B54u;
    // 80007B54: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80007B58:
    ctx->pc = 0x80007B58u;
    // 80007B58: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_80007B5C:
    ctx->pc = 0x80007B5Cu;
    // 80007B5C: stw     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80007B60:
    ctx->pc = 0x80007B60u;
    // 80007B60: addi    r31, r3, -9376
    ctx->gpr[31] = ctx->gpr[3] + (u32)(s32)(-9376);

label_80007B64:
    ctx->pc = 0x80007B64u;
    // 80007B64: addis   r3, r31, 10
    ctx->gpr[3] = ctx->gpr[31] + ((u32)(s32)(10) << 16);

label_80007B68:
    ctx->pc = 0x80007B68u;
    // 80007B68: stw     r30, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80007B6C:
    ctx->pc = 0x80007B6Cu;
    // 80007B6C: li      r30, 0
    ctx->gpr[30] = (u32)(s32)(0);

label_80007B70:
    ctx->pc = 0x80007B70u;
    // 80007B70: stw     r4, -32740(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-32740);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80007B74:
    ctx->pc = 0x80007B74u;
    // 80007B74: stb     r4, -8352(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-8352);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_80007B78:
    ctx->pc = 0x80007B78u;
    // 80007B78: stb     r0, -8351(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-8351);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80007B7C:
    ctx->pc = 0x80007B7Cu;
    // 80007B7C: stb     r0, -8299(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-8299);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80007B80:
    ctx->downcount -= 4;
    // 80007B80: addis   r3, r31, 10
    ctx->gpr[3] = ctx->gpr[31] + ((u32)(s32)(10) << 16);

label_80007B84:
    // 80007B84: li      r4, 4
    ctx->gpr[4] = (u32)(s32)(4);

label_80007B88:
    // 80007B88: addi    r3, r3, -10716
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-10716);

label_80007B8C:
    // 80007B8C: bl      0x8010C87C
    {
            ctx->lr = 0x80007B90u;
            ctx->pc = 0x8010C87Cu;
            return;
    }

label_80007B90:
    ctx->downcount -= 4;
    // 80007B90: addi    r30, r30, 1
    ctx->gpr[30] = ctx->gpr[30] + (u32)(s32)(1);

label_80007B94:
    // 80007B94: addi    r31, r31, 4
    ctx->gpr[31] = ctx->gpr[31] + (u32)(s32)(4);

label_80007B98:
    // 80007B98: cmpwi   r30, 6
    {
        s32 val_a = (s32)(ctx->gpr[30]);
        s32 val_b = (s32)(6);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80007B9C:
    // 80007B9C: bc    12, 0, 0x80007B80
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80007B80u;
                return;
            }
            goto label_80007B80;
        }
    }

label_80007BA0:
    ctx->pc = 0x80007BA0u;
    ctx->downcount -= 12;
    // 80007BA0: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_80007BA4:
    ctx->pc = 0x80007BA4u;
    // 80007BA4: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80007BA8:
    ctx->pc = 0x80007BA8u;
    // 80007BA8: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_80007BAC:
    ctx->pc = 0x80007BACu;
    // 80007BAC: addis   r3, r3, 10
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_80007BB0:
    ctx->pc = 0x80007BB0u;
    // 80007BB0: stw     r0, -10752(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-10752);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80007BB4:
    ctx->pc = 0x80007BB4u;
    // 80007BB4: lwz     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80007BB8:
    ctx->pc = 0x80007BB8u;
    // 80007BB8: lwz     r30, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_80007BBC:
    ctx->pc = 0x80007BBCu;
    // 80007BBC: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80007BC0:
    ctx->pc = 0x80007BC0u;
    // 80007BC0: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80007BC4:
    ctx->pc = 0x80007BC4u;
    // 80007BC4: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_80007BC8:
    ctx->pc = 0x80007BC8u;
    // 80007BC8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80007BCC:
    ctx->pc = 0x80007BCCu;
    ctx->downcount -= 7;
    // 80007BCC: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80007BD0:
    ctx->pc = 0x80007BD0u;
    // 80007BD0: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80007BD4:
    ctx->pc = 0x80007BD4u;
    // 80007BD4: lis     r3, -32701
    ctx->gpr[3] = ((u32)(s32)(-32701) << 16);

label_80007BD8:
    ctx->pc = 0x80007BD8u;
    // 80007BD8: li      r4, 676
    ctx->gpr[4] = (u32)(s32)(676);

label_80007BDC:
    ctx->pc = 0x80007BDCu;
    // 80007BDC: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80007BE0:
    ctx->pc = 0x80007BE0u;
    // 80007BE0: addi    r3, r3, -17664
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-17664);

label_80007BE4:
    ctx->pc = 0x80007BE4u;
    // 80007BE4: bl      0x8010C87C
    {
            ctx->lr = 0x80007BE8u;
            ctx->pc = 0x8010C87Cu;
            return;
    }

label_80007BE8:
    ctx->pc = 0x80007BE8u;
    ctx->downcount -= 19;
    // 80007BE8: lis     r4, -32701
    ctx->gpr[4] = ((u32)(s32)(-32701) << 16);

label_80007BEC:
    ctx->pc = 0x80007BECu;
    // 80007BEC: lis     r3, 15
    ctx->gpr[3] = ((u32)(s32)(15) << 16);

label_80007BF0:
    ctx->pc = 0x80007BF0u;
    // 80007BF0: addi    r5, r4, -17664
    ctx->gpr[5] = ctx->gpr[4] + (u32)(s32)(-17664);

label_80007BF4:
    ctx->pc = 0x80007BF4u;
    // 80007BF4: li      r6, -1
    ctx->gpr[6] = (u32)(s32)(-1);

label_80007BF8:
    ctx->pc = 0x80007BF8u;
    // 80007BF8: addi    r4, r3, 16860
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(16860);

label_80007BFC:
    ctx->pc = 0x80007BFCu;
    // 80007BFC: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80007C00:
    ctx->pc = 0x80007C00u;
    // 80007C00: li      r0, 70
    ctx->gpr[0] = (u32)(s32)(70);

label_80007C04:
    ctx->pc = 0x80007C04u;
    // 80007C04: stw     r6, 108(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(108);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_80007C08:
    ctx->pc = 0x80007C08u;
    // 80007C08: stw     r6, 112(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(112);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_80007C0C:
    ctx->pc = 0x80007C0Cu;
    // 80007C0C: stw     r4, 236(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(236);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80007C10:
    ctx->pc = 0x80007C10u;
    // 80007C10: stw     r4, 240(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(240);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80007C14:
    ctx->pc = 0x80007C14u;
    // 80007C14: stw     r4, 244(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(244);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80007C18:
    ctx->pc = 0x80007C18u;
    // 80007C18: stw     r3, 324(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(324);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80007C1C:
    ctx->pc = 0x80007C1Cu;
    // 80007C1C: stw     r0, 404(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(404);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80007C20:
    ctx->pc = 0x80007C20u;
    // 80007C20: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80007C24:
    ctx->pc = 0x80007C24u;
    // 80007C24: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80007C28:
    ctx->pc = 0x80007C28u;
    // 80007C28: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_80007C2C:
    ctx->pc = 0x80007C2Cu;
    // 80007C2C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80007C30:
    ctx->pc = 0x80007C30u;
    ctx->downcount -= 4;
    // 80007C30: lwz     r3, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80007C34:
    ctx->pc = 0x80007C34u;
    // 80007C34: lha     r4, 94(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(94);
        ctx->gpr[4] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_80007C38:
    ctx->pc = 0x80007C38u;
    // 80007C38: cmpwi   r4, 71
    {
        s32 val_a = (s32)(ctx->gpr[4]);
        s32 val_b = (s32)(71);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80007C3C:
    ctx->pc = 0x80007C3Cu;
    // 80007C3C: bc    12, 0, 0x80007C68
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80007C68;
        }
    }

label_80007C40:
    ctx->pc = 0x80007C40u;
    ctx->downcount -= 16;
    // 80007C40: lis     r3, 15888
    ctx->gpr[3] = ((u32)(s32)(15888) << 16);

label_80007C44:
    ctx->pc = 0x80007C44u;
    // 80007C44: addi    r4, r4, -71
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-71);

label_80007C48:
    ctx->pc = 0x80007C48u;
    // 80007C48: addi    r0, r3, -31775
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-31775);

label_80007C4C:
    ctx->pc = 0x80007C4Cu;
    // 80007C4C: mulhw   r0, r0, r4
    {
        s64 product = (s64)(s32)ctx->gpr[0] * (s64)(s32)ctx->gpr[4];
        ctx->gpr[0] = (u32)(product >> 32);
    }

label_80007C50:
    ctx->pc = 0x80007C50u;
    // 80007C50: srawi r0, r0, 3
    {
        u32 sh = 3u;
        u32 value = ctx->gpr[0];
        bool ca = false;
        if (sh == 0) {
            ctx->gpr[0] = value;
        } else if (sh > 31) {
            ctx->gpr[0] = (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            ca = (value & 0x80000000u) != 0;
        } else {
            ctx->gpr[0] = (u32)((s32)value >> sh);
            ca = (value & 0x80000000u) && ((value << (32u - sh)) != 0);
        }
        ctx->xer = (ctx->xer & ~0x20000000u) | (ca ? 0x20000000u : 0u);
    }

label_80007C54:
    ctx->pc = 0x80007C54u;
    // 80007C54: rlwinm r3, r0, 1, 31, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[0], 1u) & 0x00000001u;
    }

label_80007C58:
    ctx->pc = 0x80007C58u;
    // 80007C58: add   r0, r0, r3
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80007C5C:
    ctx->pc = 0x80007C5Cu;
    // 80007C5C: mulli   r0, r0, 33
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)33);

label_80007C60:
    ctx->pc = 0x80007C60u;
    // 80007C60: subf   r4, r0, r4
    {
        u32 a = ~ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b + 1u;
        ctx->gpr[4] = res;
    }

label_80007C64:
    ctx->pc = 0x80007C64u;
    // 80007C64: b       0x80007C6C
    {
            goto label_80007C6C;
    }

label_80007C68:
    ctx->pc = 0x80007C68u;
    ctx->downcount -= 1;
    // 80007C68: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80007C6C:
    ctx->pc = 0x80007C6Cu;
    ctx->downcount -= 2;
    // 80007C6C: cmpwi   r4, 0
    {
        s32 val_a = (s32)(ctx->gpr[4]);
        s32 val_b = (s32)(0);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80007C70:
    ctx->pc = 0x80007C70u;
    // 80007C70: bc    12, 2, 0x80007C9C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80007C9C;
        }
    }

label_80007C74:
    ctx->pc = 0x80007C74u;
    ctx->downcount -= 16;
    // 80007C74: lis     r3, 26214
    ctx->gpr[3] = ((u32)(s32)(26214) << 16);

label_80007C78:
    ctx->pc = 0x80007C78u;
    // 80007C78: addi    r4, r4, -1
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-1);

label_80007C7C:
    ctx->pc = 0x80007C7Cu;
    // 80007C7C: addi    r0, r3, 26215
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(26215);

label_80007C80:
    ctx->pc = 0x80007C80u;
    // 80007C80: mulhw   r0, r0, r4
    {
        s64 product = (s64)(s32)ctx->gpr[0] * (s64)(s32)ctx->gpr[4];
        ctx->gpr[0] = (u32)(product >> 32);
    }

label_80007C84:
    ctx->pc = 0x80007C84u;
    // 80007C84: srawi r0, r0, 1
    {
        u32 sh = 1u;
        u32 value = ctx->gpr[0];
        bool ca = false;
        if (sh == 0) {
            ctx->gpr[0] = value;
        } else if (sh > 31) {
            ctx->gpr[0] = (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            ca = (value & 0x80000000u) != 0;
        } else {
            ctx->gpr[0] = (u32)((s32)value >> sh);
            ca = (value & 0x80000000u) && ((value << (32u - sh)) != 0);
        }
        ctx->xer = (ctx->xer & ~0x20000000u) | (ca ? 0x20000000u : 0u);
    }

label_80007C88:
    ctx->pc = 0x80007C88u;
    // 80007C88: rlwinm r3, r0, 1, 31, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[0], 1u) & 0x00000001u;
    }

label_80007C8C:
    ctx->pc = 0x80007C8Cu;
    // 80007C8C: add   r0, r0, r3
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80007C90:
    ctx->pc = 0x80007C90u;
    // 80007C90: mulli   r0, r0, 5
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)5);

label_80007C94:
    ctx->pc = 0x80007C94u;
    // 80007C94: subf   r3, r0, r4
    {
        u32 a = ~ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b + 1u;
        ctx->gpr[3] = res;
    }

label_80007C98:
    ctx->pc = 0x80007C98u;
    // 80007C98: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80007C9C:
    ctx->pc = 0x80007C9Cu;
    ctx->downcount -= 2;
    // 80007C9C: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80007CA0:
    ctx->pc = 0x80007CA0u;
    // 80007CA0: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80007CA4:
    ctx->pc = 0x80007CA4u;
    ctx->downcount -= 2;
    // 80007CA4: cmpwi   r3, 71
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(71);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80007CA8:
    ctx->pc = 0x80007CA8u;
    // 80007CA8: bc    12, 0, 0x80007CD4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80007CD4;
        }
    }

label_80007CAC:
    ctx->pc = 0x80007CACu;
    ctx->downcount -= 16;
    // 80007CAC: lis     r4, 15888
    ctx->gpr[4] = ((u32)(s32)(15888) << 16);

label_80007CB0:
    ctx->pc = 0x80007CB0u;
    // 80007CB0: addi    r5, r3, -71
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(-71);

label_80007CB4:
    ctx->pc = 0x80007CB4u;
    // 80007CB4: addi    r0, r4, -31775
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(-31775);

label_80007CB8:
    ctx->pc = 0x80007CB8u;
    // 80007CB8: mulhw   r0, r0, r5
    {
        s64 product = (s64)(s32)ctx->gpr[0] * (s64)(s32)ctx->gpr[5];
        ctx->gpr[0] = (u32)(product >> 32);
    }

label_80007CBC:
    ctx->pc = 0x80007CBCu;
    // 80007CBC: srawi r0, r0, 3
    {
        u32 sh = 3u;
        u32 value = ctx->gpr[0];
        bool ca = false;
        if (sh == 0) {
            ctx->gpr[0] = value;
        } else if (sh > 31) {
            ctx->gpr[0] = (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            ca = (value & 0x80000000u) != 0;
        } else {
            ctx->gpr[0] = (u32)((s32)value >> sh);
            ca = (value & 0x80000000u) && ((value << (32u - sh)) != 0);
        }
        ctx->xer = (ctx->xer & ~0x20000000u) | (ca ? 0x20000000u : 0u);
    }

label_80007CC0:
    ctx->pc = 0x80007CC0u;
    // 80007CC0: rlwinm r3, r0, 1, 31, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[0], 1u) & 0x00000001u;
    }

label_80007CC4:
    ctx->pc = 0x80007CC4u;
    // 80007CC4: add   r0, r0, r3
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80007CC8:
    ctx->pc = 0x80007CC8u;
    // 80007CC8: mulli   r0, r0, 33
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)33);

label_80007CCC:
    ctx->pc = 0x80007CCCu;
    // 80007CCC: subf   r4, r0, r5
    {
        u32 a = ~ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b + 1u;
        ctx->gpr[4] = res;
    }

label_80007CD0:
    ctx->pc = 0x80007CD0u;
    // 80007CD0: b       0x80007CD8
    {
            goto label_80007CD8;
    }

label_80007CD4:
    ctx->pc = 0x80007CD4u;
    ctx->downcount -= 1;
    // 80007CD4: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80007CD8:
    ctx->pc = 0x80007CD8u;
    ctx->downcount -= 2;
    // 80007CD8: cmpwi   r4, 0
    {
        s32 val_a = (s32)(ctx->gpr[4]);
        s32 val_b = (s32)(0);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80007CDC:
    ctx->pc = 0x80007CDCu;
    // 80007CDC: bc    4, 2, 0x80007CE8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80007CE8;
        }
    }

label_80007CE0:
    ctx->pc = 0x80007CE0u;
    ctx->downcount -= 2;
    // 80007CE0: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80007CE4:
    ctx->pc = 0x80007CE4u;
    // 80007CE4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80007CE8:
    ctx->pc = 0x80007CE8u;
    ctx->downcount -= 16;
    // 80007CE8: lis     r3, 26214
    ctx->gpr[3] = ((u32)(s32)(26214) << 16);

label_80007CEC:
    ctx->pc = 0x80007CECu;
    // 80007CEC: addi    r4, r4, -1
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-1);

label_80007CF0:
    ctx->pc = 0x80007CF0u;
    // 80007CF0: addi    r0, r3, 26215
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(26215);

label_80007CF4:
    ctx->pc = 0x80007CF4u;
    // 80007CF4: mulhw   r0, r0, r4
    {
        s64 product = (s64)(s32)ctx->gpr[0] * (s64)(s32)ctx->gpr[4];
        ctx->gpr[0] = (u32)(product >> 32);
    }

label_80007CF8:
    ctx->pc = 0x80007CF8u;
    // 80007CF8: srawi r0, r0, 1
    {
        u32 sh = 1u;
        u32 value = ctx->gpr[0];
        bool ca = false;
        if (sh == 0) {
            ctx->gpr[0] = value;
        } else if (sh > 31) {
            ctx->gpr[0] = (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            ca = (value & 0x80000000u) != 0;
        } else {
            ctx->gpr[0] = (u32)((s32)value >> sh);
            ca = (value & 0x80000000u) && ((value << (32u - sh)) != 0);
        }
        ctx->xer = (ctx->xer & ~0x20000000u) | (ca ? 0x20000000u : 0u);
    }

label_80007CFC:
    ctx->pc = 0x80007CFCu;
    // 80007CFC: rlwinm r3, r0, 1, 31, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[0], 1u) & 0x00000001u;
    }

label_80007D00:
    ctx->pc = 0x80007D00u;
    // 80007D00: add   r0, r0, r3
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80007D04:
    ctx->pc = 0x80007D04u;
    // 80007D04: mulli   r0, r0, 5
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)5);

label_80007D08:
    ctx->pc = 0x80007D08u;
    // 80007D08: subf   r3, r0, r4
    {
        u32 a = ~ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b + 1u;
        ctx->gpr[3] = res;
    }

label_80007D0C:
    ctx->pc = 0x80007D0Cu;
    // 80007D0C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80007D10:
    ctx->pc = 0x80007D10u;
    ctx->downcount -= 2;
    // 80007D10: cmpwi   r3, 71
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(71);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80007D14:
    ctx->pc = 0x80007D14u;
    // 80007D14: bc    12, 0, 0x80007D40
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80007D40;
        }
    }

label_80007D18:
    ctx->pc = 0x80007D18u;
    ctx->downcount -= 16;
    // 80007D18: lis     r4, 15888
    ctx->gpr[4] = ((u32)(s32)(15888) << 16);

label_80007D1C:
    ctx->pc = 0x80007D1Cu;
    // 80007D1C: addi    r5, r3, -71
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(-71);

label_80007D20:
    ctx->pc = 0x80007D20u;
    // 80007D20: addi    r0, r4, -31775
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(-31775);

label_80007D24:
    ctx->pc = 0x80007D24u;
    // 80007D24: mulhw   r0, r0, r5
    {
        s64 product = (s64)(s32)ctx->gpr[0] * (s64)(s32)ctx->gpr[5];
        ctx->gpr[0] = (u32)(product >> 32);
    }

label_80007D28:
    ctx->pc = 0x80007D28u;
    // 80007D28: srawi r0, r0, 3
    {
        u32 sh = 3u;
        u32 value = ctx->gpr[0];
        bool ca = false;
        if (sh == 0) {
            ctx->gpr[0] = value;
        } else if (sh > 31) {
            ctx->gpr[0] = (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            ca = (value & 0x80000000u) != 0;
        } else {
            ctx->gpr[0] = (u32)((s32)value >> sh);
            ca = (value & 0x80000000u) && ((value << (32u - sh)) != 0);
        }
        ctx->xer = (ctx->xer & ~0x20000000u) | (ca ? 0x20000000u : 0u);
    }

label_80007D2C:
    ctx->pc = 0x80007D2Cu;
    // 80007D2C: rlwinm r3, r0, 1, 31, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[0], 1u) & 0x00000001u;
    }

label_80007D30:
    ctx->pc = 0x80007D30u;
    // 80007D30: add   r0, r0, r3
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80007D34:
    ctx->pc = 0x80007D34u;
    // 80007D34: mulli   r0, r0, 33
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)33);

label_80007D38:
    ctx->pc = 0x80007D38u;
    // 80007D38: subf   r3, r0, r5
    {
        u32 a = ~ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b + 1u;
        ctx->gpr[3] = res;
    }

label_80007D3C:
    ctx->pc = 0x80007D3Cu;
    // 80007D3C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80007D40:
    ctx->pc = 0x80007D40u;
    ctx->downcount -= 2;
    // 80007D40: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80007D44:
    ctx->pc = 0x80007D44u;
    // 80007D44: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80007D48:
    ctx->pc = 0x80007D48u;
    ctx->downcount -= 2;
    // 80007D48: cmpwi   r3, 71
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(71);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80007D4C:
    ctx->pc = 0x80007D4Cu;
    // 80007D4C: bc    12, 0, 0x80007D70
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80007D70;
        }
    }

label_80007D50:
    ctx->pc = 0x80007D50u;
    ctx->downcount -= 12;
    // 80007D50: lis     r4, 15888
    ctx->gpr[4] = ((u32)(s32)(15888) << 16);

label_80007D54:
    ctx->pc = 0x80007D54u;
    // 80007D54: addi    r0, r3, -71
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-71);

label_80007D58:
    ctx->pc = 0x80007D58u;
    // 80007D58: addi    r3, r4, -31775
    ctx->gpr[3] = ctx->gpr[4] + (u32)(s32)(-31775);

label_80007D5C:
    ctx->pc = 0x80007D5Cu;
    // 80007D5C: mulhw   r0, r3, r0
    {
        s64 product = (s64)(s32)ctx->gpr[3] * (s64)(s32)ctx->gpr[0];
        ctx->gpr[0] = (u32)(product >> 32);
    }

label_80007D60:
    ctx->pc = 0x80007D60u;
    // 80007D60: srawi r0, r0, 3
    {
        u32 sh = 3u;
        u32 value = ctx->gpr[0];
        bool ca = false;
        if (sh == 0) {
            ctx->gpr[0] = value;
        } else if (sh > 31) {
            ctx->gpr[0] = (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            ca = (value & 0x80000000u) != 0;
        } else {
            ctx->gpr[0] = (u32)((s32)value >> sh);
            ca = (value & 0x80000000u) && ((value << (32u - sh)) != 0);
        }
        ctx->xer = (ctx->xer & ~0x20000000u) | (ca ? 0x20000000u : 0u);
    }

label_80007D64:
    ctx->pc = 0x80007D64u;
    // 80007D64: rlwinm r3, r0, 1, 31, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[0], 1u) & 0x00000001u;
    }

label_80007D68:
    ctx->pc = 0x80007D68u;
    // 80007D68: add   r3, r0, r3
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_80007D6C:
    ctx->pc = 0x80007D6Cu;
    // 80007D6C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80007D70:
    ctx->pc = 0x80007D70u;
    ctx->downcount -= 2;
    // 80007D70: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80007D74:
    ctx->pc = 0x80007D74u;
    // 80007D74: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80007D78:
    ctx->pc = 0x80007D78u;
    ctx->downcount -= 21;
    // 80007D78: stwu     r1, -160(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-160);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80007D7C:
    ctx->pc = 0x80007D7Cu;
    // 80007D7C: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80007D80:
    ctx->pc = 0x80007D80u;
    // 80007D80: stw     r0, 164(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(164);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80007D84:
    ctx->pc = 0x80007D84u;
    // 80007D84: rlwinm. r0, r4, 0, 29, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0x00000007u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80007D88:
    ctx->pc = 0x80007D88u;
    // 80007D88: stmw     r27, 140(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(140);
        for (u32 r = 27; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_80007D8C:
    ctx->pc = 0x80007D8Cu;
    // 80007D8C: or   r28, r4, r4
    {
        ctx->gpr[28] = ctx->gpr[4] | ctx->gpr[4];
    }

label_80007D90:
    ctx->pc = 0x80007D90u;
    // 80007D90: or   r27, r3, r3
    {
        ctx->gpr[27] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80007D94:
    ctx->pc = 0x80007D94u;
    // 80007D94: or   r29, r5, r5
    {
        ctx->gpr[29] = ctx->gpr[5] | ctx->gpr[5];
    }

label_80007D98:
    ctx->pc = 0x80007D98u;
    // 80007D98: or   r30, r6, r6
    {
        ctx->gpr[30] = ctx->gpr[6] | ctx->gpr[6];
    }

label_80007D9C:
    ctx->pc = 0x80007D9Cu;
    // 80007D9C: or   r31, r7, r7
    {
        ctx->gpr[31] = ctx->gpr[7] | ctx->gpr[7];
    }

label_80007DA0:
    ctx->pc = 0x80007DA0u;
    // 80007DA0: bc    12, 2, 0x80007DD0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80007DD0;
        }
    }

label_80007DA4:
    ctx->pc = 0x80007DA4u;
    ctx->downcount -= 9;
    // 80007DA4: lis     r3, -32736
    ctx->gpr[3] = ((u32)(s32)(-32736) << 16);

label_80007DA8:
    ctx->pc = 0x80007DA8u;
    // 80007DA8: or   r5, r30, r30
    {
        ctx->gpr[5] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80007DAC:
    ctx->pc = 0x80007DACu;
    // 80007DAC: addi    r4, r3, -28552
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(-28552);

label_80007DB0:
    ctx->pc = 0x80007DB0u;
    // 80007DB0: or   r6, r31, r31
    {
        ctx->gpr[6] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80007DB4:
    ctx->pc = 0x80007DB4u;
    // 80007DB4: or   r7, r28, r28
    {
        ctx->gpr[7] = ctx->gpr[28] | ctx->gpr[28];
    }

label_80007DB8:
    ctx->pc = 0x80007DB8u;
    // 80007DB8: or   r8, r29, r29
    {
        ctx->gpr[8] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80007DBC:
    ctx->pc = 0x80007DBCu;
    // 80007DBC: addi    r3, r1, 8
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(8);

label_80007DC0:
    ctx->pc = 0x80007DC0u;
    // 80007DC0: crxor   6, 6, 6
    {
        u32 a = (ctx->cr >> (31u - 6u)) & 1u;
        u32 b = (ctx->cr >> (31u - 6u)) & 1u;
        u32 mask = 0x80000000u >> 6;
        u32 value = (a ^ b) & 1u;
        ctx->cr = (ctx->cr & ~mask) | (value ? mask : 0u);
    }

label_80007DC4:
    ctx->pc = 0x80007DC4u;
    // 80007DC4: bl      0x801666F0
    {
            ctx->lr = 0x80007DC8u;
            ctx->pc = 0x801666F0u;
            return;
    }

label_80007DC8:
    ctx->pc = 0x80007DC8u;
    ctx->downcount -= 2;
    // 80007DC8: addi    r3, r1, 8
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(8);

label_80007DCC:
    ctx->pc = 0x80007DCCu;
    // 80007DCC: bl      0x8000AB68
    {
            ctx->lr = 0x80007DD0u;
            ctx->pc = 0x8000AB68u;
            return;
    }

label_80007DD0:
    ctx->pc = 0x80007DD0u;
    ctx->downcount -= 2;
    // 80007DD0: rlwinm. r0, r29, 0, 31, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[29], 0u) & 0x00000001u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80007DD4:
    ctx->pc = 0x80007DD4u;
    // 80007DD4: bc    12, 2, 0x80007E04
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80007E04;
        }
    }

label_80007DD8:
    ctx->pc = 0x80007DD8u;
    ctx->downcount -= 9;
    // 80007DD8: lis     r3, -32736
    ctx->gpr[3] = ((u32)(s32)(-32736) << 16);

label_80007DDC:
    ctx->pc = 0x80007DDCu;
    // 80007DDC: or   r5, r30, r30
    {
        ctx->gpr[5] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80007DE0:
    ctx->pc = 0x80007DE0u;
    // 80007DE0: addi    r4, r3, -28512
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(-28512);

label_80007DE4:
    ctx->pc = 0x80007DE4u;
    // 80007DE4: or   r6, r31, r31
    {
        ctx->gpr[6] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80007DE8:
    ctx->pc = 0x80007DE8u;
    // 80007DE8: or   r7, r28, r28
    {
        ctx->gpr[7] = ctx->gpr[28] | ctx->gpr[28];
    }

label_80007DEC:
    ctx->pc = 0x80007DECu;
    // 80007DEC: or   r8, r29, r29
    {
        ctx->gpr[8] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80007DF0:
    ctx->pc = 0x80007DF0u;
    // 80007DF0: addi    r3, r1, 8
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(8);

label_80007DF4:
    ctx->pc = 0x80007DF4u;
    // 80007DF4: crxor   6, 6, 6
    {
        u32 a = (ctx->cr >> (31u - 6u)) & 1u;
        u32 b = (ctx->cr >> (31u - 6u)) & 1u;
        u32 mask = 0x80000000u >> 6;
        u32 value = (a ^ b) & 1u;
        ctx->cr = (ctx->cr & ~mask) | (value ? mask : 0u);
    }

label_80007DF8:
    ctx->pc = 0x80007DF8u;
    // 80007DF8: bl      0x801666F0
    {
            ctx->lr = 0x80007DFCu;
            ctx->pc = 0x801666F0u;
            return;
    }

label_80007DFC:
    ctx->pc = 0x80007DFCu;
    ctx->downcount -= 2;
    // 80007DFC: addi    r3, r1, 8
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(8);

label_80007E00:
    ctx->pc = 0x80007E00u;
    // 80007E00: bl      0x8000AB68
    {
            ctx->lr = 0x80007E04u;
            ctx->pc = 0x8000AB68u;
            return;
    }

label_80007E04:
    ctx->pc = 0x80007E04u;
    ctx->downcount -= 4;
    // 80007E04: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80007E08:
    ctx->pc = 0x80007E08u;
    // 80007E08: or   r4, r28, r28
    {
        ctx->gpr[4] = ctx->gpr[28] | ctx->gpr[28];
    }

label_80007E0C:
    ctx->pc = 0x80007E0Cu;
    // 80007E0C: or   r5, r29, r29
    {
        ctx->gpr[5] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80007E10:
    ctx->pc = 0x80007E10u;
    // 80007E10: bl      0x8010C8F4
    {
            ctx->lr = 0x80007E14u;
            ctx->pc = 0x8010C8F4u;
            return;
    }

label_80007E14:
    ctx->pc = 0x80007E14u;
    ctx->downcount -= 16;
    // 80007E14: lmw     r27, 140(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(140);
        for (u32 r = 27; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_80007E18:
    ctx->pc = 0x80007E18u;
    // 80007E18: lwz     r0, 164(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(164);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80007E1C:
    ctx->pc = 0x80007E1Cu;
    // 80007E1C: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80007E20:
    ctx->pc = 0x80007E20u;
    // 80007E20: addi    r1, r1, 160
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(160);

label_80007E24:
    ctx->pc = 0x80007E24u;
    // 80007E24: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80007E28:
    ctx->pc = 0x80007E28u;
    ctx->downcount -= 6;
    // 80007E28: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80007E2C:
    ctx->pc = 0x80007E2Cu;
    // 80007E2C: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80007E30:
    ctx->pc = 0x80007E30u;
    // 80007E30: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80007E34:
    ctx->pc = 0x80007E34u;
    // 80007E34: lwz     r0, -24384(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24384);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80007E38:
    ctx->pc = 0x80007E38u;
    // 80007E38: cmpw    r0, r5
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(ctx->gpr[5]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80007E3C:
    ctx->pc = 0x80007E3Cu;
    // 80007E3C: bc    4, 0, 0x80007E44
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80007E44;
        }
    }

label_80007E40:
    ctx->pc = 0x80007E40u;
    ctx->downcount -= 1;
    // 80007E40: stw     r5, -24384(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24384);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80007E44:
    ctx->pc = 0x80007E44u;
    ctx->downcount -= 1;
    // 80007E44: bl      0x8010C8F4
    {
            ctx->lr = 0x80007E48u;
            ctx->pc = 0x8010C8F4u;
            return;
    }

label_80007E48:
    ctx->pc = 0x80007E48u;
    ctx->downcount -= 5;
    // 80007E48: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80007E4C:
    ctx->pc = 0x80007E4Cu;
    // 80007E4C: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80007E50:
    ctx->pc = 0x80007E50u;
    // 80007E50: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_80007E54:
    ctx->pc = 0x80007E54u;
    // 80007E54: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80007E58:
    ctx->pc = 0x80007E58u;
    ctx->downcount -= 9;
    // 80007E58: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80007E5C:
    ctx->pc = 0x80007E5Cu;
    // 80007E5C: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80007E60:
    ctx->pc = 0x80007E60u;
    // 80007E60: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_80007E64:
    ctx->pc = 0x80007E64u;
    // 80007E64: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80007E68:
    ctx->pc = 0x80007E68u;
    // 80007E68: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_80007E6C:
    ctx->pc = 0x80007E6Cu;
    // 80007E6C: stw     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80007E70:
    ctx->pc = 0x80007E70u;
    // 80007E70: addi    r31, r3, 28968
    ctx->gpr[31] = ctx->gpr[3] + (u32)(s32)(28968);

label_80007E74:
    ctx->pc = 0x80007E74u;
    // 80007E74: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80007E78:
    ctx->pc = 0x80007E78u;
    // 80007E78: bl      0x8010CF84
    {
            ctx->lr = 0x80007E7Cu;
            ctx->pc = 0x8010CF84u;
            return;
    }

label_80007E7C:
    ctx->pc = 0x80007E7Cu;
    ctx->downcount -= 7;
    // 80007E7C: lis     r4, -32711
    ctx->gpr[4] = ((u32)(s32)(-32711) << 16);

label_80007E80:
    ctx->pc = 0x80007E80u;
    // 80007E80: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80007E84:
    ctx->pc = 0x80007E84u;
    // 80007E84: addi    r4, r4, -9376
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-9376);

label_80007E88:
    ctx->pc = 0x80007E88u;
    // 80007E88: li      r5, 32
    ctx->gpr[5] = (u32)(s32)(32);

label_80007E8C:
    ctx->pc = 0x80007E8Cu;
    // 80007E8C: addi    r31, r4, 29000
    ctx->gpr[31] = ctx->gpr[4] + (u32)(s32)(29000);

label_80007E90:
    ctx->pc = 0x80007E90u;
    // 80007E90: or   r4, r31, r31
    {
        ctx->gpr[4] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80007E94:
    ctx->pc = 0x80007E94u;
    // 80007E94: bl      0x8010C7F8
    {
            ctx->lr = 0x80007E98u;
            ctx->pc = 0x8010C7F8u;
            return;
    }

label_80007E98:
    ctx->pc = 0x80007E98u;
    ctx->downcount -= 5;
    // 80007E98: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_80007E9C:
    ctx->pc = 0x80007E9Cu;
    // 80007E9C: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_80007EA0:
    ctx->pc = 0x80007EA0u;
    // 80007EA0: lbz     r0, 29004(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(29004);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80007EA4:
    ctx->pc = 0x80007EA4u;
    // 80007EA4: cmpwi   r0, 8
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(8);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80007EA8:
    ctx->pc = 0x80007EA8u;
    // 80007EA8: bc    12, 2, 0x80007EBC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80007EBC;
        }
    }

label_80007EAC:
    ctx->pc = 0x80007EACu;
    ctx->downcount -= 1;
    // 80007EAC: bc    4, 0, 0x80007EC8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80007EC8;
        }
    }

label_80007EB0:
    ctx->pc = 0x80007EB0u;
    ctx->downcount -= 2;
    // 80007EB0: cmpwi   r0, 4
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(4);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80007EB4:
    ctx->pc = 0x80007EB4u;
    // 80007EB4: bc    12, 2, 0x80007EBC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80007EBC;
        }
    }

label_80007EB8:
    ctx->pc = 0x80007EB8u;
    ctx->downcount -= 1;
    // 80007EB8: b       0x80007EC8
    {
            goto label_80007EC8;
    }

label_80007EBC:
    ctx->pc = 0x80007EBCu;
    ctx->downcount -= 3;
    // 80007EBC: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80007EC0:
    ctx->pc = 0x80007EC0u;
    // 80007EC0: li      r4, 32
    ctx->gpr[4] = (u32)(s32)(32);

label_80007EC4:
    ctx->pc = 0x80007EC4u;
    // 80007EC4: bl      0x8010C87C
    {
            ctx->lr = 0x80007EC8u;
            ctx->pc = 0x8010C87Cu;
            return;
    }

label_80007EC8:
    ctx->pc = 0x80007EC8u;
    ctx->downcount -= 7;
    // 80007EC8: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_80007ECC:
    ctx->pc = 0x80007ECCu;
    // 80007ECC: li      r0, 2
    ctx->gpr[0] = (u32)(s32)(2);

label_80007ED0:
    ctx->pc = 0x80007ED0u;
    // 80007ED0: addi    r4, r3, -9376
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(-9376);

label_80007ED4:
    ctx->pc = 0x80007ED4u;
    // 80007ED4: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_80007ED8:
    ctx->pc = 0x80007ED8u;
    // 80007ED8: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80007EDC:
    ctx->pc = 0x80007EDCu;
    // 80007EDC: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_80007EE0:
    ctx->downcount -= 5;
    // 80007EE0: addi    r7, r4, 29000
    ctx->gpr[7] = ctx->gpr[4] + (u32)(s32)(29000);

label_80007EE4:
    ctx->pc = 0x80007EE4u;
    // 80007EE4: lbz     r5, 29002(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(29002);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_80007EE8:
    // 80007EE8: extsb. r0, r5
    {
        ctx->gpr[0] = (u32)(s32)(s8)ctx->gpr[5];
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80007EEC:
    // 80007EEC: extsb r0, r5
    {
        ctx->gpr[0] = (u32)(s32)(s8)ctx->gpr[5];
    }

label_80007EF0:
    // 80007EF0: bc    4, 0, 0x80007EF8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80007EF8;
        }
    }

label_80007EF4:
    ctx->downcount -= 1;
    // 80007EF4: neg  r0, r0
    {
        u32 a = ctx->gpr[0];
        ctx->gpr[0] = (~a) + 1u;
    }

label_80007EF8:
    ctx->downcount -= 2;
    // 80007EF8: cmpwi   r0, 5
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(5);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80007EFC:
    // 80007EFC: bc    12, 1, 0x80007F04
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80007F04;
        }
    }

label_80007F00:
    ctx->pc = 0x80007F00u;
    ctx->downcount -= 1;
    // 80007F00: stb     r3, 2(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_80007F04:
    ctx->pc = 0x80007F04u;
    ctx->downcount -= 4;
    // 80007F04: lbz     r5, 3(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(3);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_80007F08:
    // 80007F08: extsb. r0, r5
    {
        ctx->gpr[0] = (u32)(s32)(s8)ctx->gpr[5];
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80007F0C:
    // 80007F0C: extsb r0, r5
    {
        ctx->gpr[0] = (u32)(s32)(s8)ctx->gpr[5];
    }

label_80007F10:
    // 80007F10: bc    4, 0, 0x80007F18
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80007F18;
        }
    }

label_80007F14:
    ctx->downcount -= 1;
    // 80007F14: neg  r0, r0
    {
        u32 a = ctx->gpr[0];
        ctx->gpr[0] = (~a) + 1u;
    }

label_80007F18:
    ctx->downcount -= 2;
    // 80007F18: cmpwi   r0, 5
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(5);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80007F1C:
    // 80007F1C: bc    12, 1, 0x80007F24
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80007F24;
        }
    }

label_80007F20:
    ctx->pc = 0x80007F20u;
    ctx->downcount -= 1;
    // 80007F20: stb     r3, 3(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(3);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_80007F24:
    ctx->pc = 0x80007F24u;
    ctx->downcount -= 6;
    // 80007F24: lbz     r5, 29010(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(29010);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_80007F28:
    // 80007F28: addi    r7, r4, 29008
    ctx->gpr[7] = ctx->gpr[4] + (u32)(s32)(29008);

label_80007F2C:
    // 80007F2C: addi    r4, r4, 8
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(8);

label_80007F30:
    // 80007F30: extsb. r0, r5
    {
        ctx->gpr[0] = (u32)(s32)(s8)ctx->gpr[5];
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80007F34:
    // 80007F34: extsb r0, r5
    {
        ctx->gpr[0] = (u32)(s32)(s8)ctx->gpr[5];
    }

label_80007F38:
    // 80007F38: bc    4, 0, 0x80007F40
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80007F40;
        }
    }

label_80007F3C:
    ctx->downcount -= 1;
    // 80007F3C: neg  r0, r0
    {
        u32 a = ctx->gpr[0];
        ctx->gpr[0] = (~a) + 1u;
    }

label_80007F40:
    ctx->downcount -= 2;
    // 80007F40: cmpwi   r0, 5
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(5);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80007F44:
    // 80007F44: bc    12, 1, 0x80007F4C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80007F4C;
        }
    }

label_80007F48:
    ctx->pc = 0x80007F48u;
    ctx->downcount -= 1;
    // 80007F48: stb     r3, 2(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_80007F4C:
    ctx->pc = 0x80007F4Cu;
    ctx->downcount -= 4;
    // 80007F4C: lbz     r5, 3(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(3);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_80007F50:
    // 80007F50: extsb. r0, r5
    {
        ctx->gpr[0] = (u32)(s32)(s8)ctx->gpr[5];
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80007F54:
    // 80007F54: extsb r0, r5
    {
        ctx->gpr[0] = (u32)(s32)(s8)ctx->gpr[5];
    }

label_80007F58:
    // 80007F58: bc    4, 0, 0x80007F60
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80007F60;
        }
    }

label_80007F5C:
    ctx->downcount -= 1;
    // 80007F5C: neg  r0, r0
    {
        u32 a = ctx->gpr[0];
        ctx->gpr[0] = (~a) + 1u;
    }

label_80007F60:
    ctx->downcount -= 2;
    // 80007F60: cmpwi   r0, 5
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(5);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80007F64:
    // 80007F64: bc    12, 1, 0x80007F6C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80007F6C;
        }
    }

label_80007F68:
    ctx->pc = 0x80007F68u;
    ctx->downcount -= 1;
    // 80007F68: stb     r3, 3(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(3);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_80007F6C:
    ctx->downcount -= 3;
    // 80007F6C: addi    r4, r4, 8
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(8);

label_80007F70:
    // 80007F70: addi    r6, r6, 1
    ctx->gpr[6] = ctx->gpr[6] + (u32)(s32)(1);

label_80007F74:
    // 80007F74: bc    16, 0, 0x80007EE0
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80007EE0u;
                return;
            }
            goto label_80007EE0;
        }
    }

label_80007F78:
    ctx->pc = 0x80007F78u;
    ctx->downcount -= 6;
    // 80007F78: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80007F7C:
    ctx->pc = 0x80007F7Cu;
    // 80007F7C: lwz     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80007F80:
    ctx->pc = 0x80007F80u;
    // 80007F80: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80007F84:
    ctx->pc = 0x80007F84u;
    // 80007F84: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_80007F88:
    ctx->pc = 0x80007F88u;
    // 80007F88: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80007F8C:
    ctx->pc = 0x80007F8Cu;
    ctx->downcount -= 21;
    // 80007F8C: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80007F90:
    ctx->pc = 0x80007F90u;
    // 80007F90: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80007F94:
    ctx->pc = 0x80007F94u;
    // 80007F94: lis     r5, -32711
    ctx->gpr[5] = ((u32)(s32)(-32711) << 16);

label_80007F98:
    ctx->pc = 0x80007F98u;
    // 80007F98: lis     r6, -7424
    ctx->gpr[6] = ((u32)(s32)(-7424) << 16);

label_80007F9C:
    ctx->pc = 0x80007F9Cu;
    // 80007F9C: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80007FA0:
    ctx->pc = 0x80007FA0u;
    // 80007FA0: addi    r7, r5, -9376
    ctx->gpr[7] = ctx->gpr[5] + (u32)(s32)(-9376);

label_80007FA4:
    ctx->pc = 0x80007FA4u;
    // 80007FA4: addis   r8, r7, 10
    ctx->gpr[8] = ctx->gpr[7] + ((u32)(s32)(10) << 16);

label_80007FA8:
    ctx->pc = 0x80007FA8u;
    // 80007FA8: lis     r5, -7680
    ctx->gpr[5] = ((u32)(s32)(-7680) << 16);

label_80007FAC:
    ctx->pc = 0x80007FACu;
    // 80007FAC: stw     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80007FB0:
    ctx->pc = 0x80007FB0u;
    // 80007FB0: addi    r7, r6, 2561
    ctx->gpr[7] = ctx->gpr[6] + (u32)(s32)(2561);

label_80007FB4:
    ctx->pc = 0x80007FB4u;
    // 80007FB4: lis     r6, 48
    ctx->gpr[6] = ((u32)(s32)(48) << 16);

label_80007FB8:
    ctx->pc = 0x80007FB8u;
    // 80007FB8: addi    r5, r5, 28
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(28);

label_80007FBC:
    ctx->pc = 0x80007FBCu;
    // 80007FBC: lwz     r9, -8448(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(-8448);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_80007FC0:
    ctx->pc = 0x80007FC0u;
    // 80007FC0: cmplwi  r4, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[4]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80007FC4:
    ctx->pc = 0x80007FC4u;
    // 80007FC4: lwz     r10, -8444(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(-8444);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_80007FC8:
    ctx->pc = 0x80007FC8u;
    // 80007FC8: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80007FCC:
    ctx->pc = 0x80007FCCu;
    // 80007FCC: stw     r7, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_80007FD0:
    ctx->pc = 0x80007FD0u;
    // 80007FD0: stw     r6, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_80007FD4:
    ctx->pc = 0x80007FD4u;
    // 80007FD4: stw     r5, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80007FD8:
    ctx->pc = 0x80007FD8u;
    // 80007FD8: stw     r0, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80007FDC:
    ctx->pc = 0x80007FDCu;
    // 80007FDC: bc    12, 2, 0x80007FF8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80007FF8;
        }
    }

label_80007FE0:
    ctx->pc = 0x80007FE0u;
    ctx->downcount -= 6;
    // 80007FE0: lis     r5, -32715
    ctx->gpr[5] = ((u32)(s32)(-32715) << 16);

label_80007FE4:
    ctx->pc = 0x80007FE4u;
    // 80007FE4: addi    r5, r5, 15216
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(15216);

label_80007FE8:
    ctx->pc = 0x80007FE8u;
    // 80007FE8: lbz     r11, 40(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(40);
        ctx->gpr[11] = mem_read8(ctx, ea);
    }

label_80007FEC:
    ctx->pc = 0x80007FECu;
    // 80007FEC: lbz     r12, 41(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(41);
        ctx->gpr[12] = mem_read8(ctx, ea);
    }

label_80007FF0:
    ctx->pc = 0x80007FF0u;
    // 80007FF0: lbz     r5, 42(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(42);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_80007FF4:
    ctx->pc = 0x80007FF4u;
    // 80007FF4: b       0x80008004
    {
            goto label_80008004;
    }

label_80007FF8:
    ctx->pc = 0x80007FF8u;
    ctx->downcount -= 3;
    // 80007FF8: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80007FFC:
    ctx->pc = 0x80007FFCu;
    // 80007FFC: li      r12, 0
    ctx->gpr[12] = (u32)(s32)(0);

label_80008000:
    ctx->pc = 0x80008000u;
    // 80008000: li      r11, 0
    ctx->gpr[11] = (u32)(s32)(0);

label_80008004:
    ctx->pc = 0x80008004u;
    ctx->downcount -= 24;
    // 80008004: rlwinm r6, r12, 3, 21, 25
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[12], 3u) & 0x000007C0u;
    }

label_80008008:
    ctx->pc = 0x80008008u;
    // 80008008: lis     r7, -2304
    ctx->gpr[7] = ((u32)(s32)(-2304) << 16);

label_8000800C:
    ctx->pc = 0x8000800Cu;
    // 8000800C: rlwimi r6, r11, 8, 16, 20
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[11], 8u);
        ctx->gpr[6] = (ctx->gpr[6] & ~0x0000F800u) | (rot & 0x0000F800u);
    }

label_80008010:
    ctx->pc = 0x80008010u;
    // 80008010: addi    r0, r9, -4
    ctx->gpr[0] = ctx->gpr[9] + (u32)(s32)(-4);

label_80008014:
    ctx->pc = 0x80008014u;
    // 80008014: rlwimi r6, r5, 30, 26, 30
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[5], 30u);
        ctx->gpr[6] = (ctx->gpr[6] & ~0x0000003Eu) | (rot & 0x0000003Eu);
    }

label_80008018:
    ctx->pc = 0x80008018u;
    // 80008018: stw     r7, 16(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_8000801C:
    ctx->pc = 0x8000801Cu;
    // 8000801C: ori     r9, r6, 0x0001
    ctx->gpr[9] = ctx->gpr[6] | 0x0001u;

label_80008020:
    ctx->pc = 0x80008020u;
    // 80008020: rlwinm r0, r0, 14, 8, 17
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 14u) & 0x00FFC000u;
    }

label_80008024:
    ctx->pc = 0x80008024u;
    // 80008024: rlwimi r9, r9, 16, 0, 15
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[9], 16u);
        ctx->gpr[9] = (ctx->gpr[9] & ~0xFFFF0000u) | (rot & 0xFFFF0000u);
    }

label_80008028:
    ctx->pc = 0x80008028u;
    // 80008028: lis     r8, -6400
    ctx->gpr[8] = ((u32)(s32)(-6400) << 16);

label_8000802C:
    ctx->pc = 0x8000802Cu;
    // 8000802C: stw     r9, 20(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[9]);
    }

label_80008030:
    ctx->pc = 0x80008030u;
    // 80008030: oris    r6, r0, 0xF600
    ctx->gpr[6] = ctx->gpr[0] | (0xF600u << 16);

label_80008034:
    ctx->pc = 0x80008034u;
    // 80008034: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_80008038:
    ctx->pc = 0x80008038u;
    // 80008038: rlwinm r0, r10, 2, 20, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[10], 2u) & 0x00000FFCu;
    }

label_8000803C:
    ctx->pc = 0x8000803Cu;
    // 8000803C: stw     r8, 24(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_80008040:
    ctx->pc = 0x80008040u;
    // 80008040: or   r0, r6, r0
    {
        ctx->gpr[0] = ctx->gpr[6] | ctx->gpr[0];
    }

label_80008044:
    ctx->pc = 0x80008044u;
    // 80008044: cmplwi  r4, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[4]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80008048:
    ctx->pc = 0x80008048u;
    // 80008048: addi    r31, r3, 48
    ctx->gpr[31] = ctx->gpr[3] + (u32)(s32)(48);

label_8000804C:
    ctx->pc = 0x8000804Cu;
    // 8000804C: stw     r7, 28(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_80008050:
    ctx->pc = 0x80008050u;
    // 80008050: stw     r0, 32(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(32);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80008054:
    ctx->pc = 0x80008054u;
    // 80008054: stw     r7, 36(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_80008058:
    ctx->pc = 0x80008058u;
    // 80008058: stw     r8, 40(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_8000805C:
    ctx->pc = 0x8000805Cu;
    // 8000805C: stw     r7, 44(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_80008060:
    ctx->pc = 0x80008060u;
    // 80008060: bc    12, 2, 0x80008074
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80008074;
        }
    }

label_80008064:
    ctx->pc = 0x80008064u;
    ctx->downcount -= 4;
    // 80008064: or   r3, r11, r11
    {
        ctx->gpr[3] = ctx->gpr[11] | ctx->gpr[11];
    }

label_80008068:
    ctx->pc = 0x80008068u;
    // 80008068: or   r4, r12, r12
    {
        ctx->gpr[4] = ctx->gpr[12] | ctx->gpr[12];
    }

label_8000806C:
    ctx->pc = 0x8000806Cu;
    // 8000806C: li      r6, 255
    ctx->gpr[6] = (u32)(s32)(255);

label_80008070:
    ctx->pc = 0x80008070u;
    // 80008070: bl      0x8013512C
    {
            ctx->lr = 0x80008074u;
            ctx->pc = 0x8013512Cu;
            return;
    }

label_80008074:
    ctx->pc = 0x80008074u;
    ctx->downcount -= 7;
    // 80008074: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80008078:
    ctx->pc = 0x80008078u;
    // 80008078: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_8000807C:
    ctx->pc = 0x8000807Cu;
    // 8000807C: lwz     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80008080:
    ctx->pc = 0x80008080u;
    // 80008080: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80008084:
    ctx->pc = 0x80008084u;
    // 80008084: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_80008088:
    ctx->pc = 0x80008088u;
    // 80008088: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_8000808C:
    ctx->pc = 0x8000808Cu;
    ctx->downcount -= 40;
    // 8000808C: lis     r4, -32711
    ctx->gpr[4] = ((u32)(s32)(-32711) << 16);

label_80008090:
    ctx->pc = 0x80008090u;
    // 80008090: lis     r5, -7424
    ctx->gpr[5] = ((u32)(s32)(-7424) << 16);

label_80008094:
    ctx->pc = 0x80008094u;
    // 80008094: addi    r4, r4, -9376
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-9376);

label_80008098:
    ctx->pc = 0x80008098u;
    // 80008098: lis     r6, -7680
    ctx->gpr[6] = ((u32)(s32)(-7680) << 16);

label_8000809C:
    ctx->pc = 0x8000809Cu;
    // 8000809C: addis   r7, r4, 10
    ctx->gpr[7] = ctx->gpr[4] + ((u32)(s32)(10) << 16);

label_800080A0:
    ctx->pc = 0x800080A0u;
    // 800080A0: addi    r8, r5, 2561
    ctx->gpr[8] = ctx->gpr[5] + (u32)(s32)(2561);

label_800080A4:
    ctx->pc = 0x800080A4u;
    // 800080A4: lwz     r9, -8448(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(-8448);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_800080A8:
    ctx->pc = 0x800080A8u;
    // 800080A8: addi    r10, r6, 28
    ctx->gpr[10] = ctx->gpr[6] + (u32)(s32)(28);

label_800080AC:
    ctx->pc = 0x800080ACu;
    // 800080AC: lwz     r11, -8444(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(-8444);
        ctx->gpr[11] = mem_read32(ctx, ea);
    }

label_800080B0:
    ctx->pc = 0x800080B0u;
    // 800080B0: lis     r4, -3
    ctx->gpr[4] = ((u32)(s32)(-3) << 16);

label_800080B4:
    ctx->pc = 0x800080B4u;
    // 800080B4: addi    r5, r9, -1
    ctx->gpr[5] = ctx->gpr[9] + (u32)(s32)(-1);

label_800080B8:
    ctx->pc = 0x800080B8u;
    // 800080B8: rlwinm r0, r9, 14, 8, 17
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[9], 14u) & 0x00FFC000u;
    }

label_800080BC:
    ctx->pc = 0x800080BCu;
    // 800080BC: stw     r8, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_800080C0:
    ctx->pc = 0x800080C0u;
    // 800080C0: lis     r7, 48
    ctx->gpr[7] = ((u32)(s32)(48) << 16);

label_800080C4:
    ctx->pc = 0x800080C4u;
    // 800080C4: rlwinm r5, r5, 0, 20, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0x00000FFFu;
    }

label_800080C8:
    ctx->pc = 0x800080C8u;
    // 800080C8: addi    r6, r4, -4
    ctx->gpr[6] = ctx->gpr[4] + (u32)(s32)(-4);

label_800080CC:
    ctx->pc = 0x800080CCu;
    // 800080CC: stw     r7, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_800080D0:
    ctx->pc = 0x800080D0u;
    // 800080D0: oris    r8, r5, 0xFF10
    ctx->gpr[8] = ctx->gpr[5] | (0xFF10u << 16);

label_800080D4:
    ctx->pc = 0x800080D4u;
    // 800080D4: oris    r4, r0, 0xF600
    ctx->gpr[4] = ctx->gpr[0] | (0xF600u << 16);

label_800080D8:
    ctx->pc = 0x800080D8u;
    // 800080D8: rlwinm r0, r11, 2, 20, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[11], 2u) & 0x00000FFCu;
    }

label_800080DC:
    ctx->pc = 0x800080DCu;
    // 800080DC: stw     r10, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_800080E0:
    ctx->pc = 0x800080E0u;
    // 800080E0: li      r9, 0
    ctx->gpr[9] = (u32)(s32)(0);

label_800080E4:
    ctx->pc = 0x800080E4u;
    // 800080E4: or   r0, r4, r0
    {
        ctx->gpr[0] = ctx->gpr[4] | ctx->gpr[0];
    }

label_800080E8:
    ctx->pc = 0x800080E8u;
    // 800080E8: lis     r7, -2304
    ctx->gpr[7] = ((u32)(s32)(-2304) << 16);

label_800080EC:
    ctx->pc = 0x800080ECu;
    // 800080EC: stw     r9, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[9]);
    }

label_800080F0:
    ctx->pc = 0x800080F0u;
    // 800080F0: lis     r5, -6400
    ctx->gpr[5] = ((u32)(s32)(-6400) << 16);

label_800080F4:
    ctx->pc = 0x800080F4u;
    // 800080F4: addi    r10, r3, 56
    ctx->gpr[10] = ctx->gpr[3] + (u32)(s32)(56);

label_800080F8:
    ctx->pc = 0x800080F8u;
    // 800080F8: stw     r8, 16(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_800080FC:
    ctx->pc = 0x800080FCu;
    // 800080FC: lwz     r4, -25788(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25788);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80008100:
    ctx->pc = 0x80008100u;
    // 80008100: stw     r4, 20(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80008104:
    ctx->pc = 0x80008104u;
    // 80008104: stw     r7, 24(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_80008108:
    ctx->pc = 0x80008108u;
    // 80008108: stw     r6, 28(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_8000810C:
    ctx->pc = 0x8000810Cu;
    // 8000810C: stw     r5, 32(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(32);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80008110:
    ctx->pc = 0x80008110u;
    // 80008110: stw     r9, 36(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[9]);
    }

label_80008114:
    ctx->pc = 0x80008114u;
    // 80008114: stw     r0, 40(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80008118:
    ctx->pc = 0x80008118u;
    // 80008118: stw     r9, 44(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[9]);
    }

label_8000811C:
    ctx->pc = 0x8000811Cu;
    // 8000811C: stw     r5, 48(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(48);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80008120:
    ctx->pc = 0x80008120u;
    // 80008120: stw     r9, 52(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[9]);
    }

label_80008124:
    ctx->pc = 0x80008124u;
    // 80008124: or   r3, r10, r10
    {
        ctx->gpr[3] = ctx->gpr[10] | ctx->gpr[10];
    }

label_80008128:
    ctx->pc = 0x80008128u;
    // 80008128: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_8000812C:
    ctx->pc = 0x8000812Cu;
    ctx->downcount -= 15;
    // 8000812C: lis     r5, -9208
    ctx->gpr[5] = ((u32)(s32)(-9208) << 16);

label_80008130:
    ctx->pc = 0x80008130u;
    // 80008130: lis     r4, -32735
    ctx->gpr[4] = ((u32)(s32)(-32735) << 16);

label_80008134:
    ctx->pc = 0x80008134u;
    // 80008134: addi    r0, r5, 8
    ctx->gpr[0] = ctx->gpr[5] + (u32)(s32)(8);

label_80008138:
    ctx->pc = 0x80008138u;
    // 80008138: lis     r5, -4864
    ctx->gpr[5] = ((u32)(s32)(-4864) << 16);

label_8000813C:
    ctx->pc = 0x8000813Cu;
    // 8000813C: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80008140:
    ctx->pc = 0x80008140u;
    // 80008140: addi    r0, r4, 25904
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(25904);

label_80008144:
    ctx->pc = 0x80008144u;
    // 80008144: lis     r4, 80
    ctx->gpr[4] = ((u32)(s32)(80) << 16);

label_80008148:
    ctx->pc = 0x80008148u;
    // 80008148: addi    r5, r5, 4
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(4);

label_8000814C:
    ctx->pc = 0x8000814Cu;
    // 8000814C: stw     r0, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80008150:
    ctx->pc = 0x80008150u;
    // 80008150: addi    r0, r4, 960
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(960);

label_80008154:
    ctx->pc = 0x80008154u;
    // 80008154: addi    r4, r3, 16
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(16);

label_80008158:
    ctx->pc = 0x80008158u;
    // 80008158: stw     r5, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_8000815C:
    ctx->pc = 0x8000815Cu;
    // 8000815C: stw     r0, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80008160:
    ctx->pc = 0x80008160u;
    // 80008160: or   r3, r4, r4
    {
        ctx->gpr[3] = ctx->gpr[4] | ctx->gpr[4];
    }

label_80008164:
    ctx->pc = 0x80008164u;
    // 80008164: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80008168:
    ctx->pc = 0x80008168u;
    ctx->downcount -= 44;
    // 80008168: stwu     r1, -64(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-64);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8000816C:
    ctx->pc = 0x8000816Cu;
    // 8000816C: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80008170:
    ctx->pc = 0x80008170u;
    // 80008170: lis     r4, -32711
    ctx->gpr[4] = ((u32)(s32)(-32711) << 16);

label_80008174:
    ctx->pc = 0x80008174u;
    // 80008174: lfd     f2, -32744(r2)
    if (!ppc_fp_available_inline(ctx, 0x80008174u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-32744);
        ctx->fpr[2] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80008178:
    ctx->pc = 0x80008178u;
    // 80008178: stw     r0, 68(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(68);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8000817C:
    ctx->pc = 0x8000817Cu;
    // 8000817C: lis     r0, 17200
    ctx->gpr[0] = ((u32)(s32)(17200) << 16);

label_80008180:
    ctx->pc = 0x80008180u;
    // 80008180: addi    r4, r4, -9376
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-9376);

label_80008184:
    ctx->pc = 0x80008184u;
    // 80008184: lfs     f3, -32752(r2)
    if (!ppc_fp_available_inline(ctx, 0x80008184u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-32752);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[3] = value;
        ctx->ps1[3] = value;
    }

label_80008188:
    ctx->pc = 0x80008188u;
    // 80008188: stw     r31, 60(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(60);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_8000818C:
    ctx->pc = 0x8000818Cu;
    // 8000818C: addis   r6, r4, 10
    ctx->gpr[6] = ctx->gpr[4] + ((u32)(s32)(10) << 16);

label_80008190:
    ctx->pc = 0x80008190u;
    // 80008190: lis     r4, -4864
    ctx->gpr[4] = ((u32)(s32)(-4864) << 16);

label_80008194:
    ctx->pc = 0x80008194u;
    // 80008194: stw     r30, 56(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(56);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80008198:
    ctx->pc = 0x80008198u;
    // 80008198: stw     r29, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_8000819C:
    ctx->pc = 0x8000819Cu;
    // 8000819C: li      r29, 4
    ctx->gpr[29] = (u32)(s32)(4);

label_800081A0:
    ctx->pc = 0x800081A0u;
    // 800081A0: stw     r28, 48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_800081A4:
    ctx->pc = 0x800081A4u;
    // 800081A4: addi    r28, r3, 8
    ctx->gpr[28] = ctx->gpr[3] + (u32)(s32)(8);

label_800081A8:
    ctx->pc = 0x800081A8u;
    // 800081A8: lwz     r5, -8444(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-8444);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800081AC:
    ctx->pc = 0x800081ACu;
    // 800081AC: lwz     r6, -8448(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-8448);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_800081B0:
    ctx->pc = 0x800081B0u;
    // 800081B0: addi    r7, r5, -1
    ctx->gpr[7] = ctx->gpr[5] + (u32)(s32)(-1);

label_800081B4:
    ctx->pc = 0x800081B4u;
    // 800081B4: stw     r0, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800081B8:
    ctx->pc = 0x800081B8u;
    // 800081B8: addi    r5, r6, -2
    ctx->gpr[5] = ctx->gpr[6] + (u32)(s32)(-2);

label_800081BC:
    ctx->pc = 0x800081BCu;
    // 800081BC: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800081C0:
    ctx->pc = 0x800081C0u;
    // 800081C0: xoris   r0, r7, 0x8000
    ctx->gpr[0] = ctx->gpr[7] ^ (0x8000u << 16);

label_800081C4:
    ctx->pc = 0x800081C4u;
    // 800081C4: rlwinm r31, r7, 1, 0, 30
    {
        ctx->gpr[31] = dolrecomp_rotl32(ctx->gpr[7], 1u) & 0xFFFFFFFEu;
    }

label_800081C8:
    ctx->pc = 0x800081C8u;
    // 800081C8: rlwinm r30, r5, 1, 0, 30
    {
        ctx->gpr[30] = dolrecomp_rotl32(ctx->gpr[5], 1u) & 0xFFFFFFFEu;
    }

label_800081CC:
    ctx->pc = 0x800081CCu;
    // 800081CC: stw     r4, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800081D0:
    ctx->pc = 0x800081D0u;
    // 800081D0: xoris   r4, r5, 0x8000
    ctx->gpr[4] = ctx->gpr[5] ^ (0x8000u << 16);

label_800081D4:
    ctx->pc = 0x800081D4u;
    // 800081D4: stw     r0, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800081D8:
    ctx->pc = 0x800081D8u;
    // 800081D8: stw     r4, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800081DC:
    ctx->pc = 0x800081DCu;
    // 800081DC: lfd     f0, 24(r1)
    if (!ppc_fp_available_inline(ctx, 0x800081DCu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800081E0:
    ctx->pc = 0x800081E0u;
    // 800081E0: lfd     f1, 8(r1)
    if (!ppc_fp_available_inline(ctx, 0x800081E0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800081E4:
    ctx->pc = 0x800081E4u;
    // 800081E4: fsubs   f0, f0, f2
    if (!ppc_fp_available_inline(ctx, 0x800081E4u)) return;
    ppc_fsubs(ctx, 0, 0, 2);

label_800081E8:
    ctx->pc = 0x800081E8u;
    // 800081E8: fsubs   f1, f1, f2
    if (!ppc_fp_available_inline(ctx, 0x800081E8u)) return;
    ppc_fsubs(ctx, 1, 1, 2);

label_800081EC:
    ctx->pc = 0x800081ECu;
    // 800081EC: fmuls   f0, f3, f0
    if (!ppc_fp_available_inline(ctx, 0x800081ECu)) return;
    ppc_fmuls(ctx, 0, 3, 0);

label_800081F0:
    ctx->pc = 0x800081F0u;
    // 800081F0: fmuls   f1, f3, f1
    if (!ppc_fp_available_inline(ctx, 0x800081F0u)) return;
    ppc_fmuls(ctx, 1, 3, 1);

label_800081F4:
    ctx->pc = 0x800081F4u;
    // 800081F4: fctiwz    f0, f0
    if (!ppc_fp_available_inline(ctx, 0x800081F4u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[0], true, &result)) ctx->fpr[0] = dolrecomp_f64_from_bits(result); }

label_800081F8:
    ctx->pc = 0x800081F8u;
    // 800081F8: fctiwz    f1, f1
    if (!ppc_fp_available_inline(ctx, 0x800081F8u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[1], true, &result)) ctx->fpr[1] = dolrecomp_f64_from_bits(result); }

label_800081FC:
    ctx->pc = 0x800081FCu;
    // 800081FC: stfd     f0, 32(r1)
    if (!ppc_fp_available_inline(ctx, 0x800081FCu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_80008200:
    ctx->pc = 0x80008200u;
    // 80008200: stfd     f1, 16(r1)
    if (!ppc_fp_available_inline(ctx, 0x80008200u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[1]));
    }

label_80008204:
    ctx->pc = 0x80008204u;
    // 80008204: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80008208:
    ctx->pc = 0x80008208u;
    // 80008208: lwz     r4, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8000820C:
    ctx->pc = 0x8000820Cu;
    // 8000820C: rlwinm r0, r0, 0, 20, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00000FFFu;
    }

label_80008210:
    ctx->pc = 0x80008210u;
    // 80008210: rlwimi r0, r4, 12, 8, 19
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[4], 12u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0x00FFF000u) | (rot & 0x00FFF000u);
    }

label_80008214:
    ctx->pc = 0x80008214u;
    // 80008214: stw     r0, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80008218:
    ctx->downcount -= 6;
    // 80008218: or   r3, r29, r29
    {
        ctx->gpr[3] = ctx->gpr[29] | ctx->gpr[29];
    }

label_8000821C:
    // 8000821C: rlwinm r5, r30, 0, 16, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[30], 0u) & 0x0000FFFFu;
    }

label_80008220:
    // 80008220: rlwinm r7, r31, 0, 16, 31
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[31], 0u) & 0x0000FFFFu;
    }

label_80008224:
    // 80008224: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80008228:
    // 80008228: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_8000822C:
    // 8000822C: bl      0x801224E4
    {
            ctx->lr = 0x80008230u;
            ctx->pc = 0x801224E4u;
            return;
    }

label_80008230:
    ctx->downcount -= 3;
    // 80008230: addi    r29, r29, 1
    ctx->gpr[29] = ctx->gpr[29] + (u32)(s32)(1);

label_80008234:
    // 80008234: cmpwi   r29, 8
    {
        s32 val_a = (s32)(ctx->gpr[29]);
        s32 val_b = (s32)(8);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80008238:
    // 80008238: bc    4, 1, 0x80008218
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80008218u;
                return;
            }
            goto label_80008218;
        }
    }

label_8000823C:
    ctx->pc = 0x8000823Cu;
    ctx->downcount -= 10;
    // 8000823C: lwz     r0, 68(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(68);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80008240:
    ctx->pc = 0x80008240u;
    // 80008240: or   r3, r28, r28
    {
        ctx->gpr[3] = ctx->gpr[28] | ctx->gpr[28];
    }

label_80008244:
    ctx->pc = 0x80008244u;
    // 80008244: lwz     r31, 60(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(60);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80008248:
    ctx->pc = 0x80008248u;
    // 80008248: lwz     r30, 56(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(56);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_8000824C:
    ctx->pc = 0x8000824Cu;
    // 8000824C: lwz     r29, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_80008250:
    ctx->pc = 0x80008250u;
    // 80008250: lwz     r28, 48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        ctx->gpr[28] = mem_read32(ctx, ea);
    }

label_80008254:
    ctx->pc = 0x80008254u;
    // 80008254: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80008258:
    ctx->pc = 0x80008258u;
    // 80008258: addi    r1, r1, 64
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(64);

label_8000825C:
    ctx->pc = 0x8000825Cu;
    // 8000825C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80008260:
    ctx->pc = 0x80008260u;
    ctx->downcount -= 24;
    // 80008260: stwu     r1, -80(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-80);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80008264:
    ctx->pc = 0x80008264u;
    // 80008264: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80008268:
    ctx->pc = 0x80008268u;
    // 80008268: lis     r6, -32711
    ctx->gpr[6] = ((u32)(s32)(-32711) << 16);

label_8000826C:
    ctx->pc = 0x8000826Cu;
    // 8000826C: stw     r0, 84(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(84);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80008270:
    ctx->pc = 0x80008270u;
    // 80008270: addi    r6, r6, -9376
    ctx->gpr[6] = ctx->gpr[6] + (u32)(s32)(-9376);

label_80008274:
    ctx->pc = 0x80008274u;
    // 80008274: addis   r8, r6, 10
    ctx->gpr[8] = ctx->gpr[6] + ((u32)(s32)(10) << 16);

label_80008278:
    ctx->pc = 0x80008278u;
    // 80008278: stmw     r27, 60(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(60);
        for (u32 r = 27; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_8000827C:
    ctx->pc = 0x8000827Cu;
    // 8000827C: lwz     r0, -8432(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(-8432);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80008280:
    ctx->pc = 0x80008280u;
    // 80008280: lwz     r7, -8448(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(-8448);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_80008284:
    ctx->pc = 0x80008284u;
    // 80008284: cmplwi  r0, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80008288:
    ctx->pc = 0x80008288u;
    // 80008288: lwz     r6, -8444(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(-8444);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_8000828C:
    ctx->pc = 0x8000828Cu;
    // 8000828C: addi    r0, r7, -2
    ctx->gpr[0] = ctx->gpr[7] + (u32)(s32)(-2);

label_80008290:
    ctx->pc = 0x80008290u;
    // 80008290: addi    r7, r6, -1
    ctx->gpr[7] = ctx->gpr[6] + (u32)(s32)(-1);

label_80008294:
    ctx->pc = 0x80008294u;
    // 80008294: bc    12, 2, 0x800082A0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800082A0;
        }
    }

label_80008298:
    ctx->pc = 0x80008298u;
    ctx->downcount -= 2;
    // 80008298: lwz     r4, -8440(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(-8440);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8000829C:
    ctx->pc = 0x8000829Cu;
    // 8000829C: lwz     r5, -8436(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(-8436);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800082A0:
    ctx->pc = 0x800082A0u;
    ctx->downcount -= 2;
    // 800082A0: cmplwi  r4, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[4]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800082A4:
    ctx->pc = 0x800082A4u;
    // 800082A4: bc    12, 2, 0x800082C0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800082C0;
        }
    }

label_800082A8:
    ctx->pc = 0x800082A8u;
    ctx->downcount -= 6;
    // 800082A8: lis     r6, -32711
    ctx->gpr[6] = ((u32)(s32)(-32711) << 16);

label_800082AC:
    ctx->pc = 0x800082ACu;
    // 800082AC: addi    r6, r6, -9376
    ctx->gpr[6] = ctx->gpr[6] + (u32)(s32)(-9376);

label_800082B0:
    ctx->pc = 0x800082B0u;
    // 800082B0: addis   r6, r6, 10
    ctx->gpr[6] = ctx->gpr[6] + ((u32)(s32)(10) << 16);

label_800082B4:
    ctx->pc = 0x800082B4u;
    // 800082B4: lbz     r8, -8424(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-8424);
        ctx->gpr[8] = mem_read8(ctx, ea);
    }

label_800082B8:
    ctx->pc = 0x800082B8u;
    // 800082B8: extsb r8, r8
    {
        ctx->gpr[8] = (u32)(s32)(s8)ctx->gpr[8];
    }

label_800082BC:
    ctx->pc = 0x800082BCu;
    // 800082BC: b       0x800082C4
    {
            goto label_800082C4;
    }

label_800082C0:
    ctx->pc = 0x800082C0u;
    ctx->downcount -= 1;
    // 800082C0: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_800082C4:
    ctx->pc = 0x800082C4u;
    ctx->downcount -= 2;
    // 800082C4: cmplwi  r5, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[5]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800082C8:
    ctx->pc = 0x800082C8u;
    // 800082C8: bc    12, 2, 0x800082E8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800082E8;
        }
    }

label_800082CC:
    ctx->pc = 0x800082CCu;
    ctx->downcount -= 7;
    // 800082CC: lis     r6, -32711
    ctx->gpr[6] = ((u32)(s32)(-32711) << 16);

label_800082D0:
    ctx->pc = 0x800082D0u;
    // 800082D0: addi    r6, r6, -9376
    ctx->gpr[6] = ctx->gpr[6] + (u32)(s32)(-9376);

label_800082D4:
    ctx->pc = 0x800082D4u;
    // 800082D4: addis   r6, r6, 10
    ctx->gpr[6] = ctx->gpr[6] + ((u32)(s32)(10) << 16);

label_800082D8:
    ctx->pc = 0x800082D8u;
    // 800082D8: lbz     r6, -8423(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-8423);
        ctx->gpr[6] = mem_read8(ctx, ea);
    }

label_800082DC:
    ctx->pc = 0x800082DCu;
    // 800082DC: extsb r6, r6
    {
        ctx->gpr[6] = (u32)(s32)(s8)ctx->gpr[6];
    }

label_800082E0:
    ctx->pc = 0x800082E0u;
    // 800082E0: subf   r9, r6, r7
    {
        u32 a = ~ctx->gpr[6];
        u32 b = ctx->gpr[7];
        u32 res = a + b + 1u;
        ctx->gpr[9] = res;
    }

label_800082E4:
    ctx->pc = 0x800082E4u;
    // 800082E4: b       0x800082EC
    {
            goto label_800082EC;
    }

label_800082E8:
    ctx->pc = 0x800082E8u;
    ctx->downcount -= 1;
    // 800082E8: or   r9, r7, r7
    {
        ctx->gpr[9] = ctx->gpr[7] | ctx->gpr[7];
    }

label_800082EC:
    ctx->pc = 0x800082ECu;
    ctx->downcount -= 38;
    // 800082EC: lis     r7, 17200
    ctx->gpr[7] = ((u32)(s32)(17200) << 16);

label_800082F0:
    ctx->pc = 0x800082F0u;
    // 800082F0: xoris   r6, r0, 0x8000
    ctx->gpr[6] = ctx->gpr[0] ^ (0x8000u << 16);

label_800082F4:
    ctx->pc = 0x800082F4u;
    // 800082F4: stw     r8, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_800082F8:
    ctx->pc = 0x800082F8u;
    // 800082F8: cmplwi  r4, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[4]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800082FC:
    ctx->pc = 0x800082FCu;
    // 800082FC: lfd     f3, -32736(r2)
    if (!ppc_fp_available_inline(ctx, 0x800082FCu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-32736);
        ctx->fpr[3] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80008300:
    ctx->pc = 0x80008300u;
    // 80008300: addi    r31, r3, 8
    ctx->gpr[31] = ctx->gpr[3] + (u32)(s32)(8);

label_80008304:
    ctx->pc = 0x80008304u;
    // 80008304: stw     r7, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_80008308:
    ctx->pc = 0x80008308u;
    // 80008308: lfs     f4, -32752(r2)
    if (!ppc_fp_available_inline(ctx, 0x80008308u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-32752);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[4] = value;
        ctx->ps1[4] = value;
    }

label_8000830C:
    ctx->pc = 0x8000830Cu;
    // 8000830C: lfd     f0, 8(r1)
    if (!ppc_fp_available_inline(ctx, 0x8000830Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80008310:
    ctx->pc = 0x80008310u;
    // 80008310: stw     r9, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[9]);
    }

label_80008314:
    ctx->pc = 0x80008314u;
    // 80008314: fsubs   f1, f0, f3
    if (!ppc_fp_available_inline(ctx, 0x80008314u)) return;
    ppc_fsubs(ctx, 1, 0, 3);

label_80008318:
    ctx->pc = 0x80008318u;
    // 80008318: lfd     f2, -32744(r2)
    if (!ppc_fp_available_inline(ctx, 0x80008318u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-32744);
        ctx->fpr[2] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8000831C:
    ctx->pc = 0x8000831Cu;
    // 8000831C: stw     r7, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_80008320:
    ctx->pc = 0x80008320u;
    // 80008320: lfd     f0, 40(r1)
    if (!ppc_fp_available_inline(ctx, 0x80008320u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80008324:
    ctx->pc = 0x80008324u;
    // 80008324: fmuls   f1, f4, f1
    if (!ppc_fp_available_inline(ctx, 0x80008324u)) return;
    ppc_fmuls(ctx, 1, 4, 1);

label_80008328:
    ctx->pc = 0x80008328u;
    // 80008328: stw     r6, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_8000832C:
    ctx->pc = 0x8000832Cu;
    // 8000832C: fsubs   f0, f0, f3
    if (!ppc_fp_available_inline(ctx, 0x8000832Cu)) return;
    ppc_fsubs(ctx, 0, 0, 3);

label_80008330:
    ctx->pc = 0x80008330u;
    // 80008330: fctiwz    f3, f1
    if (!ppc_fp_available_inline(ctx, 0x80008330u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[1], true, &result)) ctx->fpr[3] = dolrecomp_f64_from_bits(result); }

label_80008334:
    ctx->pc = 0x80008334u;
    // 80008334: stw     r7, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_80008338:
    ctx->pc = 0x80008338u;
    // 80008338: lfd     f1, 24(r1)
    if (!ppc_fp_available_inline(ctx, 0x80008338u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8000833C:
    ctx->pc = 0x8000833Cu;
    // 8000833C: fmuls   f0, f4, f0
    if (!ppc_fp_available_inline(ctx, 0x8000833Cu)) return;
    ppc_fmuls(ctx, 0, 4, 0);

label_80008340:
    ctx->pc = 0x80008340u;
    // 80008340: stfd     f3, 16(r1)
    if (!ppc_fp_available_inline(ctx, 0x80008340u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[3]));
    }

label_80008344:
    ctx->pc = 0x80008344u;
    // 80008344: fsubs   f1, f1, f2
    if (!ppc_fp_available_inline(ctx, 0x80008344u)) return;
    ppc_fsubs(ctx, 1, 1, 2);

label_80008348:
    ctx->pc = 0x80008348u;
    // 80008348: fctiwz    f0, f0
    if (!ppc_fp_available_inline(ctx, 0x80008348u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[0], true, &result)) ctx->fpr[0] = dolrecomp_f64_from_bits(result); }

label_8000834C:
    ctx->pc = 0x8000834Cu;
    // 8000834C: lwz     r4, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80008350:
    ctx->pc = 0x80008350u;
    // 80008350: fmuls   f1, f4, f1
    if (!ppc_fp_available_inline(ctx, 0x80008350u)) return;
    ppc_fmuls(ctx, 1, 4, 1);

label_80008354:
    ctx->pc = 0x80008354u;
    // 80008354: rlwinm r4, r4, 0, 20, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0x00000FFFu;
    }

label_80008358:
    ctx->pc = 0x80008358u;
    // 80008358: stfd     f0, 48(r1)
    if (!ppc_fp_available_inline(ctx, 0x80008358u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_8000835C:
    ctx->pc = 0x8000835Cu;
    // 8000835C: oris    r6, r4, 0xED00
    ctx->gpr[6] = ctx->gpr[4] | (0xED00u << 16);

label_80008360:
    ctx->pc = 0x80008360u;
    // 80008360: fctiwz    f0, f1
    if (!ppc_fp_available_inline(ctx, 0x80008360u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[1], true, &result)) ctx->fpr[0] = dolrecomp_f64_from_bits(result); }

label_80008364:
    ctx->pc = 0x80008364u;
    // 80008364: lwz     r4, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80008368:
    ctx->pc = 0x80008368u;
    // 80008368: stw     r6, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_8000836C:
    ctx->pc = 0x8000836Cu;
    // 8000836C: rlwinm r4, r4, 0, 20, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0x00000FFFu;
    }

label_80008370:
    ctx->pc = 0x80008370u;
    // 80008370: stfd     f0, 32(r1)
    if (!ppc_fp_available_inline(ctx, 0x80008370u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_80008374:
    ctx->pc = 0x80008374u;
    // 80008374: lwz     r6, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80008378:
    ctx->pc = 0x80008378u;
    // 80008378: rlwimi r4, r6, 12, 8, 19
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[6], 12u);
        ctx->gpr[4] = (ctx->gpr[4] & ~0x00FFF000u) | (rot & 0x00FFF000u);
    }

label_8000837C:
    ctx->pc = 0x8000837Cu;
    // 8000837C: stw     r4, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80008380:
    ctx->pc = 0x80008380u;
    // 80008380: bc    4, 2, 0x8000838C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8000838C;
        }
    }

label_80008384:
    ctx->pc = 0x80008384u;
    ctx->downcount -= 2;
    // 80008384: cmplwi  r5, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[5]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80008388:
    ctx->pc = 0x80008388u;
    // 80008388: bc    12, 2, 0x800083C0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800083C0;
        }
    }

label_8000838C:
    ctx->pc = 0x8000838Cu;
    ctx->downcount -= 4;
    // 8000838C: rlwinm r30, r9, 1, 0, 30
    {
        ctx->gpr[30] = dolrecomp_rotl32(ctx->gpr[9], 1u) & 0xFFFFFFFEu;
    }

label_80008390:
    ctx->pc = 0x80008390u;
    // 80008390: rlwinm r29, r8, 1, 0, 30
    {
        ctx->gpr[29] = dolrecomp_rotl32(ctx->gpr[8], 1u) & 0xFFFFFFFEu;
    }

label_80008394:
    ctx->pc = 0x80008394u;
    // 80008394: rlwinm r28, r0, 1, 0, 30
    {
        ctx->gpr[28] = dolrecomp_rotl32(ctx->gpr[0], 1u) & 0xFFFFFFFEu;
    }

label_80008398:
    ctx->pc = 0x80008398u;
    // 80008398: li      r27, 0
    ctx->gpr[27] = (u32)(s32)(0);

label_8000839C:
    ctx->downcount -= 6;
    // 8000839C: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_800083A0:
    // 800083A0: rlwinm r5, r28, 0, 16, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[28], 0u) & 0x0000FFFFu;
    }

label_800083A4:
    // 800083A4: rlwinm r6, r29, 0, 16, 31
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[29], 0u) & 0x0000FFFFu;
    }

label_800083A8:
    // 800083A8: rlwinm r7, r30, 0, 16, 31
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[30], 0u) & 0x0000FFFFu;
    }

label_800083AC:
    // 800083AC: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800083B0:
    // 800083B0: bl      0x801224E4
    {
            ctx->lr = 0x800083B4u;
            ctx->pc = 0x801224E4u;
            return;
    }

label_800083B4:
    ctx->downcount -= 3;
    // 800083B4: addi    r27, r27, 1
    ctx->gpr[27] = ctx->gpr[27] + (u32)(s32)(1);

label_800083B8:
    // 800083B8: cmpwi   r27, 4
    {
        s32 val_a = (s32)(ctx->gpr[27]);
        s32 val_b = (s32)(4);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800083BC:
    // 800083BC: bc    12, 0, 0x8000839C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8000839Cu;
                return;
            }
            goto label_8000839C;
        }
    }

label_800083C0:
    ctx->pc = 0x800083C0u;
    ctx->downcount -= 6;
    // 800083C0: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800083C4:
    ctx->pc = 0x800083C4u;
    // 800083C4: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800083C8:
    ctx->pc = 0x800083C8u;
    // 800083C8: addis   r28, r3, 10
    ctx->gpr[28] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800083CC:
    ctx->pc = 0x800083CCu;
    // 800083CC: lwz     r0, -8428(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(-8428);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800083D0:
    ctx->pc = 0x800083D0u;
    // 800083D0: cmplwi  r0, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800083D4:
    ctx->pc = 0x800083D4u;
    // 800083D4: bc    12, 2, 0x80008404
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80008404;
        }
    }

label_800083D8:
    ctx->pc = 0x800083D8u;
    ctx->downcount -= 3;
    // 800083D8: lwz     r0, -8416(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(-8416);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800083DC:
    ctx->pc = 0x800083DCu;
    // 800083DC: cmplwi  r0, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800083E0:
    ctx->pc = 0x800083E0u;
    // 800083E0: bc    12, 2, 0x80008404
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80008404;
        }
    }

label_800083E4:
    ctx->pc = 0x800083E4u;
    ctx->downcount -= 7;
    // 800083E4: lbz     r4, -8424(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(-8424);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_800083E8:
    ctx->pc = 0x800083E8u;
    // 800083E8: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_800083EC:
    ctx->pc = 0x800083ECu;
    // 800083EC: lbz     r5, -8422(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(-8422);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_800083F0:
    ctx->pc = 0x800083F0u;
    // 800083F0: lbz     r6, -8420(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(-8420);
        ctx->gpr[6] = mem_read8(ctx, ea);
    }

label_800083F4:
    ctx->pc = 0x800083F4u;
    // 800083F4: extsb r4, r4
    {
        ctx->gpr[4] = (u32)(s32)(s8)ctx->gpr[4];
    }

label_800083F8:
    ctx->pc = 0x800083F8u;
    // 800083F8: extsb r5, r5
    {
        ctx->gpr[5] = (u32)(s32)(s8)ctx->gpr[5];
    }

label_800083FC:
    ctx->pc = 0x800083FCu;
    // 800083FC: bl      0x8000B37C
    {
            ctx->lr = 0x80008400u;
            ctx->pc = 0x8000B37Cu;
            return;
    }

label_80008400:
    ctx->pc = 0x80008400u;
    ctx->downcount -= 1;
    // 80008400: or   r31, r3, r3
    {
        ctx->gpr[31] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80008404:
    ctx->pc = 0x80008404u;
    ctx->downcount -= 19;
    // 80008404: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80008408:
    ctx->pc = 0x80008408u;
    // 80008408: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_8000840C:
    ctx->pc = 0x8000840Cu;
    // 8000840C: stw     r0, -8428(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(-8428);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80008410:
    ctx->pc = 0x80008410u;
    // 80008410: lmw     r27, 60(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(60);
        for (u32 r = 27; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_80008414:
    ctx->pc = 0x80008414u;
    // 80008414: lwz     r0, 84(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(84);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80008418:
    ctx->pc = 0x80008418u;
    // 80008418: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_8000841C:
    ctx->pc = 0x8000841Cu;
    // 8000841C: addi    r1, r1, 80
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(80);

label_80008420:
    ctx->pc = 0x80008420u;
    // 80008420: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80008424:
    ctx->pc = 0x80008424u;
    ctx->downcount -= 5;
    // 80008424: lis     r4, -32711
    ctx->gpr[4] = ((u32)(s32)(-32711) << 16);

label_80008428:
    ctx->pc = 0x80008428u;
    // 80008428: addi    r4, r4, -9376
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-9376);

label_8000842C:
    ctx->pc = 0x8000842Cu;
    // 8000842C: addis   r4, r4, 10
    ctx->gpr[4] = ctx->gpr[4] + ((u32)(s32)(10) << 16);

label_80008430:
    ctx->pc = 0x80008430u;
    // 80008430: stw     r3, -8428(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-8428);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80008434:
    ctx->pc = 0x80008434u;
    // 80008434: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80008438:
    ctx->pc = 0x80008438u;
    ctx->downcount -= 5;
    // 80008438: lis     r4, -32711
    ctx->gpr[4] = ((u32)(s32)(-32711) << 16);

label_8000843C:
    ctx->pc = 0x8000843Cu;
    // 8000843C: addi    r4, r4, -9376
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-9376);

label_80008440:
    ctx->pc = 0x80008440u;
    // 80008440: addis   r4, r4, 10
    ctx->gpr[4] = ctx->gpr[4] + ((u32)(s32)(10) << 16);

label_80008444:
    ctx->pc = 0x80008444u;
    // 80008444: stw     r3, -8432(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-8432);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80008448:
    ctx->pc = 0x80008448u;
    // 80008448: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_8000844C:
    ctx->pc = 0x8000844Cu;
    ctx->downcount -= 6;
    // 8000844C: lis     r5, -32711
    ctx->gpr[5] = ((u32)(s32)(-32711) << 16);

label_80008450:
    ctx->pc = 0x80008450u;
    // 80008450: addi    r5, r5, -9376
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(-9376);

label_80008454:
    ctx->pc = 0x80008454u;
    // 80008454: addis   r5, r5, 10
    ctx->gpr[5] = ctx->gpr[5] + ((u32)(s32)(10) << 16);

label_80008458:
    ctx->pc = 0x80008458u;
    // 80008458: stw     r4, -8436(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-8436);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8000845C:
    ctx->pc = 0x8000845Cu;
    // 8000845C: stw     r3, -8440(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-8440);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80008460:
    ctx->pc = 0x80008460u;
    // 80008460: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80008464:
    ctx->pc = 0x80008464u;
    ctx->downcount -= 18;
    // 80008464: stwu     r1, -48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-48);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80008468:
    ctx->pc = 0x80008468u;
    // 80008468: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_8000846C:
    ctx->pc = 0x8000846Cu;
    // 8000846C: stw     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80008470:
    ctx->pc = 0x80008470u;
    // 80008470: stfd     f31, 32(r1)
    if (!ppc_fp_available_inline(ctx, 0x80008470u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[31]));
    }

label_80008474:
    ctx->pc = 0x80008474u;
    // 80008474: psq_st   f31, 40(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x80008474u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        ppc_psq_store_inline(ctx, 31u, ea, false, 0u, false, 0x80008474u);
        if (ctx->exception) return;
    }

label_80008478:
    ctx->pc = 0x80008478u;
    // 80008478: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_8000847C:
    ctx->pc = 0x8000847Cu;
    // 8000847C: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_80008480:
    ctx->pc = 0x80008480u;
    // 80008480: li      r0, 255
    ctx->gpr[0] = (u32)(s32)(255);

label_80008484:
    ctx->pc = 0x80008484u;
    // 80008484: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_80008488:
    ctx->pc = 0x80008488u;
    // 80008488: addis   r31, r3, 10
    ctx->gpr[31] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_8000848C:
    ctx->pc = 0x8000848Cu;
    // 8000848C: lbz     r3, -8422(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-8422);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80008490:
    ctx->pc = 0x80008490u;
    // 80008490: stb     r3, -8424(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-8424);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_80008494:
    ctx->pc = 0x80008494u;
    // 80008494: lbz     r3, -8421(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-8421);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80008498:
    ctx->pc = 0x80008498u;
    // 80008498: stb     r3, -8423(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-8423);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_8000849C:
    ctx->pc = 0x8000849Cu;
    // 8000849C: stb     r0, -8420(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-8420);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800084A0:
    ctx->pc = 0x800084A0u;
    // 800084A0: lwz     r0, -8416(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-8416);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800084A4:
    ctx->pc = 0x800084A4u;
    // 800084A4: cmplwi  r0, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800084A8:
    ctx->pc = 0x800084A8u;
    // 800084A8: bc    12, 2, 0x800085CC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800085CC;
        }
    }

label_800084AC:
    ctx->pc = 0x800084ACu;
    ctx->downcount -= 3;
    // 800084AC: lwz     r3, -8408(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-8408);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800084B0:
    ctx->pc = 0x800084B0u;
    // 800084B0: lwz     r4, -8404(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-8404);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800084B4:
    ctx->pc = 0x800084B4u;
    // 800084B4: bl      0x80163138
    {
            ctx->lr = 0x800084B8u;
            ctx->pc = 0x80163138u;
            return;
    }

label_800084B8:
    ctx->pc = 0x800084B8u;
    ctx->downcount -= 7;
    // 800084B8: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800084BC:
    ctx->pc = 0x800084BCu;
    // 800084BC: fmr    f31, f1
    if (!ppc_fp_available_inline(ctx, 0x800084BCu)) return;
    ctx->fpr[31] = ctx->fpr[1];

label_800084C0:
    ctx->pc = 0x800084C0u;
    // 800084C0: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800084C4:
    ctx->pc = 0x800084C4u;
    // 800084C4: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800084C8:
    ctx->pc = 0x800084C8u;
    // 800084C8: lwz     r3, -11856(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11856);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800084CC:
    ctx->pc = 0x800084CCu;
    // 800084CC: lwz     r4, -11852(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11852);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800084D0:
    ctx->pc = 0x800084D0u;
    // 800084D0: bl      0x80163138
    {
            ctx->lr = 0x800084D4u;
            ctx->pc = 0x80163138u;
            return;
    }

label_800084D4:
    ctx->pc = 0x800084D4u;
    ctx->downcount -= 27;
    // 800084D4: fsubs   f2, f1, f31
    if (!ppc_fp_available_inline(ctx, 0x800084D4u)) return;
    ppc_fsubs(ctx, 2, 1, 31);

label_800084D8:
    ctx->pc = 0x800084D8u;
    // 800084D8: lfs     f1, -32728(r2)
    if (!ppc_fp_available_inline(ctx, 0x800084D8u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-32728);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800084DC:
    ctx->pc = 0x800084DCu;
    // 800084DC: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800084E0:
    ctx->pc = 0x800084E0u;
    // 800084E0: lfs     f0, -32724(r2)
    if (!ppc_fp_available_inline(ctx, 0x800084E0u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-32724);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_800084E4:
    ctx->pc = 0x800084E4u;
    // 800084E4: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800084E8:
    ctx->pc = 0x800084E8u;
    // 800084E8: addis   r3, r3, 10
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800084EC:
    ctx->pc = 0x800084ECu;
    // 800084EC: fmuls   f2, f1, f2
    if (!ppc_fp_available_inline(ctx, 0x800084ECu)) return;
    ppc_fmuls(ctx, 2, 1, 2);

label_800084F0:
    ctx->pc = 0x800084F0u;
    // 800084F0: lfs     f1, -8400(r3)
    if (!ppc_fp_available_inline(ctx, 0x800084F0u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-8400);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800084F4:
    ctx->pc = 0x800084F4u;
    // 800084F4: fdivs   f3, f2, f1
    if (!ppc_fp_available_inline(ctx, 0x800084F4u)) return;
    ppc_fdivs(ctx, 3, 2, 1);

label_800084F8:
    ctx->pc = 0x800084F8u;
    // 800084F8: fcmpo   cr0, f3, f0
    if (!ppc_fp_available_inline(ctx, 0x800084F8u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[3], ctx->fpr[0], true);

label_800084FC:
    ctx->pc = 0x800084FCu;
    // 800084FC: bc    4, 1, 0x8000851C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8000851C;
        }
    }

label_80008500:
    ctx->pc = 0x80008500u;
    ctx->downcount -= 4;
    // 80008500: lwz     r0, -8412(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-8412);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80008504:
    ctx->pc = 0x80008504u;
    // 80008504: fmr    f3, f0
    if (!ppc_fp_available_inline(ctx, 0x80008504u)) return;
    ctx->fpr[3] = ctx->fpr[0];

label_80008508:
    ctx->pc = 0x80008508u;
    // 80008508: cmplwi  r0, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000850C:
    ctx->pc = 0x8000850Cu;
    // 8000850C: bc    4, 2, 0x8000851C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8000851C;
        }
    }

label_80008510:
    ctx->pc = 0x80008510u;
    ctx->downcount -= 3;
    // 80008510: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80008514:
    ctx->pc = 0x80008514u;
    // 80008514: stw     r0, -8432(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-8432);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80008518:
    ctx->pc = 0x80008518u;
    // 80008518: stw     r0, -8416(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-8416);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8000851C:
    ctx->pc = 0x8000851Cu;
    ctx->downcount -= 6;
    // 8000851C: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_80008520:
    ctx->pc = 0x80008520u;
    // 80008520: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_80008524:
    ctx->pc = 0x80008524u;
    // 80008524: addis   r3, r3, 10
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_80008528:
    ctx->pc = 0x80008528u;
    // 80008528: lwz     r0, -8412(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-8412);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8000852C:
    ctx->pc = 0x8000852Cu;
    // 8000852C: cmplwi  r0, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80008530:
    ctx->pc = 0x80008530u;
    // 80008530: bc    12, 2, 0x8000853C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8000853C;
        }
    }

label_80008534:
    ctx->pc = 0x80008534u;
    ctx->downcount -= 2;
    // 80008534: lfs     f0, -32724(r2)
    if (!ppc_fp_available_inline(ctx, 0x80008534u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-32724);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80008538:
    ctx->pc = 0x80008538u;
    // 80008538: fsubs   f3, f0, f3
    if (!ppc_fp_available_inline(ctx, 0x80008538u)) return;
    ppc_fsubs(ctx, 3, 0, 3);

label_8000853C:
    ctx->pc = 0x8000853Cu;
    ctx->downcount -= 5;
    // 8000853C: lfs     f1, -32720(r2)
    if (!ppc_fp_available_inline(ctx, 0x8000853Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-32720);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80008540:
    ctx->pc = 0x80008540u;
    // 80008540: lfs     f0, -32724(r2)
    if (!ppc_fp_available_inline(ctx, 0x80008540u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-32724);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80008544:
    ctx->pc = 0x80008544u;
    // 80008544: fmuls   f3, f3, f1
    if (!ppc_fp_available_inline(ctx, 0x80008544u)) return;
    ppc_fmuls(ctx, 3, 3, 1);

label_80008548:
    ctx->pc = 0x80008548u;
    // 80008548: fcmpo   cr0, f3, f0
    if (!ppc_fp_available_inline(ctx, 0x80008548u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[3], ctx->fpr[0], true);

label_8000854C:
    ctx->pc = 0x8000854Cu;
    // 8000854C: bc    4, 0, 0x8000858C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8000858C;
        }
    }

label_80008550:
    ctx->pc = 0x80008550u;
    ctx->downcount -= 15;
    // 80008550: lbz     r3, -8420(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-8420);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80008554:
    ctx->pc = 0x80008554u;
    // 80008554: lis     r0, 17200
    ctx->gpr[0] = ((u32)(s32)(17200) << 16);

label_80008558:
    ctx->pc = 0x80008558u;
    // 80008558: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8000855C:
    ctx->pc = 0x8000855Cu;
    // 8000855C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80008560:
    ctx->pc = 0x80008560u;
    // 80008560: lfd     f1, -32736(r2)
    if (!ppc_fp_available_inline(ctx, 0x80008560u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-32736);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80008564:
    ctx->pc = 0x80008564u;
    // 80008564: stw     r3, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80008568:
    ctx->pc = 0x80008568u;
    // 80008568: lfd     f0, 8(r1)
    if (!ppc_fp_available_inline(ctx, 0x80008568u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8000856C:
    ctx->pc = 0x8000856Cu;
    // 8000856C: fsubs   f0, f0, f1
    if (!ppc_fp_available_inline(ctx, 0x8000856Cu)) return;
    ppc_fsubs(ctx, 0, 0, 1);

label_80008570:
    ctx->pc = 0x80008570u;
    // 80008570: fmuls   f0, f0, f3
    if (!ppc_fp_available_inline(ctx, 0x80008570u)) return;
    ppc_fmuls(ctx, 0, 0, 3);

label_80008574:
    ctx->pc = 0x80008574u;
    // 80008574: fctiwz    f0, f0
    if (!ppc_fp_available_inline(ctx, 0x80008574u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[0], true, &result)) ctx->fpr[0] = dolrecomp_f64_from_bits(result); }

label_80008578:
    ctx->pc = 0x80008578u;
    // 80008578: stfd     f0, 16(r1)
    if (!ppc_fp_available_inline(ctx, 0x80008578u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_8000857C:
    ctx->pc = 0x8000857Cu;
    // 8000857C: lwz     r3, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80008580:
    ctx->pc = 0x80008580u;
    // 80008580: stb     r3, -8420(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-8420);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_80008584:
    ctx->pc = 0x80008584u;
    // 80008584: stb     r0, -8424(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-8424);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80008588:
    ctx->pc = 0x80008588u;
    // 80008588: b       0x800085CC
    {
            goto label_800085CC;
    }

label_8000858C:
    ctx->pc = 0x8000858Cu;
    ctx->downcount -= 16;
    // 8000858C: lbz     r3, -8424(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-8424);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80008590:
    ctx->pc = 0x80008590u;
    // 80008590: lis     r0, 17200
    ctx->gpr[0] = ((u32)(s32)(17200) << 16);

label_80008594:
    ctx->pc = 0x80008594u;
    // 80008594: lfd     f0, -32712(r2)
    if (!ppc_fp_available_inline(ctx, 0x80008594u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-32712);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80008598:
    ctx->pc = 0x80008598u;
    // 80008598: extsb r3, r3
    {
        ctx->gpr[3] = (u32)(s32)(s8)ctx->gpr[3];
    }

label_8000859C:
    ctx->pc = 0x8000859Cu;
    // 8000859C: stw     r0, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800085A0:
    ctx->pc = 0x800085A0u;
    // 800085A0: xoris   r0, r3, 0x8000
    ctx->gpr[0] = ctx->gpr[3] ^ (0x8000u << 16);

label_800085A4:
    ctx->pc = 0x800085A4u;
    // 800085A4: lfd     f2, -32744(r2)
    if (!ppc_fp_available_inline(ctx, 0x800085A4u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-32744);
        ctx->fpr[2] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800085A8:
    ctx->pc = 0x800085A8u;
    // 800085A8: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800085AC:
    ctx->pc = 0x800085ACu;
    // 800085AC: fsub   f0, f3, f0
    if (!ppc_fp_available_inline(ctx, 0x800085ACu)) return;
    ppc_fsub(ctx, 0, 3, 0);

label_800085B0:
    ctx->pc = 0x800085B0u;
    // 800085B0: lfd     f1, 16(r1)
    if (!ppc_fp_available_inline(ctx, 0x800085B0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800085B4:
    ctx->pc = 0x800085B4u;
    // 800085B4: fsub   f1, f1, f2
    if (!ppc_fp_available_inline(ctx, 0x800085B4u)) return;
    ppc_fsub(ctx, 1, 1, 2);

label_800085B8:
    ctx->pc = 0x800085B8u;
    // 800085B8: fmul   f0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x800085B8u)) return;
    ppc_fmul(ctx, 0, 1, 0);

label_800085BC:
    ctx->pc = 0x800085BCu;
    // 800085BC: fctiwz    f0, f0
    if (!ppc_fp_available_inline(ctx, 0x800085BCu)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[0], true, &result)) ctx->fpr[0] = dolrecomp_f64_from_bits(result); }

label_800085C0:
    ctx->pc = 0x800085C0u;
    // 800085C0: stfd     f0, 8(r1)
    if (!ppc_fp_available_inline(ctx, 0x800085C0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_800085C4:
    ctx->pc = 0x800085C4u;
    // 800085C4: lwz     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800085C8:
    ctx->pc = 0x800085C8u;
    // 800085C8: stb     r0, -8424(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-8424);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800085CC:
    ctx->pc = 0x800085CCu;
    ctx->downcount -= 8;
    // 800085CC: psq_l   f31, 40(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x800085CCu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        ppc_psq_load_inline(ctx, 31u, ea, false, 0u, false, 0x800085CCu);
        if (ctx->exception) return;
    }

label_800085D0:
    ctx->pc = 0x800085D0u;
    // 800085D0: lwz     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800085D4:
    ctx->pc = 0x800085D4u;
    // 800085D4: lfd     f31, 32(r1)
    if (!ppc_fp_available_inline(ctx, 0x800085D4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        ctx->fpr[31] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800085D8:
    ctx->pc = 0x800085D8u;
    // 800085D8: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_800085DC:
    ctx->pc = 0x800085DCu;
    // 800085DC: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_800085E0:
    ctx->pc = 0x800085E0u;
    // 800085E0: addi    r1, r1, 48
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(48);

label_800085E4:
    ctx->pc = 0x800085E4u;
    // 800085E4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_800085E8:
    ctx->pc = 0x800085E8u;
    ctx->downcount -= 13;
    // 800085E8: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_800085EC:
    ctx->pc = 0x800085ECu;
    // 800085EC: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_800085F0:
    ctx->pc = 0x800085F0u;
    // 800085F0: lis     r5, -32711
    ctx->gpr[5] = ((u32)(s32)(-32711) << 16);

label_800085F4:
    ctx->pc = 0x800085F4u;
    // 800085F4: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800085F8:
    ctx->pc = 0x800085F8u;
    // 800085F8: stw     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_800085FC:
    ctx->pc = 0x800085FCu;
    // 800085FC: or   r31, r4, r4
    {
        ctx->gpr[31] = ctx->gpr[4] | ctx->gpr[4];
    }

label_80008600:
    ctx->pc = 0x80008600u;
    // 80008600: addi    r4, r5, -9376
    ctx->gpr[4] = ctx->gpr[5] + (u32)(s32)(-9376);

label_80008604:
    ctx->pc = 0x80008604u;
    // 80008604: stw     r30, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80008608:
    ctx->pc = 0x80008608u;
    // 80008608: or   r30, r3, r3
    {
        ctx->gpr[30] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8000860C:
    ctx->pc = 0x8000860Cu;
    // 8000860C: addis   r3, r4, 10
    ctx->gpr[3] = ctx->gpr[4] + ((u32)(s32)(10) << 16);

label_80008610:
    ctx->pc = 0x80008610u;
    // 80008610: li      r4, 48
    ctx->gpr[4] = (u32)(s32)(48);

label_80008614:
    ctx->pc = 0x80008614u;
    // 80008614: addi    r3, r3, -8440
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-8440);

label_80008618:
    ctx->pc = 0x80008618u;
    // 80008618: bl      0x8010C87C
    {
            ctx->lr = 0x8000861Cu;
            ctx->pc = 0x8010C87Cu;
            return;
    }

label_8000861C:
    ctx->pc = 0x8000861Cu;
    ctx->downcount -= 12;
    // 8000861C: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_80008620:
    ctx->pc = 0x80008620u;
    // 80008620: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_80008624:
    ctx->pc = 0x80008624u;
    // 80008624: addis   r3, r3, 10
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_80008628:
    ctx->pc = 0x80008628u;
    // 80008628: stb     r30, -8422(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-8422);
        mem_write8(ctx, ea, (u8)ctx->gpr[30]);
    }

label_8000862C:
    ctx->pc = 0x8000862Cu;
    // 8000862C: stb     r31, -8421(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-8421);
        mem_write8(ctx, ea, (u8)ctx->gpr[31]);
    }

label_80008630:
    ctx->pc = 0x80008630u;
    // 80008630: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80008634:
    ctx->pc = 0x80008634u;
    // 80008634: lwz     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80008638:
    ctx->pc = 0x80008638u;
    // 80008638: lwz     r30, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_8000863C:
    ctx->pc = 0x8000863Cu;
    // 8000863C: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80008640:
    ctx->pc = 0x80008640u;
    // 80008640: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_80008644:
    ctx->pc = 0x80008644u;
    // 80008644: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80008648:
    ctx->pc = 0x80008648u;
    ctx->downcount -= 35;
    // 80008648: stwu     r1, -80(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-80);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8000864C:
    ctx->pc = 0x8000864Cu;
    // 8000864C: lis     r6, -32711
    ctx->gpr[6] = ((u32)(s32)(-32711) << 16);

label_80008650:
    ctx->pc = 0x80008650u;
    // 80008650: addi    r6, r6, -9376
    ctx->gpr[6] = ctx->gpr[6] + (u32)(s32)(-9376);

label_80008654:
    ctx->pc = 0x80008654u;
    // 80008654: rlwinm r8, r4, 2, 0, 29
    {
        ctx->gpr[8] = dolrecomp_rotl32(ctx->gpr[4], 2u) & 0xFFFFFFFCu;
    }

label_80008658:
    ctx->pc = 0x80008658u;
    // 80008658: stmw     r24, 48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        for (u32 r = 24; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_8000865C:
    ctx->pc = 0x8000865Cu;
    // 8000865C: addis   r6, r6, 10
    ctx->gpr[6] = ctx->gpr[6] + ((u32)(s32)(10) << 16);

label_80008660:
    ctx->pc = 0x80008660u;
    // 80008660: lis     r10, -9466
    ctx->gpr[10] = ((u32)(s32)(-9466) << 16);

label_80008664:
    ctx->pc = 0x80008664u;
    // 80008664: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80008668:
    ctx->pc = 0x80008668u;
    // 80008668: lis     r9, -512
    ctx->gpr[9] = ((u32)(s32)(-512) << 16);

label_8000866C:
    ctx->pc = 0x8000866Cu;
    // 8000866C: cmpwi   r5, 0
    {
        s32 val_a = (s32)(ctx->gpr[5]);
        s32 val_b = (s32)(0);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80008670:
    ctx->pc = 0x80008670u;
    // 80008670: addi    r4, r3, 24
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(24);

label_80008674:
    ctx->pc = 0x80008674u;
    // 80008674: lwz     r7, -8448(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-8448);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_80008678:
    ctx->pc = 0x80008678u;
    // 80008678: stw     r10, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_8000867C:
    ctx->pc = 0x8000867Cu;
    // 8000867C: addi    r5, r7, -1
    ctx->gpr[5] = ctx->gpr[7] + (u32)(s32)(-1);

label_80008680:
    ctx->pc = 0x80008680u;
    // 80008680: rlwinm r5, r5, 0, 20, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0x00000FFFu;
    }

label_80008684:
    ctx->pc = 0x80008684u;
    // 80008684: stw     r0, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80008688:
    ctx->pc = 0x80008688u;
    // 80008688: oris    r5, r5, 0xFF10
    ctx->gpr[5] = ctx->gpr[5] | (0xFF10u << 16);

label_8000868C:
    ctx->pc = 0x8000868Cu;
    // 8000868C: stw     r9, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[9]);
    }

label_80008690:
    ctx->pc = 0x80008690u;
    // 80008690: lwz     r9, -25788(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25788);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_80008694:
    ctx->pc = 0x80008694u;
    // 80008694: stw     r9, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[9]);
    }

label_80008698:
    ctx->pc = 0x80008698u;
    // 80008698: stw     r5, 16(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_8000869C:
    ctx->pc = 0x8000869Cu;
    // 8000869C: lwz     r5, -25784(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25784);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800086A0:
    ctx->pc = 0x800086A0u;
    // 800086A0: lwzx    r5, r5, r8
    {
        u32 ea = ctx->gpr[5] + ctx->gpr[8];
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800086A4:
    ctx->pc = 0x800086A4u;
    // 800086A4: stw     r5, 20(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_800086A8:
    ctx->pc = 0x800086A8u;
    // 800086A8: bc    12, 2, 0x800087E0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800087E0;
        }
    }

label_800086AC:
    ctx->pc = 0x800086ACu;
    ctx->downcount -= 77;
    // 800086AC: lwz     r3, -8444(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-8444);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800086B0:
    ctx->pc = 0x800086B0u;
    // 800086B0: lis     r8, 17200
    ctx->gpr[8] = ((u32)(s32)(17200) << 16);

label_800086B4:
    ctx->pc = 0x800086B4u;
    // 800086B4: lis     r10, -9468
    ctx->gpr[10] = ((u32)(s32)(-9468) << 16);

label_800086B8:
    ctx->pc = 0x800086B8u;
    // 800086B8: stw     r8, 32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_800086BC:
    ctx->pc = 0x800086BCu;
    // 800086BC: addi    r11, r3, -1
    ctx->gpr[11] = ctx->gpr[3] + (u32)(s32)(-1);

label_800086C0:
    ctx->pc = 0x800086C0u;
    // 800086C0: addi    r3, r7, -2
    ctx->gpr[3] = ctx->gpr[7] + (u32)(s32)(-2);

label_800086C4:
    ctx->pc = 0x800086C4u;
    // 800086C4: stw     r11, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[11]);
    }

label_800086C8:
    ctx->pc = 0x800086C8u;
    // 800086C8: xoris   r9, r3, 0x8000
    ctx->gpr[9] = ctx->gpr[3] ^ (0x8000u << 16);

label_800086CC:
    ctx->pc = 0x800086CCu;
    // 800086CC: lwz     r24, -8452(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-8452);
        ctx->gpr[24] = mem_read32(ctx, ea);
    }

label_800086D0:
    ctx->pc = 0x800086D0u;
    // 800086D0: rlwinm r27, r11, 1, 0, 30
    {
        ctx->gpr[27] = dolrecomp_rotl32(ctx->gpr[11], 1u) & 0xFFFFFFFEu;
    }

label_800086D4:
    ctx->pc = 0x800086D4u;
    // 800086D4: stw     r9, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[9]);
    }

label_800086D8:
    ctx->pc = 0x800086D8u;
    // 800086D8: lis     r9, 1
    ctx->gpr[9] = ((u32)(s32)(1) << 16);

label_800086DC:
    ctx->pc = 0x800086DCu;
    // 800086DC: lfd     f1, -32736(r2)
    if (!ppc_fp_available_inline(ctx, 0x800086DCu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-32736);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800086E0:
    ctx->pc = 0x800086E0u;
    // 800086E0: add   r5, r24, r11
    {
        u32 a = ctx->gpr[24];
        u32 b = ctx->gpr[11];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

label_800086E4:
    ctx->pc = 0x800086E4u;
    // 800086E4: lfd     f0, 32(r1)
    if (!ppc_fp_available_inline(ctx, 0x800086E4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800086E8:
    ctx->pc = 0x800086E8u;
    // 800086E8: lis     r11, -9208
    ctx->gpr[11] = ((u32)(s32)(-9208) << 16);

label_800086EC:
    ctx->pc = 0x800086ECu;
    // 800086EC: stw     r8, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_800086F0:
    ctx->pc = 0x800086F0u;
    // 800086F0: rlwinm r8, r24, 1, 16, 30
    {
        ctx->gpr[8] = dolrecomp_rotl32(ctx->gpr[24], 1u) & 0x0000FFFEu;
    }

label_800086F4:
    ctx->pc = 0x800086F4u;
    // 800086F4: fsubs   f0, f0, f1
    if (!ppc_fp_available_inline(ctx, 0x800086F4u)) return;
    ppc_fsubs(ctx, 0, 0, 1);

label_800086F8:
    ctx->pc = 0x800086F8u;
    // 800086F8: lfd     f2, -32744(r2)
    if (!ppc_fp_available_inline(ctx, 0x800086F8u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-32744);
        ctx->fpr[2] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800086FC:
    ctx->pc = 0x800086FCu;
    // 800086FC: lfd     f1, 16(r1)
    if (!ppc_fp_available_inline(ctx, 0x800086FCu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80008700:
    ctx->pc = 0x80008700u;
    // 80008700: addi    r28, r11, 8
    ctx->gpr[28] = ctx->gpr[11] + (u32)(s32)(8);

label_80008704:
    ctx->pc = 0x80008704u;
    // 80008704: lfs     f3, -32752(r2)
    if (!ppc_fp_available_inline(ctx, 0x80008704u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-32752);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[3] = value;
        ctx->ps1[3] = value;
    }

label_80008708:
    ctx->pc = 0x80008708u;
    // 80008708: rlwinm r5, r5, 1, 16, 30
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 1u) & 0x0000FFFEu;
    }

label_8000870C:
    ctx->pc = 0x8000870Cu;
    // 8000870C: fsubs   f1, f1, f2
    if (!ppc_fp_available_inline(ctx, 0x8000870Cu)) return;
    ppc_fsubs(ctx, 1, 1, 2);

label_80008710:
    ctx->pc = 0x80008710u;
    // 80008710: lwz     r25, -8456(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-8456);
        ctx->gpr[25] = mem_read32(ctx, ea);
    }

label_80008714:
    ctx->pc = 0x80008714u;
    // 80008714: fmuls   f0, f3, f0
    if (!ppc_fp_available_inline(ctx, 0x80008714u)) return;
    ppc_fmuls(ctx, 0, 3, 0);

label_80008718:
    ctx->pc = 0x80008718u;
    // 80008718: lis     r12, -4864
    ctx->gpr[12] = ((u32)(s32)(-4864) << 16);

label_8000871C:
    ctx->pc = 0x8000871Cu;
    // 8000871C: addi    r11, r9, -2
    ctx->gpr[11] = ctx->gpr[9] + (u32)(s32)(-2);

label_80008720:
    ctx->pc = 0x80008720u;
    // 80008720: stw     r12, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[12]);
    }

label_80008724:
    ctx->pc = 0x80008724u;
    // 80008724: fmuls   f1, f3, f1
    if (!ppc_fp_available_inline(ctx, 0x80008724u)) return;
    ppc_fmuls(ctx, 1, 3, 1);

label_80008728:
    ctx->pc = 0x80008728u;
    // 80008728: rlwinm r9, r25, 1, 0, 30
    {
        ctx->gpr[9] = dolrecomp_rotl32(ctx->gpr[25], 1u) & 0xFFFFFFFEu;
    }

label_8000872C:
    ctx->pc = 0x8000872Cu;
    // 8000872C: fctiwz    f0, f0
    if (!ppc_fp_available_inline(ctx, 0x8000872Cu)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[0], true, &result)) ctx->fpr[0] = dolrecomp_f64_from_bits(result); }

label_80008730:
    ctx->pc = 0x80008730u;
    // 80008730: rlwinm r3, r7, 1, 0, 30
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[7], 1u) & 0xFFFFFFFEu;
    }

label_80008734:
    ctx->pc = 0x80008734u;
    // 80008734: addi    r24, r6, -8472
    ctx->gpr[24] = ctx->gpr[6] + (u32)(s32)(-8472);

label_80008738:
    ctx->pc = 0x80008738u;
    // 80008738: addi    r29, r10, 4
    ctx->gpr[29] = ctx->gpr[10] + (u32)(s32)(4);

label_8000873C:
    ctx->pc = 0x8000873Cu;
    // 8000873C: fctiwz    f1, f1
    if (!ppc_fp_available_inline(ctx, 0x8000873Cu)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[1], true, &result)) ctx->fpr[1] = dolrecomp_f64_from_bits(result); }

label_80008740:
    ctx->pc = 0x80008740u;
    // 80008740: stfd     f0, 40(r1)
    if (!ppc_fp_available_inline(ctx, 0x80008740u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_80008744:
    ctx->pc = 0x80008744u;
    // 80008744: li      r30, 2
    ctx->gpr[30] = (u32)(s32)(2);

label_80008748:
    ctx->pc = 0x80008748u;
    // 80008748: addi    r31, r10, 12
    ctx->gpr[31] = ctx->gpr[10] + (u32)(s32)(12);

label_8000874C:
    ctx->pc = 0x8000874Cu;
    // 8000874C: lwz     r26, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        ctx->gpr[26] = mem_read32(ctx, ea);
    }

label_80008750:
    ctx->pc = 0x80008750u;
    // 80008750: addi    r12, r10, 20
    ctx->gpr[12] = ctx->gpr[10] + (u32)(s32)(20);

label_80008754:
    ctx->pc = 0x80008754u;
    // 80008754: stfd     f1, 24(r1)
    if (!ppc_fp_available_inline(ctx, 0x80008754u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[1]));
    }

label_80008758:
    ctx->pc = 0x80008758u;
    // 80008758: rlwinm r26, r26, 0, 20, 31
    {
        ctx->gpr[26] = dolrecomp_rotl32(ctx->gpr[26], 0u) & 0x00000FFFu;
    }

label_8000875C:
    ctx->pc = 0x8000875Cu;
    // 8000875C: addi    r10, r10, 28
    ctx->gpr[10] = ctx->gpr[10] + (u32)(s32)(28);

label_80008760:
    ctx->pc = 0x80008760u;
    // 80008760: lwz     r25, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[25] = mem_read32(ctx, ea);
    }

label_80008764:
    ctx->pc = 0x80008764u;
    // 80008764: sth     r5, 10(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(10);
        mem_write16(ctx, ea, (u16)ctx->gpr[5]);
    }

label_80008768:
    ctx->pc = 0x80008768u;
    // 80008768: rlwimi r26, r25, 12, 8, 19
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[25], 12u);
        ctx->gpr[26] = (ctx->gpr[26] & ~0x00FFF000u) | (rot & 0x00FFF000u);
    }

label_8000876C:
    ctx->pc = 0x8000876Cu;
    // 8000876C: stw     r26, 4(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[26]);
    }

label_80008770:
    ctx->pc = 0x80008770u;
    // 80008770: stw     r7, -8624(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-8624);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_80008774:
    ctx->pc = 0x80008774u;
    // 80008774: sth     r3, -8464(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-8464);
        mem_write16(ctx, ea, (u16)ctx->gpr[3]);
    }

label_80008778:
    ctx->pc = 0x80008778u;
    // 80008778: sth     r27, -8462(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-8462);
        mem_write16(ctx, ea, (u16)ctx->gpr[27]);
    }

label_8000877C:
    ctx->pc = 0x8000877Cu;
    // 8000877C: stw     r28, 8(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_80008780:
    ctx->pc = 0x80008780u;
    // 80008780: stw     r24, 12(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[24]);
    }

label_80008784:
    ctx->pc = 0x80008784u;
    // 80008784: stw     r29, 16(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_80008788:
    ctx->pc = 0x80008788u;
    // 80008788: stw     r30, 20(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_8000878C:
    ctx->pc = 0x8000878Cu;
    // 8000878C: stw     r31, 24(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80008790:
    ctx->pc = 0x80008790u;
    // 80008790: stw     r30, 28(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80008794:
    ctx->pc = 0x80008794u;
    // 80008794: stw     r12, 32(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(32);
        mem_write32(ctx, ea, (u32)ctx->gpr[12]);
    }

label_80008798:
    ctx->pc = 0x80008798u;
    // 80008798: stw     r11, 36(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[11]);
    }

label_8000879C:
    ctx->pc = 0x8000879Cu;
    // 8000879C: stw     r10, 40(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_800087A0:
    ctx->pc = 0x800087A0u;
    // 800087A0: stw     r11, 44(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[11]);
    }

label_800087A4:
    ctx->pc = 0x800087A4u;
    // 800087A4: addi    r4, r4, 48
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(48);

label_800087A8:
    ctx->pc = 0x800087A8u;
    // 800087A8: stw     r0, -8592(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-8592);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800087AC:
    ctx->pc = 0x800087ACu;
    // 800087AC: stw     r0, -8572(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-8572);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800087B0:
    ctx->pc = 0x800087B0u;
    // 800087B0: lwz     r0, -8524(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-8524);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800087B4:
    ctx->pc = 0x800087B4u;
    // 800087B4: sth     r8, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write16(ctx, ea, (u16)ctx->gpr[8]);
    }

label_800087B8:
    ctx->pc = 0x800087B8u;
    // 800087B8: rlwinm r0, r0, 16, 16, 30
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 16u) & 0x0000FFFEu;
    }

label_800087BC:
    ctx->pc = 0x800087BCu;
    // 800087BC: add   r5, r0, r9
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[9];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

label_800087C0:
    ctx->pc = 0x800087C0u;
    // 800087C0: lwz     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800087C4:
    ctx->pc = 0x800087C4u;
    // 800087C4: add   r3, r3, r5
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800087C8:
    ctx->pc = 0x800087C8u;
    // 800087C8: sth     r5, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write16(ctx, ea, (u16)ctx->gpr[5]);
    }

label_800087CC:
    ctx->pc = 0x800087CCu;
    // 800087CC: sth     r3, 14(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(14);
        mem_write16(ctx, ea, (u16)ctx->gpr[3]);
    }

label_800087D0:
    ctx->pc = 0x800087D0u;
    // 800087D0: lwz     r3, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800087D4:
    ctx->pc = 0x800087D4u;
    // 800087D4: stw     r3, -8604(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-8604);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800087D8:
    ctx->pc = 0x800087D8u;
    // 800087D8: stw     r0, -8584(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-8584);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800087DC:
    ctx->pc = 0x800087DCu;
    // 800087DC: stw     r0, -8564(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-8564);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800087E0:
    ctx->pc = 0x800087E0u;
    ctx->downcount -= 14;
    // 800087E0: or   r3, r4, r4
    {
        ctx->gpr[3] = ctx->gpr[4] | ctx->gpr[4];
    }

label_800087E4:
    ctx->pc = 0x800087E4u;
    // 800087E4: lmw     r24, 48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        for (u32 r = 24; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_800087E8:
    ctx->pc = 0x800087E8u;
    // 800087E8: addi    r1, r1, 80
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(80);

label_800087EC:
    ctx->pc = 0x800087ECu;
    // 800087EC: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_800087F0:
    ctx->pc = 0x800087F0u;
    ctx->downcount -= 4;
    // 800087F0: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_800087F4:
    ctx->pc = 0x800087F4u;
    // 800087F4: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_800087F8:
    ctx->pc = 0x800087F8u;
    // 800087F8: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800087FC:
    ctx->pc = 0x800087FCu;
    // 800087FC: bl      0x80007BCC
    {
            ctx->lr = 0x80008800u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80007BCCu;
                return;
            }
            goto label_80007BCC;
    }

label_80008800:
    ctx->pc = 0x80008800u;
    ctx->downcount -= 1;
    // 80008800: bl      0x80007490
    {
            ctx->lr = 0x80008804u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80007490u;
                return;
            }
            goto label_80007490;
    }

label_80008804:
    ctx->pc = 0x80008804u;
    ctx->downcount -= 2;
    // 80008804: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80008808:
    ctx->pc = 0x80008808u;
    // 80008808: bl      0x8010C76C
    {
            ctx->lr = 0x8000880Cu;
            ctx->pc = 0x8010C76Cu;
            return;
    }

label_8000880C:
    ctx->pc = 0x8000880Cu;
    ctx->downcount -= 11;
    // 8000880C: lis     r3, -32715
    ctx->gpr[3] = ((u32)(s32)(-32715) << 16);

label_80008810:
    ctx->pc = 0x80008810u;
    // 80008810: lis     r6, -32696
    ctx->gpr[6] = ((u32)(s32)(-32696) << 16);

label_80008814:
    ctx->pc = 0x80008814u;
    // 80008814: addi    r4, r3, 13984
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(13984);

label_80008818:
    ctx->pc = 0x80008818u;
    // 80008818: lis     r5, 4
    ctx->gpr[5] = ((u32)(s32)(4) << 16);

label_8000881C:
    ctx->pc = 0x8000881Cu;
    // 8000881C: lwz     r7, 8(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(8);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_80008820:
    ctx->pc = 0x80008820u;
    // 80008820: addi    r3, r6, 6160
    ctx->gpr[3] = ctx->gpr[6] + (u32)(s32)(6160);

label_80008824:
    ctx->pc = 0x80008824u;
    // 80008824: lwz     r8, 12(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(12);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_80008828:
    ctx->pc = 0x80008828u;
    // 80008828: addi    r4, r5, 6496
    ctx->gpr[4] = ctx->gpr[5] + (u32)(s32)(6496);

label_8000882C:
    ctx->pc = 0x8000882Cu;
    // 8000882C: li      r5, 22050
    ctx->gpr[5] = (u32)(s32)(22050);

label_80008830:
    ctx->pc = 0x80008830u;
    // 80008830: li      r6, 10
    ctx->gpr[6] = (u32)(s32)(10);

label_80008834:
    ctx->pc = 0x80008834u;
    // 80008834: bl      0x80109B30
    {
            ctx->lr = 0x80008838u;
            ctx->pc = 0x80109B30u;
            return;
    }

label_80008838:
    ctx->pc = 0x80008838u;
    ctx->downcount -= 5;
    // 80008838: li      r3, 20
    ctx->gpr[3] = (u32)(s32)(20);

label_8000883C:
    ctx->pc = 0x8000883Cu;
    // 8000883C: li      r4, 7552
    ctx->gpr[4] = (u32)(s32)(7552);

label_80008840:
    ctx->pc = 0x80008840u;
    // 80008840: li      r5, 200
    ctx->gpr[5] = (u32)(s32)(200);

label_80008844:
    ctx->pc = 0x80008844u;
    // 80008844: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_80008848:
    ctx->pc = 0x80008848u;
    // 80008848: bl      0x80109DAC
    {
            ctx->lr = 0x8000884Cu;
            ctx->pc = 0x80109DACu;
            return;
    }

label_8000884C:
    ctx->pc = 0x8000884Cu;
    ctx->downcount -= 3;
    // 8000884C: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80008850:
    ctx->pc = 0x80008850u;
    // 80008850: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80008854:
    ctx->pc = 0x80008854u;
    // 80008854: bl      0x8010A440
    {
            ctx->lr = 0x80008858u;
            ctx->pc = 0x8010A440u;
            return;
    }

label_80008858:
    ctx->pc = 0x80008858u;
    ctx->downcount -= 1;
    // 80008858: bl      0x8010F4B8
    {
            ctx->lr = 0x8000885Cu;
            ctx->pc = 0x8010F4B8u;
            return;
    }

label_8000885C:
    ctx->pc = 0x8000885Cu;
    ctx->downcount -= 1;
    // 8000885C: bl      0x8010F474
    {
            ctx->lr = 0x80008860u;
            ctx->pc = 0x8010F474u;
            return;
    }

label_80008860:
    ctx->pc = 0x80008860u;
    ctx->downcount -= 5;
    // 80008860: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_80008864:
    ctx->pc = 0x80008864u;
    // 80008864: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_80008868:
    ctx->pc = 0x80008868u;
    // 80008868: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_8000886C:
    ctx->pc = 0x8000886Cu;
    // 8000886C: addi    r3, r3, 29040
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(29040);

label_80008870:
    ctx->pc = 0x80008870u;
    // 80008870: bl      0x8010C8EC
    {
            ctx->lr = 0x80008874u;
            ctx->pc = 0x8010C8ECu;
            return;
    }

label_80008874:
    ctx->pc = 0x80008874u;
    ctx->downcount -= 4;
    // 80008874: lis     r3, -32696
    ctx->gpr[3] = ((u32)(s32)(-32696) << 16);

label_80008878:
    ctx->pc = 0x80008878u;
    // 80008878: addi    r0, r3, 23104
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(23104);

label_8000887C:
    ctx->pc = 0x8000887Cu;
    // 8000887C: stw     r0, -25788(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25788);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80008880:
    ctx->pc = 0x80008880u;
    // 80008880: bl      0x800CAEB8
    {
            ctx->lr = 0x80008884u;
            ctx->pc = 0x800CAEB8u;
            return;
    }

label_80008884:
    ctx->pc = 0x80008884u;
    ctx->downcount -= 5;
    // 80008884: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_80008888:
    ctx->pc = 0x80008888u;
    // 80008888: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_8000888C:
    ctx->pc = 0x8000888Cu;
    // 8000888C: addis   r3, r3, 10
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_80008890:
    ctx->pc = 0x80008890u;
    // 80008890: addi    r3, r3, -8632
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-8632);

label_80008894:
    ctx->pc = 0x80008894u;
    // 80008894: bl      0x8010C7EC
    {
            ctx->lr = 0x80008898u;
            ctx->pc = 0x8010C7ECu;
            return;
    }

label_80008898:
    ctx->pc = 0x80008898u;
    ctx->downcount -= 2;
    // 80008898: li      r3, 85
    ctx->gpr[3] = (u32)(s32)(85);

label_8000889C:
    ctx->pc = 0x8000889Cu;
    // 8000889C: bl      0x8010C7F0
    {
            ctx->lr = 0x800088A0u;
            ctx->pc = 0x8010C7F0u;
            return;
    }

label_800088A0:
    ctx->pc = 0x800088A0u;
    ctx->downcount -= 1;
    // 800088A0: bl      0x8010F474
    {
            ctx->lr = 0x800088A4u;
            ctx->pc = 0x8010F474u;
            return;
    }

label_800088A4:
    ctx->pc = 0x800088A4u;
    ctx->downcount -= 1;
    // 800088A4: bl      0x8010F4B0
    {
            ctx->lr = 0x800088A8u;
            ctx->pc = 0x8010F4B0u;
            return;
    }

label_800088A8:
    ctx->pc = 0x800088A8u;
    ctx->downcount -= 4;
    // 800088A8: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800088AC:
    ctx->pc = 0x800088ACu;
    // 800088AC: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800088B0:
    ctx->pc = 0x800088B0u;
    // 800088B0: addi    r3, r3, 29000
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(29000);

label_800088B4:
    ctx->pc = 0x800088B4u;
    // 800088B4: bl      0x8010CF84
    {
            ctx->lr = 0x800088B8u;
            ctx->pc = 0x8010CF84u;
            return;
    }

label_800088B8:
    ctx->pc = 0x800088B8u;
    ctx->downcount -= 3;
    // 800088B8: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800088BC:
    ctx->pc = 0x800088BCu;
    // 800088BC: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800088C0:
    ctx->pc = 0x800088C0u;
    // 800088C0: bl      0x800D68E0
    {
            ctx->lr = 0x800088C4u;
            ctx->pc = 0x800D68E0u;
            return;
    }

label_800088C4:
    ctx->pc = 0x800088C4u;
    ctx->downcount -= 1;
    // 800088C4: bl      0x800D694C
    {
            ctx->lr = 0x800088C8u;
            ctx->pc = 0x800D694Cu;
            return;
    }

label_800088C8:
    ctx->pc = 0x800088C8u;
    ctx->downcount -= 6;
    // 800088C8: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800088CC:
    ctx->pc = 0x800088CCu;
    // 800088CC: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800088D0:
    ctx->pc = 0x800088D0u;
    // 800088D0: addis   r3, r3, 1
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(1) << 16);

label_800088D4:
    ctx->pc = 0x800088D4u;
    // 800088D4: lbz     r3, -4029(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-4029);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_800088D8:
    ctx->pc = 0x800088D8u;
    // 800088D8: extsb r3, r3
    {
        ctx->gpr[3] = (u32)(s32)(s8)ctx->gpr[3];
    }

label_800088DC:
    ctx->pc = 0x800088DCu;
    // 800088DC: bl      0x8010A430
    {
            ctx->lr = 0x800088E0u;
            ctx->pc = 0x8010A430u;
            return;
    }

label_800088E0:
    ctx->pc = 0x800088E0u;
    ctx->downcount -= 1;
    // 800088E0: bl      0x80008BAC
    {
            ctx->lr = 0x800088E4u;
            goto label_80008BAC;
    }

label_800088E4:
    ctx->pc = 0x800088E4u;
    ctx->downcount -= 1;
    // 800088E4: bl      0x8000AAAC
    {
            ctx->lr = 0x800088E8u;
            ctx->pc = 0x8000AAACu;
            return;
    }

label_800088E8:
    ctx->pc = 0x800088E8u;
    ctx->downcount -= 5;
    // 800088E8: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800088EC:
    ctx->pc = 0x800088ECu;
    // 800088EC: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_800088F0:
    ctx->pc = 0x800088F0u;
    // 800088F0: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_800088F4:
    ctx->pc = 0x800088F4u;
    // 800088F4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_800088F8:
    ctx->pc = 0x800088F8u;
    ctx->downcount -= 14;
    // 800088F8: stwu     r1, -48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-48);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_800088FC:
    ctx->pc = 0x800088FCu;
    // 800088FC: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80008900:
    ctx->pc = 0x80008900u;
    // 80008900: stw     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80008904:
    ctx->pc = 0x80008904u;
    // 80008904: stfd     f31, 32(r1)
    if (!ppc_fp_available_inline(ctx, 0x80008904u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[31]));
    }

label_80008908:
    ctx->pc = 0x80008908u;
    // 80008908: psq_st   f31, 40(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x80008908u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        ppc_psq_store_inline(ctx, 31u, ea, false, 0u, false, 0x80008908u);
        if (ctx->exception) return;
    }

label_8000890C:
    ctx->pc = 0x8000890Cu;
    // 8000890C: stfd     f30, 16(r1)
    if (!ppc_fp_available_inline(ctx, 0x8000890Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[30]));
    }

label_80008910:
    ctx->pc = 0x80008910u;
    // 80008910: psq_st   f30, 24(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x80008910u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ppc_psq_store_inline(ctx, 30u, ea, false, 0u, false, 0x80008910u);
        if (ctx->exception) return;
    }

label_80008914:
    ctx->pc = 0x80008914u;
    // 80008914: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_80008918:
    ctx->pc = 0x80008918u;
    // 80008918: fmr    f30, f1
    if (!ppc_fp_available_inline(ctx, 0x80008918u)) return;
    ctx->fpr[30] = ctx->fpr[1];

label_8000891C:
    ctx->pc = 0x8000891Cu;
    // 8000891C: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_80008920:
    ctx->pc = 0x80008920u;
    // 80008920: fmr    f31, f2
    if (!ppc_fp_available_inline(ctx, 0x80008920u)) return;
    ctx->fpr[31] = ctx->fpr[2];

label_80008924:
    ctx->pc = 0x80008924u;
    // 80008924: lwz     r0, 29068(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(29068);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80008928:
    ctx->pc = 0x80008928u;
    // 80008928: rlwinm. r0, r0, 0, 31, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00000001u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_8000892C:
    ctx->pc = 0x8000892Cu;
    // 8000892C: bc    12, 2, 0x80008938
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80008938;
        }
    }

label_80008930:
    ctx->pc = 0x80008930u;
    ctx->downcount -= 2;
    // 80008930: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80008934:
    ctx->pc = 0x80008934u;
    // 80008934: b       0x80008940
    {
            goto label_80008940;
    }

label_80008938:
    ctx->pc = 0x80008938u;
    ctx->downcount -= 1;
    // 80008938: bl      0x8016874C
    {
            ctx->lr = 0x8000893Cu;
            ctx->pc = 0x8016874Cu;
            return;
    }

label_8000893C:
    ctx->pc = 0x8000893Cu;
    ctx->downcount -= 1;
    // 8000893C: rlwinm r4, r3, 0, 17, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00007FFFu;
    }

label_80008940:
    ctx->pc = 0x80008940u;
    ctx->downcount -= 37;
    // 80008940: lis     r3, 16760
    ctx->gpr[3] = ((u32)(s32)(16760) << 16);

label_80008944:
    ctx->pc = 0x80008944u;
    // 80008944: lis     r0, 17200
    ctx->gpr[0] = ((u32)(s32)(17200) << 16);

label_80008948:
    ctx->pc = 0x80008948u;
    // 80008948: rlwinm r4, r4, 0, 17, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0x00007FFFu;
    }

label_8000894C:
    ctx->pc = 0x8000894Cu;
    // 8000894C: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80008950:
    ctx->pc = 0x80008950u;
    // 80008950: addi    r0, r3, 29855
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(29855);

label_80008954:
    ctx->pc = 0x80008954u;
    // 80008954: lfd     f2, -32696(r2)
    if (!ppc_fp_available_inline(ctx, 0x80008954u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-32696);
        ctx->fpr[2] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80008958:
    ctx->pc = 0x80008958u;
    // 80008958: mulhw   r0, r0, r4
    {
        s64 product = (s64)(s32)ctx->gpr[0] * (s64)(s32)ctx->gpr[4];
        ctx->gpr[0] = (u32)(product >> 32);
    }

label_8000895C:
    ctx->pc = 0x8000895Cu;
    // 8000895C: fsubs   f0, f31, f30
    if (!ppc_fp_available_inline(ctx, 0x8000895Cu)) return;
    ppc_fsubs(ctx, 0, 31, 30);

label_80008960:
    ctx->pc = 0x80008960u;
    // 80008960: lfd     f3, -32704(r2)
    if (!ppc_fp_available_inline(ctx, 0x80008960u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-32704);
        ctx->fpr[3] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80008964:
    ctx->pc = 0x80008964u;
    // 80008964: srawi r0, r0, 8
    {
        u32 sh = 8u;
        u32 value = ctx->gpr[0];
        bool ca = false;
        if (sh == 0) {
            ctx->gpr[0] = value;
        } else if (sh > 31) {
            ctx->gpr[0] = (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            ca = (value & 0x80000000u) != 0;
        } else {
            ctx->gpr[0] = (u32)((s32)value >> sh);
            ca = (value & 0x80000000u) && ((value << (32u - sh)) != 0);
        }
        ctx->xer = (ctx->xer & ~0x20000000u) | (ca ? 0x20000000u : 0u);
    }

label_80008968:
    ctx->pc = 0x80008968u;
    // 80008968: rlwinm r3, r0, 1, 31, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[0], 1u) & 0x00000001u;
    }

label_8000896C:
    ctx->pc = 0x8000896Cu;
    // 8000896C: add   r0, r0, r3
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80008970:
    ctx->pc = 0x80008970u;
    // 80008970: mulli   r0, r0, 1001
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)1001);

label_80008974:
    ctx->pc = 0x80008974u;
    // 80008974: subf   r0, r0, r4
    {
        u32 a = ~ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_80008978:
    ctx->pc = 0x80008978u;
    // 80008978: xoris   r0, r0, 0x8000
    ctx->gpr[0] = ctx->gpr[0] ^ (0x8000u << 16);

label_8000897C:
    ctx->pc = 0x8000897Cu;
    // 8000897C: stw     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80008980:
    ctx->pc = 0x80008980u;
    // 80008980: lfd     f1, 8(r1)
    if (!ppc_fp_available_inline(ctx, 0x80008980u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80008984:
    ctx->pc = 0x80008984u;
    // 80008984: fsubs   f1, f1, f2
    if (!ppc_fp_available_inline(ctx, 0x80008984u)) return;
    ppc_fsubs(ctx, 1, 1, 2);

label_80008988:
    ctx->pc = 0x80008988u;
    // 80008988: fmuls   f0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x80008988u)) return;
    ppc_fmuls(ctx, 0, 1, 0);

label_8000898C:
    ctx->pc = 0x8000898Cu;
    // 8000898C: fmul   f0, f3, f0
    if (!ppc_fp_available_inline(ctx, 0x8000898Cu)) return;
    ppc_fmul(ctx, 0, 3, 0);

label_80008990:
    ctx->pc = 0x80008990u;
    // 80008990: frsp    f0, f0
    if (!ppc_fp_available_inline(ctx, 0x80008990u)) return;
    ppc_frsp(ctx, 0, 0);

label_80008994:
    ctx->pc = 0x80008994u;
    // 80008994: fadds   f1, f30, f0
    if (!ppc_fp_available_inline(ctx, 0x80008994u)) return;
    ppc_fadds(ctx, 1, 30, 0);

label_80008998:
    ctx->pc = 0x80008998u;
    // 80008998: psq_l   f31, 40(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x80008998u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        ppc_psq_load_inline(ctx, 31u, ea, false, 0u, false, 0x80008998u);
        if (ctx->exception) return;
    }

label_8000899C:
    ctx->pc = 0x8000899Cu;
    // 8000899C: lfd     f31, 32(r1)
    if (!ppc_fp_available_inline(ctx, 0x8000899Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        ctx->fpr[31] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800089A0:
    ctx->pc = 0x800089A0u;
    // 800089A0: psq_l   f30, 24(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x800089A0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ppc_psq_load_inline(ctx, 30u, ea, false, 0u, false, 0x800089A0u);
        if (ctx->exception) return;
    }

label_800089A4:
    ctx->pc = 0x800089A4u;
    // 800089A4: lwz     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800089A8:
    ctx->pc = 0x800089A8u;
    // 800089A8: lfd     f30, 16(r1)
    if (!ppc_fp_available_inline(ctx, 0x800089A8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->fpr[30] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800089AC:
    ctx->pc = 0x800089ACu;
    // 800089AC: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_800089B0:
    ctx->pc = 0x800089B0u;
    // 800089B0: addi    r1, r1, 48
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(48);

label_800089B4:
    ctx->pc = 0x800089B4u;
    // 800089B4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_800089B8:
    ctx->pc = 0x800089B8u;
    ctx->downcount -= 11;
    // 800089B8: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_800089BC:
    ctx->pc = 0x800089BCu;
    // 800089BC: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_800089C0:
    ctx->pc = 0x800089C0u;
    // 800089C0: stw     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800089C4:
    ctx->pc = 0x800089C4u;
    // 800089C4: stfd     f31, 16(r1)
    if (!ppc_fp_available_inline(ctx, 0x800089C4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[31]));
    }

label_800089C8:
    ctx->pc = 0x800089C8u;
    // 800089C8: psq_st   f31, 24(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x800089C8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ppc_psq_store_inline(ctx, 31u, ea, false, 0u, false, 0x800089C8u);
        if (ctx->exception) return;
    }

label_800089CC:
    ctx->pc = 0x800089CCu;
    // 800089CC: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800089D0:
    ctx->pc = 0x800089D0u;
    // 800089D0: fmr    f31, f1
    if (!ppc_fp_available_inline(ctx, 0x800089D0u)) return;
    ctx->fpr[31] = ctx->fpr[1];

label_800089D4:
    ctx->pc = 0x800089D4u;
    // 800089D4: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800089D8:
    ctx->pc = 0x800089D8u;
    // 800089D8: lwz     r0, 29068(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(29068);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800089DC:
    ctx->pc = 0x800089DCu;
    // 800089DC: rlwinm. r0, r0, 0, 31, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00000001u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_800089E0:
    ctx->pc = 0x800089E0u;
    // 800089E0: bc    12, 2, 0x800089EC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800089EC;
        }
    }

label_800089E4:
    ctx->pc = 0x800089E4u;
    ctx->downcount -= 2;
    // 800089E4: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800089E8:
    ctx->pc = 0x800089E8u;
    // 800089E8: b       0x800089F4
    {
            goto label_800089F4;
    }

label_800089EC:
    ctx->pc = 0x800089ECu;
    ctx->downcount -= 1;
    // 800089EC: bl      0x8016874C
    {
            ctx->lr = 0x800089F0u;
            ctx->pc = 0x8016874Cu;
            return;
    }

label_800089F0:
    ctx->pc = 0x800089F0u;
    ctx->downcount -= 1;
    // 800089F0: rlwinm r4, r3, 0, 17, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00007FFFu;
    }

label_800089F4:
    ctx->pc = 0x800089F4u;
    ctx->downcount -= 33;
    // 800089F4: lis     r3, 16760
    ctx->gpr[3] = ((u32)(s32)(16760) << 16);

label_800089F8:
    ctx->pc = 0x800089F8u;
    // 800089F8: lis     r0, 17200
    ctx->gpr[0] = ((u32)(s32)(17200) << 16);

label_800089FC:
    ctx->pc = 0x800089FCu;
    // 800089FC: rlwinm r4, r4, 0, 17, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0x00007FFFu;
    }

label_80008A00:
    ctx->pc = 0x80008A00u;
    // 80008A00: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80008A04:
    ctx->pc = 0x80008A04u;
    // 80008A04: addi    r0, r3, 29855
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(29855);

label_80008A08:
    ctx->pc = 0x80008A08u;
    // 80008A08: lfd     f1, -32696(r2)
    if (!ppc_fp_available_inline(ctx, 0x80008A08u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-32696);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80008A0C:
    ctx->pc = 0x80008A0Cu;
    // 80008A0C: mulhw   r0, r0, r4
    {
        s64 product = (s64)(s32)ctx->gpr[0] * (s64)(s32)ctx->gpr[4];
        ctx->gpr[0] = (u32)(product >> 32);
    }

label_80008A10:
    ctx->pc = 0x80008A10u;
    // 80008A10: lfd     f2, -32704(r2)
    if (!ppc_fp_available_inline(ctx, 0x80008A10u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-32704);
        ctx->fpr[2] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80008A14:
    ctx->pc = 0x80008A14u;
    // 80008A14: srawi r0, r0, 8
    {
        u32 sh = 8u;
        u32 value = ctx->gpr[0];
        bool ca = false;
        if (sh == 0) {
            ctx->gpr[0] = value;
        } else if (sh > 31) {
            ctx->gpr[0] = (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            ca = (value & 0x80000000u) != 0;
        } else {
            ctx->gpr[0] = (u32)((s32)value >> sh);
            ca = (value & 0x80000000u) && ((value << (32u - sh)) != 0);
        }
        ctx->xer = (ctx->xer & ~0x20000000u) | (ca ? 0x20000000u : 0u);
    }

label_80008A18:
    ctx->pc = 0x80008A18u;
    // 80008A18: rlwinm r3, r0, 1, 31, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[0], 1u) & 0x00000001u;
    }

label_80008A1C:
    ctx->pc = 0x80008A1Cu;
    // 80008A1C: add   r0, r0, r3
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80008A20:
    ctx->pc = 0x80008A20u;
    // 80008A20: mulli   r0, r0, 1001
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)1001);

label_80008A24:
    ctx->pc = 0x80008A24u;
    // 80008A24: subf   r0, r0, r4
    {
        u32 a = ~ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_80008A28:
    ctx->pc = 0x80008A28u;
    // 80008A28: xoris   r0, r0, 0x8000
    ctx->gpr[0] = ctx->gpr[0] ^ (0x8000u << 16);

label_80008A2C:
    ctx->pc = 0x80008A2Cu;
    // 80008A2C: stw     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80008A30:
    ctx->pc = 0x80008A30u;
    // 80008A30: lfd     f0, 8(r1)
    if (!ppc_fp_available_inline(ctx, 0x80008A30u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80008A34:
    ctx->pc = 0x80008A34u;
    // 80008A34: fsubs   f0, f0, f1
    if (!ppc_fp_available_inline(ctx, 0x80008A34u)) return;
    ppc_fsubs(ctx, 0, 0, 1);

label_80008A38:
    ctx->pc = 0x80008A38u;
    // 80008A38: fmuls   f0, f0, f31
    if (!ppc_fp_available_inline(ctx, 0x80008A38u)) return;
    ppc_fmuls(ctx, 0, 0, 31);

label_80008A3C:
    ctx->pc = 0x80008A3Cu;
    // 80008A3C: fmul   f1, f2, f0
    if (!ppc_fp_available_inline(ctx, 0x80008A3Cu)) return;
    ppc_fmul(ctx, 1, 2, 0);

label_80008A40:
    ctx->pc = 0x80008A40u;
    // 80008A40: frsp    f1, f1
    if (!ppc_fp_available_inline(ctx, 0x80008A40u)) return;
    ppc_frsp(ctx, 1, 1);

label_80008A44:
    ctx->pc = 0x80008A44u;
    // 80008A44: psq_l   f31, 24(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x80008A44u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ppc_psq_load_inline(ctx, 31u, ea, false, 0u, false, 0x80008A44u);
        if (ctx->exception) return;
    }

label_80008A48:
    ctx->pc = 0x80008A48u;
    // 80008A48: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80008A4C:
    ctx->pc = 0x80008A4Cu;
    // 80008A4C: lfd     f31, 16(r1)
    if (!ppc_fp_available_inline(ctx, 0x80008A4Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->fpr[31] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80008A50:
    ctx->pc = 0x80008A50u;
    // 80008A50: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80008A54:
    ctx->pc = 0x80008A54u;
    // 80008A54: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_80008A58:
    ctx->pc = 0x80008A58u;
    // 80008A58: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80008A5C:
    ctx->pc = 0x80008A5Cu;
    ctx->downcount -= 11;
    // 80008A5C: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80008A60:
    ctx->pc = 0x80008A60u;
    // 80008A60: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80008A64:
    ctx->pc = 0x80008A64u;
    // 80008A64: lis     r5, -32711
    ctx->gpr[5] = ((u32)(s32)(-32711) << 16);

label_80008A68:
    ctx->pc = 0x80008A68u;
    // 80008A68: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80008A6C:
    ctx->pc = 0x80008A6Cu;
    // 80008A6C: stw     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80008A70:
    ctx->pc = 0x80008A70u;
    // 80008A70: stw     r30, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80008A74:
    ctx->pc = 0x80008A74u;
    // 80008A74: or   r30, r3, r3
    {
        ctx->gpr[30] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80008A78:
    ctx->pc = 0x80008A78u;
    // 80008A78: addi    r3, r5, -9376
    ctx->gpr[3] = ctx->gpr[5] + (u32)(s32)(-9376);

label_80008A7C:
    ctx->pc = 0x80008A7Cu;
    // 80008A7C: lwz     r0, 29068(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(29068);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80008A80:
    ctx->pc = 0x80008A80u;
    // 80008A80: rlwinm. r0, r0, 0, 31, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00000001u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80008A84:
    ctx->pc = 0x80008A84u;
    // 80008A84: bc    12, 2, 0x80008A90
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80008A90;
        }
    }

label_80008A88:
    ctx->pc = 0x80008A88u;
    ctx->downcount -= 2;
    // 80008A88: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80008A8C:
    ctx->pc = 0x80008A8Cu;
    // 80008A8C: b       0x80008AD8
    {
            goto label_80008AD8;
    }

label_80008A90:
    ctx->pc = 0x80008A90u;
    ctx->downcount -= 1;
    // 80008A90: bc    12, 2, 0x80008A9C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80008A9C;
        }
    }

label_80008A94:
    ctx->pc = 0x80008A94u;
    ctx->downcount -= 2;
    // 80008A94: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80008A98:
    ctx->pc = 0x80008A98u;
    // 80008A98: b       0x80008AD4
    {
            goto label_80008AD4;
    }

label_80008A9C:
    ctx->pc = 0x80008A9Cu;
    ctx->downcount -= 2;
    // 80008A9C: subf.   r31, r30, r4
    {
        u32 a = ~ctx->gpr[30];
        u32 b = ctx->gpr[4];
        u32 res = a + b + 1u;
        ctx->gpr[31] = res;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[31];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80008AA0:
    ctx->pc = 0x80008AA0u;
    // 80008AA0: bc    4, 2, 0x80008AAC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80008AAC;
        }
    }

label_80008AA4:
    ctx->pc = 0x80008AA4u;
    ctx->downcount -= 2;
    // 80008AA4: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80008AA8:
    ctx->pc = 0x80008AA8u;
    // 80008AA8: b       0x80008AD4
    {
            goto label_80008AD4;
    }

label_80008AAC:
    ctx->pc = 0x80008AACu;
    ctx->downcount -= 2;
    // 80008AAC: cmpwi   r0, 0
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(0);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80008AB0:
    ctx->pc = 0x80008AB0u;
    // 80008AB0: bc    12, 2, 0x80008ABC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80008ABC;
        }
    }

label_80008AB4:
    ctx->pc = 0x80008AB4u;
    ctx->downcount -= 2;
    // 80008AB4: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80008AB8:
    ctx->pc = 0x80008AB8u;
    // 80008AB8: b       0x80008AC4
    {
            goto label_80008AC4;
    }

label_80008ABC:
    ctx->pc = 0x80008ABCu;
    ctx->downcount -= 1;
    // 80008ABC: bl      0x8016874C
    {
            ctx->lr = 0x80008AC0u;
            ctx->pc = 0x8016874Cu;
            return;
    }

label_80008AC0:
    ctx->pc = 0x80008AC0u;
    ctx->downcount -= 1;
    // 80008AC0: rlwinm r0, r3, 0, 17, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00007FFFu;
    }

label_80008AC4:
    ctx->pc = 0x80008AC4u;
    ctx->downcount -= 47;
    // 80008AC4: rlwinm r3, r0, 0, 17, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00007FFFu;
    }

label_80008AC8:
    ctx->pc = 0x80008AC8u;
    // 80008AC8: divw   r0, r3, r31
    {
        s32 dividend = (s32)ctx->gpr[3];
        s32 divisor = (s32)ctx->gpr[31];
        bool ov = divisor == 0 || ((u32)dividend == 0x80000000u && divisor == -1);
        ctx->gpr[0] = ov ? ((dividend < 0) ? 0xFFFFFFFFu : 0u) : (u32)(dividend / divisor);
    }

label_80008ACC:
    ctx->pc = 0x80008ACCu;
    // 80008ACC: mullw   r0, r0, r31
    {
        s64 product = (s64)(s32)ctx->gpr[0] * (s64)(s32)ctx->gpr[31];
        ctx->gpr[0] = (u32)product;
    }

label_80008AD0:
    ctx->pc = 0x80008AD0u;
    // 80008AD0: subf   r0, r0, r3
    {
        u32 a = ~ctx->gpr[0];
        u32 b = ctx->gpr[3];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_80008AD4:
    ctx->pc = 0x80008AD4u;
    ctx->downcount -= 1;
    // 80008AD4: add   r3, r30, r0
    {
        u32 a = ctx->gpr[30];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_80008AD8:
    ctx->pc = 0x80008AD8u;
    ctx->downcount -= 7;
    // 80008AD8: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80008ADC:
    ctx->pc = 0x80008ADCu;
    // 80008ADC: lwz     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80008AE0:
    ctx->pc = 0x80008AE0u;
    // 80008AE0: lwz     r30, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_80008AE4:
    ctx->pc = 0x80008AE4u;
    // 80008AE4: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80008AE8:
    ctx->pc = 0x80008AE8u;
    // 80008AE8: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_80008AEC:
    ctx->pc = 0x80008AECu;
    // 80008AEC: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80008AF0:
    ctx->pc = 0x80008AF0u;
    ctx->downcount -= 10;
    // 80008AF0: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80008AF4:
    ctx->pc = 0x80008AF4u;
    // 80008AF4: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80008AF8:
    ctx->pc = 0x80008AF8u;
    // 80008AF8: lis     r4, -32711
    ctx->gpr[4] = ((u32)(s32)(-32711) << 16);

label_80008AFC:
    ctx->pc = 0x80008AFCu;
    // 80008AFC: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80008B00:
    ctx->pc = 0x80008B00u;
    // 80008B00: stw     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80008B04:
    ctx->pc = 0x80008B04u;
    // 80008B04: or   r31, r3, r3
    {
        ctx->gpr[31] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80008B08:
    ctx->pc = 0x80008B08u;
    // 80008B08: addi    r3, r4, -9376
    ctx->gpr[3] = ctx->gpr[4] + (u32)(s32)(-9376);

label_80008B0C:
    ctx->pc = 0x80008B0Cu;
    // 80008B0C: lwz     r0, 29068(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(29068);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80008B10:
    ctx->pc = 0x80008B10u;
    // 80008B10: rlwinm. r0, r0, 0, 31, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00000001u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80008B14:
    ctx->pc = 0x80008B14u;
    // 80008B14: bc    12, 2, 0x80008B20
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80008B20;
        }
    }

label_80008B18:
    ctx->pc = 0x80008B18u;
    ctx->downcount -= 2;
    // 80008B18: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80008B1C:
    ctx->pc = 0x80008B1Cu;
    // 80008B1C: b       0x80008B58
    {
            goto label_80008B58;
    }

label_80008B20:
    ctx->pc = 0x80008B20u;
    ctx->downcount -= 2;
    // 80008B20: cmpwi   r31, 0
    {
        s32 val_a = (s32)(ctx->gpr[31]);
        s32 val_b = (s32)(0);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80008B24:
    ctx->pc = 0x80008B24u;
    // 80008B24: bc    4, 2, 0x80008B30
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80008B30;
        }
    }

label_80008B28:
    ctx->pc = 0x80008B28u;
    ctx->downcount -= 2;
    // 80008B28: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80008B2C:
    ctx->pc = 0x80008B2Cu;
    // 80008B2C: b       0x80008B58
    {
            goto label_80008B58;
    }

label_80008B30:
    ctx->pc = 0x80008B30u;
    ctx->downcount -= 2;
    // 80008B30: cmpwi   r0, 0
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(0);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80008B34:
    ctx->pc = 0x80008B34u;
    // 80008B34: bc    12, 2, 0x80008B40
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80008B40;
        }
    }

label_80008B38:
    ctx->pc = 0x80008B38u;
    ctx->downcount -= 2;
    // 80008B38: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80008B3C:
    ctx->pc = 0x80008B3Cu;
    // 80008B3C: b       0x80008B48
    {
            goto label_80008B48;
    }

label_80008B40:
    ctx->pc = 0x80008B40u;
    ctx->downcount -= 1;
    // 80008B40: bl      0x8016874C
    {
            ctx->lr = 0x80008B44u;
            ctx->pc = 0x8016874Cu;
            return;
    }

label_80008B44:
    ctx->pc = 0x80008B44u;
    ctx->downcount -= 1;
    // 80008B44: rlwinm r0, r3, 0, 17, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00007FFFu;
    }

label_80008B48:
    ctx->pc = 0x80008B48u;
    ctx->downcount -= 47;
    // 80008B48: rlwinm r3, r0, 0, 17, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00007FFFu;
    }

label_80008B4C:
    ctx->pc = 0x80008B4Cu;
    // 80008B4C: divw   r0, r3, r31
    {
        s32 dividend = (s32)ctx->gpr[3];
        s32 divisor = (s32)ctx->gpr[31];
        bool ov = divisor == 0 || ((u32)dividend == 0x80000000u && divisor == -1);
        ctx->gpr[0] = ov ? ((dividend < 0) ? 0xFFFFFFFFu : 0u) : (u32)(dividend / divisor);
    }

label_80008B50:
    ctx->pc = 0x80008B50u;
    // 80008B50: mullw   r0, r0, r31
    {
        s64 product = (s64)(s32)ctx->gpr[0] * (s64)(s32)ctx->gpr[31];
        ctx->gpr[0] = (u32)product;
    }

label_80008B54:
    ctx->pc = 0x80008B54u;
    // 80008B54: subf   r3, r0, r3
    {
        u32 a = ~ctx->gpr[0];
        u32 b = ctx->gpr[3];
        u32 res = a + b + 1u;
        ctx->gpr[3] = res;
    }

label_80008B58:
    ctx->pc = 0x80008B58u;
    ctx->downcount -= 6;
    // 80008B58: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80008B5C:
    ctx->pc = 0x80008B5Cu;
    // 80008B5C: lwz     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80008B60:
    ctx->pc = 0x80008B60u;
    // 80008B60: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80008B64:
    ctx->pc = 0x80008B64u;
    // 80008B64: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_80008B68:
    ctx->pc = 0x80008B68u;
    // 80008B68: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80008B6C:
    ctx->pc = 0x80008B6Cu;
    ctx->downcount -= 8;
    // 80008B6C: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80008B70:
    ctx->pc = 0x80008B70u;
    // 80008B70: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80008B74:
    ctx->pc = 0x80008B74u;
    // 80008B74: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_80008B78:
    ctx->pc = 0x80008B78u;
    // 80008B78: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80008B7C:
    ctx->pc = 0x80008B7Cu;
    // 80008B7C: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_80008B80:
    ctx->pc = 0x80008B80u;
    // 80008B80: lwz     r0, 29068(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(29068);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80008B84:
    ctx->pc = 0x80008B84u;
    // 80008B84: rlwinm. r0, r0, 0, 31, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00000001u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80008B88:
    ctx->pc = 0x80008B88u;
    // 80008B88: bc    12, 2, 0x80008B94
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80008B94;
        }
    }

label_80008B8C:
    ctx->pc = 0x80008B8Cu;
    ctx->downcount -= 2;
    // 80008B8C: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80008B90:
    ctx->pc = 0x80008B90u;
    // 80008B90: b       0x80008B9C
    {
            goto label_80008B9C;
    }

label_80008B94:
    ctx->pc = 0x80008B94u;
    ctx->downcount -= 1;
    // 80008B94: bl      0x8016874C
    {
            ctx->lr = 0x80008B98u;
            ctx->pc = 0x8016874Cu;
            return;
    }

label_80008B98:
    ctx->pc = 0x80008B98u;
    ctx->downcount -= 1;
    // 80008B98: rlwinm r3, r3, 0, 17, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00007FFFu;
    }

label_80008B9C:
    ctx->pc = 0x80008B9Cu;
    ctx->downcount -= 5;
    // 80008B9C: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80008BA0:
    ctx->pc = 0x80008BA0u;
    // 80008BA0: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80008BA4:
    ctx->pc = 0x80008BA4u;
    // 80008BA4: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_80008BA8:
    ctx->pc = 0x80008BA8u;
    // 80008BA8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80008BAC:
    ctx->pc = 0x80008BACu;
    ctx->downcount -= 5;
    // 80008BAC: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80008BB0:
    ctx->pc = 0x80008BB0u;
    // 80008BB0: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80008BB4:
    ctx->pc = 0x80008BB4u;
    // 80008BB4: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80008BB8:
    ctx->pc = 0x80008BB8u;
    // 80008BB8: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80008BBC:
    ctx->pc = 0x80008BBCu;
    // 80008BBC: bl      0x80168744
    {
            ctx->lr = 0x80008BC0u;
            ctx->pc = 0x80168744u;
            return;
    }

label_80008BC0:
    ctx->pc = 0x80008BC0u;
    ctx->downcount -= 5;
    // 80008BC0: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80008BC4:
    ctx->pc = 0x80008BC4u;
    // 80008BC4: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80008BC8:
    ctx->pc = 0x80008BC8u;
    // 80008BC8: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_80008BCC:
    ctx->pc = 0x80008BCCu;
    // 80008BCC: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80008BD0:
    ctx->pc = 0x80008BD0u;
    ctx->downcount -= 5;
    // 80008BD0: lwz     r4, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80008BD4:
    ctx->pc = 0x80008BD4u;
    // 80008BD4: lbz     r3, 1132(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1132);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80008BD8:
    ctx->pc = 0x80008BD8u;
    // 80008BD8: addi    r0, r3, -1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-1);

label_80008BDC:
    ctx->pc = 0x80008BDCu;
    // 80008BDC: stb     r0, 1132(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1132);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80008BE0:
    ctx->pc = 0x80008BE0u;
    // 80008BE0: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80008BE4:
    ctx->pc = 0x80008BE4u;
    ctx->downcount -= 5;
    // 80008BE4: lwz     r4, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80008BE8:
    ctx->pc = 0x80008BE8u;
    // 80008BE8: lbz     r3, 1132(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1132);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80008BEC:
    ctx->pc = 0x80008BECu;
    // 80008BEC: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_80008BF0:
    ctx->pc = 0x80008BF0u;
    // 80008BF0: stb     r0, 1132(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1132);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80008BF4:
    ctx->pc = 0x80008BF4u;
    // 80008BF4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80008BF8:
    ctx->pc = 0x80008BF8u;
    ctx->downcount -= 3;
    // 80008BF8: lwz     r3, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80008BFC:
    ctx->pc = 0x80008BFCu;
    // 80008BFC: addi    r3, r3, 840
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(840);

label_80008C00:
    ctx->pc = 0x80008C00u;
    // 80008C00: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80008C04:
    ctx->pc = 0x80008C04u;
    ctx->downcount -= 6;
    // 80008C04: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80008C08:
    ctx->pc = 0x80008C08u;
    // 80008C08: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80008C0C:
    ctx->pc = 0x80008C0Cu;
    // 80008C0C: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80008C10:
    ctx->pc = 0x80008C10u;
    // 80008C10: stw     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80008C14:
    ctx->pc = 0x80008C14u;
    // 80008C14: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80008C18:
    ctx->pc = 0x80008C18u;
    // 80008C18: bl      0x80151F28
    {
            ctx->lr = 0x80008C1Cu;
            ctx->pc = 0x80151F28u;
            return;
    }

label_80008C1C:
    ctx->pc = 0x80008C1Cu;
    ctx->downcount -= 2;
    // 80008C1C: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80008C20:
    ctx->pc = 0x80008C20u;
    // 80008C20: bl      0x80151F28
    {
            ctx->lr = 0x80008C24u;
            ctx->pc = 0x80151F28u;
            return;
    }

label_80008C24:
    ctx->pc = 0x80008C24u;
    ctx->downcount -= 21;
    // 80008C24: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_80008C28:
    ctx->pc = 0x80008C28u;
    // 80008C28: lwz     r5, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80008C2C:
    ctx->pc = 0x80008C2Cu;
    // 80008C2C: addi    r6, r3, -9376
    ctx->gpr[6] = ctx->gpr[3] + (u32)(s32)(-9376);

label_80008C30:
    ctx->pc = 0x80008C30u;
    // 80008C30: lwz     r4, 29000(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(29000);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80008C34:
    ctx->pc = 0x80008C34u;
    // 80008C34: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80008C38:
    ctx->pc = 0x80008C38u;
    // 80008C38: lwz     r0, 29004(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(29004);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80008C3C:
    ctx->pc = 0x80008C3Cu;
    // 80008C3C: stw     r4, 28(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80008C40:
    ctx->pc = 0x80008C40u;
    // 80008C40: stw     r0, 32(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(32);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80008C44:
    ctx->pc = 0x80008C44u;
    // 80008C44: lwz     r6, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80008C48:
    ctx->pc = 0x80008C48u;
    // 80008C48: lbz     r0, 45(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(45);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80008C4C:
    ctx->pc = 0x80008C4Cu;
    // 80008C4C: extsb r5, r0
    {
        ctx->gpr[5] = (u32)(s32)(s8)ctx->gpr[0];
    }

label_80008C50:
    ctx->pc = 0x80008C50u;
    // 80008C50: neg  r0, r5
    {
        u32 a = ctx->gpr[5];
        ctx->gpr[0] = (~a) + 1u;
    }

label_80008C54:
    ctx->pc = 0x80008C54u;
    // 80008C54: or   r4, r0, r5
    {
        ctx->gpr[4] = ctx->gpr[0] | ctx->gpr[5];
    }

label_80008C58:
    ctx->pc = 0x80008C58u;
    // 80008C58: addi    r0, r5, -1
    ctx->gpr[0] = ctx->gpr[5] + (u32)(s32)(-1);

label_80008C5C:
    ctx->pc = 0x80008C5Cu;
    // 80008C5C: srawi r4, r4, 31
    {
        u32 sh = 31u;
        u32 value = ctx->gpr[4];
        bool ca = false;
        if (sh == 0) {
            ctx->gpr[4] = value;
        } else if (sh > 31) {
            ctx->gpr[4] = (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            ca = (value & 0x80000000u) != 0;
        } else {
            ctx->gpr[4] = (u32)((s32)value >> sh);
            ca = (value & 0x80000000u) && ((value << (32u - sh)) != 0);
        }
        ctx->xer = (ctx->xer & ~0x20000000u) | (ca ? 0x20000000u : 0u);
    }

label_80008C60:
    ctx->pc = 0x80008C60u;
    // 80008C60: and   r0, r0, r4
    {
        ctx->gpr[0] = ctx->gpr[0] & ctx->gpr[4];
    }

label_80008C64:
    ctx->pc = 0x80008C64u;
    // 80008C64: stb     r0, 45(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(45);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80008C68:
    ctx->pc = 0x80008C68u;
    // 80008C68: lwz     r4, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80008C6C:
    ctx->pc = 0x80008C6Cu;
    // 80008C6C: lbz     r31, 31(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(31);
        ctx->gpr[31] = mem_read8(ctx, ea);
    }

label_80008C70:
    ctx->pc = 0x80008C70u;
    // 80008C70: extsb r31, r31
    {
        ctx->gpr[31] = (u32)(s32)(s8)ctx->gpr[31];
    }

label_80008C74:
    ctx->pc = 0x80008C74u;
    // 80008C74: bl      0x80133CCC
    {
            ctx->lr = 0x80008C78u;
            ctx->pc = 0x80133CCCu;
            return;
    }

label_80008C78:
    ctx->pc = 0x80008C78u;
    ctx->downcount -= 19;
    // 80008C78: lwz     r10, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_80008C7C:
    ctx->pc = 0x80008C7Cu;
    // 80008C7C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80008C80:
    ctx->pc = 0x80008C80u;
    // 80008C80: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_80008C84:
    ctx->pc = 0x80008C84u;
    // 80008C84: li      r7, 2
    ctx->gpr[7] = (u32)(s32)(2);

label_80008C88:
    ctx->pc = 0x80008C88u;
    // 80008C88: lbz     r3, 1113(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(1113);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80008C8C:
    ctx->pc = 0x80008C8Cu;
    // 80008C8C: addi    r5, r10, 840
    ctx->gpr[5] = ctx->gpr[10] + (u32)(s32)(840);

label_80008C90:
    ctx->pc = 0x80008C90u;
    // 80008C90: stw     r3, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80008C94:
    ctx->pc = 0x80008C94u;
    // 80008C94: stw     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80008C98:
    ctx->pc = 0x80008C98u;
    // 80008C98: stw     r0, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80008C9C:
    ctx->pc = 0x80008C9Cu;
    // 80008C9C: lha     r4, 1096(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(1096);
        ctx->gpr[4] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_80008CA0:
    ctx->pc = 0x80008CA0u;
    // 80008CA0: lha     r3, 1098(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(1098);
        ctx->gpr[3] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_80008CA4:
    ctx->pc = 0x80008CA4u;
    // 80008CA4: addi    r4, r4, 16
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(16);

label_80008CA8:
    ctx->pc = 0x80008CA8u;
    // 80008CA8: lbz     r8, 1110(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(1110);
        ctx->gpr[8] = mem_read8(ctx, ea);
    }

label_80008CAC:
    ctx->pc = 0x80008CACu;
    // 80008CAC: addi    r0, r3, 8
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(8);

label_80008CB0:
    ctx->pc = 0x80008CB0u;
    // 80008CB0: lbz     r9, 1111(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(1111);
        ctx->gpr[9] = mem_read8(ctx, ea);
    }

label_80008CB4:
    ctx->pc = 0x80008CB4u;
    // 80008CB4: lbz     r10, 1112(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(1112);
        ctx->gpr[10] = mem_read8(ctx, ea);
    }

label_80008CB8:
    ctx->pc = 0x80008CB8u;
    // 80008CB8: extsh r3, r4
    {
        ctx->gpr[3] = (u32)(s32)(s16)ctx->gpr[4];
    }

label_80008CBC:
    ctx->pc = 0x80008CBCu;
    // 80008CBC: extsh r4, r0
    {
        ctx->gpr[4] = (u32)(s32)(s16)ctx->gpr[0];
    }

label_80008CC0:
    ctx->pc = 0x80008CC0u;
    // 80008CC0: bl      0x80133FC0
    {
            ctx->lr = 0x80008CC4u;
            ctx->pc = 0x80133FC0u;
            return;
    }

label_80008CC4:
    ctx->pc = 0x80008CC4u;
    ctx->downcount -= 1;
    // 80008CC4: bl      0x80133CBC
    {
            ctx->lr = 0x80008CC8u;
            ctx->pc = 0x80133CBCu;
            return;
    }

label_80008CC8:
    ctx->pc = 0x80008CC8u;
    ctx->downcount -= 7;
    // 80008CC8: lwz     r3, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80008CCC:
    ctx->pc = 0x80008CCCu;
    // 80008CCC: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_80008CD0:
    ctx->pc = 0x80008CD0u;
    // 80008CD0: stw     r0, 1120(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1120);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80008CD4:
    ctx->pc = 0x80008CD4u;
    // 80008CD4: lwz     r4, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80008CD8:
    ctx->pc = 0x80008CD8u;
    // 80008CD8: lwz     r3, 1128(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1128);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80008CDC:
    ctx->pc = 0x80008CDCu;
    // 80008CDC: cmpwi   r3, 0
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(0);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80008CE0:
    ctx->pc = 0x80008CE0u;
    // 80008CE0: bc    12, 2, 0x80008CF4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80008CF4;
        }
    }

label_80008CE4:
    ctx->pc = 0x80008CE4u;
    ctx->downcount -= 4;
    // 80008CE4: addi    r0, r3, -1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-1);

label_80008CE8:
    ctx->pc = 0x80008CE8u;
    // 80008CE8: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80008CEC:
    ctx->pc = 0x80008CECu;
    // 80008CEC: stw     r0, 1128(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1128);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80008CF0:
    ctx->pc = 0x80008CF0u;
    // 80008CF0: b       0x80008FE0
    {
            goto label_80008FE0;
    }

label_80008CF4:
    ctx->pc = 0x80008CF4u;
    ctx->downcount -= 3;
    // 80008CF4: lbz     r0, 1114(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1114);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80008CF8:
    ctx->pc = 0x80008CF8u;
    // 80008CF8: cmplwi  r0, 0x0002
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(0x0002u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80008CFC:
    ctx->pc = 0x80008CFCu;
    // 80008CFC: bc    4, 2, 0x80008D08
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80008D08;
        }
    }

label_80008D00:
    ctx->pc = 0x80008D00u;
    ctx->downcount -= 2;
    // 80008D00: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80008D04:
    ctx->pc = 0x80008D04u;
    // 80008D04: b       0x80008FE0
    {
            goto label_80008FE0;
    }

label_80008D08:
    ctx->pc = 0x80008D08u;
    ctx->downcount -= 2;
    // 80008D08: cmplwi  r0, 0x0006
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(0x0006u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80008D0C:
    ctx->pc = 0x80008D0Cu;
    // 80008D0C: bc    12, 1, 0x80008E38
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80008E38;
        }
    }

label_80008D10:
    ctx->pc = 0x80008D10u;
    ctx->downcount -= 7;
    // 80008D10: lis     r3, -32735
    ctx->gpr[3] = ((u32)(s32)(-32735) << 16);

label_80008D14:
    ctx->pc = 0x80008D14u;
    // 80008D14: rlwinm r0, r0, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_80008D18:
    ctx->pc = 0x80008D18u;
    // 80008D18: addi    r3, r3, 26080
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(26080);

label_80008D1C:
    ctx->pc = 0x80008D1Cu;
    // 80008D1C: lwzx    r0, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80008D20:
    ctx->pc = 0x80008D20u;
    // 80008D20: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_80008D24:
    ctx->pc = 0x80008D24u;
    // 80008D24: bctr
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            return;
        }
    }

label_80008D28:
    ctx->pc = 0x80008D28u;
    ctx->downcount -= 3;
    // 80008D28: extsh. r0, r31
    {
        ctx->gpr[0] = (u32)(s32)(s16)ctx->gpr[31];
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80008D2C:
    ctx->pc = 0x80008D2Cu;
    // 80008D2C: or   r0, r31, r31
    {
        ctx->gpr[0] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80008D30:
    ctx->pc = 0x80008D30u;
    // 80008D30: bc    4, 0, 0x80008D38
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80008D38;
        }
    }

label_80008D34:
    ctx->pc = 0x80008D34u;
    ctx->downcount -= 1;
    // 80008D34: neg  r0, r31
    {
        u32 a = ctx->gpr[31];
        ctx->gpr[0] = (~a) + 1u;
    }

label_80008D38:
    ctx->pc = 0x80008D38u;
    ctx->downcount -= 2;
    // 80008D38: cmpwi   r0, 20
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(20);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80008D3C:
    ctx->pc = 0x80008D3Cu;
    // 80008D3C: bc    4, 1, 0x80008E38
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80008E38;
        }
    }

label_80008D40:
    ctx->pc = 0x80008D40u;
    ctx->downcount -= 3;
    // 80008D40: lwz     r0, 1124(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1124);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80008D44:
    ctx->pc = 0x80008D44u;
    // 80008D44: cmplwi  r0, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80008D48:
    ctx->pc = 0x80008D48u;
    // 80008D48: bc    4, 2, 0x80008E38
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80008E38;
        }
    }

label_80008D4C:
    ctx->pc = 0x80008D4Cu;
    ctx->downcount -= 9;
    // 80008D4C: neg  r0, r31
    {
        u32 a = ctx->gpr[31];
        ctx->gpr[0] = (~a) + 1u;
    }

label_80008D50:
    ctx->pc = 0x80008D50u;
    // 80008D50: andc   r0, r0, r31
    {
        ctx->gpr[0] = ctx->gpr[0] & ~ctx->gpr[31];
    }

label_80008D54:
    ctx->pc = 0x80008D54u;
    // 80008D54: rlwinm r0, r0, 1, 31, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 1u) & 0x00000001u;
    }

label_80008D58:
    ctx->pc = 0x80008D58u;
    // 80008D58: stw     r0, 1116(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1116);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80008D5C:
    ctx->pc = 0x80008D5Cu;
    // 80008D5C: lwz     r3, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80008D60:
    ctx->pc = 0x80008D60u;
    // 80008D60: lwz     r4, -32752(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-32752);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80008D64:
    ctx->pc = 0x80008D64u;
    // 80008D64: lwz     r0, 1116(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1116);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80008D68:
    ctx->pc = 0x80008D68u;
    // 80008D68: cmplw   r4, r0
    {
        u32 val_a = (u32)(ctx->gpr[4]);
        u32 val_b = (u32)(ctx->gpr[0]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80008D6C:
    ctx->pc = 0x80008D6Cu;
    // 80008D6C: bc    12, 2, 0x80008E38
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80008E38;
        }
    }

label_80008D70:
    ctx->pc = 0x80008D70u;
    ctx->downcount -= 4;
    // 80008D70: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80008D74:
    ctx->pc = 0x80008D74u;
    // 80008D74: li      r4, 8
    ctx->gpr[4] = (u32)(s32)(8);

label_80008D78:
    ctx->pc = 0x80008D78u;
    // 80008D78: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_80008D7C:
    ctx->pc = 0x80008D7Cu;
    // 80008D7C: bl      0x800E2B5C
    {
            ctx->lr = 0x80008D80u;
            ctx->pc = 0x800E2B5Cu;
            return;
    }

label_80008D80:
    ctx->pc = 0x80008D80u;
    ctx->downcount -= 1;
    // 80008D80: b       0x80008E38
    {
            goto label_80008E38;
    }

label_80008D84:
    ctx->pc = 0x80008D84u;
    ctx->downcount -= 2;
    // 80008D84: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80008D88:
    ctx->pc = 0x80008D88u;
    // 80008D88: bl      0x801218FC
    {
            ctx->lr = 0x80008D8Cu;
            ctx->pc = 0x801218FCu;
            return;
    }

label_80008D8C:
    ctx->pc = 0x80008D8Cu;
    ctx->downcount -= 2;
    // 80008D8C: rlwinm. r0, r3, 0, 14, 15
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00030000u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80008D90:
    ctx->pc = 0x80008D90u;
    // 80008D90: bc    12, 2, 0x80008E38
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80008E38;
        }
    }

label_80008D94:
    ctx->pc = 0x80008D94u;
    ctx->downcount -= 4;
    // 80008D94: lwz     r3, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80008D98:
    ctx->pc = 0x80008D98u;
    // 80008D98: lwz     r0, 1124(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1124);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80008D9C:
    ctx->pc = 0x80008D9Cu;
    // 80008D9C: cmplwi  r0, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80008DA0:
    ctx->pc = 0x80008DA0u;
    // 80008DA0: bc    4, 2, 0x80008E38
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80008E38;
        }
    }

label_80008DA4:
    ctx->pc = 0x80008DA4u;
    ctx->downcount -= 2;
    // 80008DA4: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80008DA8:
    ctx->pc = 0x80008DA8u;
    // 80008DA8: bl      0x801218FC
    {
            ctx->lr = 0x80008DACu;
            ctx->pc = 0x801218FCu;
            return;
    }

label_80008DAC:
    ctx->pc = 0x80008DACu;
    ctx->downcount -= 2;
    // 80008DAC: rlwinm. r0, r3, 0, 14, 14
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00020000u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80008DB0:
    ctx->pc = 0x80008DB0u;
    // 80008DB0: bc    12, 2, 0x80008DC4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80008DC4;
        }
    }

label_80008DB4:
    ctx->pc = 0x80008DB4u;
    ctx->downcount -= 4;
    // 80008DB4: lwz     r4, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80008DB8:
    ctx->pc = 0x80008DB8u;
    // 80008DB8: lwz     r3, 1116(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1116);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80008DBC:
    ctx->pc = 0x80008DBCu;
    // 80008DBC: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_80008DC0:
    ctx->pc = 0x80008DC0u;
    // 80008DC0: stw     r0, 1116(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1116);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80008DC4:
    ctx->pc = 0x80008DC4u;
    ctx->downcount -= 2;
    // 80008DC4: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80008DC8:
    ctx->pc = 0x80008DC8u;
    // 80008DC8: bl      0x801218FC
    {
            ctx->lr = 0x80008DCCu;
            ctx->pc = 0x801218FCu;
            return;
    }

label_80008DCC:
    ctx->pc = 0x80008DCCu;
    ctx->downcount -= 2;
    // 80008DCC: rlwinm. r0, r3, 0, 15, 15
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00010000u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80008DD0:
    ctx->pc = 0x80008DD0u;
    // 80008DD0: bc    12, 2, 0x80008DE4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80008DE4;
        }
    }

label_80008DD4:
    ctx->pc = 0x80008DD4u;
    ctx->downcount -= 4;
    // 80008DD4: lwz     r4, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80008DD8:
    ctx->pc = 0x80008DD8u;
    // 80008DD8: lwz     r3, 1116(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1116);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80008DDC:
    ctx->pc = 0x80008DDCu;
    // 80008DDC: addi    r0, r3, -1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-1);

label_80008DE0:
    ctx->pc = 0x80008DE0u;
    // 80008DE0: stw     r0, 1116(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1116);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80008DE4:
    ctx->pc = 0x80008DE4u;
    ctx->downcount -= 4;
    // 80008DE4: lwz     r3, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80008DE8:
    ctx->pc = 0x80008DE8u;
    // 80008DE8: lwz     r0, 1116(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1116);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80008DEC:
    ctx->pc = 0x80008DECu;
    // 80008DEC: cmplwi  r0, 0x0002
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(0x0002u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80008DF0:
    ctx->pc = 0x80008DF0u;
    // 80008DF0: bc    4, 1, 0x80008DFC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80008DFC;
        }
    }

label_80008DF4:
    ctx->pc = 0x80008DF4u;
    ctx->downcount -= 2;
    // 80008DF4: li      r0, 2
    ctx->gpr[0] = (u32)(s32)(2);

label_80008DF8:
    ctx->pc = 0x80008DF8u;
    // 80008DF8: stw     r0, 1116(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1116);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80008DFC:
    ctx->pc = 0x80008DFCu;
    ctx->downcount -= 5;
    // 80008DFC: lwz     r3, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80008E00:
    ctx->pc = 0x80008E00u;
    // 80008E00: lwz     r4, -32752(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-32752);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80008E04:
    ctx->pc = 0x80008E04u;
    // 80008E04: lwz     r0, 1116(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1116);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80008E08:
    ctx->pc = 0x80008E08u;
    // 80008E08: cmplw   r4, r0
    {
        u32 val_a = (u32)(ctx->gpr[4]);
        u32 val_b = (u32)(ctx->gpr[0]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80008E0C:
    ctx->pc = 0x80008E0Cu;
    // 80008E0C: bc    12, 2, 0x80008E38
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80008E38;
        }
    }

label_80008E10:
    ctx->pc = 0x80008E10u;
    ctx->downcount -= 4;
    // 80008E10: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80008E14:
    ctx->pc = 0x80008E14u;
    // 80008E14: li      r4, 8
    ctx->gpr[4] = (u32)(s32)(8);

label_80008E18:
    ctx->pc = 0x80008E18u;
    // 80008E18: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_80008E1C:
    ctx->pc = 0x80008E1Cu;
    // 80008E1C: bl      0x800E2B5C
    {
            ctx->lr = 0x80008E20u;
            ctx->pc = 0x800E2B5Cu;
            return;
    }

label_80008E20:
    ctx->pc = 0x80008E20u;
    ctx->downcount -= 1;
    // 80008E20: b       0x80008E38
    {
            goto label_80008E38;
    }

label_80008E24:
    ctx->pc = 0x80008E24u;
    ctx->downcount -= 3;
    // 80008E24: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_80008E28:
    ctx->pc = 0x80008E28u;
    // 80008E28: stw     r0, 1116(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1116);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80008E2C:
    ctx->pc = 0x80008E2Cu;
    // 80008E2C: b       0x80008E38
    {
            goto label_80008E38;
    }

label_80008E30:
    ctx->pc = 0x80008E30u;
    ctx->downcount -= 2;
    // 80008E30: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80008E34:
    ctx->pc = 0x80008E34u;
    // 80008E34: b       0x80008FE0
    {
            goto label_80008FE0;
    }

label_80008E38:
    ctx->pc = 0x80008E38u;
    ctx->downcount -= 6;
    // 80008E38: lwz     r5, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80008E3C:
    ctx->pc = 0x80008E3Cu;
    // 80008E3C: lhz     r0, 28(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(28);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80008E40:
    ctx->pc = 0x80008E40u;
    // 80008E40: lhz     r3, 36(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(36);
        ctx->gpr[3] = mem_read16(ctx, ea);
    }

label_80008E44:
    ctx->pc = 0x80008E44u;
    // 80008E44: andc   r0, r0, r3
    {
        ctx->gpr[0] = ctx->gpr[0] & ~ctx->gpr[3];
    }

label_80008E48:
    ctx->pc = 0x80008E48u;
    // 80008E48: rlwinm. r4, r0, 18, 31, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[0], 18u) & 0x00000001u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[4];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80008E4C:
    ctx->pc = 0x80008E4Cu;
    // 80008E4C: bc    12, 2, 0x80008E58
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80008E58;
        }
    }

label_80008E50:
    ctx->pc = 0x80008E50u;
    ctx->downcount -= 2;
    // 80008E50: rlwinm r0, r3, 0, 17, 17
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00004000u;
    }

label_80008E54:
    ctx->pc = 0x80008E54u;
    // 80008E54: sth     r0, 36(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(36);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80008E58:
    ctx->pc = 0x80008E58u;
    ctx->downcount -= 2;
    // 80008E58: cmplwi  r4, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[4]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80008E5C:
    ctx->pc = 0x80008E5Cu;
    // 80008E5C: bc    12, 2, 0x80008EC8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80008EC8;
        }
    }

label_80008E60:
    ctx->pc = 0x80008E60u;
    ctx->downcount -= 4;
    // 80008E60: lwz     r4, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80008E64:
    ctx->pc = 0x80008E64u;
    // 80008E64: lwz     r0, 1124(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1124);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80008E68:
    ctx->pc = 0x80008E68u;
    // 80008E68: cmplwi  r0, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80008E6C:
    ctx->pc = 0x80008E6Cu;
    // 80008E6C: bc    4, 2, 0x80008EC8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80008EC8;
        }
    }

label_80008E70:
    ctx->pc = 0x80008E70u;
    ctx->downcount -= 3;
    // 80008E70: lbz     r0, 1114(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1114);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80008E74:
    ctx->pc = 0x80008E74u;
    // 80008E74: cmplwi  r0, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80008E78:
    ctx->pc = 0x80008E78u;
    // 80008E78: bc    12, 2, 0x80008E90
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80008E90;
        }
    }

label_80008E7C:
    ctx->pc = 0x80008E7Cu;
    ctx->downcount -= 4;
    // 80008E7C: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80008E80:
    ctx->pc = 0x80008E80u;
    // 80008E80: li      r4, 13
    ctx->gpr[4] = (u32)(s32)(13);

label_80008E84:
    ctx->pc = 0x80008E84u;
    // 80008E84: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_80008E88:
    ctx->pc = 0x80008E88u;
    // 80008E88: bl      0x800E2B5C
    {
            ctx->lr = 0x80008E8Cu;
            ctx->pc = 0x800E2B5Cu;
            return;
    }

label_80008E8C:
    ctx->pc = 0x80008E8Cu;
    ctx->downcount -= 1;
    // 80008E8C: b       0x80008FD0
    {
            goto label_80008FD0;
    }

label_80008E90:
    ctx->pc = 0x80008E90u;
    ctx->downcount -= 3;
    // 80008E90: lwz     r0, 1116(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1116);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80008E94:
    ctx->pc = 0x80008E94u;
    // 80008E94: cmplwi  r0, 0x0001
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(0x0001u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80008E98:
    ctx->pc = 0x80008E98u;
    // 80008E98: bc    4, 2, 0x80008EA8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80008EA8;
        }
    }

label_80008E9C:
    ctx->pc = 0x80008E9Cu;
    ctx->downcount -= 3;
    // 80008E9C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80008EA0:
    ctx->pc = 0x80008EA0u;
    // 80008EA0: stw     r0, 1116(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1116);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80008EA4:
    ctx->pc = 0x80008EA4u;
    // 80008EA4: b       0x80008FD0
    {
            goto label_80008FD0;
    }

label_80008EA8:
    ctx->pc = 0x80008EA8u;
    ctx->downcount -= 6;
    // 80008EA8: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_80008EAC:
    ctx->pc = 0x80008EACu;
    // 80008EAC: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80008EB0:
    ctx->pc = 0x80008EB0u;
    // 80008EB0: stw     r0, 1124(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1124);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80008EB4:
    ctx->pc = 0x80008EB4u;
    // 80008EB4: li      r4, 9
    ctx->gpr[4] = (u32)(s32)(9);

label_80008EB8:
    ctx->pc = 0x80008EB8u;
    // 80008EB8: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_80008EBC:
    ctx->pc = 0x80008EBCu;
    // 80008EBC: bl      0x800E2B5C
    {
            ctx->lr = 0x80008EC0u;
            ctx->pc = 0x800E2B5Cu;
            return;
    }

label_80008EC0:
    ctx->pc = 0x80008EC0u;
    ctx->downcount -= 2;
    // 80008EC0: li      r3, 2
    ctx->gpr[3] = (u32)(s32)(2);

label_80008EC4:
    ctx->pc = 0x80008EC4u;
    // 80008EC4: b       0x80008FE0
    {
            goto label_80008FE0;
    }

label_80008EC8:
    ctx->pc = 0x80008EC8u;
    ctx->downcount -= 9;
    // 80008EC8: lwz     r5, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80008ECC:
    ctx->pc = 0x80008ECCu;
    // 80008ECC: lhz     r0, 28(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(28);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80008ED0:
    ctx->pc = 0x80008ED0u;
    // 80008ED0: lhz     r4, 36(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(36);
        ctx->gpr[4] = mem_read16(ctx, ea);
    }

label_80008ED4:
    ctx->pc = 0x80008ED4u;
    // 80008ED4: andc   r0, r0, r4
    {
        ctx->gpr[0] = ctx->gpr[0] & ~ctx->gpr[4];
    }

label_80008ED8:
    ctx->pc = 0x80008ED8u;
    // 80008ED8: andi.   r3, r0, 0x9000
    {
        ctx->gpr[3] = ctx->gpr[0] & 0x9000u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[3];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80008EDC:
    ctx->pc = 0x80008EDCu;
    // 80008EDC: neg  r0, r3
    {
        u32 a = ctx->gpr[3];
        ctx->gpr[0] = (~a) + 1u;
    }

label_80008EE0:
    ctx->pc = 0x80008EE0u;
    // 80008EE0: or   r0, r0, r3
    {
        ctx->gpr[0] = ctx->gpr[0] | ctx->gpr[3];
    }

label_80008EE4:
    ctx->pc = 0x80008EE4u;
    // 80008EE4: rlwinm. r3, r0, 1, 31, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[0], 1u) & 0x00000001u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[3];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80008EE8:
    ctx->pc = 0x80008EE8u;
    // 80008EE8: bc    12, 2, 0x80008EF4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80008EF4;
        }
    }

label_80008EEC:
    ctx->pc = 0x80008EECu;
    ctx->downcount -= 2;
    // 80008EEC: andi.   r0, r4, 0x9000
    {
        ctx->gpr[0] = ctx->gpr[4] & 0x9000u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80008EF0:
    ctx->pc = 0x80008EF0u;
    // 80008EF0: sth     r0, 36(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(36);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80008EF4:
    ctx->pc = 0x80008EF4u;
    ctx->downcount -= 2;
    // 80008EF4: cmplwi  r3, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[3]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80008EF8:
    ctx->pc = 0x80008EF8u;
    // 80008EF8: bc    12, 2, 0x80008FD0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80008FD0;
        }
    }

label_80008EFC:
    ctx->pc = 0x80008EFCu;
    ctx->downcount -= 4;
    // 80008EFC: lwz     r3, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80008F00:
    ctx->pc = 0x80008F00u;
    // 80008F00: lwz     r0, 1124(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1124);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80008F04:
    ctx->pc = 0x80008F04u;
    // 80008F04: cmplwi  r0, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80008F08:
    ctx->pc = 0x80008F08u;
    // 80008F08: bc    4, 2, 0x80008FD0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80008FD0;
        }
    }

label_80008F0C:
    ctx->pc = 0x80008F0Cu;
    ctx->downcount -= 3;
    // 80008F0C: lbz     r0, 1114(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1114);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80008F10:
    ctx->pc = 0x80008F10u;
    // 80008F10: cmpwi   r0, 4
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(4);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80008F14:
    ctx->pc = 0x80008F14u;
    // 80008F14: bc    12, 2, 0x80008F94
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80008F94;
        }
    }

label_80008F18:
    ctx->pc = 0x80008F18u;
    ctx->downcount -= 1;
    // 80008F18: bc    4, 0, 0x80008F28
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80008F28;
        }
    }

label_80008F1C:
    ctx->pc = 0x80008F1Cu;
    ctx->downcount -= 2;
    // 80008F1C: cmpwi   r0, 3
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(3);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80008F20:
    ctx->pc = 0x80008F20u;
    // 80008F20: bc    4, 0, 0x80008F34
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80008F34;
        }
    }

label_80008F24:
    ctx->pc = 0x80008F24u;
    ctx->downcount -= 1;
    // 80008F24: b       0x80008F94
    {
            goto label_80008F94;
    }

label_80008F28:
    ctx->pc = 0x80008F28u;
    ctx->downcount -= 2;
    // 80008F28: cmpwi   r0, 6
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(6);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80008F2C:
    ctx->pc = 0x80008F2Cu;
    // 80008F2C: bc    4, 0, 0x80008F94
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80008F94;
        }
    }

label_80008F30:
    ctx->pc = 0x80008F30u;
    ctx->downcount -= 1;
    // 80008F30: b       0x80008F64
    {
            goto label_80008F64;
    }

label_80008F34:
    ctx->pc = 0x80008F34u;
    ctx->downcount -= 7;
    // 80008F34: lwz     r0, 1116(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1116);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80008F38:
    ctx->pc = 0x80008F38u;
    // 80008F38: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80008F3C:
    ctx->pc = 0x80008F3Cu;
    // 80008F3C: li      r4, 6
    ctx->gpr[4] = (u32)(s32)(6);

label_80008F40:
    ctx->pc = 0x80008F40u;
    // 80008F40: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_80008F44:
    ctx->pc = 0x80008F44u;
    // 80008F44: subfic  r0, r0, 2
    {
        u64 res = (u64)(u32)(s32)(2) + (u64)(~ctx->gpr[0]) + 1u;
        ctx->gpr[0] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_80008F48:
    ctx->pc = 0x80008F48u;
    // 80008F48: rlwinm r31, r0, 0, 24, 31
    {
        ctx->gpr[31] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x000000FFu;
    }

label_80008F4C:
    ctx->pc = 0x80008F4Cu;
    // 80008F4C: bl      0x800E2B5C
    {
            ctx->lr = 0x80008F50u;
            ctx->pc = 0x800E2B5Cu;
            return;
    }

label_80008F50:
    ctx->pc = 0x80008F50u;
    ctx->downcount -= 5;
    // 80008F50: lwz     r4, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80008F54:
    ctx->pc = 0x80008F54u;
    // 80008F54: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_80008F58:
    ctx->pc = 0x80008F58u;
    // 80008F58: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80008F5C:
    ctx->pc = 0x80008F5Cu;
    // 80008F5C: stw     r0, 1124(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1124);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80008F60:
    ctx->pc = 0x80008F60u;
    // 80008F60: b       0x80008FE0
    {
            goto label_80008FE0;
    }

label_80008F64:
    ctx->pc = 0x80008F64u;
    ctx->downcount -= 7;
    // 80008F64: lwz     r6, 1116(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1116);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80008F68:
    ctx->pc = 0x80008F68u;
    // 80008F68: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80008F6C:
    ctx->pc = 0x80008F6Cu;
    // 80008F6C: li      r4, 6
    ctx->gpr[4] = (u32)(s32)(6);

label_80008F70:
    ctx->pc = 0x80008F70u;
    // 80008F70: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_80008F74:
    ctx->pc = 0x80008F74u;
    // 80008F74: addi    r0, r6, 1
    ctx->gpr[0] = ctx->gpr[6] + (u32)(s32)(1);

label_80008F78:
    ctx->pc = 0x80008F78u;
    // 80008F78: rlwinm r31, r0, 0, 24, 31
    {
        ctx->gpr[31] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x000000FFu;
    }

label_80008F7C:
    ctx->pc = 0x80008F7Cu;
    // 80008F7C: bl      0x800E2B5C
    {
            ctx->lr = 0x80008F80u;
            ctx->pc = 0x800E2B5Cu;
            return;
    }

label_80008F80:
    ctx->pc = 0x80008F80u;
    ctx->downcount -= 5;
    // 80008F80: lwz     r4, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80008F84:
    ctx->pc = 0x80008F84u;
    // 80008F84: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_80008F88:
    ctx->pc = 0x80008F88u;
    // 80008F88: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80008F8C:
    ctx->pc = 0x80008F8Cu;
    // 80008F8C: stw     r0, 1124(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1124);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80008F90:
    ctx->pc = 0x80008F90u;
    // 80008F90: b       0x80008FE0
    {
            goto label_80008FE0;
    }

label_80008F94:
    ctx->pc = 0x80008F94u;
    ctx->downcount -= 7;
    // 80008F94: lwz     r0, 1116(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1116);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80008F98:
    ctx->pc = 0x80008F98u;
    // 80008F98: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80008F9C:
    ctx->pc = 0x80008F9Cu;
    // 80008F9C: li      r4, 9
    ctx->gpr[4] = (u32)(s32)(9);

label_80008FA0:
    ctx->pc = 0x80008FA0u;
    // 80008FA0: subfic  r0, r0, 2
    {
        u64 res = (u64)(u32)(s32)(2) + (u64)(~ctx->gpr[0]) + 1u;
        ctx->gpr[0] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_80008FA4:
    ctx->pc = 0x80008FA4u;
    // 80008FA4: rlwinm r31, r0, 0, 24, 31
    {
        ctx->gpr[31] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x000000FFu;
    }

label_80008FA8:
    ctx->pc = 0x80008FA8u;
    // 80008FA8: cmplwi  r31, 0x0001
    {
        u32 val_a = (u32)(ctx->gpr[31]);
        u32 val_b = (u32)(0x0001u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80008FAC:
    ctx->pc = 0x80008FACu;
    // 80008FAC: bc    4, 2, 0x80008FB4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80008FB4;
        }
    }

label_80008FB0:
    ctx->pc = 0x80008FB0u;
    ctx->downcount -= 1;
    // 80008FB0: li      r4, 6
    ctx->gpr[4] = (u32)(s32)(6);

label_80008FB4:
    ctx->pc = 0x80008FB4u;
    ctx->downcount -= 2;
    // 80008FB4: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_80008FB8:
    ctx->pc = 0x80008FB8u;
    // 80008FB8: bl      0x800E2B5C
    {
            ctx->lr = 0x80008FBCu;
            ctx->pc = 0x800E2B5Cu;
            return;
    }

label_80008FBC:
    ctx->pc = 0x80008FBCu;
    ctx->downcount -= 5;
    // 80008FBC: lwz     r4, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80008FC0:
    ctx->pc = 0x80008FC0u;
    // 80008FC0: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_80008FC4:
    ctx->pc = 0x80008FC4u;
    // 80008FC4: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80008FC8:
    ctx->pc = 0x80008FC8u;
    // 80008FC8: stw     r0, 1124(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1124);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80008FCC:
    ctx->pc = 0x80008FCCu;
    // 80008FCC: b       0x80008FE0
    {
            goto label_80008FE0;
    }

label_80008FD0:
    ctx->pc = 0x80008FD0u;
    ctx->downcount -= 4;
    // 80008FD0: lwz     r4, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80008FD4:
    ctx->pc = 0x80008FD4u;
    // 80008FD4: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80008FD8:
    ctx->pc = 0x80008FD8u;
    // 80008FD8: lwz     r0, 1116(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1116);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80008FDC:
    ctx->pc = 0x80008FDCu;
    // 80008FDC: stw     r0, -32752(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-32752);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80008FE0:
    ctx->pc = 0x80008FE0u;
    ctx->downcount -= 6;
    // 80008FE0: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80008FE4:
    ctx->pc = 0x80008FE4u;
    // 80008FE4: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80008FE8:
    ctx->pc = 0x80008FE8u;
    // 80008FE8: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80008FEC:
    ctx->pc = 0x80008FECu;
    // 80008FEC: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_80008FF0:
    ctx->pc = 0x80008FF0u;
    // 80008FF0: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80008FF4:
    ctx->pc = 0x80008FF4u;
    ctx->downcount -= 4;
    // 80008FF4: lwz     r3, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80008FF8:
    ctx->pc = 0x80008FF8u;
    // 80008FF8: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80008FFC:
    ctx->pc = 0x80008FFCu;
    // 80008FFC: stw     r0, 1124(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1124);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80009000:
    ctx->pc = 0x80009000u;
    // 80009000: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80009004:
    ctx->pc = 0x80009004u;
    ctx->downcount -= 9;
    // 80009004: lwz     r7, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_80009008:
    ctx->pc = 0x80009008u;
    // 80009008: stb     r3, 1110(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(1110);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_8000900C:
    ctx->pc = 0x8000900Cu;
    // 8000900C: lwz     r3, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80009010:
    ctx->pc = 0x80009010u;
    // 80009010: stb     r4, 1111(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1111);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_80009014:
    ctx->pc = 0x80009014u;
    // 80009014: lwz     r3, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80009018:
    ctx->pc = 0x80009018u;
    // 80009018: stb     r5, 1112(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1112);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_8000901C:
    ctx->pc = 0x8000901Cu;
    // 8000901C: lwz     r3, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80009020:
    ctx->pc = 0x80009020u;
    // 80009020: stb     r6, 1113(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1113);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_80009024:
    ctx->pc = 0x80009024u;
    // 80009024: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80009028:
    ctx->pc = 0x80009028u;
    ctx->downcount -= 20;
    // 80009028: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8000902C:
    ctx->pc = 0x8000902Cu;
    // 8000902C: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80009030:
    ctx->pc = 0x80009030u;
    // 80009030: li      r12, 0
    ctx->gpr[12] = (u32)(s32)(0);

label_80009034:
    ctx->pc = 0x80009034u;
    // 80009034: stw     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80009038:
    ctx->pc = 0x80009038u;
    // 80009038: or   r11, r12, r12
    {
        ctx->gpr[11] = ctx->gpr[12] | ctx->gpr[12];
    }

label_8000903C:
    ctx->pc = 0x8000903Cu;
    // 8000903C: stmw     r26, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        for (u32 r = 26; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_80009040:
    ctx->pc = 0x80009040u;
    // 80009040: or   r30, r10, r10
    {
        ctx->gpr[30] = ctx->gpr[10] | ctx->gpr[10];
    }

label_80009044:
    ctx->pc = 0x80009044u;
    // 80009044: li      r31, 1
    ctx->gpr[31] = (u32)(s32)(1);

label_80009048:
    ctx->pc = 0x80009048u;
    // 80009048: or   r10, r3, r3
    {
        ctx->gpr[10] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8000904C:
    ctx->pc = 0x8000904Cu;
    // 8000904C: b       0x80009114
    {
            goto label_80009114;
    }

label_80009050:
    ctx->pc = 0x80009050u;
    ctx->downcount -= 5;
    // 80009050: lbz     r0, 0(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80009054:
    ctx->pc = 0x80009054u;
    // 80009054: lbz     r26, 1(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(1);
        ctx->gpr[26] = mem_read8(ctx, ea);
    }

label_80009058:
    // 80009058: rlwimi r26, r0, 8, 16, 23
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[0], 8u);
        ctx->gpr[26] = (ctx->gpr[26] & ~0x0000FF00u) | (rot & 0x0000FF00u);
    }

label_8000905C:
    // 8000905C: cmplwi  r26, 0x8197
    {
        u32 val_a = (u32)(ctx->gpr[26]);
        u32 val_b = (u32)(0x8197u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80009060:
    // 80009060: bc    4, 2, 0x80009088
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80009088;
        }
    }

label_80009064:
    ctx->downcount -= 4;
    // 80009064: rlwinm r26, r11, 0, 16, 31
    {
        ctx->gpr[26] = dolrecomp_rotl32(ctx->gpr[11], 0u) & 0x0000FFFFu;
    }

label_80009068:
    // 80009068: extsh r0, r12
    {
        ctx->gpr[0] = (u32)(s32)(s16)ctx->gpr[12];
    }

label_8000906C:
    // 8000906C: cmpw    r26, r0
    {
        s32 val_a = (s32)(ctx->gpr[26]);
        s32 val_b = (s32)(ctx->gpr[0]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80009070:
    // 80009070: bc    4, 0, 0x80009078
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80009078;
        }
    }

label_80009074:
    ctx->downcount -= 1;
    // 80009074: rlwinm r11, r12, 0, 16, 31
    {
        ctx->gpr[11] = dolrecomp_rotl32(ctx->gpr[12], 0u) & 0x0000FFFFu;
    }

label_80009078:
    ctx->downcount -= 4;
    // 80009078: li      r12, 0
    ctx->gpr[12] = (u32)(s32)(0);

label_8000907C:
    // 8000907C: addi    r31, r31, 1
    ctx->gpr[31] = ctx->gpr[31] + (u32)(s32)(1);

label_80009080:
    // 80009080: addi    r10, r10, 2
    ctx->gpr[10] = ctx->gpr[10] + (u32)(s32)(2);

label_80009084:
    // 80009084: b       0x80009114
    {
            goto label_80009114;
    }

label_80009088:
    ctx->downcount -= 3;
    // 80009088: rlwinm r27, r26, 0, 16, 31
    {
        ctx->gpr[27] = dolrecomp_rotl32(ctx->gpr[26], 0u) & 0x0000FFFFu;
    }

label_8000908C:
    // 8000908C: cmplwi  r27, 0x81CD
    {
        u32 val_a = (u32)(ctx->gpr[27]);
        u32 val_b = (u32)(0x81CDu);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80009090:
    // 80009090: bc    4, 2, 0x8000909C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8000909C;
        }
    }

label_80009094:
    ctx->downcount -= 2;
    // 80009094: lis     r26, 1
    ctx->gpr[26] = ((u32)(s32)(1) << 16);

label_80009098:
    // 80009098: addi    r27, r26, -32448
    ctx->gpr[27] = ctx->gpr[26] + (u32)(s32)(-32448);

label_8000909C:
    ctx->downcount -= 3;
    // 8000909C: rlwinm r26, r27, 0, 16, 31
    {
        ctx->gpr[26] = dolrecomp_rotl32(ctx->gpr[27], 0u) & 0x0000FFFFu;
    }

label_800090A0:
    // 800090A0: cmplwi  r26, 0xF000
    {
        u32 val_a = (u32)(ctx->gpr[26]);
        u32 val_b = (u32)(0xF000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800090A4:
    // 800090A4: bc    12, 0, 0x800090AC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800090AC;
        }
    }

label_800090A8:
    ctx->downcount -= 1;
    // 800090A8: b       0x800090E4
    {
            goto label_800090E4;
    }

label_800090AC:
    ctx->downcount -= 3;
    // 800090AC: cmplwi  r26, 0x8140
    {
        u32 val_a = (u32)(ctx->gpr[26]);
        u32 val_b = (u32)(0x8140u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800090B0:
    // 800090B0: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800090B4:
    // 800090B4: bc    12, 0, 0x800090C4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800090C4;
        }
    }

label_800090B8:
    ctx->downcount -= 2;
    // 800090B8: cmplwi  r26, 0x8394
    {
        u32 val_a = (u32)(ctx->gpr[26]);
        u32 val_b = (u32)(0x8394u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800090BC:
    // 800090BC: bc    12, 1, 0x800090C4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800090C4;
        }
    }

label_800090C0:
    ctx->downcount -= 1;
    // 800090C0: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800090C4:
    ctx->downcount -= 5;
    // 800090C4: rlwinm r26, r27, 0, 16, 31
    {
        ctx->gpr[26] = dolrecomp_rotl32(ctx->gpr[27], 0u) & 0x0000FFFFu;
    }

label_800090C8:
    // 800090C8: cmpwi   r0, 0
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(0);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800090CC:
    // 800090CC: addis   r27, r26, -1
    ctx->gpr[27] = ctx->gpr[26] + ((u32)(s32)(-1) << 16);

label_800090D0:
    // 800090D0: addi    r27, r27, 31161
    ctx->gpr[27] = ctx->gpr[27] + (u32)(s32)(31161);

label_800090D4:
    // 800090D4: bc    12, 2, 0x800090E0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800090E0;
        }
    }

label_800090D8:
    ctx->downcount -= 2;
    // 800090D8: addis   r27, r26, -1
    ctx->gpr[27] = ctx->gpr[26] + ((u32)(s32)(-1) << 16);

label_800090DC:
    // 800090DC: addi    r27, r27, 32449
    ctx->gpr[27] = ctx->gpr[27] + (u32)(s32)(32449);

label_800090E0:
    ctx->downcount -= 1;
    // 800090E0: rlwinm r27, r27, 0, 16, 31
    {
        ctx->gpr[27] = dolrecomp_rotl32(ctx->gpr[27], 0u) & 0x0000FFFFu;
    }

label_800090E4:
    ctx->downcount -= 12;
    // 800090E4: lis     r26, -32736
    ctx->gpr[26] = ((u32)(s32)(-32736) << 16);

label_800090E8:
    // 800090E8: rlwinm r0, r27, 0, 16, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[27], 0u) & 0x0000FFFFu;
    }

label_800090EC:
    // 800090EC: addi    r26, r26, -28320
    ctx->gpr[26] = ctx->gpr[26] + (u32)(s32)(-28320);

label_800090F0:
    // 800090F0: addi    r10, r10, 2
    ctx->gpr[10] = ctx->gpr[10] + (u32)(s32)(2);

label_800090F4:
    ctx->pc = 0x800090F4u;
    // 800090F4: lbzx    r0, r26, r0
    {
        u32 ea = ctx->gpr[26] + ctx->gpr[0];
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800090F8:
    // 800090F8: rlwinm r26, r0, 0, 28, 31
    {
        ctx->gpr[26] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x0000000Fu;
    }

label_800090FC:
    // 800090FC: rlwinm r27, r0, 28, 28, 31
    {
        ctx->gpr[27] = dolrecomp_rotl32(ctx->gpr[0], 28u) & 0x0000000Fu;
    }

label_80009100:
    // 80009100: addi    r0, r26, 1
    ctx->gpr[0] = ctx->gpr[26] + (u32)(s32)(1);

label_80009104:
    // 80009104: subf   r0, r27, r0
    {
        u32 a = ~ctx->gpr[27];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_80009108:
    // 80009108: add   r0, r12, r0
    {
        u32 a = ctx->gpr[12];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_8000910C:
    // 8000910C: extsh r12, r0
    {
        ctx->gpr[12] = (u32)(s32)(s16)ctx->gpr[0];
    }

label_80009110:
    // 80009110: addi    r12, r12, 2
    ctx->gpr[12] = ctx->gpr[12] + (u32)(s32)(2);

label_80009114:
    ctx->pc = 0x80009114u;
    ctx->downcount -= 3;
    // 80009114: lbz     r0, 0(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80009118:
    // 80009118: extsb. r0, r0
    {
        ctx->gpr[0] = (u32)(s32)(s8)ctx->gpr[0];
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_8000911C:
    // 8000911C: bc    4, 2, 0x80009050
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80009050u;
                return;
            }
            goto label_80009050;
        }
    }

label_80009120:
    ctx->pc = 0x80009120u;
    ctx->downcount -= 5;
    // 80009120: addi    r10, r12, -2
    ctx->gpr[10] = ctx->gpr[12] + (u32)(s32)(-2);

label_80009124:
    ctx->pc = 0x80009124u;
    // 80009124: rlwinm r12, r11, 0, 16, 31
    {
        ctx->gpr[12] = dolrecomp_rotl32(ctx->gpr[11], 0u) & 0x0000FFFFu;
    }

label_80009128:
    ctx->pc = 0x80009128u;
    // 80009128: extsh r0, r10
    {
        ctx->gpr[0] = (u32)(s32)(s16)ctx->gpr[10];
    }

label_8000912C:
    ctx->pc = 0x8000912Cu;
    // 8000912C: cmpw    r12, r0
    {
        s32 val_a = (s32)(ctx->gpr[12]);
        s32 val_b = (s32)(ctx->gpr[0]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80009130:
    ctx->pc = 0x80009130u;
    // 80009130: bc    4, 0, 0x80009138
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80009138;
        }
    }

label_80009134:
    ctx->pc = 0x80009134u;
    ctx->downcount -= 1;
    // 80009134: rlwinm r11, r10, 0, 16, 31
    {
        ctx->gpr[11] = dolrecomp_rotl32(ctx->gpr[10], 0u) & 0x0000FFFFu;
    }

label_80009138:
    ctx->pc = 0x80009138u;
    ctx->downcount -= 67;
    // 80009138: lis     r10, -32711
    ctx->gpr[10] = ((u32)(s32)(-32711) << 16);

label_8000913C:
    ctx->pc = 0x8000913Cu;
    // 8000913C: addi    r0, r31, 1
    ctx->gpr[0] = ctx->gpr[31] + (u32)(s32)(1);

label_80009140:
    ctx->pc = 0x80009140u;
    // 80009140: addi    r10, r10, -9376
    ctx->gpr[10] = ctx->gpr[10] + (u32)(s32)(-9376);

label_80009144:
    ctx->pc = 0x80009144u;
    // 80009144: addi    r29, r11, 32
    ctx->gpr[29] = ctx->gpr[11] + (u32)(s32)(32);

label_80009148:
    ctx->pc = 0x80009148u;
    // 80009148: addis   r10, r10, 10
    ctx->gpr[10] = ctx->gpr[10] + ((u32)(s32)(10) << 16);

label_8000914C:
    ctx->pc = 0x8000914Cu;
    // 8000914C: rlwinm r26, r11, 31, 17, 31
    {
        ctx->gpr[26] = dolrecomp_rotl32(ctx->gpr[11], 31u) & 0x00007FFFu;
    }

label_80009150:
    ctx->pc = 0x80009150u;
    // 80009150: lwz     r27, -8448(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(-8448);
        ctx->gpr[27] = mem_read32(ctx, ea);
    }

label_80009154:
    ctx->pc = 0x80009154u;
    // 80009154: mulli   r31, r0, 14
    ctx->gpr[31] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)14);

label_80009158:
    ctx->pc = 0x80009158u;
    // 80009158: lis     r12, -32736
    ctx->gpr[12] = ((u32)(s32)(-32736) << 16);

label_8000915C:
    ctx->pc = 0x8000915Cu;
    // 8000915C: lwz     r28, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[28] = mem_read32(ctx, ea);
    }

label_80009160:
    ctx->pc = 0x80009160u;
    // 80009160: rlwinm r0, r27, 1, 31, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[27], 1u) & 0x00000001u;
    }

label_80009164:
    ctx->pc = 0x80009164u;
    // 80009164: add   r11, r0, r27
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[27];
        u32 res = a + b;
        ctx->gpr[11] = res;
    }

label_80009168:
    ctx->pc = 0x80009168u;
    // 80009168: srawi r11, r11, 1
    {
        u32 sh = 1u;
        u32 value = ctx->gpr[11];
        bool ca = false;
        if (sh == 0) {
            ctx->gpr[11] = value;
        } else if (sh > 31) {
            ctx->gpr[11] = (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            ca = (value & 0x80000000u) != 0;
        } else {
            ctx->gpr[11] = (u32)((s32)value >> sh);
            ca = (value & 0x80000000u) && ((value << (32u - sh)) != 0);
        }
        ctx->xer = (ctx->xer & ~0x20000000u) | (ca ? 0x20000000u : 0u);
    }

label_8000916C:
    ctx->pc = 0x8000916Cu;
    // 8000916C: addi    r31, r31, 8
    ctx->gpr[31] = ctx->gpr[31] + (u32)(s32)(8);

label_80009170:
    ctx->pc = 0x80009170u;
    // 80009170: subf   r27, r26, r11
    {
        u32 a = ~ctx->gpr[26];
        u32 b = ctx->gpr[11];
        u32 res = a + b + 1u;
        ctx->gpr[27] = res;
    }

label_80009174:
    ctx->pc = 0x80009174u;
    // 80009174: rlwinm r0, r9, 2, 22, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[9], 2u) & 0x000003FCu;
    }

label_80009178:
    ctx->pc = 0x80009178u;
    // 80009178: addi    r11, r12, -25672
    ctx->gpr[11] = ctx->gpr[12] + (u32)(s32)(-25672);

label_8000917C:
    ctx->pc = 0x8000917Cu;
    // 8000917C: addi    r12, r27, -16
    ctx->gpr[12] = ctx->gpr[27] + (u32)(s32)(-16);

label_80009180:
    ctx->pc = 0x80009180u;
    // 80009180: lwzx    r11, r11, r0
    {
        u32 ea = ctx->gpr[11] + ctx->gpr[0];
        ctx->gpr[11] = mem_read32(ctx, ea);
    }

label_80009184:
    ctx->pc = 0x80009184u;
    // 80009184: sth     r12, 1096(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(1096);
        mem_write16(ctx, ea, (u16)ctx->gpr[12]);
    }

label_80009188:
    ctx->pc = 0x80009188u;
    // 80009188: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8000918C:
    ctx->pc = 0x8000918Cu;
    // 8000918C: lwz     r12, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[12] = mem_read32(ctx, ea);
    }

label_80009190:
    ctx->pc = 0x80009190u;
    // 80009190: sth     r29, 1100(r12)
    {
        u32 ea = ctx->gpr[12] + (u32)(s32)(1100);
        mem_write16(ctx, ea, (u16)ctx->gpr[29]);
    }

label_80009194:
    ctx->pc = 0x80009194u;
    // 80009194: lwz     r12, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[12] = mem_read32(ctx, ea);
    }

label_80009198:
    ctx->pc = 0x80009198u;
    // 80009198: sth     r31, 1104(r12)
    {
        u32 ea = ctx->gpr[12] + (u32)(s32)(1104);
        mem_write16(ctx, ea, (u16)ctx->gpr[31]);
    }

label_8000919C:
    ctx->pc = 0x8000919Cu;
    // 8000919C: lwz     r26, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[26] = mem_read32(ctx, ea);
    }

label_800091A0:
    ctx->pc = 0x800091A0u;
    // 800091A0: lha     r12, 1104(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(1104);
        ctx->gpr[12] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_800091A4:
    ctx->pc = 0x800091A4u;
    // 800091A4: add   r11, r12, r11
    {
        u32 a = ctx->gpr[12];
        u32 b = ctx->gpr[11];
        u32 res = a + b;
        ctx->gpr[11] = res;
    }

label_800091A8:
    ctx->pc = 0x800091A8u;
    // 800091A8: sth     r11, 1102(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(1102);
        mem_write16(ctx, ea, (u16)ctx->gpr[11]);
    }

label_800091AC:
    ctx->pc = 0x800091ACu;
    // 800091AC: lwz     r26, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[26] = mem_read32(ctx, ea);
    }

label_800091B0:
    ctx->pc = 0x800091B0u;
    // 800091B0: lwz     r11, -8444(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(-8444);
        ctx->gpr[11] = mem_read32(ctx, ea);
    }

label_800091B4:
    ctx->pc = 0x800091B4u;
    // 800091B4: lha     r31, 1102(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(1102);
        ctx->gpr[31] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_800091B8:
    ctx->pc = 0x800091B8u;
    // 800091B8: rlwinm r10, r11, 1, 31, 31
    {
        ctx->gpr[10] = dolrecomp_rotl32(ctx->gpr[11], 1u) & 0x00000001u;
    }

label_800091BC:
    ctx->pc = 0x800091BCu;
    // 800091BC: rlwinm r12, r31, 1, 31, 31
    {
        ctx->gpr[12] = dolrecomp_rotl32(ctx->gpr[31], 1u) & 0x00000001u;
    }

label_800091C0:
    ctx->pc = 0x800091C0u;
    // 800091C0: add   r12, r12, r31
    {
        u32 a = ctx->gpr[12];
        u32 b = ctx->gpr[31];
        u32 res = a + b;
        ctx->gpr[12] = res;
    }

label_800091C4:
    ctx->pc = 0x800091C4u;
    // 800091C4: add   r10, r10, r11
    {
        u32 a = ctx->gpr[10];
        u32 b = ctx->gpr[11];
        u32 res = a + b;
        ctx->gpr[10] = res;
    }

label_800091C8:
    ctx->pc = 0x800091C8u;
    // 800091C8: srawi r11, r12, 1
    {
        u32 sh = 1u;
        u32 value = ctx->gpr[12];
        bool ca = false;
        if (sh == 0) {
            ctx->gpr[11] = value;
        } else if (sh > 31) {
            ctx->gpr[11] = (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            ca = (value & 0x80000000u) != 0;
        } else {
            ctx->gpr[11] = (u32)((s32)value >> sh);
            ca = (value & 0x80000000u) && ((value << (32u - sh)) != 0);
        }
        ctx->xer = (ctx->xer & ~0x20000000u) | (ca ? 0x20000000u : 0u);
    }

label_800091CC:
    ctx->pc = 0x800091CCu;
    // 800091CC: srawi r10, r10, 1
    {
        u32 sh = 1u;
        u32 value = ctx->gpr[10];
        bool ca = false;
        if (sh == 0) {
            ctx->gpr[10] = value;
        } else if (sh > 31) {
            ctx->gpr[10] = (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            ca = (value & 0x80000000u) != 0;
        } else {
            ctx->gpr[10] = (u32)((s32)value >> sh);
            ca = (value & 0x80000000u) && ((value << (32u - sh)) != 0);
        }
        ctx->xer = (ctx->xer & ~0x20000000u) | (ca ? 0x20000000u : 0u);
    }

label_800091D0:
    ctx->pc = 0x800091D0u;
    // 800091D0: subf   r10, r11, r10
    {
        u32 a = ~ctx->gpr[11];
        u32 b = ctx->gpr[10];
        u32 res = a + b + 1u;
        ctx->gpr[10] = res;
    }

label_800091D4:
    ctx->pc = 0x800091D4u;
    // 800091D4: add   r10, r4, r10
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[10];
        u32 res = a + b;
        ctx->gpr[10] = res;
    }

label_800091D8:
    ctx->pc = 0x800091D8u;
    // 800091D8: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800091DC:
    ctx->pc = 0x800091DCu;
    // 800091DC: sth     r10, 1098(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(1098);
        mem_write16(ctx, ea, (u16)ctx->gpr[10]);
    }

label_800091E0:
    ctx->pc = 0x800091E0u;
    // 800091E0: lwz     r3, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800091E4:
    ctx->pc = 0x800091E4u;
    // 800091E4: stb     r9, 1114(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1114);
        mem_write8(ctx, ea, (u8)ctx->gpr[9]);
    }

label_800091E8:
    ctx->pc = 0x800091E8u;
    // 800091E8: lwz     r3, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800091EC:
    ctx->pc = 0x800091ECu;
    // 800091EC: stw     r0, 1124(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1124);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800091F0:
    ctx->pc = 0x800091F0u;
    // 800091F0: lwz     r3, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800091F4:
    ctx->pc = 0x800091F4u;
    // 800091F4: stb     r5, 1106(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1106);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800091F8:
    ctx->pc = 0x800091F8u;
    // 800091F8: lwz     r3, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800091FC:
    ctx->pc = 0x800091FCu;
    // 800091FC: stb     r6, 1107(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1107);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_80009200:
    ctx->pc = 0x80009200u;
    // 80009200: lwz     r3, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80009204:
    ctx->pc = 0x80009204u;
    // 80009204: stb     r7, 1108(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1108);
        mem_write8(ctx, ea, (u8)ctx->gpr[7]);
    }

label_80009208:
    ctx->pc = 0x80009208u;
    // 80009208: lwz     r3, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8000920C:
    ctx->pc = 0x8000920Cu;
    // 8000920C: stb     r8, 1109(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1109);
        mem_write8(ctx, ea, (u8)ctx->gpr[8]);
    }

label_80009210:
    ctx->pc = 0x80009210u;
    // 80009210: lwz     r3, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80009214:
    ctx->pc = 0x80009214u;
    // 80009214: stb     r0, 1110(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1110);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80009218:
    ctx->pc = 0x80009218u;
    // 80009218: lwz     r3, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8000921C:
    ctx->pc = 0x8000921Cu;
    // 8000921C: stb     r0, 1111(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1111);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80009220:
    ctx->pc = 0x80009220u;
    // 80009220: lwz     r3, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80009224:
    ctx->pc = 0x80009224u;
    // 80009224: stb     r0, 1112(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1112);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80009228:
    ctx->pc = 0x80009228u;
    // 80009228: lwz     r3, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8000922C:
    ctx->pc = 0x8000922Cu;
    // 8000922C: stb     r8, 1113(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1113);
        mem_write8(ctx, ea, (u8)ctx->gpr[8]);
    }

label_80009230:
    ctx->pc = 0x80009230u;
    // 80009230: lwz     r3, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80009234:
    ctx->pc = 0x80009234u;
    // 80009234: addi    r3, r3, 840
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(840);

label_80009238:
    ctx->pc = 0x80009238u;
    // 80009238: bl      0x80168A04
    {
            ctx->lr = 0x8000923Cu;
            ctx->pc = 0x80168A04u;
            return;
    }

label_8000923C:
    ctx->pc = 0x8000923Cu;
    ctx->downcount -= 9;
    // 8000923C: lwz     r5, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80009240:
    ctx->pc = 0x80009240u;
    // 80009240: li      r0, 15
    ctx->gpr[0] = (u32)(s32)(15);

label_80009244:
    ctx->pc = 0x80009244u;
    // 80009244: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80009248:
    ctx->pc = 0x80009248u;
    // 80009248: li      r4, 108
    ctx->gpr[4] = (u32)(s32)(108);

label_8000924C:
    ctx->pc = 0x8000924Cu;
    // 8000924C: stw     r30, 1116(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(1116);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80009250:
    ctx->pc = 0x80009250u;
    // 80009250: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_80009254:
    ctx->pc = 0x80009254u;
    // 80009254: lwz     r6, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80009258:
    ctx->pc = 0x80009258u;
    // 80009258: stw     r0, 1128(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(1128);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8000925C:
    ctx->pc = 0x8000925Cu;
    // 8000925C: bl      0x800E2B5C
    {
            ctx->lr = 0x80009260u;
            ctx->pc = 0x800E2B5Cu;
            return;
    }

label_80009260:
    ctx->pc = 0x80009260u;
    ctx->downcount -= 16;
    // 80009260: lmw     r26, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        for (u32 r = 26; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_80009264:
    ctx->pc = 0x80009264u;
    // 80009264: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80009268:
    ctx->pc = 0x80009268u;
    // 80009268: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_8000926C:
    ctx->pc = 0x8000926Cu;
    // 8000926C: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_80009270:
    ctx->pc = 0x80009270u;
    // 80009270: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80009274:
    ctx->pc = 0x80009274u;
    ctx->downcount -= 18;
    // 80009274: stwu     r1, -64(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-64);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80009278:
    ctx->pc = 0x80009278u;
    // 80009278: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_8000927C:
    ctx->pc = 0x8000927Cu;
    // 8000927C: lis     r4, -32736
    ctx->gpr[4] = ((u32)(s32)(-32736) << 16);

label_80009280:
    ctx->pc = 0x80009280u;
    // 80009280: stw     r0, 68(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(68);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80009284:
    ctx->pc = 0x80009284u;
    // 80009284: stmw     r23, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        for (u32 r = 23; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_80009288:
    ctx->pc = 0x80009288u;
    // 80009288: or   r31, r3, r3
    {
        ctx->gpr[31] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8000928C:
    ctx->pc = 0x8000928Cu;
    // 8000928C: addi    r30, r4, -28448
    ctx->gpr[30] = ctx->gpr[4] + (u32)(s32)(-28448);

label_80009290:
    ctx->pc = 0x80009290u;
    // 80009290: bl      0x801290FC
    {
            ctx->lr = 0x80009294u;
            ctx->pc = 0x801290FCu;
            return;
    }

label_80009294:
    ctx->pc = 0x80009294u;
    ctx->downcount -= 4;
    // 80009294: lwz     r10, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_80009298:
    ctx->pc = 0x80009298u;
    // 80009298: lwz     r0, 1120(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(1120);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8000929C:
    ctx->pc = 0x8000929Cu;
    // 8000929C: cmplwi  r0, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800092A0:
    ctx->pc = 0x800092A0u;
    // 800092A0: bc    4, 2, 0x800092AC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800092AC;
        }
    }

label_800092A4:
    ctx->pc = 0x800092A4u;
    ctx->downcount -= 2;
    // 800092A4: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_800092A8:
    ctx->pc = 0x800092A8u;
    // 800092A8: b       0x80009B00
    {
            goto label_80009B00;
    }

label_800092AC:
    ctx->pc = 0x800092ACu;
    ctx->downcount -= 13;
    // 800092AC: lbz     r0, 1109(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(1109);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800092B0:
    ctx->pc = 0x800092B0u;
    // 800092B0: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800092B4:
    ctx->pc = 0x800092B4u;
    // 800092B4: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800092B8:
    ctx->pc = 0x800092B8u;
    // 800092B8: lha     r5, 1100(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(1100);
        ctx->gpr[5] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_800092BC:
    ctx->pc = 0x800092BCu;
    // 800092BC: lha     r7, 1102(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(1102);
        ctx->gpr[7] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_800092C0:
    ctx->pc = 0x800092C0u;
    // 800092C0: lha     r4, 1096(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(1096);
        ctx->gpr[4] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_800092C4:
    ctx->pc = 0x800092C4u;
    // 800092C4: addi    r6, r5, -2
    ctx->gpr[6] = ctx->gpr[5] + (u32)(s32)(-2);

label_800092C8:
    ctx->pc = 0x800092C8u;
    // 800092C8: lha     r5, 1098(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(1098);
        ctx->gpr[5] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_800092CC:
    ctx->pc = 0x800092CCu;
    // 800092CC: addi    r7, r7, -2
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(-2);

label_800092D0:
    ctx->pc = 0x800092D0u;
    // 800092D0: lbz     r8, 1106(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(1106);
        ctx->gpr[8] = mem_read8(ctx, ea);
    }

label_800092D4:
    ctx->pc = 0x800092D4u;
    // 800092D4: lbz     r9, 1107(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(1107);
        ctx->gpr[9] = mem_read8(ctx, ea);
    }

label_800092D8:
    ctx->pc = 0x800092D8u;
    // 800092D8: lbz     r10, 1108(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(1108);
        ctx->gpr[10] = mem_read8(ctx, ea);
    }

label_800092DC:
    ctx->pc = 0x800092DCu;
    // 800092DC: bl      0x80129258
    {
            ctx->lr = 0x800092E0u;
            ctx->pc = 0x80129258u;
            return;
    }

label_800092E0:
    ctx->pc = 0x800092E0u;
    ctx->downcount -= 15;
    // 800092E0: lwz     r10, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_800092E4:
    ctx->pc = 0x800092E4u;
    // 800092E4: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800092E8:
    ctx->pc = 0x800092E8u;
    // 800092E8: li      r7, 2
    ctx->gpr[7] = (u32)(s32)(2);

label_800092EC:
    ctx->pc = 0x800092ECu;
    // 800092EC: lbz     r0, 1109(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(1109);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800092F0:
    ctx->pc = 0x800092F0u;
    // 800092F0: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800092F4:
    ctx->pc = 0x800092F4u;
    // 800092F4: lha     r4, 1102(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(1102);
        ctx->gpr[4] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_800092F8:
    ctx->pc = 0x800092F8u;
    // 800092F8: lha     r0, 1098(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(1098);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_800092FC:
    ctx->pc = 0x800092FCu;
    // 800092FC: addi    r5, r4, -2
    ctx->gpr[5] = ctx->gpr[4] + (u32)(s32)(-2);

label_80009300:
    ctx->pc = 0x80009300u;
    // 80009300: lha     r4, 1096(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(1096);
        ctx->gpr[4] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_80009304:
    ctx->pc = 0x80009304u;
    // 80009304: lha     r6, 1100(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(1100);
        ctx->gpr[6] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_80009308:
    ctx->pc = 0x80009308u;
    // 80009308: add   r5, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

label_8000930C:
    ctx->pc = 0x8000930Cu;
    // 8000930C: lbz     r8, 1106(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(1106);
        ctx->gpr[8] = mem_read8(ctx, ea);
    }

label_80009310:
    ctx->pc = 0x80009310u;
    // 80009310: lbz     r9, 1107(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(1107);
        ctx->gpr[9] = mem_read8(ctx, ea);
    }

label_80009314:
    ctx->pc = 0x80009314u;
    // 80009314: lbz     r10, 1108(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(1108);
        ctx->gpr[10] = mem_read8(ctx, ea);
    }

label_80009318:
    ctx->pc = 0x80009318u;
    // 80009318: bl      0x80129258
    {
            ctx->lr = 0x8000931Cu;
            ctx->pc = 0x80129258u;
            return;
    }

label_8000931C:
    ctx->pc = 0x8000931Cu;
    ctx->downcount -= 15;
    // 8000931C: lwz     r10, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_80009320:
    ctx->pc = 0x80009320u;
    // 80009320: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80009324:
    ctx->pc = 0x80009324u;
    // 80009324: li      r6, 2
    ctx->gpr[6] = (u32)(s32)(2);

label_80009328:
    ctx->pc = 0x80009328u;
    // 80009328: lbz     r0, 1109(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(1109);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_8000932C:
    ctx->pc = 0x8000932Cu;
    // 8000932C: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80009330:
    ctx->pc = 0x80009330u;
    // 80009330: lha     r4, 1100(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(1100);
        ctx->gpr[4] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_80009334:
    ctx->pc = 0x80009334u;
    // 80009334: lha     r0, 1096(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(1096);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_80009338:
    ctx->pc = 0x80009338u;
    // 80009338: addi    r4, r4, -2
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-2);

label_8000933C:
    ctx->pc = 0x8000933Cu;
    // 8000933C: lha     r5, 1098(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(1098);
        ctx->gpr[5] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_80009340:
    ctx->pc = 0x80009340u;
    // 80009340: lha     r7, 1102(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(1102);
        ctx->gpr[7] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_80009344:
    ctx->pc = 0x80009344u;
    // 80009344: add   r4, r0, r4
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[4] = res;
    }

label_80009348:
    ctx->pc = 0x80009348u;
    // 80009348: lbz     r8, 1106(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(1106);
        ctx->gpr[8] = mem_read8(ctx, ea);
    }

label_8000934C:
    ctx->pc = 0x8000934Cu;
    // 8000934C: lbz     r9, 1107(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(1107);
        ctx->gpr[9] = mem_read8(ctx, ea);
    }

label_80009350:
    ctx->pc = 0x80009350u;
    // 80009350: lbz     r10, 1108(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(1108);
        ctx->gpr[10] = mem_read8(ctx, ea);
    }

label_80009354:
    ctx->pc = 0x80009354u;
    // 80009354: bl      0x80129258
    {
            ctx->lr = 0x80009358u;
            ctx->pc = 0x80129258u;
            return;
    }

label_80009358:
    ctx->pc = 0x80009358u;
    ctx->downcount -= 7;
    // 80009358: lwz     r3, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8000935C:
    ctx->pc = 0x8000935Cu;
    // 8000935C: lbz     r0, 1114(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1114);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80009360:
    ctx->pc = 0x80009360u;
    // 80009360: lha     r4, 1098(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1098);
        ctx->gpr[4] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_80009364:
    ctx->pc = 0x80009364u;
    // 80009364: lha     r3, 1104(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1104);
        ctx->gpr[3] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_80009368:
    ctx->pc = 0x80009368u;
    // 80009368: cmplwi  r0, 0x0006
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(0x0006u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000936C:
    ctx->pc = 0x8000936Cu;
    // 8000936C: add   r29, r4, r3
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[29] = res;
    }

label_80009370:
    ctx->pc = 0x80009370u;
    // 80009370: bc    12, 1, 0x80009AF0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80009AF0;
        }
    }

label_80009374:
    ctx->pc = 0x80009374u;
    ctx->downcount -= 7;
    // 80009374: lis     r3, -32735
    ctx->gpr[3] = ((u32)(s32)(-32735) << 16);

label_80009378:
    ctx->pc = 0x80009378u;
    // 80009378: rlwinm r0, r0, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_8000937C:
    ctx->pc = 0x8000937Cu;
    // 8000937C: addi    r3, r3, 26108
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(26108);

label_80009380:
    ctx->pc = 0x80009380u;
    // 80009380: lwzx    r0, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80009384:
    ctx->pc = 0x80009384u;
    // 80009384: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_80009388:
    ctx->pc = 0x80009388u;
    // 80009388: bctr
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            return;
        }
    }

label_8000938C:
    ctx->pc = 0x8000938Cu;
    ctx->downcount -= 9;
    // 8000938C: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_80009390:
    ctx->pc = 0x80009390u;
    // 80009390: li      r27, 0
    ctx->gpr[27] = (u32)(s32)(0);

label_80009394:
    ctx->pc = 0x80009394u;
    // 80009394: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_80009398:
    ctx->pc = 0x80009398u;
    // 80009398: addis   r30, r3, 10
    ctx->gpr[30] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_8000939C:
    ctx->pc = 0x8000939Cu;
    // 8000939C: lwz     r3, -8448(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(-8448);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800093A0:
    ctx->pc = 0x800093A0u;
    // 800093A0: rlwinm r0, r3, 1, 31, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 1u) & 0x00000001u;
    }

label_800093A4:
    ctx->pc = 0x800093A4u;
    // 800093A4: add   r0, r0, r3
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_800093A8:
    ctx->pc = 0x800093A8u;
    // 800093A8: srawi r3, r0, 1
    {
        u32 sh = 1u;
        u32 value = ctx->gpr[0];
        bool ca = false;
        if (sh == 0) {
            ctx->gpr[3] = value;
        } else if (sh > 31) {
            ctx->gpr[3] = (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            ca = (value & 0x80000000u) != 0;
        } else {
            ctx->gpr[3] = (u32)((s32)value >> sh);
            ca = (value & 0x80000000u) && ((value << (32u - sh)) != 0);
        }
        ctx->xer = (ctx->xer & ~0x20000000u) | (ca ? 0x20000000u : 0u);
    }

label_800093AC:
    ctx->pc = 0x800093ACu;
    // 800093AC: addi    r28, r3, -22
    ctx->gpr[28] = ctx->gpr[3] + (u32)(s32)(-22);

label_800093B0:
    ctx->downcount -= 2;
    // 800093B0: cmpwi   r27, 0
    {
        s32 val_a = (s32)(ctx->gpr[27]);
        s32 val_b = (s32)(0);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800093B4:
    // 800093B4: bc    4, 2, 0x800093FC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800093FC;
        }
    }

label_800093B8:
    ctx->pc = 0x800093B8u;
    ctx->downcount -= 16;
    // 800093B8: lwz     r3, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800093BC:
    // 800093BC: or   r4, r28, r28
    {
        ctx->gpr[4] = ctx->gpr[28] | ctx->gpr[28];
    }

label_800093C0:
    // 800093C0: or   r5, r29, r29
    {
        ctx->gpr[5] = ctx->gpr[29] | ctx->gpr[29];
    }

label_800093C4:
    // 800093C4: li      r6, 44
    ctx->gpr[6] = (u32)(s32)(44);

label_800093C8:
    ctx->pc = 0x800093C8u;
    // 800093C8: lwz     r10, 1116(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1116);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_800093CC:
    // 800093CC: li      r7, 16
    ctx->gpr[7] = (u32)(s32)(16);

label_800093D0:
    ctx->pc = 0x800093D0u;
    // 800093D0: lbz     r0, 1109(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1109);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800093D4:
    // 800093D4: li      r8, 255
    ctx->gpr[8] = (u32)(s32)(255);

label_800093D8:
    // 800093D8: neg  r3, r10
    {
        u32 a = ctx->gpr[10];
        ctx->gpr[3] = (~a) + 1u;
    }

label_800093DC:
    // 800093DC: li      r9, 255
    ctx->gpr[9] = (u32)(s32)(255);

label_800093E0:
    // 800093E0: or   r3, r3, r10
    {
        ctx->gpr[3] = ctx->gpr[3] | ctx->gpr[10];
    }

label_800093E4:
    ctx->pc = 0x800093E4u;
    // 800093E4: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800093E8:
    // 800093E8: rlwinm r3, r3, 1, 31, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 1u) & 0x00000001u;
    }

label_800093EC:
    // 800093EC: li      r10, 255
    ctx->gpr[10] = (u32)(s32)(255);

label_800093F0:
    // 800093F0: addi    r3, r3, 2
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(2);

label_800093F4:
    // 800093F4: bl      0x80129258
    {
            ctx->lr = 0x800093F8u;
            ctx->pc = 0x80129258u;
            return;
    }

label_800093F8:
    ctx->downcount -= 1;
    // 800093F8: b       0x80009438
    {
            goto label_80009438;
    }

label_800093FC:
    ctx->pc = 0x800093FCu;
    ctx->downcount -= 15;
    // 800093FC: lwz     r8, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_80009400:
    // 80009400: or   r4, r28, r28
    {
        ctx->gpr[4] = ctx->gpr[28] | ctx->gpr[28];
    }

label_80009404:
    // 80009404: or   r5, r29, r29
    {
        ctx->gpr[5] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80009408:
    // 80009408: li      r6, 44
    ctx->gpr[6] = (u32)(s32)(44);

label_8000940C:
    ctx->pc = 0x8000940Cu;
    // 8000940C: lwz     r3, 1116(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(1116);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80009410:
    // 80009410: li      r7, 16
    ctx->gpr[7] = (u32)(s32)(16);

label_80009414:
    ctx->pc = 0x80009414u;
    // 80009414: lbz     r0, 1109(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(1109);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80009418:
    // 80009418: li      r8, 255
    ctx->gpr[8] = (u32)(s32)(255);

label_8000941C:
    // 8000941C: cntlzw r3, r3
    {
        u32 v = ctx->gpr[3];
        u32 n = 0;
        while (n < 32 && ((v & (0x80000000u >> n)) == 0)) n++;
        ctx->gpr[3] = n;
    }

label_80009420:
    // 80009420: li      r9, 255
    ctx->gpr[9] = (u32)(s32)(255);

label_80009424:
    // 80009424: rlwinm r3, r3, 27, 5, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 27u) & 0x07FFFFFFu;
    }

label_80009428:
    ctx->pc = 0x80009428u;
    // 80009428: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8000942C:
    // 8000942C: addi    r3, r3, 4
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(4);

label_80009430:
    // 80009430: li      r10, 255
    ctx->gpr[10] = (u32)(s32)(255);

label_80009434:
    // 80009434: bl      0x80129258
    {
            ctx->lr = 0x80009438u;
            ctx->pc = 0x80129258u;
            return;
    }

label_80009438:
    ctx->downcount -= 4;
    // 80009438: addi    r27, r27, 1
    ctx->gpr[27] = ctx->gpr[27] + (u32)(s32)(1);

label_8000943C:
    // 8000943C: addi    r29, r29, 20
    ctx->gpr[29] = ctx->gpr[29] + (u32)(s32)(20);

label_80009440:
    // 80009440: cmpwi   r27, 2
    {
        s32 val_a = (s32)(ctx->gpr[27]);
        s32 val_b = (s32)(2);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80009444:
    // 80009444: bc    12, 0, 0x800093B0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800093B0u;
                return;
            }
            goto label_800093B0;
        }
    }

label_80009448:
    ctx->pc = 0x80009448u;
    ctx->downcount -= 29;
    // 80009448: lwz     r10, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_8000944C:
    ctx->pc = 0x8000944Cu;
    // 8000944C: li      r4, 20
    ctx->gpr[4] = (u32)(s32)(20);

label_80009450:
    ctx->pc = 0x80009450u;
    // 80009450: lwz     r8, -8448(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(-8448);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_80009454:
    ctx->pc = 0x80009454u;
    // 80009454: li      r6, 20
    ctx->gpr[6] = (u32)(s32)(20);

label_80009458:
    ctx->pc = 0x80009458u;
    // 80009458: lwz     r5, 1116(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(1116);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_8000945C:
    ctx->pc = 0x8000945Cu;
    // 8000945C: li      r7, 20
    ctx->gpr[7] = (u32)(s32)(20);

label_80009460:
    ctx->pc = 0x80009460u;
    // 80009460: lbz     r0, 1109(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(1109);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80009464:
    ctx->pc = 0x80009464u;
    // 80009464: rlwinm r3, r8, 1, 31, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[8], 1u) & 0x00000001u;
    }

label_80009468:
    ctx->pc = 0x80009468u;
    // 80009468: add   r8, r3, r8
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[8];
        u32 res = a + b;
        ctx->gpr[8] = res;
    }

label_8000946C:
    ctx->pc = 0x8000946Cu;
    // 8000946C: srawi r9, r8, 1
    {
        u32 sh = 1u;
        u32 value = ctx->gpr[8];
        bool ca = false;
        if (sh == 0) {
            ctx->gpr[9] = value;
        } else if (sh > 31) {
            ctx->gpr[9] = (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            ca = (value & 0x80000000u) != 0;
        } else {
            ctx->gpr[9] = (u32)((s32)value >> sh);
            ca = (value & 0x80000000u) && ((value << (32u - sh)) != 0);
        }
        ctx->xer = (ctx->xer & ~0x20000000u) | (ca ? 0x20000000u : 0u);
    }

label_80009470:
    ctx->pc = 0x80009470u;
    // 80009470: neg  r3, r5
    {
        u32 a = ctx->gpr[5];
        ctx->gpr[3] = (~a) + 1u;
    }

label_80009474:
    ctx->pc = 0x80009474u;
    // 80009474: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80009478:
    ctx->pc = 0x80009478u;
    // 80009478: or   r0, r3, r5
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[5];
    }

label_8000947C:
    ctx->pc = 0x8000947Cu;
    // 8000947C: srawi r5, r0, 31
    {
        u32 sh = 31u;
        u32 value = ctx->gpr[0];
        bool ca = false;
        if (sh == 0) {
            ctx->gpr[5] = value;
        } else if (sh > 31) {
            ctx->gpr[5] = (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            ca = (value & 0x80000000u) != 0;
        } else {
            ctx->gpr[5] = (u32)((s32)value >> sh);
            ca = (value & 0x80000000u) && ((value << (32u - sh)) != 0);
        }
        ctx->xer = (ctx->xer & ~0x20000000u) | (ca ? 0x20000000u : 0u);
    }

label_80009480:
    ctx->pc = 0x80009480u;
    // 80009480: li      r8, 255
    ctx->gpr[8] = (u32)(s32)(255);

label_80009484:
    ctx->pc = 0x80009484u;
    // 80009484: andc   r4, r4, r5
    {
        ctx->gpr[4] = ctx->gpr[4] & ~ctx->gpr[5];
    }

label_80009488:
    ctx->pc = 0x80009488u;
    // 80009488: lha     r3, 1098(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(1098);
        ctx->gpr[3] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_8000948C:
    ctx->pc = 0x8000948Cu;
    // 8000948C: lha     r0, 1104(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(1104);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_80009490:
    ctx->pc = 0x80009490u;
    // 80009490: addi    r5, r9, -44
    ctx->gpr[5] = ctx->gpr[9] + (u32)(s32)(-44);

label_80009494:
    ctx->pc = 0x80009494u;
    // 80009494: lwz     r10, -22400(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22400);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_80009498:
    ctx->pc = 0x80009498u;
    // 80009498: li      r9, 255
    ctx->gpr[9] = (u32)(s32)(255);

label_8000949C:
    ctx->pc = 0x8000949Cu;
    // 8000949C: add   r0, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_800094A0:
    ctx->pc = 0x800094A0u;
    // 800094A0: add   r3, r0, r4
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800094A4:
    ctx->pc = 0x800094A4u;
    // 800094A4: extsh r4, r5
    {
        ctx->gpr[4] = (u32)(s32)(s16)ctx->gpr[5];
    }

label_800094A8:
    ctx->pc = 0x800094A8u;
    // 800094A8: addi    r0, r3, -2
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-2);

label_800094AC:
    ctx->pc = 0x800094ACu;
    // 800094AC: rlwinm r3, r10, 29, 29, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[10], 29u) & 0x00000007u;
    }

label_800094B0:
    ctx->pc = 0x800094B0u;
    // 800094B0: li      r10, 255
    ctx->gpr[10] = (u32)(s32)(255);

label_800094B4:
    ctx->pc = 0x800094B4u;
    // 800094B4: extsh r5, r0
    {
        ctx->gpr[5] = (u32)(s32)(s16)ctx->gpr[0];
    }

label_800094B8:
    ctx->pc = 0x800094B8u;
    // 800094B8: bl      0x801291A4
    {
            ctx->lr = 0x800094BCu;
            ctx->pc = 0x801291A4u;
            return;
    }

label_800094BC:
    ctx->pc = 0x800094BCu;
    ctx->downcount -= 1;
    // 800094BC: b       0x80009AF0
    {
            goto label_80009AF0;
    }

label_800094C0:
    ctx->pc = 0x800094C0u;
    ctx->downcount -= 10;
    // 800094C0: lis     r4, -32711
    ctx->gpr[4] = ((u32)(s32)(-32711) << 16);

label_800094C4:
    ctx->pc = 0x800094C4u;
    // 800094C4: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800094C8:
    ctx->pc = 0x800094C8u;
    // 800094C8: addi    r4, r4, -9376
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-9376);

label_800094CC:
    ctx->pc = 0x800094CCu;
    // 800094CC: addis   r25, r4, 10
    ctx->gpr[25] = ctx->gpr[4] + ((u32)(s32)(10) << 16);

label_800094D0:
    ctx->pc = 0x800094D0u;
    // 800094D0: lwz     r4, -8448(r25)
    {
        u32 ea = ctx->gpr[25] + (u32)(s32)(-8448);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800094D4:
    ctx->pc = 0x800094D4u;
    // 800094D4: rlwinm r0, r4, 1, 31, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 1u) & 0x00000001u;
    }

label_800094D8:
    ctx->pc = 0x800094D8u;
    // 800094D8: add   r0, r0, r4
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_800094DC:
    ctx->pc = 0x800094DCu;
    // 800094DC: srawi r4, r0, 1
    {
        u32 sh = 1u;
        u32 value = ctx->gpr[0];
        bool ca = false;
        if (sh == 0) {
            ctx->gpr[4] = value;
        } else if (sh > 31) {
            ctx->gpr[4] = (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            ca = (value & 0x80000000u) != 0;
        } else {
            ctx->gpr[4] = (u32)((s32)value >> sh);
            ca = (value & 0x80000000u) && ((value << (32u - sh)) != 0);
        }
        ctx->xer = (ctx->xer & ~0x20000000u) | (ca ? 0x20000000u : 0u);
    }

label_800094E0:
    ctx->pc = 0x800094E0u;
    // 800094E0: addi    r24, r4, -42
    ctx->gpr[24] = ctx->gpr[4] + (u32)(s32)(-42);

label_800094E4:
    ctx->pc = 0x800094E4u;
    // 800094E4: bl      0x801359F4
    {
            ctx->lr = 0x800094E8u;
            ctx->pc = 0x801359F4u;
            return;
    }

label_800094E8:
    ctx->pc = 0x800094E8u;
    ctx->downcount -= 9;
    // 800094E8: addi    r3, r24, 1
    ctx->gpr[3] = ctx->gpr[24] + (u32)(s32)(1);

label_800094EC:
    ctx->pc = 0x800094ECu;
    // 800094EC: addi    r4, r29, 1
    ctx->gpr[4] = ctx->gpr[29] + (u32)(s32)(1);

label_800094F0:
    ctx->pc = 0x800094F0u;
    // 800094F0: li      r5, 84
    ctx->gpr[5] = (u32)(s32)(84);

label_800094F4:
    ctx->pc = 0x800094F4u;
    // 800094F4: li      r6, 15
    ctx->gpr[6] = (u32)(s32)(15);

label_800094F8:
    ctx->pc = 0x800094F8u;
    // 800094F8: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_800094FC:
    ctx->pc = 0x800094FCu;
    // 800094FC: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_80009500:
    ctx->pc = 0x80009500u;
    // 80009500: li      r9, 0
    ctx->gpr[9] = (u32)(s32)(0);

label_80009504:
    ctx->pc = 0x80009504u;
    // 80009504: li      r10, 255
    ctx->gpr[10] = (u32)(s32)(255);

label_80009508:
    ctx->pc = 0x80009508u;
    // 80009508: bl      0x80135C5C
    {
            ctx->lr = 0x8000950Cu;
            ctx->pc = 0x80135C5Cu;
            return;
    }

label_8000950C:
    ctx->pc = 0x8000950Cu;
    ctx->downcount -= 9;
    // 8000950C: or   r3, r24, r24
    {
        ctx->gpr[3] = ctx->gpr[24] | ctx->gpr[24];
    }

label_80009510:
    ctx->pc = 0x80009510u;
    // 80009510: or   r4, r29, r29
    {
        ctx->gpr[4] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80009514:
    ctx->pc = 0x80009514u;
    // 80009514: li      r5, 84
    ctx->gpr[5] = (u32)(s32)(84);

label_80009518:
    ctx->pc = 0x80009518u;
    // 80009518: li      r6, 15
    ctx->gpr[6] = (u32)(s32)(15);

label_8000951C:
    ctx->pc = 0x8000951Cu;
    // 8000951C: li      r7, 255
    ctx->gpr[7] = (u32)(s32)(255);

label_80009520:
    ctx->pc = 0x80009520u;
    // 80009520: li      r8, 255
    ctx->gpr[8] = (u32)(s32)(255);

label_80009524:
    ctx->pc = 0x80009524u;
    // 80009524: li      r9, 255
    ctx->gpr[9] = (u32)(s32)(255);

label_80009528:
    ctx->pc = 0x80009528u;
    // 80009528: li      r10, 255
    ctx->gpr[10] = (u32)(s32)(255);

label_8000952C:
    ctx->pc = 0x8000952Cu;
    // 8000952C: bl      0x80135C5C
    {
            ctx->lr = 0x80009530u;
            ctx->pc = 0x80135C5Cu;
            return;
    }

label_80009530:
    ctx->pc = 0x80009530u;
    ctx->downcount -= 1;
    // 80009530: bl      0x801359E4
    {
            ctx->lr = 0x80009534u;
            ctx->pc = 0x801359E4u;
            return;
    }

label_80009534:
    ctx->pc = 0x80009534u;
    ctx->downcount -= 2;
    // 80009534: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80009538:
    ctx->pc = 0x80009538u;
    // 80009538: bl      0x80133CCC
    {
            ctx->lr = 0x8000953Cu;
            ctx->pc = 0x80133CCCu;
            return;
    }

label_8000953C:
    ctx->pc = 0x8000953Cu;
    ctx->downcount -= 16;
    // 8000953C: li      r0, 255
    ctx->gpr[0] = (u32)(s32)(255);

label_80009540:
    ctx->pc = 0x80009540u;
    // 80009540: addi    r3, r24, 7
    ctx->gpr[3] = ctx->gpr[24] + (u32)(s32)(7);

label_80009544:
    ctx->pc = 0x80009544u;
    // 80009544: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80009548:
    ctx->pc = 0x80009548u;
    // 80009548: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_8000954C:
    ctx->pc = 0x8000954Cu;
    // 8000954C: addi    r0, r29, 1
    ctx->gpr[0] = ctx->gpr[29] + (u32)(s32)(1);

label_80009550:
    ctx->pc = 0x80009550u;
    // 80009550: extsh r3, r3
    {
        ctx->gpr[3] = (u32)(s32)(s16)ctx->gpr[3];
    }

label_80009554:
    ctx->pc = 0x80009554u;
    // 80009554: stw     r7, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_80009558:
    ctx->pc = 0x80009558u;
    // 80009558: extsh r4, r0
    {
        ctx->gpr[4] = (u32)(s32)(s16)ctx->gpr[0];
    }

label_8000955C:
    ctx->pc = 0x8000955Cu;
    // 8000955C: addi    r5, r30, 2804
    ctx->gpr[5] = ctx->gpr[30] + (u32)(s32)(2804);

label_80009560:
    ctx->pc = 0x80009560u;
    // 80009560: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_80009564:
    ctx->pc = 0x80009564u;
    // 80009564: stw     r7, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_80009568:
    ctx->pc = 0x80009568u;
    // 80009568: li      r7, 2
    ctx->gpr[7] = (u32)(s32)(2);

label_8000956C:
    ctx->pc = 0x8000956Cu;
    // 8000956C: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_80009570:
    ctx->pc = 0x80009570u;
    // 80009570: li      r9, 0
    ctx->gpr[9] = (u32)(s32)(0);

label_80009574:
    ctx->pc = 0x80009574u;
    // 80009574: li      r10, 0
    ctx->gpr[10] = (u32)(s32)(0);

label_80009578:
    ctx->pc = 0x80009578u;
    // 80009578: bl      0x80133FC0
    {
            ctx->lr = 0x8000957Cu;
            ctx->pc = 0x80133FC0u;
            return;
    }

label_8000957C:
    ctx->pc = 0x8000957Cu;
    ctx->downcount -= 1;
    // 8000957C: bl      0x80133CBC
    {
            ctx->lr = 0x80009580u;
            ctx->pc = 0x80133CBCu;
            return;
    }

label_80009580:
    ctx->pc = 0x80009580u;
    ctx->downcount -= 22;
    // 80009580: lwz     r5, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80009584:
    ctx->pc = 0x80009584u;
    // 80009584: li      r6, 20
    ctx->gpr[6] = (u32)(s32)(20);

label_80009588:
    ctx->pc = 0x80009588u;
    // 80009588: li      r7, 20
    ctx->gpr[7] = (u32)(s32)(20);

label_8000958C:
    ctx->pc = 0x8000958Cu;
    // 8000958C: li      r8, 255
    ctx->gpr[8] = (u32)(s32)(255);

label_80009590:
    ctx->pc = 0x80009590u;
    // 80009590: lha     r4, 1098(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(1098);
        ctx->gpr[4] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_80009594:
    ctx->pc = 0x80009594u;
    // 80009594: li      r9, 255
    ctx->gpr[9] = (u32)(s32)(255);

label_80009598:
    ctx->pc = 0x80009598u;
    // 80009598: lha     r3, 1104(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(1104);
        ctx->gpr[3] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_8000959C:
    ctx->pc = 0x8000959Cu;
    // 8000959C: li      r10, 255
    ctx->gpr[10] = (u32)(s32)(255);

label_800095A0:
    ctx->pc = 0x800095A0u;
    // 800095A0: lbz     r0, 1109(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(1109);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800095A4:
    ctx->pc = 0x800095A4u;
    // 800095A4: add   r3, r4, r3
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800095A8:
    ctx->pc = 0x800095A8u;
    // 800095A8: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800095AC:
    ctx->pc = 0x800095ACu;
    // 800095AC: addi    r3, r3, -2
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-2);

label_800095B0:
    ctx->pc = 0x800095B0u;
    // 800095B0: extsh r5, r3
    {
        ctx->gpr[5] = (u32)(s32)(s16)ctx->gpr[3];
    }

label_800095B4:
    ctx->pc = 0x800095B4u;
    // 800095B4: lwz     r3, -8448(r25)
    {
        u32 ea = ctx->gpr[25] + (u32)(s32)(-8448);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800095B8:
    ctx->pc = 0x800095B8u;
    // 800095B8: lwz     r11, -22400(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22400);
        ctx->gpr[11] = mem_read32(ctx, ea);
    }

label_800095BC:
    ctx->pc = 0x800095BCu;
    // 800095BC: rlwinm r0, r3, 1, 31, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 1u) & 0x00000001u;
    }

label_800095C0:
    ctx->pc = 0x800095C0u;
    // 800095C0: add   r0, r0, r3
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_800095C4:
    ctx->pc = 0x800095C4u;
    // 800095C4: rlwinm r3, r11, 29, 29, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[11], 29u) & 0x00000007u;
    }

label_800095C8:
    ctx->pc = 0x800095C8u;
    // 800095C8: srawi r4, r0, 1
    {
        u32 sh = 1u;
        u32 value = ctx->gpr[0];
        bool ca = false;
        if (sh == 0) {
            ctx->gpr[4] = value;
        } else if (sh > 31) {
            ctx->gpr[4] = (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            ca = (value & 0x80000000u) != 0;
        } else {
            ctx->gpr[4] = (u32)((s32)value >> sh);
            ca = (value & 0x80000000u) && ((value << (32u - sh)) != 0);
        }
        ctx->xer = (ctx->xer & ~0x20000000u) | (ca ? 0x20000000u : 0u);
    }

label_800095CC:
    ctx->pc = 0x800095CCu;
    // 800095CC: addi    r0, r4, -64
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(-64);

label_800095D0:
    ctx->pc = 0x800095D0u;
    // 800095D0: extsh r4, r0
    {
        ctx->gpr[4] = (u32)(s32)(s16)ctx->gpr[0];
    }

label_800095D4:
    ctx->pc = 0x800095D4u;
    // 800095D4: bl      0x801291A4
    {
            ctx->lr = 0x800095D8u;
            ctx->pc = 0x801291A4u;
            return;
    }

label_800095D8:
    ctx->pc = 0x800095D8u;
    ctx->downcount -= 1;
    // 800095D8: b       0x80009AF0
    {
            goto label_80009AF0;
    }

label_800095DC:
    ctx->pc = 0x800095DCu;
    ctx->downcount -= 12;
    // 800095DC: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800095E0:
    ctx->pc = 0x800095E0u;
    // 800095E0: li      r28, 0
    ctx->gpr[28] = (u32)(s32)(0);

label_800095E4:
    ctx->pc = 0x800095E4u;
    // 800095E4: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800095E8:
    ctx->pc = 0x800095E8u;
    // 800095E8: addi    r30, r13, -32760
    ctx->gpr[30] = ctx->gpr[13] + (u32)(s32)(-32760);

label_800095EC:
    ctx->pc = 0x800095ECu;
    // 800095EC: addis   r25, r3, 10
    ctx->gpr[25] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800095F0:
    ctx->pc = 0x800095F0u;
    // 800095F0: addi    r26, r13, -32768
    ctx->gpr[26] = ctx->gpr[13] + (u32)(s32)(-32768);

label_800095F4:
    ctx->pc = 0x800095F4u;
    // 800095F4: lwz     r3, -8448(r25)
    {
        u32 ea = ctx->gpr[25] + (u32)(s32)(-8448);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800095F8:
    ctx->pc = 0x800095F8u;
    // 800095F8: rlwinm r0, r3, 1, 31, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 1u) & 0x00000001u;
    }

label_800095FC:
    ctx->pc = 0x800095FCu;
    // 800095FC: add   r0, r0, r3
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80009600:
    ctx->pc = 0x80009600u;
    // 80009600: srawi r3, r0, 1
    {
        u32 sh = 1u;
        u32 value = ctx->gpr[0];
        bool ca = false;
        if (sh == 0) {
            ctx->gpr[3] = value;
        } else if (sh > 31) {
            ctx->gpr[3] = (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            ca = (value & 0x80000000u) != 0;
        } else {
            ctx->gpr[3] = (u32)((s32)value >> sh);
            ca = (value & 0x80000000u) && ((value << (32u - sh)) != 0);
        }
        ctx->xer = (ctx->xer & ~0x20000000u) | (ca ? 0x20000000u : 0u);
    }

label_80009604:
    ctx->pc = 0x80009604u;
    // 80009604: addi    r24, r3, -81
    ctx->gpr[24] = ctx->gpr[3] + (u32)(s32)(-81);

label_80009608:
    ctx->pc = 0x80009608u;
    // 80009608: addi    r27, r24, 7
    ctx->gpr[27] = ctx->gpr[24] + (u32)(s32)(7);

label_8000960C:
    ctx->pc = 0x8000960Cu;
    ctx->downcount -= 5;
    // 8000960C: lwz     r3, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80009610:
    // 80009610: li      r23, 128
    ctx->gpr[23] = (u32)(s32)(128);

label_80009614:
    ctx->pc = 0x80009614u;
    // 80009614: lwz     r0, 1116(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1116);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80009618:
    // 80009618: cmplw   r0, r28
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(ctx->gpr[28]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000961C:
    // 8000961C: bc    12, 2, 0x80009678
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80009678;
        }
    }

label_80009620:
    ctx->downcount -= 2;
    // 80009620: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80009624:
    // 80009624: bl      0x801359F4
    {
            ctx->lr = 0x80009628u;
            ctx->pc = 0x801359F4u;
            return;
    }

label_80009628:
    ctx->pc = 0x80009628u;
    ctx->downcount -= 9;
    // 80009628: lwz     r5, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_8000962C:
    // 8000962C: addi    r3, r24, 1
    ctx->gpr[3] = ctx->gpr[24] + (u32)(s32)(1);

label_80009630:
    // 80009630: addi    r4, r29, 1
    ctx->gpr[4] = ctx->gpr[29] + (u32)(s32)(1);

label_80009634:
    // 80009634: li      r6, 15
    ctx->gpr[6] = (u32)(s32)(15);

label_80009638:
    // 80009638: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_8000963C:
    // 8000963C: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_80009640:
    // 80009640: li      r9, 0
    ctx->gpr[9] = (u32)(s32)(0);

label_80009644:
    // 80009644: li      r10, 255
    ctx->gpr[10] = (u32)(s32)(255);

label_80009648:
    // 80009648: bl      0x80135C5C
    {
            ctx->lr = 0x8000964Cu;
            ctx->pc = 0x80135C5Cu;
            return;
    }

label_8000964C:
    ctx->pc = 0x8000964Cu;
    ctx->downcount -= 9;
    // 8000964C: lwz     r5, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80009650:
    // 80009650: or   r3, r24, r24
    {
        ctx->gpr[3] = ctx->gpr[24] | ctx->gpr[24];
    }

label_80009654:
    // 80009654: or   r4, r29, r29
    {
        ctx->gpr[4] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80009658:
    // 80009658: li      r6, 15
    ctx->gpr[6] = (u32)(s32)(15);

label_8000965C:
    // 8000965C: li      r7, 255
    ctx->gpr[7] = (u32)(s32)(255);

label_80009660:
    // 80009660: li      r8, 255
    ctx->gpr[8] = (u32)(s32)(255);

label_80009664:
    // 80009664: li      r9, 255
    ctx->gpr[9] = (u32)(s32)(255);

label_80009668:
    // 80009668: li      r10, 255
    ctx->gpr[10] = (u32)(s32)(255);

label_8000966C:
    // 8000966C: bl      0x80135C5C
    {
            ctx->lr = 0x80009670u;
            ctx->pc = 0x80135C5Cu;
            return;
    }

label_80009670:
    ctx->downcount -= 1;
    // 80009670: bl      0x801359E4
    {
            ctx->lr = 0x80009674u;
            ctx->pc = 0x801359E4u;
            return;
    }

label_80009674:
    ctx->downcount -= 1;
    // 80009674: li      r23, 0
    ctx->gpr[23] = (u32)(s32)(0);

label_80009678:
    ctx->downcount -= 2;
    // 80009678: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_8000967C:
    // 8000967C: bl      0x80133CCC
    {
            ctx->lr = 0x80009680u;
            ctx->pc = 0x80133CCCu;
            return;
    }

label_80009680:
    ctx->downcount -= 15;
    // 80009680: li      r3, 255
    ctx->gpr[3] = (u32)(s32)(255);

label_80009684:
    // 80009684: addi    r0, r29, 1
    ctx->gpr[0] = ctx->gpr[29] + (u32)(s32)(1);

label_80009688:
    ctx->pc = 0x80009688u;
    // 80009688: stw     r3, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8000968C:
    // 8000968C: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80009690:
    // 80009690: or   r8, r23, r23
    {
        ctx->gpr[8] = ctx->gpr[23] | ctx->gpr[23];
    }

label_80009694:
    // 80009694: or   r9, r23, r23
    {
        ctx->gpr[9] = ctx->gpr[23] | ctx->gpr[23];
    }

label_80009698:
    ctx->pc = 0x80009698u;
    // 80009698: stw     r5, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_8000969C:
    // 8000969C: or   r10, r23, r23
    {
        ctx->gpr[10] = ctx->gpr[23] | ctx->gpr[23];
    }

label_800096A0:
    // 800096A0: extsh r3, r27
    {
        ctx->gpr[3] = (u32)(s32)(s16)ctx->gpr[27];
    }

label_800096A4:
    // 800096A4: extsh r4, r0
    {
        ctx->gpr[4] = (u32)(s32)(s16)ctx->gpr[0];
    }

label_800096A8:
    ctx->pc = 0x800096A8u;
    // 800096A8: stw     r5, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_800096AC:
    // 800096AC: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_800096B0:
    // 800096B0: li      r7, 2
    ctx->gpr[7] = (u32)(s32)(2);

label_800096B4:
    ctx->pc = 0x800096B4u;
    // 800096B4: lwz     r5, 0(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800096B8:
    // 800096B8: bl      0x80133FC0
    {
            ctx->lr = 0x800096BCu;
            ctx->pc = 0x80133FC0u;
            return;
    }

label_800096BC:
    ctx->downcount -= 1;
    // 800096BC: bl      0x80133CBC
    {
            ctx->lr = 0x800096C0u;
            ctx->pc = 0x80133CBCu;
            return;
    }

label_800096C0:
    ctx->downcount -= 6;
    // 800096C0: addi    r28, r28, 1
    ctx->gpr[28] = ctx->gpr[28] + (u32)(s32)(1);

label_800096C4:
    // 800096C4: addi    r30, r30, 4
    ctx->gpr[30] = ctx->gpr[30] + (u32)(s32)(4);

label_800096C8:
    // 800096C8: cmpwi   r28, 2
    {
        s32 val_a = (s32)(ctx->gpr[28]);
        s32 val_b = (s32)(2);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800096CC:
    // 800096CC: addi    r26, r26, 4
    ctx->gpr[26] = ctx->gpr[26] + (u32)(s32)(4);

label_800096D0:
    // 800096D0: addi    r29, r29, 20
    ctx->gpr[29] = ctx->gpr[29] + (u32)(s32)(20);

label_800096D4:
    // 800096D4: bc    12, 0, 0x8000960C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8000960Cu;
                return;
            }
            goto label_8000960C;
        }
    }

label_800096D8:
    ctx->pc = 0x800096D8u;
    ctx->downcount -= 29;
    // 800096D8: lwz     r10, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_800096DC:
    ctx->pc = 0x800096DCu;
    // 800096DC: li      r4, 20
    ctx->gpr[4] = (u32)(s32)(20);

label_800096E0:
    ctx->pc = 0x800096E0u;
    // 800096E0: lwz     r8, -8448(r25)
    {
        u32 ea = ctx->gpr[25] + (u32)(s32)(-8448);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_800096E4:
    ctx->pc = 0x800096E4u;
    // 800096E4: li      r6, 20
    ctx->gpr[6] = (u32)(s32)(20);

label_800096E8:
    ctx->pc = 0x800096E8u;
    // 800096E8: lwz     r5, 1116(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(1116);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800096EC:
    ctx->pc = 0x800096ECu;
    // 800096EC: li      r7, 20
    ctx->gpr[7] = (u32)(s32)(20);

label_800096F0:
    ctx->pc = 0x800096F0u;
    // 800096F0: lbz     r0, 1109(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(1109);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800096F4:
    ctx->pc = 0x800096F4u;
    // 800096F4: rlwinm r3, r8, 1, 31, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[8], 1u) & 0x00000001u;
    }

label_800096F8:
    ctx->pc = 0x800096F8u;
    // 800096F8: add   r8, r3, r8
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[8];
        u32 res = a + b;
        ctx->gpr[8] = res;
    }

label_800096FC:
    ctx->pc = 0x800096FCu;
    // 800096FC: srawi r9, r8, 1
    {
        u32 sh = 1u;
        u32 value = ctx->gpr[8];
        bool ca = false;
        if (sh == 0) {
            ctx->gpr[9] = value;
        } else if (sh > 31) {
            ctx->gpr[9] = (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            ca = (value & 0x80000000u) != 0;
        } else {
            ctx->gpr[9] = (u32)((s32)value >> sh);
            ca = (value & 0x80000000u) && ((value << (32u - sh)) != 0);
        }
        ctx->xer = (ctx->xer & ~0x20000000u) | (ca ? 0x20000000u : 0u);
    }

label_80009700:
    ctx->pc = 0x80009700u;
    // 80009700: neg  r3, r5
    {
        u32 a = ctx->gpr[5];
        ctx->gpr[3] = (~a) + 1u;
    }

label_80009704:
    ctx->pc = 0x80009704u;
    // 80009704: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80009708:
    ctx->pc = 0x80009708u;
    // 80009708: or   r0, r3, r5
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[5];
    }

label_8000970C:
    ctx->pc = 0x8000970Cu;
    // 8000970C: srawi r5, r0, 31
    {
        u32 sh = 31u;
        u32 value = ctx->gpr[0];
        bool ca = false;
        if (sh == 0) {
            ctx->gpr[5] = value;
        } else if (sh > 31) {
            ctx->gpr[5] = (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            ca = (value & 0x80000000u) != 0;
        } else {
            ctx->gpr[5] = (u32)((s32)value >> sh);
            ca = (value & 0x80000000u) && ((value << (32u - sh)) != 0);
        }
        ctx->xer = (ctx->xer & ~0x20000000u) | (ca ? 0x20000000u : 0u);
    }

label_80009710:
    ctx->pc = 0x80009710u;
    // 80009710: li      r8, 255
    ctx->gpr[8] = (u32)(s32)(255);

label_80009714:
    ctx->pc = 0x80009714u;
    // 80009714: andc   r4, r4, r5
    {
        ctx->gpr[4] = ctx->gpr[4] & ~ctx->gpr[5];
    }

label_80009718:
    ctx->pc = 0x80009718u;
    // 80009718: lha     r3, 1098(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(1098);
        ctx->gpr[3] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_8000971C:
    ctx->pc = 0x8000971Cu;
    // 8000971C: lha     r0, 1104(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(1104);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_80009720:
    ctx->pc = 0x80009720u;
    // 80009720: addi    r5, r9, -103
    ctx->gpr[5] = ctx->gpr[9] + (u32)(s32)(-103);

label_80009724:
    ctx->pc = 0x80009724u;
    // 80009724: lwz     r10, -22400(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22400);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_80009728:
    ctx->pc = 0x80009728u;
    // 80009728: li      r9, 255
    ctx->gpr[9] = (u32)(s32)(255);

label_8000972C:
    ctx->pc = 0x8000972Cu;
    // 8000972C: add   r0, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80009730:
    ctx->pc = 0x80009730u;
    // 80009730: add   r3, r0, r4
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_80009734:
    ctx->pc = 0x80009734u;
    // 80009734: extsh r4, r5
    {
        ctx->gpr[4] = (u32)(s32)(s16)ctx->gpr[5];
    }

label_80009738:
    ctx->pc = 0x80009738u;
    // 80009738: addi    r0, r3, -2
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-2);

label_8000973C:
    ctx->pc = 0x8000973Cu;
    // 8000973C: rlwinm r3, r10, 29, 29, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[10], 29u) & 0x00000007u;
    }

label_80009740:
    ctx->pc = 0x80009740u;
    // 80009740: li      r10, 255
    ctx->gpr[10] = (u32)(s32)(255);

label_80009744:
    ctx->pc = 0x80009744u;
    // 80009744: extsh r5, r0
    {
        ctx->gpr[5] = (u32)(s32)(s16)ctx->gpr[0];
    }

label_80009748:
    ctx->pc = 0x80009748u;
    // 80009748: bl      0x801291A4
    {
            ctx->lr = 0x8000974Cu;
            ctx->pc = 0x801291A4u;
            return;
    }

label_8000974C:
    ctx->pc = 0x8000974Cu;
    ctx->downcount -= 1;
    // 8000974C: b       0x80009AF0
    {
            goto label_80009AF0;
    }

label_80009750:
    ctx->pc = 0x80009750u;
    ctx->downcount -= 10;
    // 80009750: lis     r4, -32711
    ctx->gpr[4] = ((u32)(s32)(-32711) << 16);

label_80009754:
    ctx->pc = 0x80009754u;
    // 80009754: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80009758:
    ctx->pc = 0x80009758u;
    // 80009758: addi    r4, r4, -9376
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-9376);

label_8000975C:
    ctx->pc = 0x8000975Cu;
    // 8000975C: addis   r25, r4, 10
    ctx->gpr[25] = ctx->gpr[4] + ((u32)(s32)(10) << 16);

label_80009760:
    ctx->pc = 0x80009760u;
    // 80009760: lwz     r4, -8448(r25)
    {
        u32 ea = ctx->gpr[25] + (u32)(s32)(-8448);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80009764:
    ctx->pc = 0x80009764u;
    // 80009764: rlwinm r0, r4, 1, 31, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 1u) & 0x00000001u;
    }

label_80009768:
    ctx->pc = 0x80009768u;
    // 80009768: add   r0, r0, r4
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_8000976C:
    ctx->pc = 0x8000976Cu;
    // 8000976C: srawi r4, r0, 1
    {
        u32 sh = 1u;
        u32 value = ctx->gpr[0];
        bool ca = false;
        if (sh == 0) {
            ctx->gpr[4] = value;
        } else if (sh > 31) {
            ctx->gpr[4] = (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            ca = (value & 0x80000000u) != 0;
        } else {
            ctx->gpr[4] = (u32)((s32)value >> sh);
            ca = (value & 0x80000000u) && ((value << (32u - sh)) != 0);
        }
        ctx->xer = (ctx->xer & ~0x20000000u) | (ca ? 0x20000000u : 0u);
    }

label_80009770:
    ctx->pc = 0x80009770u;
    // 80009770: addi    r24, r4, -36
    ctx->gpr[24] = ctx->gpr[4] + (u32)(s32)(-36);

label_80009774:
    ctx->pc = 0x80009774u;
    // 80009774: bl      0x801359F4
    {
            ctx->lr = 0x80009778u;
            ctx->pc = 0x801359F4u;
            return;
    }

label_80009778:
    ctx->pc = 0x80009778u;
    ctx->downcount -= 9;
    // 80009778: addi    r3, r24, 1
    ctx->gpr[3] = ctx->gpr[24] + (u32)(s32)(1);

label_8000977C:
    ctx->pc = 0x8000977Cu;
    // 8000977C: addi    r4, r29, 1
    ctx->gpr[4] = ctx->gpr[29] + (u32)(s32)(1);

label_80009780:
    ctx->pc = 0x80009780u;
    // 80009780: li      r5, 73
    ctx->gpr[5] = (u32)(s32)(73);

label_80009784:
    ctx->pc = 0x80009784u;
    // 80009784: li      r6, 15
    ctx->gpr[6] = (u32)(s32)(15);

label_80009788:
    ctx->pc = 0x80009788u;
    // 80009788: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_8000978C:
    ctx->pc = 0x8000978Cu;
    // 8000978C: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_80009790:
    ctx->pc = 0x80009790u;
    // 80009790: li      r9, 0
    ctx->gpr[9] = (u32)(s32)(0);

label_80009794:
    ctx->pc = 0x80009794u;
    // 80009794: li      r10, 255
    ctx->gpr[10] = (u32)(s32)(255);

label_80009798:
    ctx->pc = 0x80009798u;
    // 80009798: bl      0x80135C5C
    {
            ctx->lr = 0x8000979Cu;
            ctx->pc = 0x80135C5Cu;
            return;
    }

label_8000979C:
    ctx->pc = 0x8000979Cu;
    ctx->downcount -= 9;
    // 8000979C: or   r3, r24, r24
    {
        ctx->gpr[3] = ctx->gpr[24] | ctx->gpr[24];
    }

label_800097A0:
    ctx->pc = 0x800097A0u;
    // 800097A0: or   r4, r29, r29
    {
        ctx->gpr[4] = ctx->gpr[29] | ctx->gpr[29];
    }

label_800097A4:
    ctx->pc = 0x800097A4u;
    // 800097A4: li      r5, 73
    ctx->gpr[5] = (u32)(s32)(73);

label_800097A8:
    ctx->pc = 0x800097A8u;
    // 800097A8: li      r6, 15
    ctx->gpr[6] = (u32)(s32)(15);

label_800097AC:
    ctx->pc = 0x800097ACu;
    // 800097AC: li      r7, 255
    ctx->gpr[7] = (u32)(s32)(255);

label_800097B0:
    ctx->pc = 0x800097B0u;
    // 800097B0: li      r8, 255
    ctx->gpr[8] = (u32)(s32)(255);

label_800097B4:
    ctx->pc = 0x800097B4u;
    // 800097B4: li      r9, 255
    ctx->gpr[9] = (u32)(s32)(255);

label_800097B8:
    ctx->pc = 0x800097B8u;
    // 800097B8: li      r10, 255
    ctx->gpr[10] = (u32)(s32)(255);

label_800097BC:
    ctx->pc = 0x800097BCu;
    // 800097BC: bl      0x80135C5C
    {
            ctx->lr = 0x800097C0u;
            ctx->pc = 0x80135C5Cu;
            return;
    }

label_800097C0:
    ctx->pc = 0x800097C0u;
    ctx->downcount -= 1;
    // 800097C0: bl      0x801359E4
    {
            ctx->lr = 0x800097C4u;
            ctx->pc = 0x801359E4u;
            return;
    }

label_800097C4:
    ctx->pc = 0x800097C4u;
    ctx->downcount -= 2;
    // 800097C4: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800097C8:
    ctx->pc = 0x800097C8u;
    // 800097C8: bl      0x80133CCC
    {
            ctx->lr = 0x800097CCu;
            ctx->pc = 0x80133CCCu;
            return;
    }

label_800097CC:
    ctx->pc = 0x800097CCu;
    ctx->downcount -= 16;
    // 800097CC: li      r0, 255
    ctx->gpr[0] = (u32)(s32)(255);

label_800097D0:
    ctx->pc = 0x800097D0u;
    // 800097D0: addi    r3, r24, 7
    ctx->gpr[3] = ctx->gpr[24] + (u32)(s32)(7);

label_800097D4:
    ctx->pc = 0x800097D4u;
    // 800097D4: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800097D8:
    ctx->pc = 0x800097D8u;
    // 800097D8: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_800097DC:
    ctx->pc = 0x800097DCu;
    // 800097DC: addi    r0, r29, 1
    ctx->gpr[0] = ctx->gpr[29] + (u32)(s32)(1);

label_800097E0:
    ctx->pc = 0x800097E0u;
    // 800097E0: extsh r3, r3
    {
        ctx->gpr[3] = (u32)(s32)(s16)ctx->gpr[3];
    }

label_800097E4:
    ctx->pc = 0x800097E4u;
    // 800097E4: stw     r7, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_800097E8:
    ctx->pc = 0x800097E8u;
    // 800097E8: extsh r4, r0
    {
        ctx->gpr[4] = (u32)(s32)(s16)ctx->gpr[0];
    }

label_800097EC:
    ctx->pc = 0x800097ECu;
    // 800097EC: addi    r5, r30, 2824
    ctx->gpr[5] = ctx->gpr[30] + (u32)(s32)(2824);

label_800097F0:
    ctx->pc = 0x800097F0u;
    // 800097F0: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_800097F4:
    ctx->pc = 0x800097F4u;
    // 800097F4: stw     r7, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_800097F8:
    ctx->pc = 0x800097F8u;
    // 800097F8: li      r7, 2
    ctx->gpr[7] = (u32)(s32)(2);

label_800097FC:
    ctx->pc = 0x800097FCu;
    // 800097FC: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_80009800:
    ctx->pc = 0x80009800u;
    // 80009800: li      r9, 0
    ctx->gpr[9] = (u32)(s32)(0);

label_80009804:
    ctx->pc = 0x80009804u;
    // 80009804: li      r10, 0
    ctx->gpr[10] = (u32)(s32)(0);

label_80009808:
    ctx->pc = 0x80009808u;
    // 80009808: bl      0x80133FC0
    {
            ctx->lr = 0x8000980Cu;
            ctx->pc = 0x80133FC0u;
            return;
    }

label_8000980C:
    ctx->pc = 0x8000980Cu;
    ctx->downcount -= 1;
    // 8000980C: bl      0x80133CBC
    {
            ctx->lr = 0x80009810u;
            ctx->pc = 0x80133CBCu;
            return;
    }

label_80009810:
    ctx->pc = 0x80009810u;
    ctx->downcount -= 22;
    // 80009810: lwz     r5, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80009814:
    ctx->pc = 0x80009814u;
    // 80009814: li      r6, 20
    ctx->gpr[6] = (u32)(s32)(20);

label_80009818:
    ctx->pc = 0x80009818u;
    // 80009818: li      r7, 20
    ctx->gpr[7] = (u32)(s32)(20);

label_8000981C:
    ctx->pc = 0x8000981Cu;
    // 8000981C: li      r8, 255
    ctx->gpr[8] = (u32)(s32)(255);

label_80009820:
    ctx->pc = 0x80009820u;
    // 80009820: lha     r4, 1098(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(1098);
        ctx->gpr[4] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_80009824:
    ctx->pc = 0x80009824u;
    // 80009824: li      r9, 255
    ctx->gpr[9] = (u32)(s32)(255);

label_80009828:
    ctx->pc = 0x80009828u;
    // 80009828: lha     r3, 1104(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(1104);
        ctx->gpr[3] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_8000982C:
    ctx->pc = 0x8000982Cu;
    // 8000982C: li      r10, 255
    ctx->gpr[10] = (u32)(s32)(255);

label_80009830:
    ctx->pc = 0x80009830u;
    // 80009830: lbz     r0, 1109(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(1109);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80009834:
    ctx->pc = 0x80009834u;
    // 80009834: add   r3, r4, r3
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_80009838:
    ctx->pc = 0x80009838u;
    // 80009838: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8000983C:
    ctx->pc = 0x8000983Cu;
    // 8000983C: addi    r3, r3, -2
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-2);

label_80009840:
    ctx->pc = 0x80009840u;
    // 80009840: extsh r5, r3
    {
        ctx->gpr[5] = (u32)(s32)(s16)ctx->gpr[3];
    }

label_80009844:
    ctx->pc = 0x80009844u;
    // 80009844: lwz     r3, -8448(r25)
    {
        u32 ea = ctx->gpr[25] + (u32)(s32)(-8448);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80009848:
    ctx->pc = 0x80009848u;
    // 80009848: lwz     r11, -22400(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22400);
        ctx->gpr[11] = mem_read32(ctx, ea);
    }

label_8000984C:
    ctx->pc = 0x8000984Cu;
    // 8000984C: rlwinm r0, r3, 1, 31, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 1u) & 0x00000001u;
    }

label_80009850:
    ctx->pc = 0x80009850u;
    // 80009850: add   r0, r0, r3
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80009854:
    ctx->pc = 0x80009854u;
    // 80009854: rlwinm r3, r11, 29, 29, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[11], 29u) & 0x00000007u;
    }

label_80009858:
    ctx->pc = 0x80009858u;
    // 80009858: srawi r4, r0, 1
    {
        u32 sh = 1u;
        u32 value = ctx->gpr[0];
        bool ca = false;
        if (sh == 0) {
            ctx->gpr[4] = value;
        } else if (sh > 31) {
            ctx->gpr[4] = (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            ca = (value & 0x80000000u) != 0;
        } else {
            ctx->gpr[4] = (u32)((s32)value >> sh);
            ca = (value & 0x80000000u) && ((value << (32u - sh)) != 0);
        }
        ctx->xer = (ctx->xer & ~0x20000000u) | (ca ? 0x20000000u : 0u);
    }

label_8000985C:
    ctx->pc = 0x8000985Cu;
    // 8000985C: addi    r0, r4, -58
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(-58);

label_80009860:
    ctx->pc = 0x80009860u;
    // 80009860: extsh r4, r0
    {
        ctx->gpr[4] = (u32)(s32)(s16)ctx->gpr[0];
    }

label_80009864:
    ctx->pc = 0x80009864u;
    // 80009864: bl      0x801291A4
    {
            ctx->lr = 0x80009868u;
            ctx->pc = 0x801291A4u;
            return;
    }

label_80009868:
    ctx->pc = 0x80009868u;
    ctx->downcount -= 1;
    // 80009868: b       0x80009AF0
    {
            goto label_80009AF0;
    }

label_8000986C:
    ctx->pc = 0x8000986Cu;
    ctx->downcount -= 14;
    // 8000986C: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_80009870:
    ctx->pc = 0x80009870u;
    // 80009870: lis     r4, -32735
    ctx->gpr[4] = ((u32)(s32)(-32735) << 16);

label_80009874:
    ctx->pc = 0x80009874u;
    // 80009874: addi    r5, r3, -9376
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(-9376);

label_80009878:
    ctx->pc = 0x80009878u;
    // 80009878: li      r28, 0
    ctx->gpr[28] = (u32)(s32)(0);

label_8000987C:
    ctx->pc = 0x8000987Cu;
    // 8000987C: addis   r30, r5, 10
    ctx->gpr[30] = ctx->gpr[5] + ((u32)(s32)(10) << 16);

label_80009880:
    ctx->pc = 0x80009880u;
    // 80009880: addi    r26, r4, 26068
    ctx->gpr[26] = ctx->gpr[4] + (u32)(s32)(26068);

label_80009884:
    ctx->pc = 0x80009884u;
    // 80009884: lwz     r4, -8448(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(-8448);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80009888:
    ctx->pc = 0x80009888u;
    // 80009888: lis     r3, -32735
    ctx->gpr[3] = ((u32)(s32)(-32735) << 16);

label_8000988C:
    ctx->pc = 0x8000988Cu;
    // 8000988C: addi    r25, r3, 26056
    ctx->gpr[25] = ctx->gpr[3] + (u32)(s32)(26056);

label_80009890:
    ctx->pc = 0x80009890u;
    // 80009890: rlwinm r0, r4, 1, 31, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 1u) & 0x00000001u;
    }

label_80009894:
    ctx->pc = 0x80009894u;
    // 80009894: add   r0, r0, r4
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80009898:
    ctx->pc = 0x80009898u;
    // 80009898: srawi r3, r0, 1
    {
        u32 sh = 1u;
        u32 value = ctx->gpr[0];
        bool ca = false;
        if (sh == 0) {
            ctx->gpr[3] = value;
        } else if (sh > 31) {
            ctx->gpr[3] = (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            ca = (value & 0x80000000u) != 0;
        } else {
            ctx->gpr[3] = (u32)((s32)value >> sh);
            ca = (value & 0x80000000u) && ((value << (32u - sh)) != 0);
        }
        ctx->xer = (ctx->xer & ~0x20000000u) | (ca ? 0x20000000u : 0u);
    }

label_8000989C:
    ctx->pc = 0x8000989Cu;
    // 8000989C: addi    r24, r3, -81
    ctx->gpr[24] = ctx->gpr[3] + (u32)(s32)(-81);

label_800098A0:
    ctx->pc = 0x800098A0u;
    // 800098A0: addi    r27, r24, 7
    ctx->gpr[27] = ctx->gpr[24] + (u32)(s32)(7);

label_800098A4:
    ctx->pc = 0x800098A4u;
    ctx->downcount -= 5;
    // 800098A4: lwz     r3, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800098A8:
    // 800098A8: li      r23, 128
    ctx->gpr[23] = (u32)(s32)(128);

label_800098AC:
    ctx->pc = 0x800098ACu;
    // 800098AC: lwz     r0, 1116(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1116);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800098B0:
    // 800098B0: cmplw   r0, r28
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(ctx->gpr[28]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800098B4:
    // 800098B4: bc    4, 2, 0x80009910
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80009910;
        }
    }

label_800098B8:
    ctx->downcount -= 2;
    // 800098B8: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800098BC:
    // 800098BC: bl      0x801359F4
    {
            ctx->lr = 0x800098C0u;
            ctx->pc = 0x801359F4u;
            return;
    }

label_800098C0:
    ctx->pc = 0x800098C0u;
    ctx->downcount -= 9;
    // 800098C0: lwz     r5, 0(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800098C4:
    // 800098C4: addi    r3, r24, 1
    ctx->gpr[3] = ctx->gpr[24] + (u32)(s32)(1);

label_800098C8:
    // 800098C8: addi    r4, r29, 1
    ctx->gpr[4] = ctx->gpr[29] + (u32)(s32)(1);

label_800098CC:
    // 800098CC: li      r6, 15
    ctx->gpr[6] = (u32)(s32)(15);

label_800098D0:
    // 800098D0: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_800098D4:
    // 800098D4: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_800098D8:
    // 800098D8: li      r9, 0
    ctx->gpr[9] = (u32)(s32)(0);

label_800098DC:
    // 800098DC: li      r10, 255
    ctx->gpr[10] = (u32)(s32)(255);

label_800098E0:
    // 800098E0: bl      0x80135C5C
    {
            ctx->lr = 0x800098E4u;
            ctx->pc = 0x80135C5Cu;
            return;
    }

label_800098E4:
    ctx->pc = 0x800098E4u;
    ctx->downcount -= 9;
    // 800098E4: lwz     r5, 0(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800098E8:
    // 800098E8: or   r3, r24, r24
    {
        ctx->gpr[3] = ctx->gpr[24] | ctx->gpr[24];
    }

label_800098EC:
    // 800098EC: or   r4, r29, r29
    {
        ctx->gpr[4] = ctx->gpr[29] | ctx->gpr[29];
    }

label_800098F0:
    // 800098F0: li      r6, 15
    ctx->gpr[6] = (u32)(s32)(15);

label_800098F4:
    // 800098F4: li      r7, 255
    ctx->gpr[7] = (u32)(s32)(255);

label_800098F8:
    // 800098F8: li      r8, 255
    ctx->gpr[8] = (u32)(s32)(255);

label_800098FC:
    // 800098FC: li      r9, 255
    ctx->gpr[9] = (u32)(s32)(255);

label_80009900:
    // 80009900: li      r10, 255
    ctx->gpr[10] = (u32)(s32)(255);

label_80009904:
    // 80009904: bl      0x80135C5C
    {
            ctx->lr = 0x80009908u;
            ctx->pc = 0x80135C5Cu;
            return;
    }

label_80009908:
    ctx->downcount -= 1;
    // 80009908: bl      0x801359E4
    {
            ctx->lr = 0x8000990Cu;
            ctx->pc = 0x801359E4u;
            return;
    }

label_8000990C:
    ctx->downcount -= 1;
    // 8000990C: li      r23, 0
    ctx->gpr[23] = (u32)(s32)(0);

label_80009910:
    ctx->downcount -= 2;
    // 80009910: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80009914:
    // 80009914: bl      0x80133CCC
    {
            ctx->lr = 0x80009918u;
            ctx->pc = 0x80133CCCu;
            return;
    }

label_80009918:
    ctx->downcount -= 15;
    // 80009918: li      r3, 255
    ctx->gpr[3] = (u32)(s32)(255);

label_8000991C:
    // 8000991C: addi    r0, r29, 1
    ctx->gpr[0] = ctx->gpr[29] + (u32)(s32)(1);

label_80009920:
    ctx->pc = 0x80009920u;
    // 80009920: stw     r3, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80009924:
    // 80009924: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80009928:
    // 80009928: or   r8, r23, r23
    {
        ctx->gpr[8] = ctx->gpr[23] | ctx->gpr[23];
    }

label_8000992C:
    // 8000992C: or   r9, r23, r23
    {
        ctx->gpr[9] = ctx->gpr[23] | ctx->gpr[23];
    }

label_80009930:
    ctx->pc = 0x80009930u;
    // 80009930: stw     r5, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80009934:
    // 80009934: or   r10, r23, r23
    {
        ctx->gpr[10] = ctx->gpr[23] | ctx->gpr[23];
    }

label_80009938:
    // 80009938: extsh r3, r27
    {
        ctx->gpr[3] = (u32)(s32)(s16)ctx->gpr[27];
    }

label_8000993C:
    // 8000993C: extsh r4, r0
    {
        ctx->gpr[4] = (u32)(s32)(s16)ctx->gpr[0];
    }

label_80009940:
    ctx->pc = 0x80009940u;
    // 80009940: stw     r5, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80009944:
    // 80009944: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_80009948:
    // 80009948: li      r7, 2
    ctx->gpr[7] = (u32)(s32)(2);

label_8000994C:
    ctx->pc = 0x8000994Cu;
    // 8000994C: lwz     r5, 0(r25)
    {
        u32 ea = ctx->gpr[25] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80009950:
    // 80009950: bl      0x80133FC0
    {
            ctx->lr = 0x80009954u;
            ctx->pc = 0x80133FC0u;
            return;
    }

label_80009954:
    ctx->downcount -= 1;
    // 80009954: bl      0x80133CBC
    {
            ctx->lr = 0x80009958u;
            ctx->pc = 0x80133CBCu;
            return;
    }

label_80009958:
    ctx->downcount -= 6;
    // 80009958: addi    r28, r28, 1
    ctx->gpr[28] = ctx->gpr[28] + (u32)(s32)(1);

label_8000995C:
    // 8000995C: addi    r26, r26, 4
    ctx->gpr[26] = ctx->gpr[26] + (u32)(s32)(4);

label_80009960:
    // 80009960: cmpwi   r28, 3
    {
        s32 val_a = (s32)(ctx->gpr[28]);
        s32 val_b = (s32)(3);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80009964:
    // 80009964: addi    r25, r25, 4
    ctx->gpr[25] = ctx->gpr[25] + (u32)(s32)(4);

label_80009968:
    // 80009968: addi    r29, r29, 20
    ctx->gpr[29] = ctx->gpr[29] + (u32)(s32)(20);

label_8000996C:
    // 8000996C: bc    12, 0, 0x800098A4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800098A4u;
                return;
            }
            goto label_800098A4;
        }
    }

label_80009970:
    ctx->pc = 0x80009970u;
    ctx->downcount -= 27;
    // 80009970: lwz     r11, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[11] = mem_read32(ctx, ea);
    }

label_80009974:
    ctx->pc = 0x80009974u;
    // 80009974: li      r6, 20
    ctx->gpr[6] = (u32)(s32)(20);

label_80009978:
    ctx->pc = 0x80009978u;
    // 80009978: li      r7, 20
    ctx->gpr[7] = (u32)(s32)(20);

label_8000997C:
    ctx->pc = 0x8000997Cu;
    // 8000997C: li      r8, 255
    ctx->gpr[8] = (u32)(s32)(255);

label_80009980:
    ctx->pc = 0x80009980u;
    // 80009980: lwz     r0, 1116(r11)
    {
        u32 ea = ctx->gpr[11] + (u32)(s32)(1116);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80009984:
    ctx->pc = 0x80009984u;
    // 80009984: li      r9, 255
    ctx->gpr[9] = (u32)(s32)(255);

label_80009988:
    ctx->pc = 0x80009988u;
    // 80009988: lha     r5, 1098(r11)
    {
        u32 ea = ctx->gpr[11] + (u32)(s32)(1098);
        ctx->gpr[5] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_8000998C:
    ctx->pc = 0x8000998Cu;
    // 8000998C: li      r10, 255
    ctx->gpr[10] = (u32)(s32)(255);

label_80009990:
    ctx->pc = 0x80009990u;
    // 80009990: lha     r4, 1104(r11)
    {
        u32 ea = ctx->gpr[11] + (u32)(s32)(1104);
        ctx->gpr[4] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_80009994:
    ctx->pc = 0x80009994u;
    // 80009994: mulli   r3, r0, 20
    ctx->gpr[3] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)20);

label_80009998:
    ctx->pc = 0x80009998u;
    // 80009998: lbz     r0, 1109(r11)
    {
        u32 ea = ctx->gpr[11] + (u32)(s32)(1109);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_8000999C:
    ctx->pc = 0x8000999Cu;
    // 8000999C: add   r4, r5, r4
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[4] = res;
    }

label_800099A0:
    ctx->pc = 0x800099A0u;
    // 800099A0: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800099A4:
    ctx->pc = 0x800099A4u;
    // 800099A4: add   r4, r4, r3
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[4] = res;
    }

label_800099A8:
    ctx->pc = 0x800099A8u;
    // 800099A8: addi    r4, r4, -2
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-2);

label_800099AC:
    ctx->pc = 0x800099ACu;
    // 800099AC: lwz     r3, -8448(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(-8448);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800099B0:
    ctx->pc = 0x800099B0u;
    // 800099B0: extsh r5, r4
    {
        ctx->gpr[5] = (u32)(s32)(s16)ctx->gpr[4];
    }

label_800099B4:
    ctx->pc = 0x800099B4u;
    // 800099B4: lwz     r11, -22400(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22400);
        ctx->gpr[11] = mem_read32(ctx, ea);
    }

label_800099B8:
    ctx->pc = 0x800099B8u;
    // 800099B8: rlwinm r0, r3, 1, 31, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 1u) & 0x00000001u;
    }

label_800099BC:
    ctx->pc = 0x800099BCu;
    // 800099BC: add   r0, r0, r3
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_800099C0:
    ctx->pc = 0x800099C0u;
    // 800099C0: rlwinm r3, r11, 29, 29, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[11], 29u) & 0x00000007u;
    }

label_800099C4:
    ctx->pc = 0x800099C4u;
    // 800099C4: srawi r4, r0, 1
    {
        u32 sh = 1u;
        u32 value = ctx->gpr[0];
        bool ca = false;
        if (sh == 0) {
            ctx->gpr[4] = value;
        } else if (sh > 31) {
            ctx->gpr[4] = (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            ca = (value & 0x80000000u) != 0;
        } else {
            ctx->gpr[4] = (u32)((s32)value >> sh);
            ca = (value & 0x80000000u) && ((value << (32u - sh)) != 0);
        }
        ctx->xer = (ctx->xer & ~0x20000000u) | (ca ? 0x20000000u : 0u);
    }

label_800099C8:
    ctx->pc = 0x800099C8u;
    // 800099C8: addi    r0, r4, -103
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(-103);

label_800099CC:
    ctx->pc = 0x800099CCu;
    // 800099CC: extsh r4, r0
    {
        ctx->gpr[4] = (u32)(s32)(s16)ctx->gpr[0];
    }

label_800099D0:
    ctx->pc = 0x800099D0u;
    // 800099D0: bl      0x801291A4
    {
            ctx->lr = 0x800099D4u;
            ctx->pc = 0x801291A4u;
            return;
    }

label_800099D4:
    ctx->pc = 0x800099D4u;
    ctx->downcount -= 1;
    // 800099D4: b       0x80009AF0
    {
            goto label_80009AF0;
    }

label_800099D8:
    ctx->pc = 0x800099D8u;
    ctx->downcount -= 10;
    // 800099D8: lis     r4, -32711
    ctx->gpr[4] = ((u32)(s32)(-32711) << 16);

label_800099DC:
    ctx->pc = 0x800099DCu;
    // 800099DC: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800099E0:
    ctx->pc = 0x800099E0u;
    // 800099E0: addi    r4, r4, -9376
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-9376);

label_800099E4:
    ctx->pc = 0x800099E4u;
    // 800099E4: addis   r25, r4, 10
    ctx->gpr[25] = ctx->gpr[4] + ((u32)(s32)(10) << 16);

label_800099E8:
    ctx->pc = 0x800099E8u;
    // 800099E8: lwz     r4, -8448(r25)
    {
        u32 ea = ctx->gpr[25] + (u32)(s32)(-8448);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800099EC:
    ctx->pc = 0x800099ECu;
    // 800099EC: rlwinm r0, r4, 1, 31, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 1u) & 0x00000001u;
    }

label_800099F0:
    ctx->pc = 0x800099F0u;
    // 800099F0: add   r0, r0, r4
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_800099F4:
    ctx->pc = 0x800099F4u;
    // 800099F4: srawi r4, r0, 1
    {
        u32 sh = 1u;
        u32 value = ctx->gpr[0];
        bool ca = false;
        if (sh == 0) {
            ctx->gpr[4] = value;
        } else if (sh > 31) {
            ctx->gpr[4] = (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            ca = (value & 0x80000000u) != 0;
        } else {
            ctx->gpr[4] = (u32)((s32)value >> sh);
            ca = (value & 0x80000000u) && ((value << (32u - sh)) != 0);
        }
        ctx->xer = (ctx->xer & ~0x20000000u) | (ca ? 0x20000000u : 0u);
    }

label_800099F8:
    ctx->pc = 0x800099F8u;
    // 800099F8: addi    r26, r4, -33
    ctx->gpr[26] = ctx->gpr[4] + (u32)(s32)(-33);

label_800099FC:
    ctx->pc = 0x800099FCu;
    // 800099FC: bl      0x801359F4
    {
            ctx->lr = 0x80009A00u;
            ctx->pc = 0x801359F4u;
            return;
    }

label_80009A00:
    ctx->pc = 0x80009A00u;
    ctx->downcount -= 9;
    // 80009A00: addi    r3, r26, 1
    ctx->gpr[3] = ctx->gpr[26] + (u32)(s32)(1);

label_80009A04:
    ctx->pc = 0x80009A04u;
    // 80009A04: addi    r4, r29, 1
    ctx->gpr[4] = ctx->gpr[29] + (u32)(s32)(1);

label_80009A08:
    ctx->pc = 0x80009A08u;
    // 80009A08: li      r5, 66
    ctx->gpr[5] = (u32)(s32)(66);

label_80009A0C:
    ctx->pc = 0x80009A0Cu;
    // 80009A0C: li      r6, 15
    ctx->gpr[6] = (u32)(s32)(15);

label_80009A10:
    ctx->pc = 0x80009A10u;
    // 80009A10: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_80009A14:
    ctx->pc = 0x80009A14u;
    // 80009A14: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_80009A18:
    ctx->pc = 0x80009A18u;
    // 80009A18: li      r9, 0
    ctx->gpr[9] = (u32)(s32)(0);

label_80009A1C:
    ctx->pc = 0x80009A1Cu;
    // 80009A1C: li      r10, 255
    ctx->gpr[10] = (u32)(s32)(255);

label_80009A20:
    ctx->pc = 0x80009A20u;
    // 80009A20: bl      0x80135C5C
    {
            ctx->lr = 0x80009A24u;
            ctx->pc = 0x80135C5Cu;
            return;
    }

label_80009A24:
    ctx->pc = 0x80009A24u;
    ctx->downcount -= 9;
    // 80009A24: or   r3, r26, r26
    {
        ctx->gpr[3] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80009A28:
    ctx->pc = 0x80009A28u;
    // 80009A28: or   r4, r29, r29
    {
        ctx->gpr[4] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80009A2C:
    ctx->pc = 0x80009A2Cu;
    // 80009A2C: li      r5, 66
    ctx->gpr[5] = (u32)(s32)(66);

label_80009A30:
    ctx->pc = 0x80009A30u;
    // 80009A30: li      r6, 15
    ctx->gpr[6] = (u32)(s32)(15);

label_80009A34:
    ctx->pc = 0x80009A34u;
    // 80009A34: li      r7, 255
    ctx->gpr[7] = (u32)(s32)(255);

label_80009A38:
    ctx->pc = 0x80009A38u;
    // 80009A38: li      r8, 255
    ctx->gpr[8] = (u32)(s32)(255);

label_80009A3C:
    ctx->pc = 0x80009A3Cu;
    // 80009A3C: li      r9, 255
    ctx->gpr[9] = (u32)(s32)(255);

label_80009A40:
    ctx->pc = 0x80009A40u;
    // 80009A40: li      r10, 255
    ctx->gpr[10] = (u32)(s32)(255);

label_80009A44:
    ctx->pc = 0x80009A44u;
    // 80009A44: bl      0x80135C5C
    {
            ctx->lr = 0x80009A48u;
            ctx->pc = 0x80135C5Cu;
            return;
    }

label_80009A48:
    ctx->pc = 0x80009A48u;
    ctx->downcount -= 1;
    // 80009A48: bl      0x801359E4
    {
            ctx->lr = 0x80009A4Cu;
            ctx->pc = 0x801359E4u;
            return;
    }

label_80009A4C:
    ctx->pc = 0x80009A4Cu;
    ctx->downcount -= 2;
    // 80009A4C: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80009A50:
    ctx->pc = 0x80009A50u;
    // 80009A50: bl      0x80133CCC
    {
            ctx->lr = 0x80009A54u;
            ctx->pc = 0x80133CCCu;
            return;
    }

label_80009A54:
    ctx->pc = 0x80009A54u;
    ctx->downcount -= 16;
    // 80009A54: li      r0, 255
    ctx->gpr[0] = (u32)(s32)(255);

label_80009A58:
    ctx->pc = 0x80009A58u;
    // 80009A58: addi    r3, r26, 7
    ctx->gpr[3] = ctx->gpr[26] + (u32)(s32)(7);

label_80009A5C:
    ctx->pc = 0x80009A5Cu;
    // 80009A5C: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80009A60:
    ctx->pc = 0x80009A60u;
    // 80009A60: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_80009A64:
    ctx->pc = 0x80009A64u;
    // 80009A64: addi    r0, r29, 1
    ctx->gpr[0] = ctx->gpr[29] + (u32)(s32)(1);

label_80009A68:
    ctx->pc = 0x80009A68u;
    // 80009A68: extsh r3, r3
    {
        ctx->gpr[3] = (u32)(s32)(s16)ctx->gpr[3];
    }

label_80009A6C:
    ctx->pc = 0x80009A6Cu;
    // 80009A6C: stw     r7, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_80009A70:
    ctx->pc = 0x80009A70u;
    // 80009A70: extsh r4, r0
    {
        ctx->gpr[4] = (u32)(s32)(s16)ctx->gpr[0];
    }

label_80009A74:
    ctx->pc = 0x80009A74u;
    // 80009A74: addi    r5, r30, 2840
    ctx->gpr[5] = ctx->gpr[30] + (u32)(s32)(2840);

label_80009A78:
    ctx->pc = 0x80009A78u;
    // 80009A78: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_80009A7C:
    ctx->pc = 0x80009A7Cu;
    // 80009A7C: stw     r7, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_80009A80:
    ctx->pc = 0x80009A80u;
    // 80009A80: li      r7, 2
    ctx->gpr[7] = (u32)(s32)(2);

label_80009A84:
    ctx->pc = 0x80009A84u;
    // 80009A84: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_80009A88:
    ctx->pc = 0x80009A88u;
    // 80009A88: li      r9, 0
    ctx->gpr[9] = (u32)(s32)(0);

label_80009A8C:
    ctx->pc = 0x80009A8Cu;
    // 80009A8C: li      r10, 0
    ctx->gpr[10] = (u32)(s32)(0);

label_80009A90:
    ctx->pc = 0x80009A90u;
    // 80009A90: bl      0x80133FC0
    {
            ctx->lr = 0x80009A94u;
            ctx->pc = 0x80133FC0u;
            return;
    }

label_80009A94:
    ctx->pc = 0x80009A94u;
    ctx->downcount -= 1;
    // 80009A94: bl      0x80133CBC
    {
            ctx->lr = 0x80009A98u;
            ctx->pc = 0x80133CBCu;
            return;
    }

label_80009A98:
    ctx->pc = 0x80009A98u;
    ctx->downcount -= 22;
    // 80009A98: lwz     r5, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80009A9C:
    ctx->pc = 0x80009A9Cu;
    // 80009A9C: li      r6, 20
    ctx->gpr[6] = (u32)(s32)(20);

label_80009AA0:
    ctx->pc = 0x80009AA0u;
    // 80009AA0: li      r7, 20
    ctx->gpr[7] = (u32)(s32)(20);

label_80009AA4:
    ctx->pc = 0x80009AA4u;
    // 80009AA4: li      r8, 255
    ctx->gpr[8] = (u32)(s32)(255);

label_80009AA8:
    ctx->pc = 0x80009AA8u;
    // 80009AA8: lha     r4, 1098(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(1098);
        ctx->gpr[4] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_80009AAC:
    ctx->pc = 0x80009AACu;
    // 80009AAC: li      r9, 255
    ctx->gpr[9] = (u32)(s32)(255);

label_80009AB0:
    ctx->pc = 0x80009AB0u;
    // 80009AB0: lha     r3, 1104(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(1104);
        ctx->gpr[3] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_80009AB4:
    ctx->pc = 0x80009AB4u;
    // 80009AB4: li      r10, 255
    ctx->gpr[10] = (u32)(s32)(255);

label_80009AB8:
    ctx->pc = 0x80009AB8u;
    // 80009AB8: lbz     r0, 1109(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(1109);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80009ABC:
    ctx->pc = 0x80009ABCu;
    // 80009ABC: add   r3, r4, r3
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_80009AC0:
    ctx->pc = 0x80009AC0u;
    // 80009AC0: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80009AC4:
    ctx->pc = 0x80009AC4u;
    // 80009AC4: addi    r3, r3, -2
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-2);

label_80009AC8:
    ctx->pc = 0x80009AC8u;
    // 80009AC8: extsh r5, r3
    {
        ctx->gpr[5] = (u32)(s32)(s16)ctx->gpr[3];
    }

label_80009ACC:
    ctx->pc = 0x80009ACCu;
    // 80009ACC: lwz     r3, -8448(r25)
    {
        u32 ea = ctx->gpr[25] + (u32)(s32)(-8448);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80009AD0:
    ctx->pc = 0x80009AD0u;
    // 80009AD0: lwz     r11, -22400(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22400);
        ctx->gpr[11] = mem_read32(ctx, ea);
    }

label_80009AD4:
    ctx->pc = 0x80009AD4u;
    // 80009AD4: rlwinm r0, r3, 1, 31, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 1u) & 0x00000001u;
    }

label_80009AD8:
    ctx->pc = 0x80009AD8u;
    // 80009AD8: add   r0, r0, r3
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80009ADC:
    ctx->pc = 0x80009ADCu;
    // 80009ADC: rlwinm r3, r11, 29, 29, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[11], 29u) & 0x00000007u;
    }

label_80009AE0:
    ctx->pc = 0x80009AE0u;
    // 80009AE0: srawi r4, r0, 1
    {
        u32 sh = 1u;
        u32 value = ctx->gpr[0];
        bool ca = false;
        if (sh == 0) {
            ctx->gpr[4] = value;
        } else if (sh > 31) {
            ctx->gpr[4] = (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            ca = (value & 0x80000000u) != 0;
        } else {
            ctx->gpr[4] = (u32)((s32)value >> sh);
            ca = (value & 0x80000000u) && ((value << (32u - sh)) != 0);
        }
        ctx->xer = (ctx->xer & ~0x20000000u) | (ca ? 0x20000000u : 0u);
    }

label_80009AE4:
    ctx->pc = 0x80009AE4u;
    // 80009AE4: addi    r0, r4, -55
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(-55);

label_80009AE8:
    ctx->pc = 0x80009AE8u;
    // 80009AE8: extsh r4, r0
    {
        ctx->gpr[4] = (u32)(s32)(s16)ctx->gpr[0];
    }

label_80009AEC:
    ctx->pc = 0x80009AECu;
    // 80009AEC: bl      0x801291A4
    {
            ctx->lr = 0x80009AF0u;
            ctx->pc = 0x801291A4u;
            return;
    }

label_80009AF0:
    ctx->pc = 0x80009AF0u;
    ctx->downcount -= 4;
    // 80009AF0: lwz     r4, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80009AF4:
    ctx->pc = 0x80009AF4u;
    // 80009AF4: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80009AF8:
    ctx->pc = 0x80009AF8u;
    // 80009AF8: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80009AFC:
    ctx->pc = 0x80009AFCu;
    // 80009AFC: stw     r0, 1120(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1120);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80009B00:
    ctx->pc = 0x80009B00u;
    ctx->downcount -= 16;
    // 80009B00: lmw     r23, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        for (u32 r = 23; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_80009B04:
    ctx->pc = 0x80009B04u;
    // 80009B04: lwz     r0, 68(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(68);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80009B08:
    ctx->pc = 0x80009B08u;
    // 80009B08: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80009B0C:
    ctx->pc = 0x80009B0Cu;
    // 80009B0C: addi    r1, r1, 64
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(64);

label_80009B10:
    ctx->pc = 0x80009B10u;
    // 80009B10: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80009B14:
    ctx->pc = 0x80009B14u;
    ctx->downcount -= 11;
    // 80009B14: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80009B18:
    ctx->pc = 0x80009B18u;
    // 80009B18: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80009B1C:
    ctx->pc = 0x80009B1Cu;
    // 80009B1C: rlwinm r6, r6, 0, 24, 31
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[6], 0u) & 0x000000FFu;
    }

label_80009B20:
    ctx->pc = 0x80009B20u;
    // 80009B20: stw     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80009B24:
    ctx->pc = 0x80009B24u;
    // 80009B24: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80009B28:
    ctx->pc = 0x80009B28u;
    // 80009B28: lbz     r12, 43(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(43);
        ctx->gpr[12] = mem_read8(ctx, ea);
    }

label_80009B2C:
    ctx->pc = 0x80009B2Cu;
    // 80009B2C: lwz     r11, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        ctx->gpr[11] = mem_read32(ctx, ea);
    }

label_80009B30:
    ctx->pc = 0x80009B30u;
    // 80009B30: stw     r12, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[12]);
    }

label_80009B34:
    ctx->pc = 0x80009B34u;
    // 80009B34: stw     r11, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[11]);
    }

label_80009B38:
    ctx->pc = 0x80009B38u;
    // 80009B38: stw     r0, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80009B3C:
    ctx->pc = 0x80009B3Cu;
    // 80009B3C: bl      0x80133FC0
    {
            ctx->lr = 0x80009B40u;
            ctx->pc = 0x80133FC0u;
            return;
    }

label_80009B40:
    ctx->pc = 0x80009B40u;
    ctx->downcount -= 5;
    // 80009B40: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80009B44:
    ctx->pc = 0x80009B44u;
    // 80009B44: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80009B48:
    ctx->pc = 0x80009B48u;
    // 80009B48: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_80009B4C:
    ctx->pc = 0x80009B4Cu;
    // 80009B4C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80009B50:
    ctx->pc = 0x80009B50u;
    ctx->downcount -= 1;
    // 80009B50: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80009B54:
    ctx->pc = 0x80009B54u;
    ctx->downcount -= 19;
    // 80009B54: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80009B58:
    ctx->pc = 0x80009B58u;
    // 80009B58: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80009B5C:
    ctx->pc = 0x80009B5Cu;
    // 80009B5C: stw     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80009B60:
    ctx->pc = 0x80009B60u;
    // 80009B60: stmw     r27, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        for (u32 r = 27; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_80009B64:
    ctx->pc = 0x80009B64u;
    // 80009B64: or   r28, r4, r4
    {
        ctx->gpr[28] = ctx->gpr[4] | ctx->gpr[4];
    }

label_80009B68:
    ctx->pc = 0x80009B68u;
    // 80009B68: or   r30, r3, r3
    {
        ctx->gpr[30] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80009B6C:
    ctx->pc = 0x80009B6Cu;
    // 80009B6C: or   r27, r5, r5
    {
        ctx->gpr[27] = ctx->gpr[5] | ctx->gpr[5];
    }

label_80009B70:
    ctx->pc = 0x80009B70u;
    // 80009B70: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_80009B74:
    ctx->pc = 0x80009B74u;
    // 80009B74: bl      0x80110B1C
    {
            ctx->lr = 0x80009B78u;
            ctx->pc = 0x80110B1Cu;
            return;
    }

label_80009B78:
    ctx->pc = 0x80009B78u;
    ctx->downcount -= 12;
    // 80009B78: lis     r3, -32715
    ctx->gpr[3] = ((u32)(s32)(-32715) << 16);

label_80009B7C:
    ctx->pc = 0x80009B7Cu;
    // 80009B7C: lis     r5, -32739
    ctx->gpr[5] = ((u32)(s32)(-32739) << 16);

label_80009B80:
    ctx->pc = 0x80009B80u;
    // 80009B80: addi    r4, r3, 14016
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(14016);

label_80009B84:
    ctx->pc = 0x80009B84u;
    // 80009B84: li      r7, 2384
    ctx->gpr[7] = (u32)(s32)(2384);

label_80009B88:
    ctx->pc = 0x80009B88u;
    // 80009B88: lis     r3, -32736
    ctx->gpr[3] = ((u32)(s32)(-32736) << 16);

label_80009B8C:
    ctx->pc = 0x80009B8Cu;
    // 80009B8C: addi    r0, r5, -9320
    ctx->gpr[0] = ctx->gpr[5] + (u32)(s32)(-9320);

label_80009B90:
    ctx->pc = 0x80009B90u;
    // 80009B90: addi    r6, r3, -25592
    ctx->gpr[6] = ctx->gpr[3] + (u32)(s32)(-25592);

label_80009B94:
    ctx->pc = 0x80009B94u;
    // 80009B94: or   r31, r4, r4
    {
        ctx->gpr[31] = ctx->gpr[4] | ctx->gpr[4];
    }

label_80009B98:
    ctx->pc = 0x80009B98u;
    // 80009B98: rlwinm r3, r28, 5, 11, 26
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[28], 5u) & 0x001FFFE0u;
    }

label_80009B9C:
    ctx->pc = 0x80009B9Cu;
    // 80009B9C: li      r5, 32
    ctx->gpr[5] = (u32)(s32)(32);

label_80009BA0:
    ctx->pc = 0x80009BA0u;
    // 80009BA0: add   r3, r0, r3
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_80009BA4:
    ctx->pc = 0x80009BA4u;
    // 80009BA4: bl      0x80007D78
    {
            ctx->lr = 0x80009BA8u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80007D78u;
                return;
            }
            goto label_80007D78;
    }

label_80009BA8:
    ctx->pc = 0x80009BA8u;
    ctx->downcount -= 2;
    // 80009BA8: cmplwi  r27, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[27]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80009BAC:
    ctx->pc = 0x80009BACu;
    // 80009BAC: bc    12, 2, 0x80009D28
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80009D28;
        }
    }

label_80009BB0:
    ctx->pc = 0x80009BB0u;
    ctx->downcount -= 33;
    // 80009BB0: li      r10, 0
    ctx->gpr[10] = (u32)(s32)(0);

label_80009BB4:
    ctx->pc = 0x80009BB4u;
    // 80009BB4: stw     r10, 4(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_80009BB8:
    ctx->pc = 0x80009BB8u;
    // 80009BB8: stw     r10, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_80009BBC:
    ctx->pc = 0x80009BBCu;
    // 80009BBC: stw     r10, 12(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_80009BC0:
    ctx->pc = 0x80009BC0u;
    // 80009BC0: stw     r10, 8(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_80009BC4:
    ctx->pc = 0x80009BC4u;
    // 80009BC4: stw     r10, 20(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_80009BC8:
    ctx->pc = 0x80009BC8u;
    // 80009BC8: stw     r10, 16(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_80009BCC:
    ctx->pc = 0x80009BCCu;
    // 80009BCC: stw     r10, 28(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_80009BD0:
    ctx->pc = 0x80009BD0u;
    // 80009BD0: stw     r10, 24(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_80009BD4:
    ctx->pc = 0x80009BD4u;
    // 80009BD4: stw     r10, 36(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_80009BD8:
    ctx->pc = 0x80009BD8u;
    // 80009BD8: stw     r10, 32(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(32);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_80009BDC:
    ctx->pc = 0x80009BDCu;
    // 80009BDC: stw     r10, 44(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_80009BE0:
    ctx->pc = 0x80009BE0u;
    // 80009BE0: stw     r10, 40(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_80009BE4:
    ctx->pc = 0x80009BE4u;
    // 80009BE4: stw     r10, 52(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_80009BE8:
    ctx->pc = 0x80009BE8u;
    // 80009BE8: stw     r10, 48(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(48);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_80009BEC:
    ctx->pc = 0x80009BECu;
    // 80009BEC: stw     r10, 60(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(60);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_80009BF0:
    ctx->pc = 0x80009BF0u;
    // 80009BF0: stw     r10, 56(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(56);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_80009BF4:
    ctx->pc = 0x80009BF4u;
    // 80009BF4: stw     r10, 68(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(68);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_80009BF8:
    ctx->pc = 0x80009BF8u;
    // 80009BF8: stw     r10, 64(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(64);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_80009BFC:
    ctx->pc = 0x80009BFCu;
    // 80009BFC: stw     r10, 76(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(76);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_80009C00:
    ctx->pc = 0x80009C00u;
    // 80009C00: stw     r10, 72(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(72);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_80009C04:
    ctx->pc = 0x80009C04u;
    // 80009C04: stw     r10, 84(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(84);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_80009C08:
    ctx->pc = 0x80009C08u;
    // 80009C08: stw     r10, 80(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(80);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_80009C0C:
    ctx->pc = 0x80009C0Cu;
    // 80009C0C: stw     r10, 92(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(92);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_80009C10:
    ctx->pc = 0x80009C10u;
    // 80009C10: stw     r10, 88(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(88);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_80009C14:
    ctx->pc = 0x80009C14u;
    // 80009C14: stw     r10, 100(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(100);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_80009C18:
    ctx->pc = 0x80009C18u;
    // 80009C18: stw     r10, 96(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(96);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_80009C1C:
    ctx->pc = 0x80009C1Cu;
    // 80009C1C: stw     r10, 108(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(108);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_80009C20:
    ctx->pc = 0x80009C20u;
    // 80009C20: stw     r10, 104(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(104);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_80009C24:
    ctx->pc = 0x80009C24u;
    // 80009C24: stw     r10, 116(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(116);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_80009C28:
    ctx->pc = 0x80009C28u;
    // 80009C28: stw     r10, 112(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(112);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_80009C2C:
    ctx->pc = 0x80009C2Cu;
    // 80009C2C: stw     r10, 124(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(124);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_80009C30:
    ctx->pc = 0x80009C30u;
    // 80009C30: stw     r10, 120(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(120);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_80009C34:
    ctx->downcount -= 6;
    // 80009C34: li      r0, 4
    ctx->gpr[0] = (u32)(s32)(4);

label_80009C38:
    ctx->pc = 0x80009C38u;
    // 80009C38: lhz     r11, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[11] = mem_read16(ctx, ea);
    }

label_80009C3C:
    // 80009C3C: li      r27, 0
    ctx->gpr[27] = (u32)(s32)(0);

label_80009C40:
    ctx->pc = 0x80009C40u;
    // 80009C40: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_80009C44:
    // 80009C44: addi    r31, r31, 2
    ctx->gpr[31] = ctx->gpr[31] + (u32)(s32)(2);

label_80009C48:
    loop_80009C48(ctx);
    if (ctx->pc == 0x80009D18u) goto label_80009D18;
    return;
label_80009C4C:
    // 80009C4C: li      r7, 15
    ctx->gpr[7] = (u32)(s32)(15);

label_80009C50:
    // 80009C50: sraw   r8, r11, r5
    {
        u32 sh = ctx->gpr[5] & 0x3Fu;
        u32 value = ctx->gpr[11];
        bool ca = false;
        if (sh == 0) {
            ctx->gpr[8] = value;
        } else if (sh > 31) {
            ctx->gpr[8] = (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            ca = (value & 0x80000000u) != 0;
        } else {
            ctx->gpr[8] = (u32)((s32)value >> sh);
            ca = (value & 0x80000000u) && ((value << (32u - sh)) != 0);
        }
        ctx->xer = (ctx->xer & ~0x20000000u) | (ca ? 0x20000000u : 0u);
    }

label_80009C54:
    // 80009C54: li      r6, 240
    ctx->gpr[6] = (u32)(s32)(240);

label_80009C58:
    // 80009C58: subfic  r3, r27, 15
    {
        u64 res = (u64)(u32)(s32)(15) + (u64)(~ctx->gpr[27]) + 1u;
        ctx->gpr[3] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_80009C5C:
    // 80009C5C: addi    r27, r27, 2
    ctx->gpr[27] = ctx->gpr[27] + (u32)(s32)(2);

label_80009C60:
    // 80009C60: sraw   r3, r11, r3
    {
        u32 sh = ctx->gpr[3] & 0x3Fu;
        u32 value = ctx->gpr[11];
        bool ca = false;
        if (sh == 0) {
            ctx->gpr[3] = value;
        } else if (sh > 31) {
            ctx->gpr[3] = (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            ca = (value & 0x80000000u) != 0;
        } else {
            ctx->gpr[3] = (u32)((s32)value >> sh);
            ca = (value & 0x80000000u) && ((value << (32u - sh)) != 0);
        }
        ctx->xer = (ctx->xer & ~0x20000000u) | (ca ? 0x20000000u : 0u);
    }

label_80009C64:
    // 80009C64: rlwinm r8, r8, 0, 31, 31
    {
        ctx->gpr[8] = dolrecomp_rotl32(ctx->gpr[8], 0u) & 0x00000001u;
    }

label_80009C68:
    // 80009C68: rlwinm r4, r3, 0, 31, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00000001u;
    }

label_80009C6C:
    // 80009C6C: subfic  r5, r27, 14
    {
        u64 res = (u64)(u32)(s32)(14) + (u64)(~ctx->gpr[27]) + 1u;
        ctx->gpr[5] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_80009C70:
    // 80009C70: neg  r8, r8
    {
        u32 a = ctx->gpr[8];
        ctx->gpr[8] = (~a) + 1u;
    }

label_80009C74:
    ctx->pc = 0x80009C74u;
    // 80009C74: lbz     r0, 8(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80009C78:
    // 80009C78: neg  r4, r4
    {
        u32 a = ctx->gpr[4];
        ctx->gpr[4] = (~a) + 1u;
    }

label_80009C7C:
    // 80009C7C: and   r9, r7, r8
    {
        ctx->gpr[9] = ctx->gpr[7] & ctx->gpr[8];
    }

label_80009C80:
    // 80009C80: sraw   r8, r11, r5
    {
        u32 sh = ctx->gpr[5] & 0x3Fu;
        u32 value = ctx->gpr[11];
        bool ca = false;
        if (sh == 0) {
            ctx->gpr[8] = value;
        } else if (sh > 31) {
            ctx->gpr[8] = (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            ca = (value & 0x80000000u) != 0;
        } else {
            ctx->gpr[8] = (u32)((s32)value >> sh);
            ca = (value & 0x80000000u) && ((value << (32u - sh)) != 0);
        }
        ctx->xer = (ctx->xer & ~0x20000000u) | (ca ? 0x20000000u : 0u);
    }

label_80009C84:
    // 80009C84: and   r3, r6, r4
    {
        ctx->gpr[3] = ctx->gpr[6] & ctx->gpr[4];
    }

label_80009C88:
    // 80009C88: or   r5, r3, r9
    {
        ctx->gpr[5] = ctx->gpr[3] | ctx->gpr[9];
    }

label_80009C8C:
    // 80009C8C: rlwinm r8, r8, 0, 31, 31
    {
        ctx->gpr[8] = dolrecomp_rotl32(ctx->gpr[8], 0u) & 0x00000001u;
    }

label_80009C90:
    // 80009C90: rlwinm r4, r5, 28, 31, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[5], 28u) & 0x00000001u;
    }

label_80009C94:
    // 80009C94: subfic  r3, r27, 15
    {
        u64 res = (u64)(u32)(s32)(15) + (u64)(~ctx->gpr[27]) + 1u;
        ctx->gpr[3] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_80009C98:
    // 80009C98: or   r0, r0, r4
    {
        ctx->gpr[0] = ctx->gpr[0] | ctx->gpr[4];
    }

label_80009C9C:
    // 80009C9C: neg  r8, r8
    {
        u32 a = ctx->gpr[8];
        ctx->gpr[8] = (~a) + 1u;
    }

label_80009CA0:
    ctx->pc = 0x80009CA0u;
    // 80009CA0: stb     r0, 8(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(8);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80009CA4:
    // 80009CA4: sraw   r3, r11, r3
    {
        u32 sh = ctx->gpr[3] & 0x3Fu;
        u32 value = ctx->gpr[11];
        bool ca = false;
        if (sh == 0) {
            ctx->gpr[3] = value;
        } else if (sh > 31) {
            ctx->gpr[3] = (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            ca = (value & 0x80000000u) != 0;
        } else {
            ctx->gpr[3] = (u32)((s32)value >> sh);
            ca = (value & 0x80000000u) && ((value << (32u - sh)) != 0);
        }
        ctx->xer = (ctx->xer & ~0x20000000u) | (ca ? 0x20000000u : 0u);
    }

label_80009CA8:
    // 80009CA8: rlwinm r4, r3, 0, 31, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00000001u;
    }

label_80009CAC:
    // 80009CAC: rlwinm r12, r5, 0, 16, 31
    {
        ctx->gpr[12] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0x0000FFFFu;
    }

label_80009CB0:
    ctx->pc = 0x80009CB0u;
    // 80009CB0: lbz     r0, 9(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(9);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80009CB4:
    // 80009CB4: rlwinm r3, r5, 4, 27, 27
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[5], 4u) & 0x00000010u;
    }

label_80009CB8:
    // 80009CB8: neg  r4, r4
    {
        u32 a = ctx->gpr[4];
        ctx->gpr[4] = (~a) + 1u;
    }

label_80009CBC:
    // 80009CBC: and   r9, r7, r8
    {
        ctx->gpr[9] = ctx->gpr[7] & ctx->gpr[8];
    }

label_80009CC0:
    // 80009CC0: or   r0, r0, r3
    {
        ctx->gpr[0] = ctx->gpr[0] | ctx->gpr[3];
    }

label_80009CC4:
    // 80009CC4: addi    r27, r27, 2
    ctx->gpr[27] = ctx->gpr[27] + (u32)(s32)(2);

label_80009CC8:
    ctx->pc = 0x80009CC8u;
    // 80009CC8: stb     r0, 9(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(9);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80009CCC:
    // 80009CCC: and   r3, r6, r4
    {
        ctx->gpr[3] = ctx->gpr[6] & ctx->gpr[4];
    }

label_80009CD0:
    // 80009CD0: or   r5, r3, r9
    {
        ctx->gpr[5] = ctx->gpr[3] | ctx->gpr[9];
    }

label_80009CD4:
    ctx->pc = 0x80009CD4u;
    // 80009CD4: lbz     r0, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80009CD8:
    // 80009CD8: rlwinm r4, r5, 28, 31, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[5], 28u) & 0x00000001u;
    }

label_80009CDC:
    // 80009CDC: rlwinm r3, r5, 4, 27, 27
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[5], 4u) & 0x00000010u;
    }

label_80009CE0:
    // 80009CE0: or   r0, r0, r12
    {
        ctx->gpr[0] = ctx->gpr[0] | ctx->gpr[12];
    }

label_80009CE4:
    // 80009CE4: rlwinm r12, r5, 0, 16, 31
    {
        ctx->gpr[12] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0x0000FFFFu;
    }

label_80009CE8:
    ctx->pc = 0x80009CE8u;
    // 80009CE8: stb     r0, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80009CEC:
    ctx->pc = 0x80009CECu;
    // 80009CEC: lbz     r0, 9(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(9);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80009CF0:
    // 80009CF0: or   r0, r0, r4
    {
        ctx->gpr[0] = ctx->gpr[0] | ctx->gpr[4];
    }

label_80009CF4:
    ctx->pc = 0x80009CF4u;
    // 80009CF4: stb     r0, 9(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(9);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80009CF8:
    ctx->pc = 0x80009CF8u;
    // 80009CF8: lbz     r0, 10(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(10);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80009CFC:
    // 80009CFC: or   r0, r0, r3
    {
        ctx->gpr[0] = ctx->gpr[0] | ctx->gpr[3];
    }

label_80009D00:
    ctx->pc = 0x80009D00u;
    // 80009D00: stb     r0, 10(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(10);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80009D04:
    ctx->pc = 0x80009D04u;
    // 80009D04: lbz     r0, 1(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(1);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80009D08:
    // 80009D08: or   r0, r0, r12
    {
        ctx->gpr[0] = ctx->gpr[0] | ctx->gpr[12];
    }

label_80009D0C:
    ctx->pc = 0x80009D0Cu;
    // 80009D0C: stb     r0, 1(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80009D10:
    // 80009D10: addi    r30, r30, 2
    ctx->gpr[30] = ctx->gpr[30] + (u32)(s32)(2);

label_80009D14:
    // 80009D14: bc    16, 0, 0x80009C48
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80009C48u;
                return;
            }
            goto label_80009C48;
        }
    }

label_80009D18:
    ctx->downcount -= 3;
    // 80009D18: addi    r10, r10, 1
    ctx->gpr[10] = ctx->gpr[10] + (u32)(s32)(1);

label_80009D1C:
    // 80009D1C: cmpwi   r10, 15
    {
        s32 val_a = (s32)(ctx->gpr[10]);
        s32 val_b = (s32)(15);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80009D20:
    // 80009D20: bc    12, 0, 0x80009C34
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80009C34u;
                return;
            }
            goto label_80009C34;
        }
    }

label_80009D24:
    ctx->pc = 0x80009D24u;
    ctx->downcount -= 1;
    // 80009D24: b       0x80009E2C
    {
            goto label_80009E2C;
    }

label_80009D28:
    ctx->pc = 0x80009D28u;
    ctx->downcount -= 1;
    // 80009D28: li      r29, 0
    ctx->gpr[29] = (u32)(s32)(0);

label_80009D2C:
    ctx->downcount -= 8;
    // 80009D2C: li      r0, 2
    ctx->gpr[0] = (u32)(s32)(2);

label_80009D30:
    ctx->pc = 0x80009D30u;
    // 80009D30: lhz     r28, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[28] = mem_read16(ctx, ea);
    }

label_80009D34:
    // 80009D34: li      r27, 0
    ctx->gpr[27] = (u32)(s32)(0);

label_80009D38:
    // 80009D38: li      r8, 15
    ctx->gpr[8] = (u32)(s32)(15);

label_80009D3C:
    // 80009D3C: li      r3, 240
    ctx->gpr[3] = (u32)(s32)(240);

label_80009D40:
    ctx->pc = 0x80009D40u;
    // 80009D40: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_80009D44:
    // 80009D44: addi    r31, r31, 2
    ctx->gpr[31] = ctx->gpr[31] + (u32)(s32)(2);

label_80009D48:
    loop_80009D48(ctx);
    if (ctx->pc == 0x80009E20u) goto label_80009E20;
    return;
label_80009D4C:
    // 80009D4C: sraw   r11, r28, r7
    {
        u32 sh = ctx->gpr[7] & 0x3Fu;
        u32 value = ctx->gpr[28];
        bool ca = false;
        if (sh == 0) {
            ctx->gpr[11] = value;
        } else if (sh > 31) {
            ctx->gpr[11] = (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            ca = (value & 0x80000000u) != 0;
        } else {
            ctx->gpr[11] = (u32)((s32)value >> sh);
            ca = (value & 0x80000000u) && ((value << (32u - sh)) != 0);
        }
        ctx->xer = (ctx->xer & ~0x20000000u) | (ca ? 0x20000000u : 0u);
    }

label_80009D50:
    // 80009D50: subfic  r7, r27, 15
    {
        u64 res = (u64)(u32)(s32)(15) + (u64)(~ctx->gpr[27]) + 1u;
        ctx->gpr[7] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_80009D54:
    // 80009D54: addi    r27, r27, 2
    ctx->gpr[27] = ctx->gpr[27] + (u32)(s32)(2);

label_80009D58:
    // 80009D58: sraw   r6, r28, r7
    {
        u32 sh = ctx->gpr[7] & 0x3Fu;
        u32 value = ctx->gpr[28];
        bool ca = false;
        if (sh == 0) {
            ctx->gpr[6] = value;
        } else if (sh > 31) {
            ctx->gpr[6] = (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            ca = (value & 0x80000000u) != 0;
        } else {
            ctx->gpr[6] = (u32)((s32)value >> sh);
            ca = (value & 0x80000000u) && ((value << (32u - sh)) != 0);
        }
        ctx->xer = (ctx->xer & ~0x20000000u) | (ca ? 0x20000000u : 0u);
    }

label_80009D5C:
    // 80009D5C: rlwinm r10, r11, 0, 31, 31
    {
        ctx->gpr[10] = dolrecomp_rotl32(ctx->gpr[11], 0u) & 0x00000001u;
    }

label_80009D60:
    // 80009D60: subfic  r7, r27, 14
    {
        u64 res = (u64)(u32)(s32)(14) + (u64)(~ctx->gpr[27]) + 1u;
        ctx->gpr[7] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_80009D64:
    // 80009D64: sraw   r11, r28, r7
    {
        u32 sh = ctx->gpr[7] & 0x3Fu;
        u32 value = ctx->gpr[28];
        bool ca = false;
        if (sh == 0) {
            ctx->gpr[11] = value;
        } else if (sh > 31) {
            ctx->gpr[11] = (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            ca = (value & 0x80000000u) != 0;
        } else {
            ctx->gpr[11] = (u32)((s32)value >> sh);
            ca = (value & 0x80000000u) && ((value << (32u - sh)) != 0);
        }
        ctx->xer = (ctx->xer & ~0x20000000u) | (ca ? 0x20000000u : 0u);
    }

label_80009D68:
    // 80009D68: neg  r9, r10
    {
        u32 a = ctx->gpr[10];
        ctx->gpr[9] = (~a) + 1u;
    }

label_80009D6C:
    // 80009D6C: subfic  r7, r27, 15
    {
        u64 res = (u64)(u32)(s32)(15) + (u64)(~ctx->gpr[27]) + 1u;
        ctx->gpr[7] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_80009D70:
    // 80009D70: rlwinm r5, r6, 0, 31, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[6], 0u) & 0x00000001u;
    }

label_80009D74:
    // 80009D74: sraw   r6, r28, r7
    {
        u32 sh = ctx->gpr[7] & 0x3Fu;
        u32 value = ctx->gpr[28];
        bool ca = false;
        if (sh == 0) {
            ctx->gpr[6] = value;
        } else if (sh > 31) {
            ctx->gpr[6] = (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            ca = (value & 0x80000000u) != 0;
        } else {
            ctx->gpr[6] = (u32)((s32)value >> sh);
            ca = (value & 0x80000000u) && ((value << (32u - sh)) != 0);
        }
        ctx->xer = (ctx->xer & ~0x20000000u) | (ca ? 0x20000000u : 0u);
    }

label_80009D78:
    // 80009D78: addi    r27, r27, 2
    ctx->gpr[27] = ctx->gpr[27] + (u32)(s32)(2);

label_80009D7C:
    // 80009D7C: subfic  r7, r27, 14
    {
        u64 res = (u64)(u32)(s32)(14) + (u64)(~ctx->gpr[27]) + 1u;
        ctx->gpr[7] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_80009D80:
    // 80009D80: neg  r4, r5
    {
        u32 a = ctx->gpr[5];
        ctx->gpr[4] = (~a) + 1u;
    }

label_80009D84:
    // 80009D84: rlwinm r10, r11, 0, 31, 31
    {
        ctx->gpr[10] = dolrecomp_rotl32(ctx->gpr[11], 0u) & 0x00000001u;
    }

label_80009D88:
    // 80009D88: and   r12, r8, r9
    {
        ctx->gpr[12] = ctx->gpr[8] & ctx->gpr[9];
    }

label_80009D8C:
    // 80009D8C: sraw   r11, r28, r7
    {
        u32 sh = ctx->gpr[7] & 0x3Fu;
        u32 value = ctx->gpr[28];
        bool ca = false;
        if (sh == 0) {
            ctx->gpr[11] = value;
        } else if (sh > 31) {
            ctx->gpr[11] = (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            ca = (value & 0x80000000u) != 0;
        } else {
            ctx->gpr[11] = (u32)((s32)value >> sh);
            ca = (value & 0x80000000u) && ((value << (32u - sh)) != 0);
        }
        ctx->xer = (ctx->xer & ~0x20000000u) | (ca ? 0x20000000u : 0u);
    }

label_80009D90:
    // 80009D90: and   r0, r3, r4
    {
        ctx->gpr[0] = ctx->gpr[3] & ctx->gpr[4];
    }

label_80009D94:
    // 80009D94: subfic  r7, r27, 15
    {
        u64 res = (u64)(u32)(s32)(15) + (u64)(~ctx->gpr[27]) + 1u;
        ctx->gpr[7] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_80009D98:
    // 80009D98: rlwinm r5, r6, 0, 31, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[6], 0u) & 0x00000001u;
    }

label_80009D9C:
    // 80009D9C: sraw   r6, r28, r7
    {
        u32 sh = ctx->gpr[7] & 0x3Fu;
        u32 value = ctx->gpr[28];
        bool ca = false;
        if (sh == 0) {
            ctx->gpr[6] = value;
        } else if (sh > 31) {
            ctx->gpr[6] = (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            ca = (value & 0x80000000u) != 0;
        } else {
            ctx->gpr[6] = (u32)((s32)value >> sh);
            ca = (value & 0x80000000u) && ((value << (32u - sh)) != 0);
        }
        ctx->xer = (ctx->xer & ~0x20000000u) | (ca ? 0x20000000u : 0u);
    }

label_80009DA0:
    // 80009DA0: addi    r27, r27, 2
    ctx->gpr[27] = ctx->gpr[27] + (u32)(s32)(2);

label_80009DA4:
    // 80009DA4: or   r0, r0, r12
    {
        ctx->gpr[0] = ctx->gpr[0] | ctx->gpr[12];
    }

label_80009DA8:
    // 80009DA8: neg  r9, r10
    {
        u32 a = ctx->gpr[10];
        ctx->gpr[9] = (~a) + 1u;
    }

label_80009DAC:
    // 80009DAC: neg  r4, r5
    {
        u32 a = ctx->gpr[5];
        ctx->gpr[4] = (~a) + 1u;
    }

label_80009DB0:
    ctx->pc = 0x80009DB0u;
    // 80009DB0: stb     r0, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80009DB4:
    // 80009DB4: subfic  r7, r27, 14
    {
        u64 res = (u64)(u32)(s32)(14) + (u64)(~ctx->gpr[27]) + 1u;
        ctx->gpr[7] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_80009DB8:
    // 80009DB8: rlwinm r10, r11, 0, 31, 31
    {
        ctx->gpr[10] = dolrecomp_rotl32(ctx->gpr[11], 0u) & 0x00000001u;
    }

label_80009DBC:
    // 80009DBC: sraw   r11, r28, r7
    {
        u32 sh = ctx->gpr[7] & 0x3Fu;
        u32 value = ctx->gpr[28];
        bool ca = false;
        if (sh == 0) {
            ctx->gpr[11] = value;
        } else if (sh > 31) {
            ctx->gpr[11] = (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            ca = (value & 0x80000000u) != 0;
        } else {
            ctx->gpr[11] = (u32)((s32)value >> sh);
            ca = (value & 0x80000000u) && ((value << (32u - sh)) != 0);
        }
        ctx->xer = (ctx->xer & ~0x20000000u) | (ca ? 0x20000000u : 0u);
    }

label_80009DC0:
    // 80009DC0: and   r12, r8, r9
    {
        ctx->gpr[12] = ctx->gpr[8] & ctx->gpr[9];
    }

label_80009DC4:
    // 80009DC4: subfic  r7, r27, 15
    {
        u64 res = (u64)(u32)(s32)(15) + (u64)(~ctx->gpr[27]) + 1u;
        ctx->gpr[7] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_80009DC8:
    // 80009DC8: rlwinm r5, r6, 0, 31, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[6], 0u) & 0x00000001u;
    }

label_80009DCC:
    // 80009DCC: and   r0, r3, r4
    {
        ctx->gpr[0] = ctx->gpr[3] & ctx->gpr[4];
    }

label_80009DD0:
    // 80009DD0: neg  r9, r10
    {
        u32 a = ctx->gpr[10];
        ctx->gpr[9] = (~a) + 1u;
    }

label_80009DD4:
    // 80009DD4: or   r0, r0, r12
    {
        ctx->gpr[0] = ctx->gpr[0] | ctx->gpr[12];
    }

label_80009DD8:
    // 80009DD8: neg  r4, r5
    {
        u32 a = ctx->gpr[5];
        ctx->gpr[4] = (~a) + 1u;
    }

label_80009DDC:
    // 80009DDC: sraw   r6, r28, r7
    {
        u32 sh = ctx->gpr[7] & 0x3Fu;
        u32 value = ctx->gpr[28];
        bool ca = false;
        if (sh == 0) {
            ctx->gpr[6] = value;
        } else if (sh > 31) {
            ctx->gpr[6] = (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            ca = (value & 0x80000000u) != 0;
        } else {
            ctx->gpr[6] = (u32)((s32)value >> sh);
            ca = (value & 0x80000000u) && ((value << (32u - sh)) != 0);
        }
        ctx->xer = (ctx->xer & ~0x20000000u) | (ca ? 0x20000000u : 0u);
    }

label_80009DE0:
    ctx->pc = 0x80009DE0u;
    // 80009DE0: stb     r0, 1(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80009DE4:
    // 80009DE4: and   r12, r8, r9
    {
        ctx->gpr[12] = ctx->gpr[8] & ctx->gpr[9];
    }

label_80009DE8:
    // 80009DE8: rlwinm r10, r11, 0, 31, 31
    {
        ctx->gpr[10] = dolrecomp_rotl32(ctx->gpr[11], 0u) & 0x00000001u;
    }

label_80009DEC:
    // 80009DEC: and   r0, r3, r4
    {
        ctx->gpr[0] = ctx->gpr[3] & ctx->gpr[4];
    }

label_80009DF0:
    // 80009DF0: rlwinm r5, r6, 0, 31, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[6], 0u) & 0x00000001u;
    }

label_80009DF4:
    // 80009DF4: or   r0, r0, r12
    {
        ctx->gpr[0] = ctx->gpr[0] | ctx->gpr[12];
    }

label_80009DF8:
    // 80009DF8: neg  r9, r10
    {
        u32 a = ctx->gpr[10];
        ctx->gpr[9] = (~a) + 1u;
    }

label_80009DFC:
    // 80009DFC: neg  r4, r5
    {
        u32 a = ctx->gpr[5];
        ctx->gpr[4] = (~a) + 1u;
    }

label_80009E00:
    ctx->pc = 0x80009E00u;
    // 80009E00: stb     r0, 2(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80009E04:
    // 80009E04: and   r12, r8, r9
    {
        ctx->gpr[12] = ctx->gpr[8] & ctx->gpr[9];
    }

label_80009E08:
    // 80009E08: addi    r27, r27, 2
    ctx->gpr[27] = ctx->gpr[27] + (u32)(s32)(2);

label_80009E0C:
    // 80009E0C: and   r0, r3, r4
    {
        ctx->gpr[0] = ctx->gpr[3] & ctx->gpr[4];
    }

label_80009E10:
    // 80009E10: or   r0, r0, r12
    {
        ctx->gpr[0] = ctx->gpr[0] | ctx->gpr[12];
    }

label_80009E14:
    ctx->pc = 0x80009E14u;
    // 80009E14: stb     r0, 3(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(3);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80009E18:
    // 80009E18: addi    r30, r30, 4
    ctx->gpr[30] = ctx->gpr[30] + (u32)(s32)(4);

label_80009E1C:
    // 80009E1C: bc    16, 0, 0x80009D48
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80009D48u;
                return;
            }
            goto label_80009D48;
        }
    }

label_80009E20:
    ctx->downcount -= 3;
    // 80009E20: addi    r29, r29, 1
    ctx->gpr[29] = ctx->gpr[29] + (u32)(s32)(1);

label_80009E24:
    // 80009E24: cmpwi   r29, 15
    {
        s32 val_a = (s32)(ctx->gpr[29]);
        s32 val_b = (s32)(15);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80009E28:
    // 80009E28: bc    12, 0, 0x80009D2C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80009D2Cu;
                return;
            }
            goto label_80009D2C;
        }
    }

label_80009E2C:
    ctx->pc = 0x80009E2Cu;
    ctx->downcount -= 16;
    // 80009E2C: lmw     r27, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        for (u32 r = 27; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_80009E30:
    ctx->pc = 0x80009E30u;
    // 80009E30: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80009E34:
    ctx->pc = 0x80009E34u;
    // 80009E34: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80009E38:
    ctx->pc = 0x80009E38u;
    // 80009E38: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_80009E3C:
    ctx->pc = 0x80009E3Cu;
    // 80009E3C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80009E40:
    ctx->pc = 0x80009E40u;
    ctx->downcount -= 10;
    // 80009E40: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80009E44:
    ctx->pc = 0x80009E44u;
    // 80009E44: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80009E48:
    ctx->pc = 0x80009E48u;
    // 80009E48: extsh r3, r3
    {
        ctx->gpr[3] = (u32)(s32)(s16)ctx->gpr[3];
    }

label_80009E4C:
    ctx->pc = 0x80009E4Cu;
    // 80009E4C: extsh r4, r4
    {
        ctx->gpr[4] = (u32)(s32)(s16)ctx->gpr[4];
    }

label_80009E50:
    ctx->pc = 0x80009E50u;
    // 80009E50: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80009E54:
    ctx->pc = 0x80009E54u;
    // 80009E54: extsh r0, r5
    {
        ctx->gpr[0] = (u32)(s32)(s16)ctx->gpr[5];
    }

label_80009E58:
    ctx->pc = 0x80009E58u;
    // 80009E58: subf.   r5, r3, r0
    {
        u32 a = ~ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[5] = res;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[5];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80009E5C:
    ctx->pc = 0x80009E5Cu;
    // 80009E5C: extsh r0, r6
    {
        ctx->gpr[0] = (u32)(s32)(s16)ctx->gpr[6];
    }

label_80009E60:
    ctx->pc = 0x80009E60u;
    // 80009E60: subf   r6, r4, r0
    {
        u32 a = ~ctx->gpr[4];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[6] = res;
    }

label_80009E64:
    ctx->pc = 0x80009E64u;
    // 80009E64: bc    12, 1, 0x80009E6C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80009E6C;
        }
    }

label_80009E68:
    ctx->pc = 0x80009E68u;
    ctx->downcount -= 1;
    // 80009E68: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_80009E6C:
    ctx->pc = 0x80009E6Cu;
    ctx->downcount -= 2;
    // 80009E6C: cmpwi   r6, 0
    {
        s32 val_a = (s32)(ctx->gpr[6]);
        s32 val_b = (s32)(0);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80009E70:
    ctx->pc = 0x80009E70u;
    // 80009E70: bc    12, 1, 0x80009E78
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80009E78;
        }
    }

label_80009E74:
    ctx->pc = 0x80009E74u;
    ctx->downcount -= 1;
    // 80009E74: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_80009E78:
    ctx->pc = 0x80009E78u;
    ctx->downcount -= 1;
    // 80009E78: bl      0x80135C5C
    {
            ctx->lr = 0x80009E7Cu;
            ctx->pc = 0x80135C5Cu;
            return;
    }

label_80009E7C:
    ctx->pc = 0x80009E7Cu;
    ctx->downcount -= 5;
    // 80009E7C: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80009E80:
    ctx->pc = 0x80009E80u;
    // 80009E80: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80009E84:
    ctx->pc = 0x80009E84u;
    // 80009E84: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_80009E88:
    ctx->pc = 0x80009E88u;
    // 80009E88: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80009E8C:
    ctx->pc = 0x80009E8Cu;
    ctx->downcount -= 1;
    // 80009E8C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80009E90:
    ctx->pc = 0x80009E90u;
    ctx->downcount -= 12;
    // 80009E90: stwu     r1, -48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-48);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80009E94:
    ctx->pc = 0x80009E94u;
    // 80009E94: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80009E98:
    ctx->pc = 0x80009E98u;
    // 80009E98: lis     r4, -32711
    ctx->gpr[4] = ((u32)(s32)(-32711) << 16);

label_80009E9C:
    ctx->pc = 0x80009E9Cu;
    // 80009E9C: lfs     f0, -32688(r2)
    if (!ppc_fp_available_inline(ctx, 0x80009E9Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-32688);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80009EA0:
    ctx->pc = 0x80009EA0u;
    // 80009EA0: stw     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80009EA4:
    ctx->pc = 0x80009EA4u;
    // 80009EA4: addi    r4, r4, -9376
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-9376);

label_80009EA8:
    ctx->pc = 0x80009EA8u;
    // 80009EA8: stw     r31, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80009EAC:
    ctx->pc = 0x80009EACu;
    // 80009EAC: or   r31, r3, r3
    {
        ctx->gpr[31] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80009EB0:
    ctx->pc = 0x80009EB0u;
    // 80009EB0: addis   r3, r4, 1
    ctx->gpr[3] = ctx->gpr[4] + ((u32)(s32)(1) << 16);

label_80009EB4:
    ctx->pc = 0x80009EB4u;
    // 80009EB4: lfs     f3, -3928(r3)
    if (!ppc_fp_available_inline(ctx, 0x80009EB4u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-3928);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[3] = value;
        ctx->ps1[3] = value;
    }

label_80009EB8:
    ctx->pc = 0x80009EB8u;
    // 80009EB8: fcmpo   cr0, f3, f0
    if (!ppc_fp_available_inline(ctx, 0x80009EB8u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[3], ctx->fpr[0], true);

label_80009EBC:
    ctx->pc = 0x80009EBCu;
    // 80009EBC: bc    4, 0, 0x80009EC4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80009EC4;
        }
    }

label_80009EC0:
    ctx->pc = 0x80009EC0u;
    ctx->downcount -= 1;
    // 80009EC0: fmr    f3, f0
    if (!ppc_fp_available_inline(ctx, 0x80009EC0u)) return;
    ctx->fpr[3] = ctx->fpr[0];

label_80009EC4:
    ctx->pc = 0x80009EC4u;
    ctx->downcount -= 4;
    // 80009EC4: lwz     r6, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80009EC8:
    ctx->pc = 0x80009EC8u;
    // 80009EC8: lha     r5, 10(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(10);
        ctx->gpr[5] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_80009ECC:
    ctx->pc = 0x80009ECCu;
    // 80009ECC: cmpwi   r5, 255
    {
        s32 val_a = (s32)(ctx->gpr[5]);
        s32 val_b = (s32)(255);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80009ED0:
    ctx->pc = 0x80009ED0u;
    // 80009ED0: bc    12, 2, 0x80009F24
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80009F24;
        }
    }

label_80009ED4:
    ctx->pc = 0x80009ED4u;
    ctx->downcount -= 2;
    // 80009ED4: extsh. r0, r5
    {
        ctx->gpr[0] = (u32)(s32)(s16)ctx->gpr[5];
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80009ED8:
    ctx->pc = 0x80009ED8u;
    // 80009ED8: bc    12, 2, 0x80009F24
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80009F24;
        }
    }

label_80009EDC:
    ctx->pc = 0x80009EDCu;
    ctx->downcount -= 18;
    // 80009EDC: lha     r4, 8(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(8);
        ctx->gpr[4] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_80009EE0:
    ctx->pc = 0x80009EE0u;
    // 80009EE0: lis     r3, 17200
    ctx->gpr[3] = ((u32)(s32)(17200) << 16);

label_80009EE4:
    ctx->pc = 0x80009EE4u;
    // 80009EE4: xoris   r0, r5, 0x8000
    ctx->gpr[0] = ctx->gpr[5] ^ (0x8000u << 16);

label_80009EE8:
    ctx->pc = 0x80009EE8u;
    // 80009EE8: stw     r3, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80009EEC:
    ctx->pc = 0x80009EECu;
    // 80009EEC: xoris   r4, r4, 0x8000
    ctx->gpr[4] = ctx->gpr[4] ^ (0x8000u << 16);

label_80009EF0:
    ctx->pc = 0x80009EF0u;
    // 80009EF0: lfd     f2, -32680(r2)
    if (!ppc_fp_available_inline(ctx, 0x80009EF0u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-32680);
        ctx->fpr[2] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80009EF4:
    ctx->pc = 0x80009EF4u;
    // 80009EF4: stw     r4, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80009EF8:
    ctx->pc = 0x80009EF8u;
    // 80009EF8: lfd     f0, 8(r1)
    if (!ppc_fp_available_inline(ctx, 0x80009EF8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80009EFC:
    ctx->pc = 0x80009EFCu;
    // 80009EFC: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80009F00:
    ctx->pc = 0x80009F00u;
    // 80009F00: fsubs   f1, f0, f2
    if (!ppc_fp_available_inline(ctx, 0x80009F00u)) return;
    ppc_fsubs(ctx, 1, 0, 2);

label_80009F04:
    ctx->pc = 0x80009F04u;
    // 80009F04: stw     r3, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80009F08:
    ctx->pc = 0x80009F08u;
    // 80009F08: lfd     f0, 16(r1)
    if (!ppc_fp_available_inline(ctx, 0x80009F08u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80009F0C:
    ctx->pc = 0x80009F0Cu;
    // 80009F0C: fsubs   f0, f0, f2
    if (!ppc_fp_available_inline(ctx, 0x80009F0Cu)) return;
    ppc_fsubs(ctx, 0, 0, 2);

label_80009F10:
    ctx->pc = 0x80009F10u;
    // 80009F10: fmadds f0, f3, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x80009F10u)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[3], ctx->fpr[1], ctx->fpr[0], true, false, false, &result))
            ctx->fpr[0] = ctx->ps1[0] = result;
    }

label_80009F14:
    ctx->pc = 0x80009F14u;
    // 80009F14: fctiwz    f0, f0
    if (!ppc_fp_available_inline(ctx, 0x80009F14u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[0], true, &result)) ctx->fpr[0] = dolrecomp_f64_from_bits(result); }

label_80009F18:
    ctx->pc = 0x80009F18u;
    // 80009F18: stfd     f0, 24(r1)
    if (!ppc_fp_available_inline(ctx, 0x80009F18u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_80009F1C:
    ctx->pc = 0x80009F1Cu;
    // 80009F1C: lwz     r0, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80009F20:
    ctx->pc = 0x80009F20u;
    // 80009F20: sth     r0, 10(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(10);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80009F24:
    ctx->pc = 0x80009F24u;
    ctx->downcount -= 4;
    // 80009F24: lwz     r3, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80009F28:
    ctx->pc = 0x80009F28u;
    // 80009F28: lha     r0, 10(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(10);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_80009F2C:
    ctx->pc = 0x80009F2Cu;
    // 80009F2C: cmpwi   r0, 0
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(0);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80009F30:
    ctx->pc = 0x80009F30u;
    // 80009F30: bc    4, 0, 0x80009F64
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80009F64;
        }
    }

label_80009F34:
    ctx->pc = 0x80009F34u;
    ctx->downcount -= 6;
    // 80009F34: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80009F38:
    ctx->pc = 0x80009F38u;
    // 80009F38: sth     r0, 10(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(10);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80009F3C:
    ctx->pc = 0x80009F3Cu;
    // 80009F3C: lwz     r3, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80009F40:
    ctx->pc = 0x80009F40u;
    // 80009F40: lwz     r0, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80009F44:
    ctx->pc = 0x80009F44u;
    // 80009F44: cmplwi  r0, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80009F48:
    ctx->pc = 0x80009F48u;
    // 80009F48: bc    12, 2, 0x80009F58
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80009F58;
        }
    }

label_80009F4C:
    ctx->pc = 0x80009F4Cu;
    ctx->downcount -= 4;
    // 80009F4C: lwz     r12, 16(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(16);
        ctx->gpr[12] = mem_read32(ctx, ea);
    }

label_80009F50:
    ctx->pc = 0x80009F50u;
    // 80009F50: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80009F54:
    ctx->pc = 0x80009F54u;
    // 80009F54: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80009F58u;
            ctx->pc = target;
            return;
        }
    }

label_80009F58:
    ctx->pc = 0x80009F58u;
    ctx->downcount -= 3;
    // 80009F58: lwz     r3, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80009F5C:
    ctx->pc = 0x80009F5Cu;
    // 80009F5C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80009F60:
    ctx->pc = 0x80009F60u;
    // 80009F60: stw     r0, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80009F64:
    ctx->pc = 0x80009F64u;
    ctx->downcount -= 4;
    // 80009F64: lwz     r3, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80009F68:
    ctx->pc = 0x80009F68u;
    // 80009F68: lha     r0, 10(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(10);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_80009F6C:
    ctx->pc = 0x80009F6Cu;
    // 80009F6C: cmpwi   r0, 255
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(255);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80009F70:
    ctx->pc = 0x80009F70u;
    // 80009F70: bc    4, 1, 0x80009FA4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80009FA4;
        }
    }

label_80009F74:
    ctx->pc = 0x80009F74u;
    ctx->downcount -= 6;
    // 80009F74: li      r0, 255
    ctx->gpr[0] = (u32)(s32)(255);

label_80009F78:
    ctx->pc = 0x80009F78u;
    // 80009F78: sth     r0, 10(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(10);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80009F7C:
    ctx->pc = 0x80009F7Cu;
    // 80009F7C: lwz     r3, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80009F80:
    ctx->pc = 0x80009F80u;
    // 80009F80: lwz     r0, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80009F84:
    ctx->pc = 0x80009F84u;
    // 80009F84: cmplwi  r0, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80009F88:
    ctx->pc = 0x80009F88u;
    // 80009F88: bc    12, 2, 0x80009F98
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80009F98;
        }
    }

label_80009F8C:
    ctx->pc = 0x80009F8Cu;
    ctx->downcount -= 4;
    // 80009F8C: lwz     r12, 16(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(16);
        ctx->gpr[12] = mem_read32(ctx, ea);
    }

label_80009F90:
    ctx->pc = 0x80009F90u;
    // 80009F90: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80009F94:
    ctx->pc = 0x80009F94u;
    // 80009F94: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80009F98u;
            ctx->pc = target;
            return;
        }
    }

label_80009F98:
    ctx->pc = 0x80009F98u;
    ctx->downcount -= 3;
    // 80009F98: lwz     r3, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80009F9C:
    ctx->pc = 0x80009F9Cu;
    // 80009F9C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80009FA0:
    ctx->pc = 0x80009FA0u;
    // 80009FA0: stw     r0, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80009FA4:
    ctx->pc = 0x80009FA4u;
    ctx->downcount -= 8;
    // 80009FA4: lwz     r6, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80009FA8:
    ctx->pc = 0x80009FA8u;
    // 80009FA8: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80009FAC:
    ctx->pc = 0x80009FACu;
    // 80009FAC: lha     r0, 10(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(10);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_80009FB0:
    ctx->pc = 0x80009FB0u;
    // 80009FB0: lbz     r4, 24(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(24);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_80009FB4:
    ctx->pc = 0x80009FB4u;
    // 80009FB4: lbz     r5, 25(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(25);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_80009FB8:
    ctx->pc = 0x80009FB8u;
    // 80009FB8: rlwinm r7, r0, 0, 24, 31
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x000000FFu;
    }

label_80009FBC:
    ctx->pc = 0x80009FBCu;
    // 80009FBC: lbz     r6, 26(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(26);
        ctx->gpr[6] = mem_read8(ctx, ea);
    }

label_80009FC0:
    ctx->pc = 0x80009FC0u;
    // 80009FC0: bl      0x80124E90
    {
            ctx->lr = 0x80009FC4u;
            ctx->pc = 0x80124E90u;
            return;
    }

label_80009FC4:
    ctx->pc = 0x80009FC4u;
    ctx->downcount -= 7;
    // 80009FC4: lwz     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80009FC8:
    ctx->pc = 0x80009FC8u;
    // 80009FC8: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80009FCC:
    ctx->pc = 0x80009FCCu;
    // 80009FCC: lwz     r31, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80009FD0:
    ctx->pc = 0x80009FD0u;
    // 80009FD0: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80009FD4:
    ctx->pc = 0x80009FD4u;
    // 80009FD4: addi    r1, r1, 48
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(48);

label_80009FD8:
    ctx->pc = 0x80009FD8u;
    // 80009FD8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80009FDC:
    ctx->pc = 0x80009FDCu;
    ctx->downcount -= 1;
    // 80009FDC: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_80009FE0:
    ctx->pc = 0x80009FE0u;
    ctx->downcount -= 12;
    // 80009FE0: lwz     r3, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80009FE4:
    ctx->pc = 0x80009FE4u;
    // 80009FE4: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80009FE8:
    ctx->pc = 0x80009FE8u;
    // 80009FE8: sth     r0, 10(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(10);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80009FEC:
    ctx->pc = 0x80009FECu;
    // 80009FEC: lwz     r3, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80009FF0:
    ctx->pc = 0x80009FF0u;
    // 80009FF0: stw     r0, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80009FF4:
    ctx->pc = 0x80009FF4u;
    // 80009FF4: lwz     r3, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80009FF8:
    ctx->pc = 0x80009FF8u;
    // 80009FF8: stb     r0, 26(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(26);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80009FFC:
    ctx->pc = 0x80009FFCu;
    // 80009FFC: lwz     r3, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8000A000:
    ctx->pc = 0x8000A000u;
    // 8000A000: stb     r0, 25(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(25);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8000A004:
    ctx->pc = 0x8000A004u;
    // 8000A004: lwz     r3, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8000A008:
    ctx->pc = 0x8000A008u;
    // 8000A008: stb     r0, 24(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(24);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8000A00C:
    ctx->pc = 0x8000A00Cu;
    // 8000A00C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_8000A010:
    ctx->pc = 0x8000A010u;
    ctx->downcount -= 7;
    // 8000A010: lwz     r6, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_8000A014:
    ctx->pc = 0x8000A014u;
    // 8000A014: stb     r3, 24(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(24);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_8000A018:
    ctx->pc = 0x8000A018u;
    // 8000A018: lwz     r3, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8000A01C:
    ctx->pc = 0x8000A01Cu;
    // 8000A01C: stb     r4, 25(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(25);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_8000A020:
    ctx->pc = 0x8000A020u;
    // 8000A020: lwz     r3, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8000A024:
    ctx->pc = 0x8000A024u;
    // 8000A024: stb     r5, 26(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(26);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_8000A028:
    ctx->pc = 0x8000A028u;
    // 8000A028: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_8000A02C:
    ctx->pc = 0x8000A02Cu;
    ctx->downcount -= 16;
    // 8000A02C: lwz     r5, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_8000A030:
    ctx->pc = 0x8000A030u;
    // 8000A030: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_8000A034:
    ctx->pc = 0x8000A034u;
    // 8000A034: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8000A038:
    ctx->pc = 0x8000A038u;
    // 8000A038: cmplwi  r4, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[4]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000A03C:
    ctx->pc = 0x8000A03Cu;
    // 8000A03C: stw     r6, 12(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_8000A040:
    ctx->pc = 0x8000A040u;
    // 8000A040: lwz     r5, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_8000A044:
    ctx->pc = 0x8000A044u;
    // 8000A044: sth     r6, 10(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(10);
        mem_write16(ctx, ea, (u16)ctx->gpr[6]);
    }

label_8000A048:
    ctx->pc = 0x8000A048u;
    // 8000A048: lwz     r5, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_8000A04C:
    ctx->pc = 0x8000A04Cu;
    // 8000A04C: sth     r3, 8(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(8);
        mem_write16(ctx, ea, (u16)ctx->gpr[3]);
    }

label_8000A050:
    ctx->pc = 0x8000A050u;
    // 8000A050: lwz     r3, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8000A054:
    ctx->pc = 0x8000A054u;
    // 8000A054: stb     r0, 26(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(26);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8000A058:
    ctx->pc = 0x8000A058u;
    // 8000A058: lwz     r3, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8000A05C:
    ctx->pc = 0x8000A05Cu;
    // 8000A05C: stb     r0, 25(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(25);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8000A060:
    ctx->pc = 0x8000A060u;
    // 8000A060: lwz     r3, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8000A064:
    ctx->pc = 0x8000A064u;
    // 8000A064: stb     r0, 24(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(24);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8000A068:
    ctx->pc = 0x8000A068u;
    // 8000A068: bc    12, 2, 0x8000A070
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8000A070;
        }
    }

label_8000A06C:
    ctx->pc = 0x8000A06Cu;
    ctx->downcount -= 1;
    // 8000A06C: b       0x8000A078
    {
            goto label_8000A078;
    }

label_8000A070:
    ctx->pc = 0x8000A070u;
    ctx->downcount -= 2;
    // 8000A070: lis     r3, -32767
    ctx->gpr[3] = ((u32)(s32)(-32767) << 16);

label_8000A074:
    ctx->pc = 0x8000A074u;
    // 8000A074: addi    r4, r3, -24612
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(-24612);

label_8000A078:
    ctx->pc = 0x8000A078u;
    ctx->downcount -= 3;
    // 8000A078: lwz     r3, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8000A07C:
    ctx->pc = 0x8000A07Cu;
    // 8000A07C: stw     r4, 16(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8000A080:
    ctx->pc = 0x8000A080u;
    // 8000A080: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_8000A084:
    ctx->pc = 0x8000A084u;
    ctx->downcount -= 18;
    // 8000A084: lwz     r6, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_8000A088:
    ctx->pc = 0x8000A088u;
    // 8000A088: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_8000A08C:
    ctx->pc = 0x8000A08Cu;
    // 8000A08C: neg  r5, r3
    {
        u32 a = ctx->gpr[3];
        ctx->gpr[5] = (~a) + 1u;
    }

label_8000A090:
    ctx->pc = 0x8000A090u;
    // 8000A090: cmplwi  r4, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[4]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000A094:
    ctx->pc = 0x8000A094u;
    // 8000A094: stw     r0, 12(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8000A098:
    ctx->pc = 0x8000A098u;
    // 8000A098: li      r6, 254
    ctx->gpr[6] = (u32)(s32)(254);

label_8000A09C:
    ctx->pc = 0x8000A09Cu;
    // 8000A09C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8000A0A0:
    ctx->pc = 0x8000A0A0u;
    // 8000A0A0: lwz     r3, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8000A0A4:
    ctx->pc = 0x8000A0A4u;
    // 8000A0A4: sth     r6, 10(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(10);
        mem_write16(ctx, ea, (u16)ctx->gpr[6]);
    }

label_8000A0A8:
    ctx->pc = 0x8000A0A8u;
    // 8000A0A8: lwz     r3, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8000A0AC:
    ctx->pc = 0x8000A0ACu;
    // 8000A0AC: sth     r5, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        mem_write16(ctx, ea, (u16)ctx->gpr[5]);
    }

label_8000A0B0:
    ctx->pc = 0x8000A0B0u;
    // 8000A0B0: lwz     r3, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8000A0B4:
    ctx->pc = 0x8000A0B4u;
    // 8000A0B4: stb     r0, 26(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(26);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8000A0B8:
    ctx->pc = 0x8000A0B8u;
    // 8000A0B8: lwz     r3, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8000A0BC:
    ctx->pc = 0x8000A0BCu;
    // 8000A0BC: stb     r0, 25(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(25);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8000A0C0:
    ctx->pc = 0x8000A0C0u;
    // 8000A0C0: lwz     r3, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8000A0C4:
    ctx->pc = 0x8000A0C4u;
    // 8000A0C4: stb     r0, 24(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(24);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8000A0C8:
    ctx->pc = 0x8000A0C8u;
    // 8000A0C8: bc    12, 2, 0x8000A0D0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8000A0D0;
        }
    }

label_8000A0CC:
    ctx->pc = 0x8000A0CCu;
    ctx->downcount -= 1;
    // 8000A0CC: b       0x8000A0D8
    {
            goto label_8000A0D8;
    }

label_8000A0D0:
    ctx->pc = 0x8000A0D0u;
    ctx->downcount -= 2;
    // 8000A0D0: lis     r3, -32767
    ctx->gpr[3] = ((u32)(s32)(-32767) << 16);

label_8000A0D4:
    ctx->pc = 0x8000A0D4u;
    // 8000A0D4: addi    r4, r3, -24612
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(-24612);

label_8000A0D8:
    ctx->pc = 0x8000A0D8u;
    ctx->downcount -= 3;
    // 8000A0D8: lwz     r3, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8000A0DC:
    ctx->pc = 0x8000A0DCu;
    // 8000A0DC: stw     r4, 16(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8000A0E0:
    ctx->pc = 0x8000A0E0u;
    // 8000A0E0: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_8000A0E4:
    ctx->pc = 0x8000A0E4u;
    ctx->downcount -= 3;
    // 8000A0E4: lwz     r3, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8000A0E8:
    ctx->pc = 0x8000A0E8u;
    // 8000A0E8: lwz     r3, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8000A0EC:
    ctx->pc = 0x8000A0ECu;
    // 8000A0EC: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_8000A0F0:
    ctx->pc = 0x8000A0F0u;
    ctx->downcount -= 3;
    // 8000A0F0: lwz     r3, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8000A0F4:
    ctx->pc = 0x8000A0F4u;
    // 8000A0F4: lha     r3, 10(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(10);
        ctx->gpr[3] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_8000A0F8:
    ctx->pc = 0x8000A0F8u;
    // 8000A0F8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_8000A0FC:
    ctx->pc = 0x8000A0FCu;
    ctx->downcount -= 6;
    // 8000A0FC: lwz     r3, -24376(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24376);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8000A100:
    ctx->pc = 0x8000A100u;
    // 8000A100: lha     r3, 10(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(10);
        ctx->gpr[3] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_8000A104:
    ctx->pc = 0x8000A104u;
    // 8000A104: neg  r0, r3
    {
        u32 a = ctx->gpr[3];
        ctx->gpr[0] = (~a) + 1u;
    }

label_8000A108:
    ctx->pc = 0x8000A108u;
    // 8000A108: or   r0, r0, r3
    {
        ctx->gpr[0] = ctx->gpr[0] | ctx->gpr[3];
    }

label_8000A10C:
    ctx->pc = 0x8000A10Cu;
    // 8000A10C: rlwinm r3, r0, 1, 31, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[0], 1u) & 0x00000001u;
    }

label_8000A110:
    ctx->pc = 0x8000A110u;
    // 8000A110: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_8000A114:
    ctx->pc = 0x8000A114u;
    ctx->downcount -= 20;
    // 8000A114: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8000A118:
    ctx->pc = 0x8000A118u;
    // 8000A118: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_8000A11C:
    ctx->pc = 0x8000A11Cu;
    // 8000A11C: stw     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8000A120:
    ctx->pc = 0x8000A120u;
    // 8000A120: stmw     r27, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        for (u32 r = 27; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_8000A124:
    ctx->pc = 0x8000A124u;
    // 8000A124: or   r27, r4, r4
    {
        ctx->gpr[27] = ctx->gpr[4] | ctx->gpr[4];
    }

label_8000A128:
    ctx->pc = 0x8000A128u;
    // 8000A128: or   r29, r3, r3
    {
        ctx->gpr[29] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8000A12C:
    ctx->pc = 0x8000A12Cu;
    // 8000A12C: li      r30, 1
    ctx->gpr[30] = (u32)(s32)(1);

label_8000A130:
    ctx->pc = 0x8000A130u;
    // 8000A130: or   r28, r27, r27
    {
        ctx->gpr[28] = ctx->gpr[27] | ctx->gpr[27];
    }

label_8000A134:
    ctx->pc = 0x8000A134u;
    // 8000A134: li      r31, 0
    ctx->gpr[31] = (u32)(s32)(0);

label_8000A138:
    ctx->pc = 0x8000A138u;
    // 8000A138: b       0x8000A288
    {
            goto label_8000A288;
    }

label_8000A13C:
    ctx->pc = 0x8000A13Cu;
    ctx->downcount -= 4;
    // 8000A13C: lbz     r0, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_8000A140:
    // 8000A140: extsb r3, r0
    {
        ctx->gpr[3] = (u32)(s32)(s8)ctx->gpr[0];
    }

label_8000A144:
    // 8000A144: cmpwi   r3, 48
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(48);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000A148:
    // 8000A148: bc    12, 0, 0x8000A164
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8000A164;
        }
    }

label_8000A14C:
    ctx->downcount -= 2;
    // 8000A14C: cmpwi   r3, 57
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(57);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000A150:
    // 8000A150: bc    12, 1, 0x8000A164
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8000A164;
        }
    }

label_8000A154:
    ctx->downcount -= 4;
    // 8000A154: addis   r3, r3, 1
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(1) << 16);

label_8000A158:
    // 8000A158: addi    r0, r3, -29721
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-29721);

label_8000A15C:
    // 8000A15C: rlwinm r3, r0, 0, 16, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x0000FFFFu;
    }

label_8000A160:
    // 8000A160: b       0x8000A270
    {
            goto label_8000A270;
    }

label_8000A164:
    ctx->downcount -= 3;
    // 8000A164: extsb r3, r0
    {
        ctx->gpr[3] = (u32)(s32)(s8)ctx->gpr[0];
    }

label_8000A168:
    // 8000A168: cmpwi   r3, 65
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(65);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000A16C:
    // 8000A16C: bc    12, 0, 0x8000A188
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8000A188;
        }
    }

label_8000A170:
    ctx->downcount -= 2;
    // 8000A170: cmpwi   r3, 90
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(90);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000A174:
    // 8000A174: bc    12, 1, 0x8000A188
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8000A188;
        }
    }

label_8000A178:
    ctx->downcount -= 4;
    // 8000A178: addis   r3, r3, 1
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(1) << 16);

label_8000A17C:
    // 8000A17C: addi    r0, r3, -29721
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-29721);

label_8000A180:
    // 8000A180: rlwinm r3, r0, 0, 16, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x0000FFFFu;
    }

label_8000A184:
    // 8000A184: b       0x8000A270
    {
            goto label_8000A270;
    }

label_8000A188:
    ctx->downcount -= 3;
    // 8000A188: extsb r3, r0
    {
        ctx->gpr[3] = (u32)(s32)(s8)ctx->gpr[0];
    }

label_8000A18C:
    // 8000A18C: cmpwi   r3, 97
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(97);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000A190:
    // 8000A190: bc    12, 0, 0x8000A1AC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8000A1AC;
        }
    }

label_8000A194:
    ctx->downcount -= 2;
    // 8000A194: cmpwi   r3, 122
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(122);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000A198:
    // 8000A198: bc    12, 1, 0x8000A1AC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8000A1AC;
        }
    }

label_8000A19C:
    ctx->downcount -= 4;
    // 8000A19C: addis   r3, r3, 1
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(1) << 16);

label_8000A1A0:
    // 8000A1A0: addi    r0, r3, -29720
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-29720);

label_8000A1A4:
    // 8000A1A4: rlwinm r3, r0, 0, 16, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x0000FFFFu;
    }

label_8000A1A8:
    // 8000A1A8: b       0x8000A270
    {
            goto label_8000A270;
    }

label_8000A1AC:
    ctx->downcount -= 3;
    // 8000A1AC: extsb r0, r0
    {
        ctx->gpr[0] = (u32)(s32)(s8)ctx->gpr[0];
    }

label_8000A1B0:
    // 8000A1B0: cmpwi   r0, 45
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(45);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000A1B4:
    // 8000A1B4: bc    4, 2, 0x8000A1C4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8000A1C4;
        }
    }

label_8000A1B8:
    ctx->downcount -= 3;
    // 8000A1B8: lis     r3, 1
    ctx->gpr[3] = ((u32)(s32)(1) << 16);

label_8000A1BC:
    // 8000A1BC: addi    r3, r3, -29884
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-29884);

label_8000A1C0:
    // 8000A1C0: b       0x8000A270
    {
            goto label_8000A270;
    }

label_8000A1C4:
    ctx->downcount -= 2;
    // 8000A1C4: cmpwi   r0, 46
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(46);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000A1C8:
    // 8000A1C8: bc    4, 2, 0x8000A1D8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8000A1D8;
        }
    }

label_8000A1CC:
    ctx->downcount -= 3;
    // 8000A1CC: lis     r3, 1
    ctx->gpr[3] = ((u32)(s32)(1) << 16);

label_8000A1D0:
    // 8000A1D0: addi    r3, r3, -29940
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-29940);

label_8000A1D4:
    // 8000A1D4: b       0x8000A270
    {
            goto label_8000A270;
    }

label_8000A1D8:
    ctx->downcount -= 2;
    // 8000A1D8: cmpwi   r0, 43
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(43);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000A1DC:
    // 8000A1DC: bc    4, 2, 0x8000A1EC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8000A1EC;
        }
    }

label_8000A1E0:
    ctx->downcount -= 3;
    // 8000A1E0: lis     r3, 1
    ctx->gpr[3] = ((u32)(s32)(1) << 16);

label_8000A1E4:
    // 8000A1E4: addi    r3, r3, -29885
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-29885);

label_8000A1E8:
    // 8000A1E8: b       0x8000A270
    {
            goto label_8000A270;
    }

label_8000A1EC:
    ctx->downcount -= 2;
    // 8000A1EC: cmpwi   r0, 58
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(58);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000A1F0:
    // 8000A1F0: bc    4, 2, 0x8000A200
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8000A200;
        }
    }

label_8000A1F4:
    ctx->downcount -= 3;
    // 8000A1F4: lis     r3, 1
    ctx->gpr[3] = ((u32)(s32)(1) << 16);

label_8000A1F8:
    // 8000A1F8: addi    r3, r3, -29938
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-29938);

label_8000A1FC:
    // 8000A1FC: b       0x8000A270
    {
            goto label_8000A270;
    }

label_8000A200:
    ctx->downcount -= 2;
    // 8000A200: cmpwi   r0, 38
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(38);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000A204:
    // 8000A204: bc    4, 2, 0x8000A214
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8000A214;
        }
    }

label_8000A208:
    ctx->downcount -= 3;
    // 8000A208: lis     r3, 1
    ctx->gpr[3] = ((u32)(s32)(1) << 16);

label_8000A20C:
    // 8000A20C: addi    r3, r3, -29859
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-29859);

label_8000A210:
    // 8000A210: b       0x8000A270
    {
            goto label_8000A270;
    }

label_8000A214:
    ctx->downcount -= 2;
    // 8000A214: cmpwi   r0, 40
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(40);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000A218:
    // 8000A218: bc    4, 2, 0x8000A228
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8000A228;
        }
    }

label_8000A21C:
    ctx->downcount -= 3;
    // 8000A21C: lis     r3, 1
    ctx->gpr[3] = ((u32)(s32)(1) << 16);

label_8000A220:
    // 8000A220: addi    r3, r3, -29903
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-29903);

label_8000A224:
    // 8000A224: b       0x8000A270
    {
            goto label_8000A270;
    }

label_8000A228:
    ctx->downcount -= 2;
    // 8000A228: cmpwi   r0, 41
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(41);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000A22C:
    // 8000A22C: bc    4, 2, 0x8000A23C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8000A23C;
        }
    }

label_8000A230:
    ctx->downcount -= 3;
    // 8000A230: lis     r3, 1
    ctx->gpr[3] = ((u32)(s32)(1) << 16);

label_8000A234:
    // 8000A234: addi    r3, r3, -29902
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-29902);

label_8000A238:
    // 8000A238: b       0x8000A270
    {
            goto label_8000A270;
    }

label_8000A23C:
    ctx->downcount -= 2;
    // 8000A23C: cmpwi   r0, 47
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(47);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000A240:
    // 8000A240: bc    4, 2, 0x8000A250
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8000A250;
        }
    }

label_8000A244:
    ctx->downcount -= 3;
    // 8000A244: lis     r3, 1
    ctx->gpr[3] = ((u32)(s32)(1) << 16);

label_8000A248:
    // 8000A248: addi    r3, r3, -29914
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-29914);

label_8000A24C:
    // 8000A24C: b       0x8000A270
    {
            goto label_8000A270;
    }

label_8000A250:
    ctx->downcount -= 2;
    // 8000A250: cmpwi   r0, 10
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(10);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000A254:
    // 8000A254: bc    4, 2, 0x8000A264
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8000A264;
        }
    }

label_8000A258:
    ctx->downcount -= 3;
    // 8000A258: lis     r3, 1
    ctx->gpr[3] = ((u32)(s32)(1) << 16);

label_8000A25C:
    // 8000A25C: addi    r3, r3, -32361
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-32361);

label_8000A260:
    // 8000A260: b       0x8000A270
    {
            goto label_8000A270;
    }

label_8000A264:
    ctx->downcount -= 3;
    // 8000A264: lis     r3, 1
    ctx->gpr[3] = ((u32)(s32)(1) << 16);

label_8000A268:
    // 8000A268: li      r30, 0
    ctx->gpr[30] = (u32)(s32)(0);

label_8000A26C:
    // 8000A26C: addi    r3, r3, -29944
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-29944);

label_8000A270:
    ctx->downcount -= 6;
    // 8000A270: rlwinm r0, r3, 24, 24, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 24u) & 0x000000FFu;
    }

label_8000A274:
    // 8000A274: addi    r28, r28, 1
    ctx->gpr[28] = ctx->gpr[28] + (u32)(s32)(1);

label_8000A278:
    ctx->pc = 0x8000A278u;
    // 8000A278: stb     r0, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8000A27C:
    // 8000A27C: addi    r31, r31, 1
    ctx->gpr[31] = ctx->gpr[31] + (u32)(s32)(1);

label_8000A280:
    ctx->pc = 0x8000A280u;
    // 8000A280: stb     r3, 1(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_8000A284:
    // 8000A284: addi    r29, r29, 2
    ctx->gpr[29] = ctx->gpr[29] + (u32)(s32)(2);

label_8000A288:
    ctx->downcount -= 2;
    // 8000A288: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_8000A28C:
    // 8000A28C: bl      0x80168ABC
    {
            ctx->lr = 0x8000A290u;
            ctx->pc = 0x80168ABCu;
            return;
    }

label_8000A290:
    ctx->downcount -= 2;
    // 8000A290: cmplw   r31, r3
    {
        u32 val_a = (u32)(ctx->gpr[31]);
        u32 val_b = (u32)(ctx->gpr[3]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000A294:
    // 8000A294: bc    12, 0, 0x8000A13C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8000A13Cu;
                return;
            }
            goto label_8000A13C;
        }
    }

label_8000A298:
    ctx->pc = 0x8000A298u;
    ctx->downcount -= 19;
    // 8000A298: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8000A29C:
    ctx->pc = 0x8000A29Cu;
    // 8000A29C: or   r3, r30, r30
    {
        ctx->gpr[3] = ctx->gpr[30] | ctx->gpr[30];
    }

label_8000A2A0:
    ctx->pc = 0x8000A2A0u;
    // 8000A2A0: stb     r0, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8000A2A4:
    ctx->pc = 0x8000A2A4u;
    // 8000A2A4: lmw     r27, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        for (u32 r = 27; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_8000A2A8:
    ctx->pc = 0x8000A2A8u;
    // 8000A2A8: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8000A2AC:
    ctx->pc = 0x8000A2ACu;
    // 8000A2AC: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_8000A2B0:
    ctx->pc = 0x8000A2B0u;
    // 8000A2B0: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_8000A2B4:
    ctx->pc = 0x8000A2B4u;
    // 8000A2B4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_8000A2B8:
    ctx->pc = 0x8000A2B8u;
    ctx->downcount -= 20;
    // 8000A2B8: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8000A2BC:
    ctx->pc = 0x8000A2BCu;
    // 8000A2BC: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_8000A2C0:
    ctx->pc = 0x8000A2C0u;
    // 8000A2C0: stw     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8000A2C4:
    ctx->pc = 0x8000A2C4u;
    // 8000A2C4: stmw     r27, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        for (u32 r = 27; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_8000A2C8:
    ctx->pc = 0x8000A2C8u;
    // 8000A2C8: or   r27, r4, r4
    {
        ctx->gpr[27] = ctx->gpr[4] | ctx->gpr[4];
    }

label_8000A2CC:
    ctx->pc = 0x8000A2CCu;
    // 8000A2CC: or   r29, r3, r3
    {
        ctx->gpr[29] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8000A2D0:
    ctx->pc = 0x8000A2D0u;
    // 8000A2D0: li      r30, 1
    ctx->gpr[30] = (u32)(s32)(1);

label_8000A2D4:
    ctx->pc = 0x8000A2D4u;
    // 8000A2D4: or   r28, r27, r27
    {
        ctx->gpr[28] = ctx->gpr[27] | ctx->gpr[27];
    }

label_8000A2D8:
    ctx->pc = 0x8000A2D8u;
    // 8000A2D8: li      r31, 0
    ctx->gpr[31] = (u32)(s32)(0);

label_8000A2DC:
    ctx->pc = 0x8000A2DCu;
    // 8000A2DC: b       0x8000A42C
    {
            goto label_8000A42C;
    }

label_8000A2E0:
    ctx->pc = 0x8000A2E0u;
    ctx->downcount -= 4;
    // 8000A2E0: lbz     r0, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_8000A2E4:
    // 8000A2E4: extsb r3, r0
    {
        ctx->gpr[3] = (u32)(s32)(s8)ctx->gpr[0];
    }

label_8000A2E8:
    // 8000A2E8: cmpwi   r3, 48
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(48);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000A2EC:
    // 8000A2EC: bc    12, 0, 0x8000A308
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8000A308;
        }
    }

label_8000A2F0:
    ctx->downcount -= 2;
    // 8000A2F0: cmpwi   r3, 57
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(57);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000A2F4:
    // 8000A2F4: bc    12, 1, 0x8000A308
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8000A308;
        }
    }

label_8000A2F8:
    ctx->downcount -= 4;
    // 8000A2F8: addis   r3, r3, 1
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(1) << 16);

label_8000A2FC:
    // 8000A2FC: addi    r0, r3, -32225
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-32225);

label_8000A300:
    // 8000A300: rlwinm r3, r0, 0, 16, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x0000FFFFu;
    }

label_8000A304:
    // 8000A304: b       0x8000A414
    {
            goto label_8000A414;
    }

label_8000A308:
    ctx->downcount -= 3;
    // 8000A308: extsb r3, r0
    {
        ctx->gpr[3] = (u32)(s32)(s8)ctx->gpr[0];
    }

label_8000A30C:
    // 8000A30C: cmpwi   r3, 65
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(65);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000A310:
    // 8000A310: bc    12, 0, 0x8000A32C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8000A32C;
        }
    }

label_8000A314:
    ctx->downcount -= 2;
    // 8000A314: cmpwi   r3, 90
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(90);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000A318:
    // 8000A318: bc    12, 1, 0x8000A32C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8000A32C;
        }
    }

label_8000A31C:
    ctx->downcount -= 4;
    // 8000A31C: addis   r3, r3, 1
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(1) << 16);

label_8000A320:
    // 8000A320: addi    r0, r3, -32225
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-32225);

label_8000A324:
    // 8000A324: rlwinm r3, r0, 0, 16, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x0000FFFFu;
    }

label_8000A328:
    // 8000A328: b       0x8000A414
    {
            goto label_8000A414;
    }

label_8000A32C:
    ctx->downcount -= 3;
    // 8000A32C: extsb r3, r0
    {
        ctx->gpr[3] = (u32)(s32)(s8)ctx->gpr[0];
    }

label_8000A330:
    // 8000A330: cmpwi   r3, 97
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(97);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000A334:
    // 8000A334: bc    12, 0, 0x8000A350
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8000A350;
        }
    }

label_8000A338:
    ctx->downcount -= 2;
    // 8000A338: cmpwi   r3, 122
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(122);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000A33C:
    // 8000A33C: bc    12, 1, 0x8000A350
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8000A350;
        }
    }

label_8000A340:
    ctx->downcount -= 4;
    // 8000A340: addis   r3, r3, 1
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(1) << 16);

label_8000A344:
    // 8000A344: addi    r0, r3, -32224
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-32224);

label_8000A348:
    // 8000A348: rlwinm r3, r0, 0, 16, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x0000FFFFu;
    }

label_8000A34C:
    // 8000A34C: b       0x8000A414
    {
            goto label_8000A414;
    }

label_8000A350:
    ctx->downcount -= 3;
    // 8000A350: extsb r0, r0
    {
        ctx->gpr[0] = (u32)(s32)(s8)ctx->gpr[0];
    }

label_8000A354:
    // 8000A354: cmpwi   r0, 45
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(45);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000A358:
    // 8000A358: bc    4, 2, 0x8000A368
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8000A368;
        }
    }

label_8000A35C:
    ctx->downcount -= 3;
    // 8000A35C: lis     r3, 1
    ctx->gpr[3] = ((u32)(s32)(1) << 16);

label_8000A360:
    // 8000A360: addi    r3, r3, -32388
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-32388);

label_8000A364:
    // 8000A364: b       0x8000A414
    {
            goto label_8000A414;
    }

label_8000A368:
    ctx->downcount -= 2;
    // 8000A368: cmpwi   r0, 46
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(46);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000A36C:
    // 8000A36C: bc    4, 2, 0x8000A37C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8000A37C;
        }
    }

label_8000A370:
    ctx->downcount -= 3;
    // 8000A370: lis     r3, 1
    ctx->gpr[3] = ((u32)(s32)(1) << 16);

label_8000A374:
    // 8000A374: addi    r3, r3, -32444
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-32444);

label_8000A378:
    // 8000A378: b       0x8000A414
    {
            goto label_8000A414;
    }

label_8000A37C:
    ctx->downcount -= 2;
    // 8000A37C: cmpwi   r0, 43
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(43);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000A380:
    // 8000A380: bc    4, 2, 0x8000A390
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8000A390;
        }
    }

label_8000A384:
    ctx->downcount -= 3;
    // 8000A384: lis     r3, 1
    ctx->gpr[3] = ((u32)(s32)(1) << 16);

label_8000A388:
    // 8000A388: addi    r3, r3, -32389
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-32389);

label_8000A38C:
    // 8000A38C: b       0x8000A414
    {
            goto label_8000A414;
    }

label_8000A390:
    ctx->downcount -= 2;
    // 8000A390: cmpwi   r0, 58
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(58);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000A394:
    // 8000A394: bc    4, 2, 0x8000A3A4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8000A3A4;
        }
    }

label_8000A398:
    ctx->downcount -= 3;
    // 8000A398: lis     r3, 1
    ctx->gpr[3] = ((u32)(s32)(1) << 16);

label_8000A39C:
    // 8000A39C: addi    r3, r3, -32442
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-32442);

label_8000A3A0:
    // 8000A3A0: b       0x8000A414
    {
            goto label_8000A414;
    }

label_8000A3A4:
    ctx->downcount -= 2;
    // 8000A3A4: cmpwi   r0, 38
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(38);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000A3A8:
    // 8000A3A8: bc    4, 2, 0x8000A3B8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8000A3B8;
        }
    }

label_8000A3AC:
    ctx->downcount -= 3;
    // 8000A3AC: lis     r3, 1
    ctx->gpr[3] = ((u32)(s32)(1) << 16);

label_8000A3B0:
    // 8000A3B0: addi    r3, r3, -32363
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-32363);

label_8000A3B4:
    // 8000A3B4: b       0x8000A414
    {
            goto label_8000A414;
    }

label_8000A3B8:
    ctx->downcount -= 2;
    // 8000A3B8: cmpwi   r0, 40
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(40);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000A3BC:
    // 8000A3BC: bc    4, 2, 0x8000A3CC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8000A3CC;
        }
    }

label_8000A3C0:
    ctx->downcount -= 3;
    // 8000A3C0: lis     r3, 1
    ctx->gpr[3] = ((u32)(s32)(1) << 16);

label_8000A3C4:
    // 8000A3C4: addi    r3, r3, -32407
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-32407);

label_8000A3C8:
    // 8000A3C8: b       0x8000A414
    {
            goto label_8000A414;
    }

label_8000A3CC:
    ctx->downcount -= 2;
    // 8000A3CC: cmpwi   r0, 41
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(41);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000A3D0:
    // 8000A3D0: bc    4, 2, 0x8000A3E0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8000A3E0;
        }
    }

label_8000A3D4:
    ctx->downcount -= 3;
    // 8000A3D4: lis     r3, 1
    ctx->gpr[3] = ((u32)(s32)(1) << 16);

label_8000A3D8:
    // 8000A3D8: addi    r3, r3, -32406
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-32406);

label_8000A3DC:
    // 8000A3DC: b       0x8000A414
    {
            goto label_8000A414;
    }

label_8000A3E0:
    ctx->downcount -= 2;
    // 8000A3E0: cmpwi   r0, 47
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(47);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000A3E4:
    // 8000A3E4: bc    4, 2, 0x8000A3F4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8000A3F4;
        }
    }

label_8000A3E8:
    ctx->downcount -= 3;
    // 8000A3E8: lis     r3, 1
    ctx->gpr[3] = ((u32)(s32)(1) << 16);

label_8000A3EC:
    // 8000A3EC: addi    r3, r3, -32418
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-32418);

label_8000A3F0:
    // 8000A3F0: b       0x8000A414
    {
            goto label_8000A414;
    }

label_8000A3F4:
    ctx->downcount -= 2;
    // 8000A3F4: cmpwi   r0, 10
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(10);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000A3F8:
    // 8000A3F8: bc    4, 2, 0x8000A408
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8000A408;
        }
    }

label_8000A3FC:
    ctx->downcount -= 3;
    // 8000A3FC: lis     r3, 1
    ctx->gpr[3] = ((u32)(s32)(1) << 16);

label_8000A400:
    // 8000A400: addi    r3, r3, -32361
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-32361);

label_8000A404:
    // 8000A404: b       0x8000A414
    {
            goto label_8000A414;
    }

label_8000A408:
    ctx->downcount -= 3;
    // 8000A408: lis     r3, 1
    ctx->gpr[3] = ((u32)(s32)(1) << 16);

label_8000A40C:
    // 8000A40C: li      r30, 0
    ctx->gpr[30] = (u32)(s32)(0);

label_8000A410:
    // 8000A410: addi    r3, r3, -32448
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-32448);

label_8000A414:
    ctx->downcount -= 6;
    // 8000A414: rlwinm r0, r3, 24, 24, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 24u) & 0x000000FFu;
    }

label_8000A418:
    // 8000A418: addi    r28, r28, 1
    ctx->gpr[28] = ctx->gpr[28] + (u32)(s32)(1);

label_8000A41C:
    ctx->pc = 0x8000A41Cu;
    // 8000A41C: stb     r0, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8000A420:
    // 8000A420: addi    r31, r31, 1
    ctx->gpr[31] = ctx->gpr[31] + (u32)(s32)(1);

label_8000A424:
    ctx->pc = 0x8000A424u;
    // 8000A424: stb     r3, 1(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_8000A428:
    // 8000A428: addi    r29, r29, 2
    ctx->gpr[29] = ctx->gpr[29] + (u32)(s32)(2);

label_8000A42C:
    ctx->downcount -= 2;
    // 8000A42C: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_8000A430:
    // 8000A430: bl      0x80168ABC
    {
            ctx->lr = 0x8000A434u;
            ctx->pc = 0x80168ABCu;
            return;
    }

label_8000A434:
    ctx->downcount -= 2;
    // 8000A434: cmplw   r31, r3
    {
        u32 val_a = (u32)(ctx->gpr[31]);
        u32 val_b = (u32)(ctx->gpr[3]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000A438:
    // 8000A438: bc    12, 0, 0x8000A2E0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8000A2E0u;
                return;
            }
            goto label_8000A2E0;
        }
    }

label_8000A43C:
    ctx->pc = 0x8000A43Cu;
    ctx->downcount -= 19;
    // 8000A43C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8000A440:
    ctx->pc = 0x8000A440u;
    // 8000A440: or   r3, r30, r30
    {
        ctx->gpr[3] = ctx->gpr[30] | ctx->gpr[30];
    }

label_8000A444:
    ctx->pc = 0x8000A444u;
    // 8000A444: stb     r0, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8000A448:
    ctx->pc = 0x8000A448u;
    // 8000A448: lmw     r27, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        for (u32 r = 27; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_8000A44C:
    ctx->pc = 0x8000A44Cu;
    // 8000A44C: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8000A450:
    ctx->pc = 0x8000A450u;
    // 8000A450: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_8000A454:
    ctx->pc = 0x8000A454u;
    // 8000A454: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_8000A458:
    ctx->pc = 0x8000A458u;
    // 8000A458: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_8000A45C:
    ctx->pc = 0x8000A45Cu;
    ctx->downcount -= 59;
    // 8000A45C: stwu     r1, -96(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-96);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8000A460:
    ctx->pc = 0x8000A460u;
    // 8000A460: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_8000A464:
    ctx->pc = 0x8000A464u;
    // 8000A464: lis     r5, 26214
    ctx->gpr[5] = ((u32)(s32)(26214) << 16);

label_8000A468:
    ctx->pc = 0x8000A468u;
    // 8000A468: lis     r6, 20972
    ctx->gpr[6] = ((u32)(s32)(20972) << 16);

label_8000A46C:
    ctx->pc = 0x8000A46Cu;
    // 8000A46C: stw     r0, 100(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(100);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8000A470:
    ctx->pc = 0x8000A470u;
    // 8000A470: addi    r0, r6, -31457
    ctx->gpr[0] = ctx->gpr[6] + (u32)(s32)(-31457);

label_8000A474:
    ctx->pc = 0x8000A474u;
    // 8000A474: addi    r5, r5, 26215
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(26215);

label_8000A478:
    ctx->pc = 0x8000A478u;
    // 8000A478: stmw     r27, 76(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(76);
        for (u32 r = 27; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_8000A47C:
    ctx->pc = 0x8000A47Cu;
    // 8000A47C: or   r28, r4, r4
    {
        ctx->gpr[28] = ctx->gpr[4] | ctx->gpr[4];
    }

label_8000A480:
    ctx->pc = 0x8000A480u;
    // 8000A480: mulhw   r4, r0, r28
    {
        s64 product = (s64)(s32)ctx->gpr[0] * (s64)(s32)ctx->gpr[28];
        ctx->gpr[4] = (u32)(product >> 32);
    }

label_8000A484:
    ctx->pc = 0x8000A484u;
    // 8000A484: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8000A488:
    ctx->pc = 0x8000A488u;
    // 8000A488: or   r27, r3, r3
    {
        ctx->gpr[27] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8000A48C:
    ctx->pc = 0x8000A48Cu;
    // 8000A48C: srawi r6, r4, 5
    {
        u32 sh = 5u;
        u32 value = ctx->gpr[4];
        bool ca = false;
        if (sh == 0) {
            ctx->gpr[6] = value;
        } else if (sh > 31) {
            ctx->gpr[6] = (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            ca = (value & 0x80000000u) != 0;
        } else {
            ctx->gpr[6] = (u32)((s32)value >> sh);
            ca = (value & 0x80000000u) && ((value << (32u - sh)) != 0);
        }
        ctx->xer = (ctx->xer & ~0x20000000u) | (ca ? 0x20000000u : 0u);
    }

label_8000A490:
    ctx->pc = 0x8000A490u;
    // 8000A490: stb     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8000A494:
    ctx->pc = 0x8000A494u;
    // 8000A494: srawi r0, r4, 5
    {
        u32 sh = 5u;
        u32 value = ctx->gpr[4];
        bool ca = false;
        if (sh == 0) {
            ctx->gpr[0] = value;
        } else if (sh > 31) {
            ctx->gpr[0] = (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            ca = (value & 0x80000000u) != 0;
        } else {
            ctx->gpr[0] = (u32)((s32)value >> sh);
            ca = (value & 0x80000000u) && ((value << (32u - sh)) != 0);
        }
        ctx->xer = (ctx->xer & ~0x20000000u) | (ca ? 0x20000000u : 0u);
    }

label_8000A498:
    ctx->pc = 0x8000A498u;
    // 8000A498: rlwinm r4, r0, 1, 31, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[0], 1u) & 0x00000001u;
    }

label_8000A49C:
    ctx->pc = 0x8000A49Cu;
    // 8000A49C: rlwinm r7, r6, 1, 31, 31
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[6], 1u) & 0x00000001u;
    }

label_8000A4A0:
    ctx->pc = 0x8000A4A0u;
    // 8000A4A0: add   r0, r0, r4
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_8000A4A4:
    ctx->pc = 0x8000A4A4u;
    // 8000A4A4: li      r3, 713
    ctx->gpr[3] = (u32)(s32)(713);

label_8000A4A8:
    ctx->pc = 0x8000A4A8u;
    // 8000A4A8: mulli   r0, r0, 100
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)100);

label_8000A4AC:
    ctx->pc = 0x8000A4ACu;
    // 8000A4AC: add   r31, r6, r7
    {
        u32 a = ctx->gpr[6];
        u32 b = ctx->gpr[7];
        u32 res = a + b;
        ctx->gpr[31] = res;
    }

label_8000A4B0:
    ctx->pc = 0x8000A4B0u;
    // 8000A4B0: subf   r0, r0, r28
    {
        u32 a = ~ctx->gpr[0];
        u32 b = ctx->gpr[28];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_8000A4B4:
    ctx->pc = 0x8000A4B4u;
    // 8000A4B4: mulhw   r0, r5, r0
    {
        s64 product = (s64)(s32)ctx->gpr[5] * (s64)(s32)ctx->gpr[0];
        ctx->gpr[0] = (u32)(product >> 32);
    }

label_8000A4B8:
    ctx->pc = 0x8000A4B8u;
    // 8000A4B8: srawi r4, r0, 2
    {
        u32 sh = 2u;
        u32 value = ctx->gpr[0];
        bool ca = false;
        if (sh == 0) {
            ctx->gpr[4] = value;
        } else if (sh > 31) {
            ctx->gpr[4] = (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            ca = (value & 0x80000000u) != 0;
        } else {
            ctx->gpr[4] = (u32)((s32)value >> sh);
            ca = (value & 0x80000000u) && ((value << (32u - sh)) != 0);
        }
        ctx->xer = (ctx->xer & ~0x20000000u) | (ca ? 0x20000000u : 0u);
    }

label_8000A4BC:
    ctx->pc = 0x8000A4BCu;
    // 8000A4BC: mulhw   r0, r5, r28
    {
        s64 product = (s64)(s32)ctx->gpr[5] * (s64)(s32)ctx->gpr[28];
        ctx->gpr[0] = (u32)(product >> 32);
    }

label_8000A4C0:
    ctx->pc = 0x8000A4C0u;
    // 8000A4C0: rlwinm r5, r4, 1, 31, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[4], 1u) & 0x00000001u;
    }

label_8000A4C4:
    ctx->pc = 0x8000A4C4u;
    // 8000A4C4: add   r30, r4, r5
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[30] = res;
    }

label_8000A4C8:
    ctx->pc = 0x8000A4C8u;
    // 8000A4C8: srawi r0, r0, 2
    {
        u32 sh = 2u;
        u32 value = ctx->gpr[0];
        bool ca = false;
        if (sh == 0) {
            ctx->gpr[0] = value;
        } else if (sh > 31) {
            ctx->gpr[0] = (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            ca = (value & 0x80000000u) != 0;
        } else {
            ctx->gpr[0] = (u32)((s32)value >> sh);
            ca = (value & 0x80000000u) && ((value << (32u - sh)) != 0);
        }
        ctx->xer = (ctx->xer & ~0x20000000u) | (ca ? 0x20000000u : 0u);
    }

label_8000A4CC:
    ctx->pc = 0x8000A4CCu;
    // 8000A4CC: rlwinm r4, r0, 1, 31, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[0], 1u) & 0x00000001u;
    }

label_8000A4D0:
    ctx->pc = 0x8000A4D0u;
    // 8000A4D0: add   r0, r0, r4
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_8000A4D4:
    ctx->pc = 0x8000A4D4u;
    // 8000A4D4: mulli   r0, r0, 10
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)10);

label_8000A4D8:
    ctx->pc = 0x8000A4D8u;
    // 8000A4D8: subf   r29, r0, r28
    {
        u32 a = ~ctx->gpr[0];
        u32 b = ctx->gpr[28];
        u32 res = a + b + 1u;
        ctx->gpr[29] = res;
    }

label_8000A4DC:
    ctx->pc = 0x8000A4DCu;
    // 8000A4DC: bl      0x8000B1AC
    {
            ctx->lr = 0x8000A4E0u;
            ctx->pc = 0x8000B1ACu;
            return;
    }

label_8000A4E0:
    ctx->pc = 0x8000A4E0u;
    ctx->downcount -= 2;
    // 8000A4E0: cmpwi   r31, 0
    {
        s32 val_a = (s32)(ctx->gpr[31]);
        s32 val_b = (s32)(0);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000A4E4:
    ctx->pc = 0x8000A4E4u;
    // 8000A4E4: bc    12, 2, 0x8000A550
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8000A550;
        }
    }

label_8000A4E8:
    ctx->pc = 0x8000A4E8u;
    ctx->downcount -= 2;
    // 8000A4E8: cmpwi   r31, 1
    {
        s32 val_a = (s32)(ctx->gpr[31]);
        s32 val_b = (s32)(1);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000A4EC:
    ctx->pc = 0x8000A4ECu;
    // 8000A4EC: bc    12, 2, 0x8000A524
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8000A524;
        }
    }

label_8000A4F0:
    ctx->pc = 0x8000A4F0u;
    ctx->downcount -= 13;
    // 8000A4F0: lis     r3, -32715
    ctx->gpr[3] = ((u32)(s32)(-32715) << 16);

label_8000A4F4:
    ctx->pc = 0x8000A4F4u;
    // 8000A4F4: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8000A4F8:
    ctx->pc = 0x8000A4F8u;
    // 8000A4F8: rlwinm r6, r31, 1, 0, 30
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[31], 1u) & 0xFFFFFFFEu;
    }

label_8000A4FC:
    ctx->pc = 0x8000A4FCu;
    // 8000A4FC: stb     r0, 58(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(58);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8000A500:
    ctx->pc = 0x8000A500u;
    // 8000A500: addi    r5, r3, 14112
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(14112);

label_8000A504:
    ctx->pc = 0x8000A504u;
    // 8000A504: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_8000A508:
    ctx->pc = 0x8000A508u;
    // 8000A508: add   r4, r5, r6
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[6];
        u32 res = a + b;
        ctx->gpr[4] = res;
    }

label_8000A50C:
    ctx->pc = 0x8000A50Cu;
    // 8000A50C: lbzx    r5, r5, r6
    {
        u32 ea = ctx->gpr[5] + ctx->gpr[6];
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_8000A510:
    ctx->pc = 0x8000A510u;
    // 8000A510: lbz     r0, 1(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_8000A514:
    ctx->pc = 0x8000A514u;
    // 8000A514: addi    r4, r1, 56
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(56);

label_8000A518:
    ctx->pc = 0x8000A518u;
    // 8000A518: stb     r5, 56(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(56);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_8000A51C:
    ctx->pc = 0x8000A51Cu;
    // 8000A51C: stb     r0, 57(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(57);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8000A520:
    ctx->pc = 0x8000A520u;
    // 8000A520: bl      0x80168994
    {
            ctx->lr = 0x8000A524u;
            ctx->pc = 0x80168994u;
            return;
    }

label_8000A524:
    ctx->pc = 0x8000A524u;
    ctx->downcount -= 11;
    // 8000A524: lis     r3, -32715
    ctx->gpr[3] = ((u32)(s32)(-32715) << 16);

label_8000A528:
    ctx->pc = 0x8000A528u;
    // 8000A528: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8000A52C:
    ctx->pc = 0x8000A52Cu;
    // 8000A52C: addi    r4, r3, 14112
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(14112);

label_8000A530:
    ctx->pc = 0x8000A530u;
    // 8000A530: stb     r0, 46(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(46);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8000A534:
    ctx->pc = 0x8000A534u;
    // 8000A534: lbz     r5, 22(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(22);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_8000A538:
    ctx->pc = 0x8000A538u;
    // 8000A538: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_8000A53C:
    ctx->pc = 0x8000A53Cu;
    // 8000A53C: lbz     r0, 23(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(23);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_8000A540:
    ctx->pc = 0x8000A540u;
    // 8000A540: addi    r4, r1, 44
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(44);

label_8000A544:
    ctx->pc = 0x8000A544u;
    // 8000A544: stb     r5, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_8000A548:
    ctx->pc = 0x8000A548u;
    // 8000A548: stb     r0, 45(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(45);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8000A54C:
    ctx->pc = 0x8000A54Cu;
    // 8000A54C: bl      0x80168994
    {
            ctx->lr = 0x8000A550u;
            ctx->pc = 0x80168994u;
            return;
    }

label_8000A550:
    ctx->pc = 0x8000A550u;
    ctx->downcount -= 2;
    // 8000A550: cmpwi   r30, 0
    {
        s32 val_a = (s32)(ctx->gpr[30]);
        s32 val_b = (s32)(0);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000A554:
    ctx->pc = 0x8000A554u;
    // 8000A554: bc    12, 2, 0x8000A5C0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8000A5C0;
        }
    }

label_8000A558:
    ctx->pc = 0x8000A558u;
    ctx->downcount -= 2;
    // 8000A558: cmpwi   r30, 1
    {
        s32 val_a = (s32)(ctx->gpr[30]);
        s32 val_b = (s32)(1);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000A55C:
    ctx->pc = 0x8000A55Cu;
    // 8000A55C: bc    12, 2, 0x8000A594
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8000A594;
        }
    }

label_8000A560:
    ctx->pc = 0x8000A560u;
    ctx->downcount -= 13;
    // 8000A560: lis     r3, -32715
    ctx->gpr[3] = ((u32)(s32)(-32715) << 16);

label_8000A564:
    ctx->pc = 0x8000A564u;
    // 8000A564: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8000A568:
    ctx->pc = 0x8000A568u;
    // 8000A568: rlwinm r6, r30, 1, 0, 30
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[30], 1u) & 0xFFFFFFFEu;
    }

label_8000A56C:
    ctx->pc = 0x8000A56Cu;
    // 8000A56C: stb     r0, 34(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(34);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8000A570:
    ctx->pc = 0x8000A570u;
    // 8000A570: addi    r5, r3, 14112
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(14112);

label_8000A574:
    ctx->pc = 0x8000A574u;
    // 8000A574: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_8000A578:
    ctx->pc = 0x8000A578u;
    // 8000A578: add   r4, r5, r6
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[6];
        u32 res = a + b;
        ctx->gpr[4] = res;
    }

label_8000A57C:
    ctx->pc = 0x8000A57Cu;
    // 8000A57C: lbzx    r5, r5, r6
    {
        u32 ea = ctx->gpr[5] + ctx->gpr[6];
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_8000A580:
    ctx->pc = 0x8000A580u;
    // 8000A580: lbz     r0, 1(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_8000A584:
    ctx->pc = 0x8000A584u;
    // 8000A584: addi    r4, r1, 32
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(32);

label_8000A588:
    ctx->pc = 0x8000A588u;
    // 8000A588: stb     r5, 32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_8000A58C:
    ctx->pc = 0x8000A58Cu;
    // 8000A58C: stb     r0, 33(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(33);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8000A590:
    ctx->pc = 0x8000A590u;
    // 8000A590: bl      0x80168994
    {
            ctx->lr = 0x8000A594u;
            ctx->pc = 0x80168994u;
            return;
    }

label_8000A594:
    ctx->pc = 0x8000A594u;
    ctx->downcount -= 11;
    // 8000A594: lis     r3, -32715
    ctx->gpr[3] = ((u32)(s32)(-32715) << 16);

label_8000A598:
    ctx->pc = 0x8000A598u;
    // 8000A598: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8000A59C:
    ctx->pc = 0x8000A59Cu;
    // 8000A59C: addi    r4, r3, 14112
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(14112);

label_8000A5A0:
    ctx->pc = 0x8000A5A0u;
    // 8000A5A0: stb     r0, 22(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(22);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8000A5A4:
    ctx->pc = 0x8000A5A4u;
    // 8000A5A4: lbz     r5, 20(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(20);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_8000A5A8:
    ctx->pc = 0x8000A5A8u;
    // 8000A5A8: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_8000A5AC:
    ctx->pc = 0x8000A5ACu;
    // 8000A5AC: lbz     r0, 21(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(21);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_8000A5B0:
    ctx->pc = 0x8000A5B0u;
    // 8000A5B0: addi    r4, r1, 20
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(20);

label_8000A5B4:
    ctx->pc = 0x8000A5B4u;
    // 8000A5B4: stb     r5, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_8000A5B8:
    ctx->pc = 0x8000A5B8u;
    // 8000A5B8: stb     r0, 21(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(21);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8000A5BC:
    ctx->pc = 0x8000A5BCu;
    // 8000A5BC: bl      0x80168994
    {
            ctx->lr = 0x8000A5C0u;
            ctx->pc = 0x80168994u;
            return;
    }

label_8000A5C0:
    ctx->pc = 0x8000A5C0u;
    ctx->downcount -= 2;
    // 8000A5C0: cmpwi   r29, 0
    {
        s32 val_a = (s32)(ctx->gpr[29]);
        s32 val_b = (s32)(0);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000A5C4:
    ctx->pc = 0x8000A5C4u;
    // 8000A5C4: bc    12, 2, 0x8000A600
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8000A600;
        }
    }

label_8000A5C8:
    ctx->pc = 0x8000A5C8u;
    ctx->downcount -= 13;
    // 8000A5C8: lis     r3, -32715
    ctx->gpr[3] = ((u32)(s32)(-32715) << 16);

label_8000A5CC:
    ctx->pc = 0x8000A5CCu;
    // 8000A5CC: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8000A5D0:
    ctx->pc = 0x8000A5D0u;
    // 8000A5D0: rlwinm r6, r29, 1, 0, 30
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[29], 1u) & 0xFFFFFFFEu;
    }

label_8000A5D4:
    ctx->pc = 0x8000A5D4u;
    // 8000A5D4: stb     r0, 10(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(10);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8000A5D8:
    ctx->pc = 0x8000A5D8u;
    // 8000A5D8: addi    r5, r3, 14112
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(14112);

label_8000A5DC:
    ctx->pc = 0x8000A5DCu;
    // 8000A5DC: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_8000A5E0:
    ctx->pc = 0x8000A5E0u;
    // 8000A5E0: add   r4, r5, r6
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[6];
        u32 res = a + b;
        ctx->gpr[4] = res;
    }

label_8000A5E4:
    ctx->pc = 0x8000A5E4u;
    // 8000A5E4: lbzx    r5, r5, r6
    {
        u32 ea = ctx->gpr[5] + ctx->gpr[6];
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_8000A5E8:
    ctx->pc = 0x8000A5E8u;
    // 8000A5E8: lbz     r0, 1(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_8000A5EC:
    ctx->pc = 0x8000A5ECu;
    // 8000A5EC: addi    r4, r1, 8
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(8);

label_8000A5F0:
    ctx->pc = 0x8000A5F0u;
    // 8000A5F0: stb     r5, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_8000A5F4:
    ctx->pc = 0x8000A5F4u;
    // 8000A5F4: stb     r0, 9(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(9);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8000A5F8:
    ctx->pc = 0x8000A5F8u;
    // 8000A5F8: bl      0x80168994
    {
            ctx->lr = 0x8000A5FCu;
            ctx->pc = 0x80168994u;
            return;
    }

label_8000A5FC:
    ctx->pc = 0x8000A5FCu;
    ctx->downcount -= 1;
    // 8000A5FC: b       0x8000A614
    {
            goto label_8000A614;
    }

label_8000A600:
    ctx->pc = 0x8000A600u;
    ctx->downcount -= 2;
    // 8000A600: cmpwi   r28, 0
    {
        s32 val_a = (s32)(ctx->gpr[28]);
        s32 val_b = (s32)(0);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000A604:
    ctx->pc = 0x8000A604u;
    // 8000A604: bc    4, 2, 0x8000A614
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8000A614;
        }
    }

label_8000A608:
    ctx->pc = 0x8000A608u;
    ctx->downcount -= 3;
    // 8000A608: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_8000A60C:
    ctx->pc = 0x8000A60Cu;
    // 8000A60C: addi    r4, r2, -32672
    ctx->gpr[4] = ctx->gpr[2] + (u32)(s32)(-32672);

label_8000A610:
    ctx->pc = 0x8000A610u;
    // 8000A610: bl      0x80168A04
    {
            ctx->lr = 0x8000A614u;
            ctx->pc = 0x80168A04u;
            return;
    }

label_8000A614:
    ctx->pc = 0x8000A614u;
    ctx->downcount -= 16;
    // 8000A614: lmw     r27, 76(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(76);
        for (u32 r = 27; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_8000A618:
    ctx->pc = 0x8000A618u;
    // 8000A618: lwz     r0, 100(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(100);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8000A61C:
    ctx->pc = 0x8000A61Cu;
    // 8000A61C: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_8000A620:
    ctx->pc = 0x8000A620u;
    // 8000A620: addi    r1, r1, 96
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(96);

label_8000A624:
    ctx->pc = 0x8000A624u;
    // 8000A624: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_8000A628:
    ctx->pc = 0x8000A628u;
    ctx->downcount -= 14;
    // 8000A628: stwu     r1, -48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-48);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8000A62C:
    ctx->pc = 0x8000A62Cu;
    // 8000A62C: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_8000A630:
    ctx->pc = 0x8000A630u;
    // 8000A630: rlwinm r5, r4, 0, 16, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0x0000FFFFu;
    }

label_8000A634:
    ctx->pc = 0x8000A634u;
    // 8000A634: addi    r4, r2, -32664
    ctx->gpr[4] = ctx->gpr[2] + (u32)(s32)(-32664);

label_8000A638:
    ctx->pc = 0x8000A638u;
    // 8000A638: stw     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8000A63C:
    ctx->pc = 0x8000A63Cu;
    // 8000A63C: stw     r31, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_8000A640:
    ctx->pc = 0x8000A640u;
    // 8000A640: stw     r30, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_8000A644:
    ctx->pc = 0x8000A644u;
    // 8000A644: stw     r29, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_8000A648:
    ctx->pc = 0x8000A648u;
    // 8000A648: li      r29, 1
    ctx->gpr[29] = (u32)(s32)(1);

label_8000A64C:
    ctx->pc = 0x8000A64Cu;
    // 8000A64C: stw     r28, 32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_8000A650:
    ctx->pc = 0x8000A650u;
    // 8000A650: or   r28, r3, r3
    {
        ctx->gpr[28] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8000A654:
    ctx->pc = 0x8000A654u;
    // 8000A654: addi    r3, r1, 8
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(8);

label_8000A658:
    ctx->pc = 0x8000A658u;
    // 8000A658: crxor   6, 6, 6
    {
        u32 a = (ctx->cr >> (31u - 6u)) & 1u;
        u32 b = (ctx->cr >> (31u - 6u)) & 1u;
        u32 mask = 0x80000000u >> 6;
        u32 value = (a ^ b) & 1u;
        ctx->cr = (ctx->cr & ~mask) | (value ? mask : 0u);
    }

label_8000A65C:
    ctx->pc = 0x8000A65Cu;
    // 8000A65C: bl      0x801666F0
    {
            ctx->lr = 0x8000A660u;
            ctx->pc = 0x801666F0u;
            return;
    }

label_8000A660:
    ctx->pc = 0x8000A660u;
    ctx->downcount -= 3;
    // 8000A660: addi    r31, r1, 8
    ctx->gpr[31] = ctx->gpr[1] + (u32)(s32)(8);

label_8000A664:
    ctx->pc = 0x8000A664u;
    // 8000A664: li      r30, 0
    ctx->gpr[30] = (u32)(s32)(0);

label_8000A668:
    ctx->pc = 0x8000A668u;
    // 8000A668: b       0x8000A6B8
    {
            goto label_8000A6B8;
    }

label_8000A66C:
    ctx->pc = 0x8000A66Cu;
    ctx->downcount -= 4;
    // 8000A66C: lbz     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_8000A670:
    // 8000A670: extsb r3, r0
    {
        ctx->gpr[3] = (u32)(s32)(s8)ctx->gpr[0];
    }

label_8000A674:
    // 8000A674: cmpwi   r3, 48
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(48);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000A678:
    // 8000A678: bc    12, 0, 0x8000A694
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8000A694;
        }
    }

label_8000A67C:
    ctx->downcount -= 2;
    // 8000A67C: cmpwi   r3, 57
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(57);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000A680:
    // 8000A680: bc    12, 1, 0x8000A694
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8000A694;
        }
    }

label_8000A684:
    ctx->downcount -= 4;
    // 8000A684: addis   r3, r3, 1
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(1) << 16);

label_8000A688:
    // 8000A688: addi    r0, r3, -32225
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-32225);

label_8000A68C:
    // 8000A68C: rlwinm r3, r0, 0, 16, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x0000FFFFu;
    }

label_8000A690:
    // 8000A690: b       0x8000A6A0
    {
            goto label_8000A6A0;
    }

label_8000A694:
    ctx->downcount -= 3;
    // 8000A694: lis     r3, 1
    ctx->gpr[3] = ((u32)(s32)(1) << 16);

label_8000A698:
    // 8000A698: li      r29, 0
    ctx->gpr[29] = (u32)(s32)(0);

label_8000A69C:
    // 8000A69C: addi    r3, r3, -32448
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-32448);

label_8000A6A0:
    ctx->downcount -= 6;
    // 8000A6A0: rlwinm r0, r3, 24, 24, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 24u) & 0x000000FFu;
    }

label_8000A6A4:
    // 8000A6A4: addi    r31, r31, 1
    ctx->gpr[31] = ctx->gpr[31] + (u32)(s32)(1);

label_8000A6A8:
    ctx->pc = 0x8000A6A8u;
    // 8000A6A8: stb     r0, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8000A6AC:
    // 8000A6AC: addi    r30, r30, 1
    ctx->gpr[30] = ctx->gpr[30] + (u32)(s32)(1);

label_8000A6B0:
    ctx->pc = 0x8000A6B0u;
    // 8000A6B0: stb     r3, 1(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_8000A6B4:
    // 8000A6B4: addi    r28, r28, 2
    ctx->gpr[28] = ctx->gpr[28] + (u32)(s32)(2);

label_8000A6B8:
    ctx->downcount -= 2;
    // 8000A6B8: addi    r3, r1, 8
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(8);

label_8000A6BC:
    // 8000A6BC: bl      0x80168ABC
    {
            ctx->lr = 0x8000A6C0u;
            ctx->pc = 0x80168ABCu;
            return;
    }

label_8000A6C0:
    ctx->downcount -= 2;
    // 8000A6C0: cmplw   r30, r3
    {
        u32 val_a = (u32)(ctx->gpr[30]);
        u32 val_b = (u32)(ctx->gpr[3]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000A6C4:
    // 8000A6C4: bc    12, 0, 0x8000A66C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8000A66Cu;
                return;
            }
            goto label_8000A66C;
        }
    }

label_8000A6C8:
    ctx->pc = 0x8000A6C8u;
    ctx->downcount -= 12;
    // 8000A6C8: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8000A6CC:
    ctx->pc = 0x8000A6CCu;
    // 8000A6CC: or   r3, r29, r29
    {
        ctx->gpr[3] = ctx->gpr[29] | ctx->gpr[29];
    }

label_8000A6D0:
    ctx->pc = 0x8000A6D0u;
    // 8000A6D0: stb     r0, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8000A6D4:
    ctx->pc = 0x8000A6D4u;
    // 8000A6D4: lwz     r31, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_8000A6D8:
    ctx->pc = 0x8000A6D8u;
    // 8000A6D8: lwz     r30, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_8000A6DC:
    ctx->pc = 0x8000A6DCu;
    // 8000A6DC: lwz     r29, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_8000A6E0:
    ctx->pc = 0x8000A6E0u;
    // 8000A6E0: lwz     r28, 32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        ctx->gpr[28] = mem_read32(ctx, ea);
    }

label_8000A6E4:
    ctx->pc = 0x8000A6E4u;
    // 8000A6E4: lwz     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8000A6E8:
    ctx->pc = 0x8000A6E8u;
    // 8000A6E8: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_8000A6EC:
    ctx->pc = 0x8000A6ECu;
    // 8000A6EC: addi    r1, r1, 48
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(48);

label_8000A6F0:
    ctx->pc = 0x8000A6F0u;
    // 8000A6F0: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_8000A6F4:
    ctx->pc = 0x8000A6F4u;
    ctx->downcount -= 7;
    // 8000A6F4: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_8000A6F8:
    ctx->pc = 0x8000A6F8u;
    // 8000A6F8: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_8000A6FC:
    ctx->pc = 0x8000A6FCu;
    // 8000A6FC: stw     r0, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8000A700:
    ctx->pc = 0x8000A700u;
    // 8000A700: rlwinm r0, r4, 0, 24, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0x000000FFu;
    }

label_8000A704:
    ctx->pc = 0x8000A704u;
    // 8000A704: rlwinm r4, r5, 0, 24, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0x000000FFu;
    }

label_8000A708:
    ctx->pc = 0x8000A708u;
    // 8000A708: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_8000A70C:
    ctx->pc = 0x8000A70Cu;
    // 8000A70C: b       0x8000A7E0
    {
            goto label_8000A7E0;
    }

label_8000A710:
    ctx->pc = 0x8000A710u;
    ctx->downcount -= 5;
    // 8000A710: lbz     r8, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[8] = mem_read8(ctx, ea);
    }

label_8000A714:
    ctx->pc = 0x8000A714u;
    // 8000A714: lbz     r9, 1(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1);
        ctx->gpr[9] = mem_read8(ctx, ea);
    }

label_8000A718:
    // 8000A718: rlwimi r9, r8, 8, 16, 23
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[8], 8u);
        ctx->gpr[9] = (ctx->gpr[9] & ~0x0000FF00u) | (rot & 0x0000FF00u);
    }

label_8000A71C:
    // 8000A71C: cmplwi  r9, 0x8197
    {
        u32 val_a = (u32)(ctx->gpr[9]);
        u32 val_b = (u32)(0x8197u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000A720:
    // 8000A720: bc    4, 2, 0x8000A750
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8000A750;
        }
    }

label_8000A724:
    ctx->downcount -= 4;
    // 8000A724: rlwinm r9, r7, 0, 16, 31
    {
        ctx->gpr[9] = dolrecomp_rotl32(ctx->gpr[7], 0u) & 0x0000FFFFu;
    }

label_8000A728:
    // 8000A728: extsh r8, r5
    {
        ctx->gpr[8] = (u32)(s32)(s16)ctx->gpr[5];
    }

label_8000A72C:
    // 8000A72C: cmpw    r9, r8
    {
        s32 val_a = (s32)(ctx->gpr[9]);
        s32 val_b = (s32)(ctx->gpr[8]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000A730:
    // 8000A730: bc    4, 0, 0x8000A738
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8000A738;
        }
    }

label_8000A734:
    ctx->downcount -= 1;
    // 8000A734: rlwinm r7, r5, 0, 16, 31
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0x0000FFFFu;
    }

label_8000A738:
    ctx->pc = 0x8000A738u;
    ctx->downcount -= 6;
    // 8000A738: lwz     r8, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_8000A73C:
    // 8000A73C: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_8000A740:
    // 8000A740: addi    r3, r3, 2
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(2);

label_8000A744:
    // 8000A744: addi    r8, r8, 1
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(1);

label_8000A748:
    ctx->pc = 0x8000A748u;
    // 8000A748: stw     r8, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_8000A74C:
    // 8000A74C: b       0x8000A7E0
    {
            goto label_8000A7E0;
    }

label_8000A750:
    ctx->downcount -= 3;
    // 8000A750: rlwinm r10, r9, 0, 16, 31
    {
        ctx->gpr[10] = dolrecomp_rotl32(ctx->gpr[9], 0u) & 0x0000FFFFu;
    }

label_8000A754:
    // 8000A754: cmplwi  r10, 0x81CD
    {
        u32 val_a = (u32)(ctx->gpr[10]);
        u32 val_b = (u32)(0x81CDu);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000A758:
    // 8000A758: bc    4, 2, 0x8000A764
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8000A764;
        }
    }

label_8000A75C:
    ctx->downcount -= 2;
    // 8000A75C: lis     r8, 1
    ctx->gpr[8] = ((u32)(s32)(1) << 16);

label_8000A760:
    // 8000A760: addi    r10, r8, -32448
    ctx->gpr[10] = ctx->gpr[8] + (u32)(s32)(-32448);

label_8000A764:
    ctx->downcount -= 3;
    // 8000A764: rlwinm r8, r10, 0, 16, 31
    {
        ctx->gpr[8] = dolrecomp_rotl32(ctx->gpr[10], 0u) & 0x0000FFFFu;
    }

label_8000A768:
    // 8000A768: cmplwi  r8, 0xF000
    {
        u32 val_a = (u32)(ctx->gpr[8]);
        u32 val_b = (u32)(0xF000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000A76C:
    // 8000A76C: bc    12, 0, 0x8000A774
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8000A774;
        }
    }

label_8000A770:
    ctx->downcount -= 1;
    // 8000A770: b       0x8000A7AC
    {
            goto label_8000A7AC;
    }

label_8000A774:
    ctx->downcount -= 3;
    // 8000A774: cmplwi  r8, 0x8140
    {
        u32 val_a = (u32)(ctx->gpr[8]);
        u32 val_b = (u32)(0x8140u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000A778:
    // 8000A778: li      r9, 0
    ctx->gpr[9] = (u32)(s32)(0);

label_8000A77C:
    // 8000A77C: bc    12, 0, 0x8000A78C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8000A78C;
        }
    }

label_8000A780:
    ctx->downcount -= 2;
    // 8000A780: cmplwi  r8, 0x8394
    {
        u32 val_a = (u32)(ctx->gpr[8]);
        u32 val_b = (u32)(0x8394u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000A784:
    // 8000A784: bc    12, 1, 0x8000A78C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8000A78C;
        }
    }

label_8000A788:
    ctx->downcount -= 1;
    // 8000A788: li      r9, 1
    ctx->gpr[9] = (u32)(s32)(1);

label_8000A78C:
    ctx->downcount -= 5;
    // 8000A78C: rlwinm r8, r10, 0, 16, 31
    {
        ctx->gpr[8] = dolrecomp_rotl32(ctx->gpr[10], 0u) & 0x0000FFFFu;
    }

label_8000A790:
    // 8000A790: cmpwi   r9, 0
    {
        s32 val_a = (s32)(ctx->gpr[9]);
        s32 val_b = (s32)(0);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000A794:
    // 8000A794: addis   r9, r8, -1
    ctx->gpr[9] = ctx->gpr[8] + ((u32)(s32)(-1) << 16);

label_8000A798:
    // 8000A798: addi    r9, r9, 31161
    ctx->gpr[9] = ctx->gpr[9] + (u32)(s32)(31161);

label_8000A79C:
    // 8000A79C: bc    12, 2, 0x8000A7A8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8000A7A8;
        }
    }

label_8000A7A0:
    ctx->downcount -= 2;
    // 8000A7A0: addis   r9, r8, -1
    ctx->gpr[9] = ctx->gpr[8] + ((u32)(s32)(-1) << 16);

label_8000A7A4:
    // 8000A7A4: addi    r9, r9, 32449
    ctx->gpr[9] = ctx->gpr[9] + (u32)(s32)(32449);

label_8000A7A8:
    ctx->downcount -= 1;
    // 8000A7A8: rlwinm r10, r9, 0, 16, 31
    {
        ctx->gpr[10] = dolrecomp_rotl32(ctx->gpr[9], 0u) & 0x0000FFFFu;
    }

label_8000A7AC:
    ctx->downcount -= 17;
    // 8000A7AC: lis     r8, -32736
    ctx->gpr[8] = ((u32)(s32)(-32736) << 16);

label_8000A7B0:
    // 8000A7B0: rlwinm r9, r10, 0, 16, 31
    {
        ctx->gpr[9] = dolrecomp_rotl32(ctx->gpr[10], 0u) & 0x0000FFFFu;
    }

label_8000A7B4:
    // 8000A7B4: addi    r8, r8, -28320
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(-28320);

label_8000A7B8:
    // 8000A7B8: addi    r3, r3, 2
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(2);

label_8000A7BC:
    ctx->pc = 0x8000A7BCu;
    // 8000A7BC: lbzx    r9, r8, r9
    {
        u32 ea = ctx->gpr[8] + ctx->gpr[9];
        ctx->gpr[9] = mem_read8(ctx, ea);
    }

label_8000A7C0:
    // 8000A7C0: rlwinm r8, r9, 0, 28, 31
    {
        ctx->gpr[8] = dolrecomp_rotl32(ctx->gpr[9], 0u) & 0x0000000Fu;
    }

label_8000A7C4:
    // 8000A7C4: rlwinm r9, r9, 28, 28, 31
    {
        ctx->gpr[9] = dolrecomp_rotl32(ctx->gpr[9], 28u) & 0x0000000Fu;
    }

label_8000A7C8:
    // 8000A7C8: addi    r8, r8, 1
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(1);

label_8000A7CC:
    // 8000A7CC: subf   r8, r9, r8
    {
        u32 a = ~ctx->gpr[9];
        u32 b = ctx->gpr[8];
        u32 res = a + b + 1u;
        ctx->gpr[8] = res;
    }

label_8000A7D0:
    // 8000A7D0: mullw   r8, r8, r0
    {
        s64 product = (s64)(s32)ctx->gpr[8] * (s64)(s32)ctx->gpr[0];
        ctx->gpr[8] = (u32)product;
    }

label_8000A7D4:
    // 8000A7D4: add   r5, r5, r8
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[8];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

label_8000A7D8:
    // 8000A7D8: extsh r5, r5
    {
        ctx->gpr[5] = (u32)(s32)(s16)ctx->gpr[5];
    }

label_8000A7DC:
    // 8000A7DC: add   r5, r5, r4
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

label_8000A7E0:
    ctx->pc = 0x8000A7E0u;
    ctx->downcount -= 3;
    // 8000A7E0: lbz     r8, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[8] = mem_read8(ctx, ea);
    }

label_8000A7E4:
    // 8000A7E4: extsb. r8, r8
    {
        ctx->gpr[8] = (u32)(s32)(s8)ctx->gpr[8];
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[8];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_8000A7E8:
    // 8000A7E8: bc    4, 2, 0x8000A710
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8000A710u;
                return;
            }
            goto label_8000A710;
        }
    }

label_8000A7EC:
    ctx->pc = 0x8000A7ECu;
    ctx->downcount -= 5;
    // 8000A7EC: subf   r5, r4, r5
    {
        u32 a = ~ctx->gpr[4];
        u32 b = ctx->gpr[5];
        u32 res = a + b + 1u;
        ctx->gpr[5] = res;
    }

label_8000A7F0:
    ctx->pc = 0x8000A7F0u;
    // 8000A7F0: rlwinm r3, r7, 0, 16, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[7], 0u) & 0x0000FFFFu;
    }

label_8000A7F4:
    ctx->pc = 0x8000A7F4u;
    // 8000A7F4: extsh r0, r5
    {
        ctx->gpr[0] = (u32)(s32)(s16)ctx->gpr[5];
    }

label_8000A7F8:
    ctx->pc = 0x8000A7F8u;
    // 8000A7F8: cmpw    r3, r0
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(ctx->gpr[0]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000A7FC:
    ctx->pc = 0x8000A7FCu;
    // 8000A7FC: bc    4, 0, 0x8000A804
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8000A804;
        }
    }

label_8000A800:
    ctx->pc = 0x8000A800u;
    ctx->downcount -= 1;
    // 8000A800: rlwinm r7, r5, 0, 16, 31
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0x0000FFFFu;
    }

label_8000A804:
    ctx->pc = 0x8000A804u;
    ctx->downcount -= 2;
    // 8000A804: or   r3, r7, r7
    {
        ctx->gpr[3] = ctx->gpr[7] | ctx->gpr[7];
    }

label_8000A808:
    ctx->pc = 0x8000A808u;
    // 8000A808: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80006860;
        }
    }

label_8000A80C:
    ctx->pc = 0x8000A80Cu;
    ctx->downcount -= 6;
    // 8000A80C: lis     r6, -32736
    ctx->gpr[6] = ((u32)(s32)(-32736) << 16);

label_8000A810:
    ctx->pc = 0x8000A810u;
    // 8000A810: rlwinm r7, r4, 0, 24, 31
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0x000000FFu;
    }

label_8000A814:
    ctx->pc = 0x8000A814u;
    // 8000A814: rlwinm r8, r5, 0, 24, 31
    {
        ctx->gpr[8] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0x000000FFu;
    }

label_8000A818:
    ctx->pc = 0x8000A818u;
    // 8000A818: li      r9, 0
    ctx->gpr[9] = (u32)(s32)(0);

label_8000A81C:
    ctx->pc = 0x8000A81Cu;
    // 8000A81C: addi    r6, r6, -28320
    ctx->gpr[6] = ctx->gpr[6] + (u32)(s32)(-28320);

label_8000A820:
    ctx->pc = 0x8000A820u;
    // 8000A820: b       0x8000A8B8
    {
            ctx->pc = 0x8000A8B8u;
            return;
    }

label_8000A824:
    ctx->pc = 0x8000A824u;
    ctx->downcount -= 6;
    // 8000A824: lbz     r4, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_8000A828:
    ctx->pc = 0x8000A828u;
    // 8000A828: lbz     r0, 1(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_8000A82C:
    ctx->pc = 0x8000A82Cu;
    // 8000A82C: rlwimi r0, r4, 8, 16, 23
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[4], 8u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0x0000FF00u) | (rot & 0x0000FF00u);
    }

label_8000A830:
    ctx->pc = 0x8000A830u;
    // 8000A830: rlwinm r5, r0, 0, 16, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x0000FFFFu;
    }

label_8000A834:
    ctx->pc = 0x8000A834u;
    // 8000A834: cmplwi  r5, 0x81CD
    {
        u32 val_a = (u32)(ctx->gpr[5]);
        u32 val_b = (u32)(0x81CDu);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000A838:
    ctx->pc = 0x8000A838u;
    // 8000A838: bc    4, 2, 0x8000A844
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8000A844;
        }
    }

label_8000A83C:
    ctx->pc = 0x8000A83Cu;
    ctx->downcount -= 2;
    // 8000A83C: lis     r4, 1
    ctx->gpr[4] = ((u32)(s32)(1) << 16);

label_8000A840:
    ctx->pc = 0x8000A840u;
    // 8000A840: addi    r5, r4, -32448
    ctx->gpr[5] = ctx->gpr[4] + (u32)(s32)(-32448);

label_8000A844:
    ctx->pc = 0x8000A844u;
    ctx->downcount -= 3;
    // 8000A844: rlwinm r4, r5, 0, 16, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0x0000FFFFu;
    }

label_8000A848:
    ctx->pc = 0x8000A848u;
    // 8000A848: cmplwi  r4, 0xF000
    {
        u32 val_a = (u32)(ctx->gpr[4]);
        u32 val_b = (u32)(0xF000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000A84C:
    ctx->pc = 0x8000A84Cu;
    // 8000A84C: bc    12, 0, 0x8000A854
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8000A854;
        }
    }

label_8000A850:
    ctx->pc = 0x8000A850u;
    ctx->downcount -= 1;
    // 8000A850: b       0x8000A88C
    {
            ctx->pc = 0x8000A88Cu;
            return;
    }

label_8000A854:
    ctx->pc = 0x8000A854u;
    ctx->downcount -= 3;
    // 8000A854: cmplwi  r4, 0x8140
    {
        u32 val_a = (u32)(ctx->gpr[4]);
        u32 val_b = (u32)(0x8140u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8000A858:
    ctx->pc = 0x8000A858u;
    // 8000A858: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8000A85C:
    ctx->pc = 0x8000A85Cu;
    // 8000A85C: bc    12, 0, 0x8000A86C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            ctx->pc = 0x8000A86Cu;
            return;
        }
    }

    ctx->pc = 0x8000A860u;
    return;
return_dispatch_80006860:
    if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) return;
    switch (ctx->pc) {
    case 0x800068BCu: goto label_800068BC;
    case 0x800068C8u: goto label_800068C8;
    case 0x80006A3Cu: goto label_80006A3C;
    case 0x80006A48u: goto label_80006A48;
    case 0x80006C34u: goto label_80006C34;
    case 0x80006C40u: goto label_80006C40;
    case 0x80006CE0u: goto label_80006CE0;
    case 0x80006D10u: goto label_80006D10;
    case 0x80006D44u: goto label_80006D44;
    case 0x80006D50u: goto label_80006D50;
    case 0x80006DD4u: goto label_80006DD4;
    case 0x80006DECu: goto label_80006DEC;
    case 0x80006DF8u: goto label_80006DF8;
    case 0x80006E98u: goto label_80006E98;
    case 0x80006ECCu: goto label_80006ECC;
    case 0x80006ED8u: goto label_80006ED8;
    case 0x80006F5Cu: goto label_80006F5C;
    case 0x80006F74u: goto label_80006F74;
    case 0x80006F80u: goto label_80006F80;
    case 0x80007018u: goto label_80007018;
    case 0x80007030u: goto label_80007030;
    case 0x8000703Cu: goto label_8000703C;
    case 0x800070ECu: goto label_800070EC;
    case 0x80007120u: goto label_80007120;
    case 0x8000712Cu: goto label_8000712C;
    case 0x800071BCu: goto label_800071BC;
    case 0x800071D4u: goto label_800071D4;
    case 0x800071E0u: goto label_800071E0;
    case 0x80007284u: goto label_80007284;
    case 0x800072B8u: goto label_800072B8;
    case 0x800072C4u: goto label_800072C4;
    case 0x80007354u: goto label_80007354;
    case 0x8000736Cu: goto label_8000736C;
    case 0x80007378u: goto label_80007378;
    case 0x8000741Cu: goto label_8000741C;
    case 0x80007464u: goto label_80007464;
    case 0x8000746Cu: goto label_8000746C;
    case 0x800074B8u: goto label_800074B8;
    case 0x800074C4u: goto label_800074C4;
    case 0x800074E8u: goto label_800074E8;
    case 0x80007500u: goto label_80007500;
    case 0x80007504u: goto label_80007504;
    case 0x80007528u: goto label_80007528;
    case 0x80007548u: goto label_80007548;
    case 0x80007570u: goto label_80007570;
    case 0x800075C0u: goto label_800075C0;
    case 0x800075C8u: goto label_800075C8;
    case 0x800075D0u: goto label_800075D0;
    case 0x800075D4u: goto label_800075D4;
    case 0x800075D8u: goto label_800075D8;
    case 0x800075F0u: goto label_800075F0;
    case 0x80007640u: goto label_80007640;
    case 0x8000765Cu: goto label_8000765C;
    case 0x800076D4u: goto label_800076D4;
    case 0x8000772Cu: goto label_8000772C;
    case 0x80007750u: goto label_80007750;
    case 0x800077A0u: goto label_800077A0;
    case 0x800077A8u: goto label_800077A8;
    case 0x800077B0u: goto label_800077B0;
    case 0x800077FCu: goto label_800077FC;
    case 0x80007800u: goto label_80007800;
    case 0x80007824u: goto label_80007824;
    case 0x80007844u: goto label_80007844;
    case 0x8000786Cu: goto label_8000786C;
    case 0x800078BCu: goto label_800078BC;
    case 0x800078C4u: goto label_800078C4;
    case 0x800078CCu: goto label_800078CC;
    case 0x800078D0u: goto label_800078D0;
    case 0x80007914u: goto label_80007914;
    case 0x80007918u: goto label_80007918;
    case 0x8000793Cu: goto label_8000793C;
    case 0x8000795Cu: goto label_8000795C;
    case 0x80007984u: goto label_80007984;
    case 0x800079D4u: goto label_800079D4;
    case 0x800079DCu: goto label_800079DC;
    case 0x800079E4u: goto label_800079E4;
    case 0x800079E8u: goto label_800079E8;
    case 0x800079ECu: goto label_800079EC;
    case 0x80007A30u: goto label_80007A30;
    case 0x80007A54u: goto label_80007A54;
    case 0x80007B90u: goto label_80007B90;
    case 0x80007BE8u: goto label_80007BE8;
    case 0x80007DC8u: goto label_80007DC8;
    case 0x80007DD0u: goto label_80007DD0;
    case 0x80007DFCu: goto label_80007DFC;
    case 0x80007E04u: goto label_80007E04;
    case 0x80007E14u: goto label_80007E14;
    case 0x80007E48u: goto label_80007E48;
    case 0x80007E7Cu: goto label_80007E7C;
    case 0x80007E98u: goto label_80007E98;
    case 0x80007EC8u: goto label_80007EC8;
    case 0x80008074u: goto label_80008074;
    case 0x80008230u: goto label_80008230;
    case 0x800083B4u: goto label_800083B4;
    case 0x80008400u: goto label_80008400;
    case 0x800084B8u: goto label_800084B8;
    case 0x800084D4u: goto label_800084D4;
    case 0x8000861Cu: goto label_8000861C;
    case 0x80008800u: goto label_80008800;
    case 0x80008804u: goto label_80008804;
    case 0x8000880Cu: goto label_8000880C;
    case 0x80008838u: goto label_80008838;
    case 0x8000884Cu: goto label_8000884C;
    case 0x80008858u: goto label_80008858;
    case 0x8000885Cu: goto label_8000885C;
    case 0x80008860u: goto label_80008860;
    case 0x80008874u: goto label_80008874;
    case 0x80008884u: goto label_80008884;
    case 0x80008898u: goto label_80008898;
    case 0x800088A0u: goto label_800088A0;
    case 0x800088A4u: goto label_800088A4;
    case 0x800088A8u: goto label_800088A8;
    case 0x800088B8u: goto label_800088B8;
    case 0x800088C4u: goto label_800088C4;
    case 0x800088C8u: goto label_800088C8;
    case 0x800088E0u: goto label_800088E0;
    case 0x800088E4u: goto label_800088E4;
    case 0x800088E8u: goto label_800088E8;
    case 0x8000893Cu: goto label_8000893C;
    case 0x800089F0u: goto label_800089F0;
    case 0x80008AC0u: goto label_80008AC0;
    case 0x80008B44u: goto label_80008B44;
    case 0x80008B98u: goto label_80008B98;
    case 0x80008BC0u: goto label_80008BC0;
    case 0x80008C1Cu: goto label_80008C1C;
    case 0x80008C24u: goto label_80008C24;
    case 0x80008C78u: goto label_80008C78;
    case 0x80008CC4u: goto label_80008CC4;
    case 0x80008CC8u: goto label_80008CC8;
    case 0x80008D80u: goto label_80008D80;
    case 0x80008D8Cu: goto label_80008D8C;
    case 0x80008DACu: goto label_80008DAC;
    case 0x80008DCCu: goto label_80008DCC;
    case 0x80008E20u: goto label_80008E20;
    case 0x80008E8Cu: goto label_80008E8C;
    case 0x80008EC0u: goto label_80008EC0;
    case 0x80008F50u: goto label_80008F50;
    case 0x80008F80u: goto label_80008F80;
    case 0x80008FBCu: goto label_80008FBC;
    case 0x8000923Cu: goto label_8000923C;
    case 0x80009260u: goto label_80009260;
    case 0x80009294u: goto label_80009294;
    case 0x800092E0u: goto label_800092E0;
    case 0x8000931Cu: goto label_8000931C;
    case 0x80009358u: goto label_80009358;
    case 0x800093F8u: goto label_800093F8;
    case 0x80009438u: goto label_80009438;
    case 0x800094BCu: goto label_800094BC;
    case 0x800094E8u: goto label_800094E8;
    case 0x8000950Cu: goto label_8000950C;
    case 0x80009530u: goto label_80009530;
    case 0x80009534u: goto label_80009534;
    case 0x8000953Cu: goto label_8000953C;
    case 0x8000957Cu: goto label_8000957C;
    case 0x80009580u: goto label_80009580;
    case 0x800095D8u: goto label_800095D8;
    case 0x80009628u: goto label_80009628;
    case 0x8000964Cu: goto label_8000964C;
    case 0x80009670u: goto label_80009670;
    case 0x80009674u: goto label_80009674;
    case 0x80009680u: goto label_80009680;
    case 0x800096BCu: goto label_800096BC;
    case 0x800096C0u: goto label_800096C0;
    case 0x8000974Cu: goto label_8000974C;
    case 0x80009778u: goto label_80009778;
    case 0x8000979Cu: goto label_8000979C;
    case 0x800097C0u: goto label_800097C0;
    case 0x800097C4u: goto label_800097C4;
    case 0x800097CCu: goto label_800097CC;
    case 0x8000980Cu: goto label_8000980C;
    case 0x80009810u: goto label_80009810;
    case 0x80009868u: goto label_80009868;
    case 0x800098C0u: goto label_800098C0;
    case 0x800098E4u: goto label_800098E4;
    case 0x80009908u: goto label_80009908;
    case 0x8000990Cu: goto label_8000990C;
    case 0x80009918u: goto label_80009918;
    case 0x80009954u: goto label_80009954;
    case 0x80009958u: goto label_80009958;
    case 0x800099D4u: goto label_800099D4;
    case 0x80009A00u: goto label_80009A00;
    case 0x80009A24u: goto label_80009A24;
    case 0x80009A48u: goto label_80009A48;
    case 0x80009A4Cu: goto label_80009A4C;
    case 0x80009A54u: goto label_80009A54;
    case 0x80009A94u: goto label_80009A94;
    case 0x80009A98u: goto label_80009A98;
    case 0x80009AF0u: goto label_80009AF0;
    case 0x80009B40u: goto label_80009B40;
    case 0x80009B78u: goto label_80009B78;
    case 0x80009BA8u: goto label_80009BA8;
    case 0x80009E7Cu: goto label_80009E7C;
    case 0x80009F58u: goto label_80009F58;
    case 0x80009F98u: goto label_80009F98;
    case 0x80009FC4u: goto label_80009FC4;
    case 0x8000A290u: goto label_8000A290;
    case 0x8000A434u: goto label_8000A434;
    case 0x8000A4E0u: goto label_8000A4E0;
    case 0x8000A524u: goto label_8000A524;
    case 0x8000A550u: goto label_8000A550;
    case 0x8000A594u: goto label_8000A594;
    case 0x8000A5C0u: goto label_8000A5C0;
    case 0x8000A5FCu: goto label_8000A5FC;
    case 0x8000A614u: goto label_8000A614;
    case 0x8000A660u: goto label_8000A660;
    case 0x8000A6C0u: goto label_8000A6C0;
    default: return;
    }
}

