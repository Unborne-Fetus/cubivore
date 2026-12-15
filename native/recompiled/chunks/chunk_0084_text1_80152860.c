// DolRecomp output
#include "../generated.h"

static void loop_80154BCC(CPUState* ctx) {
label_80154BCC:
    ctx->downcount -= 52;
    ctx->pc = 0x80154BCCu;
    // 80154BCC: lwz     r6, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

    // 80154BD0: rlwinm r8, r7, 31, 1, 31
    {
        ctx->gpr[8] = dolrecomp_rotl32(ctx->gpr[7], 31u) & 0x7FFFFFFFu;
    }

    // 80154BD4: addi    r26, r31, 304
    ctx->gpr[26] = ctx->gpr[31] + (u32)(s32)(304);

    // 80154BD8: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

    ctx->pc = 0x80154BDCu;
    // 80154BDC: stwx    r5, r6, r26
    {
        u32 ea = ctx->gpr[6] + ctx->gpr[26];
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

    // 80154BE0: rlwinm r28, r8, 2, 0, 29
    {
        ctx->gpr[28] = dolrecomp_rotl32(ctx->gpr[8], 2u) & 0xFFFFFFFCu;
    }

    // 80154BE4: rlwinm r11, r3, 24, 0, 7
    {
        ctx->gpr[11] = dolrecomp_rotl32(ctx->gpr[3], 24u) & 0xFF000000u;
    }

    ctx->pc = 0x80154BE8u;
    // 80154BE8: lwz     r6, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

    // 80154BEC: addi    r27, r31, 368
    ctx->gpr[27] = ctx->gpr[31] + (u32)(s32)(368);

    // 80154BF0: addi    r12, r31, 1180
    ctx->gpr[12] = ctx->gpr[31] + (u32)(s32)(1180);

    ctx->pc = 0x80154BF4u;
    // 80154BF4: stwx    r5, r6, r27
    {
        u32 ea = ctx->gpr[6] + ctx->gpr[27];
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

    // 80154BF8: rlwinm r10, r4, 24, 0, 7
    {
        ctx->gpr[10] = dolrecomp_rotl32(ctx->gpr[4], 24u) & 0xFF000000u;
    }

    // 80154BFC: addi    r9, r8, 246
    ctx->gpr[9] = ctx->gpr[8] + (u32)(s32)(246);

    ctx->pc = 0x80154C00u;
    // 80154C00: lwz     r6, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

    // 80154C04: addi    r0, r28, 256
    ctx->gpr[0] = ctx->gpr[28] + (u32)(s32)(256);

    // 80154C08: addi    r8, r8, 40
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(40);

    ctx->pc = 0x80154C0Cu;
    // 80154C0C: stwx    r5, r6, r0
    {
        u32 ea = ctx->gpr[6] + ctx->gpr[0];
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

    // 80154C10: li      r29, 255
    ctx->gpr[29] = (u32)(s32)(255);

    // 80154C14: addi    r6, r28, 432
    ctx->gpr[6] = ctx->gpr[28] + (u32)(s32)(432);

    ctx->pc = 0x80154C18u;
    // 80154C18: lwz     r28, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[28] = mem_read32(ctx, ea);
    }

    // 80154C1C: rlwinm r9, r9, 24, 0, 7
    {
        ctx->gpr[9] = dolrecomp_rotl32(ctx->gpr[9], 24u) & 0xFF000000u;
    }

    // 80154C20: rlwinm r8, r8, 24, 0, 7
    {
        ctx->gpr[8] = dolrecomp_rotl32(ctx->gpr[8], 24u) & 0xFF000000u;
    }

    ctx->pc = 0x80154C24u;
    // 80154C24: stwx    r29, r28, r12
    {
        u32 ea = ctx->gpr[28] + ctx->gpr[12];
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

    // 80154C28: addi    r31, r31, 4
    ctx->gpr[31] = ctx->gpr[31] + (u32)(s32)(4);

    // 80154C2C: addi    r3, r3, 2
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(2);

    ctx->pc = 0x80154C30u;
    // 80154C30: lwz     r12, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[12] = mem_read32(ctx, ea);
    }

    // 80154C34: addi    r4, r4, 2
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(2);

    // 80154C38: addi    r7, r7, 1
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(1);

    // 80154C3C: add   r26, r12, r26
    {
        u32 a = ctx->gpr[12];
        u32 b = ctx->gpr[26];
        u32 res = a + b;
        ctx->gpr[26] = res;
    }

    ctx->pc = 0x80154C40u;
    // 80154C40: lwz     r12, 0(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(0);
        ctx->gpr[12] = mem_read32(ctx, ea);
    }

    // 80154C44: rlwinm r12, r12, 0, 8, 31
    {
        ctx->gpr[12] = dolrecomp_rotl32(ctx->gpr[12], 0u) & 0x00FFFFFFu;
    }

    // 80154C48: or   r11, r12, r11
    {
        ctx->gpr[11] = ctx->gpr[12] | ctx->gpr[11];
    }

    ctx->pc = 0x80154C4Cu;
    // 80154C4C: stw     r11, 0(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[11]);
    }

    ctx->pc = 0x80154C50u;
    // 80154C50: lwz     r11, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[11] = mem_read32(ctx, ea);
    }

    // 80154C54: add   r12, r11, r27
    {
        u32 a = ctx->gpr[11];
        u32 b = ctx->gpr[27];
        u32 res = a + b;
        ctx->gpr[12] = res;
    }

    ctx->pc = 0x80154C58u;
    // 80154C58: lwz     r11, 0(r12)
    {
        u32 ea = ctx->gpr[12] + (u32)(s32)(0);
        ctx->gpr[11] = mem_read32(ctx, ea);
    }

    // 80154C5C: rlwinm r11, r11, 0, 8, 31
    {
        ctx->gpr[11] = dolrecomp_rotl32(ctx->gpr[11], 0u) & 0x00FFFFFFu;
    }

    // 80154C60: or   r10, r11, r10
    {
        ctx->gpr[10] = ctx->gpr[11] | ctx->gpr[10];
    }

    ctx->pc = 0x80154C64u;
    // 80154C64: stw     r10, 0(r12)
    {
        u32 ea = ctx->gpr[12] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

    ctx->pc = 0x80154C68u;
    // 80154C68: lwz     r10, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

    // 80154C6C: add   r6, r10, r6
    {
        u32 a = ctx->gpr[10];
        u32 b = ctx->gpr[6];
        u32 res = a + b;
        ctx->gpr[6] = res;
    }

    ctx->pc = 0x80154C70u;
    // 80154C70: lwz     r10, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

    // 80154C74: rlwinm r10, r10, 0, 8, 31
    {
        ctx->gpr[10] = dolrecomp_rotl32(ctx->gpr[10], 0u) & 0x00FFFFFFu;
    }

    // 80154C78: or   r9, r10, r9
    {
        ctx->gpr[9] = ctx->gpr[10] | ctx->gpr[9];
    }

    ctx->pc = 0x80154C7Cu;
    // 80154C7C: stw     r9, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[9]);
    }

    ctx->pc = 0x80154C80u;
    // 80154C80: lwz     r6, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

    // 80154C84: add   r6, r6, r0
    {
        u32 a = ctx->gpr[6];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[6] = res;
    }

    ctx->pc = 0x80154C88u;
    // 80154C88: lwz     r0, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 80154C8C: rlwinm r0, r0, 0, 8, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00FFFFFFu;
    }

    // 80154C90: or   r0, r0, r8
    {
        ctx->gpr[0] = ctx->gpr[0] | ctx->gpr[8];
    }

    ctx->pc = 0x80154C94u;
    // 80154C94: stw     r0, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    // 80154C98: bc    16, 0, 0x80154BCC
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80154BCCu;
                return;
            }
            goto label_80154BCC;
        }
    }

    ctx->pc = 0x80154C9Cu;
}

static void loop_80154CD8(CPUState* ctx) {
label_80154CD8:
    ctx->downcount -= 48;
    ctx->pc = 0x80154CD8u;
    // 80154CD8: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

    // 80154CDC: rlwinm r4, r8, 24, 0, 7
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[8], 24u) & 0xFF000000u;
    }

    // 80154CE0: addi    r7, r5, 184
    ctx->gpr[7] = ctx->gpr[5] + (u32)(s32)(184);

    // 80154CE4: li      r29, 0
    ctx->gpr[29] = (u32)(s32)(0);

    ctx->pc = 0x80154CE8u;
    // 80154CE8: stwx    r29, r3, r7
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[7];
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

    // 80154CEC: addi    r6, r5, 216
    ctx->gpr[6] = ctx->gpr[5] + (u32)(s32)(216);

    // 80154CF0: rlwinm r0, r9, 24, 0, 7
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[9], 24u) & 0xFF000000u;
    }

    ctx->pc = 0x80154CF4u;
    // 80154CF4: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

    // 80154CF8: addi    r5, r5, 4
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(4);

    // 80154CFC: addi    r8, r8, 2
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(2);

    ctx->pc = 0x80154D00u;
    // 80154D00: stwx    r29, r3, r6
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[6];
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

    // 80154D04: addi    r9, r9, 2
    ctx->gpr[9] = ctx->gpr[9] + (u32)(s32)(2);

    ctx->pc = 0x80154D08u;
    // 80154D08: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

    // 80154D0C: add   r10, r3, r7
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[7];
        u32 res = a + b;
        ctx->gpr[10] = res;
    }

    ctx->pc = 0x80154D10u;
    // 80154D10: lwz     r3, 0(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

    // 80154D14: addi    r7, r5, 184
    ctx->gpr[7] = ctx->gpr[5] + (u32)(s32)(184);

    // 80154D18: rlwinm r3, r3, 0, 8, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00FFFFFFu;
    }

    // 80154D1C: or   r3, r3, r4
    {
        ctx->gpr[3] = ctx->gpr[3] | ctx->gpr[4];
    }

    ctx->pc = 0x80154D20u;
    // 80154D20: stw     r3, 0(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

    // 80154D24: rlwinm r4, r8, 24, 0, 7
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[8], 24u) & 0xFF000000u;
    }

    // 80154D28: addi    r8, r8, 2
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(2);

    ctx->pc = 0x80154D2Cu;
    // 80154D2C: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

    // 80154D30: add   r10, r3, r6
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[6];
        u32 res = a + b;
        ctx->gpr[10] = res;
    }

    ctx->pc = 0x80154D34u;
    // 80154D34: lwz     r3, 0(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

    // 80154D38: addi    r6, r5, 216
    ctx->gpr[6] = ctx->gpr[5] + (u32)(s32)(216);

    // 80154D3C: addi    r5, r5, 4
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(4);

    // 80154D40: rlwinm r3, r3, 0, 8, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00FFFFFFu;
    }

    // 80154D44: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

    ctx->pc = 0x80154D48u;
    // 80154D48: stw     r0, 0(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    // 80154D4C: rlwinm r0, r9, 24, 0, 7
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[9], 24u) & 0xFF000000u;
    }

    // 80154D50: addi    r9, r9, 2
    ctx->gpr[9] = ctx->gpr[9] + (u32)(s32)(2);

    ctx->pc = 0x80154D54u;
    // 80154D54: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

    ctx->pc = 0x80154D58u;
    // 80154D58: stwx    r29, r3, r7
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[7];
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

    ctx->pc = 0x80154D5Cu;
    // 80154D5C: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

    ctx->pc = 0x80154D60u;
    // 80154D60: stwx    r29, r3, r6
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[6];
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

    ctx->pc = 0x80154D64u;
    // 80154D64: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

    // 80154D68: add   r10, r3, r7
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[7];
        u32 res = a + b;
        ctx->gpr[10] = res;
    }

    ctx->pc = 0x80154D6Cu;
    // 80154D6C: lwz     r3, 0(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

    // 80154D70: rlwinm r3, r3, 0, 8, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00FFFFFFu;
    }

    // 80154D74: or   r3, r3, r4
    {
        ctx->gpr[3] = ctx->gpr[3] | ctx->gpr[4];
    }

    ctx->pc = 0x80154D78u;
    // 80154D78: stw     r3, 0(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

    ctx->pc = 0x80154D7Cu;
    // 80154D7C: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

    // 80154D80: add   r10, r3, r6
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[6];
        u32 res = a + b;
        ctx->gpr[10] = res;
    }

    ctx->pc = 0x80154D84u;
    // 80154D84: lwz     r3, 0(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

    // 80154D88: rlwinm r3, r3, 0, 8, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00FFFFFFu;
    }

    // 80154D8C: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

    ctx->pc = 0x80154D90u;
    // 80154D90: stw     r0, 0(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    // 80154D94: bc    16, 0, 0x80154CD8
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80154CD8u;
                return;
            }
            goto label_80154CD8;
        }
    }

    ctx->pc = 0x80154D98u;
}

static void loop_80154EC0(CPUState* ctx) {
label_80154EC0:
    ctx->downcount -= 91;
    ctx->pc = 0x80154EC0u;
    // 80154EC0: lwz     r0, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 80154EC4: addi    r8, r7, 28
    ctx->gpr[8] = ctx->gpr[7] + (u32)(s32)(28);

    // 80154EC8: ori     r5, r29, 0x0080
    ctx->gpr[5] = ctx->gpr[29] | 0x0080u;

    // 80154ECC: add   r8, r0, r8
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[8];
        u32 res = a + b;
        ctx->gpr[8] = res;
    }

    ctx->pc = 0x80154ED0u;
    // 80154ED0: lwz     r0, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 80154ED4: addi    r9, r7, 60
    ctx->gpr[9] = ctx->gpr[7] + (u32)(s32)(60);

    // 80154ED8: addi    r3, r7, 60
    ctx->gpr[3] = ctx->gpr[7] + (u32)(s32)(60);

    // 80154EDC: rlwinm r0, r0, 0, 2, 0
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xBFFFFFFFu;
    }

    // 80154EE0: oris    r0, r0, 0x4000
    ctx->gpr[0] = ctx->gpr[0] | (0x4000u << 16);

    ctx->pc = 0x80154EE4u;
    // 80154EE4: stw     r0, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    // 80154EE8: addi    r7, r7, 4
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(4);

    // 80154EEC: li      r6, 8
    ctx->gpr[6] = (u32)(s32)(8);

    ctx->pc = 0x80154EF0u;
    // 80154EF0: lwz     r0, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 80154EF4: addi    r8, r7, 28
    ctx->gpr[8] = ctx->gpr[7] + (u32)(s32)(28);

    // 80154EF8: addi    r29, r29, 1
    ctx->gpr[29] = ctx->gpr[29] + (u32)(s32)(1);

    // 80154EFC: add   r9, r0, r9
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[9];
        u32 res = a + b;
        ctx->gpr[9] = res;
    }

    ctx->pc = 0x80154F00u;
    // 80154F00: lwz     r0, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 80154F04: rlwinm r0, r0, 0, 1, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x7FFFFFFFu;
    }

    // 80154F08: oris    r0, r0, 0x8000
    ctx->gpr[0] = ctx->gpr[0] | (0x8000u << 16);

    ctx->pc = 0x80154F0Cu;
    // 80154F0C: stw     r0, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    // 80154F10: addi    r9, r7, 60
    ctx->gpr[9] = ctx->gpr[7] + (u32)(s32)(60);

    ctx->pc = 0x80154F14u;
    // 80154F14: stb     r6, -32768(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

    ctx->pc = 0x80154F18u;
    // 80154F18: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

    ctx->pc = 0x80154F1Cu;
    // 80154F1C: stb     r5, -32768(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

    // 80154F20: ori     r5, r29, 0x0080
    ctx->gpr[5] = ctx->gpr[29] | 0x0080u;

    // 80154F24: add   r8, r4, r8
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[8];
        u32 res = a + b;
        ctx->gpr[8] = res;
    }

    ctx->pc = 0x80154F28u;
    // 80154F28: lwzx    r0, r4, r3
    {
        u32 ea = ctx->gpr[4] + ctx->gpr[3];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 80154F2C: addi    r3, r7, 60
    ctx->gpr[3] = ctx->gpr[7] + (u32)(s32)(60);

    // 80154F30: addi    r7, r7, 4
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(4);

    ctx->pc = 0x80154F34u;
    // 80154F34: stw     r0, -32768(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    // 80154F38: addi    r29, r29, 1
    ctx->gpr[29] = ctx->gpr[29] + (u32)(s32)(1);

    ctx->pc = 0x80154F3Cu;
    // 80154F3C: lwz     r0, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 80154F40: rlwinm r0, r0, 0, 2, 0
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xBFFFFFFFu;
    }

    // 80154F44: oris    r0, r0, 0x4000
    ctx->gpr[0] = ctx->gpr[0] | (0x4000u << 16);

    ctx->pc = 0x80154F48u;
    // 80154F48: stw     r0, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    // 80154F4C: addi    r8, r7, 28
    ctx->gpr[8] = ctx->gpr[7] + (u32)(s32)(28);

    ctx->pc = 0x80154F50u;
    // 80154F50: lwz     r0, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 80154F54: add   r9, r0, r9
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[9];
        u32 res = a + b;
        ctx->gpr[9] = res;
    }

    ctx->pc = 0x80154F58u;
    // 80154F58: lwz     r0, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 80154F5C: rlwinm r0, r0, 0, 1, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x7FFFFFFFu;
    }

    // 80154F60: oris    r0, r0, 0x8000
    ctx->gpr[0] = ctx->gpr[0] | (0x8000u << 16);

    ctx->pc = 0x80154F64u;
    // 80154F64: stw     r0, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    // 80154F68: addi    r9, r7, 60
    ctx->gpr[9] = ctx->gpr[7] + (u32)(s32)(60);

    ctx->pc = 0x80154F6Cu;
    // 80154F6C: stb     r6, -32768(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

    ctx->pc = 0x80154F70u;
    // 80154F70: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

    ctx->pc = 0x80154F74u;
    // 80154F74: stb     r5, -32768(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

    // 80154F78: ori     r5, r29, 0x0080
    ctx->gpr[5] = ctx->gpr[29] | 0x0080u;

    // 80154F7C: add   r8, r4, r8
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[8];
        u32 res = a + b;
        ctx->gpr[8] = res;
    }

    ctx->pc = 0x80154F80u;
    // 80154F80: lwzx    r0, r4, r3
    {
        u32 ea = ctx->gpr[4] + ctx->gpr[3];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 80154F84: addi    r3, r7, 60
    ctx->gpr[3] = ctx->gpr[7] + (u32)(s32)(60);

    // 80154F88: addi    r7, r7, 4
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(4);

    ctx->pc = 0x80154F8Cu;
    // 80154F8C: stw     r0, -32768(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    // 80154F90: addi    r29, r29, 1
    ctx->gpr[29] = ctx->gpr[29] + (u32)(s32)(1);

    ctx->pc = 0x80154F94u;
    // 80154F94: lwz     r0, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 80154F98: rlwinm r0, r0, 0, 2, 0
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xBFFFFFFFu;
    }

    // 80154F9C: oris    r0, r0, 0x4000
    ctx->gpr[0] = ctx->gpr[0] | (0x4000u << 16);

    ctx->pc = 0x80154FA0u;
    // 80154FA0: stw     r0, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    // 80154FA4: addi    r8, r7, 28
    ctx->gpr[8] = ctx->gpr[7] + (u32)(s32)(28);

    ctx->pc = 0x80154FA8u;
    // 80154FA8: lwz     r0, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 80154FAC: add   r9, r0, r9
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[9];
        u32 res = a + b;
        ctx->gpr[9] = res;
    }

    ctx->pc = 0x80154FB0u;
    // 80154FB0: lwz     r0, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 80154FB4: rlwinm r0, r0, 0, 1, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x7FFFFFFFu;
    }

    // 80154FB8: oris    r0, r0, 0x8000
    ctx->gpr[0] = ctx->gpr[0] | (0x8000u << 16);

    ctx->pc = 0x80154FBCu;
    // 80154FBC: stw     r0, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    // 80154FC0: addi    r9, r7, 60
    ctx->gpr[9] = ctx->gpr[7] + (u32)(s32)(60);

    ctx->pc = 0x80154FC4u;
    // 80154FC4: stb     r6, -32768(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

    ctx->pc = 0x80154FC8u;
    // 80154FC8: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

    ctx->pc = 0x80154FCCu;
    // 80154FCC: stb     r5, -32768(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

    // 80154FD0: ori     r5, r29, 0x0080
    ctx->gpr[5] = ctx->gpr[29] | 0x0080u;

    // 80154FD4: add   r8, r4, r8
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[8];
        u32 res = a + b;
        ctx->gpr[8] = res;
    }

    ctx->pc = 0x80154FD8u;
    // 80154FD8: lwzx    r0, r4, r3
    {
        u32 ea = ctx->gpr[4] + ctx->gpr[3];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 80154FDC: addi    r3, r7, 60
    ctx->gpr[3] = ctx->gpr[7] + (u32)(s32)(60);

    // 80154FE0: addi    r7, r7, 4
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(4);

    ctx->pc = 0x80154FE4u;
    // 80154FE4: stw     r0, -32768(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    // 80154FE8: addi    r29, r29, 1
    ctx->gpr[29] = ctx->gpr[29] + (u32)(s32)(1);

    ctx->pc = 0x80154FECu;
    // 80154FEC: lwz     r0, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 80154FF0: rlwinm r0, r0, 0, 2, 0
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xBFFFFFFFu;
    }

    // 80154FF4: oris    r0, r0, 0x4000
    ctx->gpr[0] = ctx->gpr[0] | (0x4000u << 16);

    ctx->pc = 0x80154FF8u;
    // 80154FF8: stw     r0, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    ctx->pc = 0x80154FFCu;
    // 80154FFC: lwz     r0, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 80155000: add   r9, r0, r9
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[9];
        u32 res = a + b;
        ctx->gpr[9] = res;
    }

    ctx->pc = 0x80155004u;
    // 80155004: lwz     r0, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 80155008: rlwinm r0, r0, 0, 1, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x7FFFFFFFu;
    }

    // 8015500C: oris    r0, r0, 0x8000
    ctx->gpr[0] = ctx->gpr[0] | (0x8000u << 16);

    ctx->pc = 0x80155010u;
    // 80155010: stw     r0, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    ctx->pc = 0x80155014u;
    // 80155014: stb     r6, -32768(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

    ctx->pc = 0x80155018u;
    // 80155018: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

    ctx->pc = 0x8015501Cu;
    // 8015501C: stb     r5, -32768(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

    ctx->pc = 0x80155020u;
    // 80155020: lwzx    r0, r4, r3
    {
        u32 ea = ctx->gpr[4] + ctx->gpr[3];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    ctx->pc = 0x80155024u;
    // 80155024: stw     r0, -32768(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    // 80155028: bc    16, 0, 0x80154EC0
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80154EC0u;
                return;
            }
            goto label_80154EC0;
        }
    }

    ctx->pc = 0x8015502Cu;
}

void func_80152860(CPUState* ctx) {
    switch (ctx->pc) {
    case 0x80152860u: goto label_80152860;
    case 0x80152864u: goto label_80152864;
    case 0x80152868u: goto label_80152868;
    case 0x8015286Cu: goto label_8015286C;
    case 0x80152870u: goto label_80152870;
    case 0x80152874u: goto label_80152874;
    case 0x80152878u: goto label_80152878;
    case 0x8015287Cu: goto label_8015287C;
    case 0x80152880u: goto label_80152880;
    case 0x80152884u: goto label_80152884;
    case 0x80152888u: goto label_80152888;
    case 0x8015288Cu: goto label_8015288C;
    case 0x80152890u: goto label_80152890;
    case 0x80152894u: goto label_80152894;
    case 0x80152898u: goto label_80152898;
    case 0x8015289Cu: goto label_8015289C;
    case 0x801528A0u: goto label_801528A0;
    case 0x801528A4u: goto label_801528A4;
    case 0x801528A8u: goto label_801528A8;
    case 0x801528ACu: goto label_801528AC;
    case 0x801528B0u: goto label_801528B0;
    case 0x801528B4u: goto label_801528B4;
    case 0x801528B8u: goto label_801528B8;
    case 0x801528BCu: goto label_801528BC;
    case 0x801528C0u: goto label_801528C0;
    case 0x801528C4u: goto label_801528C4;
    case 0x801528C8u: goto label_801528C8;
    case 0x801528CCu: goto label_801528CC;
    case 0x801528D0u: goto label_801528D0;
    case 0x801528D4u: goto label_801528D4;
    case 0x801528D8u: goto label_801528D8;
    case 0x801528DCu: goto label_801528DC;
    case 0x801528E0u: goto label_801528E0;
    case 0x801528E4u: goto label_801528E4;
    case 0x801528E8u: goto label_801528E8;
    case 0x801528ECu: goto label_801528EC;
    case 0x801528F0u: goto label_801528F0;
    case 0x801528F4u: goto label_801528F4;
    case 0x801528F8u: goto label_801528F8;
    case 0x801528FCu: goto label_801528FC;
    case 0x80152900u: goto label_80152900;
    case 0x80152904u: goto label_80152904;
    case 0x80152908u: goto label_80152908;
    case 0x8015290Cu: goto label_8015290C;
    case 0x80152910u: goto label_80152910;
    case 0x80152914u: goto label_80152914;
    case 0x80152918u: goto label_80152918;
    case 0x8015291Cu: goto label_8015291C;
    case 0x80152920u: goto label_80152920;
    case 0x80152924u: goto label_80152924;
    case 0x80152928u: goto label_80152928;
    case 0x8015292Cu: goto label_8015292C;
    case 0x80152930u: goto label_80152930;
    case 0x80152934u: goto label_80152934;
    case 0x80152938u: goto label_80152938;
    case 0x8015293Cu: goto label_8015293C;
    case 0x80152940u: goto label_80152940;
    case 0x80152944u: goto label_80152944;
    case 0x80152948u: goto label_80152948;
    case 0x8015294Cu: goto label_8015294C;
    case 0x80152950u: goto label_80152950;
    case 0x80152954u: goto label_80152954;
    case 0x80152958u: goto label_80152958;
    case 0x8015295Cu: goto label_8015295C;
    case 0x80152960u: goto label_80152960;
    case 0x80152964u: goto label_80152964;
    case 0x80152968u: goto label_80152968;
    case 0x8015296Cu: goto label_8015296C;
    case 0x80152970u: goto label_80152970;
    case 0x80152974u: goto label_80152974;
    case 0x80152978u: goto label_80152978;
    case 0x8015297Cu: goto label_8015297C;
    case 0x80152980u: goto label_80152980;
    case 0x80152984u: goto label_80152984;
    case 0x80152988u: goto label_80152988;
    case 0x8015298Cu: goto label_8015298C;
    case 0x80152990u: goto label_80152990;
    case 0x80152994u: goto label_80152994;
    case 0x80152998u: goto label_80152998;
    case 0x8015299Cu: goto label_8015299C;
    case 0x801529A0u: goto label_801529A0;
    case 0x801529A4u: goto label_801529A4;
    case 0x801529A8u: goto label_801529A8;
    case 0x801529ACu: goto label_801529AC;
    case 0x801529B0u: goto label_801529B0;
    case 0x801529B4u: goto label_801529B4;
    case 0x801529B8u: goto label_801529B8;
    case 0x801529BCu: goto label_801529BC;
    case 0x801529C0u: goto label_801529C0;
    case 0x801529C4u: goto label_801529C4;
    case 0x801529C8u: goto label_801529C8;
    case 0x801529CCu: goto label_801529CC;
    case 0x801529D0u: goto label_801529D0;
    case 0x801529D4u: goto label_801529D4;
    case 0x801529D8u: goto label_801529D8;
    case 0x801529DCu: goto label_801529DC;
    case 0x801529E0u: goto label_801529E0;
    case 0x801529E4u: goto label_801529E4;
    case 0x801529E8u: goto label_801529E8;
    case 0x801529ECu: goto label_801529EC;
    case 0x801529F0u: goto label_801529F0;
    case 0x801529F4u: goto label_801529F4;
    case 0x801529F8u: goto label_801529F8;
    case 0x801529FCu: goto label_801529FC;
    case 0x80152A00u: goto label_80152A00;
    case 0x80152A04u: goto label_80152A04;
    case 0x80152A08u: goto label_80152A08;
    case 0x80152A0Cu: goto label_80152A0C;
    case 0x80152A10u: goto label_80152A10;
    case 0x80152A14u: goto label_80152A14;
    case 0x80152A18u: goto label_80152A18;
    case 0x80152A1Cu: goto label_80152A1C;
    case 0x80152A20u: goto label_80152A20;
    case 0x80152A24u: goto label_80152A24;
    case 0x80152A28u: goto label_80152A28;
    case 0x80152A2Cu: goto label_80152A2C;
    case 0x80152A30u: goto label_80152A30;
    case 0x80152A34u: goto label_80152A34;
    case 0x80152A38u: goto label_80152A38;
    case 0x80152A3Cu: goto label_80152A3C;
    case 0x80152A40u: goto label_80152A40;
    case 0x80152A44u: goto label_80152A44;
    case 0x80152A48u: goto label_80152A48;
    case 0x80152A4Cu: goto label_80152A4C;
    case 0x80152A50u: goto label_80152A50;
    case 0x80152A54u: goto label_80152A54;
    case 0x80152A58u: goto label_80152A58;
    case 0x80152A5Cu: goto label_80152A5C;
    case 0x80152A60u: goto label_80152A60;
    case 0x80152A64u: goto label_80152A64;
    case 0x80152A68u: goto label_80152A68;
    case 0x80152A6Cu: goto label_80152A6C;
    case 0x80152A70u: goto label_80152A70;
    case 0x80152A74u: goto label_80152A74;
    case 0x80152A78u: goto label_80152A78;
    case 0x80152A7Cu: goto label_80152A7C;
    case 0x80152A80u: goto label_80152A80;
    case 0x80152A84u: goto label_80152A84;
    case 0x80152A88u: goto label_80152A88;
    case 0x80152A8Cu: goto label_80152A8C;
    case 0x80152A90u: goto label_80152A90;
    case 0x80152A94u: goto label_80152A94;
    case 0x80152A98u: goto label_80152A98;
    case 0x80152A9Cu: goto label_80152A9C;
    case 0x80152AA0u: goto label_80152AA0;
    case 0x80152AA4u: goto label_80152AA4;
    case 0x80152AA8u: goto label_80152AA8;
    case 0x80152AACu: goto label_80152AAC;
    case 0x80152AB0u: goto label_80152AB0;
    case 0x80152AB4u: goto label_80152AB4;
    case 0x80152AB8u: goto label_80152AB8;
    case 0x80152ABCu: goto label_80152ABC;
    case 0x80152AC0u: goto label_80152AC0;
    case 0x80152AC4u: goto label_80152AC4;
    case 0x80152AC8u: goto label_80152AC8;
    case 0x80152ACCu: goto label_80152ACC;
    case 0x80152AD0u: goto label_80152AD0;
    case 0x80152AD4u: goto label_80152AD4;
    case 0x80152AD8u: goto label_80152AD8;
    case 0x80152ADCu: goto label_80152ADC;
    case 0x80152AE0u: goto label_80152AE0;
    case 0x80152AE4u: goto label_80152AE4;
    case 0x80152AE8u: goto label_80152AE8;
    case 0x80152AECu: goto label_80152AEC;
    case 0x80152AF0u: goto label_80152AF0;
    case 0x80152AF4u: goto label_80152AF4;
    case 0x80152AF8u: goto label_80152AF8;
    case 0x80152AFCu: goto label_80152AFC;
    case 0x80152B00u: goto label_80152B00;
    case 0x80152B04u: goto label_80152B04;
    case 0x80152B08u: goto label_80152B08;
    case 0x80152B0Cu: goto label_80152B0C;
    case 0x80152B10u: goto label_80152B10;
    case 0x80152B14u: goto label_80152B14;
    case 0x80152B18u: goto label_80152B18;
    case 0x80152B1Cu: goto label_80152B1C;
    case 0x80152B20u: goto label_80152B20;
    case 0x80152B24u: goto label_80152B24;
    case 0x80152B28u: goto label_80152B28;
    case 0x80152B2Cu: goto label_80152B2C;
    case 0x80152B30u: goto label_80152B30;
    case 0x80152B34u: goto label_80152B34;
    case 0x80152B38u: goto label_80152B38;
    case 0x80152B3Cu: goto label_80152B3C;
    case 0x80152B40u: goto label_80152B40;
    case 0x80152B44u: goto label_80152B44;
    case 0x80152B48u: goto label_80152B48;
    case 0x80152B4Cu: goto label_80152B4C;
    case 0x80152B50u: goto label_80152B50;
    case 0x80152B54u: goto label_80152B54;
    case 0x80152B58u: goto label_80152B58;
    case 0x80152B5Cu: goto label_80152B5C;
    case 0x80152B60u: goto label_80152B60;
    case 0x80152B64u: goto label_80152B64;
    case 0x80152B68u: goto label_80152B68;
    case 0x80152B6Cu: goto label_80152B6C;
    case 0x80152B70u: goto label_80152B70;
    case 0x80152B74u: goto label_80152B74;
    case 0x80152B78u: goto label_80152B78;
    case 0x80152B7Cu: goto label_80152B7C;
    case 0x80152B80u: goto label_80152B80;
    case 0x80152B84u: goto label_80152B84;
    case 0x80152B88u: goto label_80152B88;
    case 0x80152B8Cu: goto label_80152B8C;
    case 0x80152B90u: goto label_80152B90;
    case 0x80152B94u: goto label_80152B94;
    case 0x80152B98u: goto label_80152B98;
    case 0x80152B9Cu: goto label_80152B9C;
    case 0x80152BA0u: goto label_80152BA0;
    case 0x80152BA4u: goto label_80152BA4;
    case 0x80152BA8u: goto label_80152BA8;
    case 0x80152BACu: goto label_80152BAC;
    case 0x80152BB0u: goto label_80152BB0;
    case 0x80152BB4u: goto label_80152BB4;
    case 0x80152BB8u: goto label_80152BB8;
    case 0x80152BBCu: goto label_80152BBC;
    case 0x80152BC0u: goto label_80152BC0;
    case 0x80152BC4u: goto label_80152BC4;
    case 0x80152BC8u: goto label_80152BC8;
    case 0x80152BCCu: goto label_80152BCC;
    case 0x80152BD0u: goto label_80152BD0;
    case 0x80152BD4u: goto label_80152BD4;
    case 0x80152BD8u: goto label_80152BD8;
    case 0x80152BDCu: goto label_80152BDC;
    case 0x80152BE0u: goto label_80152BE0;
    case 0x80152BE4u: goto label_80152BE4;
    case 0x80152BE8u: goto label_80152BE8;
    case 0x80152BECu: goto label_80152BEC;
    case 0x80152BF0u: goto label_80152BF0;
    case 0x80152BF4u: goto label_80152BF4;
    case 0x80152BF8u: goto label_80152BF8;
    case 0x80152BFCu: goto label_80152BFC;
    case 0x80152C00u: goto label_80152C00;
    case 0x80152C04u: goto label_80152C04;
    case 0x80152C08u: goto label_80152C08;
    case 0x80152C0Cu: goto label_80152C0C;
    case 0x80152C10u: goto label_80152C10;
    case 0x80152C14u: goto label_80152C14;
    case 0x80152C18u: goto label_80152C18;
    case 0x80152C1Cu: goto label_80152C1C;
    case 0x80152C20u: goto label_80152C20;
    case 0x80152C24u: goto label_80152C24;
    case 0x80152C28u: goto label_80152C28;
    case 0x80152C2Cu: goto label_80152C2C;
    case 0x80152C30u: goto label_80152C30;
    case 0x80152C34u: goto label_80152C34;
    case 0x80152C38u: goto label_80152C38;
    case 0x80152C3Cu: goto label_80152C3C;
    case 0x80152C40u: goto label_80152C40;
    case 0x80152C44u: goto label_80152C44;
    case 0x80152C48u: goto label_80152C48;
    case 0x80152C4Cu: goto label_80152C4C;
    case 0x80152C50u: goto label_80152C50;
    case 0x80152C54u: goto label_80152C54;
    case 0x80152C58u: goto label_80152C58;
    case 0x80152C5Cu: goto label_80152C5C;
    case 0x80152C60u: goto label_80152C60;
    case 0x80152C64u: goto label_80152C64;
    case 0x80152C68u: goto label_80152C68;
    case 0x80152C6Cu: goto label_80152C6C;
    case 0x80152C70u: goto label_80152C70;
    case 0x80152C74u: goto label_80152C74;
    case 0x80152C78u: goto label_80152C78;
    case 0x80152C7Cu: goto label_80152C7C;
    case 0x80152C80u: goto label_80152C80;
    case 0x80152C84u: goto label_80152C84;
    case 0x80152C88u: goto label_80152C88;
    case 0x80152C8Cu: goto label_80152C8C;
    case 0x80152C90u: goto label_80152C90;
    case 0x80152C94u: goto label_80152C94;
    case 0x80152C98u: goto label_80152C98;
    case 0x80152C9Cu: goto label_80152C9C;
    case 0x80152CA0u: goto label_80152CA0;
    case 0x80152CA4u: goto label_80152CA4;
    case 0x80152CA8u: goto label_80152CA8;
    case 0x80152CACu: goto label_80152CAC;
    case 0x80152CB0u: goto label_80152CB0;
    case 0x80152CB4u: goto label_80152CB4;
    case 0x80152CB8u: goto label_80152CB8;
    case 0x80152CBCu: goto label_80152CBC;
    case 0x80152CC0u: goto label_80152CC0;
    case 0x80152CC4u: goto label_80152CC4;
    case 0x80152CC8u: goto label_80152CC8;
    case 0x80152CCCu: goto label_80152CCC;
    case 0x80152CD0u: goto label_80152CD0;
    case 0x80152CD4u: goto label_80152CD4;
    case 0x80152CD8u: goto label_80152CD8;
    case 0x80152CDCu: goto label_80152CDC;
    case 0x80152CE0u: goto label_80152CE0;
    case 0x80152CE4u: goto label_80152CE4;
    case 0x80152CE8u: goto label_80152CE8;
    case 0x80152CECu: goto label_80152CEC;
    case 0x80152CF0u: goto label_80152CF0;
    case 0x80152CF4u: goto label_80152CF4;
    case 0x80152CF8u: goto label_80152CF8;
    case 0x80152CFCu: goto label_80152CFC;
    case 0x80152D00u: goto label_80152D00;
    case 0x80152D04u: goto label_80152D04;
    case 0x80152D08u: goto label_80152D08;
    case 0x80152D0Cu: goto label_80152D0C;
    case 0x80152D10u: goto label_80152D10;
    case 0x80152D14u: goto label_80152D14;
    case 0x80152D18u: goto label_80152D18;
    case 0x80152D1Cu: goto label_80152D1C;
    case 0x80152D20u: goto label_80152D20;
    case 0x80152D24u: goto label_80152D24;
    case 0x80152D28u: goto label_80152D28;
    case 0x80152D2Cu: goto label_80152D2C;
    case 0x80152D30u: goto label_80152D30;
    case 0x80152D34u: goto label_80152D34;
    case 0x80152D38u: goto label_80152D38;
    case 0x80152D3Cu: goto label_80152D3C;
    case 0x80152D40u: goto label_80152D40;
    case 0x80152D44u: goto label_80152D44;
    case 0x80152D48u: goto label_80152D48;
    case 0x80152D4Cu: goto label_80152D4C;
    case 0x80152D50u: goto label_80152D50;
    case 0x80152D54u: goto label_80152D54;
    case 0x80152D58u: goto label_80152D58;
    case 0x80152D5Cu: goto label_80152D5C;
    case 0x80152D60u: goto label_80152D60;
    case 0x80152D64u: goto label_80152D64;
    case 0x80152D68u: goto label_80152D68;
    case 0x80152D6Cu: goto label_80152D6C;
    case 0x80152D70u: goto label_80152D70;
    case 0x80152D74u: goto label_80152D74;
    case 0x80152D78u: goto label_80152D78;
    case 0x80152D7Cu: goto label_80152D7C;
    case 0x80152D80u: goto label_80152D80;
    case 0x80152D84u: goto label_80152D84;
    case 0x80152D88u: goto label_80152D88;
    case 0x80152D8Cu: goto label_80152D8C;
    case 0x80152D90u: goto label_80152D90;
    case 0x80152D94u: goto label_80152D94;
    case 0x80152D98u: goto label_80152D98;
    case 0x80152D9Cu: goto label_80152D9C;
    case 0x80152DA0u: goto label_80152DA0;
    case 0x80152DA4u: goto label_80152DA4;
    case 0x80152DA8u: goto label_80152DA8;
    case 0x80152DACu: goto label_80152DAC;
    case 0x80152DB0u: goto label_80152DB0;
    case 0x80152DB4u: goto label_80152DB4;
    case 0x80152DB8u: goto label_80152DB8;
    case 0x80152DBCu: goto label_80152DBC;
    case 0x80152DC0u: goto label_80152DC0;
    case 0x80152DC4u: goto label_80152DC4;
    case 0x80152DC8u: goto label_80152DC8;
    case 0x80152DCCu: goto label_80152DCC;
    case 0x80152DD0u: goto label_80152DD0;
    case 0x80152DD4u: goto label_80152DD4;
    case 0x80152DD8u: goto label_80152DD8;
    case 0x80152DDCu: goto label_80152DDC;
    case 0x80152DE0u: goto label_80152DE0;
    case 0x80152DE4u: goto label_80152DE4;
    case 0x80152DE8u: goto label_80152DE8;
    case 0x80152DECu: goto label_80152DEC;
    case 0x80152DF0u: goto label_80152DF0;
    case 0x80152DF4u: goto label_80152DF4;
    case 0x80152DF8u: goto label_80152DF8;
    case 0x80152DFCu: goto label_80152DFC;
    case 0x80152E00u: goto label_80152E00;
    case 0x80152E04u: goto label_80152E04;
    case 0x80152E08u: goto label_80152E08;
    case 0x80152E0Cu: goto label_80152E0C;
    case 0x80152E10u: goto label_80152E10;
    case 0x80152E14u: goto label_80152E14;
    case 0x80152E18u: goto label_80152E18;
    case 0x80152E1Cu: goto label_80152E1C;
    case 0x80152E20u: goto label_80152E20;
    case 0x80152E24u: goto label_80152E24;
    case 0x80152E28u: goto label_80152E28;
    case 0x80152E2Cu: goto label_80152E2C;
    case 0x80152E30u: goto label_80152E30;
    case 0x80152E34u: goto label_80152E34;
    case 0x80152E38u: goto label_80152E38;
    case 0x80152E3Cu: goto label_80152E3C;
    case 0x80152E40u: goto label_80152E40;
    case 0x80152E44u: goto label_80152E44;
    case 0x80152E48u: goto label_80152E48;
    case 0x80152E4Cu: goto label_80152E4C;
    case 0x80152E50u: goto label_80152E50;
    case 0x80152E54u: goto label_80152E54;
    case 0x80152E58u: goto label_80152E58;
    case 0x80152E5Cu: goto label_80152E5C;
    case 0x80152E60u: goto label_80152E60;
    case 0x80152E64u: goto label_80152E64;
    case 0x80152E68u: goto label_80152E68;
    case 0x80152E6Cu: goto label_80152E6C;
    case 0x80152E70u: goto label_80152E70;
    case 0x80152E74u: goto label_80152E74;
    case 0x80152E78u: goto label_80152E78;
    case 0x80152E7Cu: goto label_80152E7C;
    case 0x80152E80u: goto label_80152E80;
    case 0x80152E84u: goto label_80152E84;
    case 0x80152E88u: goto label_80152E88;
    case 0x80152E8Cu: goto label_80152E8C;
    case 0x80152E90u: goto label_80152E90;
    case 0x80152E94u: goto label_80152E94;
    case 0x80152E98u: goto label_80152E98;
    case 0x80152E9Cu: goto label_80152E9C;
    case 0x80152EA0u: goto label_80152EA0;
    case 0x80152EA4u: goto label_80152EA4;
    case 0x80152EA8u: goto label_80152EA8;
    case 0x80152EACu: goto label_80152EAC;
    case 0x80152EB0u: goto label_80152EB0;
    case 0x80152EB4u: goto label_80152EB4;
    case 0x80152EB8u: goto label_80152EB8;
    case 0x80152EBCu: goto label_80152EBC;
    case 0x80152EC0u: goto label_80152EC0;
    case 0x80152EC4u: goto label_80152EC4;
    case 0x80152EC8u: goto label_80152EC8;
    case 0x80152ECCu: goto label_80152ECC;
    case 0x80152ED0u: goto label_80152ED0;
    case 0x80152ED4u: goto label_80152ED4;
    case 0x80152ED8u: goto label_80152ED8;
    case 0x80152EDCu: goto label_80152EDC;
    case 0x80152EE0u: goto label_80152EE0;
    case 0x80152EE4u: goto label_80152EE4;
    case 0x80152EE8u: goto label_80152EE8;
    case 0x80152EECu: goto label_80152EEC;
    case 0x80152EF0u: goto label_80152EF0;
    case 0x80152EF4u: goto label_80152EF4;
    case 0x80152EF8u: goto label_80152EF8;
    case 0x80152EFCu: goto label_80152EFC;
    case 0x80152F00u: goto label_80152F00;
    case 0x80152F04u: goto label_80152F04;
    case 0x80152F08u: goto label_80152F08;
    case 0x80152F0Cu: goto label_80152F0C;
    case 0x80152F10u: goto label_80152F10;
    case 0x80152F14u: goto label_80152F14;
    case 0x80152F18u: goto label_80152F18;
    case 0x80152F1Cu: goto label_80152F1C;
    case 0x80152F20u: goto label_80152F20;
    case 0x80152F24u: goto label_80152F24;
    case 0x80152F28u: goto label_80152F28;
    case 0x80152F2Cu: goto label_80152F2C;
    case 0x80152F30u: goto label_80152F30;
    case 0x80152F34u: goto label_80152F34;
    case 0x80152F38u: goto label_80152F38;
    case 0x80152F3Cu: goto label_80152F3C;
    case 0x80152F40u: goto label_80152F40;
    case 0x80152F44u: goto label_80152F44;
    case 0x80152F48u: goto label_80152F48;
    case 0x80152F4Cu: goto label_80152F4C;
    case 0x80152F50u: goto label_80152F50;
    case 0x80152F54u: goto label_80152F54;
    case 0x80152F58u: goto label_80152F58;
    case 0x80152F5Cu: goto label_80152F5C;
    case 0x80152F60u: goto label_80152F60;
    case 0x80152F64u: goto label_80152F64;
    case 0x80152F68u: goto label_80152F68;
    case 0x80152F6Cu: goto label_80152F6C;
    case 0x80152F70u: goto label_80152F70;
    case 0x80152F74u: goto label_80152F74;
    case 0x80152F78u: goto label_80152F78;
    case 0x80152F7Cu: goto label_80152F7C;
    case 0x80152F80u: goto label_80152F80;
    case 0x80152F84u: goto label_80152F84;
    case 0x80152F88u: goto label_80152F88;
    case 0x80152F8Cu: goto label_80152F8C;
    case 0x80152F90u: goto label_80152F90;
    case 0x80152F94u: goto label_80152F94;
    case 0x80152F98u: goto label_80152F98;
    case 0x80152F9Cu: goto label_80152F9C;
    case 0x80152FA0u: goto label_80152FA0;
    case 0x80152FA4u: goto label_80152FA4;
    case 0x80152FA8u: goto label_80152FA8;
    case 0x80152FACu: goto label_80152FAC;
    case 0x80152FB0u: goto label_80152FB0;
    case 0x80152FB4u: goto label_80152FB4;
    case 0x80152FB8u: goto label_80152FB8;
    case 0x80152FBCu: goto label_80152FBC;
    case 0x80152FC0u: goto label_80152FC0;
    case 0x80152FC4u: goto label_80152FC4;
    case 0x80152FC8u: goto label_80152FC8;
    case 0x80152FCCu: goto label_80152FCC;
    case 0x80152FD0u: goto label_80152FD0;
    case 0x80152FD4u: goto label_80152FD4;
    case 0x80152FD8u: goto label_80152FD8;
    case 0x80152FDCu: goto label_80152FDC;
    case 0x80152FE0u: goto label_80152FE0;
    case 0x80152FE4u: goto label_80152FE4;
    case 0x80152FE8u: goto label_80152FE8;
    case 0x80152FECu: goto label_80152FEC;
    case 0x80152FF0u: goto label_80152FF0;
    case 0x80152FF4u: goto label_80152FF4;
    case 0x80152FF8u: goto label_80152FF8;
    case 0x80152FFCu: goto label_80152FFC;
    case 0x80153000u: goto label_80153000;
    case 0x80153004u: goto label_80153004;
    case 0x80153008u: goto label_80153008;
    case 0x8015300Cu: goto label_8015300C;
    case 0x80153010u: goto label_80153010;
    case 0x80153014u: goto label_80153014;
    case 0x80153018u: goto label_80153018;
    case 0x8015301Cu: goto label_8015301C;
    case 0x80153020u: goto label_80153020;
    case 0x80153024u: goto label_80153024;
    case 0x80153028u: goto label_80153028;
    case 0x8015302Cu: goto label_8015302C;
    case 0x80153030u: goto label_80153030;
    case 0x80153034u: goto label_80153034;
    case 0x80153038u: goto label_80153038;
    case 0x8015303Cu: goto label_8015303C;
    case 0x80153040u: goto label_80153040;
    case 0x80153044u: goto label_80153044;
    case 0x80153048u: goto label_80153048;
    case 0x8015304Cu: goto label_8015304C;
    case 0x80153050u: goto label_80153050;
    case 0x80153054u: goto label_80153054;
    case 0x80153058u: goto label_80153058;
    case 0x8015305Cu: goto label_8015305C;
    case 0x80153060u: goto label_80153060;
    case 0x80153064u: goto label_80153064;
    case 0x80153068u: goto label_80153068;
    case 0x8015306Cu: goto label_8015306C;
    case 0x80153070u: goto label_80153070;
    case 0x80153074u: goto label_80153074;
    case 0x80153078u: goto label_80153078;
    case 0x8015307Cu: goto label_8015307C;
    case 0x80153080u: goto label_80153080;
    case 0x80153084u: goto label_80153084;
    case 0x80153088u: goto label_80153088;
    case 0x8015308Cu: goto label_8015308C;
    case 0x80153090u: goto label_80153090;
    case 0x80153094u: goto label_80153094;
    case 0x80153098u: goto label_80153098;
    case 0x8015309Cu: goto label_8015309C;
    case 0x801530A0u: goto label_801530A0;
    case 0x801530A4u: goto label_801530A4;
    case 0x801530A8u: goto label_801530A8;
    case 0x801530ACu: goto label_801530AC;
    case 0x801530B0u: goto label_801530B0;
    case 0x801530B4u: goto label_801530B4;
    case 0x801530B8u: goto label_801530B8;
    case 0x801530BCu: goto label_801530BC;
    case 0x801530C0u: goto label_801530C0;
    case 0x801530C4u: goto label_801530C4;
    case 0x801530C8u: goto label_801530C8;
    case 0x801530CCu: goto label_801530CC;
    case 0x801530D0u: goto label_801530D0;
    case 0x801530D4u: goto label_801530D4;
    case 0x801530D8u: goto label_801530D8;
    case 0x801530DCu: goto label_801530DC;
    case 0x801530E0u: goto label_801530E0;
    case 0x801530E4u: goto label_801530E4;
    case 0x801530E8u: goto label_801530E8;
    case 0x801530ECu: goto label_801530EC;
    case 0x801530F0u: goto label_801530F0;
    case 0x801530F4u: goto label_801530F4;
    case 0x801530F8u: goto label_801530F8;
    case 0x801530FCu: goto label_801530FC;
    case 0x80153100u: goto label_80153100;
    case 0x80153104u: goto label_80153104;
    case 0x80153108u: goto label_80153108;
    case 0x8015310Cu: goto label_8015310C;
    case 0x80153110u: goto label_80153110;
    case 0x80153114u: goto label_80153114;
    case 0x80153118u: goto label_80153118;
    case 0x8015311Cu: goto label_8015311C;
    case 0x80153120u: goto label_80153120;
    case 0x80153124u: goto label_80153124;
    case 0x80153128u: goto label_80153128;
    case 0x8015312Cu: goto label_8015312C;
    case 0x80153130u: goto label_80153130;
    case 0x80153134u: goto label_80153134;
    case 0x80153138u: goto label_80153138;
    case 0x8015313Cu: goto label_8015313C;
    case 0x80153140u: goto label_80153140;
    case 0x80153144u: goto label_80153144;
    case 0x80153148u: goto label_80153148;
    case 0x8015314Cu: goto label_8015314C;
    case 0x80153150u: goto label_80153150;
    case 0x80153154u: goto label_80153154;
    case 0x80153158u: goto label_80153158;
    case 0x8015315Cu: goto label_8015315C;
    case 0x80153160u: goto label_80153160;
    case 0x80153164u: goto label_80153164;
    case 0x80153168u: goto label_80153168;
    case 0x8015316Cu: goto label_8015316C;
    case 0x80153170u: goto label_80153170;
    case 0x80153174u: goto label_80153174;
    case 0x80153178u: goto label_80153178;
    case 0x8015317Cu: goto label_8015317C;
    case 0x80153180u: goto label_80153180;
    case 0x80153184u: goto label_80153184;
    case 0x80153188u: goto label_80153188;
    case 0x8015318Cu: goto label_8015318C;
    case 0x80153190u: goto label_80153190;
    case 0x80153194u: goto label_80153194;
    case 0x80153198u: goto label_80153198;
    case 0x8015319Cu: goto label_8015319C;
    case 0x801531A0u: goto label_801531A0;
    case 0x801531A4u: goto label_801531A4;
    case 0x801531A8u: goto label_801531A8;
    case 0x801531ACu: goto label_801531AC;
    case 0x801531B0u: goto label_801531B0;
    case 0x801531B4u: goto label_801531B4;
    case 0x801531B8u: goto label_801531B8;
    case 0x801531BCu: goto label_801531BC;
    case 0x801531C0u: goto label_801531C0;
    case 0x801531C4u: goto label_801531C4;
    case 0x801531C8u: goto label_801531C8;
    case 0x801531CCu: goto label_801531CC;
    case 0x801531D0u: goto label_801531D0;
    case 0x801531D4u: goto label_801531D4;
    case 0x801531D8u: goto label_801531D8;
    case 0x801531DCu: goto label_801531DC;
    case 0x801531E0u: goto label_801531E0;
    case 0x801531E4u: goto label_801531E4;
    case 0x801531E8u: goto label_801531E8;
    case 0x801531ECu: goto label_801531EC;
    case 0x801531F0u: goto label_801531F0;
    case 0x801531F4u: goto label_801531F4;
    case 0x801531F8u: goto label_801531F8;
    case 0x801531FCu: goto label_801531FC;
    case 0x80153200u: goto label_80153200;
    case 0x80153204u: goto label_80153204;
    case 0x80153208u: goto label_80153208;
    case 0x8015320Cu: goto label_8015320C;
    case 0x80153210u: goto label_80153210;
    case 0x80153214u: goto label_80153214;
    case 0x80153218u: goto label_80153218;
    case 0x8015321Cu: goto label_8015321C;
    case 0x80153220u: goto label_80153220;
    case 0x80153224u: goto label_80153224;
    case 0x80153228u: goto label_80153228;
    case 0x8015322Cu: goto label_8015322C;
    case 0x80153230u: goto label_80153230;
    case 0x80153234u: goto label_80153234;
    case 0x80153238u: goto label_80153238;
    case 0x8015323Cu: goto label_8015323C;
    case 0x80153240u: goto label_80153240;
    case 0x80153244u: goto label_80153244;
    case 0x80153248u: goto label_80153248;
    case 0x8015324Cu: goto label_8015324C;
    case 0x80153250u: goto label_80153250;
    case 0x80153254u: goto label_80153254;
    case 0x80153258u: goto label_80153258;
    case 0x8015325Cu: goto label_8015325C;
    case 0x80153260u: goto label_80153260;
    case 0x80153264u: goto label_80153264;
    case 0x80153268u: goto label_80153268;
    case 0x8015326Cu: goto label_8015326C;
    case 0x80153270u: goto label_80153270;
    case 0x80153274u: goto label_80153274;
    case 0x80153278u: goto label_80153278;
    case 0x8015327Cu: goto label_8015327C;
    case 0x80153280u: goto label_80153280;
    case 0x80153284u: goto label_80153284;
    case 0x80153288u: goto label_80153288;
    case 0x8015328Cu: goto label_8015328C;
    case 0x80153290u: goto label_80153290;
    case 0x80153294u: goto label_80153294;
    case 0x80153298u: goto label_80153298;
    case 0x8015329Cu: goto label_8015329C;
    case 0x801532A0u: goto label_801532A0;
    case 0x801532A4u: goto label_801532A4;
    case 0x801532A8u: goto label_801532A8;
    case 0x801532ACu: goto label_801532AC;
    case 0x801532B0u: goto label_801532B0;
    case 0x801532B4u: goto label_801532B4;
    case 0x801532B8u: goto label_801532B8;
    case 0x801532BCu: goto label_801532BC;
    case 0x801532C0u: goto label_801532C0;
    case 0x801532C4u: goto label_801532C4;
    case 0x801532C8u: goto label_801532C8;
    case 0x801532CCu: goto label_801532CC;
    case 0x801532D0u: goto label_801532D0;
    case 0x801532D4u: goto label_801532D4;
    case 0x801532D8u: goto label_801532D8;
    case 0x801532DCu: goto label_801532DC;
    case 0x801532E0u: goto label_801532E0;
    case 0x801532E4u: goto label_801532E4;
    case 0x801532E8u: goto label_801532E8;
    case 0x801532ECu: goto label_801532EC;
    case 0x801532F0u: goto label_801532F0;
    case 0x801532F4u: goto label_801532F4;
    case 0x801532F8u: goto label_801532F8;
    case 0x801532FCu: goto label_801532FC;
    case 0x80153300u: goto label_80153300;
    case 0x80153304u: goto label_80153304;
    case 0x80153308u: goto label_80153308;
    case 0x8015330Cu: goto label_8015330C;
    case 0x80153310u: goto label_80153310;
    case 0x80153314u: goto label_80153314;
    case 0x80153318u: goto label_80153318;
    case 0x8015331Cu: goto label_8015331C;
    case 0x80153320u: goto label_80153320;
    case 0x80153324u: goto label_80153324;
    case 0x80153328u: goto label_80153328;
    case 0x8015332Cu: goto label_8015332C;
    case 0x80153330u: goto label_80153330;
    case 0x80153334u: goto label_80153334;
    case 0x80153338u: goto label_80153338;
    case 0x8015333Cu: goto label_8015333C;
    case 0x80153340u: goto label_80153340;
    case 0x80153344u: goto label_80153344;
    case 0x80153348u: goto label_80153348;
    case 0x8015334Cu: goto label_8015334C;
    case 0x80153350u: goto label_80153350;
    case 0x80153354u: goto label_80153354;
    case 0x80153358u: goto label_80153358;
    case 0x8015335Cu: goto label_8015335C;
    case 0x80153360u: goto label_80153360;
    case 0x80153364u: goto label_80153364;
    case 0x80153368u: goto label_80153368;
    case 0x8015336Cu: goto label_8015336C;
    case 0x80153370u: goto label_80153370;
    case 0x80153374u: goto label_80153374;
    case 0x80153378u: goto label_80153378;
    case 0x8015337Cu: goto label_8015337C;
    case 0x80153380u: goto label_80153380;
    case 0x80153384u: goto label_80153384;
    case 0x80153388u: goto label_80153388;
    case 0x8015338Cu: goto label_8015338C;
    case 0x80153390u: goto label_80153390;
    case 0x80153394u: goto label_80153394;
    case 0x80153398u: goto label_80153398;
    case 0x8015339Cu: goto label_8015339C;
    case 0x801533A0u: goto label_801533A0;
    case 0x801533A4u: goto label_801533A4;
    case 0x801533A8u: goto label_801533A8;
    case 0x801533ACu: goto label_801533AC;
    case 0x801533B0u: goto label_801533B0;
    case 0x801533B4u: goto label_801533B4;
    case 0x801533B8u: goto label_801533B8;
    case 0x801533BCu: goto label_801533BC;
    case 0x801533C0u: goto label_801533C0;
    case 0x801533C4u: goto label_801533C4;
    case 0x801533C8u: goto label_801533C8;
    case 0x801533CCu: goto label_801533CC;
    case 0x801533D0u: goto label_801533D0;
    case 0x801533D4u: goto label_801533D4;
    case 0x801533D8u: goto label_801533D8;
    case 0x801533DCu: goto label_801533DC;
    case 0x801533E0u: goto label_801533E0;
    case 0x801533E4u: goto label_801533E4;
    case 0x801533E8u: goto label_801533E8;
    case 0x801533ECu: goto label_801533EC;
    case 0x801533F0u: goto label_801533F0;
    case 0x801533F4u: goto label_801533F4;
    case 0x801533F8u: goto label_801533F8;
    case 0x801533FCu: goto label_801533FC;
    case 0x80153400u: goto label_80153400;
    case 0x80153404u: goto label_80153404;
    case 0x80153408u: goto label_80153408;
    case 0x8015340Cu: goto label_8015340C;
    case 0x80153410u: goto label_80153410;
    case 0x80153414u: goto label_80153414;
    case 0x80153418u: goto label_80153418;
    case 0x8015341Cu: goto label_8015341C;
    case 0x80153420u: goto label_80153420;
    case 0x80153424u: goto label_80153424;
    case 0x80153428u: goto label_80153428;
    case 0x8015342Cu: goto label_8015342C;
    case 0x80153430u: goto label_80153430;
    case 0x80153434u: goto label_80153434;
    case 0x80153438u: goto label_80153438;
    case 0x8015343Cu: goto label_8015343C;
    case 0x80153440u: goto label_80153440;
    case 0x80153444u: goto label_80153444;
    case 0x80153448u: goto label_80153448;
    case 0x8015344Cu: goto label_8015344C;
    case 0x80153450u: goto label_80153450;
    case 0x80153454u: goto label_80153454;
    case 0x80153458u: goto label_80153458;
    case 0x8015345Cu: goto label_8015345C;
    case 0x80153460u: goto label_80153460;
    case 0x80153464u: goto label_80153464;
    case 0x80153468u: goto label_80153468;
    case 0x8015346Cu: goto label_8015346C;
    case 0x80153470u: goto label_80153470;
    case 0x80153474u: goto label_80153474;
    case 0x80153478u: goto label_80153478;
    case 0x8015347Cu: goto label_8015347C;
    case 0x80153480u: goto label_80153480;
    case 0x80153484u: goto label_80153484;
    case 0x80153488u: goto label_80153488;
    case 0x8015348Cu: goto label_8015348C;
    case 0x80153490u: goto label_80153490;
    case 0x80153494u: goto label_80153494;
    case 0x80153498u: goto label_80153498;
    case 0x8015349Cu: goto label_8015349C;
    case 0x801534A0u: goto label_801534A0;
    case 0x801534A4u: goto label_801534A4;
    case 0x801534A8u: goto label_801534A8;
    case 0x801534ACu: goto label_801534AC;
    case 0x801534B0u: goto label_801534B0;
    case 0x801534B4u: goto label_801534B4;
    case 0x801534B8u: goto label_801534B8;
    case 0x801534BCu: goto label_801534BC;
    case 0x801534C0u: goto label_801534C0;
    case 0x801534C4u: goto label_801534C4;
    case 0x801534C8u: goto label_801534C8;
    case 0x801534CCu: goto label_801534CC;
    case 0x801534D0u: goto label_801534D0;
    case 0x801534D4u: goto label_801534D4;
    case 0x801534D8u: goto label_801534D8;
    case 0x801534DCu: goto label_801534DC;
    case 0x801534E0u: goto label_801534E0;
    case 0x801534E4u: goto label_801534E4;
    case 0x801534E8u: goto label_801534E8;
    case 0x801534ECu: goto label_801534EC;
    case 0x801534F0u: goto label_801534F0;
    case 0x801534F4u: goto label_801534F4;
    case 0x801534F8u: goto label_801534F8;
    case 0x801534FCu: goto label_801534FC;
    case 0x80153500u: goto label_80153500;
    case 0x80153504u: goto label_80153504;
    case 0x80153508u: goto label_80153508;
    case 0x8015350Cu: goto label_8015350C;
    case 0x80153510u: goto label_80153510;
    case 0x80153514u: goto label_80153514;
    case 0x80153518u: goto label_80153518;
    case 0x8015351Cu: goto label_8015351C;
    case 0x80153520u: goto label_80153520;
    case 0x80153524u: goto label_80153524;
    case 0x80153528u: goto label_80153528;
    case 0x8015352Cu: goto label_8015352C;
    case 0x80153530u: goto label_80153530;
    case 0x80153534u: goto label_80153534;
    case 0x80153538u: goto label_80153538;
    case 0x8015353Cu: goto label_8015353C;
    case 0x80153540u: goto label_80153540;
    case 0x80153544u: goto label_80153544;
    case 0x80153548u: goto label_80153548;
    case 0x8015354Cu: goto label_8015354C;
    case 0x80153550u: goto label_80153550;
    case 0x80153554u: goto label_80153554;
    case 0x80153558u: goto label_80153558;
    case 0x8015355Cu: goto label_8015355C;
    case 0x80153560u: goto label_80153560;
    case 0x80153564u: goto label_80153564;
    case 0x80153568u: goto label_80153568;
    case 0x8015356Cu: goto label_8015356C;
    case 0x80153570u: goto label_80153570;
    case 0x80153574u: goto label_80153574;
    case 0x80153578u: goto label_80153578;
    case 0x8015357Cu: goto label_8015357C;
    case 0x80153580u: goto label_80153580;
    case 0x80153584u: goto label_80153584;
    case 0x80153588u: goto label_80153588;
    case 0x8015358Cu: goto label_8015358C;
    case 0x80153590u: goto label_80153590;
    case 0x80153594u: goto label_80153594;
    case 0x80153598u: goto label_80153598;
    case 0x8015359Cu: goto label_8015359C;
    case 0x801535A0u: goto label_801535A0;
    case 0x801535A4u: goto label_801535A4;
    case 0x801535A8u: goto label_801535A8;
    case 0x801535ACu: goto label_801535AC;
    case 0x801535B0u: goto label_801535B0;
    case 0x801535B4u: goto label_801535B4;
    case 0x801535B8u: goto label_801535B8;
    case 0x801535BCu: goto label_801535BC;
    case 0x801535C0u: goto label_801535C0;
    case 0x801535C4u: goto label_801535C4;
    case 0x801535C8u: goto label_801535C8;
    case 0x801535CCu: goto label_801535CC;
    case 0x801535D0u: goto label_801535D0;
    case 0x801535D4u: goto label_801535D4;
    case 0x801535D8u: goto label_801535D8;
    case 0x801535DCu: goto label_801535DC;
    case 0x801535E0u: goto label_801535E0;
    case 0x801535E4u: goto label_801535E4;
    case 0x801535E8u: goto label_801535E8;
    case 0x801535ECu: goto label_801535EC;
    case 0x801535F0u: goto label_801535F0;
    case 0x801535F4u: goto label_801535F4;
    case 0x801535F8u: goto label_801535F8;
    case 0x801535FCu: goto label_801535FC;
    case 0x80153600u: goto label_80153600;
    case 0x80153604u: goto label_80153604;
    case 0x80153608u: goto label_80153608;
    case 0x8015360Cu: goto label_8015360C;
    case 0x80153610u: goto label_80153610;
    case 0x80153614u: goto label_80153614;
    case 0x80153618u: goto label_80153618;
    case 0x8015361Cu: goto label_8015361C;
    case 0x80153620u: goto label_80153620;
    case 0x80153624u: goto label_80153624;
    case 0x80153628u: goto label_80153628;
    case 0x8015362Cu: goto label_8015362C;
    case 0x80153630u: goto label_80153630;
    case 0x80153634u: goto label_80153634;
    case 0x80153638u: goto label_80153638;
    case 0x8015363Cu: goto label_8015363C;
    case 0x80153640u: goto label_80153640;
    case 0x80153644u: goto label_80153644;
    case 0x80153648u: goto label_80153648;
    case 0x8015364Cu: goto label_8015364C;
    case 0x80153650u: goto label_80153650;
    case 0x80153654u: goto label_80153654;
    case 0x80153658u: goto label_80153658;
    case 0x8015365Cu: goto label_8015365C;
    case 0x80153660u: goto label_80153660;
    case 0x80153664u: goto label_80153664;
    case 0x80153668u: goto label_80153668;
    case 0x8015366Cu: goto label_8015366C;
    case 0x80153670u: goto label_80153670;
    case 0x80153674u: goto label_80153674;
    case 0x80153678u: goto label_80153678;
    case 0x8015367Cu: goto label_8015367C;
    case 0x80153680u: goto label_80153680;
    case 0x80153684u: goto label_80153684;
    case 0x80153688u: goto label_80153688;
    case 0x8015368Cu: goto label_8015368C;
    case 0x80153690u: goto label_80153690;
    case 0x80153694u: goto label_80153694;
    case 0x80153698u: goto label_80153698;
    case 0x8015369Cu: goto label_8015369C;
    case 0x801536A0u: goto label_801536A0;
    case 0x801536A4u: goto label_801536A4;
    case 0x801536A8u: goto label_801536A8;
    case 0x801536ACu: goto label_801536AC;
    case 0x801536B0u: goto label_801536B0;
    case 0x801536B4u: goto label_801536B4;
    case 0x801536B8u: goto label_801536B8;
    case 0x801536BCu: goto label_801536BC;
    case 0x801536C0u: goto label_801536C0;
    case 0x801536C4u: goto label_801536C4;
    case 0x801536C8u: goto label_801536C8;
    case 0x801536CCu: goto label_801536CC;
    case 0x801536D0u: goto label_801536D0;
    case 0x801536D4u: goto label_801536D4;
    case 0x801536D8u: goto label_801536D8;
    case 0x801536DCu: goto label_801536DC;
    case 0x801536E0u: goto label_801536E0;
    case 0x801536E4u: goto label_801536E4;
    case 0x801536E8u: goto label_801536E8;
    case 0x801536ECu: goto label_801536EC;
    case 0x801536F0u: goto label_801536F0;
    case 0x801536F4u: goto label_801536F4;
    case 0x801536F8u: goto label_801536F8;
    case 0x801536FCu: goto label_801536FC;
    case 0x80153700u: goto label_80153700;
    case 0x80153704u: goto label_80153704;
    case 0x80153708u: goto label_80153708;
    case 0x8015370Cu: goto label_8015370C;
    case 0x80153710u: goto label_80153710;
    case 0x80153714u: goto label_80153714;
    case 0x80153718u: goto label_80153718;
    case 0x8015371Cu: goto label_8015371C;
    case 0x80153720u: goto label_80153720;
    case 0x80153724u: goto label_80153724;
    case 0x80153728u: goto label_80153728;
    case 0x8015372Cu: goto label_8015372C;
    case 0x80153730u: goto label_80153730;
    case 0x80153734u: goto label_80153734;
    case 0x80153738u: goto label_80153738;
    case 0x8015373Cu: goto label_8015373C;
    case 0x80153740u: goto label_80153740;
    case 0x80153744u: goto label_80153744;
    case 0x80153748u: goto label_80153748;
    case 0x8015374Cu: goto label_8015374C;
    case 0x80153750u: goto label_80153750;
    case 0x80153754u: goto label_80153754;
    case 0x80153758u: goto label_80153758;
    case 0x8015375Cu: goto label_8015375C;
    case 0x80153760u: goto label_80153760;
    case 0x80153764u: goto label_80153764;
    case 0x80153768u: goto label_80153768;
    case 0x8015376Cu: goto label_8015376C;
    case 0x80153770u: goto label_80153770;
    case 0x80153774u: goto label_80153774;
    case 0x80153778u: goto label_80153778;
    case 0x8015377Cu: goto label_8015377C;
    case 0x80153780u: goto label_80153780;
    case 0x80153784u: goto label_80153784;
    case 0x80153788u: goto label_80153788;
    case 0x8015378Cu: goto label_8015378C;
    case 0x80153790u: goto label_80153790;
    case 0x80153794u: goto label_80153794;
    case 0x80153798u: goto label_80153798;
    case 0x8015379Cu: goto label_8015379C;
    case 0x801537A0u: goto label_801537A0;
    case 0x801537A4u: goto label_801537A4;
    case 0x801537A8u: goto label_801537A8;
    case 0x801537ACu: goto label_801537AC;
    case 0x801537B0u: goto label_801537B0;
    case 0x801537B4u: goto label_801537B4;
    case 0x801537B8u: goto label_801537B8;
    case 0x801537BCu: goto label_801537BC;
    case 0x801537C0u: goto label_801537C0;
    case 0x801537C4u: goto label_801537C4;
    case 0x801537C8u: goto label_801537C8;
    case 0x801537CCu: goto label_801537CC;
    case 0x801537D0u: goto label_801537D0;
    case 0x801537D4u: goto label_801537D4;
    case 0x801537D8u: goto label_801537D8;
    case 0x801537DCu: goto label_801537DC;
    case 0x801537E0u: goto label_801537E0;
    case 0x801537E4u: goto label_801537E4;
    case 0x801537E8u: goto label_801537E8;
    case 0x801537ECu: goto label_801537EC;
    case 0x801537F0u: goto label_801537F0;
    case 0x801537F4u: goto label_801537F4;
    case 0x801537F8u: goto label_801537F8;
    case 0x801537FCu: goto label_801537FC;
    case 0x80153800u: goto label_80153800;
    case 0x80153804u: goto label_80153804;
    case 0x80153808u: goto label_80153808;
    case 0x8015380Cu: goto label_8015380C;
    case 0x80153810u: goto label_80153810;
    case 0x80153814u: goto label_80153814;
    case 0x80153818u: goto label_80153818;
    case 0x8015381Cu: goto label_8015381C;
    case 0x80153820u: goto label_80153820;
    case 0x80153824u: goto label_80153824;
    case 0x80153828u: goto label_80153828;
    case 0x8015382Cu: goto label_8015382C;
    case 0x80153830u: goto label_80153830;
    case 0x80153834u: goto label_80153834;
    case 0x80153838u: goto label_80153838;
    case 0x8015383Cu: goto label_8015383C;
    case 0x80153840u: goto label_80153840;
    case 0x80153844u: goto label_80153844;
    case 0x80153848u: goto label_80153848;
    case 0x8015384Cu: goto label_8015384C;
    case 0x80153850u: goto label_80153850;
    case 0x80153854u: goto label_80153854;
    case 0x80153858u: goto label_80153858;
    case 0x8015385Cu: goto label_8015385C;
    case 0x80153860u: goto label_80153860;
    case 0x80153864u: goto label_80153864;
    case 0x80153868u: goto label_80153868;
    case 0x8015386Cu: goto label_8015386C;
    case 0x80153870u: goto label_80153870;
    case 0x80153874u: goto label_80153874;
    case 0x80153878u: goto label_80153878;
    case 0x8015387Cu: goto label_8015387C;
    case 0x80153880u: goto label_80153880;
    case 0x80153884u: goto label_80153884;
    case 0x80153888u: goto label_80153888;
    case 0x8015388Cu: goto label_8015388C;
    case 0x80153890u: goto label_80153890;
    case 0x80153894u: goto label_80153894;
    case 0x80153898u: goto label_80153898;
    case 0x8015389Cu: goto label_8015389C;
    case 0x801538A0u: goto label_801538A0;
    case 0x801538A4u: goto label_801538A4;
    case 0x801538A8u: goto label_801538A8;
    case 0x801538ACu: goto label_801538AC;
    case 0x801538B0u: goto label_801538B0;
    case 0x801538B4u: goto label_801538B4;
    case 0x801538B8u: goto label_801538B8;
    case 0x801538BCu: goto label_801538BC;
    case 0x801538C0u: goto label_801538C0;
    case 0x801538C4u: goto label_801538C4;
    case 0x801538C8u: goto label_801538C8;
    case 0x801538CCu: goto label_801538CC;
    case 0x801538D0u: goto label_801538D0;
    case 0x801538D4u: goto label_801538D4;
    case 0x801538D8u: goto label_801538D8;
    case 0x801538DCu: goto label_801538DC;
    case 0x801538E0u: goto label_801538E0;
    case 0x801538E4u: goto label_801538E4;
    case 0x801538E8u: goto label_801538E8;
    case 0x801538ECu: goto label_801538EC;
    case 0x801538F0u: goto label_801538F0;
    case 0x801538F4u: goto label_801538F4;
    case 0x801538F8u: goto label_801538F8;
    case 0x801538FCu: goto label_801538FC;
    case 0x80153900u: goto label_80153900;
    case 0x80153904u: goto label_80153904;
    case 0x80153908u: goto label_80153908;
    case 0x8015390Cu: goto label_8015390C;
    case 0x80153910u: goto label_80153910;
    case 0x80153914u: goto label_80153914;
    case 0x80153918u: goto label_80153918;
    case 0x8015391Cu: goto label_8015391C;
    case 0x80153920u: goto label_80153920;
    case 0x80153924u: goto label_80153924;
    case 0x80153928u: goto label_80153928;
    case 0x8015392Cu: goto label_8015392C;
    case 0x80153930u: goto label_80153930;
    case 0x80153934u: goto label_80153934;
    case 0x80153938u: goto label_80153938;
    case 0x8015393Cu: goto label_8015393C;
    case 0x80153940u: goto label_80153940;
    case 0x80153944u: goto label_80153944;
    case 0x80153948u: goto label_80153948;
    case 0x8015394Cu: goto label_8015394C;
    case 0x80153950u: goto label_80153950;
    case 0x80153954u: goto label_80153954;
    case 0x80153958u: goto label_80153958;
    case 0x8015395Cu: goto label_8015395C;
    case 0x80153960u: goto label_80153960;
    case 0x80153964u: goto label_80153964;
    case 0x80153968u: goto label_80153968;
    case 0x8015396Cu: goto label_8015396C;
    case 0x80153970u: goto label_80153970;
    case 0x80153974u: goto label_80153974;
    case 0x80153978u: goto label_80153978;
    case 0x8015397Cu: goto label_8015397C;
    case 0x80153980u: goto label_80153980;
    case 0x80153984u: goto label_80153984;
    case 0x80153988u: goto label_80153988;
    case 0x8015398Cu: goto label_8015398C;
    case 0x80153990u: goto label_80153990;
    case 0x80153994u: goto label_80153994;
    case 0x80153998u: goto label_80153998;
    case 0x8015399Cu: goto label_8015399C;
    case 0x801539A0u: goto label_801539A0;
    case 0x801539A4u: goto label_801539A4;
    case 0x801539A8u: goto label_801539A8;
    case 0x801539ACu: goto label_801539AC;
    case 0x801539B0u: goto label_801539B0;
    case 0x801539B4u: goto label_801539B4;
    case 0x801539B8u: goto label_801539B8;
    case 0x801539BCu: goto label_801539BC;
    case 0x801539C0u: goto label_801539C0;
    case 0x801539C4u: goto label_801539C4;
    case 0x801539C8u: goto label_801539C8;
    case 0x801539CCu: goto label_801539CC;
    case 0x801539D0u: goto label_801539D0;
    case 0x801539D4u: goto label_801539D4;
    case 0x801539D8u: goto label_801539D8;
    case 0x801539DCu: goto label_801539DC;
    case 0x801539E0u: goto label_801539E0;
    case 0x801539E4u: goto label_801539E4;
    case 0x801539E8u: goto label_801539E8;
    case 0x801539ECu: goto label_801539EC;
    case 0x801539F0u: goto label_801539F0;
    case 0x801539F4u: goto label_801539F4;
    case 0x801539F8u: goto label_801539F8;
    case 0x801539FCu: goto label_801539FC;
    case 0x80153A00u: goto label_80153A00;
    case 0x80153A04u: goto label_80153A04;
    case 0x80153A08u: goto label_80153A08;
    case 0x80153A0Cu: goto label_80153A0C;
    case 0x80153A10u: goto label_80153A10;
    case 0x80153A14u: goto label_80153A14;
    case 0x80153A18u: goto label_80153A18;
    case 0x80153A1Cu: goto label_80153A1C;
    case 0x80153A20u: goto label_80153A20;
    case 0x80153A24u: goto label_80153A24;
    case 0x80153A28u: goto label_80153A28;
    case 0x80153A2Cu: goto label_80153A2C;
    case 0x80153A30u: goto label_80153A30;
    case 0x80153A34u: goto label_80153A34;
    case 0x80153A38u: goto label_80153A38;
    case 0x80153A3Cu: goto label_80153A3C;
    case 0x80153A40u: goto label_80153A40;
    case 0x80153A44u: goto label_80153A44;
    case 0x80153A48u: goto label_80153A48;
    case 0x80153A4Cu: goto label_80153A4C;
    case 0x80153A50u: goto label_80153A50;
    case 0x80153A54u: goto label_80153A54;
    case 0x80153A58u: goto label_80153A58;
    case 0x80153A5Cu: goto label_80153A5C;
    case 0x80153A60u: goto label_80153A60;
    case 0x80153A64u: goto label_80153A64;
    case 0x80153A68u: goto label_80153A68;
    case 0x80153A6Cu: goto label_80153A6C;
    case 0x80153A70u: goto label_80153A70;
    case 0x80153A74u: goto label_80153A74;
    case 0x80153A78u: goto label_80153A78;
    case 0x80153A7Cu: goto label_80153A7C;
    case 0x80153A80u: goto label_80153A80;
    case 0x80153A84u: goto label_80153A84;
    case 0x80153A88u: goto label_80153A88;
    case 0x80153A8Cu: goto label_80153A8C;
    case 0x80153A90u: goto label_80153A90;
    case 0x80153A94u: goto label_80153A94;
    case 0x80153A98u: goto label_80153A98;
    case 0x80153A9Cu: goto label_80153A9C;
    case 0x80153AA0u: goto label_80153AA0;
    case 0x80153AA4u: goto label_80153AA4;
    case 0x80153AA8u: goto label_80153AA8;
    case 0x80153AACu: goto label_80153AAC;
    case 0x80153AB0u: goto label_80153AB0;
    case 0x80153AB4u: goto label_80153AB4;
    case 0x80153AB8u: goto label_80153AB8;
    case 0x80153ABCu: goto label_80153ABC;
    case 0x80153AC0u: goto label_80153AC0;
    case 0x80153AC4u: goto label_80153AC4;
    case 0x80153AC8u: goto label_80153AC8;
    case 0x80153ACCu: goto label_80153ACC;
    case 0x80153AD0u: goto label_80153AD0;
    case 0x80153AD4u: goto label_80153AD4;
    case 0x80153AD8u: goto label_80153AD8;
    case 0x80153ADCu: goto label_80153ADC;
    case 0x80153AE0u: goto label_80153AE0;
    case 0x80153AE4u: goto label_80153AE4;
    case 0x80153AE8u: goto label_80153AE8;
    case 0x80153AECu: goto label_80153AEC;
    case 0x80153AF0u: goto label_80153AF0;
    case 0x80153AF4u: goto label_80153AF4;
    case 0x80153AF8u: goto label_80153AF8;
    case 0x80153AFCu: goto label_80153AFC;
    case 0x80153B00u: goto label_80153B00;
    case 0x80153B04u: goto label_80153B04;
    case 0x80153B08u: goto label_80153B08;
    case 0x80153B0Cu: goto label_80153B0C;
    case 0x80153B10u: goto label_80153B10;
    case 0x80153B14u: goto label_80153B14;
    case 0x80153B18u: goto label_80153B18;
    case 0x80153B1Cu: goto label_80153B1C;
    case 0x80153B20u: goto label_80153B20;
    case 0x80153B24u: goto label_80153B24;
    case 0x80153B28u: goto label_80153B28;
    case 0x80153B2Cu: goto label_80153B2C;
    case 0x80153B30u: goto label_80153B30;
    case 0x80153B34u: goto label_80153B34;
    case 0x80153B38u: goto label_80153B38;
    case 0x80153B3Cu: goto label_80153B3C;
    case 0x80153B40u: goto label_80153B40;
    case 0x80153B44u: goto label_80153B44;
    case 0x80153B48u: goto label_80153B48;
    case 0x80153B4Cu: goto label_80153B4C;
    case 0x80153B50u: goto label_80153B50;
    case 0x80153B54u: goto label_80153B54;
    case 0x80153B58u: goto label_80153B58;
    case 0x80153B5Cu: goto label_80153B5C;
    case 0x80153B60u: goto label_80153B60;
    case 0x80153B64u: goto label_80153B64;
    case 0x80153B68u: goto label_80153B68;
    case 0x80153B6Cu: goto label_80153B6C;
    case 0x80153B70u: goto label_80153B70;
    case 0x80153B74u: goto label_80153B74;
    case 0x80153B78u: goto label_80153B78;
    case 0x80153B7Cu: goto label_80153B7C;
    case 0x80153B80u: goto label_80153B80;
    case 0x80153B84u: goto label_80153B84;
    case 0x80153B88u: goto label_80153B88;
    case 0x80153B8Cu: goto label_80153B8C;
    case 0x80153B90u: goto label_80153B90;
    case 0x80153B94u: goto label_80153B94;
    case 0x80153B98u: goto label_80153B98;
    case 0x80153B9Cu: goto label_80153B9C;
    case 0x80153BA0u: goto label_80153BA0;
    case 0x80153BA4u: goto label_80153BA4;
    case 0x80153BA8u: goto label_80153BA8;
    case 0x80153BACu: goto label_80153BAC;
    case 0x80153BB0u: goto label_80153BB0;
    case 0x80153BB4u: goto label_80153BB4;
    case 0x80153BB8u: goto label_80153BB8;
    case 0x80153BBCu: goto label_80153BBC;
    case 0x80153BC0u: goto label_80153BC0;
    case 0x80153BC4u: goto label_80153BC4;
    case 0x80153BC8u: goto label_80153BC8;
    case 0x80153BCCu: goto label_80153BCC;
    case 0x80153BD0u: goto label_80153BD0;
    case 0x80153BD4u: goto label_80153BD4;
    case 0x80153BD8u: goto label_80153BD8;
    case 0x80153BDCu: goto label_80153BDC;
    case 0x80153BE0u: goto label_80153BE0;
    case 0x80153BE4u: goto label_80153BE4;
    case 0x80153BE8u: goto label_80153BE8;
    case 0x80153BECu: goto label_80153BEC;
    case 0x80153BF0u: goto label_80153BF0;
    case 0x80153BF4u: goto label_80153BF4;
    case 0x80153BF8u: goto label_80153BF8;
    case 0x80153BFCu: goto label_80153BFC;
    case 0x80153C00u: goto label_80153C00;
    case 0x80153C04u: goto label_80153C04;
    case 0x80153C08u: goto label_80153C08;
    case 0x80153C0Cu: goto label_80153C0C;
    case 0x80153C10u: goto label_80153C10;
    case 0x80153C14u: goto label_80153C14;
    case 0x80153C18u: goto label_80153C18;
    case 0x80153C1Cu: goto label_80153C1C;
    case 0x80153C20u: goto label_80153C20;
    case 0x80153C24u: goto label_80153C24;
    case 0x80153C28u: goto label_80153C28;
    case 0x80153C2Cu: goto label_80153C2C;
    case 0x80153C30u: goto label_80153C30;
    case 0x80153C34u: goto label_80153C34;
    case 0x80153C38u: goto label_80153C38;
    case 0x80153C3Cu: goto label_80153C3C;
    case 0x80153C40u: goto label_80153C40;
    case 0x80153C44u: goto label_80153C44;
    case 0x80153C48u: goto label_80153C48;
    case 0x80153C4Cu: goto label_80153C4C;
    case 0x80153C50u: goto label_80153C50;
    case 0x80153C54u: goto label_80153C54;
    case 0x80153C58u: goto label_80153C58;
    case 0x80153C5Cu: goto label_80153C5C;
    case 0x80153C60u: goto label_80153C60;
    case 0x80153C64u: goto label_80153C64;
    case 0x80153C68u: goto label_80153C68;
    case 0x80153C6Cu: goto label_80153C6C;
    case 0x80153C70u: goto label_80153C70;
    case 0x80153C74u: goto label_80153C74;
    case 0x80153C78u: goto label_80153C78;
    case 0x80153C7Cu: goto label_80153C7C;
    case 0x80153C80u: goto label_80153C80;
    case 0x80153C84u: goto label_80153C84;
    case 0x80153C88u: goto label_80153C88;
    case 0x80153C8Cu: goto label_80153C8C;
    case 0x80153C90u: goto label_80153C90;
    case 0x80153C94u: goto label_80153C94;
    case 0x80153C98u: goto label_80153C98;
    case 0x80153C9Cu: goto label_80153C9C;
    case 0x80153CA0u: goto label_80153CA0;
    case 0x80153CA4u: goto label_80153CA4;
    case 0x80153CA8u: goto label_80153CA8;
    case 0x80153CACu: goto label_80153CAC;
    case 0x80153CB0u: goto label_80153CB0;
    case 0x80153CB4u: goto label_80153CB4;
    case 0x80153CB8u: goto label_80153CB8;
    case 0x80153CBCu: goto label_80153CBC;
    case 0x80153CC0u: goto label_80153CC0;
    case 0x80153CC4u: goto label_80153CC4;
    case 0x80153CC8u: goto label_80153CC8;
    case 0x80153CCCu: goto label_80153CCC;
    case 0x80153CD0u: goto label_80153CD0;
    case 0x80153CD4u: goto label_80153CD4;
    case 0x80153CD8u: goto label_80153CD8;
    case 0x80153CDCu: goto label_80153CDC;
    case 0x80153CE0u: goto label_80153CE0;
    case 0x80153CE4u: goto label_80153CE4;
    case 0x80153CE8u: goto label_80153CE8;
    case 0x80153CECu: goto label_80153CEC;
    case 0x80153CF0u: goto label_80153CF0;
    case 0x80153CF4u: goto label_80153CF4;
    case 0x80153CF8u: goto label_80153CF8;
    case 0x80153CFCu: goto label_80153CFC;
    case 0x80153D00u: goto label_80153D00;
    case 0x80153D04u: goto label_80153D04;
    case 0x80153D08u: goto label_80153D08;
    case 0x80153D0Cu: goto label_80153D0C;
    case 0x80153D10u: goto label_80153D10;
    case 0x80153D14u: goto label_80153D14;
    case 0x80153D18u: goto label_80153D18;
    case 0x80153D1Cu: goto label_80153D1C;
    case 0x80153D20u: goto label_80153D20;
    case 0x80153D24u: goto label_80153D24;
    case 0x80153D28u: goto label_80153D28;
    case 0x80153D2Cu: goto label_80153D2C;
    case 0x80153D30u: goto label_80153D30;
    case 0x80153D34u: goto label_80153D34;
    case 0x80153D38u: goto label_80153D38;
    case 0x80153D3Cu: goto label_80153D3C;
    case 0x80153D40u: goto label_80153D40;
    case 0x80153D44u: goto label_80153D44;
    case 0x80153D48u: goto label_80153D48;
    case 0x80153D4Cu: goto label_80153D4C;
    case 0x80153D50u: goto label_80153D50;
    case 0x80153D54u: goto label_80153D54;
    case 0x80153D58u: goto label_80153D58;
    case 0x80153D5Cu: goto label_80153D5C;
    case 0x80153D60u: goto label_80153D60;
    case 0x80153D64u: goto label_80153D64;
    case 0x80153D68u: goto label_80153D68;
    case 0x80153D6Cu: goto label_80153D6C;
    case 0x80153D70u: goto label_80153D70;
    case 0x80153D74u: goto label_80153D74;
    case 0x80153D78u: goto label_80153D78;
    case 0x80153D7Cu: goto label_80153D7C;
    case 0x80153D80u: goto label_80153D80;
    case 0x80153D84u: goto label_80153D84;
    case 0x80153D88u: goto label_80153D88;
    case 0x80153D8Cu: goto label_80153D8C;
    case 0x80153D90u: goto label_80153D90;
    case 0x80153D94u: goto label_80153D94;
    case 0x80153D98u: goto label_80153D98;
    case 0x80153D9Cu: goto label_80153D9C;
    case 0x80153DA0u: goto label_80153DA0;
    case 0x80153DA4u: goto label_80153DA4;
    case 0x80153DA8u: goto label_80153DA8;
    case 0x80153DACu: goto label_80153DAC;
    case 0x80153DB0u: goto label_80153DB0;
    case 0x80153DB4u: goto label_80153DB4;
    case 0x80153DB8u: goto label_80153DB8;
    case 0x80153DBCu: goto label_80153DBC;
    case 0x80153DC0u: goto label_80153DC0;
    case 0x80153DC4u: goto label_80153DC4;
    case 0x80153DC8u: goto label_80153DC8;
    case 0x80153DCCu: goto label_80153DCC;
    case 0x80153DD0u: goto label_80153DD0;
    case 0x80153DD4u: goto label_80153DD4;
    case 0x80153DD8u: goto label_80153DD8;
    case 0x80153DDCu: goto label_80153DDC;
    case 0x80153DE0u: goto label_80153DE0;
    case 0x80153DE4u: goto label_80153DE4;
    case 0x80153DE8u: goto label_80153DE8;
    case 0x80153DECu: goto label_80153DEC;
    case 0x80153DF0u: goto label_80153DF0;
    case 0x80153DF4u: goto label_80153DF4;
    case 0x80153DF8u: goto label_80153DF8;
    case 0x80153DFCu: goto label_80153DFC;
    case 0x80153E00u: goto label_80153E00;
    case 0x80153E04u: goto label_80153E04;
    case 0x80153E08u: goto label_80153E08;
    case 0x80153E0Cu: goto label_80153E0C;
    case 0x80153E10u: goto label_80153E10;
    case 0x80153E14u: goto label_80153E14;
    case 0x80153E18u: goto label_80153E18;
    case 0x80153E1Cu: goto label_80153E1C;
    case 0x80153E20u: goto label_80153E20;
    case 0x80153E24u: goto label_80153E24;
    case 0x80153E28u: goto label_80153E28;
    case 0x80153E2Cu: goto label_80153E2C;
    case 0x80153E30u: goto label_80153E30;
    case 0x80153E34u: goto label_80153E34;
    case 0x80153E38u: goto label_80153E38;
    case 0x80153E3Cu: goto label_80153E3C;
    case 0x80153E40u: goto label_80153E40;
    case 0x80153E44u: goto label_80153E44;
    case 0x80153E48u: goto label_80153E48;
    case 0x80153E4Cu: goto label_80153E4C;
    case 0x80153E50u: goto label_80153E50;
    case 0x80153E54u: goto label_80153E54;
    case 0x80153E58u: goto label_80153E58;
    case 0x80153E5Cu: goto label_80153E5C;
    case 0x80153E60u: goto label_80153E60;
    case 0x80153E64u: goto label_80153E64;
    case 0x80153E68u: goto label_80153E68;
    case 0x80153E6Cu: goto label_80153E6C;
    case 0x80153E70u: goto label_80153E70;
    case 0x80153E74u: goto label_80153E74;
    case 0x80153E78u: goto label_80153E78;
    case 0x80153E7Cu: goto label_80153E7C;
    case 0x80153E80u: goto label_80153E80;
    case 0x80153E84u: goto label_80153E84;
    case 0x80153E88u: goto label_80153E88;
    case 0x80153E8Cu: goto label_80153E8C;
    case 0x80153E90u: goto label_80153E90;
    case 0x80153E94u: goto label_80153E94;
    case 0x80153E98u: goto label_80153E98;
    case 0x80153E9Cu: goto label_80153E9C;
    case 0x80153EA0u: goto label_80153EA0;
    case 0x80153EA4u: goto label_80153EA4;
    case 0x80153EA8u: goto label_80153EA8;
    case 0x80153EACu: goto label_80153EAC;
    case 0x80153EB0u: goto label_80153EB0;
    case 0x80153EB4u: goto label_80153EB4;
    case 0x80153EB8u: goto label_80153EB8;
    case 0x80153EBCu: goto label_80153EBC;
    case 0x80153EC0u: goto label_80153EC0;
    case 0x80153EC4u: goto label_80153EC4;
    case 0x80153EC8u: goto label_80153EC8;
    case 0x80153ECCu: goto label_80153ECC;
    case 0x80153ED0u: goto label_80153ED0;
    case 0x80153ED4u: goto label_80153ED4;
    case 0x80153ED8u: goto label_80153ED8;
    case 0x80153EDCu: goto label_80153EDC;
    case 0x80153EE0u: goto label_80153EE0;
    case 0x80153EE4u: goto label_80153EE4;
    case 0x80153EE8u: goto label_80153EE8;
    case 0x80153EECu: goto label_80153EEC;
    case 0x80153EF0u: goto label_80153EF0;
    case 0x80153EF4u: goto label_80153EF4;
    case 0x80153EF8u: goto label_80153EF8;
    case 0x80153EFCu: goto label_80153EFC;
    case 0x80153F00u: goto label_80153F00;
    case 0x80153F04u: goto label_80153F04;
    case 0x80153F08u: goto label_80153F08;
    case 0x80153F0Cu: goto label_80153F0C;
    case 0x80153F10u: goto label_80153F10;
    case 0x80153F14u: goto label_80153F14;
    case 0x80153F18u: goto label_80153F18;
    case 0x80153F1Cu: goto label_80153F1C;
    case 0x80153F20u: goto label_80153F20;
    case 0x80153F24u: goto label_80153F24;
    case 0x80153F28u: goto label_80153F28;
    case 0x80153F2Cu: goto label_80153F2C;
    case 0x80153F30u: goto label_80153F30;
    case 0x80153F34u: goto label_80153F34;
    case 0x80153F38u: goto label_80153F38;
    case 0x80153F3Cu: goto label_80153F3C;
    case 0x80153F40u: goto label_80153F40;
    case 0x80153F44u: goto label_80153F44;
    case 0x80153F48u: goto label_80153F48;
    case 0x80153F4Cu: goto label_80153F4C;
    case 0x80153F50u: goto label_80153F50;
    case 0x80153F54u: goto label_80153F54;
    case 0x80153F58u: goto label_80153F58;
    case 0x80153F5Cu: goto label_80153F5C;
    case 0x80153F60u: goto label_80153F60;
    case 0x80153F64u: goto label_80153F64;
    case 0x80153F68u: goto label_80153F68;
    case 0x80153F6Cu: goto label_80153F6C;
    case 0x80153F70u: goto label_80153F70;
    case 0x80153F74u: goto label_80153F74;
    case 0x80153F78u: goto label_80153F78;
    case 0x80153F7Cu: goto label_80153F7C;
    case 0x80153F80u: goto label_80153F80;
    case 0x80153F84u: goto label_80153F84;
    case 0x80153F88u: goto label_80153F88;
    case 0x80153F8Cu: goto label_80153F8C;
    case 0x80153F90u: goto label_80153F90;
    case 0x80153F94u: goto label_80153F94;
    case 0x80153F98u: goto label_80153F98;
    case 0x80153F9Cu: goto label_80153F9C;
    case 0x80153FA0u: goto label_80153FA0;
    case 0x80153FA4u: goto label_80153FA4;
    case 0x80153FA8u: goto label_80153FA8;
    case 0x80153FACu: goto label_80153FAC;
    case 0x80153FB0u: goto label_80153FB0;
    case 0x80153FB4u: goto label_80153FB4;
    case 0x80153FB8u: goto label_80153FB8;
    case 0x80153FBCu: goto label_80153FBC;
    case 0x80153FC0u: goto label_80153FC0;
    case 0x80153FC4u: goto label_80153FC4;
    case 0x80153FC8u: goto label_80153FC8;
    case 0x80153FCCu: goto label_80153FCC;
    case 0x80153FD0u: goto label_80153FD0;
    case 0x80153FD4u: goto label_80153FD4;
    case 0x80153FD8u: goto label_80153FD8;
    case 0x80153FDCu: goto label_80153FDC;
    case 0x80153FE0u: goto label_80153FE0;
    case 0x80153FE4u: goto label_80153FE4;
    case 0x80153FE8u: goto label_80153FE8;
    case 0x80153FECu: goto label_80153FEC;
    case 0x80153FF0u: goto label_80153FF0;
    case 0x80153FF4u: goto label_80153FF4;
    case 0x80153FF8u: goto label_80153FF8;
    case 0x80153FFCu: goto label_80153FFC;
    case 0x80154000u: goto label_80154000;
    case 0x80154004u: goto label_80154004;
    case 0x80154008u: goto label_80154008;
    case 0x8015400Cu: goto label_8015400C;
    case 0x80154010u: goto label_80154010;
    case 0x80154014u: goto label_80154014;
    case 0x80154018u: goto label_80154018;
    case 0x8015401Cu: goto label_8015401C;
    case 0x80154020u: goto label_80154020;
    case 0x80154024u: goto label_80154024;
    case 0x80154028u: goto label_80154028;
    case 0x8015402Cu: goto label_8015402C;
    case 0x80154030u: goto label_80154030;
    case 0x80154034u: goto label_80154034;
    case 0x80154038u: goto label_80154038;
    case 0x8015403Cu: goto label_8015403C;
    case 0x80154040u: goto label_80154040;
    case 0x80154044u: goto label_80154044;
    case 0x80154048u: goto label_80154048;
    case 0x8015404Cu: goto label_8015404C;
    case 0x80154050u: goto label_80154050;
    case 0x80154054u: goto label_80154054;
    case 0x80154058u: goto label_80154058;
    case 0x8015405Cu: goto label_8015405C;
    case 0x80154060u: goto label_80154060;
    case 0x80154064u: goto label_80154064;
    case 0x80154068u: goto label_80154068;
    case 0x8015406Cu: goto label_8015406C;
    case 0x80154070u: goto label_80154070;
    case 0x80154074u: goto label_80154074;
    case 0x80154078u: goto label_80154078;
    case 0x8015407Cu: goto label_8015407C;
    case 0x80154080u: goto label_80154080;
    case 0x80154084u: goto label_80154084;
    case 0x80154088u: goto label_80154088;
    case 0x8015408Cu: goto label_8015408C;
    case 0x80154090u: goto label_80154090;
    case 0x80154094u: goto label_80154094;
    case 0x80154098u: goto label_80154098;
    case 0x8015409Cu: goto label_8015409C;
    case 0x801540A0u: goto label_801540A0;
    case 0x801540A4u: goto label_801540A4;
    case 0x801540A8u: goto label_801540A8;
    case 0x801540ACu: goto label_801540AC;
    case 0x801540B0u: goto label_801540B0;
    case 0x801540B4u: goto label_801540B4;
    case 0x801540B8u: goto label_801540B8;
    case 0x801540BCu: goto label_801540BC;
    case 0x801540C0u: goto label_801540C0;
    case 0x801540C4u: goto label_801540C4;
    case 0x801540C8u: goto label_801540C8;
    case 0x801540CCu: goto label_801540CC;
    case 0x801540D0u: goto label_801540D0;
    case 0x801540D4u: goto label_801540D4;
    case 0x801540D8u: goto label_801540D8;
    case 0x801540DCu: goto label_801540DC;
    case 0x801540E0u: goto label_801540E0;
    case 0x801540E4u: goto label_801540E4;
    case 0x801540E8u: goto label_801540E8;
    case 0x801540ECu: goto label_801540EC;
    case 0x801540F0u: goto label_801540F0;
    case 0x801540F4u: goto label_801540F4;
    case 0x801540F8u: goto label_801540F8;
    case 0x801540FCu: goto label_801540FC;
    case 0x80154100u: goto label_80154100;
    case 0x80154104u: goto label_80154104;
    case 0x80154108u: goto label_80154108;
    case 0x8015410Cu: goto label_8015410C;
    case 0x80154110u: goto label_80154110;
    case 0x80154114u: goto label_80154114;
    case 0x80154118u: goto label_80154118;
    case 0x8015411Cu: goto label_8015411C;
    case 0x80154120u: goto label_80154120;
    case 0x80154124u: goto label_80154124;
    case 0x80154128u: goto label_80154128;
    case 0x8015412Cu: goto label_8015412C;
    case 0x80154130u: goto label_80154130;
    case 0x80154134u: goto label_80154134;
    case 0x80154138u: goto label_80154138;
    case 0x8015413Cu: goto label_8015413C;
    case 0x80154140u: goto label_80154140;
    case 0x80154144u: goto label_80154144;
    case 0x80154148u: goto label_80154148;
    case 0x8015414Cu: goto label_8015414C;
    case 0x80154150u: goto label_80154150;
    case 0x80154154u: goto label_80154154;
    case 0x80154158u: goto label_80154158;
    case 0x8015415Cu: goto label_8015415C;
    case 0x80154160u: goto label_80154160;
    case 0x80154164u: goto label_80154164;
    case 0x80154168u: goto label_80154168;
    case 0x8015416Cu: goto label_8015416C;
    case 0x80154170u: goto label_80154170;
    case 0x80154174u: goto label_80154174;
    case 0x80154178u: goto label_80154178;
    case 0x8015417Cu: goto label_8015417C;
    case 0x80154180u: goto label_80154180;
    case 0x80154184u: goto label_80154184;
    case 0x80154188u: goto label_80154188;
    case 0x8015418Cu: goto label_8015418C;
    case 0x80154190u: goto label_80154190;
    case 0x80154194u: goto label_80154194;
    case 0x80154198u: goto label_80154198;
    case 0x8015419Cu: goto label_8015419C;
    case 0x801541A0u: goto label_801541A0;
    case 0x801541A4u: goto label_801541A4;
    case 0x801541A8u: goto label_801541A8;
    case 0x801541ACu: goto label_801541AC;
    case 0x801541B0u: goto label_801541B0;
    case 0x801541B4u: goto label_801541B4;
    case 0x801541B8u: goto label_801541B8;
    case 0x801541BCu: goto label_801541BC;
    case 0x801541C0u: goto label_801541C0;
    case 0x801541C4u: goto label_801541C4;
    case 0x801541C8u: goto label_801541C8;
    case 0x801541CCu: goto label_801541CC;
    case 0x801541D0u: goto label_801541D0;
    case 0x801541D4u: goto label_801541D4;
    case 0x801541D8u: goto label_801541D8;
    case 0x801541DCu: goto label_801541DC;
    case 0x801541E0u: goto label_801541E0;
    case 0x801541E4u: goto label_801541E4;
    case 0x801541E8u: goto label_801541E8;
    case 0x801541ECu: goto label_801541EC;
    case 0x801541F0u: goto label_801541F0;
    case 0x801541F4u: goto label_801541F4;
    case 0x801541F8u: goto label_801541F8;
    case 0x801541FCu: goto label_801541FC;
    case 0x80154200u: goto label_80154200;
    case 0x80154204u: goto label_80154204;
    case 0x80154208u: goto label_80154208;
    case 0x8015420Cu: goto label_8015420C;
    case 0x80154210u: goto label_80154210;
    case 0x80154214u: goto label_80154214;
    case 0x80154218u: goto label_80154218;
    case 0x8015421Cu: goto label_8015421C;
    case 0x80154220u: goto label_80154220;
    case 0x80154224u: goto label_80154224;
    case 0x80154228u: goto label_80154228;
    case 0x8015422Cu: goto label_8015422C;
    case 0x80154230u: goto label_80154230;
    case 0x80154234u: goto label_80154234;
    case 0x80154238u: goto label_80154238;
    case 0x8015423Cu: goto label_8015423C;
    case 0x80154240u: goto label_80154240;
    case 0x80154244u: goto label_80154244;
    case 0x80154248u: goto label_80154248;
    case 0x8015424Cu: goto label_8015424C;
    case 0x80154250u: goto label_80154250;
    case 0x80154254u: goto label_80154254;
    case 0x80154258u: goto label_80154258;
    case 0x8015425Cu: goto label_8015425C;
    case 0x80154260u: goto label_80154260;
    case 0x80154264u: goto label_80154264;
    case 0x80154268u: goto label_80154268;
    case 0x8015426Cu: goto label_8015426C;
    case 0x80154270u: goto label_80154270;
    case 0x80154274u: goto label_80154274;
    case 0x80154278u: goto label_80154278;
    case 0x8015427Cu: goto label_8015427C;
    case 0x80154280u: goto label_80154280;
    case 0x80154284u: goto label_80154284;
    case 0x80154288u: goto label_80154288;
    case 0x8015428Cu: goto label_8015428C;
    case 0x80154290u: goto label_80154290;
    case 0x80154294u: goto label_80154294;
    case 0x80154298u: goto label_80154298;
    case 0x8015429Cu: goto label_8015429C;
    case 0x801542A0u: goto label_801542A0;
    case 0x801542A4u: goto label_801542A4;
    case 0x801542A8u: goto label_801542A8;
    case 0x801542ACu: goto label_801542AC;
    case 0x801542B0u: goto label_801542B0;
    case 0x801542B4u: goto label_801542B4;
    case 0x801542B8u: goto label_801542B8;
    case 0x801542BCu: goto label_801542BC;
    case 0x801542C0u: goto label_801542C0;
    case 0x801542C4u: goto label_801542C4;
    case 0x801542C8u: goto label_801542C8;
    case 0x801542CCu: goto label_801542CC;
    case 0x801542D0u: goto label_801542D0;
    case 0x801542D4u: goto label_801542D4;
    case 0x801542D8u: goto label_801542D8;
    case 0x801542DCu: goto label_801542DC;
    case 0x801542E0u: goto label_801542E0;
    case 0x801542E4u: goto label_801542E4;
    case 0x801542E8u: goto label_801542E8;
    case 0x801542ECu: goto label_801542EC;
    case 0x801542F0u: goto label_801542F0;
    case 0x801542F4u: goto label_801542F4;
    case 0x801542F8u: goto label_801542F8;
    case 0x801542FCu: goto label_801542FC;
    case 0x80154300u: goto label_80154300;
    case 0x80154304u: goto label_80154304;
    case 0x80154308u: goto label_80154308;
    case 0x8015430Cu: goto label_8015430C;
    case 0x80154310u: goto label_80154310;
    case 0x80154314u: goto label_80154314;
    case 0x80154318u: goto label_80154318;
    case 0x8015431Cu: goto label_8015431C;
    case 0x80154320u: goto label_80154320;
    case 0x80154324u: goto label_80154324;
    case 0x80154328u: goto label_80154328;
    case 0x8015432Cu: goto label_8015432C;
    case 0x80154330u: goto label_80154330;
    case 0x80154334u: goto label_80154334;
    case 0x80154338u: goto label_80154338;
    case 0x8015433Cu: goto label_8015433C;
    case 0x80154340u: goto label_80154340;
    case 0x80154344u: goto label_80154344;
    case 0x80154348u: goto label_80154348;
    case 0x8015434Cu: goto label_8015434C;
    case 0x80154350u: goto label_80154350;
    case 0x80154354u: goto label_80154354;
    case 0x80154358u: goto label_80154358;
    case 0x8015435Cu: goto label_8015435C;
    case 0x80154360u: goto label_80154360;
    case 0x80154364u: goto label_80154364;
    case 0x80154368u: goto label_80154368;
    case 0x8015436Cu: goto label_8015436C;
    case 0x80154370u: goto label_80154370;
    case 0x80154374u: goto label_80154374;
    case 0x80154378u: goto label_80154378;
    case 0x8015437Cu: goto label_8015437C;
    case 0x80154380u: goto label_80154380;
    case 0x80154384u: goto label_80154384;
    case 0x80154388u: goto label_80154388;
    case 0x8015438Cu: goto label_8015438C;
    case 0x80154390u: goto label_80154390;
    case 0x80154394u: goto label_80154394;
    case 0x80154398u: goto label_80154398;
    case 0x8015439Cu: goto label_8015439C;
    case 0x801543A0u: goto label_801543A0;
    case 0x801543A4u: goto label_801543A4;
    case 0x801543A8u: goto label_801543A8;
    case 0x801543ACu: goto label_801543AC;
    case 0x801543B0u: goto label_801543B0;
    case 0x801543B4u: goto label_801543B4;
    case 0x801543B8u: goto label_801543B8;
    case 0x801543BCu: goto label_801543BC;
    case 0x801543C0u: goto label_801543C0;
    case 0x801543C4u: goto label_801543C4;
    case 0x801543C8u: goto label_801543C8;
    case 0x801543CCu: goto label_801543CC;
    case 0x801543D0u: goto label_801543D0;
    case 0x801543D4u: goto label_801543D4;
    case 0x801543D8u: goto label_801543D8;
    case 0x801543DCu: goto label_801543DC;
    case 0x801543E0u: goto label_801543E0;
    case 0x801543E4u: goto label_801543E4;
    case 0x801543E8u: goto label_801543E8;
    case 0x801543ECu: goto label_801543EC;
    case 0x801543F0u: goto label_801543F0;
    case 0x801543F4u: goto label_801543F4;
    case 0x801543F8u: goto label_801543F8;
    case 0x801543FCu: goto label_801543FC;
    case 0x80154400u: goto label_80154400;
    case 0x80154404u: goto label_80154404;
    case 0x80154408u: goto label_80154408;
    case 0x8015440Cu: goto label_8015440C;
    case 0x80154410u: goto label_80154410;
    case 0x80154414u: goto label_80154414;
    case 0x80154418u: goto label_80154418;
    case 0x8015441Cu: goto label_8015441C;
    case 0x80154420u: goto label_80154420;
    case 0x80154424u: goto label_80154424;
    case 0x80154428u: goto label_80154428;
    case 0x8015442Cu: goto label_8015442C;
    case 0x80154430u: goto label_80154430;
    case 0x80154434u: goto label_80154434;
    case 0x80154438u: goto label_80154438;
    case 0x8015443Cu: goto label_8015443C;
    case 0x80154440u: goto label_80154440;
    case 0x80154444u: goto label_80154444;
    case 0x80154448u: goto label_80154448;
    case 0x8015444Cu: goto label_8015444C;
    case 0x80154450u: goto label_80154450;
    case 0x80154454u: goto label_80154454;
    case 0x80154458u: goto label_80154458;
    case 0x8015445Cu: goto label_8015445C;
    case 0x80154460u: goto label_80154460;
    case 0x80154464u: goto label_80154464;
    case 0x80154468u: goto label_80154468;
    case 0x8015446Cu: goto label_8015446C;
    case 0x80154470u: goto label_80154470;
    case 0x80154474u: goto label_80154474;
    case 0x80154478u: goto label_80154478;
    case 0x8015447Cu: goto label_8015447C;
    case 0x80154480u: goto label_80154480;
    case 0x80154484u: goto label_80154484;
    case 0x80154488u: goto label_80154488;
    case 0x8015448Cu: goto label_8015448C;
    case 0x80154490u: goto label_80154490;
    case 0x80154494u: goto label_80154494;
    case 0x80154498u: goto label_80154498;
    case 0x8015449Cu: goto label_8015449C;
    case 0x801544A0u: goto label_801544A0;
    case 0x801544A4u: goto label_801544A4;
    case 0x801544A8u: goto label_801544A8;
    case 0x801544ACu: goto label_801544AC;
    case 0x801544B0u: goto label_801544B0;
    case 0x801544B4u: goto label_801544B4;
    case 0x801544B8u: goto label_801544B8;
    case 0x801544BCu: goto label_801544BC;
    case 0x801544C0u: goto label_801544C0;
    case 0x801544C4u: goto label_801544C4;
    case 0x801544C8u: goto label_801544C8;
    case 0x801544CCu: goto label_801544CC;
    case 0x801544D0u: goto label_801544D0;
    case 0x801544D4u: goto label_801544D4;
    case 0x801544D8u: goto label_801544D8;
    case 0x801544DCu: goto label_801544DC;
    case 0x801544E0u: goto label_801544E0;
    case 0x801544E4u: goto label_801544E4;
    case 0x801544E8u: goto label_801544E8;
    case 0x801544ECu: goto label_801544EC;
    case 0x801544F0u: goto label_801544F0;
    case 0x801544F4u: goto label_801544F4;
    case 0x801544F8u: goto label_801544F8;
    case 0x801544FCu: goto label_801544FC;
    case 0x80154500u: goto label_80154500;
    case 0x80154504u: goto label_80154504;
    case 0x80154508u: goto label_80154508;
    case 0x8015450Cu: goto label_8015450C;
    case 0x80154510u: goto label_80154510;
    case 0x80154514u: goto label_80154514;
    case 0x80154518u: goto label_80154518;
    case 0x8015451Cu: goto label_8015451C;
    case 0x80154520u: goto label_80154520;
    case 0x80154524u: goto label_80154524;
    case 0x80154528u: goto label_80154528;
    case 0x8015452Cu: goto label_8015452C;
    case 0x80154530u: goto label_80154530;
    case 0x80154534u: goto label_80154534;
    case 0x80154538u: goto label_80154538;
    case 0x8015453Cu: goto label_8015453C;
    case 0x80154540u: goto label_80154540;
    case 0x80154544u: goto label_80154544;
    case 0x80154548u: goto label_80154548;
    case 0x8015454Cu: goto label_8015454C;
    case 0x80154550u: goto label_80154550;
    case 0x80154554u: goto label_80154554;
    case 0x80154558u: goto label_80154558;
    case 0x8015455Cu: goto label_8015455C;
    case 0x80154560u: goto label_80154560;
    case 0x80154564u: goto label_80154564;
    case 0x80154568u: goto label_80154568;
    case 0x8015456Cu: goto label_8015456C;
    case 0x80154570u: goto label_80154570;
    case 0x80154574u: goto label_80154574;
    case 0x80154578u: goto label_80154578;
    case 0x8015457Cu: goto label_8015457C;
    case 0x80154580u: goto label_80154580;
    case 0x80154584u: goto label_80154584;
    case 0x80154588u: goto label_80154588;
    case 0x8015458Cu: goto label_8015458C;
    case 0x80154590u: goto label_80154590;
    case 0x80154594u: goto label_80154594;
    case 0x80154598u: goto label_80154598;
    case 0x8015459Cu: goto label_8015459C;
    case 0x801545A0u: goto label_801545A0;
    case 0x801545A4u: goto label_801545A4;
    case 0x801545A8u: goto label_801545A8;
    case 0x801545ACu: goto label_801545AC;
    case 0x801545B0u: goto label_801545B0;
    case 0x801545B4u: goto label_801545B4;
    case 0x801545B8u: goto label_801545B8;
    case 0x801545BCu: goto label_801545BC;
    case 0x801545C0u: goto label_801545C0;
    case 0x801545C4u: goto label_801545C4;
    case 0x801545C8u: goto label_801545C8;
    case 0x801545CCu: goto label_801545CC;
    case 0x801545D0u: goto label_801545D0;
    case 0x801545D4u: goto label_801545D4;
    case 0x801545D8u: goto label_801545D8;
    case 0x801545DCu: goto label_801545DC;
    case 0x801545E0u: goto label_801545E0;
    case 0x801545E4u: goto label_801545E4;
    case 0x801545E8u: goto label_801545E8;
    case 0x801545ECu: goto label_801545EC;
    case 0x801545F0u: goto label_801545F0;
    case 0x801545F4u: goto label_801545F4;
    case 0x801545F8u: goto label_801545F8;
    case 0x801545FCu: goto label_801545FC;
    case 0x80154600u: goto label_80154600;
    case 0x80154604u: goto label_80154604;
    case 0x80154608u: goto label_80154608;
    case 0x8015460Cu: goto label_8015460C;
    case 0x80154610u: goto label_80154610;
    case 0x80154614u: goto label_80154614;
    case 0x80154618u: goto label_80154618;
    case 0x8015461Cu: goto label_8015461C;
    case 0x80154620u: goto label_80154620;
    case 0x80154624u: goto label_80154624;
    case 0x80154628u: goto label_80154628;
    case 0x8015462Cu: goto label_8015462C;
    case 0x80154630u: goto label_80154630;
    case 0x80154634u: goto label_80154634;
    case 0x80154638u: goto label_80154638;
    case 0x8015463Cu: goto label_8015463C;
    case 0x80154640u: goto label_80154640;
    case 0x80154644u: goto label_80154644;
    case 0x80154648u: goto label_80154648;
    case 0x8015464Cu: goto label_8015464C;
    case 0x80154650u: goto label_80154650;
    case 0x80154654u: goto label_80154654;
    case 0x80154658u: goto label_80154658;
    case 0x8015465Cu: goto label_8015465C;
    case 0x80154660u: goto label_80154660;
    case 0x80154664u: goto label_80154664;
    case 0x80154668u: goto label_80154668;
    case 0x8015466Cu: goto label_8015466C;
    case 0x80154670u: goto label_80154670;
    case 0x80154674u: goto label_80154674;
    case 0x80154678u: goto label_80154678;
    case 0x8015467Cu: goto label_8015467C;
    case 0x80154680u: goto label_80154680;
    case 0x80154684u: goto label_80154684;
    case 0x80154688u: goto label_80154688;
    case 0x8015468Cu: goto label_8015468C;
    case 0x80154690u: goto label_80154690;
    case 0x80154694u: goto label_80154694;
    case 0x80154698u: goto label_80154698;
    case 0x8015469Cu: goto label_8015469C;
    case 0x801546A0u: goto label_801546A0;
    case 0x801546A4u: goto label_801546A4;
    case 0x801546A8u: goto label_801546A8;
    case 0x801546ACu: goto label_801546AC;
    case 0x801546B0u: goto label_801546B0;
    case 0x801546B4u: goto label_801546B4;
    case 0x801546B8u: goto label_801546B8;
    case 0x801546BCu: goto label_801546BC;
    case 0x801546C0u: goto label_801546C0;
    case 0x801546C4u: goto label_801546C4;
    case 0x801546C8u: goto label_801546C8;
    case 0x801546CCu: goto label_801546CC;
    case 0x801546D0u: goto label_801546D0;
    case 0x801546D4u: goto label_801546D4;
    case 0x801546D8u: goto label_801546D8;
    case 0x801546DCu: goto label_801546DC;
    case 0x801546E0u: goto label_801546E0;
    case 0x801546E4u: goto label_801546E4;
    case 0x801546E8u: goto label_801546E8;
    case 0x801546ECu: goto label_801546EC;
    case 0x801546F0u: goto label_801546F0;
    case 0x801546F4u: goto label_801546F4;
    case 0x801546F8u: goto label_801546F8;
    case 0x801546FCu: goto label_801546FC;
    case 0x80154700u: goto label_80154700;
    case 0x80154704u: goto label_80154704;
    case 0x80154708u: goto label_80154708;
    case 0x8015470Cu: goto label_8015470C;
    case 0x80154710u: goto label_80154710;
    case 0x80154714u: goto label_80154714;
    case 0x80154718u: goto label_80154718;
    case 0x8015471Cu: goto label_8015471C;
    case 0x80154720u: goto label_80154720;
    case 0x80154724u: goto label_80154724;
    case 0x80154728u: goto label_80154728;
    case 0x8015472Cu: goto label_8015472C;
    case 0x80154730u: goto label_80154730;
    case 0x80154734u: goto label_80154734;
    case 0x80154738u: goto label_80154738;
    case 0x8015473Cu: goto label_8015473C;
    case 0x80154740u: goto label_80154740;
    case 0x80154744u: goto label_80154744;
    case 0x80154748u: goto label_80154748;
    case 0x8015474Cu: goto label_8015474C;
    case 0x80154750u: goto label_80154750;
    case 0x80154754u: goto label_80154754;
    case 0x80154758u: goto label_80154758;
    case 0x8015475Cu: goto label_8015475C;
    case 0x80154760u: goto label_80154760;
    case 0x80154764u: goto label_80154764;
    case 0x80154768u: goto label_80154768;
    case 0x8015476Cu: goto label_8015476C;
    case 0x80154770u: goto label_80154770;
    case 0x80154774u: goto label_80154774;
    case 0x80154778u: goto label_80154778;
    case 0x8015477Cu: goto label_8015477C;
    case 0x80154780u: goto label_80154780;
    case 0x80154784u: goto label_80154784;
    case 0x80154788u: goto label_80154788;
    case 0x8015478Cu: goto label_8015478C;
    case 0x80154790u: goto label_80154790;
    case 0x80154794u: goto label_80154794;
    case 0x80154798u: goto label_80154798;
    case 0x8015479Cu: goto label_8015479C;
    case 0x801547A0u: goto label_801547A0;
    case 0x801547A4u: goto label_801547A4;
    case 0x801547A8u: goto label_801547A8;
    case 0x801547ACu: goto label_801547AC;
    case 0x801547B0u: goto label_801547B0;
    case 0x801547B4u: goto label_801547B4;
    case 0x801547B8u: goto label_801547B8;
    case 0x801547BCu: goto label_801547BC;
    case 0x801547C0u: goto label_801547C0;
    case 0x801547C4u: goto label_801547C4;
    case 0x801547C8u: goto label_801547C8;
    case 0x801547CCu: goto label_801547CC;
    case 0x801547D0u: goto label_801547D0;
    case 0x801547D4u: goto label_801547D4;
    case 0x801547D8u: goto label_801547D8;
    case 0x801547DCu: goto label_801547DC;
    case 0x801547E0u: goto label_801547E0;
    case 0x801547E4u: goto label_801547E4;
    case 0x801547E8u: goto label_801547E8;
    case 0x801547ECu: goto label_801547EC;
    case 0x801547F0u: goto label_801547F0;
    case 0x801547F4u: goto label_801547F4;
    case 0x801547F8u: goto label_801547F8;
    case 0x801547FCu: goto label_801547FC;
    case 0x80154800u: goto label_80154800;
    case 0x80154804u: goto label_80154804;
    case 0x80154808u: goto label_80154808;
    case 0x8015480Cu: goto label_8015480C;
    case 0x80154810u: goto label_80154810;
    case 0x80154814u: goto label_80154814;
    case 0x80154818u: goto label_80154818;
    case 0x8015481Cu: goto label_8015481C;
    case 0x80154820u: goto label_80154820;
    case 0x80154824u: goto label_80154824;
    case 0x80154828u: goto label_80154828;
    case 0x8015482Cu: goto label_8015482C;
    case 0x80154830u: goto label_80154830;
    case 0x80154834u: goto label_80154834;
    case 0x80154838u: goto label_80154838;
    case 0x8015483Cu: goto label_8015483C;
    case 0x80154840u: goto label_80154840;
    case 0x80154844u: goto label_80154844;
    case 0x80154848u: goto label_80154848;
    case 0x8015484Cu: goto label_8015484C;
    case 0x80154850u: goto label_80154850;
    case 0x80154854u: goto label_80154854;
    case 0x80154858u: goto label_80154858;
    case 0x8015485Cu: goto label_8015485C;
    case 0x80154860u: goto label_80154860;
    case 0x80154864u: goto label_80154864;
    case 0x80154868u: goto label_80154868;
    case 0x8015486Cu: goto label_8015486C;
    case 0x80154870u: goto label_80154870;
    case 0x80154874u: goto label_80154874;
    case 0x80154878u: goto label_80154878;
    case 0x8015487Cu: goto label_8015487C;
    case 0x80154880u: goto label_80154880;
    case 0x80154884u: goto label_80154884;
    case 0x80154888u: goto label_80154888;
    case 0x8015488Cu: goto label_8015488C;
    case 0x80154890u: goto label_80154890;
    case 0x80154894u: goto label_80154894;
    case 0x80154898u: goto label_80154898;
    case 0x8015489Cu: goto label_8015489C;
    case 0x801548A0u: goto label_801548A0;
    case 0x801548A4u: goto label_801548A4;
    case 0x801548A8u: goto label_801548A8;
    case 0x801548ACu: goto label_801548AC;
    case 0x801548B0u: goto label_801548B0;
    case 0x801548B4u: goto label_801548B4;
    case 0x801548B8u: goto label_801548B8;
    case 0x801548BCu: goto label_801548BC;
    case 0x801548C0u: goto label_801548C0;
    case 0x801548C4u: goto label_801548C4;
    case 0x801548C8u: goto label_801548C8;
    case 0x801548CCu: goto label_801548CC;
    case 0x801548D0u: goto label_801548D0;
    case 0x801548D4u: goto label_801548D4;
    case 0x801548D8u: goto label_801548D8;
    case 0x801548DCu: goto label_801548DC;
    case 0x801548E0u: goto label_801548E0;
    case 0x801548E4u: goto label_801548E4;
    case 0x801548E8u: goto label_801548E8;
    case 0x801548ECu: goto label_801548EC;
    case 0x801548F0u: goto label_801548F0;
    case 0x801548F4u: goto label_801548F4;
    case 0x801548F8u: goto label_801548F8;
    case 0x801548FCu: goto label_801548FC;
    case 0x80154900u: goto label_80154900;
    case 0x80154904u: goto label_80154904;
    case 0x80154908u: goto label_80154908;
    case 0x8015490Cu: goto label_8015490C;
    case 0x80154910u: goto label_80154910;
    case 0x80154914u: goto label_80154914;
    case 0x80154918u: goto label_80154918;
    case 0x8015491Cu: goto label_8015491C;
    case 0x80154920u: goto label_80154920;
    case 0x80154924u: goto label_80154924;
    case 0x80154928u: goto label_80154928;
    case 0x8015492Cu: goto label_8015492C;
    case 0x80154930u: goto label_80154930;
    case 0x80154934u: goto label_80154934;
    case 0x80154938u: goto label_80154938;
    case 0x8015493Cu: goto label_8015493C;
    case 0x80154940u: goto label_80154940;
    case 0x80154944u: goto label_80154944;
    case 0x80154948u: goto label_80154948;
    case 0x8015494Cu: goto label_8015494C;
    case 0x80154950u: goto label_80154950;
    case 0x80154954u: goto label_80154954;
    case 0x80154958u: goto label_80154958;
    case 0x8015495Cu: goto label_8015495C;
    case 0x80154960u: goto label_80154960;
    case 0x80154964u: goto label_80154964;
    case 0x80154968u: goto label_80154968;
    case 0x8015496Cu: goto label_8015496C;
    case 0x80154970u: goto label_80154970;
    case 0x80154974u: goto label_80154974;
    case 0x80154978u: goto label_80154978;
    case 0x8015497Cu: goto label_8015497C;
    case 0x80154980u: goto label_80154980;
    case 0x80154984u: goto label_80154984;
    case 0x80154988u: goto label_80154988;
    case 0x8015498Cu: goto label_8015498C;
    case 0x80154990u: goto label_80154990;
    case 0x80154994u: goto label_80154994;
    case 0x80154998u: goto label_80154998;
    case 0x8015499Cu: goto label_8015499C;
    case 0x801549A0u: goto label_801549A0;
    case 0x801549A4u: goto label_801549A4;
    case 0x801549A8u: goto label_801549A8;
    case 0x801549ACu: goto label_801549AC;
    case 0x801549B0u: goto label_801549B0;
    case 0x801549B4u: goto label_801549B4;
    case 0x801549B8u: goto label_801549B8;
    case 0x801549BCu: goto label_801549BC;
    case 0x801549C0u: goto label_801549C0;
    case 0x801549C4u: goto label_801549C4;
    case 0x801549C8u: goto label_801549C8;
    case 0x801549CCu: goto label_801549CC;
    case 0x801549D0u: goto label_801549D0;
    case 0x801549D4u: goto label_801549D4;
    case 0x801549D8u: goto label_801549D8;
    case 0x801549DCu: goto label_801549DC;
    case 0x801549E0u: goto label_801549E0;
    case 0x801549E4u: goto label_801549E4;
    case 0x801549E8u: goto label_801549E8;
    case 0x801549ECu: goto label_801549EC;
    case 0x801549F0u: goto label_801549F0;
    case 0x801549F4u: goto label_801549F4;
    case 0x801549F8u: goto label_801549F8;
    case 0x801549FCu: goto label_801549FC;
    case 0x80154A00u: goto label_80154A00;
    case 0x80154A04u: goto label_80154A04;
    case 0x80154A08u: goto label_80154A08;
    case 0x80154A0Cu: goto label_80154A0C;
    case 0x80154A10u: goto label_80154A10;
    case 0x80154A14u: goto label_80154A14;
    case 0x80154A18u: goto label_80154A18;
    case 0x80154A1Cu: goto label_80154A1C;
    case 0x80154A20u: goto label_80154A20;
    case 0x80154A24u: goto label_80154A24;
    case 0x80154A28u: goto label_80154A28;
    case 0x80154A2Cu: goto label_80154A2C;
    case 0x80154A30u: goto label_80154A30;
    case 0x80154A34u: goto label_80154A34;
    case 0x80154A38u: goto label_80154A38;
    case 0x80154A3Cu: goto label_80154A3C;
    case 0x80154A40u: goto label_80154A40;
    case 0x80154A44u: goto label_80154A44;
    case 0x80154A48u: goto label_80154A48;
    case 0x80154A4Cu: goto label_80154A4C;
    case 0x80154A50u: goto label_80154A50;
    case 0x80154A54u: goto label_80154A54;
    case 0x80154A58u: goto label_80154A58;
    case 0x80154A5Cu: goto label_80154A5C;
    case 0x80154A60u: goto label_80154A60;
    case 0x80154A64u: goto label_80154A64;
    case 0x80154A68u: goto label_80154A68;
    case 0x80154A6Cu: goto label_80154A6C;
    case 0x80154A70u: goto label_80154A70;
    case 0x80154A74u: goto label_80154A74;
    case 0x80154A78u: goto label_80154A78;
    case 0x80154A7Cu: goto label_80154A7C;
    case 0x80154A80u: goto label_80154A80;
    case 0x80154A84u: goto label_80154A84;
    case 0x80154A88u: goto label_80154A88;
    case 0x80154A8Cu: goto label_80154A8C;
    case 0x80154A90u: goto label_80154A90;
    case 0x80154A94u: goto label_80154A94;
    case 0x80154A98u: goto label_80154A98;
    case 0x80154A9Cu: goto label_80154A9C;
    case 0x80154AA0u: goto label_80154AA0;
    case 0x80154AA4u: goto label_80154AA4;
    case 0x80154AA8u: goto label_80154AA8;
    case 0x80154AACu: goto label_80154AAC;
    case 0x80154AB0u: goto label_80154AB0;
    case 0x80154AB4u: goto label_80154AB4;
    case 0x80154AB8u: goto label_80154AB8;
    case 0x80154ABCu: goto label_80154ABC;
    case 0x80154AC0u: goto label_80154AC0;
    case 0x80154AC4u: goto label_80154AC4;
    case 0x80154AC8u: goto label_80154AC8;
    case 0x80154ACCu: goto label_80154ACC;
    case 0x80154AD0u: goto label_80154AD0;
    case 0x80154AD4u: goto label_80154AD4;
    case 0x80154AD8u: goto label_80154AD8;
    case 0x80154ADCu: goto label_80154ADC;
    case 0x80154AE0u: goto label_80154AE0;
    case 0x80154AE4u: goto label_80154AE4;
    case 0x80154AE8u: goto label_80154AE8;
    case 0x80154AECu: goto label_80154AEC;
    case 0x80154AF0u: goto label_80154AF0;
    case 0x80154AF4u: goto label_80154AF4;
    case 0x80154AF8u: goto label_80154AF8;
    case 0x80154AFCu: goto label_80154AFC;
    case 0x80154B00u: goto label_80154B00;
    case 0x80154B04u: goto label_80154B04;
    case 0x80154B08u: goto label_80154B08;
    case 0x80154B0Cu: goto label_80154B0C;
    case 0x80154B10u: goto label_80154B10;
    case 0x80154B14u: goto label_80154B14;
    case 0x80154B18u: goto label_80154B18;
    case 0x80154B1Cu: goto label_80154B1C;
    case 0x80154B20u: goto label_80154B20;
    case 0x80154B24u: goto label_80154B24;
    case 0x80154B28u: goto label_80154B28;
    case 0x80154B2Cu: goto label_80154B2C;
    case 0x80154B30u: goto label_80154B30;
    case 0x80154B34u: goto label_80154B34;
    case 0x80154B38u: goto label_80154B38;
    case 0x80154B3Cu: goto label_80154B3C;
    case 0x80154B40u: goto label_80154B40;
    case 0x80154B44u: goto label_80154B44;
    case 0x80154B48u: goto label_80154B48;
    case 0x80154B4Cu: goto label_80154B4C;
    case 0x80154B50u: goto label_80154B50;
    case 0x80154B54u: goto label_80154B54;
    case 0x80154B58u: goto label_80154B58;
    case 0x80154B5Cu: goto label_80154B5C;
    case 0x80154B60u: goto label_80154B60;
    case 0x80154B64u: goto label_80154B64;
    case 0x80154B68u: goto label_80154B68;
    case 0x80154B6Cu: goto label_80154B6C;
    case 0x80154B70u: goto label_80154B70;
    case 0x80154B74u: goto label_80154B74;
    case 0x80154B78u: goto label_80154B78;
    case 0x80154B7Cu: goto label_80154B7C;
    case 0x80154B80u: goto label_80154B80;
    case 0x80154B84u: goto label_80154B84;
    case 0x80154B88u: goto label_80154B88;
    case 0x80154B8Cu: goto label_80154B8C;
    case 0x80154B90u: goto label_80154B90;
    case 0x80154B94u: goto label_80154B94;
    case 0x80154B98u: goto label_80154B98;
    case 0x80154B9Cu: goto label_80154B9C;
    case 0x80154BA0u: goto label_80154BA0;
    case 0x80154BA4u: goto label_80154BA4;
    case 0x80154BA8u: goto label_80154BA8;
    case 0x80154BACu: goto label_80154BAC;
    case 0x80154BB0u: goto label_80154BB0;
    case 0x80154BB4u: goto label_80154BB4;
    case 0x80154BB8u: goto label_80154BB8;
    case 0x80154BBCu: goto label_80154BBC;
    case 0x80154BC0u: goto label_80154BC0;
    case 0x80154BC4u: goto label_80154BC4;
    case 0x80154BC8u: goto label_80154BC8;
    case 0x80154BCCu: goto label_80154BCC;
    case 0x80154BD0u: goto label_80154BD0;
    case 0x80154BD4u: goto label_80154BD4;
    case 0x80154BD8u: goto label_80154BD8;
    case 0x80154BDCu: goto label_80154BDC;
    case 0x80154BE0u: goto label_80154BE0;
    case 0x80154BE4u: goto label_80154BE4;
    case 0x80154BE8u: goto label_80154BE8;
    case 0x80154BECu: goto label_80154BEC;
    case 0x80154BF0u: goto label_80154BF0;
    case 0x80154BF4u: goto label_80154BF4;
    case 0x80154BF8u: goto label_80154BF8;
    case 0x80154BFCu: goto label_80154BFC;
    case 0x80154C00u: goto label_80154C00;
    case 0x80154C04u: goto label_80154C04;
    case 0x80154C08u: goto label_80154C08;
    case 0x80154C0Cu: goto label_80154C0C;
    case 0x80154C10u: goto label_80154C10;
    case 0x80154C14u: goto label_80154C14;
    case 0x80154C18u: goto label_80154C18;
    case 0x80154C1Cu: goto label_80154C1C;
    case 0x80154C20u: goto label_80154C20;
    case 0x80154C24u: goto label_80154C24;
    case 0x80154C28u: goto label_80154C28;
    case 0x80154C2Cu: goto label_80154C2C;
    case 0x80154C30u: goto label_80154C30;
    case 0x80154C34u: goto label_80154C34;
    case 0x80154C38u: goto label_80154C38;
    case 0x80154C3Cu: goto label_80154C3C;
    case 0x80154C40u: goto label_80154C40;
    case 0x80154C44u: goto label_80154C44;
    case 0x80154C48u: goto label_80154C48;
    case 0x80154C4Cu: goto label_80154C4C;
    case 0x80154C50u: goto label_80154C50;
    case 0x80154C54u: goto label_80154C54;
    case 0x80154C58u: goto label_80154C58;
    case 0x80154C5Cu: goto label_80154C5C;
    case 0x80154C60u: goto label_80154C60;
    case 0x80154C64u: goto label_80154C64;
    case 0x80154C68u: goto label_80154C68;
    case 0x80154C6Cu: goto label_80154C6C;
    case 0x80154C70u: goto label_80154C70;
    case 0x80154C74u: goto label_80154C74;
    case 0x80154C78u: goto label_80154C78;
    case 0x80154C7Cu: goto label_80154C7C;
    case 0x80154C80u: goto label_80154C80;
    case 0x80154C84u: goto label_80154C84;
    case 0x80154C88u: goto label_80154C88;
    case 0x80154C8Cu: goto label_80154C8C;
    case 0x80154C90u: goto label_80154C90;
    case 0x80154C94u: goto label_80154C94;
    case 0x80154C98u: goto label_80154C98;
    case 0x80154C9Cu: goto label_80154C9C;
    case 0x80154CA0u: goto label_80154CA0;
    case 0x80154CA4u: goto label_80154CA4;
    case 0x80154CA8u: goto label_80154CA8;
    case 0x80154CACu: goto label_80154CAC;
    case 0x80154CB0u: goto label_80154CB0;
    case 0x80154CB4u: goto label_80154CB4;
    case 0x80154CB8u: goto label_80154CB8;
    case 0x80154CBCu: goto label_80154CBC;
    case 0x80154CC0u: goto label_80154CC0;
    case 0x80154CC4u: goto label_80154CC4;
    case 0x80154CC8u: goto label_80154CC8;
    case 0x80154CCCu: goto label_80154CCC;
    case 0x80154CD0u: goto label_80154CD0;
    case 0x80154CD4u: goto label_80154CD4;
    case 0x80154CD8u: goto label_80154CD8;
    case 0x80154CDCu: goto label_80154CDC;
    case 0x80154CE0u: goto label_80154CE0;
    case 0x80154CE4u: goto label_80154CE4;
    case 0x80154CE8u: goto label_80154CE8;
    case 0x80154CECu: goto label_80154CEC;
    case 0x80154CF0u: goto label_80154CF0;
    case 0x80154CF4u: goto label_80154CF4;
    case 0x80154CF8u: goto label_80154CF8;
    case 0x80154CFCu: goto label_80154CFC;
    case 0x80154D00u: goto label_80154D00;
    case 0x80154D04u: goto label_80154D04;
    case 0x80154D08u: goto label_80154D08;
    case 0x80154D0Cu: goto label_80154D0C;
    case 0x80154D10u: goto label_80154D10;
    case 0x80154D14u: goto label_80154D14;
    case 0x80154D18u: goto label_80154D18;
    case 0x80154D1Cu: goto label_80154D1C;
    case 0x80154D20u: goto label_80154D20;
    case 0x80154D24u: goto label_80154D24;
    case 0x80154D28u: goto label_80154D28;
    case 0x80154D2Cu: goto label_80154D2C;
    case 0x80154D30u: goto label_80154D30;
    case 0x80154D34u: goto label_80154D34;
    case 0x80154D38u: goto label_80154D38;
    case 0x80154D3Cu: goto label_80154D3C;
    case 0x80154D40u: goto label_80154D40;
    case 0x80154D44u: goto label_80154D44;
    case 0x80154D48u: goto label_80154D48;
    case 0x80154D4Cu: goto label_80154D4C;
    case 0x80154D50u: goto label_80154D50;
    case 0x80154D54u: goto label_80154D54;
    case 0x80154D58u: goto label_80154D58;
    case 0x80154D5Cu: goto label_80154D5C;
    case 0x80154D60u: goto label_80154D60;
    case 0x80154D64u: goto label_80154D64;
    case 0x80154D68u: goto label_80154D68;
    case 0x80154D6Cu: goto label_80154D6C;
    case 0x80154D70u: goto label_80154D70;
    case 0x80154D74u: goto label_80154D74;
    case 0x80154D78u: goto label_80154D78;
    case 0x80154D7Cu: goto label_80154D7C;
    case 0x80154D80u: goto label_80154D80;
    case 0x80154D84u: goto label_80154D84;
    case 0x80154D88u: goto label_80154D88;
    case 0x80154D8Cu: goto label_80154D8C;
    case 0x80154D90u: goto label_80154D90;
    case 0x80154D94u: goto label_80154D94;
    case 0x80154D98u: goto label_80154D98;
    case 0x80154D9Cu: goto label_80154D9C;
    case 0x80154DA0u: goto label_80154DA0;
    case 0x80154DA4u: goto label_80154DA4;
    case 0x80154DA8u: goto label_80154DA8;
    case 0x80154DACu: goto label_80154DAC;
    case 0x80154DB0u: goto label_80154DB0;
    case 0x80154DB4u: goto label_80154DB4;
    case 0x80154DB8u: goto label_80154DB8;
    case 0x80154DBCu: goto label_80154DBC;
    case 0x80154DC0u: goto label_80154DC0;
    case 0x80154DC4u: goto label_80154DC4;
    case 0x80154DC8u: goto label_80154DC8;
    case 0x80154DCCu: goto label_80154DCC;
    case 0x80154DD0u: goto label_80154DD0;
    case 0x80154DD4u: goto label_80154DD4;
    case 0x80154DD8u: goto label_80154DD8;
    case 0x80154DDCu: goto label_80154DDC;
    case 0x80154DE0u: goto label_80154DE0;
    case 0x80154DE4u: goto label_80154DE4;
    case 0x80154DE8u: goto label_80154DE8;
    case 0x80154DECu: goto label_80154DEC;
    case 0x80154DF0u: goto label_80154DF0;
    case 0x80154DF4u: goto label_80154DF4;
    case 0x80154DF8u: goto label_80154DF8;
    case 0x80154DFCu: goto label_80154DFC;
    case 0x80154E00u: goto label_80154E00;
    case 0x80154E04u: goto label_80154E04;
    case 0x80154E08u: goto label_80154E08;
    case 0x80154E0Cu: goto label_80154E0C;
    case 0x80154E10u: goto label_80154E10;
    case 0x80154E14u: goto label_80154E14;
    case 0x80154E18u: goto label_80154E18;
    case 0x80154E1Cu: goto label_80154E1C;
    case 0x80154E20u: goto label_80154E20;
    case 0x80154E24u: goto label_80154E24;
    case 0x80154E28u: goto label_80154E28;
    case 0x80154E2Cu: goto label_80154E2C;
    case 0x80154E30u: goto label_80154E30;
    case 0x80154E34u: goto label_80154E34;
    case 0x80154E38u: goto label_80154E38;
    case 0x80154E3Cu: goto label_80154E3C;
    case 0x80154E40u: goto label_80154E40;
    case 0x80154E44u: goto label_80154E44;
    case 0x80154E48u: goto label_80154E48;
    case 0x80154E4Cu: goto label_80154E4C;
    case 0x80154E50u: goto label_80154E50;
    case 0x80154E54u: goto label_80154E54;
    case 0x80154E58u: goto label_80154E58;
    case 0x80154E5Cu: goto label_80154E5C;
    case 0x80154E60u: goto label_80154E60;
    case 0x80154E64u: goto label_80154E64;
    case 0x80154E68u: goto label_80154E68;
    case 0x80154E6Cu: goto label_80154E6C;
    case 0x80154E70u: goto label_80154E70;
    case 0x80154E74u: goto label_80154E74;
    case 0x80154E78u: goto label_80154E78;
    case 0x80154E7Cu: goto label_80154E7C;
    case 0x80154E80u: goto label_80154E80;
    case 0x80154E84u: goto label_80154E84;
    case 0x80154E88u: goto label_80154E88;
    case 0x80154E8Cu: goto label_80154E8C;
    case 0x80154E90u: goto label_80154E90;
    case 0x80154E94u: goto label_80154E94;
    case 0x80154E98u: goto label_80154E98;
    case 0x80154E9Cu: goto label_80154E9C;
    case 0x80154EA0u: goto label_80154EA0;
    case 0x80154EA4u: goto label_80154EA4;
    case 0x80154EA8u: goto label_80154EA8;
    case 0x80154EACu: goto label_80154EAC;
    case 0x80154EB0u: goto label_80154EB0;
    case 0x80154EB4u: goto label_80154EB4;
    case 0x80154EB8u: goto label_80154EB8;
    case 0x80154EBCu: goto label_80154EBC;
    case 0x80154EC0u: goto label_80154EC0;
    case 0x80154EC4u: goto label_80154EC4;
    case 0x80154EC8u: goto label_80154EC8;
    case 0x80154ECCu: goto label_80154ECC;
    case 0x80154ED0u: goto label_80154ED0;
    case 0x80154ED4u: goto label_80154ED4;
    case 0x80154ED8u: goto label_80154ED8;
    case 0x80154EDCu: goto label_80154EDC;
    case 0x80154EE0u: goto label_80154EE0;
    case 0x80154EE4u: goto label_80154EE4;
    case 0x80154EE8u: goto label_80154EE8;
    case 0x80154EECu: goto label_80154EEC;
    case 0x80154EF0u: goto label_80154EF0;
    case 0x80154EF4u: goto label_80154EF4;
    case 0x80154EF8u: goto label_80154EF8;
    case 0x80154EFCu: goto label_80154EFC;
    case 0x80154F00u: goto label_80154F00;
    case 0x80154F04u: goto label_80154F04;
    case 0x80154F08u: goto label_80154F08;
    case 0x80154F0Cu: goto label_80154F0C;
    case 0x80154F10u: goto label_80154F10;
    case 0x80154F14u: goto label_80154F14;
    case 0x80154F18u: goto label_80154F18;
    case 0x80154F1Cu: goto label_80154F1C;
    case 0x80154F20u: goto label_80154F20;
    case 0x80154F24u: goto label_80154F24;
    case 0x80154F28u: goto label_80154F28;
    case 0x80154F2Cu: goto label_80154F2C;
    case 0x80154F30u: goto label_80154F30;
    case 0x80154F34u: goto label_80154F34;
    case 0x80154F38u: goto label_80154F38;
    case 0x80154F3Cu: goto label_80154F3C;
    case 0x80154F40u: goto label_80154F40;
    case 0x80154F44u: goto label_80154F44;
    case 0x80154F48u: goto label_80154F48;
    case 0x80154F4Cu: goto label_80154F4C;
    case 0x80154F50u: goto label_80154F50;
    case 0x80154F54u: goto label_80154F54;
    case 0x80154F58u: goto label_80154F58;
    case 0x80154F5Cu: goto label_80154F5C;
    case 0x80154F60u: goto label_80154F60;
    case 0x80154F64u: goto label_80154F64;
    case 0x80154F68u: goto label_80154F68;
    case 0x80154F6Cu: goto label_80154F6C;
    case 0x80154F70u: goto label_80154F70;
    case 0x80154F74u: goto label_80154F74;
    case 0x80154F78u: goto label_80154F78;
    case 0x80154F7Cu: goto label_80154F7C;
    case 0x80154F80u: goto label_80154F80;
    case 0x80154F84u: goto label_80154F84;
    case 0x80154F88u: goto label_80154F88;
    case 0x80154F8Cu: goto label_80154F8C;
    case 0x80154F90u: goto label_80154F90;
    case 0x80154F94u: goto label_80154F94;
    case 0x80154F98u: goto label_80154F98;
    case 0x80154F9Cu: goto label_80154F9C;
    case 0x80154FA0u: goto label_80154FA0;
    case 0x80154FA4u: goto label_80154FA4;
    case 0x80154FA8u: goto label_80154FA8;
    case 0x80154FACu: goto label_80154FAC;
    case 0x80154FB0u: goto label_80154FB0;
    case 0x80154FB4u: goto label_80154FB4;
    case 0x80154FB8u: goto label_80154FB8;
    case 0x80154FBCu: goto label_80154FBC;
    case 0x80154FC0u: goto label_80154FC0;
    case 0x80154FC4u: goto label_80154FC4;
    case 0x80154FC8u: goto label_80154FC8;
    case 0x80154FCCu: goto label_80154FCC;
    case 0x80154FD0u: goto label_80154FD0;
    case 0x80154FD4u: goto label_80154FD4;
    case 0x80154FD8u: goto label_80154FD8;
    case 0x80154FDCu: goto label_80154FDC;
    case 0x80154FE0u: goto label_80154FE0;
    case 0x80154FE4u: goto label_80154FE4;
    case 0x80154FE8u: goto label_80154FE8;
    case 0x80154FECu: goto label_80154FEC;
    case 0x80154FF0u: goto label_80154FF0;
    case 0x80154FF4u: goto label_80154FF4;
    case 0x80154FF8u: goto label_80154FF8;
    case 0x80154FFCu: goto label_80154FFC;
    case 0x80155000u: goto label_80155000;
    case 0x80155004u: goto label_80155004;
    case 0x80155008u: goto label_80155008;
    case 0x8015500Cu: goto label_8015500C;
    case 0x80155010u: goto label_80155010;
    case 0x80155014u: goto label_80155014;
    case 0x80155018u: goto label_80155018;
    case 0x8015501Cu: goto label_8015501C;
    case 0x80155020u: goto label_80155020;
    case 0x80155024u: goto label_80155024;
    case 0x80155028u: goto label_80155028;
    case 0x8015502Cu: goto label_8015502C;
    case 0x80155030u: goto label_80155030;
    case 0x80155034u: goto label_80155034;
    case 0x80155038u: goto label_80155038;
    case 0x8015503Cu: goto label_8015503C;
    case 0x80155040u: goto label_80155040;
    case 0x80155044u: goto label_80155044;
    case 0x80155048u: goto label_80155048;
    case 0x8015504Cu: goto label_8015504C;
    case 0x80155050u: goto label_80155050;
    case 0x80155054u: goto label_80155054;
    case 0x80155058u: goto label_80155058;
    case 0x8015505Cu: goto label_8015505C;
    case 0x80155060u: goto label_80155060;
    case 0x80155064u: goto label_80155064;
    case 0x80155068u: goto label_80155068;
    case 0x8015506Cu: goto label_8015506C;
    case 0x80155070u: goto label_80155070;
    case 0x80155074u: goto label_80155074;
    case 0x80155078u: goto label_80155078;
    case 0x8015507Cu: goto label_8015507C;
    case 0x80155080u: goto label_80155080;
    case 0x80155084u: goto label_80155084;
    case 0x80155088u: goto label_80155088;
    case 0x8015508Cu: goto label_8015508C;
    case 0x80155090u: goto label_80155090;
    case 0x80155094u: goto label_80155094;
    case 0x80155098u: goto label_80155098;
    case 0x8015509Cu: goto label_8015509C;
    case 0x801550A0u: goto label_801550A0;
    case 0x801550A4u: goto label_801550A4;
    case 0x801550A8u: goto label_801550A8;
    case 0x801550ACu: goto label_801550AC;
    case 0x801550B0u: goto label_801550B0;
    case 0x801550B4u: goto label_801550B4;
    case 0x801550B8u: goto label_801550B8;
    case 0x801550BCu: goto label_801550BC;
    case 0x801550C0u: goto label_801550C0;
    case 0x801550C4u: goto label_801550C4;
    case 0x801550C8u: goto label_801550C8;
    case 0x801550CCu: goto label_801550CC;
    case 0x801550D0u: goto label_801550D0;
    case 0x801550D4u: goto label_801550D4;
    case 0x801550D8u: goto label_801550D8;
    case 0x801550DCu: goto label_801550DC;
    case 0x801550E0u: goto label_801550E0;
    case 0x801550E4u: goto label_801550E4;
    case 0x801550E8u: goto label_801550E8;
    case 0x801550ECu: goto label_801550EC;
    case 0x801550F0u: goto label_801550F0;
    case 0x801550F4u: goto label_801550F4;
    case 0x801550F8u: goto label_801550F8;
    case 0x801550FCu: goto label_801550FC;
    case 0x80155100u: goto label_80155100;
    case 0x80155104u: goto label_80155104;
    case 0x80155108u: goto label_80155108;
    case 0x8015510Cu: goto label_8015510C;
    case 0x80155110u: goto label_80155110;
    case 0x80155114u: goto label_80155114;
    case 0x80155118u: goto label_80155118;
    case 0x8015511Cu: goto label_8015511C;
    case 0x80155120u: goto label_80155120;
    case 0x80155124u: goto label_80155124;
    case 0x80155128u: goto label_80155128;
    case 0x8015512Cu: goto label_8015512C;
    case 0x80155130u: goto label_80155130;
    case 0x80155134u: goto label_80155134;
    case 0x80155138u: goto label_80155138;
    case 0x8015513Cu: goto label_8015513C;
    case 0x80155140u: goto label_80155140;
    case 0x80155144u: goto label_80155144;
    case 0x80155148u: goto label_80155148;
    case 0x8015514Cu: goto label_8015514C;
    case 0x80155150u: goto label_80155150;
    case 0x80155154u: goto label_80155154;
    case 0x80155158u: goto label_80155158;
    case 0x8015515Cu: goto label_8015515C;
    case 0x80155160u: goto label_80155160;
    case 0x80155164u: goto label_80155164;
    case 0x80155168u: goto label_80155168;
    case 0x8015516Cu: goto label_8015516C;
    case 0x80155170u: goto label_80155170;
    case 0x80155174u: goto label_80155174;
    case 0x80155178u: goto label_80155178;
    case 0x8015517Cu: goto label_8015517C;
    case 0x80155180u: goto label_80155180;
    case 0x80155184u: goto label_80155184;
    case 0x80155188u: goto label_80155188;
    case 0x8015518Cu: goto label_8015518C;
    case 0x80155190u: goto label_80155190;
    case 0x80155194u: goto label_80155194;
    case 0x80155198u: goto label_80155198;
    case 0x8015519Cu: goto label_8015519C;
    case 0x801551A0u: goto label_801551A0;
    case 0x801551A4u: goto label_801551A4;
    case 0x801551A8u: goto label_801551A8;
    case 0x801551ACu: goto label_801551AC;
    case 0x801551B0u: goto label_801551B0;
    case 0x801551B4u: goto label_801551B4;
    case 0x801551B8u: goto label_801551B8;
    case 0x801551BCu: goto label_801551BC;
    case 0x801551C0u: goto label_801551C0;
    case 0x801551C4u: goto label_801551C4;
    case 0x801551C8u: goto label_801551C8;
    case 0x801551CCu: goto label_801551CC;
    case 0x801551D0u: goto label_801551D0;
    case 0x801551D4u: goto label_801551D4;
    case 0x801551D8u: goto label_801551D8;
    case 0x801551DCu: goto label_801551DC;
    case 0x801551E0u: goto label_801551E0;
    case 0x801551E4u: goto label_801551E4;
    case 0x801551E8u: goto label_801551E8;
    case 0x801551ECu: goto label_801551EC;
    case 0x801551F0u: goto label_801551F0;
    case 0x801551F4u: goto label_801551F4;
    case 0x801551F8u: goto label_801551F8;
    case 0x801551FCu: goto label_801551FC;
    case 0x80155200u: goto label_80155200;
    case 0x80155204u: goto label_80155204;
    case 0x80155208u: goto label_80155208;
    case 0x8015520Cu: goto label_8015520C;
    case 0x80155210u: goto label_80155210;
    case 0x80155214u: goto label_80155214;
    case 0x80155218u: goto label_80155218;
    case 0x8015521Cu: goto label_8015521C;
    case 0x80155220u: goto label_80155220;
    case 0x80155224u: goto label_80155224;
    case 0x80155228u: goto label_80155228;
    case 0x8015522Cu: goto label_8015522C;
    case 0x80155230u: goto label_80155230;
    case 0x80155234u: goto label_80155234;
    case 0x80155238u: goto label_80155238;
    case 0x8015523Cu: goto label_8015523C;
    case 0x80155240u: goto label_80155240;
    case 0x80155244u: goto label_80155244;
    case 0x80155248u: goto label_80155248;
    case 0x8015524Cu: goto label_8015524C;
    case 0x80155250u: goto label_80155250;
    case 0x80155254u: goto label_80155254;
    case 0x80155258u: goto label_80155258;
    case 0x8015525Cu: goto label_8015525C;
    case 0x80155260u: goto label_80155260;
    case 0x80155264u: goto label_80155264;
    case 0x80155268u: goto label_80155268;
    case 0x8015526Cu: goto label_8015526C;
    case 0x80155270u: goto label_80155270;
    case 0x80155274u: goto label_80155274;
    case 0x80155278u: goto label_80155278;
    case 0x8015527Cu: goto label_8015527C;
    case 0x80155280u: goto label_80155280;
    case 0x80155284u: goto label_80155284;
    case 0x80155288u: goto label_80155288;
    case 0x8015528Cu: goto label_8015528C;
    case 0x80155290u: goto label_80155290;
    case 0x80155294u: goto label_80155294;
    case 0x80155298u: goto label_80155298;
    case 0x8015529Cu: goto label_8015529C;
    case 0x801552A0u: goto label_801552A0;
    case 0x801552A4u: goto label_801552A4;
    case 0x801552A8u: goto label_801552A8;
    case 0x801552ACu: goto label_801552AC;
    case 0x801552B0u: goto label_801552B0;
    case 0x801552B4u: goto label_801552B4;
    case 0x801552B8u: goto label_801552B8;
    case 0x801552BCu: goto label_801552BC;
    case 0x801552C0u: goto label_801552C0;
    case 0x801552C4u: goto label_801552C4;
    case 0x801552C8u: goto label_801552C8;
    case 0x801552CCu: goto label_801552CC;
    case 0x801552D0u: goto label_801552D0;
    case 0x801552D4u: goto label_801552D4;
    case 0x801552D8u: goto label_801552D8;
    case 0x801552DCu: goto label_801552DC;
    case 0x801552E0u: goto label_801552E0;
    case 0x801552E4u: goto label_801552E4;
    case 0x801552E8u: goto label_801552E8;
    case 0x801552ECu: goto label_801552EC;
    case 0x801552F0u: goto label_801552F0;
    case 0x801552F4u: goto label_801552F4;
    case 0x801552F8u: goto label_801552F8;
    case 0x801552FCu: goto label_801552FC;
    case 0x80155300u: goto label_80155300;
    case 0x80155304u: goto label_80155304;
    case 0x80155308u: goto label_80155308;
    case 0x8015530Cu: goto label_8015530C;
    case 0x80155310u: goto label_80155310;
    case 0x80155314u: goto label_80155314;
    case 0x80155318u: goto label_80155318;
    case 0x8015531Cu: goto label_8015531C;
    case 0x80155320u: goto label_80155320;
    case 0x80155324u: goto label_80155324;
    case 0x80155328u: goto label_80155328;
    case 0x8015532Cu: goto label_8015532C;
    case 0x80155330u: goto label_80155330;
    case 0x80155334u: goto label_80155334;
    case 0x80155338u: goto label_80155338;
    case 0x8015533Cu: goto label_8015533C;
    case 0x80155340u: goto label_80155340;
    case 0x80155344u: goto label_80155344;
    case 0x80155348u: goto label_80155348;
    case 0x8015534Cu: goto label_8015534C;
    case 0x80155350u: goto label_80155350;
    case 0x80155354u: goto label_80155354;
    case 0x80155358u: goto label_80155358;
    case 0x8015535Cu: goto label_8015535C;
    case 0x80155360u: goto label_80155360;
    case 0x80155364u: goto label_80155364;
    case 0x80155368u: goto label_80155368;
    case 0x8015536Cu: goto label_8015536C;
    case 0x80155370u: goto label_80155370;
    case 0x80155374u: goto label_80155374;
    case 0x80155378u: goto label_80155378;
    case 0x8015537Cu: goto label_8015537C;
    case 0x80155380u: goto label_80155380;
    case 0x80155384u: goto label_80155384;
    case 0x80155388u: goto label_80155388;
    case 0x8015538Cu: goto label_8015538C;
    case 0x80155390u: goto label_80155390;
    case 0x80155394u: goto label_80155394;
    case 0x80155398u: goto label_80155398;
    case 0x8015539Cu: goto label_8015539C;
    case 0x801553A0u: goto label_801553A0;
    case 0x801553A4u: goto label_801553A4;
    case 0x801553A8u: goto label_801553A8;
    case 0x801553ACu: goto label_801553AC;
    case 0x801553B0u: goto label_801553B0;
    case 0x801553B4u: goto label_801553B4;
    case 0x801553B8u: goto label_801553B8;
    case 0x801553BCu: goto label_801553BC;
    case 0x801553C0u: goto label_801553C0;
    case 0x801553C4u: goto label_801553C4;
    case 0x801553C8u: goto label_801553C8;
    case 0x801553CCu: goto label_801553CC;
    case 0x801553D0u: goto label_801553D0;
    case 0x801553D4u: goto label_801553D4;
    case 0x801553D8u: goto label_801553D8;
    case 0x801553DCu: goto label_801553DC;
    case 0x801553E0u: goto label_801553E0;
    case 0x801553E4u: goto label_801553E4;
    case 0x801553E8u: goto label_801553E8;
    case 0x801553ECu: goto label_801553EC;
    case 0x801553F0u: goto label_801553F0;
    case 0x801553F4u: goto label_801553F4;
    case 0x801553F8u: goto label_801553F8;
    case 0x801553FCu: goto label_801553FC;
    case 0x80155400u: goto label_80155400;
    case 0x80155404u: goto label_80155404;
    case 0x80155408u: goto label_80155408;
    case 0x8015540Cu: goto label_8015540C;
    case 0x80155410u: goto label_80155410;
    case 0x80155414u: goto label_80155414;
    case 0x80155418u: goto label_80155418;
    case 0x8015541Cu: goto label_8015541C;
    case 0x80155420u: goto label_80155420;
    case 0x80155424u: goto label_80155424;
    case 0x80155428u: goto label_80155428;
    case 0x8015542Cu: goto label_8015542C;
    case 0x80155430u: goto label_80155430;
    case 0x80155434u: goto label_80155434;
    case 0x80155438u: goto label_80155438;
    case 0x8015543Cu: goto label_8015543C;
    case 0x80155440u: goto label_80155440;
    case 0x80155444u: goto label_80155444;
    case 0x80155448u: goto label_80155448;
    case 0x8015544Cu: goto label_8015544C;
    case 0x80155450u: goto label_80155450;
    case 0x80155454u: goto label_80155454;
    case 0x80155458u: goto label_80155458;
    case 0x8015545Cu: goto label_8015545C;
    case 0x80155460u: goto label_80155460;
    case 0x80155464u: goto label_80155464;
    case 0x80155468u: goto label_80155468;
    case 0x8015546Cu: goto label_8015546C;
    case 0x80155470u: goto label_80155470;
    case 0x80155474u: goto label_80155474;
    case 0x80155478u: goto label_80155478;
    case 0x8015547Cu: goto label_8015547C;
    case 0x80155480u: goto label_80155480;
    case 0x80155484u: goto label_80155484;
    case 0x80155488u: goto label_80155488;
    case 0x8015548Cu: goto label_8015548C;
    case 0x80155490u: goto label_80155490;
    case 0x80155494u: goto label_80155494;
    case 0x80155498u: goto label_80155498;
    case 0x8015549Cu: goto label_8015549C;
    case 0x801554A0u: goto label_801554A0;
    case 0x801554A4u: goto label_801554A4;
    case 0x801554A8u: goto label_801554A8;
    case 0x801554ACu: goto label_801554AC;
    case 0x801554B0u: goto label_801554B0;
    case 0x801554B4u: goto label_801554B4;
    case 0x801554B8u: goto label_801554B8;
    case 0x801554BCu: goto label_801554BC;
    case 0x801554C0u: goto label_801554C0;
    case 0x801554C4u: goto label_801554C4;
    case 0x801554C8u: goto label_801554C8;
    case 0x801554CCu: goto label_801554CC;
    case 0x801554D0u: goto label_801554D0;
    case 0x801554D4u: goto label_801554D4;
    case 0x801554D8u: goto label_801554D8;
    case 0x801554DCu: goto label_801554DC;
    case 0x801554E0u: goto label_801554E0;
    case 0x801554E4u: goto label_801554E4;
    case 0x801554E8u: goto label_801554E8;
    case 0x801554ECu: goto label_801554EC;
    case 0x801554F0u: goto label_801554F0;
    case 0x801554F4u: goto label_801554F4;
    case 0x801554F8u: goto label_801554F8;
    case 0x801554FCu: goto label_801554FC;
    case 0x80155500u: goto label_80155500;
    case 0x80155504u: goto label_80155504;
    case 0x80155508u: goto label_80155508;
    case 0x8015550Cu: goto label_8015550C;
    case 0x80155510u: goto label_80155510;
    case 0x80155514u: goto label_80155514;
    case 0x80155518u: goto label_80155518;
    case 0x8015551Cu: goto label_8015551C;
    case 0x80155520u: goto label_80155520;
    case 0x80155524u: goto label_80155524;
    case 0x80155528u: goto label_80155528;
    case 0x8015552Cu: goto label_8015552C;
    case 0x80155530u: goto label_80155530;
    case 0x80155534u: goto label_80155534;
    case 0x80155538u: goto label_80155538;
    case 0x8015553Cu: goto label_8015553C;
    case 0x80155540u: goto label_80155540;
    case 0x80155544u: goto label_80155544;
    case 0x80155548u: goto label_80155548;
    case 0x8015554Cu: goto label_8015554C;
    case 0x80155550u: goto label_80155550;
    case 0x80155554u: goto label_80155554;
    case 0x80155558u: goto label_80155558;
    case 0x8015555Cu: goto label_8015555C;
    case 0x80155560u: goto label_80155560;
    case 0x80155564u: goto label_80155564;
    case 0x80155568u: goto label_80155568;
    case 0x8015556Cu: goto label_8015556C;
    case 0x80155570u: goto label_80155570;
    case 0x80155574u: goto label_80155574;
    case 0x80155578u: goto label_80155578;
    case 0x8015557Cu: goto label_8015557C;
    case 0x80155580u: goto label_80155580;
    case 0x80155584u: goto label_80155584;
    case 0x80155588u: goto label_80155588;
    case 0x8015558Cu: goto label_8015558C;
    case 0x80155590u: goto label_80155590;
    case 0x80155594u: goto label_80155594;
    case 0x80155598u: goto label_80155598;
    case 0x8015559Cu: goto label_8015559C;
    case 0x801555A0u: goto label_801555A0;
    case 0x801555A4u: goto label_801555A4;
    case 0x801555A8u: goto label_801555A8;
    case 0x801555ACu: goto label_801555AC;
    case 0x801555B0u: goto label_801555B0;
    case 0x801555B4u: goto label_801555B4;
    case 0x801555B8u: goto label_801555B8;
    case 0x801555BCu: goto label_801555BC;
    case 0x801555C0u: goto label_801555C0;
    case 0x801555C4u: goto label_801555C4;
    case 0x801555C8u: goto label_801555C8;
    case 0x801555CCu: goto label_801555CC;
    case 0x801555D0u: goto label_801555D0;
    case 0x801555D4u: goto label_801555D4;
    case 0x801555D8u: goto label_801555D8;
    case 0x801555DCu: goto label_801555DC;
    case 0x801555E0u: goto label_801555E0;
    case 0x801555E4u: goto label_801555E4;
    case 0x801555E8u: goto label_801555E8;
    case 0x801555ECu: goto label_801555EC;
    case 0x801555F0u: goto label_801555F0;
    case 0x801555F4u: goto label_801555F4;
    case 0x801555F8u: goto label_801555F8;
    case 0x801555FCu: goto label_801555FC;
    case 0x80155600u: goto label_80155600;
    case 0x80155604u: goto label_80155604;
    case 0x80155608u: goto label_80155608;
    case 0x8015560Cu: goto label_8015560C;
    case 0x80155610u: goto label_80155610;
    case 0x80155614u: goto label_80155614;
    case 0x80155618u: goto label_80155618;
    case 0x8015561Cu: goto label_8015561C;
    case 0x80155620u: goto label_80155620;
    case 0x80155624u: goto label_80155624;
    case 0x80155628u: goto label_80155628;
    case 0x8015562Cu: goto label_8015562C;
    case 0x80155630u: goto label_80155630;
    case 0x80155634u: goto label_80155634;
    case 0x80155638u: goto label_80155638;
    case 0x8015563Cu: goto label_8015563C;
    case 0x80155640u: goto label_80155640;
    case 0x80155644u: goto label_80155644;
    case 0x80155648u: goto label_80155648;
    case 0x8015564Cu: goto label_8015564C;
    case 0x80155650u: goto label_80155650;
    case 0x80155654u: goto label_80155654;
    case 0x80155658u: goto label_80155658;
    case 0x8015565Cu: goto label_8015565C;
    case 0x80155660u: goto label_80155660;
    case 0x80155664u: goto label_80155664;
    case 0x80155668u: goto label_80155668;
    case 0x8015566Cu: goto label_8015566C;
    case 0x80155670u: goto label_80155670;
    case 0x80155674u: goto label_80155674;
    case 0x80155678u: goto label_80155678;
    case 0x8015567Cu: goto label_8015567C;
    case 0x80155680u: goto label_80155680;
    case 0x80155684u: goto label_80155684;
    case 0x80155688u: goto label_80155688;
    case 0x8015568Cu: goto label_8015568C;
    case 0x80155690u: goto label_80155690;
    case 0x80155694u: goto label_80155694;
    case 0x80155698u: goto label_80155698;
    case 0x8015569Cu: goto label_8015569C;
    case 0x801556A0u: goto label_801556A0;
    case 0x801556A4u: goto label_801556A4;
    case 0x801556A8u: goto label_801556A8;
    case 0x801556ACu: goto label_801556AC;
    case 0x801556B0u: goto label_801556B0;
    case 0x801556B4u: goto label_801556B4;
    case 0x801556B8u: goto label_801556B8;
    case 0x801556BCu: goto label_801556BC;
    case 0x801556C0u: goto label_801556C0;
    case 0x801556C4u: goto label_801556C4;
    case 0x801556C8u: goto label_801556C8;
    case 0x801556CCu: goto label_801556CC;
    case 0x801556D0u: goto label_801556D0;
    case 0x801556D4u: goto label_801556D4;
    case 0x801556D8u: goto label_801556D8;
    case 0x801556DCu: goto label_801556DC;
    case 0x801556E0u: goto label_801556E0;
    case 0x801556E4u: goto label_801556E4;
    case 0x801556E8u: goto label_801556E8;
    case 0x801556ECu: goto label_801556EC;
    case 0x801556F0u: goto label_801556F0;
    case 0x801556F4u: goto label_801556F4;
    case 0x801556F8u: goto label_801556F8;
    case 0x801556FCu: goto label_801556FC;
    case 0x80155700u: goto label_80155700;
    case 0x80155704u: goto label_80155704;
    case 0x80155708u: goto label_80155708;
    case 0x8015570Cu: goto label_8015570C;
    case 0x80155710u: goto label_80155710;
    case 0x80155714u: goto label_80155714;
    case 0x80155718u: goto label_80155718;
    case 0x8015571Cu: goto label_8015571C;
    case 0x80155720u: goto label_80155720;
    case 0x80155724u: goto label_80155724;
    case 0x80155728u: goto label_80155728;
    case 0x8015572Cu: goto label_8015572C;
    case 0x80155730u: goto label_80155730;
    case 0x80155734u: goto label_80155734;
    case 0x80155738u: goto label_80155738;
    case 0x8015573Cu: goto label_8015573C;
    case 0x80155740u: goto label_80155740;
    case 0x80155744u: goto label_80155744;
    case 0x80155748u: goto label_80155748;
    case 0x8015574Cu: goto label_8015574C;
    case 0x80155750u: goto label_80155750;
    case 0x80155754u: goto label_80155754;
    case 0x80155758u: goto label_80155758;
    case 0x8015575Cu: goto label_8015575C;
    case 0x80155760u: goto label_80155760;
    case 0x80155764u: goto label_80155764;
    case 0x80155768u: goto label_80155768;
    case 0x8015576Cu: goto label_8015576C;
    case 0x80155770u: goto label_80155770;
    case 0x80155774u: goto label_80155774;
    case 0x80155778u: goto label_80155778;
    case 0x8015577Cu: goto label_8015577C;
    case 0x80155780u: goto label_80155780;
    case 0x80155784u: goto label_80155784;
    case 0x80155788u: goto label_80155788;
    case 0x8015578Cu: goto label_8015578C;
    case 0x80155790u: goto label_80155790;
    case 0x80155794u: goto label_80155794;
    case 0x80155798u: goto label_80155798;
    case 0x8015579Cu: goto label_8015579C;
    case 0x801557A0u: goto label_801557A0;
    case 0x801557A4u: goto label_801557A4;
    case 0x801557A8u: goto label_801557A8;
    case 0x801557ACu: goto label_801557AC;
    case 0x801557B0u: goto label_801557B0;
    case 0x801557B4u: goto label_801557B4;
    case 0x801557B8u: goto label_801557B8;
    case 0x801557BCu: goto label_801557BC;
    case 0x801557C0u: goto label_801557C0;
    case 0x801557C4u: goto label_801557C4;
    case 0x801557C8u: goto label_801557C8;
    case 0x801557CCu: goto label_801557CC;
    case 0x801557D0u: goto label_801557D0;
    case 0x801557D4u: goto label_801557D4;
    case 0x801557D8u: goto label_801557D8;
    case 0x801557DCu: goto label_801557DC;
    case 0x801557E0u: goto label_801557E0;
    case 0x801557E4u: goto label_801557E4;
    case 0x801557E8u: goto label_801557E8;
    case 0x801557ECu: goto label_801557EC;
    case 0x801557F0u: goto label_801557F0;
    case 0x801557F4u: goto label_801557F4;
    case 0x801557F8u: goto label_801557F8;
    case 0x801557FCu: goto label_801557FC;
    case 0x80155800u: goto label_80155800;
    case 0x80155804u: goto label_80155804;
    case 0x80155808u: goto label_80155808;
    case 0x8015580Cu: goto label_8015580C;
    case 0x80155810u: goto label_80155810;
    case 0x80155814u: goto label_80155814;
    case 0x80155818u: goto label_80155818;
    case 0x8015581Cu: goto label_8015581C;
    case 0x80155820u: goto label_80155820;
    case 0x80155824u: goto label_80155824;
    case 0x80155828u: goto label_80155828;
    case 0x8015582Cu: goto label_8015582C;
    case 0x80155830u: goto label_80155830;
    case 0x80155834u: goto label_80155834;
    case 0x80155838u: goto label_80155838;
    case 0x8015583Cu: goto label_8015583C;
    case 0x80155840u: goto label_80155840;
    case 0x80155844u: goto label_80155844;
    case 0x80155848u: goto label_80155848;
    case 0x8015584Cu: goto label_8015584C;
    case 0x80155850u: goto label_80155850;
    case 0x80155854u: goto label_80155854;
    case 0x80155858u: goto label_80155858;
    case 0x8015585Cu: goto label_8015585C;
    case 0x80155860u: goto label_80155860;
    case 0x80155864u: goto label_80155864;
    case 0x80155868u: goto label_80155868;
    case 0x8015586Cu: goto label_8015586C;
    case 0x80155870u: goto label_80155870;
    case 0x80155874u: goto label_80155874;
    case 0x80155878u: goto label_80155878;
    case 0x8015587Cu: goto label_8015587C;
    case 0x80155880u: goto label_80155880;
    case 0x80155884u: goto label_80155884;
    case 0x80155888u: goto label_80155888;
    case 0x8015588Cu: goto label_8015588C;
    case 0x80155890u: goto label_80155890;
    case 0x80155894u: goto label_80155894;
    case 0x80155898u: goto label_80155898;
    case 0x8015589Cu: goto label_8015589C;
    case 0x801558A0u: goto label_801558A0;
    case 0x801558A4u: goto label_801558A4;
    case 0x801558A8u: goto label_801558A8;
    case 0x801558ACu: goto label_801558AC;
    case 0x801558B0u: goto label_801558B0;
    case 0x801558B4u: goto label_801558B4;
    case 0x801558B8u: goto label_801558B8;
    case 0x801558BCu: goto label_801558BC;
    case 0x801558C0u: goto label_801558C0;
    case 0x801558C4u: goto label_801558C4;
    case 0x801558C8u: goto label_801558C8;
    case 0x801558CCu: goto label_801558CC;
    case 0x801558D0u: goto label_801558D0;
    case 0x801558D4u: goto label_801558D4;
    case 0x801558D8u: goto label_801558D8;
    case 0x801558DCu: goto label_801558DC;
    case 0x801558E0u: goto label_801558E0;
    case 0x801558E4u: goto label_801558E4;
    case 0x801558E8u: goto label_801558E8;
    case 0x801558ECu: goto label_801558EC;
    case 0x801558F0u: goto label_801558F0;
    case 0x801558F4u: goto label_801558F4;
    case 0x801558F8u: goto label_801558F8;
    case 0x801558FCu: goto label_801558FC;
    case 0x80155900u: goto label_80155900;
    case 0x80155904u: goto label_80155904;
    case 0x80155908u: goto label_80155908;
    case 0x8015590Cu: goto label_8015590C;
    case 0x80155910u: goto label_80155910;
    case 0x80155914u: goto label_80155914;
    case 0x80155918u: goto label_80155918;
    case 0x8015591Cu: goto label_8015591C;
    case 0x80155920u: goto label_80155920;
    case 0x80155924u: goto label_80155924;
    case 0x80155928u: goto label_80155928;
    case 0x8015592Cu: goto label_8015592C;
    case 0x80155930u: goto label_80155930;
    case 0x80155934u: goto label_80155934;
    case 0x80155938u: goto label_80155938;
    case 0x8015593Cu: goto label_8015593C;
    case 0x80155940u: goto label_80155940;
    case 0x80155944u: goto label_80155944;
    case 0x80155948u: goto label_80155948;
    case 0x8015594Cu: goto label_8015594C;
    case 0x80155950u: goto label_80155950;
    case 0x80155954u: goto label_80155954;
    case 0x80155958u: goto label_80155958;
    case 0x8015595Cu: goto label_8015595C;
    case 0x80155960u: goto label_80155960;
    case 0x80155964u: goto label_80155964;
    case 0x80155968u: goto label_80155968;
    case 0x8015596Cu: goto label_8015596C;
    case 0x80155970u: goto label_80155970;
    case 0x80155974u: goto label_80155974;
    case 0x80155978u: goto label_80155978;
    case 0x8015597Cu: goto label_8015597C;
    case 0x80155980u: goto label_80155980;
    case 0x80155984u: goto label_80155984;
    case 0x80155988u: goto label_80155988;
    case 0x8015598Cu: goto label_8015598C;
    case 0x80155990u: goto label_80155990;
    case 0x80155994u: goto label_80155994;
    case 0x80155998u: goto label_80155998;
    case 0x8015599Cu: goto label_8015599C;
    case 0x801559A0u: goto label_801559A0;
    case 0x801559A4u: goto label_801559A4;
    case 0x801559A8u: goto label_801559A8;
    case 0x801559ACu: goto label_801559AC;
    case 0x801559B0u: goto label_801559B0;
    case 0x801559B4u: goto label_801559B4;
    case 0x801559B8u: goto label_801559B8;
    case 0x801559BCu: goto label_801559BC;
    case 0x801559C0u: goto label_801559C0;
    case 0x801559C4u: goto label_801559C4;
    case 0x801559C8u: goto label_801559C8;
    case 0x801559CCu: goto label_801559CC;
    case 0x801559D0u: goto label_801559D0;
    case 0x801559D4u: goto label_801559D4;
    case 0x801559D8u: goto label_801559D8;
    case 0x801559DCu: goto label_801559DC;
    case 0x801559E0u: goto label_801559E0;
    case 0x801559E4u: goto label_801559E4;
    case 0x801559E8u: goto label_801559E8;
    case 0x801559ECu: goto label_801559EC;
    case 0x801559F0u: goto label_801559F0;
    case 0x801559F4u: goto label_801559F4;
    case 0x801559F8u: goto label_801559F8;
    case 0x801559FCu: goto label_801559FC;
    case 0x80155A00u: goto label_80155A00;
    case 0x80155A04u: goto label_80155A04;
    case 0x80155A08u: goto label_80155A08;
    case 0x80155A0Cu: goto label_80155A0C;
    case 0x80155A10u: goto label_80155A10;
    case 0x80155A14u: goto label_80155A14;
    case 0x80155A18u: goto label_80155A18;
    case 0x80155A1Cu: goto label_80155A1C;
    case 0x80155A20u: goto label_80155A20;
    case 0x80155A24u: goto label_80155A24;
    case 0x80155A28u: goto label_80155A28;
    case 0x80155A2Cu: goto label_80155A2C;
    case 0x80155A30u: goto label_80155A30;
    case 0x80155A34u: goto label_80155A34;
    case 0x80155A38u: goto label_80155A38;
    case 0x80155A3Cu: goto label_80155A3C;
    case 0x80155A40u: goto label_80155A40;
    case 0x80155A44u: goto label_80155A44;
    case 0x80155A48u: goto label_80155A48;
    case 0x80155A4Cu: goto label_80155A4C;
    case 0x80155A50u: goto label_80155A50;
    case 0x80155A54u: goto label_80155A54;
    case 0x80155A58u: goto label_80155A58;
    case 0x80155A5Cu: goto label_80155A5C;
    case 0x80155A60u: goto label_80155A60;
    case 0x80155A64u: goto label_80155A64;
    case 0x80155A68u: goto label_80155A68;
    case 0x80155A6Cu: goto label_80155A6C;
    case 0x80155A70u: goto label_80155A70;
    case 0x80155A74u: goto label_80155A74;
    case 0x80155A78u: goto label_80155A78;
    case 0x80155A7Cu: goto label_80155A7C;
    case 0x80155A80u: goto label_80155A80;
    case 0x80155A84u: goto label_80155A84;
    case 0x80155A88u: goto label_80155A88;
    case 0x80155A8Cu: goto label_80155A8C;
    case 0x80155A90u: goto label_80155A90;
    case 0x80155A94u: goto label_80155A94;
    case 0x80155A98u: goto label_80155A98;
    case 0x80155A9Cu: goto label_80155A9C;
    case 0x80155AA0u: goto label_80155AA0;
    case 0x80155AA4u: goto label_80155AA4;
    case 0x80155AA8u: goto label_80155AA8;
    case 0x80155AACu: goto label_80155AAC;
    case 0x80155AB0u: goto label_80155AB0;
    case 0x80155AB4u: goto label_80155AB4;
    case 0x80155AB8u: goto label_80155AB8;
    case 0x80155ABCu: goto label_80155ABC;
    case 0x80155AC0u: goto label_80155AC0;
    case 0x80155AC4u: goto label_80155AC4;
    case 0x80155AC8u: goto label_80155AC8;
    case 0x80155ACCu: goto label_80155ACC;
    case 0x80155AD0u: goto label_80155AD0;
    case 0x80155AD4u: goto label_80155AD4;
    case 0x80155AD8u: goto label_80155AD8;
    case 0x80155ADCu: goto label_80155ADC;
    case 0x80155AE0u: goto label_80155AE0;
    case 0x80155AE4u: goto label_80155AE4;
    case 0x80155AE8u: goto label_80155AE8;
    case 0x80155AECu: goto label_80155AEC;
    case 0x80155AF0u: goto label_80155AF0;
    case 0x80155AF4u: goto label_80155AF4;
    case 0x80155AF8u: goto label_80155AF8;
    case 0x80155AFCu: goto label_80155AFC;
    case 0x80155B00u: goto label_80155B00;
    case 0x80155B04u: goto label_80155B04;
    case 0x80155B08u: goto label_80155B08;
    case 0x80155B0Cu: goto label_80155B0C;
    case 0x80155B10u: goto label_80155B10;
    case 0x80155B14u: goto label_80155B14;
    case 0x80155B18u: goto label_80155B18;
    case 0x80155B1Cu: goto label_80155B1C;
    case 0x80155B20u: goto label_80155B20;
    case 0x80155B24u: goto label_80155B24;
    case 0x80155B28u: goto label_80155B28;
    case 0x80155B2Cu: goto label_80155B2C;
    case 0x80155B30u: goto label_80155B30;
    case 0x80155B34u: goto label_80155B34;
    case 0x80155B38u: goto label_80155B38;
    case 0x80155B3Cu: goto label_80155B3C;
    case 0x80155B40u: goto label_80155B40;
    case 0x80155B44u: goto label_80155B44;
    case 0x80155B48u: goto label_80155B48;
    case 0x80155B4Cu: goto label_80155B4C;
    case 0x80155B50u: goto label_80155B50;
    case 0x80155B54u: goto label_80155B54;
    case 0x80155B58u: goto label_80155B58;
    case 0x80155B5Cu: goto label_80155B5C;
    case 0x80155B60u: goto label_80155B60;
    case 0x80155B64u: goto label_80155B64;
    case 0x80155B68u: goto label_80155B68;
    case 0x80155B6Cu: goto label_80155B6C;
    case 0x80155B70u: goto label_80155B70;
    case 0x80155B74u: goto label_80155B74;
    case 0x80155B78u: goto label_80155B78;
    case 0x80155B7Cu: goto label_80155B7C;
    case 0x80155B80u: goto label_80155B80;
    case 0x80155B84u: goto label_80155B84;
    case 0x80155B88u: goto label_80155B88;
    case 0x80155B8Cu: goto label_80155B8C;
    case 0x80155B90u: goto label_80155B90;
    case 0x80155B94u: goto label_80155B94;
    case 0x80155B98u: goto label_80155B98;
    case 0x80155B9Cu: goto label_80155B9C;
    case 0x80155BA0u: goto label_80155BA0;
    case 0x80155BA4u: goto label_80155BA4;
    case 0x80155BA8u: goto label_80155BA8;
    case 0x80155BACu: goto label_80155BAC;
    case 0x80155BB0u: goto label_80155BB0;
    case 0x80155BB4u: goto label_80155BB4;
    case 0x80155BB8u: goto label_80155BB8;
    case 0x80155BBCu: goto label_80155BBC;
    case 0x80155BC0u: goto label_80155BC0;
    case 0x80155BC4u: goto label_80155BC4;
    case 0x80155BC8u: goto label_80155BC8;
    case 0x80155BCCu: goto label_80155BCC;
    case 0x80155BD0u: goto label_80155BD0;
    case 0x80155BD4u: goto label_80155BD4;
    case 0x80155BD8u: goto label_80155BD8;
    case 0x80155BDCu: goto label_80155BDC;
    case 0x80155BE0u: goto label_80155BE0;
    case 0x80155BE4u: goto label_80155BE4;
    case 0x80155BE8u: goto label_80155BE8;
    case 0x80155BECu: goto label_80155BEC;
    case 0x80155BF0u: goto label_80155BF0;
    case 0x80155BF4u: goto label_80155BF4;
    case 0x80155BF8u: goto label_80155BF8;
    case 0x80155BFCu: goto label_80155BFC;
    case 0x80155C00u: goto label_80155C00;
    case 0x80155C04u: goto label_80155C04;
    case 0x80155C08u: goto label_80155C08;
    case 0x80155C0Cu: goto label_80155C0C;
    case 0x80155C10u: goto label_80155C10;
    case 0x80155C14u: goto label_80155C14;
    case 0x80155C18u: goto label_80155C18;
    case 0x80155C1Cu: goto label_80155C1C;
    case 0x80155C20u: goto label_80155C20;
    case 0x80155C24u: goto label_80155C24;
    case 0x80155C28u: goto label_80155C28;
    case 0x80155C2Cu: goto label_80155C2C;
    case 0x80155C30u: goto label_80155C30;
    case 0x80155C34u: goto label_80155C34;
    case 0x80155C38u: goto label_80155C38;
    case 0x80155C3Cu: goto label_80155C3C;
    case 0x80155C40u: goto label_80155C40;
    case 0x80155C44u: goto label_80155C44;
    case 0x80155C48u: goto label_80155C48;
    case 0x80155C4Cu: goto label_80155C4C;
    case 0x80155C50u: goto label_80155C50;
    case 0x80155C54u: goto label_80155C54;
    case 0x80155C58u: goto label_80155C58;
    case 0x80155C5Cu: goto label_80155C5C;
    case 0x80155C60u: goto label_80155C60;
    case 0x80155C64u: goto label_80155C64;
    case 0x80155C68u: goto label_80155C68;
    case 0x80155C6Cu: goto label_80155C6C;
    case 0x80155C70u: goto label_80155C70;
    case 0x80155C74u: goto label_80155C74;
    case 0x80155C78u: goto label_80155C78;
    case 0x80155C7Cu: goto label_80155C7C;
    case 0x80155C80u: goto label_80155C80;
    case 0x80155C84u: goto label_80155C84;
    case 0x80155C88u: goto label_80155C88;
    case 0x80155C8Cu: goto label_80155C8C;
    case 0x80155C90u: goto label_80155C90;
    case 0x80155C94u: goto label_80155C94;
    case 0x80155C98u: goto label_80155C98;
    case 0x80155C9Cu: goto label_80155C9C;
    case 0x80155CA0u: goto label_80155CA0;
    case 0x80155CA4u: goto label_80155CA4;
    case 0x80155CA8u: goto label_80155CA8;
    case 0x80155CACu: goto label_80155CAC;
    case 0x80155CB0u: goto label_80155CB0;
    case 0x80155CB4u: goto label_80155CB4;
    case 0x80155CB8u: goto label_80155CB8;
    case 0x80155CBCu: goto label_80155CBC;
    case 0x80155CC0u: goto label_80155CC0;
    case 0x80155CC4u: goto label_80155CC4;
    case 0x80155CC8u: goto label_80155CC8;
    case 0x80155CCCu: goto label_80155CCC;
    case 0x80155CD0u: goto label_80155CD0;
    case 0x80155CD4u: goto label_80155CD4;
    case 0x80155CD8u: goto label_80155CD8;
    case 0x80155CDCu: goto label_80155CDC;
    case 0x80155CE0u: goto label_80155CE0;
    case 0x80155CE4u: goto label_80155CE4;
    case 0x80155CE8u: goto label_80155CE8;
    case 0x80155CECu: goto label_80155CEC;
    case 0x80155CF0u: goto label_80155CF0;
    case 0x80155CF4u: goto label_80155CF4;
    case 0x80155CF8u: goto label_80155CF8;
    case 0x80155CFCu: goto label_80155CFC;
    case 0x80155D00u: goto label_80155D00;
    case 0x80155D04u: goto label_80155D04;
    case 0x80155D08u: goto label_80155D08;
    case 0x80155D0Cu: goto label_80155D0C;
    case 0x80155D10u: goto label_80155D10;
    case 0x80155D14u: goto label_80155D14;
    case 0x80155D18u: goto label_80155D18;
    case 0x80155D1Cu: goto label_80155D1C;
    case 0x80155D20u: goto label_80155D20;
    case 0x80155D24u: goto label_80155D24;
    case 0x80155D28u: goto label_80155D28;
    case 0x80155D2Cu: goto label_80155D2C;
    case 0x80155D30u: goto label_80155D30;
    case 0x80155D34u: goto label_80155D34;
    case 0x80155D38u: goto label_80155D38;
    case 0x80155D3Cu: goto label_80155D3C;
    case 0x80155D40u: goto label_80155D40;
    case 0x80155D44u: goto label_80155D44;
    case 0x80155D48u: goto label_80155D48;
    case 0x80155D4Cu: goto label_80155D4C;
    case 0x80155D50u: goto label_80155D50;
    case 0x80155D54u: goto label_80155D54;
    case 0x80155D58u: goto label_80155D58;
    case 0x80155D5Cu: goto label_80155D5C;
    case 0x80155D60u: goto label_80155D60;
    case 0x80155D64u: goto label_80155D64;
    case 0x80155D68u: goto label_80155D68;
    case 0x80155D6Cu: goto label_80155D6C;
    case 0x80155D70u: goto label_80155D70;
    case 0x80155D74u: goto label_80155D74;
    case 0x80155D78u: goto label_80155D78;
    case 0x80155D7Cu: goto label_80155D7C;
    case 0x80155D80u: goto label_80155D80;
    case 0x80155D84u: goto label_80155D84;
    case 0x80155D88u: goto label_80155D88;
    case 0x80155D8Cu: goto label_80155D8C;
    case 0x80155D90u: goto label_80155D90;
    case 0x80155D94u: goto label_80155D94;
    case 0x80155D98u: goto label_80155D98;
    case 0x80155D9Cu: goto label_80155D9C;
    case 0x80155DA0u: goto label_80155DA0;
    case 0x80155DA4u: goto label_80155DA4;
    case 0x80155DA8u: goto label_80155DA8;
    case 0x80155DACu: goto label_80155DAC;
    case 0x80155DB0u: goto label_80155DB0;
    case 0x80155DB4u: goto label_80155DB4;
    case 0x80155DB8u: goto label_80155DB8;
    case 0x80155DBCu: goto label_80155DBC;
    case 0x80155DC0u: goto label_80155DC0;
    case 0x80155DC4u: goto label_80155DC4;
    case 0x80155DC8u: goto label_80155DC8;
    case 0x80155DCCu: goto label_80155DCC;
    case 0x80155DD0u: goto label_80155DD0;
    case 0x80155DD4u: goto label_80155DD4;
    case 0x80155DD8u: goto label_80155DD8;
    case 0x80155DDCu: goto label_80155DDC;
    case 0x80155DE0u: goto label_80155DE0;
    case 0x80155DE4u: goto label_80155DE4;
    case 0x80155DE8u: goto label_80155DE8;
    case 0x80155DECu: goto label_80155DEC;
    case 0x80155DF0u: goto label_80155DF0;
    case 0x80155DF4u: goto label_80155DF4;
    case 0x80155DF8u: goto label_80155DF8;
    case 0x80155DFCu: goto label_80155DFC;
    case 0x80155E00u: goto label_80155E00;
    case 0x80155E04u: goto label_80155E04;
    case 0x80155E08u: goto label_80155E08;
    case 0x80155E0Cu: goto label_80155E0C;
    case 0x80155E10u: goto label_80155E10;
    case 0x80155E14u: goto label_80155E14;
    case 0x80155E18u: goto label_80155E18;
    case 0x80155E1Cu: goto label_80155E1C;
    case 0x80155E20u: goto label_80155E20;
    case 0x80155E24u: goto label_80155E24;
    case 0x80155E28u: goto label_80155E28;
    case 0x80155E2Cu: goto label_80155E2C;
    case 0x80155E30u: goto label_80155E30;
    case 0x80155E34u: goto label_80155E34;
    case 0x80155E38u: goto label_80155E38;
    case 0x80155E3Cu: goto label_80155E3C;
    case 0x80155E40u: goto label_80155E40;
    case 0x80155E44u: goto label_80155E44;
    case 0x80155E48u: goto label_80155E48;
    case 0x80155E4Cu: goto label_80155E4C;
    case 0x80155E50u: goto label_80155E50;
    case 0x80155E54u: goto label_80155E54;
    case 0x80155E58u: goto label_80155E58;
    case 0x80155E5Cu: goto label_80155E5C;
    case 0x80155E60u: goto label_80155E60;
    case 0x80155E64u: goto label_80155E64;
    case 0x80155E68u: goto label_80155E68;
    case 0x80155E6Cu: goto label_80155E6C;
    case 0x80155E70u: goto label_80155E70;
    case 0x80155E74u: goto label_80155E74;
    case 0x80155E78u: goto label_80155E78;
    case 0x80155E7Cu: goto label_80155E7C;
    case 0x80155E80u: goto label_80155E80;
    case 0x80155E84u: goto label_80155E84;
    case 0x80155E88u: goto label_80155E88;
    case 0x80155E8Cu: goto label_80155E8C;
    case 0x80155E90u: goto label_80155E90;
    case 0x80155E94u: goto label_80155E94;
    case 0x80155E98u: goto label_80155E98;
    case 0x80155E9Cu: goto label_80155E9C;
    case 0x80155EA0u: goto label_80155EA0;
    case 0x80155EA4u: goto label_80155EA4;
    case 0x80155EA8u: goto label_80155EA8;
    case 0x80155EACu: goto label_80155EAC;
    case 0x80155EB0u: goto label_80155EB0;
    case 0x80155EB4u: goto label_80155EB4;
    case 0x80155EB8u: goto label_80155EB8;
    case 0x80155EBCu: goto label_80155EBC;
    case 0x80155EC0u: goto label_80155EC0;
    case 0x80155EC4u: goto label_80155EC4;
    case 0x80155EC8u: goto label_80155EC8;
    case 0x80155ECCu: goto label_80155ECC;
    case 0x80155ED0u: goto label_80155ED0;
    case 0x80155ED4u: goto label_80155ED4;
    case 0x80155ED8u: goto label_80155ED8;
    case 0x80155EDCu: goto label_80155EDC;
    case 0x80155EE0u: goto label_80155EE0;
    case 0x80155EE4u: goto label_80155EE4;
    case 0x80155EE8u: goto label_80155EE8;
    case 0x80155EECu: goto label_80155EEC;
    case 0x80155EF0u: goto label_80155EF0;
    case 0x80155EF4u: goto label_80155EF4;
    case 0x80155EF8u: goto label_80155EF8;
    case 0x80155EFCu: goto label_80155EFC;
    case 0x80155F00u: goto label_80155F00;
    case 0x80155F04u: goto label_80155F04;
    case 0x80155F08u: goto label_80155F08;
    case 0x80155F0Cu: goto label_80155F0C;
    case 0x80155F10u: goto label_80155F10;
    case 0x80155F14u: goto label_80155F14;
    case 0x80155F18u: goto label_80155F18;
    case 0x80155F1Cu: goto label_80155F1C;
    case 0x80155F20u: goto label_80155F20;
    case 0x80155F24u: goto label_80155F24;
    case 0x80155F28u: goto label_80155F28;
    case 0x80155F2Cu: goto label_80155F2C;
    case 0x80155F30u: goto label_80155F30;
    case 0x80155F34u: goto label_80155F34;
    case 0x80155F38u: goto label_80155F38;
    case 0x80155F3Cu: goto label_80155F3C;
    case 0x80155F40u: goto label_80155F40;
    case 0x80155F44u: goto label_80155F44;
    case 0x80155F48u: goto label_80155F48;
    case 0x80155F4Cu: goto label_80155F4C;
    case 0x80155F50u: goto label_80155F50;
    case 0x80155F54u: goto label_80155F54;
    case 0x80155F58u: goto label_80155F58;
    case 0x80155F5Cu: goto label_80155F5C;
    case 0x80155F60u: goto label_80155F60;
    case 0x80155F64u: goto label_80155F64;
    case 0x80155F68u: goto label_80155F68;
    case 0x80155F6Cu: goto label_80155F6C;
    case 0x80155F70u: goto label_80155F70;
    case 0x80155F74u: goto label_80155F74;
    case 0x80155F78u: goto label_80155F78;
    case 0x80155F7Cu: goto label_80155F7C;
    case 0x80155F80u: goto label_80155F80;
    case 0x80155F84u: goto label_80155F84;
    case 0x80155F88u: goto label_80155F88;
    case 0x80155F8Cu: goto label_80155F8C;
    case 0x80155F90u: goto label_80155F90;
    case 0x80155F94u: goto label_80155F94;
    case 0x80155F98u: goto label_80155F98;
    case 0x80155F9Cu: goto label_80155F9C;
    case 0x80155FA0u: goto label_80155FA0;
    case 0x80155FA4u: goto label_80155FA4;
    case 0x80155FA8u: goto label_80155FA8;
    case 0x80155FACu: goto label_80155FAC;
    case 0x80155FB0u: goto label_80155FB0;
    case 0x80155FB4u: goto label_80155FB4;
    case 0x80155FB8u: goto label_80155FB8;
    case 0x80155FBCu: goto label_80155FBC;
    case 0x80155FC0u: goto label_80155FC0;
    case 0x80155FC4u: goto label_80155FC4;
    case 0x80155FC8u: goto label_80155FC8;
    case 0x80155FCCu: goto label_80155FCC;
    case 0x80155FD0u: goto label_80155FD0;
    case 0x80155FD4u: goto label_80155FD4;
    case 0x80155FD8u: goto label_80155FD8;
    case 0x80155FDCu: goto label_80155FDC;
    case 0x80155FE0u: goto label_80155FE0;
    case 0x80155FE4u: goto label_80155FE4;
    case 0x80155FE8u: goto label_80155FE8;
    case 0x80155FECu: goto label_80155FEC;
    case 0x80155FF0u: goto label_80155FF0;
    case 0x80155FF4u: goto label_80155FF4;
    case 0x80155FF8u: goto label_80155FF8;
    case 0x80155FFCu: goto label_80155FFC;
    case 0x80156000u: goto label_80156000;
    case 0x80156004u: goto label_80156004;
    case 0x80156008u: goto label_80156008;
    case 0x8015600Cu: goto label_8015600C;
    case 0x80156010u: goto label_80156010;
    case 0x80156014u: goto label_80156014;
    case 0x80156018u: goto label_80156018;
    case 0x8015601Cu: goto label_8015601C;
    case 0x80156020u: goto label_80156020;
    case 0x80156024u: goto label_80156024;
    case 0x80156028u: goto label_80156028;
    case 0x8015602Cu: goto label_8015602C;
    case 0x80156030u: goto label_80156030;
    case 0x80156034u: goto label_80156034;
    case 0x80156038u: goto label_80156038;
    case 0x8015603Cu: goto label_8015603C;
    case 0x80156040u: goto label_80156040;
    case 0x80156044u: goto label_80156044;
    case 0x80156048u: goto label_80156048;
    case 0x8015604Cu: goto label_8015604C;
    case 0x80156050u: goto label_80156050;
    case 0x80156054u: goto label_80156054;
    case 0x80156058u: goto label_80156058;
    case 0x8015605Cu: goto label_8015605C;
    case 0x80156060u: goto label_80156060;
    case 0x80156064u: goto label_80156064;
    case 0x80156068u: goto label_80156068;
    case 0x8015606Cu: goto label_8015606C;
    case 0x80156070u: goto label_80156070;
    case 0x80156074u: goto label_80156074;
    case 0x80156078u: goto label_80156078;
    case 0x8015607Cu: goto label_8015607C;
    case 0x80156080u: goto label_80156080;
    case 0x80156084u: goto label_80156084;
    case 0x80156088u: goto label_80156088;
    case 0x8015608Cu: goto label_8015608C;
    case 0x80156090u: goto label_80156090;
    case 0x80156094u: goto label_80156094;
    case 0x80156098u: goto label_80156098;
    case 0x8015609Cu: goto label_8015609C;
    case 0x801560A0u: goto label_801560A0;
    case 0x801560A4u: goto label_801560A4;
    case 0x801560A8u: goto label_801560A8;
    case 0x801560ACu: goto label_801560AC;
    case 0x801560B0u: goto label_801560B0;
    case 0x801560B4u: goto label_801560B4;
    case 0x801560B8u: goto label_801560B8;
    case 0x801560BCu: goto label_801560BC;
    case 0x801560C0u: goto label_801560C0;
    case 0x801560C4u: goto label_801560C4;
    case 0x801560C8u: goto label_801560C8;
    case 0x801560CCu: goto label_801560CC;
    case 0x801560D0u: goto label_801560D0;
    case 0x801560D4u: goto label_801560D4;
    case 0x801560D8u: goto label_801560D8;
    case 0x801560DCu: goto label_801560DC;
    case 0x801560E0u: goto label_801560E0;
    case 0x801560E4u: goto label_801560E4;
    case 0x801560E8u: goto label_801560E8;
    case 0x801560ECu: goto label_801560EC;
    case 0x801560F0u: goto label_801560F0;
    case 0x801560F4u: goto label_801560F4;
    case 0x801560F8u: goto label_801560F8;
    case 0x801560FCu: goto label_801560FC;
    case 0x80156100u: goto label_80156100;
    case 0x80156104u: goto label_80156104;
    case 0x80156108u: goto label_80156108;
    case 0x8015610Cu: goto label_8015610C;
    case 0x80156110u: goto label_80156110;
    case 0x80156114u: goto label_80156114;
    case 0x80156118u: goto label_80156118;
    case 0x8015611Cu: goto label_8015611C;
    case 0x80156120u: goto label_80156120;
    case 0x80156124u: goto label_80156124;
    case 0x80156128u: goto label_80156128;
    case 0x8015612Cu: goto label_8015612C;
    case 0x80156130u: goto label_80156130;
    case 0x80156134u: goto label_80156134;
    case 0x80156138u: goto label_80156138;
    case 0x8015613Cu: goto label_8015613C;
    case 0x80156140u: goto label_80156140;
    case 0x80156144u: goto label_80156144;
    case 0x80156148u: goto label_80156148;
    case 0x8015614Cu: goto label_8015614C;
    case 0x80156150u: goto label_80156150;
    case 0x80156154u: goto label_80156154;
    case 0x80156158u: goto label_80156158;
    case 0x8015615Cu: goto label_8015615C;
    case 0x80156160u: goto label_80156160;
    case 0x80156164u: goto label_80156164;
    case 0x80156168u: goto label_80156168;
    case 0x8015616Cu: goto label_8015616C;
    case 0x80156170u: goto label_80156170;
    case 0x80156174u: goto label_80156174;
    case 0x80156178u: goto label_80156178;
    case 0x8015617Cu: goto label_8015617C;
    case 0x80156180u: goto label_80156180;
    case 0x80156184u: goto label_80156184;
    case 0x80156188u: goto label_80156188;
    case 0x8015618Cu: goto label_8015618C;
    case 0x80156190u: goto label_80156190;
    case 0x80156194u: goto label_80156194;
    case 0x80156198u: goto label_80156198;
    case 0x8015619Cu: goto label_8015619C;
    case 0x801561A0u: goto label_801561A0;
    case 0x801561A4u: goto label_801561A4;
    case 0x801561A8u: goto label_801561A8;
    case 0x801561ACu: goto label_801561AC;
    case 0x801561B0u: goto label_801561B0;
    case 0x801561B4u: goto label_801561B4;
    case 0x801561B8u: goto label_801561B8;
    case 0x801561BCu: goto label_801561BC;
    case 0x801561C0u: goto label_801561C0;
    case 0x801561C4u: goto label_801561C4;
    case 0x801561C8u: goto label_801561C8;
    case 0x801561CCu: goto label_801561CC;
    case 0x801561D0u: goto label_801561D0;
    case 0x801561D4u: goto label_801561D4;
    case 0x801561D8u: goto label_801561D8;
    case 0x801561DCu: goto label_801561DC;
    case 0x801561E0u: goto label_801561E0;
    case 0x801561E4u: goto label_801561E4;
    case 0x801561E8u: goto label_801561E8;
    case 0x801561ECu: goto label_801561EC;
    case 0x801561F0u: goto label_801561F0;
    case 0x801561F4u: goto label_801561F4;
    case 0x801561F8u: goto label_801561F8;
    case 0x801561FCu: goto label_801561FC;
    case 0x80156200u: goto label_80156200;
    case 0x80156204u: goto label_80156204;
    case 0x80156208u: goto label_80156208;
    case 0x8015620Cu: goto label_8015620C;
    case 0x80156210u: goto label_80156210;
    case 0x80156214u: goto label_80156214;
    case 0x80156218u: goto label_80156218;
    case 0x8015621Cu: goto label_8015621C;
    case 0x80156220u: goto label_80156220;
    case 0x80156224u: goto label_80156224;
    case 0x80156228u: goto label_80156228;
    case 0x8015622Cu: goto label_8015622C;
    case 0x80156230u: goto label_80156230;
    case 0x80156234u: goto label_80156234;
    case 0x80156238u: goto label_80156238;
    case 0x8015623Cu: goto label_8015623C;
    case 0x80156240u: goto label_80156240;
    case 0x80156244u: goto label_80156244;
    case 0x80156248u: goto label_80156248;
    case 0x8015624Cu: goto label_8015624C;
    case 0x80156250u: goto label_80156250;
    case 0x80156254u: goto label_80156254;
    case 0x80156258u: goto label_80156258;
    case 0x8015625Cu: goto label_8015625C;
    case 0x80156260u: goto label_80156260;
    case 0x80156264u: goto label_80156264;
    case 0x80156268u: goto label_80156268;
    case 0x8015626Cu: goto label_8015626C;
    case 0x80156270u: goto label_80156270;
    case 0x80156274u: goto label_80156274;
    case 0x80156278u: goto label_80156278;
    case 0x8015627Cu: goto label_8015627C;
    case 0x80156280u: goto label_80156280;
    case 0x80156284u: goto label_80156284;
    case 0x80156288u: goto label_80156288;
    case 0x8015628Cu: goto label_8015628C;
    case 0x80156290u: goto label_80156290;
    case 0x80156294u: goto label_80156294;
    case 0x80156298u: goto label_80156298;
    case 0x8015629Cu: goto label_8015629C;
    case 0x801562A0u: goto label_801562A0;
    case 0x801562A4u: goto label_801562A4;
    case 0x801562A8u: goto label_801562A8;
    case 0x801562ACu: goto label_801562AC;
    case 0x801562B0u: goto label_801562B0;
    case 0x801562B4u: goto label_801562B4;
    case 0x801562B8u: goto label_801562B8;
    case 0x801562BCu: goto label_801562BC;
    case 0x801562C0u: goto label_801562C0;
    case 0x801562C4u: goto label_801562C4;
    case 0x801562C8u: goto label_801562C8;
    case 0x801562CCu: goto label_801562CC;
    case 0x801562D0u: goto label_801562D0;
    case 0x801562D4u: goto label_801562D4;
    case 0x801562D8u: goto label_801562D8;
    case 0x801562DCu: goto label_801562DC;
    case 0x801562E0u: goto label_801562E0;
    case 0x801562E4u: goto label_801562E4;
    case 0x801562E8u: goto label_801562E8;
    case 0x801562ECu: goto label_801562EC;
    case 0x801562F0u: goto label_801562F0;
    case 0x801562F4u: goto label_801562F4;
    case 0x801562F8u: goto label_801562F8;
    case 0x801562FCu: goto label_801562FC;
    case 0x80156300u: goto label_80156300;
    case 0x80156304u: goto label_80156304;
    case 0x80156308u: goto label_80156308;
    case 0x8015630Cu: goto label_8015630C;
    case 0x80156310u: goto label_80156310;
    case 0x80156314u: goto label_80156314;
    case 0x80156318u: goto label_80156318;
    case 0x8015631Cu: goto label_8015631C;
    case 0x80156320u: goto label_80156320;
    case 0x80156324u: goto label_80156324;
    case 0x80156328u: goto label_80156328;
    case 0x8015632Cu: goto label_8015632C;
    case 0x80156330u: goto label_80156330;
    case 0x80156334u: goto label_80156334;
    case 0x80156338u: goto label_80156338;
    case 0x8015633Cu: goto label_8015633C;
    case 0x80156340u: goto label_80156340;
    case 0x80156344u: goto label_80156344;
    case 0x80156348u: goto label_80156348;
    case 0x8015634Cu: goto label_8015634C;
    case 0x80156350u: goto label_80156350;
    case 0x80156354u: goto label_80156354;
    case 0x80156358u: goto label_80156358;
    case 0x8015635Cu: goto label_8015635C;
    case 0x80156360u: goto label_80156360;
    case 0x80156364u: goto label_80156364;
    case 0x80156368u: goto label_80156368;
    case 0x8015636Cu: goto label_8015636C;
    case 0x80156370u: goto label_80156370;
    case 0x80156374u: goto label_80156374;
    case 0x80156378u: goto label_80156378;
    case 0x8015637Cu: goto label_8015637C;
    case 0x80156380u: goto label_80156380;
    case 0x80156384u: goto label_80156384;
    case 0x80156388u: goto label_80156388;
    case 0x8015638Cu: goto label_8015638C;
    case 0x80156390u: goto label_80156390;
    case 0x80156394u: goto label_80156394;
    case 0x80156398u: goto label_80156398;
    case 0x8015639Cu: goto label_8015639C;
    case 0x801563A0u: goto label_801563A0;
    case 0x801563A4u: goto label_801563A4;
    case 0x801563A8u: goto label_801563A8;
    case 0x801563ACu: goto label_801563AC;
    case 0x801563B0u: goto label_801563B0;
    case 0x801563B4u: goto label_801563B4;
    case 0x801563B8u: goto label_801563B8;
    case 0x801563BCu: goto label_801563BC;
    case 0x801563C0u: goto label_801563C0;
    case 0x801563C4u: goto label_801563C4;
    case 0x801563C8u: goto label_801563C8;
    case 0x801563CCu: goto label_801563CC;
    case 0x801563D0u: goto label_801563D0;
    case 0x801563D4u: goto label_801563D4;
    case 0x801563D8u: goto label_801563D8;
    case 0x801563DCu: goto label_801563DC;
    case 0x801563E0u: goto label_801563E0;
    case 0x801563E4u: goto label_801563E4;
    case 0x801563E8u: goto label_801563E8;
    case 0x801563ECu: goto label_801563EC;
    case 0x801563F0u: goto label_801563F0;
    case 0x801563F4u: goto label_801563F4;
    case 0x801563F8u: goto label_801563F8;
    case 0x801563FCu: goto label_801563FC;
    case 0x80156400u: goto label_80156400;
    case 0x80156404u: goto label_80156404;
    case 0x80156408u: goto label_80156408;
    case 0x8015640Cu: goto label_8015640C;
    case 0x80156410u: goto label_80156410;
    case 0x80156414u: goto label_80156414;
    case 0x80156418u: goto label_80156418;
    case 0x8015641Cu: goto label_8015641C;
    case 0x80156420u: goto label_80156420;
    case 0x80156424u: goto label_80156424;
    case 0x80156428u: goto label_80156428;
    case 0x8015642Cu: goto label_8015642C;
    case 0x80156430u: goto label_80156430;
    case 0x80156434u: goto label_80156434;
    case 0x80156438u: goto label_80156438;
    case 0x8015643Cu: goto label_8015643C;
    case 0x80156440u: goto label_80156440;
    case 0x80156444u: goto label_80156444;
    case 0x80156448u: goto label_80156448;
    case 0x8015644Cu: goto label_8015644C;
    case 0x80156450u: goto label_80156450;
    case 0x80156454u: goto label_80156454;
    case 0x80156458u: goto label_80156458;
    case 0x8015645Cu: goto label_8015645C;
    case 0x80156460u: goto label_80156460;
    case 0x80156464u: goto label_80156464;
    case 0x80156468u: goto label_80156468;
    case 0x8015646Cu: goto label_8015646C;
    case 0x80156470u: goto label_80156470;
    case 0x80156474u: goto label_80156474;
    case 0x80156478u: goto label_80156478;
    case 0x8015647Cu: goto label_8015647C;
    case 0x80156480u: goto label_80156480;
    case 0x80156484u: goto label_80156484;
    case 0x80156488u: goto label_80156488;
    case 0x8015648Cu: goto label_8015648C;
    case 0x80156490u: goto label_80156490;
    case 0x80156494u: goto label_80156494;
    case 0x80156498u: goto label_80156498;
    case 0x8015649Cu: goto label_8015649C;
    case 0x801564A0u: goto label_801564A0;
    case 0x801564A4u: goto label_801564A4;
    case 0x801564A8u: goto label_801564A8;
    case 0x801564ACu: goto label_801564AC;
    case 0x801564B0u: goto label_801564B0;
    case 0x801564B4u: goto label_801564B4;
    case 0x801564B8u: goto label_801564B8;
    case 0x801564BCu: goto label_801564BC;
    case 0x801564C0u: goto label_801564C0;
    case 0x801564C4u: goto label_801564C4;
    case 0x801564C8u: goto label_801564C8;
    case 0x801564CCu: goto label_801564CC;
    case 0x801564D0u: goto label_801564D0;
    case 0x801564D4u: goto label_801564D4;
    case 0x801564D8u: goto label_801564D8;
    case 0x801564DCu: goto label_801564DC;
    case 0x801564E0u: goto label_801564E0;
    case 0x801564E4u: goto label_801564E4;
    case 0x801564E8u: goto label_801564E8;
    case 0x801564ECu: goto label_801564EC;
    case 0x801564F0u: goto label_801564F0;
    case 0x801564F4u: goto label_801564F4;
    case 0x801564F8u: goto label_801564F8;
    case 0x801564FCu: goto label_801564FC;
    case 0x80156500u: goto label_80156500;
    case 0x80156504u: goto label_80156504;
    case 0x80156508u: goto label_80156508;
    case 0x8015650Cu: goto label_8015650C;
    case 0x80156510u: goto label_80156510;
    case 0x80156514u: goto label_80156514;
    case 0x80156518u: goto label_80156518;
    case 0x8015651Cu: goto label_8015651C;
    case 0x80156520u: goto label_80156520;
    case 0x80156524u: goto label_80156524;
    case 0x80156528u: goto label_80156528;
    case 0x8015652Cu: goto label_8015652C;
    case 0x80156530u: goto label_80156530;
    case 0x80156534u: goto label_80156534;
    case 0x80156538u: goto label_80156538;
    case 0x8015653Cu: goto label_8015653C;
    case 0x80156540u: goto label_80156540;
    case 0x80156544u: goto label_80156544;
    case 0x80156548u: goto label_80156548;
    case 0x8015654Cu: goto label_8015654C;
    case 0x80156550u: goto label_80156550;
    case 0x80156554u: goto label_80156554;
    case 0x80156558u: goto label_80156558;
    case 0x8015655Cu: goto label_8015655C;
    case 0x80156560u: goto label_80156560;
    case 0x80156564u: goto label_80156564;
    case 0x80156568u: goto label_80156568;
    case 0x8015656Cu: goto label_8015656C;
    case 0x80156570u: goto label_80156570;
    case 0x80156574u: goto label_80156574;
    case 0x80156578u: goto label_80156578;
    case 0x8015657Cu: goto label_8015657C;
    case 0x80156580u: goto label_80156580;
    case 0x80156584u: goto label_80156584;
    case 0x80156588u: goto label_80156588;
    case 0x8015658Cu: goto label_8015658C;
    case 0x80156590u: goto label_80156590;
    case 0x80156594u: goto label_80156594;
    case 0x80156598u: goto label_80156598;
    case 0x8015659Cu: goto label_8015659C;
    case 0x801565A0u: goto label_801565A0;
    case 0x801565A4u: goto label_801565A4;
    case 0x801565A8u: goto label_801565A8;
    case 0x801565ACu: goto label_801565AC;
    case 0x801565B0u: goto label_801565B0;
    case 0x801565B4u: goto label_801565B4;
    case 0x801565B8u: goto label_801565B8;
    case 0x801565BCu: goto label_801565BC;
    case 0x801565C0u: goto label_801565C0;
    case 0x801565C4u: goto label_801565C4;
    case 0x801565C8u: goto label_801565C8;
    case 0x801565CCu: goto label_801565CC;
    case 0x801565D0u: goto label_801565D0;
    case 0x801565D4u: goto label_801565D4;
    case 0x801565D8u: goto label_801565D8;
    case 0x801565DCu: goto label_801565DC;
    case 0x801565E0u: goto label_801565E0;
    case 0x801565E4u: goto label_801565E4;
    case 0x801565E8u: goto label_801565E8;
    case 0x801565ECu: goto label_801565EC;
    case 0x801565F0u: goto label_801565F0;
    case 0x801565F4u: goto label_801565F4;
    case 0x801565F8u: goto label_801565F8;
    case 0x801565FCu: goto label_801565FC;
    case 0x80156600u: goto label_80156600;
    case 0x80156604u: goto label_80156604;
    case 0x80156608u: goto label_80156608;
    case 0x8015660Cu: goto label_8015660C;
    case 0x80156610u: goto label_80156610;
    case 0x80156614u: goto label_80156614;
    case 0x80156618u: goto label_80156618;
    case 0x8015661Cu: goto label_8015661C;
    case 0x80156620u: goto label_80156620;
    case 0x80156624u: goto label_80156624;
    case 0x80156628u: goto label_80156628;
    case 0x8015662Cu: goto label_8015662C;
    case 0x80156630u: goto label_80156630;
    case 0x80156634u: goto label_80156634;
    case 0x80156638u: goto label_80156638;
    case 0x8015663Cu: goto label_8015663C;
    case 0x80156640u: goto label_80156640;
    case 0x80156644u: goto label_80156644;
    case 0x80156648u: goto label_80156648;
    case 0x8015664Cu: goto label_8015664C;
    case 0x80156650u: goto label_80156650;
    case 0x80156654u: goto label_80156654;
    case 0x80156658u: goto label_80156658;
    case 0x8015665Cu: goto label_8015665C;
    case 0x80156660u: goto label_80156660;
    case 0x80156664u: goto label_80156664;
    case 0x80156668u: goto label_80156668;
    case 0x8015666Cu: goto label_8015666C;
    case 0x80156670u: goto label_80156670;
    case 0x80156674u: goto label_80156674;
    case 0x80156678u: goto label_80156678;
    case 0x8015667Cu: goto label_8015667C;
    case 0x80156680u: goto label_80156680;
    case 0x80156684u: goto label_80156684;
    case 0x80156688u: goto label_80156688;
    case 0x8015668Cu: goto label_8015668C;
    case 0x80156690u: goto label_80156690;
    case 0x80156694u: goto label_80156694;
    case 0x80156698u: goto label_80156698;
    case 0x8015669Cu: goto label_8015669C;
    case 0x801566A0u: goto label_801566A0;
    case 0x801566A4u: goto label_801566A4;
    case 0x801566A8u: goto label_801566A8;
    case 0x801566ACu: goto label_801566AC;
    case 0x801566B0u: goto label_801566B0;
    case 0x801566B4u: goto label_801566B4;
    case 0x801566B8u: goto label_801566B8;
    case 0x801566BCu: goto label_801566BC;
    case 0x801566C0u: goto label_801566C0;
    case 0x801566C4u: goto label_801566C4;
    case 0x801566C8u: goto label_801566C8;
    case 0x801566CCu: goto label_801566CC;
    case 0x801566D0u: goto label_801566D0;
    case 0x801566D4u: goto label_801566D4;
    case 0x801566D8u: goto label_801566D8;
    case 0x801566DCu: goto label_801566DC;
    case 0x801566E0u: goto label_801566E0;
    case 0x801566E4u: goto label_801566E4;
    case 0x801566E8u: goto label_801566E8;
    case 0x801566ECu: goto label_801566EC;
    case 0x801566F0u: goto label_801566F0;
    case 0x801566F4u: goto label_801566F4;
    case 0x801566F8u: goto label_801566F8;
    case 0x801566FCu: goto label_801566FC;
    case 0x80156700u: goto label_80156700;
    case 0x80156704u: goto label_80156704;
    case 0x80156708u: goto label_80156708;
    case 0x8015670Cu: goto label_8015670C;
    case 0x80156710u: goto label_80156710;
    case 0x80156714u: goto label_80156714;
    case 0x80156718u: goto label_80156718;
    case 0x8015671Cu: goto label_8015671C;
    case 0x80156720u: goto label_80156720;
    case 0x80156724u: goto label_80156724;
    case 0x80156728u: goto label_80156728;
    case 0x8015672Cu: goto label_8015672C;
    case 0x80156730u: goto label_80156730;
    case 0x80156734u: goto label_80156734;
    case 0x80156738u: goto label_80156738;
    case 0x8015673Cu: goto label_8015673C;
    case 0x80156740u: goto label_80156740;
    case 0x80156744u: goto label_80156744;
    case 0x80156748u: goto label_80156748;
    case 0x8015674Cu: goto label_8015674C;
    case 0x80156750u: goto label_80156750;
    case 0x80156754u: goto label_80156754;
    case 0x80156758u: goto label_80156758;
    case 0x8015675Cu: goto label_8015675C;
    case 0x80156760u: goto label_80156760;
    case 0x80156764u: goto label_80156764;
    case 0x80156768u: goto label_80156768;
    case 0x8015676Cu: goto label_8015676C;
    case 0x80156770u: goto label_80156770;
    case 0x80156774u: goto label_80156774;
    case 0x80156778u: goto label_80156778;
    case 0x8015677Cu: goto label_8015677C;
    case 0x80156780u: goto label_80156780;
    case 0x80156784u: goto label_80156784;
    case 0x80156788u: goto label_80156788;
    case 0x8015678Cu: goto label_8015678C;
    case 0x80156790u: goto label_80156790;
    case 0x80156794u: goto label_80156794;
    case 0x80156798u: goto label_80156798;
    case 0x8015679Cu: goto label_8015679C;
    case 0x801567A0u: goto label_801567A0;
    case 0x801567A4u: goto label_801567A4;
    case 0x801567A8u: goto label_801567A8;
    case 0x801567ACu: goto label_801567AC;
    case 0x801567B0u: goto label_801567B0;
    case 0x801567B4u: goto label_801567B4;
    case 0x801567B8u: goto label_801567B8;
    case 0x801567BCu: goto label_801567BC;
    case 0x801567C0u: goto label_801567C0;
    case 0x801567C4u: goto label_801567C4;
    case 0x801567C8u: goto label_801567C8;
    case 0x801567CCu: goto label_801567CC;
    case 0x801567D0u: goto label_801567D0;
    case 0x801567D4u: goto label_801567D4;
    case 0x801567D8u: goto label_801567D8;
    case 0x801567DCu: goto label_801567DC;
    case 0x801567E0u: goto label_801567E0;
    case 0x801567E4u: goto label_801567E4;
    case 0x801567E8u: goto label_801567E8;
    case 0x801567ECu: goto label_801567EC;
    case 0x801567F0u: goto label_801567F0;
    case 0x801567F4u: goto label_801567F4;
    case 0x801567F8u: goto label_801567F8;
    case 0x801567FCu: goto label_801567FC;
    case 0x80156800u: goto label_80156800;
    case 0x80156804u: goto label_80156804;
    case 0x80156808u: goto label_80156808;
    case 0x8015680Cu: goto label_8015680C;
    case 0x80156810u: goto label_80156810;
    case 0x80156814u: goto label_80156814;
    case 0x80156818u: goto label_80156818;
    case 0x8015681Cu: goto label_8015681C;
    case 0x80156820u: goto label_80156820;
    case 0x80156824u: goto label_80156824;
    case 0x80156828u: goto label_80156828;
    case 0x8015682Cu: goto label_8015682C;
    case 0x80156830u: goto label_80156830;
    case 0x80156834u: goto label_80156834;
    case 0x80156838u: goto label_80156838;
    case 0x8015683Cu: goto label_8015683C;
    case 0x80156840u: goto label_80156840;
    case 0x80156844u: goto label_80156844;
    case 0x80156848u: goto label_80156848;
    case 0x8015684Cu: goto label_8015684C;
    case 0x80156850u: goto label_80156850;
    case 0x80156854u: goto label_80156854;
    case 0x80156858u: goto label_80156858;
    case 0x8015685Cu: goto label_8015685C;
    default: return;
    }
label_80152860:
    ctx->pc = 0x80152860u;
    ctx->downcount -= 7;
    // 80152860: lwz     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_80152864:
    ctx->pc = 0x80152864u;
    // 80152864: lwz     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_80152868:
    ctx->pc = 0x80152868u;
    // 80152868: lwz     r28, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->gpr[28] = mem_read32(ctx, ea);
    }

label_8015286C:
    ctx->pc = 0x8015286Cu;
    // 8015286C: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_80152870:
    ctx->pc = 0x80152870u;
    // 80152870: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80152874:
    ctx->pc = 0x80152874u;
    // 80152874: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_80152878:
    ctx->pc = 0x80152878u;
    ctx->downcount -= 9;
    // 80152878: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_8015287C:
    ctx->pc = 0x8015287Cu;
    // 8015287C: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80152880:
    ctx->pc = 0x80152880u;
    // 80152880: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80152884:
    ctx->pc = 0x80152884u;
    // 80152884: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80152888:
    ctx->pc = 0x80152888u;
    // 80152888: addi    r4, r1, 12
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(12);

label_8015288C:
    ctx->pc = 0x8015288Cu;
    // 8015288C: stw     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80152890:
    ctx->pc = 0x80152890u;
    // 80152890: stw     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_80152894:
    ctx->pc = 0x80152894u;
    // 80152894: addi    r29, r3, 0
    ctx->gpr[29] = ctx->gpr[3] + (u32)(s32)(0);

label_80152898:
    ctx->pc = 0x80152898u;
    // 80152898: bl      0x8014F058
    {
            ctx->lr = 0x8015289Cu;
            ctx->pc = 0x8014F058u;
            return;
    }

label_8015289C:
    ctx->pc = 0x8015289Cu;
    ctx->downcount -= 2;
    // 8015289C: cmpwi   r3, 0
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

label_801528A0:
    ctx->pc = 0x801528A0u;
    // 801528A0: bc    4, 0, 0x801528A8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801528A8;
        }
    }

label_801528A4:
    ctx->pc = 0x801528A4u;
    ctx->downcount -= 1;
    // 801528A4: b       0x80152908
    {
            goto label_80152908;
    }

label_801528A8:
    ctx->pc = 0x801528A8u;
    ctx->downcount -= 7;
    // 801528A8: mulli   r4, r29, 272
    ctx->gpr[4] = (u32)((s64)(s32)ctx->gpr[29] * (s64)(s32)272);

label_801528AC:
    ctx->pc = 0x801528ACu;
    // 801528AC: lis     r3, -32691
    ctx->gpr[3] = ((u32)(s32)(-32691) << 16);

label_801528B0:
    ctx->pc = 0x801528B0u;
    // 801528B0: addi    r0, r3, -7200
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-7200);

label_801528B4:
    ctx->pc = 0x801528B4u;
    // 801528B4: add   r30, r0, r4
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[30] = res;
    }

label_801528B8:
    ctx->pc = 0x801528B8u;
    // 801528B8: bl      0x801400AC
    {
            ctx->lr = 0x801528BCu;
            ctx->pc = 0x801400ACu;
            return;
    }

label_801528BC:
    ctx->pc = 0x801528BCu;
    ctx->downcount -= 4;
    // 801528BC: lwz     r0, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801528C0:
    ctx->pc = 0x801528C0u;
    // 801528C0: addi    r31, r3, 0
    ctx->gpr[31] = ctx->gpr[3] + (u32)(s32)(0);

label_801528C4:
    ctx->pc = 0x801528C4u;
    // 801528C4: cmpwi   r0, 0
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

label_801528C8:
    ctx->pc = 0x801528C8u;
    // 801528C8: bc    12, 2, 0x801528FC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801528FC;
        }
    }

label_801528CC:
    ctx->pc = 0x801528CCu;
    ctx->downcount -= 3;
    // 801528CC: addi    r3, r29, 0
    ctx->gpr[3] = ctx->gpr[29] + (u32)(s32)(0);

label_801528D0:
    ctx->pc = 0x801528D0u;
    // 801528D0: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_801528D4:
    ctx->pc = 0x801528D4u;
    // 801528D4: bl      0x8016ED38
    {
            ctx->lr = 0x801528D8u;
            ctx->pc = 0x8016ED38u;
            return;
    }

label_801528D8:
    ctx->pc = 0x801528D8u;
    ctx->downcount -= 2;
    // 801528D8: or   r3, r29, r29
    {
        ctx->gpr[3] = ctx->gpr[29] | ctx->gpr[29];
    }

label_801528DC:
    ctx->pc = 0x801528DCu;
    // 801528DC: bl      0x8016F168
    {
            ctx->lr = 0x801528E0u;
            ctx->pc = 0x8016F168u;
            return;
    }

label_801528E0:
    ctx->pc = 0x801528E0u;
    ctx->downcount -= 2;
    // 801528E0: addi    r3, r30, 224
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(224);

label_801528E4:
    ctx->pc = 0x801528E4u;
    // 801528E4: bl      0x8013E210
    {
            ctx->lr = 0x801528E8u;
            ctx->pc = 0x8013E210u;
            return;
    }

label_801528E8:
    ctx->pc = 0x801528E8u;
    ctx->downcount -= 5;
    // 801528E8: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_801528EC:
    ctx->pc = 0x801528ECu;
    // 801528EC: stw     r3, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_801528F0:
    ctx->pc = 0x801528F0u;
    // 801528F0: li      r0, -3
    ctx->gpr[0] = (u32)(s32)(-3);

label_801528F4:
    ctx->pc = 0x801528F4u;
    // 801528F4: stw     r0, 4(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801528F8:
    ctx->pc = 0x801528F8u;
    // 801528F8: stw     r3, 36(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_801528FC:
    ctx->pc = 0x801528FCu;
    ctx->downcount -= 2;
    // 801528FC: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80152900:
    ctx->pc = 0x80152900u;
    // 80152900: bl      0x801400D4
    {
            ctx->lr = 0x80152904u;
            ctx->pc = 0x801400D4u;
            return;
    }

label_80152904:
    ctx->pc = 0x80152904u;
    ctx->downcount -= 1;
    // 80152904: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80152908:
    ctx->pc = 0x80152908u;
    ctx->downcount -= 8;
    // 80152908: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8015290C:
    ctx->pc = 0x8015290Cu;
    // 8015290C: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80152910:
    ctx->pc = 0x80152910u;
    // 80152910: lwz     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_80152914:
    ctx->pc = 0x80152914u;
    // 80152914: lwz     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_80152918:
    ctx->pc = 0x80152918u;
    // 80152918: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_8015291C:
    ctx->pc = 0x8015291Cu;
    // 8015291C: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80152920:
    ctx->pc = 0x80152920u;
    // 80152920: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_80152924:
    ctx->pc = 0x80152924u;
    ctx->downcount -= 16;
    // 80152924: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80152928:
    ctx->pc = 0x80152928u;
    // 80152928: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8015292C:
    ctx->pc = 0x8015292Cu;
    // 8015292C: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80152930:
    ctx->pc = 0x80152930u;
    // 80152930: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80152934:
    ctx->pc = 0x80152934u;
    // 80152934: stw     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80152938:
    ctx->pc = 0x80152938u;
    // 80152938: addi    r30, r3, 0
    ctx->gpr[30] = ctx->gpr[3] + (u32)(s32)(0);

label_8015293C:
    ctx->pc = 0x8015293Cu;
    // 8015293C: lis     r3, -32691
    ctx->gpr[3] = ((u32)(s32)(-32691) << 16);

label_80152940:
    ctx->pc = 0x80152940u;
    // 80152940: stw     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_80152944:
    ctx->pc = 0x80152944u;
    // 80152944: mulli   r5, r30, 272
    ctx->gpr[5] = (u32)((s64)(s32)ctx->gpr[30] * (s64)(s32)272);

label_80152948:
    ctx->pc = 0x80152948u;
    // 80152948: stw     r28, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_8015294C:
    ctx->pc = 0x8015294Cu;
    // 8015294C: addi    r0, r3, -7200
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-7200);

label_80152950:
    ctx->pc = 0x80152950u;
    // 80152950: or.   r28, r4, r4
    {
        ctx->gpr[28] = ctx->gpr[4] | ctx->gpr[4];
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[28];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80152954:
    ctx->pc = 0x80152954u;
    // 80152954: add   r31, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[31] = res;
    }

label_80152958:
    ctx->pc = 0x80152958u;
    // 80152958: bc    12, 0, 0x80152A1C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80152A1C;
        }
    }

label_8015295C:
    ctx->pc = 0x8015295Cu;
    ctx->downcount -= 6;
    // 8015295C: lwz     r3, 40(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(40);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80152960:
    ctx->pc = 0x80152960u;
    // 80152960: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_80152964:
    ctx->pc = 0x80152964u;
    // 80152964: stw     r0, 40(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80152968:
    ctx->pc = 0x80152968u;
    // 80152968: lwz     r4, 40(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(40);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8015296C:
    ctx->pc = 0x8015296Cu;
    // 8015296C: cmpwi   r4, 5
    {
        s32 val_a = (s32)(ctx->gpr[4]);
        s32 val_b = (s32)(5);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80152970:
    ctx->pc = 0x80152970u;
    // 80152970: bc    4, 0, 0x80152998
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80152998;
        }
    }

label_80152974:
    ctx->pc = 0x80152974u;
    ctx->downcount -= 10;
    // 80152974: lwz     r0, 12(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80152978:
    ctx->pc = 0x80152978u;
    // 80152978: lis     r3, -32747
    ctx->gpr[3] = ((u32)(s32)(-32747) << 16);

label_8015297C:
    ctx->pc = 0x8015297Cu;
    // 8015297C: addi    r5, r3, 10532
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(10532);

label_80152980:
    ctx->pc = 0x80152980u;
    // 80152980: mullw   r4, r0, r4
    {
        s64 product = (s64)(s32)ctx->gpr[0] * (s64)(s32)ctx->gpr[4];
        ctx->gpr[4] = (u32)product;
    }

label_80152984:
    ctx->pc = 0x80152984u;
    // 80152984: addi    r3, r30, 0
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(0);

label_80152988:
    ctx->pc = 0x80152988u;
    // 80152988: bl      0x8014EEA4
    {
            ctx->lr = 0x8015298Cu;
            ctx->pc = 0x8014EEA4u;
            return;
    }

label_8015298C:
    ctx->pc = 0x8015298Cu;
    ctx->downcount -= 2;
    // 8015298C: or.   r28, r3, r3
    {
        ctx->gpr[28] = ctx->gpr[3] | ctx->gpr[3];
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[28];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80152990:
    ctx->pc = 0x80152990u;
    // 80152990: bc    12, 0, 0x80152A1C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80152A1C;
        }
    }

label_80152994:
    ctx->pc = 0x80152994u;
    ctx->downcount -= 1;
    // 80152994: b       0x80152A48
    {
            goto label_80152A48;
    }

label_80152998:
    ctx->pc = 0x80152998u;
    ctx->downcount -= 2;
    // 80152998: cmpwi   r4, 10
    {
        s32 val_a = (s32)(ctx->gpr[4]);
        s32 val_b = (s32)(10);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8015299C:
    ctx->pc = 0x8015299Cu;
    // 8015299C: bc    4, 0, 0x801529D8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801529D8;
        }
    }

label_801529A0:
    ctx->pc = 0x801529A0u;
    ctx->downcount -= 15;
    // 801529A0: lwz     r0, 12(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801529A4:
    ctx->pc = 0x801529A4u;
    // 801529A4: addi    r6, r4, -5
    ctx->gpr[6] = ctx->gpr[4] + (u32)(s32)(-5);

label_801529A8:
    ctx->pc = 0x801529A8u;
    // 801529A8: lis     r3, -32747
    ctx->gpr[3] = ((u32)(s32)(-32747) << 16);

label_801529AC:
    ctx->pc = 0x801529ACu;
    // 801529AC: lwz     r5, 128(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(128);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_801529B0:
    ctx->pc = 0x801529B0u;
    // 801529B0: mullw   r4, r0, r6
    {
        s64 product = (s64)(s32)ctx->gpr[0] * (s64)(s32)ctx->gpr[6];
        ctx->gpr[4] = (u32)product;
    }

label_801529B4:
    ctx->pc = 0x801529B4u;
    // 801529B4: rlwinm r0, r6, 13, 0, 18
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[6], 13u) & 0xFFFFE000u;
    }

label_801529B8:
    ctx->pc = 0x801529B8u;
    // 801529B8: addi    r7, r3, 10532
    ctx->gpr[7] = ctx->gpr[3] + (u32)(s32)(10532);

label_801529BC:
    ctx->pc = 0x801529BCu;
    // 801529BC: add   r6, r5, r0
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[6] = res;
    }

label_801529C0:
    ctx->pc = 0x801529C0u;
    // 801529C0: addi    r3, r30, 0
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(0);

label_801529C4:
    ctx->pc = 0x801529C4u;
    // 801529C4: li      r5, 8192
    ctx->gpr[5] = (u32)(s32)(8192);

label_801529C8:
    ctx->pc = 0x801529C8u;
    // 801529C8: bl      0x80150828
    {
            ctx->lr = 0x801529CCu;
            ctx->pc = 0x80150828u;
            return;
    }

label_801529CC:
    ctx->pc = 0x801529CCu;
    ctx->downcount -= 2;
    // 801529CC: or.   r28, r3, r3
    {
        ctx->gpr[28] = ctx->gpr[3] | ctx->gpr[3];
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[28];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_801529D0:
    ctx->pc = 0x801529D0u;
    // 801529D0: bc    12, 0, 0x80152A1C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80152A1C;
        }
    }

label_801529D4:
    ctx->pc = 0x801529D4u;
    ctx->downcount -= 1;
    // 801529D4: b       0x80152A48
    {
            goto label_80152A48;
    }

label_801529D8:
    ctx->pc = 0x801529D8u;
    ctx->downcount -= 8;
    // 801529D8: lwz     r3, 128(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(128);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801529DC:
    ctx->pc = 0x801529DCu;
    // 801529DC: li      r5, 8192
    ctx->gpr[5] = (u32)(s32)(8192);

label_801529E0:
    ctx->pc = 0x801529E0u;
    // 801529E0: addi    r0, r3, 8192
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(8192);

label_801529E4:
    ctx->pc = 0x801529E4u;
    // 801529E4: stw     r0, 132(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(132);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801529E8:
    ctx->pc = 0x801529E8u;
    // 801529E8: lwz     r4, 128(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(128);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801529EC:
    ctx->pc = 0x801529ECu;
    // 801529EC: lwz     r3, 132(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(132);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801529F0:
    ctx->pc = 0x801529F0u;
    // 801529F0: addi    r4, r4, 16384
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(16384);

label_801529F4:
    ctx->pc = 0x801529F4u;
    // 801529F4: bl      0x8000551C
    {
            ctx->lr = 0x801529F8u;
            ctx->pc = 0x8000551Cu;
            return;
    }

label_801529F8:
    ctx->pc = 0x801529F8u;
    ctx->downcount -= 9;
    // 801529F8: lwz     r3, 128(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(128);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801529FC:
    ctx->pc = 0x801529FCu;
    // 801529FC: li      r5, 8192
    ctx->gpr[5] = (u32)(s32)(8192);

label_80152A00:
    ctx->pc = 0x80152A00u;
    // 80152A00: addi    r0, r3, 24576
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(24576);

label_80152A04:
    ctx->pc = 0x80152A04u;
    // 80152A04: stw     r0, 136(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(136);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80152A08:
    ctx->pc = 0x80152A08u;
    // 80152A08: lwz     r4, 128(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(128);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80152A0C:
    ctx->pc = 0x80152A0Cu;
    // 80152A0C: lwz     r3, 136(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(136);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80152A10:
    ctx->pc = 0x80152A10u;
    // 80152A10: addis   r4, r4, 1
    ctx->gpr[4] = ctx->gpr[4] + ((u32)(s32)(1) << 16);

label_80152A14:
    ctx->pc = 0x80152A14u;
    // 80152A14: addi    r4, r4, -32768
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-32768);

label_80152A18:
    ctx->pc = 0x80152A18u;
    // 80152A18: bl      0x8000551C
    {
            ctx->lr = 0x80152A1Cu;
            ctx->pc = 0x8000551Cu;
            return;
    }

label_80152A1C:
    ctx->pc = 0x80152A1Cu;
    ctx->downcount -= 6;
    // 80152A1C: lwz     r29, 208(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(208);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_80152A20:
    ctx->pc = 0x80152A20u;
    // 80152A20: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80152A24:
    ctx->pc = 0x80152A24u;
    // 80152A24: addi    r3, r31, 0
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(0);

label_80152A28:
    ctx->pc = 0x80152A28u;
    // 80152A28: stw     r0, 208(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(208);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80152A2C:
    ctx->pc = 0x80152A2Cu;
    // 80152A2C: or   r4, r28, r28
    {
        ctx->gpr[4] = ctx->gpr[28] | ctx->gpr[28];
    }

label_80152A30:
    ctx->pc = 0x80152A30u;
    // 80152A30: bl      0x8014F110
    {
            ctx->lr = 0x80152A34u;
            ctx->pc = 0x8014F110u;
            return;
    }

label_80152A34:
    ctx->pc = 0x80152A34u;
    ctx->downcount -= 6;
    // 80152A34: addi    r12, r29, 0
    ctx->gpr[12] = ctx->gpr[29] + (u32)(s32)(0);

label_80152A38:
    ctx->pc = 0x80152A38u;
    // 80152A38: mtlr    r12
    ctx->lr = ctx->gpr[12];

label_80152A3C:
    ctx->pc = 0x80152A3Cu;
    // 80152A3C: addi    r3, r30, 0
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(0);

label_80152A40:
    ctx->pc = 0x80152A40u;
    // 80152A40: addi    r4, r28, 0
    ctx->gpr[4] = ctx->gpr[28] + (u32)(s32)(0);

label_80152A44:
    ctx->pc = 0x80152A44u;
    // 80152A44: blrl
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80152A48u;
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_80152A48:
    ctx->pc = 0x80152A48u;
    ctx->downcount -= 9;
    // 80152A48: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80152A4C:
    ctx->pc = 0x80152A4Cu;
    // 80152A4C: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80152A50:
    ctx->pc = 0x80152A50u;
    // 80152A50: lwz     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_80152A54:
    ctx->pc = 0x80152A54u;
    // 80152A54: lwz     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_80152A58:
    ctx->pc = 0x80152A58u;
    // 80152A58: lwz     r28, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->gpr[28] = mem_read32(ctx, ea);
    }

label_80152A5C:
    ctx->pc = 0x80152A5Cu;
    // 80152A5C: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_80152A60:
    ctx->pc = 0x80152A60u;
    // 80152A60: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80152A64:
    ctx->pc = 0x80152A64u;
    // 80152A64: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_80152A68:
    ctx->pc = 0x80152A68u;
    ctx->downcount -= 19;
    // 80152A68: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80152A6C:
    ctx->pc = 0x80152A6Cu;
    // 80152A6C: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80152A70:
    ctx->pc = 0x80152A70u;
    // 80152A70: stwu     r1, -88(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-88);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80152A74:
    ctx->pc = 0x80152A74u;
    // 80152A74: stmw     r18, 32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        for (u32 r = 18; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_80152A78:
    ctx->pc = 0x80152A78u;
    // 80152A78: addi    r20, r4, 0
    ctx->gpr[20] = ctx->gpr[4] + (u32)(s32)(0);

label_80152A7C:
    ctx->pc = 0x80152A7Cu;
    // 80152A7C: addi    r22, r3, 0
    ctx->gpr[22] = ctx->gpr[3] + (u32)(s32)(0);

label_80152A80:
    ctx->pc = 0x80152A80u;
    // 80152A80: addi    r19, r5, 0
    ctx->gpr[19] = ctx->gpr[5] + (u32)(s32)(0);

label_80152A84:
    ctx->pc = 0x80152A84u;
    // 80152A84: addi    r4, r1, 24
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(24);

label_80152A88:
    ctx->pc = 0x80152A88u;
    // 80152A88: bl      0x8014F058
    {
            ctx->lr = 0x80152A8Cu;
            ctx->pc = 0x8014F058u;
            return;
    }

label_80152A8C:
    ctx->pc = 0x80152A8Cu;
    ctx->downcount -= 2;
    // 80152A8C: cmpwi   r3, 0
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

label_80152A90:
    ctx->pc = 0x80152A90u;
    // 80152A90: bc    4, 0, 0x80152A98
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80152A98;
        }
    }

label_80152A94:
    ctx->pc = 0x80152A94u;
    ctx->downcount -= 1;
    // 80152A94: b       0x801530AC
    {
            goto label_801530AC;
    }

label_80152A98:
    ctx->pc = 0x80152A98u;
    ctx->downcount -= 6;
    // 80152A98: lwz     r3, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80152A9C:
    ctx->pc = 0x80152A9Cu;
    // 80152A9C: li      r4, 255
    ctx->gpr[4] = (u32)(s32)(255);

label_80152AA0:
    ctx->pc = 0x80152AA0u;
    // 80152AA0: li      r5, 8192
    ctx->gpr[5] = (u32)(s32)(8192);

label_80152AA4:
    ctx->pc = 0x80152AA4u;
    // 80152AA4: lwz     r27, 128(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(128);
        ctx->gpr[27] = mem_read32(ctx, ea);
    }

label_80152AA8:
    ctx->pc = 0x80152AA8u;
    // 80152AA8: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80152AAC:
    ctx->pc = 0x80152AACu;
    // 80152AAC: bl      0x80005434
    {
            ctx->lr = 0x80152AB0u;
            ctx->pc = 0x80005434u;
            return;
    }

label_80152AB0:
    ctx->pc = 0x80152AB0u;
    ctx->downcount -= 4;
    // 80152AB0: lis     r3, -13312
    ctx->gpr[3] = ((u32)(s32)(-13312) << 16);

label_80152AB4:
    ctx->pc = 0x80152AB4u;
    // 80152AB4: lhz     r18, 8302(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8302);
        ctx->gpr[18] = mem_read16(ctx, ea);
    }

label_80152AB8:
    ctx->pc = 0x80152AB8u;
    // 80152AB8: sth     r20, 36(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(36);
        mem_write16(ctx, ea, (u16)ctx->gpr[20]);
    }

label_80152ABC:
    ctx->pc = 0x80152ABCu;
    // 80152ABC: bl      0x801418D4
    {
            ctx->lr = 0x80152AC0u;
            ctx->pc = 0x801418D4u;
            return;
    }

label_80152AC0:
    ctx->pc = 0x80152AC0u;
    ctx->downcount -= 6;
    // 80152AC0: lwz     r0, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80152AC4:
    ctx->pc = 0x80152AC4u;
    // 80152AC4: stw     r0, 20(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80152AC8:
    ctx->pc = 0x80152AC8u;
    // 80152AC8: lbz     r0, 18(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(18);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80152ACC:
    ctx->pc = 0x80152ACCu;
    // 80152ACC: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80152AD0:
    ctx->pc = 0x80152AD0u;
    // 80152AD0: stw     r0, 24(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80152AD4:
    ctx->pc = 0x80152AD4u;
    // 80152AD4: bl      0x80141C94
    {
            ctx->lr = 0x80152AD8u;
            ctx->pc = 0x80141C94u;
            return;
    }

label_80152AD8:
    ctx->pc = 0x80152AD8u;
    ctx->downcount -= 1;
    // 80152AD8: bl      0x80143148
    {
            ctx->lr = 0x80152ADCu;
            ctx->pc = 0x80143148u;
            return;
    }

label_80152ADC:
    ctx->pc = 0x80152ADCu;
    ctx->downcount -= 5;
    // 80152ADC: addi    r21, r4, 0
    ctx->gpr[21] = ctx->gpr[4] + (u32)(s32)(0);

label_80152AE0:
    ctx->pc = 0x80152AE0u;
    // 80152AE0: addi    r20, r3, 0
    ctx->gpr[20] = ctx->gpr[3] + (u32)(s32)(0);

label_80152AE4:
    ctx->pc = 0x80152AE4u;
    // 80152AE4: addi    r26, r21, 0
    ctx->gpr[26] = ctx->gpr[21] + (u32)(s32)(0);

label_80152AE8:
    ctx->pc = 0x80152AE8u;
    // 80152AE8: addi    r30, r20, 0
    ctx->gpr[30] = ctx->gpr[20] + (u32)(s32)(0);

label_80152AEC:
    ctx->pc = 0x80152AECu;
    // 80152AEC: bl      0x80141930
    {
            ctx->lr = 0x80152AF0u;
            ctx->pc = 0x80141930u;
            return;
    }

label_80152AF0:
    ctx->pc = 0x80152AF0u;
    ctx->downcount -= 10;
    // 80152AF0: mulli   r0, r22, 12
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[22] * (s64)(s32)12);

label_80152AF4:
    ctx->pc = 0x80152AF4u;
    // 80152AF4: add   r25, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[25] = res;
    }

label_80152AF8:
    ctx->pc = 0x80152AF8u;
    // 80152AF8: lis     r3, 16838
    ctx->gpr[3] = ((u32)(s32)(16838) << 16);

label_80152AFC:
    ctx->pc = 0x80152AFCu;
    // 80152AFC: addi    r24, r25, 0
    ctx->gpr[24] = ctx->gpr[25] + (u32)(s32)(0);

label_80152B00:
    ctx->pc = 0x80152B00u;
    // 80152B00: addi    r31, r3, 20077
    ctx->gpr[31] = ctx->gpr[3] + (u32)(s32)(20077);

label_80152B04:
    ctx->pc = 0x80152B04u;
    // 80152B04: li      r28, 0
    ctx->gpr[28] = (u32)(s32)(0);

label_80152B08:
    ctx->pc = 0x80152B08u;
    // 80152B08: li      r23, 4
    ctx->gpr[23] = (u32)(s32)(4);

label_80152B0C:
    ctx->pc = 0x80152B0Cu;
    // 80152B0C: b       0x80152E80
    {
            goto label_80152E80;
    }

label_80152B10:
    ctx->downcount -= 28;
    // 80152B10: mullw   r5, r30, r31
    {
        s64 product = (s64)(s32)ctx->gpr[30] * (s64)(s32)ctx->gpr[31];
        ctx->gpr[5] = (u32)product;
    }

label_80152B14:
    // 80152B14: mulhwu   r3, r26, r31
    {
        u64 product = (u64)ctx->gpr[26] * (u64)ctx->gpr[31];
        ctx->gpr[3] = (u32)(product >> 32);
    }

label_80152B18:
    // 80152B18: li      r30, 0
    ctx->gpr[30] = (u32)(s32)(0);

label_80152B1C:
    // 80152B1C: add   r5, r5, r3
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

label_80152B20:
    // 80152B20: mullw   r3, r26, r30
    {
        s64 product = (s64)(s32)ctx->gpr[26] * (s64)(s32)ctx->gpr[30];
        ctx->gpr[3] = (u32)product;
    }

label_80152B24:
    // 80152B24: mullw   r0, r26, r31
    {
        s64 product = (s64)(s32)ctx->gpr[26] * (s64)(s32)ctx->gpr[31];
        ctx->gpr[0] = (u32)product;
    }

label_80152B28:
    // 80152B28: li      r29, 12345
    ctx->gpr[29] = (u32)(s32)(12345);

label_80152B2C:
    // 80152B2C: addc   r4, r0, r29
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[29];
        u64 wide = (u64)a + (u64)b;
        u32 res = (u32)wide;
        ctx->gpr[4] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80152B30:
    // 80152B30: add   r0, r5, r3
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80152B34:
    // 80152B34: adde   r3, r0, r30
    {
        u32 carry = (ctx->xer >> 29) & 1u;
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[30];
        u64 wide = (u64)a + (u64)b + carry;
        u32 res = (u32)wide;
        ctx->gpr[3] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80152B38:
    // 80152B38: li      r5, 16
    ctx->gpr[5] = (u32)(s32)(16);

label_80152B3C:
    // 80152B3C: bl      0x8016305C
    {
            ctx->lr = 0x80152B40u;
            ctx->pc = 0x8016305Cu;
            return;
    }

label_80152B40:
    ctx->downcount -= 30;
    // 80152B40: mullw   r6, r3, r31
    {
        s64 product = (s64)(s32)ctx->gpr[3] * (s64)(s32)ctx->gpr[31];
        ctx->gpr[6] = (u32)product;
    }

label_80152B44:
    ctx->pc = 0x80152B44u;
    // 80152B44: lbz     r0, 0(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80152B48:
    // 80152B48: mulhwu   r5, r4, r31
    {
        u64 product = (u64)ctx->gpr[4] * (u64)ctx->gpr[31];
        ctx->gpr[5] = (u32)(product >> 32);
    }

label_80152B4C:
    // 80152B4C: add   r6, r6, r5
    {
        u32 a = ctx->gpr[6];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[6] = res;
    }

label_80152B50:
    // 80152B50: addc   r8, r4, r0
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[0];
        u64 wide = (u64)a + (u64)b;
        u32 res = (u32)wide;
        ctx->gpr[8] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80152B54:
    // 80152B54: extsh r7, r28
    {
        ctx->gpr[7] = (u32)(s32)(s16)ctx->gpr[28];
    }

label_80152B58:
    // 80152B58: mullw   r5, r4, r30
    {
        s64 product = (s64)(s32)ctx->gpr[4] * (s64)(s32)ctx->gpr[30];
        ctx->gpr[5] = (u32)product;
    }

label_80152B5C:
    ctx->pc = 0x80152B5Cu;
    // 80152B5C: stbx    r8, r27, r7
    {
        u32 ea = ctx->gpr[27] + ctx->gpr[7];
        mem_write8(ctx, ea, (u8)ctx->gpr[8]);
    }

label_80152B60:
    // 80152B60: mullw   r0, r4, r31
    {
        s64 product = (s64)(s32)ctx->gpr[4] * (s64)(s32)ctx->gpr[31];
        ctx->gpr[0] = (u32)product;
    }

label_80152B64:
    // 80152B64: addc   r4, r0, r29
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[29];
        u64 wide = (u64)a + (u64)b;
        u32 res = (u32)wide;
        ctx->gpr[4] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80152B68:
    // 80152B68: add   r0, r6, r5
    {
        u32 a = ctx->gpr[6];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80152B6C:
    // 80152B6C: adde   r3, r0, r30
    {
        u32 carry = (ctx->xer >> 29) & 1u;
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[30];
        u64 wide = (u64)a + (u64)b + carry;
        u32 res = (u32)wide;
        ctx->gpr[3] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80152B70:
    // 80152B70: li      r5, 16
    ctx->gpr[5] = (u32)(s32)(16);

label_80152B74:
    // 80152B74: bl      0x8016305C
    {
            ctx->lr = 0x80152B78u;
            ctx->pc = 0x8016305Cu;
            return;
    }

label_80152B78:
    ctx->downcount -= 29;
    // 80152B78: li      r26, 32767
    ctx->gpr[26] = (u32)(s32)(32767);

label_80152B7C:
    // 80152B7C: and   r0, r3, r30
    {
        ctx->gpr[0] = ctx->gpr[3] & ctx->gpr[30];
    }

label_80152B80:
    // 80152B80: and   r4, r4, r26
    {
        ctx->gpr[4] = ctx->gpr[4] & ctx->gpr[26];
    }

label_80152B84:
    // 80152B84: mullw   r5, r0, r31
    {
        s64 product = (s64)(s32)ctx->gpr[0] * (s64)(s32)ctx->gpr[31];
        ctx->gpr[5] = (u32)product;
    }

label_80152B88:
    // 80152B88: mulhwu   r3, r4, r31
    {
        u64 product = (u64)ctx->gpr[4] * (u64)ctx->gpr[31];
        ctx->gpr[3] = (u32)(product >> 32);
    }

label_80152B8C:
    // 80152B8C: add   r5, r5, r3
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

label_80152B90:
    // 80152B90: mullw   r3, r4, r30
    {
        s64 product = (s64)(s32)ctx->gpr[4] * (s64)(s32)ctx->gpr[30];
        ctx->gpr[3] = (u32)product;
    }

label_80152B94:
    // 80152B94: mullw   r0, r4, r31
    {
        s64 product = (s64)(s32)ctx->gpr[4] * (s64)(s32)ctx->gpr[31];
        ctx->gpr[0] = (u32)product;
    }

label_80152B98:
    // 80152B98: addc   r4, r0, r29
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[29];
        u64 wide = (u64)a + (u64)b;
        u32 res = (u32)wide;
        ctx->gpr[4] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80152B9C:
    // 80152B9C: add   r0, r5, r3
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80152BA0:
    // 80152BA0: adde   r3, r0, r30
    {
        u32 carry = (ctx->xer >> 29) & 1u;
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[30];
        u64 wide = (u64)a + (u64)b + carry;
        u32 res = (u32)wide;
        ctx->gpr[3] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80152BA4:
    // 80152BA4: li      r5, 16
    ctx->gpr[5] = (u32)(s32)(16);

label_80152BA8:
    // 80152BA8: bl      0x8016305C
    {
            ctx->lr = 0x80152BACu;
            ctx->pc = 0x8016305Cu;
            return;
    }

label_80152BAC:
    ctx->downcount -= 31;
    // 80152BAC: mullw   r6, r3, r31
    {
        s64 product = (s64)(s32)ctx->gpr[3] * (s64)(s32)ctx->gpr[31];
        ctx->gpr[6] = (u32)product;
    }

label_80152BB0:
    // 80152BB0: mulhwu   r5, r4, r31
    {
        u64 product = (u64)ctx->gpr[4] * (u64)ctx->gpr[31];
        ctx->gpr[5] = (u32)(product >> 32);
    }

label_80152BB4:
    // 80152BB4: addi    r9, r28, 1
    ctx->gpr[9] = ctx->gpr[28] + (u32)(s32)(1);

label_80152BB8:
    // 80152BB8: extsh r9, r9
    {
        ctx->gpr[9] = (u32)(s32)(s16)ctx->gpr[9];
    }

label_80152BBC:
    ctx->pc = 0x80152BBCu;
    // 80152BBC: lbzx    r0, r25, r9
    {
        u32 ea = ctx->gpr[25] + ctx->gpr[9];
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80152BC0:
    // 80152BC0: add   r6, r6, r5
    {
        u32 a = ctx->gpr[6];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[6] = res;
    }

label_80152BC4:
    // 80152BC4: mullw   r5, r4, r30
    {
        s64 product = (s64)(s32)ctx->gpr[4] * (s64)(s32)ctx->gpr[30];
        ctx->gpr[5] = (u32)product;
    }

label_80152BC8:
    // 80152BC8: addc   r7, r4, r0
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[0];
        u64 wide = (u64)a + (u64)b;
        u32 res = (u32)wide;
        ctx->gpr[7] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80152BCC:
    // 80152BCC: mullw   r0, r4, r31
    {
        s64 product = (s64)(s32)ctx->gpr[4] * (s64)(s32)ctx->gpr[31];
        ctx->gpr[0] = (u32)product;
    }

label_80152BD0:
    ctx->pc = 0x80152BD0u;
    // 80152BD0: stbx    r7, r27, r9
    {
        u32 ea = ctx->gpr[27] + ctx->gpr[9];
        mem_write8(ctx, ea, (u8)ctx->gpr[7]);
    }

label_80152BD4:
    // 80152BD4: addc   r4, r0, r29
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[29];
        u64 wide = (u64)a + (u64)b;
        u32 res = (u32)wide;
        ctx->gpr[4] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80152BD8:
    // 80152BD8: add   r0, r6, r5
    {
        u32 a = ctx->gpr[6];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80152BDC:
    // 80152BDC: adde   r3, r0, r30
    {
        u32 carry = (ctx->xer >> 29) & 1u;
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[30];
        u64 wide = (u64)a + (u64)b + carry;
        u32 res = (u32)wide;
        ctx->gpr[3] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80152BE0:
    // 80152BE0: li      r5, 16
    ctx->gpr[5] = (u32)(s32)(16);

label_80152BE4:
    // 80152BE4: bl      0x8016305C
    {
            ctx->lr = 0x80152BE8u;
            ctx->pc = 0x8016305Cu;
            return;
    }

label_80152BE8:
    ctx->downcount -= 28;
    // 80152BE8: and   r0, r3, r30
    {
        ctx->gpr[0] = ctx->gpr[3] & ctx->gpr[30];
    }

label_80152BEC:
    // 80152BEC: and   r4, r4, r26
    {
        ctx->gpr[4] = ctx->gpr[4] & ctx->gpr[26];
    }

label_80152BF0:
    // 80152BF0: mullw   r5, r0, r31
    {
        s64 product = (s64)(s32)ctx->gpr[0] * (s64)(s32)ctx->gpr[31];
        ctx->gpr[5] = (u32)product;
    }

label_80152BF4:
    // 80152BF4: mulhwu   r3, r4, r31
    {
        u64 product = (u64)ctx->gpr[4] * (u64)ctx->gpr[31];
        ctx->gpr[3] = (u32)(product >> 32);
    }

label_80152BF8:
    // 80152BF8: add   r5, r5, r3
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

label_80152BFC:
    // 80152BFC: mullw   r3, r4, r30
    {
        s64 product = (s64)(s32)ctx->gpr[4] * (s64)(s32)ctx->gpr[30];
        ctx->gpr[3] = (u32)product;
    }

label_80152C00:
    // 80152C00: mullw   r0, r4, r31
    {
        s64 product = (s64)(s32)ctx->gpr[4] * (s64)(s32)ctx->gpr[31];
        ctx->gpr[0] = (u32)product;
    }

label_80152C04:
    // 80152C04: addc   r4, r0, r29
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[29];
        u64 wide = (u64)a + (u64)b;
        u32 res = (u32)wide;
        ctx->gpr[4] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80152C08:
    // 80152C08: add   r0, r5, r3
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80152C0C:
    // 80152C0C: adde   r3, r0, r30
    {
        u32 carry = (ctx->xer >> 29) & 1u;
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[30];
        u64 wide = (u64)a + (u64)b + carry;
        u32 res = (u32)wide;
        ctx->gpr[3] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80152C10:
    // 80152C10: li      r5, 16
    ctx->gpr[5] = (u32)(s32)(16);

label_80152C14:
    // 80152C14: bl      0x8016305C
    {
            ctx->lr = 0x80152C18u;
            ctx->pc = 0x8016305Cu;
            return;
    }

label_80152C18:
    ctx->downcount -= 31;
    // 80152C18: mullw   r6, r3, r31
    {
        s64 product = (s64)(s32)ctx->gpr[3] * (s64)(s32)ctx->gpr[31];
        ctx->gpr[6] = (u32)product;
    }

label_80152C1C:
    // 80152C1C: mulhwu   r5, r4, r31
    {
        u64 product = (u64)ctx->gpr[4] * (u64)ctx->gpr[31];
        ctx->gpr[5] = (u32)(product >> 32);
    }

label_80152C20:
    // 80152C20: addi    r9, r28, 2
    ctx->gpr[9] = ctx->gpr[28] + (u32)(s32)(2);

label_80152C24:
    // 80152C24: extsh r9, r9
    {
        ctx->gpr[9] = (u32)(s32)(s16)ctx->gpr[9];
    }

label_80152C28:
    ctx->pc = 0x80152C28u;
    // 80152C28: lbzx    r0, r25, r9
    {
        u32 ea = ctx->gpr[25] + ctx->gpr[9];
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80152C2C:
    // 80152C2C: add   r6, r6, r5
    {
        u32 a = ctx->gpr[6];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[6] = res;
    }

label_80152C30:
    // 80152C30: mullw   r5, r4, r30
    {
        s64 product = (s64)(s32)ctx->gpr[4] * (s64)(s32)ctx->gpr[30];
        ctx->gpr[5] = (u32)product;
    }

label_80152C34:
    // 80152C34: addc   r7, r4, r0
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[0];
        u64 wide = (u64)a + (u64)b;
        u32 res = (u32)wide;
        ctx->gpr[7] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80152C38:
    // 80152C38: mullw   r0, r4, r31
    {
        s64 product = (s64)(s32)ctx->gpr[4] * (s64)(s32)ctx->gpr[31];
        ctx->gpr[0] = (u32)product;
    }

label_80152C3C:
    ctx->pc = 0x80152C3Cu;
    // 80152C3C: stbx    r7, r27, r9
    {
        u32 ea = ctx->gpr[27] + ctx->gpr[9];
        mem_write8(ctx, ea, (u8)ctx->gpr[7]);
    }

label_80152C40:
    // 80152C40: addc   r4, r0, r29
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[29];
        u64 wide = (u64)a + (u64)b;
        u32 res = (u32)wide;
        ctx->gpr[4] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80152C44:
    // 80152C44: add   r0, r6, r5
    {
        u32 a = ctx->gpr[6];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80152C48:
    // 80152C48: adde   r3, r0, r30
    {
        u32 carry = (ctx->xer >> 29) & 1u;
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[30];
        u64 wide = (u64)a + (u64)b + carry;
        u32 res = (u32)wide;
        ctx->gpr[3] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80152C4C:
    // 80152C4C: li      r5, 16
    ctx->gpr[5] = (u32)(s32)(16);

label_80152C50:
    // 80152C50: bl      0x8016305C
    {
            ctx->lr = 0x80152C54u;
            ctx->pc = 0x8016305Cu;
            return;
    }

label_80152C54:
    ctx->downcount -= 28;
    // 80152C54: and   r0, r3, r30
    {
        ctx->gpr[0] = ctx->gpr[3] & ctx->gpr[30];
    }

label_80152C58:
    // 80152C58: and   r4, r4, r26
    {
        ctx->gpr[4] = ctx->gpr[4] & ctx->gpr[26];
    }

label_80152C5C:
    // 80152C5C: mullw   r5, r0, r31
    {
        s64 product = (s64)(s32)ctx->gpr[0] * (s64)(s32)ctx->gpr[31];
        ctx->gpr[5] = (u32)product;
    }

label_80152C60:
    // 80152C60: mulhwu   r3, r4, r31
    {
        u64 product = (u64)ctx->gpr[4] * (u64)ctx->gpr[31];
        ctx->gpr[3] = (u32)(product >> 32);
    }

label_80152C64:
    // 80152C64: add   r5, r5, r3
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

label_80152C68:
    // 80152C68: mullw   r3, r4, r30
    {
        s64 product = (s64)(s32)ctx->gpr[4] * (s64)(s32)ctx->gpr[30];
        ctx->gpr[3] = (u32)product;
    }

label_80152C6C:
    // 80152C6C: mullw   r0, r4, r31
    {
        s64 product = (s64)(s32)ctx->gpr[4] * (s64)(s32)ctx->gpr[31];
        ctx->gpr[0] = (u32)product;
    }

label_80152C70:
    // 80152C70: addc   r4, r0, r29
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[29];
        u64 wide = (u64)a + (u64)b;
        u32 res = (u32)wide;
        ctx->gpr[4] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80152C74:
    // 80152C74: add   r0, r5, r3
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80152C78:
    // 80152C78: adde   r3, r0, r30
    {
        u32 carry = (ctx->xer >> 29) & 1u;
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[30];
        u64 wide = (u64)a + (u64)b + carry;
        u32 res = (u32)wide;
        ctx->gpr[3] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80152C7C:
    // 80152C7C: li      r5, 16
    ctx->gpr[5] = (u32)(s32)(16);

label_80152C80:
    // 80152C80: bl      0x8016305C
    {
            ctx->lr = 0x80152C84u;
            ctx->pc = 0x8016305Cu;
            return;
    }

label_80152C84:
    ctx->downcount -= 31;
    // 80152C84: mullw   r6, r3, r31
    {
        s64 product = (s64)(s32)ctx->gpr[3] * (s64)(s32)ctx->gpr[31];
        ctx->gpr[6] = (u32)product;
    }

label_80152C88:
    // 80152C88: mulhwu   r5, r4, r31
    {
        u64 product = (u64)ctx->gpr[4] * (u64)ctx->gpr[31];
        ctx->gpr[5] = (u32)(product >> 32);
    }

label_80152C8C:
    // 80152C8C: addi    r9, r28, 3
    ctx->gpr[9] = ctx->gpr[28] + (u32)(s32)(3);

label_80152C90:
    // 80152C90: extsh r9, r9
    {
        ctx->gpr[9] = (u32)(s32)(s16)ctx->gpr[9];
    }

label_80152C94:
    ctx->pc = 0x80152C94u;
    // 80152C94: lbzx    r0, r25, r9
    {
        u32 ea = ctx->gpr[25] + ctx->gpr[9];
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80152C98:
    // 80152C98: add   r6, r6, r5
    {
        u32 a = ctx->gpr[6];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[6] = res;
    }

label_80152C9C:
    // 80152C9C: mullw   r5, r4, r30
    {
        s64 product = (s64)(s32)ctx->gpr[4] * (s64)(s32)ctx->gpr[30];
        ctx->gpr[5] = (u32)product;
    }

label_80152CA0:
    // 80152CA0: addc   r7, r4, r0
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[0];
        u64 wide = (u64)a + (u64)b;
        u32 res = (u32)wide;
        ctx->gpr[7] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80152CA4:
    // 80152CA4: mullw   r0, r4, r31
    {
        s64 product = (s64)(s32)ctx->gpr[4] * (s64)(s32)ctx->gpr[31];
        ctx->gpr[0] = (u32)product;
    }

label_80152CA8:
    ctx->pc = 0x80152CA8u;
    // 80152CA8: stbx    r7, r27, r9
    {
        u32 ea = ctx->gpr[27] + ctx->gpr[9];
        mem_write8(ctx, ea, (u8)ctx->gpr[7]);
    }

label_80152CAC:
    // 80152CAC: addc   r4, r0, r29
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[29];
        u64 wide = (u64)a + (u64)b;
        u32 res = (u32)wide;
        ctx->gpr[4] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80152CB0:
    // 80152CB0: add   r0, r6, r5
    {
        u32 a = ctx->gpr[6];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80152CB4:
    // 80152CB4: adde   r3, r0, r30
    {
        u32 carry = (ctx->xer >> 29) & 1u;
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[30];
        u64 wide = (u64)a + (u64)b + carry;
        u32 res = (u32)wide;
        ctx->gpr[3] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80152CB8:
    // 80152CB8: li      r5, 16
    ctx->gpr[5] = (u32)(s32)(16);

label_80152CBC:
    // 80152CBC: bl      0x8016305C
    {
            ctx->lr = 0x80152CC0u;
            ctx->pc = 0x8016305Cu;
            return;
    }

label_80152CC0:
    ctx->downcount -= 28;
    // 80152CC0: and   r0, r3, r30
    {
        ctx->gpr[0] = ctx->gpr[3] & ctx->gpr[30];
    }

label_80152CC4:
    // 80152CC4: and   r4, r4, r26
    {
        ctx->gpr[4] = ctx->gpr[4] & ctx->gpr[26];
    }

label_80152CC8:
    // 80152CC8: mullw   r5, r0, r31
    {
        s64 product = (s64)(s32)ctx->gpr[0] * (s64)(s32)ctx->gpr[31];
        ctx->gpr[5] = (u32)product;
    }

label_80152CCC:
    // 80152CCC: mulhwu   r3, r4, r31
    {
        u64 product = (u64)ctx->gpr[4] * (u64)ctx->gpr[31];
        ctx->gpr[3] = (u32)(product >> 32);
    }

label_80152CD0:
    // 80152CD0: add   r5, r5, r3
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

label_80152CD4:
    // 80152CD4: mullw   r3, r4, r30
    {
        s64 product = (s64)(s32)ctx->gpr[4] * (s64)(s32)ctx->gpr[30];
        ctx->gpr[3] = (u32)product;
    }

label_80152CD8:
    // 80152CD8: mullw   r0, r4, r31
    {
        s64 product = (s64)(s32)ctx->gpr[4] * (s64)(s32)ctx->gpr[31];
        ctx->gpr[0] = (u32)product;
    }

label_80152CDC:
    // 80152CDC: addc   r4, r0, r29
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[29];
        u64 wide = (u64)a + (u64)b;
        u32 res = (u32)wide;
        ctx->gpr[4] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80152CE0:
    // 80152CE0: add   r0, r5, r3
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80152CE4:
    // 80152CE4: adde   r3, r0, r30
    {
        u32 carry = (ctx->xer >> 29) & 1u;
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[30];
        u64 wide = (u64)a + (u64)b + carry;
        u32 res = (u32)wide;
        ctx->gpr[3] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80152CE8:
    // 80152CE8: li      r5, 16
    ctx->gpr[5] = (u32)(s32)(16);

label_80152CEC:
    // 80152CEC: bl      0x8016305C
    {
            ctx->lr = 0x80152CF0u;
            ctx->pc = 0x8016305Cu;
            return;
    }

label_80152CF0:
    ctx->downcount -= 31;
    // 80152CF0: mullw   r6, r3, r31
    {
        s64 product = (s64)(s32)ctx->gpr[3] * (s64)(s32)ctx->gpr[31];
        ctx->gpr[6] = (u32)product;
    }

label_80152CF4:
    // 80152CF4: mulhwu   r5, r4, r31
    {
        u64 product = (u64)ctx->gpr[4] * (u64)ctx->gpr[31];
        ctx->gpr[5] = (u32)(product >> 32);
    }

label_80152CF8:
    // 80152CF8: addi    r9, r28, 4
    ctx->gpr[9] = ctx->gpr[28] + (u32)(s32)(4);

label_80152CFC:
    // 80152CFC: extsh r9, r9
    {
        ctx->gpr[9] = (u32)(s32)(s16)ctx->gpr[9];
    }

label_80152D00:
    ctx->pc = 0x80152D00u;
    // 80152D00: lbzx    r0, r25, r9
    {
        u32 ea = ctx->gpr[25] + ctx->gpr[9];
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80152D04:
    // 80152D04: add   r6, r6, r5
    {
        u32 a = ctx->gpr[6];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[6] = res;
    }

label_80152D08:
    // 80152D08: mullw   r5, r4, r30
    {
        s64 product = (s64)(s32)ctx->gpr[4] * (s64)(s32)ctx->gpr[30];
        ctx->gpr[5] = (u32)product;
    }

label_80152D0C:
    // 80152D0C: addc   r7, r4, r0
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[0];
        u64 wide = (u64)a + (u64)b;
        u32 res = (u32)wide;
        ctx->gpr[7] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80152D10:
    // 80152D10: mullw   r0, r4, r31
    {
        s64 product = (s64)(s32)ctx->gpr[4] * (s64)(s32)ctx->gpr[31];
        ctx->gpr[0] = (u32)product;
    }

label_80152D14:
    ctx->pc = 0x80152D14u;
    // 80152D14: stbx    r7, r27, r9
    {
        u32 ea = ctx->gpr[27] + ctx->gpr[9];
        mem_write8(ctx, ea, (u8)ctx->gpr[7]);
    }

label_80152D18:
    // 80152D18: addc   r4, r0, r29
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[29];
        u64 wide = (u64)a + (u64)b;
        u32 res = (u32)wide;
        ctx->gpr[4] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80152D1C:
    // 80152D1C: add   r0, r6, r5
    {
        u32 a = ctx->gpr[6];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80152D20:
    // 80152D20: adde   r3, r0, r30
    {
        u32 carry = (ctx->xer >> 29) & 1u;
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[30];
        u64 wide = (u64)a + (u64)b + carry;
        u32 res = (u32)wide;
        ctx->gpr[3] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80152D24:
    // 80152D24: li      r5, 16
    ctx->gpr[5] = (u32)(s32)(16);

label_80152D28:
    // 80152D28: bl      0x8016305C
    {
            ctx->lr = 0x80152D2Cu;
            ctx->pc = 0x8016305Cu;
            return;
    }

label_80152D2C:
    ctx->downcount -= 28;
    // 80152D2C: and   r0, r3, r30
    {
        ctx->gpr[0] = ctx->gpr[3] & ctx->gpr[30];
    }

label_80152D30:
    // 80152D30: and   r4, r4, r26
    {
        ctx->gpr[4] = ctx->gpr[4] & ctx->gpr[26];
    }

label_80152D34:
    // 80152D34: mullw   r5, r0, r31
    {
        s64 product = (s64)(s32)ctx->gpr[0] * (s64)(s32)ctx->gpr[31];
        ctx->gpr[5] = (u32)product;
    }

label_80152D38:
    // 80152D38: mulhwu   r3, r4, r31
    {
        u64 product = (u64)ctx->gpr[4] * (u64)ctx->gpr[31];
        ctx->gpr[3] = (u32)(product >> 32);
    }

label_80152D3C:
    // 80152D3C: add   r5, r5, r3
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

label_80152D40:
    // 80152D40: mullw   r3, r4, r30
    {
        s64 product = (s64)(s32)ctx->gpr[4] * (s64)(s32)ctx->gpr[30];
        ctx->gpr[3] = (u32)product;
    }

label_80152D44:
    // 80152D44: mullw   r0, r4, r31
    {
        s64 product = (s64)(s32)ctx->gpr[4] * (s64)(s32)ctx->gpr[31];
        ctx->gpr[0] = (u32)product;
    }

label_80152D48:
    // 80152D48: addc   r4, r0, r29
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[29];
        u64 wide = (u64)a + (u64)b;
        u32 res = (u32)wide;
        ctx->gpr[4] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80152D4C:
    // 80152D4C: add   r0, r5, r3
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80152D50:
    // 80152D50: adde   r3, r0, r30
    {
        u32 carry = (ctx->xer >> 29) & 1u;
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[30];
        u64 wide = (u64)a + (u64)b + carry;
        u32 res = (u32)wide;
        ctx->gpr[3] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80152D54:
    // 80152D54: li      r5, 16
    ctx->gpr[5] = (u32)(s32)(16);

label_80152D58:
    // 80152D58: bl      0x8016305C
    {
            ctx->lr = 0x80152D5Cu;
            ctx->pc = 0x8016305Cu;
            return;
    }

label_80152D5C:
    ctx->downcount -= 31;
    // 80152D5C: mullw   r6, r3, r31
    {
        s64 product = (s64)(s32)ctx->gpr[3] * (s64)(s32)ctx->gpr[31];
        ctx->gpr[6] = (u32)product;
    }

label_80152D60:
    // 80152D60: mulhwu   r5, r4, r31
    {
        u64 product = (u64)ctx->gpr[4] * (u64)ctx->gpr[31];
        ctx->gpr[5] = (u32)(product >> 32);
    }

label_80152D64:
    // 80152D64: addi    r9, r28, 5
    ctx->gpr[9] = ctx->gpr[28] + (u32)(s32)(5);

label_80152D68:
    // 80152D68: extsh r9, r9
    {
        ctx->gpr[9] = (u32)(s32)(s16)ctx->gpr[9];
    }

label_80152D6C:
    ctx->pc = 0x80152D6Cu;
    // 80152D6C: lbzx    r0, r25, r9
    {
        u32 ea = ctx->gpr[25] + ctx->gpr[9];
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80152D70:
    // 80152D70: add   r6, r6, r5
    {
        u32 a = ctx->gpr[6];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[6] = res;
    }

label_80152D74:
    // 80152D74: mullw   r5, r4, r30
    {
        s64 product = (s64)(s32)ctx->gpr[4] * (s64)(s32)ctx->gpr[30];
        ctx->gpr[5] = (u32)product;
    }

label_80152D78:
    // 80152D78: addc   r7, r4, r0
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[0];
        u64 wide = (u64)a + (u64)b;
        u32 res = (u32)wide;
        ctx->gpr[7] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80152D7C:
    // 80152D7C: mullw   r0, r4, r31
    {
        s64 product = (s64)(s32)ctx->gpr[4] * (s64)(s32)ctx->gpr[31];
        ctx->gpr[0] = (u32)product;
    }

label_80152D80:
    ctx->pc = 0x80152D80u;
    // 80152D80: stbx    r7, r27, r9
    {
        u32 ea = ctx->gpr[27] + ctx->gpr[9];
        mem_write8(ctx, ea, (u8)ctx->gpr[7]);
    }

label_80152D84:
    // 80152D84: addc   r4, r0, r29
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[29];
        u64 wide = (u64)a + (u64)b;
        u32 res = (u32)wide;
        ctx->gpr[4] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80152D88:
    // 80152D88: add   r0, r6, r5
    {
        u32 a = ctx->gpr[6];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80152D8C:
    // 80152D8C: adde   r3, r0, r30
    {
        u32 carry = (ctx->xer >> 29) & 1u;
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[30];
        u64 wide = (u64)a + (u64)b + carry;
        u32 res = (u32)wide;
        ctx->gpr[3] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80152D90:
    // 80152D90: li      r5, 16
    ctx->gpr[5] = (u32)(s32)(16);

label_80152D94:
    // 80152D94: bl      0x8016305C
    {
            ctx->lr = 0x80152D98u;
            ctx->pc = 0x8016305Cu;
            return;
    }

label_80152D98:
    ctx->downcount -= 28;
    // 80152D98: and   r0, r3, r30
    {
        ctx->gpr[0] = ctx->gpr[3] & ctx->gpr[30];
    }

label_80152D9C:
    // 80152D9C: and   r4, r4, r26
    {
        ctx->gpr[4] = ctx->gpr[4] & ctx->gpr[26];
    }

label_80152DA0:
    // 80152DA0: mullw   r5, r0, r31
    {
        s64 product = (s64)(s32)ctx->gpr[0] * (s64)(s32)ctx->gpr[31];
        ctx->gpr[5] = (u32)product;
    }

label_80152DA4:
    // 80152DA4: mulhwu   r3, r4, r31
    {
        u64 product = (u64)ctx->gpr[4] * (u64)ctx->gpr[31];
        ctx->gpr[3] = (u32)(product >> 32);
    }

label_80152DA8:
    // 80152DA8: add   r5, r5, r3
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

label_80152DAC:
    // 80152DAC: mullw   r3, r4, r30
    {
        s64 product = (s64)(s32)ctx->gpr[4] * (s64)(s32)ctx->gpr[30];
        ctx->gpr[3] = (u32)product;
    }

label_80152DB0:
    // 80152DB0: mullw   r0, r4, r31
    {
        s64 product = (s64)(s32)ctx->gpr[4] * (s64)(s32)ctx->gpr[31];
        ctx->gpr[0] = (u32)product;
    }

label_80152DB4:
    // 80152DB4: addc   r4, r0, r29
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[29];
        u64 wide = (u64)a + (u64)b;
        u32 res = (u32)wide;
        ctx->gpr[4] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80152DB8:
    // 80152DB8: add   r0, r5, r3
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80152DBC:
    // 80152DBC: adde   r3, r0, r30
    {
        u32 carry = (ctx->xer >> 29) & 1u;
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[30];
        u64 wide = (u64)a + (u64)b + carry;
        u32 res = (u32)wide;
        ctx->gpr[3] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80152DC0:
    // 80152DC0: li      r5, 16
    ctx->gpr[5] = (u32)(s32)(16);

label_80152DC4:
    // 80152DC4: bl      0x8016305C
    {
            ctx->lr = 0x80152DC8u;
            ctx->pc = 0x8016305Cu;
            return;
    }

label_80152DC8:
    ctx->downcount -= 31;
    // 80152DC8: mullw   r6, r3, r31
    {
        s64 product = (s64)(s32)ctx->gpr[3] * (s64)(s32)ctx->gpr[31];
        ctx->gpr[6] = (u32)product;
    }

label_80152DCC:
    // 80152DCC: mulhwu   r5, r4, r31
    {
        u64 product = (u64)ctx->gpr[4] * (u64)ctx->gpr[31];
        ctx->gpr[5] = (u32)(product >> 32);
    }

label_80152DD0:
    // 80152DD0: addi    r9, r28, 6
    ctx->gpr[9] = ctx->gpr[28] + (u32)(s32)(6);

label_80152DD4:
    // 80152DD4: extsh r9, r9
    {
        ctx->gpr[9] = (u32)(s32)(s16)ctx->gpr[9];
    }

label_80152DD8:
    ctx->pc = 0x80152DD8u;
    // 80152DD8: lbzx    r0, r25, r9
    {
        u32 ea = ctx->gpr[25] + ctx->gpr[9];
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80152DDC:
    // 80152DDC: add   r6, r6, r5
    {
        u32 a = ctx->gpr[6];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[6] = res;
    }

label_80152DE0:
    // 80152DE0: mullw   r5, r4, r30
    {
        s64 product = (s64)(s32)ctx->gpr[4] * (s64)(s32)ctx->gpr[30];
        ctx->gpr[5] = (u32)product;
    }

label_80152DE4:
    // 80152DE4: addc   r7, r4, r0
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[0];
        u64 wide = (u64)a + (u64)b;
        u32 res = (u32)wide;
        ctx->gpr[7] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80152DE8:
    // 80152DE8: mullw   r0, r4, r31
    {
        s64 product = (s64)(s32)ctx->gpr[4] * (s64)(s32)ctx->gpr[31];
        ctx->gpr[0] = (u32)product;
    }

label_80152DEC:
    ctx->pc = 0x80152DECu;
    // 80152DEC: stbx    r7, r27, r9
    {
        u32 ea = ctx->gpr[27] + ctx->gpr[9];
        mem_write8(ctx, ea, (u8)ctx->gpr[7]);
    }

label_80152DF0:
    // 80152DF0: addc   r4, r0, r29
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[29];
        u64 wide = (u64)a + (u64)b;
        u32 res = (u32)wide;
        ctx->gpr[4] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80152DF4:
    // 80152DF4: add   r0, r6, r5
    {
        u32 a = ctx->gpr[6];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80152DF8:
    // 80152DF8: adde   r3, r0, r30
    {
        u32 carry = (ctx->xer >> 29) & 1u;
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[30];
        u64 wide = (u64)a + (u64)b + carry;
        u32 res = (u32)wide;
        ctx->gpr[3] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80152DFC:
    // 80152DFC: li      r5, 16
    ctx->gpr[5] = (u32)(s32)(16);

label_80152E00:
    // 80152E00: bl      0x8016305C
    {
            ctx->lr = 0x80152E04u;
            ctx->pc = 0x8016305Cu;
            return;
    }

label_80152E04:
    ctx->downcount -= 28;
    // 80152E04: and   r0, r3, r30
    {
        ctx->gpr[0] = ctx->gpr[3] & ctx->gpr[30];
    }

label_80152E08:
    // 80152E08: and   r4, r4, r26
    {
        ctx->gpr[4] = ctx->gpr[4] & ctx->gpr[26];
    }

label_80152E0C:
    // 80152E0C: mullw   r5, r0, r31
    {
        s64 product = (s64)(s32)ctx->gpr[0] * (s64)(s32)ctx->gpr[31];
        ctx->gpr[5] = (u32)product;
    }

label_80152E10:
    // 80152E10: mulhwu   r3, r4, r31
    {
        u64 product = (u64)ctx->gpr[4] * (u64)ctx->gpr[31];
        ctx->gpr[3] = (u32)(product >> 32);
    }

label_80152E14:
    // 80152E14: add   r5, r5, r3
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

label_80152E18:
    // 80152E18: mullw   r3, r4, r30
    {
        s64 product = (s64)(s32)ctx->gpr[4] * (s64)(s32)ctx->gpr[30];
        ctx->gpr[3] = (u32)product;
    }

label_80152E1C:
    // 80152E1C: mullw   r0, r4, r31
    {
        s64 product = (s64)(s32)ctx->gpr[4] * (s64)(s32)ctx->gpr[31];
        ctx->gpr[0] = (u32)product;
    }

label_80152E20:
    // 80152E20: addc   r4, r0, r29
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[29];
        u64 wide = (u64)a + (u64)b;
        u32 res = (u32)wide;
        ctx->gpr[4] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80152E24:
    // 80152E24: add   r0, r5, r3
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80152E28:
    // 80152E28: adde   r3, r0, r30
    {
        u32 carry = (ctx->xer >> 29) & 1u;
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[30];
        u64 wide = (u64)a + (u64)b + carry;
        u32 res = (u32)wide;
        ctx->gpr[3] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80152E2C:
    // 80152E2C: li      r5, 16
    ctx->gpr[5] = (u32)(s32)(16);

label_80152E30:
    // 80152E30: bl      0x8016305C
    {
            ctx->lr = 0x80152E34u;
            ctx->pc = 0x8016305Cu;
            return;
    }

label_80152E34:
    ctx->downcount -= 31;
    // 80152E34: mullw   r6, r3, r31
    {
        s64 product = (s64)(s32)ctx->gpr[3] * (s64)(s32)ctx->gpr[31];
        ctx->gpr[6] = (u32)product;
    }

label_80152E38:
    // 80152E38: mulhwu   r5, r4, r31
    {
        u64 product = (u64)ctx->gpr[4] * (u64)ctx->gpr[31];
        ctx->gpr[5] = (u32)(product >> 32);
    }

label_80152E3C:
    // 80152E3C: addi    r9, r28, 7
    ctx->gpr[9] = ctx->gpr[28] + (u32)(s32)(7);

label_80152E40:
    // 80152E40: extsh r9, r9
    {
        ctx->gpr[9] = (u32)(s32)(s16)ctx->gpr[9];
    }

label_80152E44:
    ctx->pc = 0x80152E44u;
    // 80152E44: lbzx    r0, r25, r9
    {
        u32 ea = ctx->gpr[25] + ctx->gpr[9];
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80152E48:
    // 80152E48: add   r6, r6, r5
    {
        u32 a = ctx->gpr[6];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[6] = res;
    }

label_80152E4C:
    // 80152E4C: mullw   r5, r4, r30
    {
        s64 product = (s64)(s32)ctx->gpr[4] * (s64)(s32)ctx->gpr[30];
        ctx->gpr[5] = (u32)product;
    }

label_80152E50:
    // 80152E50: addc   r7, r4, r0
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[0];
        u64 wide = (u64)a + (u64)b;
        u32 res = (u32)wide;
        ctx->gpr[7] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80152E54:
    // 80152E54: mullw   r0, r4, r31
    {
        s64 product = (s64)(s32)ctx->gpr[4] * (s64)(s32)ctx->gpr[31];
        ctx->gpr[0] = (u32)product;
    }

label_80152E58:
    ctx->pc = 0x80152E58u;
    // 80152E58: stbx    r7, r27, r9
    {
        u32 ea = ctx->gpr[27] + ctx->gpr[9];
        mem_write8(ctx, ea, (u8)ctx->gpr[7]);
    }

label_80152E5C:
    // 80152E5C: addc   r4, r0, r29
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[29];
        u64 wide = (u64)a + (u64)b;
        u32 res = (u32)wide;
        ctx->gpr[4] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80152E60:
    // 80152E60: add   r0, r6, r5
    {
        u32 a = ctx->gpr[6];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80152E64:
    // 80152E64: adde   r3, r0, r30
    {
        u32 carry = (ctx->xer >> 29) & 1u;
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[30];
        u64 wide = (u64)a + (u64)b + carry;
        u32 res = (u32)wide;
        ctx->gpr[3] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80152E68:
    // 80152E68: li      r5, 16
    ctx->gpr[5] = (u32)(s32)(16);

label_80152E6C:
    // 80152E6C: bl      0x8016305C
    {
            ctx->lr = 0x80152E70u;
            ctx->pc = 0x8016305Cu;
            return;
    }

label_80152E70:
    ctx->downcount -= 4;
    // 80152E70: and   r26, r4, r26
    {
        ctx->gpr[26] = ctx->gpr[4] & ctx->gpr[26];
    }

label_80152E74:
    // 80152E74: and   r30, r3, r30
    {
        ctx->gpr[30] = ctx->gpr[3] & ctx->gpr[30];
    }

label_80152E78:
    // 80152E78: addi    r24, r24, 8
    ctx->gpr[24] = ctx->gpr[24] + (u32)(s32)(8);

label_80152E7C:
    // 80152E7C: addi    r28, r28, 8
    ctx->gpr[28] = ctx->gpr[28] + (u32)(s32)(8);

label_80152E80:
    ctx->downcount -= 3;
    // 80152E80: extsh r0, r28
    {
        ctx->gpr[0] = (u32)(s32)(s16)ctx->gpr[28];
    }

label_80152E84:
    // 80152E84: cmpw    r0, r23
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(ctx->gpr[23]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80152E88:
    // 80152E88: bc    12, 0, 0x80152B10
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80152B10u;
                return;
            }
            goto label_80152B10;
        }
    }

label_80152E8C:
    ctx->pc = 0x80152E8Cu;
    ctx->downcount -= 1;
    // 80152E8C: b       0x801530A4
    {
            goto label_801530A4;
    }

label_80152E90:
    ctx->downcount -= 3;
    // 80152E90: lis     r3, 16838
    ctx->gpr[3] = ((u32)(s32)(16838) << 16);

label_80152E94:
    // 80152E94: addi    r25, r3, 20077
    ctx->gpr[25] = ctx->gpr[3] + (u32)(s32)(20077);

label_80152E98:
    // 80152E98: b       0x80152F18
    {
            goto label_80152F18;
    }

label_80152E9C:
    ctx->downcount -= 28;
    // 80152E9C: mullw   r5, r30, r25
    {
        s64 product = (s64)(s32)ctx->gpr[30] * (s64)(s32)ctx->gpr[25];
        ctx->gpr[5] = (u32)product;
    }

label_80152EA0:
    // 80152EA0: mulhwu   r3, r26, r25
    {
        u64 product = (u64)ctx->gpr[26] * (u64)ctx->gpr[25];
        ctx->gpr[3] = (u32)(product >> 32);
    }

label_80152EA4:
    // 80152EA4: li      r24, 0
    ctx->gpr[24] = (u32)(s32)(0);

label_80152EA8:
    // 80152EA8: add   r5, r5, r3
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

label_80152EAC:
    // 80152EAC: mullw   r3, r26, r24
    {
        s64 product = (s64)(s32)ctx->gpr[26] * (s64)(s32)ctx->gpr[24];
        ctx->gpr[3] = (u32)product;
    }

label_80152EB0:
    // 80152EB0: mullw   r0, r26, r25
    {
        s64 product = (s64)(s32)ctx->gpr[26] * (s64)(s32)ctx->gpr[25];
        ctx->gpr[0] = (u32)product;
    }

label_80152EB4:
    // 80152EB4: li      r23, 12345
    ctx->gpr[23] = (u32)(s32)(12345);

label_80152EB8:
    // 80152EB8: addc   r4, r0, r23
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[23];
        u64 wide = (u64)a + (u64)b;
        u32 res = (u32)wide;
        ctx->gpr[4] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80152EBC:
    // 80152EBC: add   r0, r5, r3
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80152EC0:
    // 80152EC0: adde   r3, r0, r24
    {
        u32 carry = (ctx->xer >> 29) & 1u;
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[24];
        u64 wide = (u64)a + (u64)b + carry;
        u32 res = (u32)wide;
        ctx->gpr[3] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80152EC4:
    // 80152EC4: li      r5, 16
    ctx->gpr[5] = (u32)(s32)(16);

label_80152EC8:
    // 80152EC8: bl      0x8016305C
    {
            ctx->lr = 0x80152ECCu;
            ctx->pc = 0x8016305Cu;
            return;
    }

label_80152ECC:
    ctx->downcount -= 30;
    // 80152ECC: mullw   r6, r3, r25
    {
        s64 product = (s64)(s32)ctx->gpr[3] * (s64)(s32)ctx->gpr[25];
        ctx->gpr[6] = (u32)product;
    }

label_80152ED0:
    ctx->pc = 0x80152ED0u;
    // 80152ED0: lbz     r0, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80152ED4:
    // 80152ED4: mulhwu   r5, r4, r25
    {
        u64 product = (u64)ctx->gpr[4] * (u64)ctx->gpr[25];
        ctx->gpr[5] = (u32)(product >> 32);
    }

label_80152ED8:
    // 80152ED8: add   r6, r6, r5
    {
        u32 a = ctx->gpr[6];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[6] = res;
    }

label_80152EDC:
    // 80152EDC: addc   r8, r4, r0
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[0];
        u64 wide = (u64)a + (u64)b;
        u32 res = (u32)wide;
        ctx->gpr[8] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80152EE0:
    // 80152EE0: extsh r7, r28
    {
        ctx->gpr[7] = (u32)(s32)(s16)ctx->gpr[28];
    }

label_80152EE4:
    // 80152EE4: mullw   r5, r4, r24
    {
        s64 product = (s64)(s32)ctx->gpr[4] * (s64)(s32)ctx->gpr[24];
        ctx->gpr[5] = (u32)product;
    }

label_80152EE8:
    ctx->pc = 0x80152EE8u;
    // 80152EE8: stbx    r8, r27, r7
    {
        u32 ea = ctx->gpr[27] + ctx->gpr[7];
        mem_write8(ctx, ea, (u8)ctx->gpr[8]);
    }

label_80152EEC:
    // 80152EEC: mullw   r0, r4, r25
    {
        s64 product = (s64)(s32)ctx->gpr[4] * (s64)(s32)ctx->gpr[25];
        ctx->gpr[0] = (u32)product;
    }

label_80152EF0:
    // 80152EF0: addc   r4, r0, r23
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[23];
        u64 wide = (u64)a + (u64)b;
        u32 res = (u32)wide;
        ctx->gpr[4] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80152EF4:
    // 80152EF4: add   r0, r6, r5
    {
        u32 a = ctx->gpr[6];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80152EF8:
    // 80152EF8: adde   r3, r0, r24
    {
        u32 carry = (ctx->xer >> 29) & 1u;
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[24];
        u64 wide = (u64)a + (u64)b + carry;
        u32 res = (u32)wide;
        ctx->gpr[3] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80152EFC:
    // 80152EFC: li      r5, 16
    ctx->gpr[5] = (u32)(s32)(16);

label_80152F00:
    // 80152F00: bl      0x8016305C
    {
            ctx->lr = 0x80152F04u;
            ctx->pc = 0x8016305Cu;
            return;
    }

label_80152F04:
    ctx->downcount -= 5;
    // 80152F04: li      r0, 32767
    ctx->gpr[0] = (u32)(s32)(32767);

label_80152F08:
    // 80152F08: and   r26, r4, r0
    {
        ctx->gpr[26] = ctx->gpr[4] & ctx->gpr[0];
    }

label_80152F0C:
    // 80152F0C: and   r30, r3, r24
    {
        ctx->gpr[30] = ctx->gpr[3] & ctx->gpr[24];
    }

label_80152F10:
    // 80152F10: addi    r29, r29, 1
    ctx->gpr[29] = ctx->gpr[29] + (u32)(s32)(1);

label_80152F14:
    // 80152F14: addi    r28, r28, 1
    ctx->gpr[28] = ctx->gpr[28] + (u32)(s32)(1);

label_80152F18:
    ctx->downcount -= 3;
    // 80152F18: extsh r0, r28
    {
        ctx->gpr[0] = (u32)(s32)(s16)ctx->gpr[28];
    }

label_80152F1C:
    // 80152F1C: cmpwi   r0, 12
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(12);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80152F20:
    // 80152F20: bc    12, 0, 0x80152E9C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80152E9Cu;
                return;
            }
            goto label_80152E9C;
        }
    }

label_80152F24:
    ctx->downcount -= 2;
    // 80152F24: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80152F28:
    // 80152F28: bl      0x80141CB8
    {
            ctx->lr = 0x80152F2Cu;
            ctx->pc = 0x80141CB8u;
            return;
    }

label_80152F2C:
    ctx->pc = 0x80152F2Cu;
    ctx->downcount -= 13;
    // 80152F2C: stw     r18, 28(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[18]);
    }

label_80152F30:
    // 80152F30: li      r18, 0
    ctx->gpr[18] = (u32)(s32)(0);

label_80152F34:
    // 80152F34: addi    r3, r27, 0
    ctx->gpr[3] = ctx->gpr[27] + (u32)(s32)(0);

label_80152F38:
    ctx->pc = 0x80152F38u;
    // 80152F38: stw     r21, 16(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[21]);
    }

label_80152F3C:
    // 80152F3C: addi    r5, r27, 508
    ctx->gpr[5] = ctx->gpr[27] + (u32)(s32)(508);

label_80152F40:
    // 80152F40: addi    r6, r27, 510
    ctx->gpr[6] = ctx->gpr[27] + (u32)(s32)(510);

label_80152F44:
    ctx->pc = 0x80152F44u;
    // 80152F44: stw     r20, 12(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[20]);
    }

label_80152F48:
    // 80152F48: li      r4, 508
    ctx->gpr[4] = (u32)(s32)(508);

label_80152F4C:
    ctx->pc = 0x80152F4Cu;
    // 80152F4C: sth     r18, 32(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(32);
        mem_write16(ctx, ea, (u16)ctx->gpr[18]);
    }

label_80152F50:
    ctx->pc = 0x80152F50u;
    // 80152F50: lwz     r7, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_80152F54:
    ctx->pc = 0x80152F54u;
    // 80152F54: lhz     r0, 8(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80152F58:
    ctx->pc = 0x80152F58u;
    // 80152F58: sth     r0, 34(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(34);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80152F5C:
    // 80152F5C: bl      0x80150EF4
    {
            ctx->lr = 0x80152F60u;
            ctx->pc = 0x80150EF4u;
            return;
    }

label_80152F60:
    ctx->downcount -= 1;
    // 80152F60: b       0x80152FAC
    {
            goto label_80152FAC;
    }

label_80152F64:
    ctx->pc = 0x80152F64u;
    ctx->downcount -= 10;
    // 80152F64: lwz     r4, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80152F68:
    // 80152F68: extsh r3, r18
    {
        ctx->gpr[3] = (u32)(s32)(s16)ctx->gpr[18];
    }

label_80152F6C:
    // 80152F6C: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_80152F70:
    ctx->pc = 0x80152F70u;
    // 80152F70: lwz     r3, 128(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(128);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80152F74:
    // 80152F74: rlwinm r0, r0, 13, 0, 18
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 13u) & 0xFFFFE000u;
    }

label_80152F78:
    // 80152F78: li      r4, 255
    ctx->gpr[4] = (u32)(s32)(255);

label_80152F7C:
    // 80152F7C: add   r20, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[20] = res;
    }

label_80152F80:
    // 80152F80: addi    r3, r20, 0
    ctx->gpr[3] = ctx->gpr[20] + (u32)(s32)(0);

label_80152F84:
    // 80152F84: li      r5, 8192
    ctx->gpr[5] = (u32)(s32)(8192);

label_80152F88:
    // 80152F88: bl      0x80005434
    {
            ctx->lr = 0x80152F8Cu;
            ctx->pc = 0x80005434u;
            return;
    }

label_80152F8C:
    ctx->downcount -= 7;
    // 80152F8C: addi    r4, r20, 8128
    ctx->gpr[4] = ctx->gpr[20] + (u32)(s32)(8128);

label_80152F90:
    ctx->pc = 0x80152F90u;
    // 80152F90: sth     r18, 8186(r20)
    {
        u32 ea = ctx->gpr[20] + (u32)(s32)(8186);
        mem_write16(ctx, ea, (u16)ctx->gpr[18]);
    }

label_80152F94:
    // 80152F94: addi    r3, r20, 0
    ctx->gpr[3] = ctx->gpr[20] + (u32)(s32)(0);

label_80152F98:
    // 80152F98: addi    r5, r4, 60
    ctx->gpr[5] = ctx->gpr[4] + (u32)(s32)(60);

label_80152F9C:
    // 80152F9C: addi    r6, r4, 62
    ctx->gpr[6] = ctx->gpr[4] + (u32)(s32)(62);

label_80152FA0:
    // 80152FA0: li      r4, 8188
    ctx->gpr[4] = (u32)(s32)(8188);

label_80152FA4:
    // 80152FA4: bl      0x80150EF4
    {
            ctx->lr = 0x80152FA8u;
            ctx->pc = 0x80150EF4u;
            return;
    }

label_80152FA8:
    ctx->downcount -= 1;
    // 80152FA8: addi    r18, r18, 1
    ctx->gpr[18] = ctx->gpr[18] + (u32)(s32)(1);

label_80152FAC:
    ctx->downcount -= 3;
    // 80152FAC: extsh r0, r18
    {
        ctx->gpr[0] = (u32)(s32)(s16)ctx->gpr[18];
    }

label_80152FB0:
    // 80152FB0: cmpwi   r0, 2
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(2);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80152FB4:
    // 80152FB4: bc    12, 0, 0x80152F64
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80152F64u;
                return;
            }
            goto label_80152F64;
        }
    }

label_80152FB8:
    ctx->downcount -= 2;
    // 80152FB8: li      r18, 0
    ctx->gpr[18] = (u32)(s32)(0);

label_80152FBC:
    // 80152FBC: b       0x8015301C
    {
            goto label_8015301C;
    }

label_80152FC0:
    ctx->pc = 0x80152FC0u;
    ctx->downcount -= 10;
    // 80152FC0: lwz     r4, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80152FC4:
    // 80152FC4: extsh r3, r18
    {
        ctx->gpr[3] = (u32)(s32)(s16)ctx->gpr[18];
    }

label_80152FC8:
    // 80152FC8: addi    r0, r3, 3
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(3);

label_80152FCC:
    ctx->pc = 0x80152FCCu;
    // 80152FCC: lwz     r3, 128(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(128);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80152FD0:
    // 80152FD0: rlwinm r0, r0, 13, 0, 18
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 13u) & 0xFFFFE000u;
    }

label_80152FD4:
    // 80152FD4: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80152FD8:
    // 80152FD8: add   r20, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[20] = res;
    }

label_80152FDC:
    // 80152FDC: addi    r3, r20, 0
    ctx->gpr[3] = ctx->gpr[20] + (u32)(s32)(0);

label_80152FE0:
    // 80152FE0: li      r5, 8192
    ctx->gpr[5] = (u32)(s32)(8192);

label_80152FE4:
    // 80152FE4: bl      0x80005434
    {
            ctx->lr = 0x80152FE8u;
            ctx->pc = 0x80005434u;
            return;
    }

label_80152FE8:
    ctx->pc = 0x80152FE8u;
    ctx->downcount -= 12;
    // 80152FE8: sth     r18, 4(r20)
    {
        u32 ea = ctx->gpr[20] + (u32)(s32)(4);
        mem_write16(ctx, ea, (u16)ctx->gpr[18]);
    }

label_80152FEC:
    // 80152FEC: li      r0, 4
    ctx->gpr[0] = (u32)(s32)(4);

label_80152FF0:
    // 80152FF0: addi    r5, r20, 0
    ctx->gpr[5] = ctx->gpr[20] + (u32)(s32)(0);

label_80152FF4:
    ctx->pc = 0x80152FF4u;
    // 80152FF4: lwz     r4, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80152FF8:
    // 80152FF8: addi    r3, r20, 4
    ctx->gpr[3] = ctx->gpr[20] + (u32)(s32)(4);

label_80152FFC:
    // 80152FFC: addi    r6, r20, 2
    ctx->gpr[6] = ctx->gpr[20] + (u32)(s32)(2);

label_80153000:
    ctx->pc = 0x80153000u;
    // 80153000: lhz     r7, 16(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(16);
        ctx->gpr[7] = mem_read16(ctx, ea);
    }

label_80153004:
    // 80153004: li      r4, 8188
    ctx->gpr[4] = (u32)(s32)(8188);

label_80153008:
    // 80153008: addi    r7, r7, -5
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(-5);

label_8015300C:
    ctx->pc = 0x8015300Cu;
    // 8015300C: sth     r7, 6(r20)
    {
        u32 ea = ctx->gpr[20] + (u32)(s32)(6);
        mem_write16(ctx, ea, (u16)ctx->gpr[7]);
    }

label_80153010:
    ctx->pc = 0x80153010u;
    // 80153010: sth     r0, 8(r20)
    {
        u32 ea = ctx->gpr[20] + (u32)(s32)(8);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80153014:
    // 80153014: bl      0x80150EF4
    {
            ctx->lr = 0x80153018u;
            ctx->pc = 0x80150EF4u;
            return;
    }

label_80153018:
    ctx->downcount -= 1;
    // 80153018: addi    r18, r18, 1
    ctx->gpr[18] = ctx->gpr[18] + (u32)(s32)(1);

label_8015301C:
    ctx->downcount -= 3;
    // 8015301C: extsh r0, r18
    {
        ctx->gpr[0] = (u32)(s32)(s16)ctx->gpr[18];
    }

label_80153020:
    // 80153020: cmpwi   r0, 2
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(2);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80153024:
    // 80153024: bc    12, 0, 0x80152FC0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80152FC0u;
                return;
            }
            goto label_80152FC0;
        }
    }

label_80153028:
    ctx->downcount -= 2;
    // 80153028: cmplwi  r19, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[19]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8015302C:
    // 8015302C: bc    12, 2, 0x80153038
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80153038;
        }
    }

label_80153030:
    ctx->downcount -= 2;
    // 80153030: or   r0, r19, r19
    {
        ctx->gpr[0] = ctx->gpr[19] | ctx->gpr[19];
    }

label_80153034:
    // 80153034: b       0x80153040
    {
            goto label_80153040;
    }

label_80153038:
    ctx->downcount -= 2;
    // 80153038: lis     r3, -32747
    ctx->gpr[3] = ((u32)(s32)(-32747) << 16);

label_8015303C:
    // 8015303C: addi    r0, r3, -7920
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-7920);

label_80153040:
    ctx->pc = 0x80153040u;
    ctx->downcount -= 7;
    // 80153040: lwz     r5, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80153044:
    // 80153044: lis     r3, 1
    ctx->gpr[3] = ((u32)(s32)(1) << 16);

label_80153048:
    // 80153048: addi    r4, r3, -24576
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(-24576);

label_8015304C:
    ctx->pc = 0x8015304Cu;
    // 8015304C: stw     r0, 208(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(208);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80153050:
    ctx->pc = 0x80153050u;
    // 80153050: lwz     r3, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80153054:
    ctx->pc = 0x80153054u;
    // 80153054: lwz     r3, 128(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(128);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80153058:
    // 80153058: bl      0x8013EF74
    {
            ctx->lr = 0x8015305Cu;
            ctx->pc = 0x8013EF74u;
            return;
    }

label_8015305C:
    ctx->pc = 0x8015305Cu;
    ctx->downcount -= 15;
    // 8015305C: lwz     r4, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80153060:
    // 80153060: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80153064:
    // 80153064: lis     r3, -32747
    ctx->gpr[3] = ((u32)(s32)(-32747) << 16);

label_80153068:
    ctx->pc = 0x80153068u;
    // 80153068: stw     r0, 40(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8015306C:
    // 8015306C: addi    r5, r3, 10532
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(10532);

label_80153070:
    // 80153070: addi    r3, r22, 0
    ctx->gpr[3] = ctx->gpr[22] + (u32)(s32)(0);

label_80153074:
    ctx->pc = 0x80153074u;
    // 80153074: lwz     r6, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80153078:
    ctx->pc = 0x80153078u;
    // 80153078: lwz     r4, 12(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(12);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8015307C:
    ctx->pc = 0x8015307Cu;
    // 8015307C: lwz     r0, 40(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(40);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80153080:
    // 80153080: mullw   r4, r4, r0
    {
        s64 product = (s64)(s32)ctx->gpr[4] * (s64)(s32)ctx->gpr[0];
        ctx->gpr[4] = (u32)product;
    }

label_80153084:
    // 80153084: bl      0x8014EEA4
    {
            ctx->lr = 0x80153088u;
            ctx->pc = 0x8014EEA4u;
            return;
    }

label_80153088:
    ctx->downcount -= 2;
    // 80153088: or.   r18, r3, r3
    {
        ctx->gpr[18] = ctx->gpr[3] | ctx->gpr[3];
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[18];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_8015308C:
    // 8015308C: bc    4, 0, 0x8015309C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8015309C;
        }
    }

label_80153090:
    ctx->pc = 0x80153090u;
    ctx->downcount -= 3;
    // 80153090: lwz     r3, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80153094:
    // 80153094: or   r4, r18, r18
    {
        ctx->gpr[4] = ctx->gpr[18] | ctx->gpr[18];
    }

label_80153098:
    // 80153098: bl      0x8014F110
    {
            ctx->lr = 0x8015309Cu;
            ctx->pc = 0x8014F110u;
            return;
    }

label_8015309C:
    ctx->downcount -= 2;
    // 8015309C: or   r3, r18, r18
    {
        ctx->gpr[3] = ctx->gpr[18] | ctx->gpr[18];
    }

label_801530A0:
    // 801530A0: b       0x801530AC
    {
            goto label_801530AC;
    }

label_801530A4:
    ctx->downcount -= 2;
    // 801530A4: add   r29, r25, r0
    {
        u32 a = ctx->gpr[25];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[29] = res;
    }

label_801530A8:
    // 801530A8: b       0x80152E90
    {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80152E90u;
                return;
            }
            goto label_80152E90;
    }

label_801530AC:
    ctx->pc = 0x801530ACu;
    ctx->downcount -= 16;
    // 801530AC: lmw     r18, 32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        for (u32 r = 18; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_801530B0:
    ctx->pc = 0x801530B0u;
    // 801530B0: lwz     r0, 92(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(92);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801530B4:
    ctx->pc = 0x801530B4u;
    // 801530B4: addi    r1, r1, 88
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(88);

label_801530B8:
    ctx->pc = 0x801530B8u;
    // 801530B8: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801530BC:
    ctx->pc = 0x801530BCu;
    // 801530BC: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_801530C0:
    ctx->pc = 0x801530C0u;
    ctx->downcount -= 6;
    // 801530C0: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801530C4:
    ctx->pc = 0x801530C4u;
    // 801530C4: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801530C8:
    ctx->pc = 0x801530C8u;
    // 801530C8: stwu     r1, -24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-24);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801530CC:
    ctx->pc = 0x801530CCu;
    // 801530CC: stw     r31, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_801530D0:
    ctx->pc = 0x801530D0u;
    // 801530D0: or   r31, r3, r3
    {
        ctx->gpr[31] = ctx->gpr[3] | ctx->gpr[3];
    }

label_801530D4:
    ctx->pc = 0x801530D4u;
    // 801530D4: bl      0x80140054
    {
            ctx->lr = 0x801530D8u;
            ctx->pc = 0x80140054u;
            return;
    }

label_801530D8:
    ctx->pc = 0x801530D8u;
    ctx->downcount -= 5;
    // 801530D8: lis     r5, -32747
    ctx->gpr[5] = ((u32)(s32)(-32747) << 16);

label_801530DC:
    ctx->pc = 0x801530DCu;
    // 801530DC: addi    r4, r3, 0
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(0);

label_801530E0:
    ctx->pc = 0x801530E0u;
    // 801530E0: addi    r5, r5, -7916
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(-7916);

label_801530E4:
    ctx->pc = 0x801530E4u;
    // 801530E4: addi    r3, r31, 0
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(0);

label_801530E8:
    ctx->pc = 0x801530E8u;
    // 801530E8: bl      0x80152A68
    {
            ctx->lr = 0x801530ECu;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80152A68u;
                return;
            }
            goto label_80152A68;
    }

label_801530EC:
    ctx->pc = 0x801530ECu;
    ctx->downcount -= 2;
    // 801530EC: cmpwi   r3, 0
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

label_801530F0:
    ctx->pc = 0x801530F0u;
    // 801530F0: bc    4, 0, 0x801530F8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801530F8;
        }
    }

label_801530F4:
    ctx->pc = 0x801530F4u;
    ctx->downcount -= 1;
    // 801530F4: b       0x80153100
    {
            goto label_80153100;
    }

label_801530F8:
    ctx->pc = 0x801530F8u;
    ctx->downcount -= 2;
    // 801530F8: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_801530FC:
    ctx->pc = 0x801530FCu;
    // 801530FC: bl      0x8014F2C4
    {
            ctx->lr = 0x80153100u;
            ctx->pc = 0x8014F2C4u;
            return;
    }

label_80153100:
    ctx->pc = 0x80153100u;
    ctx->downcount -= 6;
    // 80153100: lwz     r0, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80153104:
    ctx->pc = 0x80153104u;
    // 80153104: lwz     r31, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80153108:
    ctx->pc = 0x80153108u;
    // 80153108: addi    r1, r1, 24
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(24);

label_8015310C:
    ctx->pc = 0x8015310Cu;
    // 8015310C: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80153110:
    ctx->pc = 0x80153110u;
    // 80153110: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_80153114:
    ctx->pc = 0x80153114u;
    ctx->downcount -= 3;
    // 80153114: addi    r5, r3, 8
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(8);

label_80153118:
    ctx->pc = 0x80153118u;
    // 80153118: li      r7, 32
    ctx->gpr[7] = (u32)(s32)(32);

label_8015311C:
    ctx->pc = 0x8015311Cu;
    // 8015311C: b       0x80153158
    {
            goto label_80153158;
    }

label_80153120:
    ctx->pc = 0x80153120u;
    ctx->downcount -= 8;
    // 80153120: lbz     r0, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80153124:
    // 80153124: addi    r5, r5, 1
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(1);

label_80153128:
    ctx->pc = 0x80153128u;
    // 80153128: lbz     r6, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[6] = mem_read8(ctx, ea);
    }

label_8015312C:
    // 8015312C: addi    r4, r4, 1
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(1);

label_80153130:
    // 80153130: extsb r3, r0
    {
        ctx->gpr[3] = (u32)(s32)(s8)ctx->gpr[0];
    }

label_80153134:
    // 80153134: extsb r0, r6
    {
        ctx->gpr[0] = (u32)(s32)(s8)ctx->gpr[6];
    }

label_80153138:
    // 80153138: cmpw    r3, r0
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

label_8015313C:
    // 8015313C: bc    12, 2, 0x80153148
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80153148;
        }
    }

label_80153140:
    ctx->downcount -= 2;
    // 80153140: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80153144:
    ctx->pc = 0x80153144u;
    // 80153144: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_80153148:
    ctx->downcount -= 2;
    // 80153148: extsb. r0, r6
    {
        ctx->gpr[0] = (u32)(s32)(s8)ctx->gpr[6];
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_8015314C:
    // 8015314C: bc    4, 2, 0x80153158
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80153158;
        }
    }

label_80153150:
    ctx->downcount -= 2;
    // 80153150: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80153154:
    ctx->pc = 0x80153154u;
    // 80153154: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_80153158:
    ctx->downcount -= 2;
    // 80153158: addic.  r7, r7, -1
    {
        u64 a = ctx->gpr[7];
        u64 b = (u32)(s32)(-1);
        u64 res = a + b;
        ctx->gpr[7] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[7];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_8015315C:
    // 8015315C: bc    4, 0, 0x80153120
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80153120u;
                return;
            }
            goto label_80153120;
        }
    }

label_80153160:
    ctx->pc = 0x80153160u;
    ctx->downcount -= 3;
    // 80153160: lbz     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80153164:
    ctx->pc = 0x80153164u;
    // 80153164: extsb. r0, r0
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

label_80153168:
    ctx->pc = 0x80153168u;
    // 80153168: bc    4, 2, 0x80153174
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80153174;
        }
    }

label_8015316C:
    ctx->pc = 0x8015316Cu;
    ctx->downcount -= 2;
    // 8015316C: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80153170:
    ctx->pc = 0x80153170u;
    // 80153170: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_80153174:
    ctx->pc = 0x80153174u;
    ctx->downcount -= 2;
    // 80153174: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80153178:
    ctx->pc = 0x80153178u;
    // 80153178: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_8015317C:
    ctx->pc = 0x8015317Cu;
    ctx->downcount -= 10;
    // 8015317C: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80153180:
    ctx->pc = 0x80153180u;
    // 80153180: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80153184:
    ctx->pc = 0x80153184u;
    // 80153184: stwu     r1, -24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-24);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80153188:
    ctx->pc = 0x80153188u;
    // 80153188: stw     r31, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_8015318C:
    ctx->pc = 0x8015318Cu;
    // 8015318C: or   r31, r4, r4
    {
        ctx->gpr[31] = ctx->gpr[4] | ctx->gpr[4];
    }

label_80153190:
    ctx->pc = 0x80153190u;
    // 80153190: stw     r30, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80153194:
    ctx->pc = 0x80153194u;
    // 80153194: addi    r30, r3, 0
    ctx->gpr[30] = ctx->gpr[3] + (u32)(s32)(0);

label_80153198:
    ctx->pc = 0x80153198u;
    // 80153198: lbz     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_8015319C:
    ctx->pc = 0x8015319Cu;
    // 8015319C: cmplwi  r0, 0x00FF
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(0x00FFu);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801531A0:
    ctx->pc = 0x801531A0u;
    // 801531A0: bc    4, 2, 0x801531AC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801531AC;
        }
    }

label_801531A4:
    ctx->pc = 0x801531A4u;
    ctx->downcount -= 2;
    // 801531A4: li      r3, -4
    ctx->gpr[3] = (u32)(s32)(-4);

label_801531A8:
    ctx->pc = 0x801531A8u;
    // 801531A8: b       0x801531FC
    {
            goto label_801531FC;
    }

label_801531AC:
    ctx->pc = 0x801531ACu;
    ctx->downcount -= 5;
    // 801531AC: lis     r3, -32691
    ctx->gpr[3] = ((u32)(s32)(-32691) << 16);

label_801531B0:
    ctx->pc = 0x801531B0u;
    // 801531B0: lwz     r4, 268(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(268);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801531B4:
    ctx->pc = 0x801531B4u;
    // 801531B4: addi    r0, r3, -6656
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-6656);

label_801531B8:
    ctx->pc = 0x801531B8u;
    // 801531B8: cmplw   r4, r0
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

label_801531BC:
    ctx->pc = 0x801531BCu;
    // 801531BC: bc    12, 2, 0x801531F0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801531F0;
        }
    }

label_801531C0:
    ctx->pc = 0x801531C0u;
    ctx->downcount -= 3;
    // 801531C0: addi    r3, r31, 0
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(0);

label_801531C4:
    ctx->pc = 0x801531C4u;
    // 801531C4: li      r5, 4
    ctx->gpr[5] = (u32)(s32)(4);

label_801531C8:
    ctx->pc = 0x801531C8u;
    // 801531C8: bl      0x80166290
    {
            ctx->lr = 0x801531CCu;
            ctx->pc = 0x80166290u;
            return;
    }

label_801531CC:
    ctx->pc = 0x801531CCu;
    ctx->downcount -= 2;
    // 801531CC: cmpwi   r3, 0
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

label_801531D0:
    ctx->pc = 0x801531D0u;
    // 801531D0: bc    4, 2, 0x801531F8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801531F8;
        }
    }

label_801531D4:
    ctx->pc = 0x801531D4u;
    ctx->downcount -= 5;
    // 801531D4: lwz     r4, 268(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(268);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801531D8:
    ctx->pc = 0x801531D8u;
    // 801531D8: addi    r3, r31, 4
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(4);

label_801531DC:
    ctx->pc = 0x801531DCu;
    // 801531DC: li      r5, 2
    ctx->gpr[5] = (u32)(s32)(2);

label_801531E0:
    ctx->pc = 0x801531E0u;
    // 801531E0: addi    r4, r4, 4
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(4);

label_801531E4:
    ctx->pc = 0x801531E4u;
    // 801531E4: bl      0x80166290
    {
            ctx->lr = 0x801531E8u;
            ctx->pc = 0x80166290u;
            return;
    }

label_801531E8:
    ctx->pc = 0x801531E8u;
    ctx->downcount -= 2;
    // 801531E8: cmpwi   r3, 0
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

label_801531EC:
    ctx->pc = 0x801531ECu;
    // 801531EC: bc    4, 2, 0x801531F8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801531F8;
        }
    }

label_801531F0:
    ctx->pc = 0x801531F0u;
    ctx->downcount -= 2;
    // 801531F0: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_801531F4:
    ctx->pc = 0x801531F4u;
    // 801531F4: b       0x801531FC
    {
            goto label_801531FC;
    }

label_801531F8:
    ctx->pc = 0x801531F8u;
    ctx->downcount -= 1;
    // 801531F8: li      r3, -10
    ctx->gpr[3] = (u32)(s32)(-10);

label_801531FC:
    ctx->pc = 0x801531FCu;
    ctx->downcount -= 7;
    // 801531FC: lwz     r0, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80153200:
    ctx->pc = 0x80153200u;
    // 80153200: lwz     r31, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80153204:
    ctx->pc = 0x80153204u;
    // 80153204: lwz     r30, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_80153208:
    ctx->pc = 0x80153208u;
    // 80153208: addi    r1, r1, 24
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(24);

label_8015320C:
    ctx->pc = 0x8015320Cu;
    // 8015320C: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80153210:
    ctx->pc = 0x80153210u;
    // 80153210: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_80153214:
    ctx->pc = 0x80153214u;
    ctx->downcount -= 3;
    // 80153214: lbz     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80153218:
    ctx->pc = 0x80153218u;
    // 80153218: cmplwi  r0, 0x00FF
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(0x00FFu);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8015321C:
    ctx->pc = 0x8015321Cu;
    // 8015321C: bc    4, 2, 0x80153228
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80153228;
        }
    }

label_80153220:
    ctx->pc = 0x80153220u;
    ctx->downcount -= 2;
    // 80153220: li      r3, -4
    ctx->gpr[3] = (u32)(s32)(-4);

label_80153224:
    ctx->pc = 0x80153224u;
    // 80153224: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_80153228:
    ctx->pc = 0x80153228u;
    ctx->downcount -= 3;
    // 80153228: lbz     r0, 52(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(52);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_8015322C:
    ctx->pc = 0x8015322Cu;
    // 8015322C: rlwinm. r0, r0, 0, 29, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00000004u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80153230:
    ctx->pc = 0x80153230u;
    // 80153230: bc    12, 2, 0x8015323C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8015323C;
        }
    }

label_80153234:
    ctx->pc = 0x80153234u;
    ctx->downcount -= 2;
    // 80153234: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80153238:
    ctx->pc = 0x80153238u;
    // 80153238: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_8015323C:
    ctx->pc = 0x8015323Cu;
    ctx->downcount -= 2;
    // 8015323C: li      r3, -10
    ctx->gpr[3] = (u32)(s32)(-10);

label_80153240:
    ctx->pc = 0x80153240u;
    // 80153240: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_80153244:
    ctx->pc = 0x80153244u;
    ctx->downcount -= 20;
    // 80153244: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80153248:
    ctx->pc = 0x80153248u;
    // 80153248: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8015324C:
    ctx->pc = 0x8015324Cu;
    // 8015324C: stwu     r1, -48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-48);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80153250:
    ctx->pc = 0x80153250u;
    // 80153250: stmw     r26, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        for (u32 r = 26; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_80153254:
    ctx->pc = 0x80153254u;
    // 80153254: or   r27, r3, r3
    {
        ctx->gpr[27] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80153258:
    ctx->pc = 0x80153258u;
    // 80153258: addi    r28, r4, 0
    ctx->gpr[28] = ctx->gpr[4] + (u32)(s32)(0);

label_8015325C:
    ctx->pc = 0x8015325Cu;
    // 8015325C: addi    r29, r5, 0
    ctx->gpr[29] = ctx->gpr[5] + (u32)(s32)(0);

label_80153260:
    ctx->pc = 0x80153260u;
    // 80153260: lwz     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80153264:
    ctx->pc = 0x80153264u;
    // 80153264: cmpwi   r0, 0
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

label_80153268:
    ctx->pc = 0x80153268u;
    // 80153268: bc    4, 2, 0x80153274
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80153274;
        }
    }

label_8015326C:
    ctx->pc = 0x8015326Cu;
    ctx->downcount -= 2;
    // 8015326C: li      r3, -3
    ctx->gpr[3] = (u32)(s32)(-3);

label_80153270:
    ctx->pc = 0x80153270u;
    // 80153270: b       0x80153380
    {
            goto label_80153380;
    }

label_80153274:
    ctx->pc = 0x80153274u;
    ctx->downcount -= 2;
    // 80153274: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80153278:
    ctx->pc = 0x80153278u;
    // 80153278: bl      0x80150C90
    {
            ctx->lr = 0x8015327Cu;
            ctx->pc = 0x80150C90u;
            return;
    }

label_8015327C:
    ctx->pc = 0x8015327Cu;
    ctx->downcount -= 4;
    // 8015327C: lis     r4, -32691
    ctx->gpr[4] = ((u32)(s32)(-32691) << 16);

label_80153280:
    ctx->pc = 0x80153280u;
    // 80153280: addi    r31, r3, 0
    ctx->gpr[31] = ctx->gpr[3] + (u32)(s32)(0);

label_80153284:
    ctx->pc = 0x80153284u;
    // 80153284: addi    r26, r4, -6656
    ctx->gpr[26] = ctx->gpr[4] + (u32)(s32)(-6656);

label_80153288:
    ctx->pc = 0x80153288u;
    // 80153288: li      r30, 0
    ctx->gpr[30] = (u32)(s32)(0);

label_8015328C:
    ctx->pc = 0x8015328Cu;
    ctx->downcount -= 3;
    // 8015328C: lbz     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80153290:
    // 80153290: cmplwi  r0, 0x00FF
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(0x00FFu);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80153294:
    // 80153294: bc    4, 2, 0x801532A0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801532A0;
        }
    }

label_80153298:
    ctx->downcount -= 2;
    // 80153298: li      r0, -4
    ctx->gpr[0] = (u32)(s32)(-4);

label_8015329C:
    // 8015329C: b       0x801532E8
    {
            goto label_801532E8;
    }

label_801532A0:
    ctx->pc = 0x801532A0u;
    ctx->downcount -= 3;
    // 801532A0: lwz     r4, 268(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(268);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801532A4:
    // 801532A4: cmplw   r4, r26
    {
        u32 val_a = (u32)(ctx->gpr[4]);
        u32 val_b = (u32)(ctx->gpr[26]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801532A8:
    // 801532A8: bc    12, 2, 0x801532DC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801532DC;
        }
    }

label_801532AC:
    ctx->downcount -= 3;
    // 801532AC: addi    r3, r31, 0
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(0);

label_801532B0:
    // 801532B0: li      r5, 4
    ctx->gpr[5] = (u32)(s32)(4);

label_801532B4:
    // 801532B4: bl      0x80166290
    {
            ctx->lr = 0x801532B8u;
            ctx->pc = 0x80166290u;
            return;
    }

label_801532B8:
    ctx->downcount -= 2;
    // 801532B8: cmpwi   r3, 0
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

label_801532BC:
    // 801532BC: bc    4, 2, 0x801532E4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801532E4;
        }
    }

label_801532C0:
    ctx->pc = 0x801532C0u;
    ctx->downcount -= 5;
    // 801532C0: lwz     r4, 268(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(268);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801532C4:
    // 801532C4: addi    r3, r31, 4
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(4);

label_801532C8:
    // 801532C8: li      r5, 2
    ctx->gpr[5] = (u32)(s32)(2);

label_801532CC:
    // 801532CC: addi    r4, r4, 4
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(4);

label_801532D0:
    // 801532D0: bl      0x80166290
    {
            ctx->lr = 0x801532D4u;
            ctx->pc = 0x80166290u;
            return;
    }

label_801532D4:
    ctx->downcount -= 2;
    // 801532D4: cmpwi   r3, 0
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

label_801532D8:
    // 801532D8: bc    4, 2, 0x801532E4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801532E4;
        }
    }

label_801532DC:
    ctx->downcount -= 2;
    // 801532DC: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_801532E0:
    // 801532E0: b       0x801532E8
    {
            goto label_801532E8;
    }

label_801532E4:
    ctx->downcount -= 1;
    // 801532E4: li      r0, -10
    ctx->gpr[0] = (u32)(s32)(-10);

label_801532E8:
    ctx->downcount -= 2;
    // 801532E8: cmpwi   r0, 0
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

label_801532EC:
    // 801532EC: bc    12, 0, 0x8015336C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8015336C;
        }
    }

label_801532F0:
    ctx->downcount -= 4;
    // 801532F0: addi    r7, r28, 0
    ctx->gpr[7] = ctx->gpr[28] + (u32)(s32)(0);

label_801532F4:
    // 801532F4: addi    r6, r31, 8
    ctx->gpr[6] = ctx->gpr[31] + (u32)(s32)(8);

label_801532F8:
    // 801532F8: li      r4, 32
    ctx->gpr[4] = (u32)(s32)(32);

label_801532FC:
    // 801532FC: b       0x80153338
    {
            goto label_80153338;
    }

label_80153300:
    ctx->pc = 0x80153300u;
    ctx->downcount -= 8;
    // 80153300: lbz     r0, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80153304:
    // 80153304: addi    r6, r6, 1
    ctx->gpr[6] = ctx->gpr[6] + (u32)(s32)(1);

label_80153308:
    ctx->pc = 0x80153308u;
    // 80153308: lbz     r5, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_8015330C:
    // 8015330C: addi    r7, r7, 1
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(1);

label_80153310:
    // 80153310: extsb r3, r0
    {
        ctx->gpr[3] = (u32)(s32)(s8)ctx->gpr[0];
    }

label_80153314:
    // 80153314: extsb r0, r5
    {
        ctx->gpr[0] = (u32)(s32)(s8)ctx->gpr[5];
    }

label_80153318:
    // 80153318: cmpw    r3, r0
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

label_8015331C:
    // 8015331C: bc    12, 2, 0x80153328
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80153328;
        }
    }

label_80153320:
    ctx->downcount -= 2;
    // 80153320: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80153324:
    // 80153324: b       0x80153358
    {
            goto label_80153358;
    }

label_80153328:
    ctx->downcount -= 2;
    // 80153328: extsb. r0, r5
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

label_8015332C:
    // 8015332C: bc    4, 2, 0x80153338
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80153338;
        }
    }

label_80153330:
    ctx->downcount -= 2;
    // 80153330: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_80153334:
    // 80153334: b       0x80153358
    {
            goto label_80153358;
    }

label_80153338:
    ctx->downcount -= 2;
    // 80153338: addic.  r4, r4, -1
    {
        u64 a = ctx->gpr[4];
        u64 b = (u32)(s32)(-1);
        u64 res = a + b;
        ctx->gpr[4] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[4];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_8015333C:
    // 8015333C: bc    4, 0, 0x80153300
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80153300u;
                return;
            }
            goto label_80153300;
        }
    }

label_80153340:
    ctx->pc = 0x80153340u;
    ctx->downcount -= 3;
    // 80153340: lbz     r0, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80153344:
    // 80153344: extsb. r0, r0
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

label_80153348:
    // 80153348: bc    4, 2, 0x80153354
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80153354;
        }
    }

label_8015334C:
    ctx->downcount -= 2;
    // 8015334C: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_80153350:
    // 80153350: b       0x80153358
    {
            goto label_80153358;
    }

label_80153354:
    ctx->downcount -= 1;
    // 80153354: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80153358:
    ctx->downcount -= 2;
    // 80153358: cmpwi   r0, 0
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

label_8015335C:
    // 8015335C: bc    12, 2, 0x8015336C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8015336C;
        }
    }

label_80153360:
    ctx->pc = 0x80153360u;
    ctx->downcount -= 3;
    // 80153360: stw     r30, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80153364:
    // 80153364: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80153368:
    // 80153368: b       0x80153380
    {
            goto label_80153380;
    }

label_8015336C:
    ctx->downcount -= 4;
    // 8015336C: addi    r30, r30, 1
    ctx->gpr[30] = ctx->gpr[30] + (u32)(s32)(1);

label_80153370:
    // 80153370: cmpwi   r30, 127
    {
        s32 val_a = (s32)(ctx->gpr[30]);
        s32 val_b = (s32)(127);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80153374:
    // 80153374: addi    r31, r31, 64
    ctx->gpr[31] = ctx->gpr[31] + (u32)(s32)(64);

label_80153378:
    // 80153378: bc    12, 0, 0x8015328C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8015328Cu;
                return;
            }
            goto label_8015328C;
        }
    }

label_8015337C:
    ctx->pc = 0x8015337Cu;
    ctx->downcount -= 1;
    // 8015337C: li      r3, -4
    ctx->gpr[3] = (u32)(s32)(-4);

label_80153380:
    ctx->pc = 0x80153380u;
    ctx->downcount -= 16;
    // 80153380: lmw     r26, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        for (u32 r = 26; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_80153384:
    ctx->pc = 0x80153384u;
    // 80153384: lwz     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80153388:
    ctx->pc = 0x80153388u;
    // 80153388: addi    r1, r1, 48
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(48);

label_8015338C:
    ctx->pc = 0x8015338Cu;
    // 8015338C: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80153390:
    ctx->pc = 0x80153390u;
    // 80153390: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_80153394:
    ctx->pc = 0x80153394u;
    ctx->downcount -= 18;
    // 80153394: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80153398:
    ctx->pc = 0x80153398u;
    // 80153398: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8015339C:
    ctx->pc = 0x8015339Cu;
    // 8015339C: stwu     r1, -48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-48);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801533A0:
    ctx->pc = 0x801533A0u;
    // 801533A0: stmw     r27, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        for (u32 r = 27; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_801533A4:
    ctx->pc = 0x801533A4u;
    // 801533A4: or.   r29, r4, r4
    {
        ctx->gpr[29] = ctx->gpr[4] | ctx->gpr[4];
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[29];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_801533A8:
    ctx->pc = 0x801533A8u;
    // 801533A8: addi    r28, r3, 0
    ctx->gpr[28] = ctx->gpr[3] + (u32)(s32)(0);

label_801533AC:
    ctx->pc = 0x801533ACu;
    // 801533AC: addi    r30, r5, 0
    ctx->gpr[30] = ctx->gpr[5] + (u32)(s32)(0);

label_801533B0:
    ctx->pc = 0x801533B0u;
    // 801533B0: bc    12, 0, 0x801533BC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801533BC;
        }
    }

label_801533B4:
    ctx->pc = 0x801533B4u;
    ctx->downcount -= 2;
    // 801533B4: cmpwi   r29, 127
    {
        s32 val_a = (s32)(ctx->gpr[29]);
        s32 val_b = (s32)(127);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801533B8:
    ctx->pc = 0x801533B8u;
    // 801533B8: bc    12, 0, 0x801533C4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801533C4;
        }
    }

label_801533BC:
    ctx->pc = 0x801533BCu;
    ctx->downcount -= 2;
    // 801533BC: li      r3, -128
    ctx->gpr[3] = (u32)(s32)(-128);

label_801533C0:
    ctx->pc = 0x801533C0u;
    // 801533C0: b       0x801534E0
    {
            goto label_801534E0;
    }

label_801533C4:
    ctx->pc = 0x801533C4u;
    ctx->downcount -= 5;
    // 801533C4: li      r0, -1
    ctx->gpr[0] = (u32)(s32)(-1);

label_801533C8:
    ctx->pc = 0x801533C8u;
    // 801533C8: stw     r0, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801533CC:
    ctx->pc = 0x801533CCu;
    // 801533CC: addi    r3, r28, 0
    ctx->gpr[3] = ctx->gpr[28] + (u32)(s32)(0);

label_801533D0:
    ctx->pc = 0x801533D0u;
    // 801533D0: addi    r4, r1, 20
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(20);

label_801533D4:
    ctx->pc = 0x801533D4u;
    // 801533D4: bl      0x8014F058
    {
            ctx->lr = 0x801533D8u;
            ctx->pc = 0x8014F058u;
            return;
    }

label_801533D8:
    ctx->pc = 0x801533D8u;
    ctx->downcount -= 2;
    // 801533D8: cmpwi   r3, 0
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

label_801533DC:
    ctx->pc = 0x801533DCu;
    // 801533DC: bc    4, 0, 0x801533E4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801533E4;
        }
    }

label_801533E0:
    ctx->pc = 0x801533E0u;
    ctx->downcount -= 1;
    // 801533E0: b       0x801534E0
    {
            goto label_801534E0;
    }

label_801533E4:
    ctx->pc = 0x801533E4u;
    ctx->downcount -= 2;
    // 801533E4: lwz     r3, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801533E8:
    ctx->pc = 0x801533E8u;
    // 801533E8: bl      0x80150C90
    {
            ctx->lr = 0x801533ECu;
            ctx->pc = 0x80150C90u;
            return;
    }

label_801533EC:
    ctx->pc = 0x801533ECu;
    ctx->downcount -= 7;
    // 801533EC: rlwinm r0, r29, 6, 0, 25
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[29], 6u) & 0xFFFFFFC0u;
    }

label_801533F0:
    ctx->pc = 0x801533F0u;
    // 801533F0: lwz     r27, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[27] = mem_read32(ctx, ea);
    }

label_801533F4:
    ctx->pc = 0x801533F4u;
    // 801533F4: add   r3, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801533F8:
    ctx->pc = 0x801533F8u;
    // 801533F8: lbz     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_801533FC:
    ctx->pc = 0x801533FCu;
    // 801533FC: addi    r31, r3, 0
    ctx->gpr[31] = ctx->gpr[3] + (u32)(s32)(0);

label_80153400:
    ctx->pc = 0x80153400u;
    // 80153400: cmplwi  r0, 0x00FF
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(0x00FFu);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80153404:
    ctx->pc = 0x80153404u;
    // 80153404: bc    4, 2, 0x80153410
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80153410;
        }
    }

label_80153408:
    ctx->pc = 0x80153408u;
    ctx->downcount -= 2;
    // 80153408: li      r4, -4
    ctx->gpr[4] = (u32)(s32)(-4);

label_8015340C:
    ctx->pc = 0x8015340Cu;
    // 8015340C: b       0x80153460
    {
            goto label_80153460;
    }

label_80153410:
    ctx->pc = 0x80153410u;
    ctx->downcount -= 5;
    // 80153410: lis     r3, -32691
    ctx->gpr[3] = ((u32)(s32)(-32691) << 16);

label_80153414:
    ctx->pc = 0x80153414u;
    // 80153414: lwz     r4, 268(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(268);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80153418:
    ctx->pc = 0x80153418u;
    // 80153418: addi    r0, r3, -6656
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-6656);

label_8015341C:
    ctx->pc = 0x8015341Cu;
    // 8015341C: cmplw   r4, r0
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

label_80153420:
    ctx->pc = 0x80153420u;
    // 80153420: bc    12, 2, 0x80153454
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80153454;
        }
    }

label_80153424:
    ctx->pc = 0x80153424u;
    ctx->downcount -= 3;
    // 80153424: addi    r3, r31, 0
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(0);

label_80153428:
    ctx->pc = 0x80153428u;
    // 80153428: li      r5, 4
    ctx->gpr[5] = (u32)(s32)(4);

label_8015342C:
    ctx->pc = 0x8015342Cu;
    // 8015342C: bl      0x80166290
    {
            ctx->lr = 0x80153430u;
            ctx->pc = 0x80166290u;
            return;
    }

label_80153430:
    ctx->pc = 0x80153430u;
    ctx->downcount -= 2;
    // 80153430: cmpwi   r3, 0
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

label_80153434:
    ctx->pc = 0x80153434u;
    // 80153434: bc    4, 2, 0x8015345C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8015345C;
        }
    }

label_80153438:
    ctx->pc = 0x80153438u;
    ctx->downcount -= 5;
    // 80153438: lwz     r4, 268(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(268);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8015343C:
    ctx->pc = 0x8015343Cu;
    // 8015343C: addi    r3, r31, 4
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(4);

label_80153440:
    ctx->pc = 0x80153440u;
    // 80153440: li      r5, 2
    ctx->gpr[5] = (u32)(s32)(2);

label_80153444:
    ctx->pc = 0x80153444u;
    // 80153444: addi    r4, r4, 4
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(4);

label_80153448:
    ctx->pc = 0x80153448u;
    // 80153448: bl      0x80166290
    {
            ctx->lr = 0x8015344Cu;
            ctx->pc = 0x80166290u;
            return;
    }

label_8015344C:
    ctx->pc = 0x8015344Cu;
    ctx->downcount -= 2;
    // 8015344C: cmpwi   r3, 0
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

label_80153450:
    ctx->pc = 0x80153450u;
    // 80153450: bc    4, 2, 0x8015345C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8015345C;
        }
    }

label_80153454:
    ctx->pc = 0x80153454u;
    ctx->downcount -= 2;
    // 80153454: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80153458:
    ctx->pc = 0x80153458u;
    // 80153458: b       0x80153460
    {
            goto label_80153460;
    }

label_8015345C:
    ctx->pc = 0x8015345Cu;
    ctx->downcount -= 1;
    // 8015345C: li      r4, -10
    ctx->gpr[4] = (u32)(s32)(-10);

label_80153460:
    ctx->pc = 0x80153460u;
    ctx->downcount -= 2;
    // 80153460: cmpwi   r4, -10
    {
        s32 val_a = (s32)(ctx->gpr[4]);
        s32 val_b = (s32)(-10);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80153464:
    ctx->pc = 0x80153464u;
    // 80153464: bc    4, 2, 0x80153494
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80153494;
        }
    }

label_80153468:
    ctx->pc = 0x80153468u;
    ctx->downcount -= 3;
    // 80153468: lbz     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_8015346C:
    ctx->pc = 0x8015346Cu;
    // 8015346C: cmplwi  r0, 0x00FF
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(0x00FFu);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80153470:
    ctx->pc = 0x80153470u;
    // 80153470: bc    4, 2, 0x8015347C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8015347C;
        }
    }

label_80153474:
    ctx->pc = 0x80153474u;
    ctx->downcount -= 2;
    // 80153474: li      r4, -4
    ctx->gpr[4] = (u32)(s32)(-4);

label_80153478:
    ctx->pc = 0x80153478u;
    // 80153478: b       0x80153494
    {
            goto label_80153494;
    }

label_8015347C:
    ctx->pc = 0x8015347Cu;
    ctx->downcount -= 3;
    // 8015347C: lbz     r0, 52(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(52);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80153480:
    ctx->pc = 0x80153480u;
    // 80153480: rlwinm. r0, r0, 0, 29, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00000004u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80153484:
    ctx->pc = 0x80153484u;
    // 80153484: bc    12, 2, 0x80153490
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80153490;
        }
    }

label_80153488:
    ctx->pc = 0x80153488u;
    ctx->downcount -= 2;
    // 80153488: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_8015348C:
    ctx->pc = 0x8015348Cu;
    // 8015348C: b       0x80153494
    {
            goto label_80153494;
    }

label_80153490:
    ctx->pc = 0x80153490u;
    ctx->downcount -= 1;
    // 80153490: li      r4, -10
    ctx->gpr[4] = (u32)(s32)(-10);

label_80153494:
    ctx->pc = 0x80153494u;
    ctx->downcount -= 2;
    // 80153494: cmpwi   r4, 0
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

label_80153498:
    ctx->pc = 0x80153498u;
    // 80153498: bc    12, 0, 0x801534D8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801534D8;
        }
    }

label_8015349C:
    ctx->pc = 0x8015349Cu;
    ctx->downcount -= 3;
    // 8015349C: lhz     r5, 54(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(54);
        ctx->gpr[5] = mem_read16(ctx, ea);
    }

label_801534A0:
    ctx->pc = 0x801534A0u;
    // 801534A0: cmplwi  r5, 0x0005
    {
        u32 val_a = (u32)(ctx->gpr[5]);
        u32 val_b = (u32)(0x0005u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801534A4:
    ctx->pc = 0x801534A4u;
    // 801534A4: bc    12, 0, 0x801534B8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801534B8;
        }
    }

label_801534A8:
    ctx->pc = 0x801534A8u;
    ctx->downcount -= 4;
    // 801534A8: lwz     r3, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801534AC:
    ctx->pc = 0x801534ACu;
    // 801534AC: lhz     r0, 16(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(16);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_801534B0:
    ctx->pc = 0x801534B0u;
    // 801534B0: cmplw   r5, r0
    {
        u32 val_a = (u32)(ctx->gpr[5]);
        u32 val_b = (u32)(ctx->gpr[0]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801534B4:
    ctx->pc = 0x801534B4u;
    // 801534B4: bc    12, 0, 0x801534C0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801534C0;
        }
    }

label_801534B8:
    ctx->pc = 0x801534B8u;
    ctx->downcount -= 2;
    // 801534B8: li      r4, -6
    ctx->gpr[4] = (u32)(s32)(-6);

label_801534BC:
    ctx->pc = 0x801534BCu;
    // 801534BC: b       0x801534D8
    {
            goto label_801534D8;
    }

label_801534C0:
    ctx->pc = 0x801534C0u;
    ctx->downcount -= 6;
    // 801534C0: stw     r28, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_801534C4:
    ctx->pc = 0x801534C4u;
    // 801534C4: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_801534C8:
    ctx->pc = 0x801534C8u;
    // 801534C8: stw     r29, 4(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_801534CC:
    ctx->pc = 0x801534CCu;
    // 801534CC: stw     r0, 8(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801534D0:
    ctx->pc = 0x801534D0u;
    // 801534D0: lhz     r0, 54(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(54);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_801534D4:
    ctx->pc = 0x801534D4u;
    // 801534D4: sth     r0, 16(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(16);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801534D8:
    ctx->pc = 0x801534D8u;
    ctx->downcount -= 2;
    // 801534D8: lwz     r3, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801534DC:
    ctx->pc = 0x801534DCu;
    // 801534DC: bl      0x8014F110
    {
            ctx->lr = 0x801534E0u;
            ctx->pc = 0x8014F110u;
            return;
    }

label_801534E0:
    ctx->pc = 0x801534E0u;
    ctx->downcount -= 16;
    // 801534E0: lmw     r27, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        for (u32 r = 27; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_801534E4:
    ctx->pc = 0x801534E4u;
    // 801534E4: lwz     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801534E8:
    ctx->pc = 0x801534E8u;
    // 801534E8: addi    r1, r1, 48
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(48);

label_801534EC:
    ctx->pc = 0x801534ECu;
    // 801534EC: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801534F0:
    ctx->pc = 0x801534F0u;
    // 801534F0: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_801534F4:
    ctx->pc = 0x801534F4u;
    ctx->downcount -= 21;
    // 801534F4: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801534F8:
    ctx->pc = 0x801534F8u;
    // 801534F8: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801534FC:
    ctx->pc = 0x801534FCu;
    // 801534FC: li      r0, -1
    ctx->gpr[0] = (u32)(s32)(-1);

label_80153500:
    ctx->pc = 0x80153500u;
    // 80153500: stwu     r1, -64(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-64);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80153504:
    ctx->pc = 0x80153504u;
    // 80153504: stmw     r23, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        for (u32 r = 23; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_80153508:
    ctx->pc = 0x80153508u;
    // 80153508: addi    r28, r4, 0
    ctx->gpr[28] = ctx->gpr[4] + (u32)(s32)(0);

label_8015350C:
    ctx->pc = 0x8015350Cu;
    // 8015350C: addi    r29, r5, 0
    ctx->gpr[29] = ctx->gpr[5] + (u32)(s32)(0);

label_80153510:
    ctx->pc = 0x80153510u;
    // 80153510: addi    r27, r3, 0
    ctx->gpr[27] = ctx->gpr[3] + (u32)(s32)(0);

label_80153514:
    ctx->pc = 0x80153514u;
    // 80153514: addi    r4, r1, 20
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(20);

label_80153518:
    ctx->pc = 0x80153518u;
    // 80153518: stw     r0, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8015351C:
    ctx->pc = 0x8015351Cu;
    // 8015351C: bl      0x8014F058
    {
            ctx->lr = 0x80153520u;
            ctx->pc = 0x8014F058u;
            return;
    }

label_80153520:
    ctx->pc = 0x80153520u;
    ctx->downcount -= 2;
    // 80153520: cmpwi   r3, 0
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

label_80153524:
    ctx->pc = 0x80153524u;
    // 80153524: bc    4, 0, 0x8015352C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8015352C;
        }
    }

label_80153528:
    ctx->pc = 0x80153528u;
    ctx->downcount -= 1;
    // 80153528: b       0x80153658
    {
            goto label_80153658;
    }

label_8015352C:
    ctx->pc = 0x8015352Cu;
    ctx->downcount -= 4;
    // 8015352C: lwz     r31, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80153530:
    ctx->pc = 0x80153530u;
    // 80153530: lwz     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80153534:
    ctx->pc = 0x80153534u;
    // 80153534: cmpwi   r0, 0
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

label_80153538:
    ctx->pc = 0x80153538u;
    // 80153538: bc    4, 2, 0x80153544
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80153544;
        }
    }

label_8015353C:
    ctx->pc = 0x8015353Cu;
    ctx->downcount -= 2;
    // 8015353C: li      r23, -3
    ctx->gpr[23] = (u32)(s32)(-3);

label_80153540:
    ctx->pc = 0x80153540u;
    // 80153540: b       0x801535F8
    {
            goto label_801535F8;
    }

label_80153544:
    ctx->pc = 0x80153544u;
    ctx->downcount -= 2;
    // 80153544: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80153548:
    ctx->pc = 0x80153548u;
    // 80153548: bl      0x80150C90
    {
            ctx->lr = 0x8015354Cu;
            ctx->pc = 0x80150C90u;
            return;
    }

label_8015354C:
    ctx->pc = 0x8015354Cu;
    ctx->downcount -= 4;
    // 8015354C: lis     r4, -32691
    ctx->gpr[4] = ((u32)(s32)(-32691) << 16);

label_80153550:
    ctx->pc = 0x80153550u;
    // 80153550: addi    r23, r3, 0
    ctx->gpr[23] = ctx->gpr[3] + (u32)(s32)(0);

label_80153554:
    ctx->pc = 0x80153554u;
    // 80153554: addi    r26, r4, -6656
    ctx->gpr[26] = ctx->gpr[4] + (u32)(s32)(-6656);

label_80153558:
    ctx->pc = 0x80153558u;
    // 80153558: li      r25, 0
    ctx->gpr[25] = (u32)(s32)(0);

label_8015355C:
    ctx->pc = 0x8015355Cu;
    ctx->downcount -= 4;
    // 8015355C: lbz     r0, 0(r23)
    {
        u32 ea = ctx->gpr[23] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80153560:
    // 80153560: addi    r24, r23, 0
    ctx->gpr[24] = ctx->gpr[23] + (u32)(s32)(0);

label_80153564:
    // 80153564: cmplwi  r0, 0x00FF
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(0x00FFu);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80153568:
    // 80153568: bc    4, 2, 0x80153574
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80153574;
        }
    }

label_8015356C:
    ctx->downcount -= 2;
    // 8015356C: li      r0, -4
    ctx->gpr[0] = (u32)(s32)(-4);

label_80153570:
    // 80153570: b       0x801535BC
    {
            goto label_801535BC;
    }

label_80153574:
    ctx->pc = 0x80153574u;
    ctx->downcount -= 3;
    // 80153574: lwz     r4, 268(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(268);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80153578:
    // 80153578: cmplw   r4, r26
    {
        u32 val_a = (u32)(ctx->gpr[4]);
        u32 val_b = (u32)(ctx->gpr[26]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8015357C:
    // 8015357C: bc    12, 2, 0x801535B0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801535B0;
        }
    }

label_80153580:
    ctx->downcount -= 3;
    // 80153580: addi    r3, r24, 0
    ctx->gpr[3] = ctx->gpr[24] + (u32)(s32)(0);

label_80153584:
    // 80153584: li      r5, 4
    ctx->gpr[5] = (u32)(s32)(4);

label_80153588:
    // 80153588: bl      0x80166290
    {
            ctx->lr = 0x8015358Cu;
            ctx->pc = 0x80166290u;
            return;
    }

label_8015358C:
    ctx->downcount -= 2;
    // 8015358C: cmpwi   r3, 0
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

label_80153590:
    // 80153590: bc    4, 2, 0x801535B8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801535B8;
        }
    }

label_80153594:
    ctx->pc = 0x80153594u;
    ctx->downcount -= 5;
    // 80153594: lwz     r4, 268(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(268);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80153598:
    // 80153598: addi    r3, r24, 4
    ctx->gpr[3] = ctx->gpr[24] + (u32)(s32)(4);

label_8015359C:
    // 8015359C: li      r5, 2
    ctx->gpr[5] = (u32)(s32)(2);

label_801535A0:
    // 801535A0: addi    r4, r4, 4
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(4);

label_801535A4:
    // 801535A4: bl      0x80166290
    {
            ctx->lr = 0x801535A8u;
            ctx->pc = 0x80166290u;
            return;
    }

label_801535A8:
    ctx->downcount -= 2;
    // 801535A8: cmpwi   r3, 0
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

label_801535AC:
    // 801535AC: bc    4, 2, 0x801535B8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801535B8;
        }
    }

label_801535B0:
    ctx->downcount -= 2;
    // 801535B0: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_801535B4:
    // 801535B4: b       0x801535BC
    {
            goto label_801535BC;
    }

label_801535B8:
    ctx->downcount -= 1;
    // 801535B8: li      r0, -10
    ctx->gpr[0] = (u32)(s32)(-10);

label_801535BC:
    ctx->downcount -= 2;
    // 801535BC: cmpwi   r0, 0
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

label_801535C0:
    // 801535C0: bc    12, 0, 0x801535E4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801535E4;
        }
    }

label_801535C4:
    ctx->downcount -= 3;
    // 801535C4: addi    r3, r23, 0
    ctx->gpr[3] = ctx->gpr[23] + (u32)(s32)(0);

label_801535C8:
    // 801535C8: addi    r4, r28, 0
    ctx->gpr[4] = ctx->gpr[28] + (u32)(s32)(0);

label_801535CC:
    // 801535CC: bl      0x80153114
    {
            ctx->lr = 0x801535D0u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80153114u;
                return;
            }
            goto label_80153114;
    }

label_801535D0:
    ctx->downcount -= 2;
    // 801535D0: cmpwi   r3, 0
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

label_801535D4:
    // 801535D4: bc    12, 2, 0x801535E4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801535E4;
        }
    }

label_801535D8:
    ctx->downcount -= 3;
    // 801535D8: addi    r30, r25, 0
    ctx->gpr[30] = ctx->gpr[25] + (u32)(s32)(0);

label_801535DC:
    // 801535DC: li      r23, 0
    ctx->gpr[23] = (u32)(s32)(0);

label_801535E0:
    // 801535E0: b       0x801535F8
    {
            goto label_801535F8;
    }

label_801535E4:
    ctx->downcount -= 4;
    // 801535E4: addi    r25, r25, 1
    ctx->gpr[25] = ctx->gpr[25] + (u32)(s32)(1);

label_801535E8:
    // 801535E8: cmpwi   r25, 127
    {
        s32 val_a = (s32)(ctx->gpr[25]);
        s32 val_b = (s32)(127);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801535EC:
    // 801535EC: addi    r23, r23, 64
    ctx->gpr[23] = ctx->gpr[23] + (u32)(s32)(64);

label_801535F0:
    // 801535F0: bc    12, 0, 0x8015355C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8015355Cu;
                return;
            }
            goto label_8015355C;
        }
    }

label_801535F4:
    ctx->pc = 0x801535F4u;
    ctx->downcount -= 1;
    // 801535F4: li      r23, -4
    ctx->gpr[23] = (u32)(s32)(-4);

label_801535F8:
    ctx->pc = 0x801535F8u;
    ctx->downcount -= 2;
    // 801535F8: cmpwi   r23, 0
    {
        s32 val_a = (s32)(ctx->gpr[23]);
        s32 val_b = (s32)(0);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801535FC:
    ctx->pc = 0x801535FCu;
    // 801535FC: bc    12, 0, 0x8015364C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8015364C;
        }
    }

label_80153600:
    ctx->pc = 0x80153600u;
    ctx->downcount -= 2;
    // 80153600: lwz     r3, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80153604:
    ctx->pc = 0x80153604u;
    // 80153604: bl      0x80150C90
    {
            ctx->lr = 0x80153608u;
            ctx->pc = 0x80150C90u;
            return;
    }

label_80153608:
    ctx->pc = 0x80153608u;
    ctx->downcount -= 5;
    // 80153608: rlwinm r0, r30, 6, 0, 25
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[30], 6u) & 0xFFFFFFC0u;
    }

label_8015360C:
    ctx->pc = 0x8015360Cu;
    // 8015360C: add   r5, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

label_80153610:
    ctx->pc = 0x80153610u;
    // 80153610: lhz     r4, 54(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(54);
        ctx->gpr[4] = mem_read16(ctx, ea);
    }

label_80153614:
    ctx->pc = 0x80153614u;
    // 80153614: cmplwi  r4, 0x0005
    {
        u32 val_a = (u32)(ctx->gpr[4]);
        u32 val_b = (u32)(0x0005u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80153618:
    ctx->pc = 0x80153618u;
    // 80153618: bc    12, 0, 0x8015362C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8015362C;
        }
    }

label_8015361C:
    ctx->pc = 0x8015361Cu;
    ctx->downcount -= 4;
    // 8015361C: lwz     r3, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80153620:
    ctx->pc = 0x80153620u;
    // 80153620: lhz     r0, 16(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(16);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80153624:
    ctx->pc = 0x80153624u;
    // 80153624: cmplw   r4, r0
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

label_80153628:
    ctx->pc = 0x80153628u;
    // 80153628: bc    12, 0, 0x80153634
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80153634;
        }
    }

label_8015362C:
    ctx->pc = 0x8015362Cu;
    ctx->downcount -= 2;
    // 8015362C: li      r23, -6
    ctx->gpr[23] = (u32)(s32)(-6);

label_80153630:
    ctx->pc = 0x80153630u;
    // 80153630: b       0x8015364C
    {
            goto label_8015364C;
    }

label_80153634:
    ctx->pc = 0x80153634u;
    ctx->downcount -= 6;
    // 80153634: stw     r27, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[27]);
    }

label_80153638:
    ctx->pc = 0x80153638u;
    // 80153638: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8015363C:
    ctx->pc = 0x8015363Cu;
    // 8015363C: stw     r30, 4(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80153640:
    ctx->pc = 0x80153640u;
    // 80153640: stw     r0, 8(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80153644:
    ctx->pc = 0x80153644u;
    // 80153644: lhz     r0, 54(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(54);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80153648:
    ctx->pc = 0x80153648u;
    // 80153648: sth     r0, 16(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(16);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_8015364C:
    ctx->pc = 0x8015364Cu;
    ctx->downcount -= 3;
    // 8015364C: lwz     r3, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80153650:
    ctx->pc = 0x80153650u;
    // 80153650: or   r4, r23, r23
    {
        ctx->gpr[4] = ctx->gpr[23] | ctx->gpr[23];
    }

label_80153654:
    ctx->pc = 0x80153654u;
    // 80153654: bl      0x8014F110
    {
            ctx->lr = 0x80153658u;
            ctx->pc = 0x8014F110u;
            return;
    }

label_80153658:
    ctx->pc = 0x80153658u;
    ctx->downcount -= 16;
    // 80153658: lmw     r23, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        for (u32 r = 23; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_8015365C:
    ctx->pc = 0x8015365Cu;
    // 8015365C: lwz     r0, 68(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(68);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80153660:
    ctx->pc = 0x80153660u;
    // 80153660: addi    r1, r1, 64
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(64);

label_80153664:
    ctx->pc = 0x80153664u;
    // 80153664: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80153668:
    ctx->pc = 0x80153668u;
    // 80153668: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_8015366C:
    ctx->pc = 0x8015366Cu;
    ctx->downcount -= 8;
    // 8015366C: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80153670:
    ctx->pc = 0x80153670u;
    // 80153670: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80153674:
    ctx->pc = 0x80153674u;
    // 80153674: stwu     r1, -24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-24);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80153678:
    ctx->pc = 0x80153678u;
    // 80153678: stw     r31, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_8015367C:
    ctx->pc = 0x8015367Cu;
    // 8015367C: or   r31, r3, r3
    {
        ctx->gpr[31] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80153680:
    ctx->pc = 0x80153680u;
    // 80153680: addi    r4, r1, 12
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(12);

label_80153684:
    ctx->pc = 0x80153684u;
    // 80153684: lwz     r3, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80153688:
    ctx->pc = 0x80153688u;
    // 80153688: bl      0x8014F058
    {
            ctx->lr = 0x8015368Cu;
            ctx->pc = 0x8014F058u;
            return;
    }

label_8015368C:
    ctx->pc = 0x8015368Cu;
    ctx->downcount -= 2;
    // 8015368C: cmpwi   r3, 0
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

label_80153690:
    ctx->pc = 0x80153690u;
    // 80153690: bc    4, 0, 0x80153698
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80153698;
        }
    }

label_80153694:
    ctx->pc = 0x80153694u;
    ctx->downcount -= 1;
    // 80153694: b       0x801536AC
    {
            goto label_801536AC;
    }

label_80153698:
    ctx->pc = 0x80153698u;
    ctx->downcount -= 5;
    // 80153698: li      r0, -1
    ctx->gpr[0] = (u32)(s32)(-1);

label_8015369C:
    ctx->pc = 0x8015369Cu;
    // 8015369C: stw     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801536A0:
    ctx->pc = 0x801536A0u;
    // 801536A0: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_801536A4:
    ctx->pc = 0x801536A4u;
    // 801536A4: lwz     r3, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801536A8:
    ctx->pc = 0x801536A8u;
    // 801536A8: bl      0x8014F110
    {
            ctx->lr = 0x801536ACu;
            ctx->pc = 0x8014F110u;
            return;
    }

label_801536AC:
    ctx->pc = 0x801536ACu;
    ctx->downcount -= 6;
    // 801536AC: lwz     r0, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801536B0:
    ctx->pc = 0x801536B0u;
    // 801536B0: lwz     r31, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_801536B4:
    ctx->pc = 0x801536B4u;
    // 801536B4: addi    r1, r1, 24
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(24);

label_801536B8:
    ctx->pc = 0x801536B8u;
    // 801536B8: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801536BC:
    ctx->pc = 0x801536BCu;
    // 801536BC: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_801536C0:
    ctx->pc = 0x801536C0u;
    ctx->downcount -= 2;
    // 801536C0: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_801536C4:
    ctx->pc = 0x801536C4u;
    // 801536C4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_801536C8:
    ctx->pc = 0x801536C8u;
    ctx->downcount -= 26;
    // 801536C8: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801536CC:
    ctx->pc = 0x801536CCu;
    // 801536CC: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801536D0:
    ctx->pc = 0x801536D0u;
    // 801536D0: stwu     r1, -40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-40);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801536D4:
    ctx->pc = 0x801536D4u;
    // 801536D4: stmw     r27, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        for (u32 r = 27; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_801536D8:
    ctx->pc = 0x801536D8u;
    // 801536D8: addi    r28, r3, 0
    ctx->gpr[28] = ctx->gpr[3] + (u32)(s32)(0);

label_801536DC:
    ctx->pc = 0x801536DCu;
    // 801536DC: lis     r3, -32691
    ctx->gpr[3] = ((u32)(s32)(-32691) << 16);

label_801536E0:
    ctx->pc = 0x801536E0u;
    // 801536E0: mulli   r5, r28, 272
    ctx->gpr[5] = (u32)((s64)(s32)ctx->gpr[28] * (s64)(s32)272);

label_801536E4:
    ctx->pc = 0x801536E4u;
    // 801536E4: addi    r0, r3, -7200
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-7200);

label_801536E8:
    ctx->pc = 0x801536E8u;
    // 801536E8: add   r31, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[31] = res;
    }

label_801536EC:
    ctx->pc = 0x801536ECu;
    // 801536EC: lwz     r29, 208(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(208);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_801536F0:
    ctx->pc = 0x801536F0u;
    // 801536F0: li      r27, 0
    ctx->gpr[27] = (u32)(s32)(0);

label_801536F4:
    ctx->pc = 0x801536F4u;
    // 801536F4: or.   r30, r4, r4
    {
        ctx->gpr[30] = ctx->gpr[4] | ctx->gpr[4];
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[30];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_801536F8:
    ctx->pc = 0x801536F8u;
    // 801536F8: stw     r27, 208(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(208);
        mem_write32(ctx, ea, (u32)ctx->gpr[27]);
    }

label_801536FC:
    ctx->pc = 0x801536FCu;
    // 801536FC: bc    12, 0, 0x801537BC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801537BC;
        }
    }

label_80153700:
    ctx->pc = 0x80153700u;
    ctx->downcount -= 2;
    // 80153700: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80153704:
    ctx->pc = 0x80153704u;
    // 80153704: bl      0x80150C90
    {
            ctx->lr = 0x80153708u;
            ctx->pc = 0x80150C90u;
            return;
    }

label_80153708:
    ctx->pc = 0x80153708u;
    ctx->downcount -= 7;
    // 80153708: lhz     r0, 188(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(188);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_8015370C:
    ctx->pc = 0x8015370Cu;
    // 8015370C: li      r5, 4
    ctx->gpr[5] = (u32)(s32)(4);

label_80153710:
    ctx->pc = 0x80153710u;
    // 80153710: lwz     r4, 268(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(268);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80153714:
    ctx->pc = 0x80153714u;
    // 80153714: rlwinm r0, r0, 6, 0, 25
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 6u) & 0xFFFFFFC0u;
    }

label_80153718:
    ctx->pc = 0x80153718u;
    // 80153718: add   r30, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[30] = res;
    }

label_8015371C:
    ctx->pc = 0x8015371Cu;
    // 8015371C: addi    r3, r30, 0
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(0);

label_80153720:
    ctx->pc = 0x80153720u;
    // 80153720: bl      0x8000551C
    {
            ctx->lr = 0x80153724u;
            ctx->pc = 0x8000551Cu;
            return;
    }

label_80153724:
    ctx->pc = 0x80153724u;
    ctx->downcount -= 5;
    // 80153724: lwz     r4, 268(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(268);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80153728:
    ctx->pc = 0x80153728u;
    // 80153728: addi    r3, r30, 4
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(4);

label_8015372C:
    ctx->pc = 0x8015372Cu;
    // 8015372C: li      r5, 2
    ctx->gpr[5] = (u32)(s32)(2);

label_80153730:
    ctx->pc = 0x80153730u;
    // 80153730: addi    r4, r4, 4
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(4);

label_80153734:
    ctx->pc = 0x80153734u;
    // 80153734: bl      0x8000551C
    {
            ctx->lr = 0x80153738u;
            ctx->pc = 0x8000551Cu;
            return;
    }

label_80153738:
    ctx->pc = 0x80153738u;
    ctx->downcount -= 24;
    // 80153738: li      r0, 4
    ctx->gpr[0] = (u32)(s32)(4);

label_8015373C:
    ctx->pc = 0x8015373Cu;
    // 8015373C: stb     r0, 52(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(52);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80153740:
    ctx->pc = 0x80153740u;
    // 80153740: li      r0, -1
    ctx->gpr[0] = (u32)(s32)(-1);

label_80153744:
    ctx->pc = 0x80153744u;
    // 80153744: lis     r3, -32768
    ctx->gpr[3] = ((u32)(s32)(-32768) << 16);

label_80153748:
    ctx->pc = 0x80153748u;
    // 80153748: stb     r27, 53(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(53);
        mem_write8(ctx, ea, (u8)ctx->gpr[27]);
    }

label_8015374C:
    ctx->pc = 0x8015374Cu;
    // 8015374C: lhz     r4, 190(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(190);
        ctx->gpr[4] = mem_read16(ctx, ea);
    }

label_80153750:
    ctx->pc = 0x80153750u;
    // 80153750: sth     r4, 54(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(54);
        mem_write16(ctx, ea, (u16)ctx->gpr[4]);
    }

label_80153754:
    ctx->pc = 0x80153754u;
    // 80153754: stb     r27, 7(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(7);
        mem_write8(ctx, ea, (u8)ctx->gpr[27]);
    }

label_80153758:
    ctx->pc = 0x80153758u;
    // 80153758: stw     r0, 44(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8015375C:
    ctx->pc = 0x8015375Cu;
    // 8015375C: sth     r27, 48(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(48);
        mem_write16(ctx, ea, (u16)ctx->gpr[27]);
    }

label_80153760:
    ctx->pc = 0x80153760u;
    // 80153760: sth     r27, 50(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(50);
        mem_write16(ctx, ea, (u16)ctx->gpr[27]);
    }

label_80153764:
    ctx->pc = 0x80153764u;
    // 80153764: stw     r0, 60(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(60);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80153768:
    ctx->pc = 0x80153768u;
    // 80153768: lhz     r0, 50(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(50);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_8015376C:
    ctx->pc = 0x8015376Cu;
    // 8015376C: rlwinm r0, r0, 0, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFFFCu;
    }

label_80153770:
    ctx->pc = 0x80153770u;
    // 80153770: ori     r0, r0, 0x0001
    ctx->gpr[0] = ctx->gpr[0] | 0x0001u;

label_80153774:
    ctx->pc = 0x80153774u;
    // 80153774: sth     r0, 50(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(50);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80153778:
    ctx->pc = 0x80153778u;
    // 80153778: lwz     r4, 192(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(192);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8015377C:
    ctx->pc = 0x8015377Cu;
    // 8015377C: stw     r27, 8(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[27]);
    }

label_80153780:
    ctx->pc = 0x80153780u;
    // 80153780: lhz     r0, 54(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(54);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80153784:
    ctx->pc = 0x80153784u;
    // 80153784: lwz     r4, 192(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(192);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80153788:
    ctx->pc = 0x80153788u;
    // 80153788: sth     r0, 16(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(16);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_8015378C:
    ctx->pc = 0x8015378Cu;
    // 8015378C: lwz     r0, 248(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(248);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80153790:
    ctx->pc = 0x80153790u;
    // 80153790: rlwinm r27, r0, 30, 2, 31
    {
        ctx->gpr[27] = dolrecomp_rotl32(ctx->gpr[0], 30u) & 0x3FFFFFFFu;
    }

label_80153794:
    ctx->pc = 0x80153794u;
    // 80153794: bl      0x80143148
    {
            ctx->lr = 0x80153798u;
            ctx->pc = 0x80143148u;
            return;
    }

label_80153798:
    ctx->pc = 0x80153798u;
    ctx->downcount -= 3;
    // 80153798: addi    r6, r27, 0
    ctx->gpr[6] = ctx->gpr[27] + (u32)(s32)(0);

label_8015379C:
    ctx->pc = 0x8015379Cu;
    // 8015379C: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_801537A0:
    ctx->pc = 0x801537A0u;
    // 801537A0: bl      0x80162CEC
    {
            ctx->lr = 0x801537A4u;
            ctx->pc = 0x80162CECu;
            return;
    }

label_801537A4:
    ctx->pc = 0x801537A4u;
    ctx->downcount -= 4;
    // 801537A4: stw     r4, 40(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_801537A8:
    ctx->pc = 0x801537A8u;
    // 801537A8: addi    r3, r28, 0
    ctx->gpr[3] = ctx->gpr[28] + (u32)(s32)(0);

label_801537AC:
    ctx->pc = 0x801537ACu;
    // 801537AC: addi    r4, r29, 0
    ctx->gpr[4] = ctx->gpr[29] + (u32)(s32)(0);

label_801537B0:
    ctx->pc = 0x801537B0u;
    // 801537B0: bl      0x80150E30
    {
            ctx->lr = 0x801537B4u;
            ctx->pc = 0x80150E30u;
            return;
    }

label_801537B4:
    ctx->pc = 0x801537B4u;
    ctx->downcount -= 2;
    // 801537B4: or.   r30, r3, r3
    {
        ctx->gpr[30] = ctx->gpr[3] | ctx->gpr[3];
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[30];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_801537B8:
    ctx->pc = 0x801537B8u;
    // 801537B8: bc    4, 0, 0x801537E4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801537E4;
        }
    }

label_801537BC:
    ctx->pc = 0x801537BCu;
    ctx->downcount -= 3;
    // 801537BC: addi    r3, r31, 0
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(0);

label_801537C0:
    ctx->pc = 0x801537C0u;
    // 801537C0: addi    r4, r30, 0
    ctx->gpr[4] = ctx->gpr[30] + (u32)(s32)(0);

label_801537C4:
    ctx->pc = 0x801537C4u;
    // 801537C4: bl      0x8014F110
    {
            ctx->lr = 0x801537C8u;
            ctx->pc = 0x8014F110u;
            return;
    }

label_801537C8:
    ctx->pc = 0x801537C8u;
    ctx->downcount -= 2;
    // 801537C8: cmplwi  r29, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[29]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801537CC:
    ctx->pc = 0x801537CCu;
    // 801537CC: bc    12, 2, 0x801537E4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801537E4;
        }
    }

label_801537D0:
    ctx->pc = 0x801537D0u;
    ctx->downcount -= 6;
    // 801537D0: addi    r12, r29, 0
    ctx->gpr[12] = ctx->gpr[29] + (u32)(s32)(0);

label_801537D4:
    ctx->pc = 0x801537D4u;
    // 801537D4: mtlr    r12
    ctx->lr = ctx->gpr[12];

label_801537D8:
    ctx->pc = 0x801537D8u;
    // 801537D8: addi    r3, r28, 0
    ctx->gpr[3] = ctx->gpr[28] + (u32)(s32)(0);

label_801537DC:
    ctx->pc = 0x801537DCu;
    // 801537DC: addi    r4, r30, 0
    ctx->gpr[4] = ctx->gpr[30] + (u32)(s32)(0);

label_801537E0:
    ctx->pc = 0x801537E0u;
    // 801537E0: blrl
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801537E4u;
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_801537E4:
    ctx->pc = 0x801537E4u;
    ctx->downcount -= 16;
    // 801537E4: lmw     r27, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        for (u32 r = 27; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_801537E8:
    ctx->pc = 0x801537E8u;
    // 801537E8: lwz     r0, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801537EC:
    ctx->pc = 0x801537ECu;
    // 801537EC: addi    r1, r1, 40
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(40);

label_801537F0:
    ctx->pc = 0x801537F0u;
    // 801537F0: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801537F4:
    ctx->pc = 0x801537F4u;
    // 801537F4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_801537F8:
    ctx->pc = 0x801537F8u;
    ctx->downcount -= 21;
    // 801537F8: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801537FC:
    ctx->pc = 0x801537FCu;
    // 801537FC: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80153800:
    ctx->pc = 0x80153800u;
    // 80153800: stwu     r1, -72(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-72);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80153804:
    ctx->pc = 0x80153804u;
    // 80153804: stmw     r23, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        for (u32 r = 23; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_80153808:
    ctx->pc = 0x80153808u;
    // 80153808: addi    r26, r4, 0
    ctx->gpr[26] = ctx->gpr[4] + (u32)(s32)(0);

label_8015380C:
    ctx->pc = 0x8015380Cu;
    // 8015380C: addi    r25, r3, 0
    ctx->gpr[25] = ctx->gpr[3] + (u32)(s32)(0);

label_80153810:
    ctx->pc = 0x80153810u;
    // 80153810: addi    r27, r5, 0
    ctx->gpr[27] = ctx->gpr[5] + (u32)(s32)(0);

label_80153814:
    ctx->pc = 0x80153814u;
    // 80153814: addi    r28, r6, 0
    ctx->gpr[28] = ctx->gpr[6] + (u32)(s32)(0);

label_80153818:
    ctx->pc = 0x80153818u;
    // 80153818: addi    r29, r7, 0
    ctx->gpr[29] = ctx->gpr[7] + (u32)(s32)(0);

label_8015381C:
    ctx->pc = 0x8015381Cu;
    // 8015381C: addi    r3, r26, 0
    ctx->gpr[3] = ctx->gpr[26] + (u32)(s32)(0);

label_80153820:
    ctx->pc = 0x80153820u;
    // 80153820: bl      0x80168ABC
    {
            ctx->lr = 0x80153824u;
            ctx->pc = 0x80168ABCu;
            return;
    }

label_80153824:
    ctx->pc = 0x80153824u;
    ctx->downcount -= 2;
    // 80153824: cmplwi  r3, 0x0020
    {
        u32 val_a = (u32)(ctx->gpr[3]);
        u32 val_b = (u32)(0x0020u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80153828:
    ctx->pc = 0x80153828u;
    // 80153828: bc    4, 1, 0x80153834
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80153834;
        }
    }

label_8015382C:
    ctx->pc = 0x8015382Cu;
    ctx->downcount -= 2;
    // 8015382C: li      r3, -12
    ctx->gpr[3] = (u32)(s32)(-12);

label_80153830:
    ctx->pc = 0x80153830u;
    // 80153830: b       0x80153A04
    {
            goto label_80153A04;
    }

label_80153834:
    ctx->pc = 0x80153834u;
    ctx->downcount -= 3;
    // 80153834: addi    r3, r25, 0
    ctx->gpr[3] = ctx->gpr[25] + (u32)(s32)(0);

label_80153838:
    ctx->pc = 0x80153838u;
    // 80153838: addi    r4, r1, 28
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(28);

label_8015383C:
    ctx->pc = 0x8015383Cu;
    // 8015383C: bl      0x8014F058
    {
            ctx->lr = 0x80153840u;
            ctx->pc = 0x8014F058u;
            return;
    }

label_80153840:
    ctx->pc = 0x80153840u;
    ctx->downcount -= 2;
    // 80153840: cmpwi   r3, 0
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

label_80153844:
    ctx->pc = 0x80153844u;
    // 80153844: bc    4, 0, 0x8015384C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8015384C;
        }
    }

label_80153848:
    ctx->pc = 0x80153848u;
    ctx->downcount -= 1;
    // 80153848: b       0x80153A04
    {
            goto label_80153A04;
    }

label_8015384C:
    ctx->pc = 0x8015384Cu;
    ctx->downcount -= 2;
    // 8015384C: cmplwi  r27, 0x0000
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

label_80153850:
    ctx->pc = 0x80153850u;
    // 80153850: bc    12, 2, 0x8015386C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8015386C;
        }
    }

label_80153854:
    ctx->pc = 0x80153854u;
    ctx->downcount -= 49;
    // 80153854: lwz     r3, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80153858:
    ctx->pc = 0x80153858u;
    // 80153858: lwz     r4, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8015385C:
    ctx->pc = 0x8015385Cu;
    // 8015385C: divwu   r0, r27, r4
    {
        u32 divisor = ctx->gpr[4];
        ctx->gpr[0] = divisor == 0 ? 0u : ctx->gpr[27] / divisor;
    }

label_80153860:
    ctx->pc = 0x80153860u;
    // 80153860: mullw   r0, r0, r4
    {
        s64 product = (s64)(s32)ctx->gpr[0] * (s64)(s32)ctx->gpr[4];
        ctx->gpr[0] = (u32)product;
    }

label_80153864:
    ctx->pc = 0x80153864u;
    // 80153864: subf.   r0, r0, r27
    {
        u32 a = ~ctx->gpr[0];
        u32 b = ctx->gpr[27];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80153868:
    ctx->pc = 0x80153868u;
    // 80153868: bc    12, 2, 0x80153874
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80153874;
        }
    }

label_8015386C:
    ctx->pc = 0x8015386Cu;
    ctx->downcount -= 2;
    // 8015386C: li      r3, -128
    ctx->gpr[3] = (u32)(s32)(-128);

label_80153870:
    ctx->pc = 0x80153870u;
    // 80153870: b       0x80153A04
    {
            goto label_80153A04;
    }

label_80153874:
    ctx->pc = 0x80153874u;
    ctx->downcount -= 3;
    // 80153874: lis     r4, 1
    ctx->gpr[4] = ((u32)(s32)(1) << 16);

label_80153878:
    ctx->pc = 0x80153878u;
    // 80153878: addi    r30, r4, -1
    ctx->gpr[30] = ctx->gpr[4] + (u32)(s32)(-1);

label_8015387C:
    ctx->pc = 0x8015387Cu;
    // 8015387C: bl      0x80150C90
    {
            ctx->lr = 0x80153880u;
            ctx->pc = 0x80150C90u;
            return;
    }

label_80153880:
    ctx->pc = 0x80153880u;
    ctx->downcount -= 4;
    // 80153880: addi    r31, r3, 0
    ctx->gpr[31] = ctx->gpr[3] + (u32)(s32)(0);

label_80153884:
    ctx->pc = 0x80153884u;
    // 80153884: addi    r24, r31, 0
    ctx->gpr[24] = ctx->gpr[31] + (u32)(s32)(0);

label_80153888:
    ctx->pc = 0x80153888u;
    // 80153888: li      r23, 0
    ctx->gpr[23] = (u32)(s32)(0);

label_8015388C:
    ctx->pc = 0x8015388Cu;
    // 8015388C: b       0x80153918
    {
            goto label_80153918;
    }

label_80153890:
    ctx->pc = 0x80153890u;
    ctx->downcount -= 3;
    // 80153890: lbz     r0, 0(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80153894:
    // 80153894: cmplwi  r0, 0x00FF
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(0x00FFu);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80153898:
    // 80153898: bc    4, 2, 0x801538B0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801538B0;
        }
    }

label_8015389C:
    ctx->downcount -= 3;
    // 8015389C: rlwinm r0, r30, 0, 16, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[30], 0u) & 0x0000FFFFu;
    }

label_801538A0:
    // 801538A0: cmplwi  r0, 0xFFFF
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(0xFFFFu);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801538A4:
    // 801538A4: bc    4, 2, 0x80153910
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80153910;
        }
    }

label_801538A8:
    ctx->downcount -= 2;
    // 801538A8: or   r30, r23, r23
    {
        ctx->gpr[30] = ctx->gpr[23] | ctx->gpr[23];
    }

label_801538AC:
    // 801538AC: b       0x80153910
    {
            goto label_80153910;
    }

label_801538B0:
    ctx->pc = 0x801538B0u;
    ctx->downcount -= 5;
    // 801538B0: lwz     r4, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801538B4:
    // 801538B4: addi    r3, r24, 0
    ctx->gpr[3] = ctx->gpr[24] + (u32)(s32)(0);

label_801538B8:
    // 801538B8: li      r5, 4
    ctx->gpr[5] = (u32)(s32)(4);

label_801538BC:
    ctx->pc = 0x801538BCu;
    // 801538BC: lwz     r4, 268(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(268);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801538C0:
    // 801538C0: bl      0x80166290
    {
            ctx->lr = 0x801538C4u;
            ctx->pc = 0x80166290u;
            return;
    }

label_801538C4:
    ctx->downcount -= 2;
    // 801538C4: cmpwi   r3, 0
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

label_801538C8:
    // 801538C8: bc    4, 2, 0x80153910
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80153910;
        }
    }

label_801538CC:
    ctx->pc = 0x801538CCu;
    ctx->downcount -= 6;
    // 801538CC: lwz     r4, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801538D0:
    // 801538D0: addi    r3, r24, 4
    ctx->gpr[3] = ctx->gpr[24] + (u32)(s32)(4);

label_801538D4:
    // 801538D4: li      r5, 2
    ctx->gpr[5] = (u32)(s32)(2);

label_801538D8:
    ctx->pc = 0x801538D8u;
    // 801538D8: lwz     r4, 268(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(268);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801538DC:
    // 801538DC: addi    r4, r4, 4
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(4);

label_801538E0:
    // 801538E0: bl      0x80166290
    {
            ctx->lr = 0x801538E4u;
            ctx->pc = 0x80166290u;
            return;
    }

label_801538E4:
    ctx->downcount -= 2;
    // 801538E4: cmpwi   r3, 0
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

label_801538E8:
    // 801538E8: bc    4, 2, 0x80153910
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80153910;
        }
    }

label_801538EC:
    ctx->downcount -= 3;
    // 801538EC: addi    r3, r24, 0
    ctx->gpr[3] = ctx->gpr[24] + (u32)(s32)(0);

label_801538F0:
    // 801538F0: addi    r4, r26, 0
    ctx->gpr[4] = ctx->gpr[26] + (u32)(s32)(0);

label_801538F4:
    // 801538F4: bl      0x80153114
    {
            ctx->lr = 0x801538F8u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80153114u;
                return;
            }
            goto label_80153114;
    }

label_801538F8:
    ctx->downcount -= 2;
    // 801538F8: cmpwi   r3, 0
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

label_801538FC:
    // 801538FC: bc    12, 2, 0x80153910
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80153910;
        }
    }

label_80153900:
    ctx->pc = 0x80153900u;
    ctx->downcount -= 3;
    // 80153900: lwz     r3, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80153904:
    // 80153904: li      r4, -7
    ctx->gpr[4] = (u32)(s32)(-7);

label_80153908:
    // 80153908: bl      0x8014F110
    {
            ctx->lr = 0x8015390Cu;
            ctx->pc = 0x8014F110u;
            return;
    }

label_8015390C:
    ctx->downcount -= 1;
    // 8015390C: b       0x80153A04
    {
            goto label_80153A04;
    }

label_80153910:
    ctx->downcount -= 2;
    // 80153910: addi    r24, r24, 64
    ctx->gpr[24] = ctx->gpr[24] + (u32)(s32)(64);

label_80153914:
    // 80153914: addi    r23, r23, 1
    ctx->gpr[23] = ctx->gpr[23] + (u32)(s32)(1);

label_80153918:
    ctx->downcount -= 3;
    // 80153918: rlwinm r0, r23, 0, 16, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[23], 0u) & 0x0000FFFFu;
    }

label_8015391C:
    // 8015391C: cmplwi  r0, 0x007F
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(0x007Fu);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80153920:
    // 80153920: bc    12, 0, 0x80153890
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80153890u;
                return;
            }
            goto label_80153890;
        }
    }

label_80153924:
    ctx->pc = 0x80153924u;
    ctx->downcount -= 3;
    // 80153924: rlwinm r0, r30, 0, 16, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[30], 0u) & 0x0000FFFFu;
    }

label_80153928:
    ctx->pc = 0x80153928u;
    // 80153928: cmplwi  r0, 0xFFFF
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(0xFFFFu);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8015392C:
    ctx->pc = 0x8015392Cu;
    // 8015392C: bc    4, 2, 0x80153940
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80153940;
        }
    }

label_80153930:
    ctx->pc = 0x80153930u;
    ctx->downcount -= 3;
    // 80153930: lwz     r3, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80153934:
    ctx->pc = 0x80153934u;
    // 80153934: li      r4, -8
    ctx->gpr[4] = (u32)(s32)(-8);

label_80153938:
    ctx->pc = 0x80153938u;
    // 80153938: bl      0x8014F110
    {
            ctx->lr = 0x8015393Cu;
            ctx->pc = 0x8014F110u;
            return;
    }

label_8015393C:
    ctx->pc = 0x8015393Cu;
    ctx->downcount -= 1;
    // 8015393C: b       0x80153A04
    {
            goto label_80153A04;
    }

label_80153940:
    ctx->pc = 0x80153940u;
    ctx->downcount -= 2;
    // 80153940: lwz     r3, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80153944:
    ctx->pc = 0x80153944u;
    // 80153944: bl      0x8015088C
    {
            ctx->lr = 0x80153948u;
            ctx->pc = 0x8015088Cu;
            return;
    }

label_80153948:
    ctx->pc = 0x80153948u;
    ctx->downcount -= 10;
    // 80153948: lwz     r4, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8015394C:
    ctx->pc = 0x8015394Cu;
    // 8015394C: lhz     r0, 6(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(6);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80153950:
    ctx->pc = 0x80153950u;
    // 80153950: lwz     r3, 12(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80153954:
    ctx->pc = 0x80153954u;
    // 80153954: mullw   r0, r3, r0
    {
        s64 product = (s64)(s32)ctx->gpr[3] * (s64)(s32)ctx->gpr[0];
        ctx->gpr[0] = (u32)product;
    }

label_80153958:
    ctx->pc = 0x80153958u;
    // 80153958: cmplw   r0, r27
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(ctx->gpr[27]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8015395C:
    ctx->pc = 0x8015395Cu;
    // 8015395C: bc    4, 0, 0x80153970
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80153970;
        }
    }

label_80153960:
    ctx->pc = 0x80153960u;
    ctx->downcount -= 3;
    // 80153960: addi    r3, r4, 0
    ctx->gpr[3] = ctx->gpr[4] + (u32)(s32)(0);

label_80153964:
    ctx->pc = 0x80153964u;
    // 80153964: li      r4, -9
    ctx->gpr[4] = (u32)(s32)(-9);

label_80153968:
    ctx->pc = 0x80153968u;
    // 80153968: bl      0x8014F110
    {
            ctx->lr = 0x8015396Cu;
            ctx->pc = 0x8014F110u;
            return;
    }

label_8015396C:
    ctx->pc = 0x8015396Cu;
    ctx->downcount -= 1;
    // 8015396C: b       0x80153A04
    {
            goto label_80153A04;
    }

label_80153970:
    ctx->pc = 0x80153970u;
    ctx->downcount -= 2;
    // 80153970: cmplwi  r29, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[29]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80153974:
    ctx->pc = 0x80153974u;
    // 80153974: bc    12, 2, 0x80153980
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80153980;
        }
    }

label_80153978:
    ctx->pc = 0x80153978u;
    ctx->downcount -= 2;
    // 80153978: or   r0, r29, r29
    {
        ctx->gpr[0] = ctx->gpr[29] | ctx->gpr[29];
    }

label_8015397C:
    ctx->pc = 0x8015397Cu;
    // 8015397C: b       0x80153988
    {
            goto label_80153988;
    }

label_80153980:
    ctx->pc = 0x80153980u;
    ctx->downcount -= 2;
    // 80153980: lis     r3, -32747
    ctx->gpr[3] = ((u32)(s32)(-32747) << 16);

label_80153984:
    ctx->pc = 0x80153984u;
    // 80153984: addi    r0, r3, -7920
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-7920);

label_80153988:
    ctx->pc = 0x80153988u;
    ctx->downcount -= 53;
    // 80153988: stw     r0, 208(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(208);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8015398C:
    ctx->pc = 0x8015398Cu;
    // 8015398C: rlwinm r0, r30, 6, 10, 25
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[30], 6u) & 0x003FFFC0u;
    }

label_80153990:
    ctx->pc = 0x80153990u;
    // 80153990: add   r7, r31, r0
    {
        u32 a = ctx->gpr[31];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[7] = res;
    }

label_80153994:
    ctx->pc = 0x80153994u;
    // 80153994: lwz     r3, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80153998:
    ctx->pc = 0x80153998u;
    // 80153998: rlwinm r29, r30, 0, 16, 31
    {
        ctx->gpr[29] = dolrecomp_rotl32(ctx->gpr[30], 0u) & 0x0000FFFFu;
    }

label_8015399C:
    ctx->pc = 0x8015399Cu;
    // 8015399C: addi    r4, r26, 0
    ctx->gpr[4] = ctx->gpr[26] + (u32)(s32)(0);

label_801539A0:
    ctx->pc = 0x801539A0u;
    // 801539A0: sth     r30, 188(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(188);
        mem_write16(ctx, ea, (u16)ctx->gpr[30]);
    }

label_801539A4:
    ctx->pc = 0x801539A4u;
    // 801539A4: addi    r3, r7, 8
    ctx->gpr[3] = ctx->gpr[7] + (u32)(s32)(8);

label_801539A8:
    ctx->pc = 0x801539A8u;
    // 801539A8: li      r5, 32
    ctx->gpr[5] = (u32)(s32)(32);

label_801539AC:
    ctx->pc = 0x801539ACu;
    // 801539AC: lwz     r6, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_801539B0:
    ctx->pc = 0x801539B0u;
    // 801539B0: lwz     r0, 12(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801539B4:
    ctx->pc = 0x801539B4u;
    // 801539B4: divwu   r0, r27, r0
    {
        u32 divisor = ctx->gpr[0];
        ctx->gpr[0] = divisor == 0 ? 0u : ctx->gpr[27] / divisor;
    }

label_801539B8:
    ctx->pc = 0x801539B8u;
    // 801539B8: sth     r0, 56(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(56);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801539BC:
    ctx->pc = 0x801539BCu;
    // 801539BC: bl      0x801689C0
    {
            ctx->lr = 0x801539C0u;
            ctx->pc = 0x801689C0u;
            return;
    }

label_801539C0:
    ctx->pc = 0x801539C0u;
    ctx->downcount -= 50;
    // 801539C0: lwz     r4, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801539C4:
    ctx->pc = 0x801539C4u;
    // 801539C4: lis     r3, -32747
    ctx->gpr[3] = ((u32)(s32)(-32747) << 16);

label_801539C8:
    ctx->pc = 0x801539C8u;
    // 801539C8: addi    r5, r3, 14024
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(14024);

label_801539CC:
    ctx->pc = 0x801539CCu;
    // 801539CC: stw     r28, 192(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(192);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_801539D0:
    ctx->pc = 0x801539D0u;
    // 801539D0: or   r3, r25, r25
    {
        ctx->gpr[3] = ctx->gpr[25] | ctx->gpr[25];
    }

label_801539D4:
    ctx->pc = 0x801539D4u;
    // 801539D4: stw     r25, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[25]);
    }

label_801539D8:
    ctx->pc = 0x801539D8u;
    // 801539D8: stw     r29, 4(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_801539DC:
    ctx->pc = 0x801539DCu;
    // 801539DC: lwz     r4, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801539E0:
    ctx->pc = 0x801539E0u;
    // 801539E0: lwz     r0, 12(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801539E4:
    ctx->pc = 0x801539E4u;
    // 801539E4: divwu   r4, r27, r0
    {
        u32 divisor = ctx->gpr[0];
        ctx->gpr[4] = divisor == 0 ? 0u : ctx->gpr[27] / divisor;
    }

label_801539E8:
    ctx->pc = 0x801539E8u;
    // 801539E8: bl      0x80150A30
    {
            ctx->lr = 0x801539ECu;
            ctx->pc = 0x80150A30u;
            return;
    }

label_801539EC:
    ctx->pc = 0x801539ECu;
    ctx->downcount -= 2;
    // 801539EC: or.   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[4];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_801539F0:
    ctx->pc = 0x801539F0u;
    // 801539F0: bc    4, 0, 0x80153A00
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80153A00;
        }
    }

label_801539F4:
    ctx->pc = 0x801539F4u;
    ctx->downcount -= 2;
    // 801539F4: lwz     r3, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801539F8:
    ctx->pc = 0x801539F8u;
    // 801539F8: bl      0x8014F110
    {
            ctx->lr = 0x801539FCu;
            ctx->pc = 0x8014F110u;
            return;
    }

label_801539FC:
    ctx->pc = 0x801539FCu;
    ctx->downcount -= 1;
    // 801539FC: b       0x80153A04
    {
            goto label_80153A04;
    }

label_80153A00:
    ctx->pc = 0x80153A00u;
    ctx->downcount -= 1;
    // 80153A00: or   r3, r4, r4
    {
        ctx->gpr[3] = ctx->gpr[4] | ctx->gpr[4];
    }

label_80153A04:
    ctx->pc = 0x80153A04u;
    ctx->downcount -= 16;
    // 80153A04: lmw     r23, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        for (u32 r = 23; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_80153A08:
    ctx->pc = 0x80153A08u;
    // 80153A08: lwz     r0, 76(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(76);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80153A0C:
    ctx->pc = 0x80153A0Cu;
    // 80153A0C: addi    r1, r1, 72
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(72);

label_80153A10:
    ctx->pc = 0x80153A10u;
    // 80153A10: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80153A14:
    ctx->pc = 0x80153A14u;
    // 80153A14: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_80153A18:
    ctx->pc = 0x80153A18u;
    ctx->downcount -= 8;
    // 80153A18: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80153A1C:
    ctx->pc = 0x80153A1Cu;
    // 80153A1C: lis     r7, -32747
    ctx->gpr[7] = ((u32)(s32)(-32747) << 16);

label_80153A20:
    ctx->pc = 0x80153A20u;
    // 80153A20: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80153A24:
    ctx->pc = 0x80153A24u;
    // 80153A24: addi    r7, r7, -7916
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(-7916);

label_80153A28:
    ctx->pc = 0x80153A28u;
    // 80153A28: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80153A2C:
    ctx->pc = 0x80153A2Cu;
    // 80153A2C: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80153A30:
    ctx->pc = 0x80153A30u;
    // 80153A30: addi    r31, r3, 0
    ctx->gpr[31] = ctx->gpr[3] + (u32)(s32)(0);

label_80153A34:
    ctx->pc = 0x80153A34u;
    // 80153A34: bl      0x801537F8
    {
            ctx->lr = 0x80153A38u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801537F8u;
                return;
            }
            goto label_801537F8;
    }

label_80153A38:
    ctx->pc = 0x80153A38u;
    ctx->downcount -= 2;
    // 80153A38: cmpwi   r3, 0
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

label_80153A3C:
    ctx->pc = 0x80153A3Cu;
    // 80153A3C: bc    4, 0, 0x80153A44
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80153A44;
        }
    }

label_80153A40:
    ctx->pc = 0x80153A40u;
    ctx->downcount -= 1;
    // 80153A40: b       0x80153A4C
    {
            goto label_80153A4C;
    }

label_80153A44:
    ctx->pc = 0x80153A44u;
    ctx->downcount -= 2;
    // 80153A44: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80153A48:
    ctx->pc = 0x80153A48u;
    // 80153A48: bl      0x8014F2C4
    {
            ctx->lr = 0x80153A4Cu;
            ctx->pc = 0x8014F2C4u;
            return;
    }

label_80153A4C:
    ctx->pc = 0x80153A4Cu;
    ctx->downcount -= 6;
    // 80153A4C: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80153A50:
    ctx->pc = 0x80153A50u;
    // 80153A50: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80153A54:
    ctx->pc = 0x80153A54u;
    // 80153A54: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_80153A58:
    ctx->pc = 0x80153A58u;
    // 80153A58: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80153A5C:
    ctx->pc = 0x80153A5Cu;
    // 80153A5C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_80153A60:
    ctx->pc = 0x80153A60u;
    ctx->downcount -= 14;
    // 80153A60: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80153A64:
    ctx->pc = 0x80153A64u;
    // 80153A64: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80153A68:
    ctx->pc = 0x80153A68u;
    // 80153A68: stwu     r1, -48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-48);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80153A6C:
    ctx->pc = 0x80153A6Cu;
    // 80153A6C: stw     r31, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80153A70:
    ctx->pc = 0x80153A70u;
    // 80153A70: addi    r31, r6, 0
    ctx->gpr[31] = ctx->gpr[6] + (u32)(s32)(0);

label_80153A74:
    ctx->pc = 0x80153A74u;
    // 80153A74: stw     r30, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80153A78:
    ctx->pc = 0x80153A78u;
    // 80153A78: addi    r30, r5, 0
    ctx->gpr[30] = ctx->gpr[5] + (u32)(s32)(0);

label_80153A7C:
    ctx->pc = 0x80153A7Cu;
    // 80153A7C: stw     r29, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_80153A80:
    ctx->pc = 0x80153A80u;
    // 80153A80: addi    r29, r4, 0
    ctx->gpr[29] = ctx->gpr[4] + (u32)(s32)(0);

label_80153A84:
    ctx->pc = 0x80153A84u;
    // 80153A84: addi    r4, r1, 24
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(24);

label_80153A88:
    ctx->pc = 0x80153A88u;
    // 80153A88: stw     r28, 32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_80153A8C:
    ctx->pc = 0x80153A8Cu;
    // 80153A8C: or   r28, r3, r3
    {
        ctx->gpr[28] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80153A90:
    ctx->pc = 0x80153A90u;
    // 80153A90: lwz     r3, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80153A94:
    ctx->pc = 0x80153A94u;
    // 80153A94: bl      0x8014F058
    {
            ctx->lr = 0x80153A98u;
            ctx->pc = 0x8014F058u;
            return;
    }

label_80153A98:
    ctx->pc = 0x80153A98u;
    ctx->downcount -= 2;
    // 80153A98: cmpwi   r3, 0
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

label_80153A9C:
    ctx->pc = 0x80153A9Cu;
    // 80153A9C: bc    4, 0, 0x80153AA4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80153AA4;
        }
    }

label_80153AA0:
    ctx->pc = 0x80153AA0u;
    ctx->downcount -= 1;
    // 80153AA0: b       0x80153BF8
    {
            goto label_80153BF8;
    }

label_80153AA4:
    ctx->pc = 0x80153AA4u;
    ctx->downcount -= 3;
    // 80153AA4: lhz     r0, 16(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(16);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80153AA8:
    ctx->pc = 0x80153AA8u;
    // 80153AA8: cmplwi  r0, 0x0005
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(0x0005u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80153AAC:
    ctx->pc = 0x80153AACu;
    // 80153AAC: bc    12, 0, 0x80153AD4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80153AD4;
        }
    }

label_80153AB0:
    ctx->pc = 0x80153AB0u;
    ctx->downcount -= 4;
    // 80153AB0: lwz     r3, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80153AB4:
    ctx->pc = 0x80153AB4u;
    // 80153AB4: lhz     r5, 16(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(16);
        ctx->gpr[5] = mem_read16(ctx, ea);
    }

label_80153AB8:
    ctx->pc = 0x80153AB8u;
    // 80153AB8: cmplw   r0, r5
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(ctx->gpr[5]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80153ABC:
    ctx->pc = 0x80153ABCu;
    // 80153ABC: bc    4, 0, 0x80153AD4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80153AD4;
        }
    }

label_80153AC0:
    ctx->pc = 0x80153AC0u;
    ctx->downcount -= 9;
    // 80153AC0: lwz     r4, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80153AC4:
    ctx->pc = 0x80153AC4u;
    // 80153AC4: lwz     r0, 8(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80153AC8:
    ctx->pc = 0x80153AC8u;
    // 80153AC8: mullw   r4, r5, r4
    {
        s64 product = (s64)(s32)ctx->gpr[5] * (s64)(s32)ctx->gpr[4];
        ctx->gpr[4] = (u32)product;
    }

label_80153ACC:
    ctx->pc = 0x80153ACCu;
    // 80153ACC: cmpw    r4, r0
    {
        s32 val_a = (s32)(ctx->gpr[4]);
        s32 val_b = (s32)(ctx->gpr[0]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80153AD0:
    ctx->pc = 0x80153AD0u;
    // 80153AD0: bc    12, 1, 0x80153AE4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80153AE4;
        }
    }

label_80153AD4:
    ctx->pc = 0x80153AD4u;
    ctx->downcount -= 3;
    // 80153AD4: lwz     r3, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80153AD8:
    ctx->pc = 0x80153AD8u;
    // 80153AD8: li      r4, -128
    ctx->gpr[4] = (u32)(s32)(-128);

label_80153ADC:
    ctx->pc = 0x80153ADCu;
    // 80153ADC: bl      0x8014F110
    {
            ctx->lr = 0x80153AE0u;
            ctx->pc = 0x8014F110u;
            return;
    }

label_80153AE0:
    ctx->pc = 0x80153AE0u;
    ctx->downcount -= 1;
    // 80153AE0: b       0x80153BF8
    {
            goto label_80153BF8;
    }

label_80153AE4:
    ctx->pc = 0x80153AE4u;
    ctx->downcount -= 1;
    // 80153AE4: bl      0x80150C90
    {
            ctx->lr = 0x80153AE8u;
            ctx->pc = 0x80150C90u;
            return;
    }

label_80153AE8:
    ctx->pc = 0x80153AE8u;
    ctx->downcount -= 13;
    // 80153AE8: lwz     r0, 4(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80153AEC:
    ctx->pc = 0x80153AECu;
    // 80153AEC: lwz     r5, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80153AF0:
    ctx->pc = 0x80153AF0u;
    // 80153AF0: rlwinm r0, r0, 6, 0, 25
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 6u) & 0xFFFFFFC0u;
    }

label_80153AF4:
    ctx->pc = 0x80153AF4u;
    // 80153AF4: add   r4, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[4] = res;
    }

label_80153AF8:
    ctx->pc = 0x80153AF8u;
    // 80153AF8: lwz     r3, 12(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80153AFC:
    ctx->pc = 0x80153AFCu;
    // 80153AFC: lhz     r0, 56(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(56);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80153B00:
    ctx->pc = 0x80153B00u;
    // 80153B00: mullw   r3, r0, r3
    {
        s64 product = (s64)(s32)ctx->gpr[0] * (s64)(s32)ctx->gpr[3];
        ctx->gpr[3] = (u32)product;
    }

label_80153B04:
    ctx->pc = 0x80153B04u;
    // 80153B04: cmpw    r3, r30
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(ctx->gpr[30]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80153B08:
    ctx->pc = 0x80153B08u;
    // 80153B08: bc    4, 1, 0x80153B18
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80153B18;
        }
    }

label_80153B0C:
    ctx->pc = 0x80153B0Cu;
    ctx->downcount -= 3;
    // 80153B0C: add   r0, r30, r29
    {
        u32 a = ctx->gpr[30];
        u32 b = ctx->gpr[29];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80153B10:
    ctx->pc = 0x80153B10u;
    // 80153B10: cmpw    r3, r0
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

label_80153B14:
    ctx->pc = 0x80153B14u;
    // 80153B14: bc    4, 0, 0x80153B28
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80153B28;
        }
    }

label_80153B18:
    ctx->pc = 0x80153B18u;
    ctx->downcount -= 3;
    // 80153B18: addi    r3, r5, 0
    ctx->gpr[3] = ctx->gpr[5] + (u32)(s32)(0);

label_80153B1C:
    ctx->pc = 0x80153B1Cu;
    // 80153B1C: li      r4, -11
    ctx->gpr[4] = (u32)(s32)(-11);

label_80153B20:
    ctx->pc = 0x80153B20u;
    // 80153B20: bl      0x8014F110
    {
            ctx->lr = 0x80153B24u;
            ctx->pc = 0x8014F110u;
            return;
    }

label_80153B24:
    ctx->pc = 0x80153B24u;
    ctx->downcount -= 1;
    // 80153B24: b       0x80153BF8
    {
            goto label_80153BF8;
    }

label_80153B28:
    ctx->pc = 0x80153B28u;
    ctx->downcount -= 5;
    // 80153B28: stw     r28, 192(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(192);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_80153B2C:
    ctx->pc = 0x80153B2Cu;
    // 80153B2C: stw     r29, 12(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_80153B30:
    ctx->pc = 0x80153B30u;
    // 80153B30: lwz     r0, 8(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80153B34:
    ctx->pc = 0x80153B34u;
    // 80153B34: cmpw    r30, r0
    {
        s32 val_a = (s32)(ctx->gpr[30]);
        s32 val_b = (s32)(ctx->gpr[0]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80153B38:
    ctx->pc = 0x80153B38u;
    // 80153B38: bc    4, 0, 0x80153B78
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80153B78;
        }
    }

label_80153B3C:
    ctx->pc = 0x80153B3Cu;
    ctx->downcount -= 7;
    // 80153B3C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80153B40:
    ctx->pc = 0x80153B40u;
    // 80153B40: stw     r0, 8(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80153B44:
    ctx->pc = 0x80153B44u;
    // 80153B44: lhz     r0, 54(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(54);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80153B48:
    ctx->pc = 0x80153B48u;
    // 80153B48: sth     r0, 16(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(16);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80153B4C:
    ctx->pc = 0x80153B4Cu;
    // 80153B4C: lhz     r4, 16(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(16);
        ctx->gpr[4] = mem_read16(ctx, ea);
    }

label_80153B50:
    ctx->pc = 0x80153B50u;
    // 80153B50: cmplwi  r4, 0x0005
    {
        u32 val_a = (u32)(ctx->gpr[4]);
        u32 val_b = (u32)(0x0005u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80153B54:
    ctx->pc = 0x80153B54u;
    // 80153B54: bc    12, 0, 0x80153B68
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80153B68;
        }
    }

label_80153B58:
    ctx->pc = 0x80153B58u;
    ctx->downcount -= 4;
    // 80153B58: lwz     r3, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80153B5C:
    ctx->pc = 0x80153B5Cu;
    // 80153B5C: lhz     r0, 16(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(16);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80153B60:
    ctx->pc = 0x80153B60u;
    // 80153B60: cmplw   r4, r0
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

label_80153B64:
    ctx->pc = 0x80153B64u;
    // 80153B64: bc    12, 0, 0x80153B78
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80153B78;
        }
    }

label_80153B68:
    ctx->pc = 0x80153B68u;
    ctx->downcount -= 3;
    // 80153B68: lwz     r3, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80153B6C:
    ctx->pc = 0x80153B6Cu;
    // 80153B6C: li      r4, -6
    ctx->gpr[4] = (u32)(s32)(-6);

label_80153B70:
    ctx->pc = 0x80153B70u;
    // 80153B70: bl      0x8014F110
    {
            ctx->lr = 0x80153B74u;
            ctx->pc = 0x8014F110u;
            return;
    }

label_80153B74:
    ctx->pc = 0x80153B74u;
    ctx->downcount -= 1;
    // 80153B74: b       0x80153BF8
    {
            goto label_80153BF8;
    }

label_80153B78:
    ctx->pc = 0x80153B78u;
    ctx->downcount -= 2;
    // 80153B78: lwz     r3, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80153B7C:
    ctx->pc = 0x80153B7Cu;
    // 80153B7C: bl      0x8015088C
    {
            ctx->lr = 0x80153B80u;
            ctx->pc = 0x8015088Cu;
            return;
    }

label_80153B80:
    ctx->pc = 0x80153B80u;
    ctx->downcount -= 1;
    // 80153B80: b       0x80153BCC
    {
            goto label_80153BCC;
    }

label_80153B84:
    ctx->pc = 0x80153B84u;
    ctx->downcount -= 10;
    // 80153B84: lwz     r0, 8(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80153B88:
    // 80153B88: add   r0, r0, r4
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80153B8C:
    ctx->pc = 0x80153B8Cu;
    // 80153B8C: stw     r0, 8(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80153B90:
    ctx->pc = 0x80153B90u;
    // 80153B90: lhz     r0, 16(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(16);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80153B94:
    // 80153B94: rlwinm r0, r0, 1, 0, 30
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 1u) & 0xFFFFFFFEu;
    }

label_80153B98:
    ctx->pc = 0x80153B98u;
    // 80153B98: lhzx    r0, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80153B9C:
    ctx->pc = 0x80153B9Cu;
    // 80153B9C: sth     r0, 16(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(16);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80153BA0:
    ctx->pc = 0x80153BA0u;
    // 80153BA0: lhz     r5, 16(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(16);
        ctx->gpr[5] = mem_read16(ctx, ea);
    }

label_80153BA4:
    // 80153BA4: cmplwi  r5, 0x0005
    {
        u32 val_a = (u32)(ctx->gpr[5]);
        u32 val_b = (u32)(0x0005u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80153BA8:
    // 80153BA8: bc    12, 0, 0x80153BBC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80153BBC;
        }
    }

label_80153BAC:
    ctx->pc = 0x80153BACu;
    ctx->downcount -= 4;
    // 80153BAC: lwz     r4, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80153BB0:
    ctx->pc = 0x80153BB0u;
    // 80153BB0: lhz     r0, 16(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(16);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80153BB4:
    // 80153BB4: cmplw   r5, r0
    {
        u32 val_a = (u32)(ctx->gpr[5]);
        u32 val_b = (u32)(ctx->gpr[0]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80153BB8:
    // 80153BB8: bc    12, 0, 0x80153BCC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80153BCC;
        }
    }

label_80153BBC:
    ctx->pc = 0x80153BBCu;
    ctx->downcount -= 3;
    // 80153BBC: lwz     r3, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80153BC0:
    // 80153BC0: li      r4, -6
    ctx->gpr[4] = (u32)(s32)(-6);

label_80153BC4:
    // 80153BC4: bl      0x8014F110
    {
            ctx->lr = 0x80153BC8u;
            ctx->pc = 0x8014F110u;
            return;
    }

label_80153BC8:
    ctx->downcount -= 1;
    // 80153BC8: b       0x80153BF8
    {
            goto label_80153BF8;
    }

label_80153BCC:
    ctx->pc = 0x80153BCCu;
    ctx->downcount -= 7;
    // 80153BCC: lwz     r4, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80153BD0:
    ctx->pc = 0x80153BD0u;
    // 80153BD0: lwz     r5, 8(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(8);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80153BD4:
    ctx->pc = 0x80153BD4u;
    // 80153BD4: lwz     r4, 12(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(12);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80153BD8:
    // 80153BD8: addi    r0, r4, -1
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(-1);

label_80153BDC:
    // 80153BDC: andc   r0, r30, r0
    {
        ctx->gpr[0] = ctx->gpr[30] & ~ctx->gpr[0];
    }

label_80153BE0:
    // 80153BE0: cmplw   r5, r0
    {
        u32 val_a = (u32)(ctx->gpr[5]);
        u32 val_b = (u32)(ctx->gpr[0]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80153BE4:
    // 80153BE4: bc    12, 0, 0x80153B84
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80153B84u;
                return;
            }
            goto label_80153B84;
        }
    }

label_80153BE8:
    ctx->pc = 0x80153BE8u;
    ctx->downcount -= 4;
    // 80153BE8: stw     r30, 8(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80153BEC:
    ctx->pc = 0x80153BECu;
    // 80153BEC: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80153BF0:
    ctx->pc = 0x80153BF0u;
    // 80153BF0: lwz     r0, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80153BF4:
    ctx->pc = 0x80153BF4u;
    // 80153BF4: stw     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80153BF8:
    ctx->pc = 0x80153BF8u;
    ctx->downcount -= 9;
    // 80153BF8: lwz     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80153BFC:
    ctx->pc = 0x80153BFCu;
    // 80153BFC: lwz     r31, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80153C00:
    ctx->pc = 0x80153C00u;
    // 80153C00: lwz     r30, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_80153C04:
    ctx->pc = 0x80153C04u;
    // 80153C04: lwz     r29, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_80153C08:
    ctx->pc = 0x80153C08u;
    // 80153C08: lwz     r28, 32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        ctx->gpr[28] = mem_read32(ctx, ea);
    }

label_80153C0C:
    ctx->pc = 0x80153C0Cu;
    // 80153C0C: addi    r1, r1, 48
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(48);

label_80153C10:
    ctx->pc = 0x80153C10u;
    // 80153C10: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80153C14:
    ctx->pc = 0x80153C14u;
    // 80153C14: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_80153C18:
    ctx->pc = 0x80153C18u;
    ctx->downcount -= 23;
    // 80153C18: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80153C1C:
    ctx->pc = 0x80153C1Cu;
    // 80153C1C: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80153C20:
    ctx->pc = 0x80153C20u;
    // 80153C20: stwu     r1, -40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-40);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80153C24:
    ctx->pc = 0x80153C24u;
    // 80153C24: stmw     r27, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        for (u32 r = 27; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_80153C28:
    ctx->pc = 0x80153C28u;
    // 80153C28: addi    r29, r3, 0
    ctx->gpr[29] = ctx->gpr[3] + (u32)(s32)(0);

label_80153C2C:
    ctx->pc = 0x80153C2Cu;
    // 80153C2C: lis     r3, -32691
    ctx->gpr[3] = ((u32)(s32)(-32691) << 16);

label_80153C30:
    ctx->pc = 0x80153C30u;
    // 80153C30: mulli   r5, r29, 272
    ctx->gpr[5] = (u32)((s64)(s32)ctx->gpr[29] * (s64)(s32)272);

label_80153C34:
    ctx->pc = 0x80153C34u;
    // 80153C34: addi    r0, r3, -7200
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-7200);

label_80153C38:
    ctx->pc = 0x80153C38u;
    // 80153C38: or.   r30, r4, r4
    {
        ctx->gpr[30] = ctx->gpr[4] | ctx->gpr[4];
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[30];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80153C3C:
    ctx->pc = 0x80153C3Cu;
    // 80153C3C: add   r31, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[31] = res;
    }

label_80153C40:
    ctx->pc = 0x80153C40u;
    // 80153C40: bc    12, 0, 0x80153D08
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80153D08;
        }
    }

label_80153C44:
    ctx->pc = 0x80153C44u;
    ctx->downcount -= 4;
    // 80153C44: lwz     r28, 192(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(192);
        ctx->gpr[28] = mem_read32(ctx, ea);
    }

label_80153C48:
    ctx->pc = 0x80153C48u;
    // 80153C48: lwz     r4, 12(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(12);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80153C4C:
    ctx->pc = 0x80153C4Cu;
    // 80153C4C: cmpwi   r4, 0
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

label_80153C50:
    ctx->pc = 0x80153C50u;
    // 80153C50: bc    4, 0, 0x80153C5C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80153C5C;
        }
    }

label_80153C54:
    ctx->pc = 0x80153C54u;
    ctx->downcount -= 2;
    // 80153C54: li      r30, -14
    ctx->gpr[30] = (u32)(s32)(-14);

label_80153C58:
    ctx->pc = 0x80153C58u;
    // 80153C58: b       0x80153D08
    {
            goto label_80153D08;
    }

label_80153C5C:
    ctx->pc = 0x80153C5Cu;
    ctx->downcount -= 12;
    // 80153C5C: lwz     r5, 12(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(12);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80153C60:
    ctx->pc = 0x80153C60u;
    // 80153C60: lwz     r6, 8(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(8);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80153C64:
    ctx->pc = 0x80153C64u;
    // 80153C64: addi    r0, r5, -1
    ctx->gpr[0] = ctx->gpr[5] + (u32)(s32)(-1);

label_80153C68:
    ctx->pc = 0x80153C68u;
    // 80153C68: nor   r3, r0, r0
    {
        ctx->gpr[3] = ~(ctx->gpr[0] | ctx->gpr[0]);
    }

label_80153C6C:
    ctx->pc = 0x80153C6Cu;
    // 80153C6C: add   r0, r6, r5
    {
        u32 a = ctx->gpr[6];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80153C70:
    ctx->pc = 0x80153C70u;
    // 80153C70: and   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] & ctx->gpr[0];
    }

label_80153C74:
    ctx->pc = 0x80153C74u;
    // 80153C74: subf   r27, r6, r0
    {
        u32 a = ~ctx->gpr[6];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[27] = res;
    }

label_80153C78:
    ctx->pc = 0x80153C78u;
    // 80153C78: subf   r0, r27, r4
    {
        u32 a = ~ctx->gpr[27];
        u32 b = ctx->gpr[4];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_80153C7C:
    ctx->pc = 0x80153C7Cu;
    // 80153C7C: stw     r0, 12(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80153C80:
    ctx->pc = 0x80153C80u;
    // 80153C80: lwz     r0, 12(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80153C84:
    ctx->pc = 0x80153C84u;
    // 80153C84: cmpwi   r0, 0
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

label_80153C88:
    ctx->pc = 0x80153C88u;
    // 80153C88: bc    4, 1, 0x80153D08
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80153D08;
        }
    }

label_80153C8C:
    ctx->pc = 0x80153C8Cu;
    ctx->downcount -= 2;
    // 80153C8C: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80153C90:
    ctx->pc = 0x80153C90u;
    // 80153C90: bl      0x8015088C
    {
            ctx->lr = 0x80153C94u;
            ctx->pc = 0x8015088Cu;
            return;
    }

label_80153C94:
    ctx->pc = 0x80153C94u;
    ctx->downcount -= 10;
    // 80153C94: lwz     r0, 8(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80153C98:
    ctx->pc = 0x80153C98u;
    // 80153C98: add   r0, r0, r27
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[27];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80153C9C:
    ctx->pc = 0x80153C9Cu;
    // 80153C9C: stw     r0, 8(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80153CA0:
    ctx->pc = 0x80153CA0u;
    // 80153CA0: lhz     r0, 16(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(16);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80153CA4:
    ctx->pc = 0x80153CA4u;
    // 80153CA4: rlwinm r0, r0, 1, 0, 30
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 1u) & 0xFFFFFFFEu;
    }

label_80153CA8:
    ctx->pc = 0x80153CA8u;
    // 80153CA8: lhzx    r0, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80153CAC:
    ctx->pc = 0x80153CACu;
    // 80153CAC: sth     r0, 16(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(16);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80153CB0:
    ctx->pc = 0x80153CB0u;
    // 80153CB0: lhz     r3, 16(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(16);
        ctx->gpr[3] = mem_read16(ctx, ea);
    }

label_80153CB4:
    ctx->pc = 0x80153CB4u;
    // 80153CB4: cmplwi  r3, 0x0005
    {
        u32 val_a = (u32)(ctx->gpr[3]);
        u32 val_b = (u32)(0x0005u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80153CB8:
    ctx->pc = 0x80153CB8u;
    // 80153CB8: bc    12, 0, 0x80153CC8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80153CC8;
        }
    }

label_80153CBC:
    ctx->pc = 0x80153CBCu;
    ctx->downcount -= 3;
    // 80153CBC: lhz     r0, 16(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(16);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80153CC0:
    ctx->pc = 0x80153CC0u;
    // 80153CC0: cmplw   r3, r0
    {
        u32 val_a = (u32)(ctx->gpr[3]);
        u32 val_b = (u32)(ctx->gpr[0]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80153CC4:
    ctx->pc = 0x80153CC4u;
    // 80153CC4: bc    12, 0, 0x80153CD0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80153CD0;
        }
    }

label_80153CC8:
    ctx->pc = 0x80153CC8u;
    ctx->downcount -= 2;
    // 80153CC8: li      r30, -6
    ctx->gpr[30] = (u32)(s32)(-6);

label_80153CCC:
    ctx->pc = 0x80153CCCu;
    // 80153CCC: b       0x80153D08
    {
            goto label_80153D08;
    }

label_80153CD0:
    ctx->pc = 0x80153CD0u;
    ctx->downcount -= 4;
    // 80153CD0: lwz     r5, 12(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(12);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80153CD4:
    ctx->pc = 0x80153CD4u;
    // 80153CD4: lwz     r0, 12(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80153CD8:
    ctx->pc = 0x80153CD8u;
    // 80153CD8: cmpw    r5, r0
    {
        s32 val_a = (s32)(ctx->gpr[5]);
        s32 val_b = (s32)(ctx->gpr[0]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80153CDC:
    ctx->pc = 0x80153CDCu;
    // 80153CDC: bc    4, 0, 0x80153CE4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80153CE4;
        }
    }

label_80153CE0:
    ctx->pc = 0x80153CE0u;
    ctx->downcount -= 1;
    // 80153CE0: b       0x80153CE8
    {
            goto label_80153CE8;
    }

label_80153CE4:
    ctx->pc = 0x80153CE4u;
    ctx->downcount -= 1;
    // 80153CE4: or   r5, r0, r0
    {
        ctx->gpr[5] = ctx->gpr[0] | ctx->gpr[0];
    }

label_80153CE8:
    ctx->pc = 0x80153CE8u;
    ctx->downcount -= 10;
    // 80153CE8: mullw   r4, r0, r3
    {
        s64 product = (s64)(s32)ctx->gpr[0] * (s64)(s32)ctx->gpr[3];
        ctx->gpr[4] = (u32)product;
    }

label_80153CEC:
    ctx->pc = 0x80153CECu;
    // 80153CEC: lwz     r6, 180(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(180);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80153CF0:
    ctx->pc = 0x80153CF0u;
    // 80153CF0: lis     r3, -32747
    ctx->gpr[3] = ((u32)(s32)(-32747) << 16);

label_80153CF4:
    ctx->pc = 0x80153CF4u;
    // 80153CF4: addi    r7, r3, 15384
    ctx->gpr[7] = ctx->gpr[3] + (u32)(s32)(15384);

label_80153CF8:
    ctx->pc = 0x80153CF8u;
    // 80153CF8: addi    r3, r29, 0
    ctx->gpr[3] = ctx->gpr[29] + (u32)(s32)(0);

label_80153CFC:
    ctx->pc = 0x80153CFCu;
    // 80153CFC: bl      0x801506E8
    {
            ctx->lr = 0x80153D00u;
            ctx->pc = 0x801506E8u;
            return;
    }

label_80153D00:
    ctx->pc = 0x80153D00u;
    ctx->downcount -= 2;
    // 80153D00: or.   r30, r3, r3
    {
        ctx->gpr[30] = ctx->gpr[3] | ctx->gpr[3];
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[30];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80153D04:
    ctx->pc = 0x80153D04u;
    // 80153D04: bc    4, 0, 0x80153D34
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80153D34;
        }
    }

label_80153D08:
    ctx->pc = 0x80153D08u;
    ctx->downcount -= 6;
    // 80153D08: lwz     r27, 208(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(208);
        ctx->gpr[27] = mem_read32(ctx, ea);
    }

label_80153D0C:
    ctx->pc = 0x80153D0Cu;
    // 80153D0C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80153D10:
    ctx->pc = 0x80153D10u;
    // 80153D10: addi    r3, r31, 0
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(0);

label_80153D14:
    ctx->pc = 0x80153D14u;
    // 80153D14: stw     r0, 208(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(208);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80153D18:
    ctx->pc = 0x80153D18u;
    // 80153D18: or   r4, r30, r30
    {
        ctx->gpr[4] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80153D1C:
    ctx->pc = 0x80153D1Cu;
    // 80153D1C: bl      0x8014F110
    {
            ctx->lr = 0x80153D20u;
            ctx->pc = 0x8014F110u;
            return;
    }

label_80153D20:
    ctx->pc = 0x80153D20u;
    ctx->downcount -= 6;
    // 80153D20: addi    r12, r27, 0
    ctx->gpr[12] = ctx->gpr[27] + (u32)(s32)(0);

label_80153D24:
    ctx->pc = 0x80153D24u;
    // 80153D24: mtlr    r12
    ctx->lr = ctx->gpr[12];

label_80153D28:
    ctx->pc = 0x80153D28u;
    // 80153D28: addi    r3, r29, 0
    ctx->gpr[3] = ctx->gpr[29] + (u32)(s32)(0);

label_80153D2C:
    ctx->pc = 0x80153D2Cu;
    // 80153D2C: addi    r4, r30, 0
    ctx->gpr[4] = ctx->gpr[30] + (u32)(s32)(0);

label_80153D30:
    ctx->pc = 0x80153D30u;
    // 80153D30: blrl
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80153D34u;
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_80153D34:
    ctx->pc = 0x80153D34u;
    ctx->downcount -= 16;
    // 80153D34: lmw     r27, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        for (u32 r = 27; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_80153D38:
    ctx->pc = 0x80153D38u;
    // 80153D38: lwz     r0, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80153D3C:
    ctx->pc = 0x80153D3Cu;
    // 80153D3C: addi    r1, r1, 40
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(40);

label_80153D40:
    ctx->pc = 0x80153D40u;
    // 80153D40: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80153D44:
    ctx->pc = 0x80153D44u;
    // 80153D44: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_80153D48:
    ctx->pc = 0x80153D48u;
    ctx->downcount -= 20;
    // 80153D48: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80153D4C:
    ctx->pc = 0x80153D4Cu;
    // 80153D4C: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80153D50:
    ctx->pc = 0x80153D50u;
    // 80153D50: rlwinm. r0, r6, 0, 23, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[6], 0u) & 0x000001FFu;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80153D54:
    ctx->pc = 0x80153D54u;
    // 80153D54: stwu     r1, -56(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-56);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80153D58:
    ctx->pc = 0x80153D58u;
    // 80153D58: stmw     r27, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        for (u32 r = 27; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_80153D5C:
    ctx->pc = 0x80153D5Cu;
    // 80153D5C: addi    r29, r3, 0
    ctx->gpr[29] = ctx->gpr[3] + (u32)(s32)(0);

label_80153D60:
    ctx->pc = 0x80153D60u;
    // 80153D60: addi    r30, r4, 0
    ctx->gpr[30] = ctx->gpr[4] + (u32)(s32)(0);

label_80153D64:
    ctx->pc = 0x80153D64u;
    // 80153D64: addi    r31, r5, 0
    ctx->gpr[31] = ctx->gpr[5] + (u32)(s32)(0);

label_80153D68:
    ctx->pc = 0x80153D68u;
    // 80153D68: addi    r27, r7, 0
    ctx->gpr[27] = ctx->gpr[7] + (u32)(s32)(0);

label_80153D6C:
    ctx->pc = 0x80153D6Cu;
    // 80153D6C: bc    4, 2, 0x80153D78
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80153D78;
        }
    }

label_80153D70:
    ctx->pc = 0x80153D70u;
    ctx->downcount -= 2;
    // 80153D70: rlwinm. r0, r31, 0, 23, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[31], 0u) & 0x000001FFu;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80153D74:
    ctx->pc = 0x80153D74u;
    // 80153D74: bc    12, 2, 0x80153D80
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80153D80;
        }
    }

label_80153D78:
    ctx->pc = 0x80153D78u;
    ctx->downcount -= 2;
    // 80153D78: li      r3, -128
    ctx->gpr[3] = (u32)(s32)(-128);

label_80153D7C:
    ctx->pc = 0x80153D7Cu;
    // 80153D7C: b       0x80153E7C
    {
            goto label_80153E7C;
    }

label_80153D80:
    ctx->pc = 0x80153D80u;
    ctx->downcount -= 5;
    // 80153D80: addi    r3, r29, 0
    ctx->gpr[3] = ctx->gpr[29] + (u32)(s32)(0);

label_80153D84:
    ctx->pc = 0x80153D84u;
    // 80153D84: addi    r4, r31, 0
    ctx->gpr[4] = ctx->gpr[31] + (u32)(s32)(0);

label_80153D88:
    ctx->pc = 0x80153D88u;
    // 80153D88: addi    r5, r6, 0
    ctx->gpr[5] = ctx->gpr[6] + (u32)(s32)(0);

label_80153D8C:
    ctx->pc = 0x80153D8Cu;
    // 80153D8C: addi    r6, r1, 28
    ctx->gpr[6] = ctx->gpr[1] + (u32)(s32)(28);

label_80153D90:
    ctx->pc = 0x80153D90u;
    // 80153D90: bl      0x80153A60
    {
            ctx->lr = 0x80153D94u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80153A60u;
                return;
            }
            goto label_80153A60;
    }

label_80153D94:
    ctx->pc = 0x80153D94u;
    ctx->downcount -= 2;
    // 80153D94: cmpwi   r3, 0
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

label_80153D98:
    ctx->pc = 0x80153D98u;
    // 80153D98: bc    4, 0, 0x80153DA0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80153DA0;
        }
    }

label_80153D9C:
    ctx->pc = 0x80153D9Cu;
    ctx->downcount -= 1;
    // 80153D9C: b       0x80153E7C
    {
            goto label_80153E7C;
    }

label_80153DA0:
    ctx->pc = 0x80153DA0u;
    ctx->downcount -= 2;
    // 80153DA0: lwz     r3, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80153DA4:
    ctx->pc = 0x80153DA4u;
    // 80153DA4: bl      0x80150C90
    {
            ctx->lr = 0x80153DA8u;
            ctx->pc = 0x80150C90u;
            return;
    }

label_80153DA8:
    ctx->pc = 0x80153DA8u;
    ctx->downcount -= 6;
    // 80153DA8: lwz     r0, 4(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80153DAC:
    ctx->pc = 0x80153DACu;
    // 80153DAC: rlwinm r0, r0, 6, 0, 25
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 6u) & 0xFFFFFFC0u;
    }

label_80153DB0:
    ctx->pc = 0x80153DB0u;
    // 80153DB0: add   r28, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[28] = res;
    }

label_80153DB4:
    ctx->pc = 0x80153DB4u;
    // 80153DB4: lwz     r3, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80153DB8:
    ctx->pc = 0x80153DB8u;
    // 80153DB8: or   r4, r28, r28
    {
        ctx->gpr[4] = ctx->gpr[28] | ctx->gpr[28];
    }

label_80153DBC:
    ctx->pc = 0x80153DBCu;
    // 80153DBC: bl      0x8015317C
    {
            ctx->lr = 0x80153DC0u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8015317Cu;
                return;
            }
            goto label_8015317C;
    }

label_80153DC0:
    ctx->pc = 0x80153DC0u;
    ctx->downcount -= 3;
    // 80153DC0: addi    r4, r3, 0
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(0);

label_80153DC4:
    ctx->pc = 0x80153DC4u;
    // 80153DC4: cmpwi   r4, -10
    {
        s32 val_a = (s32)(ctx->gpr[4]);
        s32 val_b = (s32)(-10);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80153DC8:
    ctx->pc = 0x80153DC8u;
    // 80153DC8: bc    4, 2, 0x80153DD8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80153DD8;
        }
    }

label_80153DCC:
    ctx->pc = 0x80153DCCu;
    ctx->downcount -= 2;
    // 80153DCC: or   r3, r28, r28
    {
        ctx->gpr[3] = ctx->gpr[28] | ctx->gpr[28];
    }

label_80153DD0:
    ctx->pc = 0x80153DD0u;
    // 80153DD0: bl      0x80153214
    {
            ctx->lr = 0x80153DD4u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80153214u;
                return;
            }
            goto label_80153214;
    }

label_80153DD4:
    ctx->pc = 0x80153DD4u;
    ctx->downcount -= 1;
    // 80153DD4: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80153DD8:
    ctx->pc = 0x80153DD8u;
    ctx->downcount -= 2;
    // 80153DD8: cmpwi   r4, 0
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

label_80153DDC:
    ctx->pc = 0x80153DDCu;
    // 80153DDC: bc    4, 0, 0x80153DEC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80153DEC;
        }
    }

label_80153DE0:
    ctx->pc = 0x80153DE0u;
    ctx->downcount -= 2;
    // 80153DE0: lwz     r3, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80153DE4:
    ctx->pc = 0x80153DE4u;
    // 80153DE4: bl      0x8014F110
    {
            ctx->lr = 0x80153DE8u;
            ctx->pc = 0x8014F110u;
            return;
    }

label_80153DE8:
    ctx->pc = 0x80153DE8u;
    ctx->downcount -= 1;
    // 80153DE8: b       0x80153E7C
    {
            goto label_80153E7C;
    }

label_80153DEC:
    ctx->pc = 0x80153DECu;
    ctx->downcount -= 3;
    // 80153DEC: addi    r3, r30, 0
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(0);

label_80153DF0:
    ctx->pc = 0x80153DF0u;
    // 80153DF0: addi    r4, r31, 0
    ctx->gpr[4] = ctx->gpr[31] + (u32)(s32)(0);

label_80153DF4:
    ctx->pc = 0x80153DF4u;
    // 80153DF4: bl      0x8013EF10
    {
            ctx->lr = 0x80153DF8u;
            ctx->pc = 0x8013EF10u;
            return;
    }

label_80153DF8:
    ctx->pc = 0x80153DF8u;
    ctx->downcount -= 2;
    // 80153DF8: cmplwi  r27, 0x0000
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

label_80153DFC:
    ctx->pc = 0x80153DFCu;
    // 80153DFC: bc    12, 2, 0x80153E08
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80153E08;
        }
    }

label_80153E00:
    ctx->pc = 0x80153E00u;
    ctx->downcount -= 2;
    // 80153E00: or   r0, r27, r27
    {
        ctx->gpr[0] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80153E04:
    ctx->pc = 0x80153E04u;
    // 80153E04: b       0x80153E10
    {
            goto label_80153E10;
    }

label_80153E08:
    ctx->pc = 0x80153E08u;
    ctx->downcount -= 2;
    // 80153E08: lis     r3, -32747
    ctx->gpr[3] = ((u32)(s32)(-32747) << 16);

label_80153E0C:
    ctx->pc = 0x80153E0Cu;
    // 80153E0C: addi    r0, r3, -7920
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-7920);

label_80153E10:
    ctx->pc = 0x80153E10u;
    ctx->downcount -= 10;
    // 80153E10: lwz     r3, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80153E14:
    ctx->pc = 0x80153E14u;
    // 80153E14: stw     r0, 208(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(208);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80153E18:
    ctx->pc = 0x80153E18u;
    // 80153E18: lwz     r3, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80153E1C:
    ctx->pc = 0x80153E1Cu;
    // 80153E1C: lwz     r4, 8(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(8);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80153E20:
    ctx->pc = 0x80153E20u;
    // 80153E20: lwz     r5, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80153E24:
    ctx->pc = 0x80153E24u;
    // 80153E24: addi    r0, r5, -1
    ctx->gpr[0] = ctx->gpr[5] + (u32)(s32)(-1);

label_80153E28:
    ctx->pc = 0x80153E28u;
    // 80153E28: and   r8, r4, r0
    {
        ctx->gpr[8] = ctx->gpr[4] & ctx->gpr[0];
    }

label_80153E2C:
    ctx->pc = 0x80153E2Cu;
    // 80153E2C: subf   r3, r8, r5
    {
        u32 a = ~ctx->gpr[8];
        u32 b = ctx->gpr[5];
        u32 res = a + b + 1u;
        ctx->gpr[3] = res;
    }

label_80153E30:
    ctx->pc = 0x80153E30u;
    // 80153E30: cmpw    r31, r3
    {
        s32 val_a = (s32)(ctx->gpr[31]);
        s32 val_b = (s32)(ctx->gpr[3]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80153E34:
    ctx->pc = 0x80153E34u;
    // 80153E34: bc    4, 0, 0x80153E3C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80153E3C;
        }
    }

label_80153E38:
    ctx->pc = 0x80153E38u;
    ctx->downcount -= 1;
    // 80153E38: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80153E3C:
    ctx->pc = 0x80153E3Cu;
    ctx->downcount -= 14;
    // 80153E3C: lhz     r0, 16(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(16);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80153E40:
    ctx->pc = 0x80153E40u;
    // 80153E40: lis     r4, -32747
    ctx->gpr[4] = ((u32)(s32)(-32747) << 16);

label_80153E44:
    ctx->pc = 0x80153E44u;
    // 80153E44: addi    r31, r3, 0
    ctx->gpr[31] = ctx->gpr[3] + (u32)(s32)(0);

label_80153E48:
    ctx->pc = 0x80153E48u;
    // 80153E48: lwz     r3, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80153E4C:
    ctx->pc = 0x80153E4Cu;
    // 80153E4C: mullw   r0, r5, r0
    {
        s64 product = (s64)(s32)ctx->gpr[5] * (s64)(s32)ctx->gpr[0];
        ctx->gpr[0] = (u32)product;
    }

label_80153E50:
    ctx->pc = 0x80153E50u;
    // 80153E50: addi    r7, r4, 15384
    ctx->gpr[7] = ctx->gpr[4] + (u32)(s32)(15384);

label_80153E54:
    ctx->pc = 0x80153E54u;
    // 80153E54: addi    r5, r31, 0
    ctx->gpr[5] = ctx->gpr[31] + (u32)(s32)(0);

label_80153E58:
    ctx->pc = 0x80153E58u;
    // 80153E58: addi    r6, r30, 0
    ctx->gpr[6] = ctx->gpr[30] + (u32)(s32)(0);

label_80153E5C:
    ctx->pc = 0x80153E5Cu;
    // 80153E5C: add   r4, r8, r0
    {
        u32 a = ctx->gpr[8];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[4] = res;
    }

label_80153E60:
    ctx->pc = 0x80153E60u;
    // 80153E60: bl      0x801506E8
    {
            ctx->lr = 0x80153E64u;
            ctx->pc = 0x801506E8u;
            return;
    }

label_80153E64:
    ctx->pc = 0x80153E64u;
    ctx->downcount -= 2;
    // 80153E64: or.   r29, r3, r3
    {
        ctx->gpr[29] = ctx->gpr[3] | ctx->gpr[3];
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[29];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80153E68:
    ctx->pc = 0x80153E68u;
    // 80153E68: bc    4, 0, 0x80153E78
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80153E78;
        }
    }

label_80153E6C:
    ctx->pc = 0x80153E6Cu;
    ctx->downcount -= 3;
    // 80153E6C: lwz     r3, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80153E70:
    ctx->pc = 0x80153E70u;
    // 80153E70: or   r4, r29, r29
    {
        ctx->gpr[4] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80153E74:
    ctx->pc = 0x80153E74u;
    // 80153E74: bl      0x8014F110
    {
            ctx->lr = 0x80153E78u;
            ctx->pc = 0x8014F110u;
            return;
    }

label_80153E78:
    ctx->pc = 0x80153E78u;
    ctx->downcount -= 1;
    // 80153E78: or   r3, r29, r29
    {
        ctx->gpr[3] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80153E7C:
    ctx->pc = 0x80153E7Cu;
    ctx->downcount -= 16;
    // 80153E7C: lmw     r27, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        for (u32 r = 27; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_80153E80:
    ctx->pc = 0x80153E80u;
    // 80153E80: lwz     r0, 60(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(60);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80153E84:
    ctx->pc = 0x80153E84u;
    // 80153E84: addi    r1, r1, 56
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(56);

label_80153E88:
    ctx->pc = 0x80153E88u;
    // 80153E88: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80153E8C:
    ctx->pc = 0x80153E8Cu;
    // 80153E8C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_80153E90:
    ctx->pc = 0x80153E90u;
    ctx->downcount -= 8;
    // 80153E90: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80153E94:
    ctx->pc = 0x80153E94u;
    // 80153E94: lis     r7, -32747
    ctx->gpr[7] = ((u32)(s32)(-32747) << 16);

label_80153E98:
    ctx->pc = 0x80153E98u;
    // 80153E98: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80153E9C:
    ctx->pc = 0x80153E9Cu;
    // 80153E9C: addi    r7, r7, -7916
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(-7916);

label_80153EA0:
    ctx->pc = 0x80153EA0u;
    // 80153EA0: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80153EA4:
    ctx->pc = 0x80153EA4u;
    // 80153EA4: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80153EA8:
    ctx->pc = 0x80153EA8u;
    // 80153EA8: addi    r31, r3, 0
    ctx->gpr[31] = ctx->gpr[3] + (u32)(s32)(0);

label_80153EAC:
    ctx->pc = 0x80153EACu;
    // 80153EAC: bl      0x80153D48
    {
            ctx->lr = 0x80153EB0u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80153D48u;
                return;
            }
            goto label_80153D48;
    }

label_80153EB0:
    ctx->pc = 0x80153EB0u;
    ctx->downcount -= 2;
    // 80153EB0: cmpwi   r3, 0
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

label_80153EB4:
    ctx->pc = 0x80153EB4u;
    // 80153EB4: bc    4, 0, 0x80153EBC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80153EBC;
        }
    }

label_80153EB8:
    ctx->pc = 0x80153EB8u;
    ctx->downcount -= 1;
    // 80153EB8: b       0x80153EC4
    {
            goto label_80153EC4;
    }

label_80153EBC:
    ctx->pc = 0x80153EBCu;
    ctx->downcount -= 2;
    // 80153EBC: lwz     r3, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80153EC0:
    ctx->pc = 0x80153EC0u;
    // 80153EC0: bl      0x8014F2C4
    {
            ctx->lr = 0x80153EC4u;
            ctx->pc = 0x8014F2C4u;
            return;
    }

label_80153EC4:
    ctx->pc = 0x80153EC4u;
    ctx->downcount -= 6;
    // 80153EC4: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80153EC8:
    ctx->pc = 0x80153EC8u;
    // 80153EC8: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80153ECC:
    ctx->pc = 0x80153ECCu;
    // 80153ECC: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_80153ED0:
    ctx->pc = 0x80153ED0u;
    // 80153ED0: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80153ED4:
    ctx->pc = 0x80153ED4u;
    // 80153ED4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_80153ED8:
    ctx->pc = 0x80153ED8u;
    ctx->downcount -= 16;
    // 80153ED8: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80153EDC:
    ctx->pc = 0x80153EDCu;
    // 80153EDC: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80153EE0:
    ctx->pc = 0x80153EE0u;
    // 80153EE0: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80153EE4:
    ctx->pc = 0x80153EE4u;
    // 80153EE4: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80153EE8:
    ctx->pc = 0x80153EE8u;
    // 80153EE8: stw     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80153EEC:
    ctx->pc = 0x80153EECu;
    // 80153EEC: addi    r30, r3, 0
    ctx->gpr[30] = ctx->gpr[3] + (u32)(s32)(0);

label_80153EF0:
    ctx->pc = 0x80153EF0u;
    // 80153EF0: lis     r3, -32691
    ctx->gpr[3] = ((u32)(s32)(-32691) << 16);

label_80153EF4:
    ctx->pc = 0x80153EF4u;
    // 80153EF4: stw     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_80153EF8:
    ctx->pc = 0x80153EF8u;
    // 80153EF8: mulli   r5, r30, 272
    ctx->gpr[5] = (u32)((s64)(s32)ctx->gpr[30] * (s64)(s32)272);

label_80153EFC:
    ctx->pc = 0x80153EFCu;
    // 80153EFC: stw     r28, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_80153F00:
    ctx->pc = 0x80153F00u;
    // 80153F00: addi    r0, r3, -7200
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-7200);

label_80153F04:
    ctx->pc = 0x80153F04u;
    // 80153F04: or.   r28, r4, r4
    {
        ctx->gpr[28] = ctx->gpr[4] | ctx->gpr[4];
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[28];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80153F08:
    ctx->pc = 0x80153F08u;
    // 80153F08: add   r31, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[31] = res;
    }

label_80153F0C:
    ctx->pc = 0x80153F0Cu;
    // 80153F0C: bc    12, 0, 0x80153FFC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80153FFC;
        }
    }

label_80153F10:
    ctx->pc = 0x80153F10u;
    ctx->downcount -= 4;
    // 80153F10: lwz     r29, 192(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(192);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_80153F14:
    ctx->pc = 0x80153F14u;
    // 80153F14: lwz     r3, 12(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80153F18:
    ctx->pc = 0x80153F18u;
    // 80153F18: cmpwi   r3, 0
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

label_80153F1C:
    ctx->pc = 0x80153F1Cu;
    // 80153F1C: bc    4, 0, 0x80153F28
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80153F28;
        }
    }

label_80153F20:
    ctx->pc = 0x80153F20u;
    ctx->downcount -= 2;
    // 80153F20: li      r28, -14
    ctx->gpr[28] = (u32)(s32)(-14);

label_80153F24:
    ctx->pc = 0x80153F24u;
    // 80153F24: b       0x80153FFC
    {
            goto label_80153FFC;
    }

label_80153F28:
    ctx->pc = 0x80153F28u;
    ctx->downcount -= 6;
    // 80153F28: lwz     r0, 12(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80153F2C:
    ctx->pc = 0x80153F2Cu;
    // 80153F2C: subf   r0, r0, r3
    {
        u32 a = ~ctx->gpr[0];
        u32 b = ctx->gpr[3];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_80153F30:
    ctx->pc = 0x80153F30u;
    // 80153F30: stw     r0, 12(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80153F34:
    ctx->pc = 0x80153F34u;
    // 80153F34: lwz     r0, 12(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80153F38:
    ctx->pc = 0x80153F38u;
    // 80153F38: cmpwi   r0, 0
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

label_80153F3C:
    ctx->pc = 0x80153F3Cu;
    // 80153F3C: bc    12, 1, 0x80153F90
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80153F90;
        }
    }

label_80153F40:
    ctx->pc = 0x80153F40u;
    ctx->downcount -= 2;
    // 80153F40: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80153F44:
    ctx->pc = 0x80153F44u;
    // 80153F44: bl      0x80150C90
    {
            ctx->lr = 0x80153F48u;
            ctx->pc = 0x80150C90u;
            return;
    }

label_80153F48:
    ctx->pc = 0x80153F48u;
    ctx->downcount -= 7;
    // 80153F48: lwz     r5, 4(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(4);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80153F4C:
    ctx->pc = 0x80153F4Cu;
    // 80153F4C: lis     r4, -32768
    ctx->gpr[4] = ((u32)(s32)(-32768) << 16);

label_80153F50:
    ctx->pc = 0x80153F50u;
    // 80153F50: lwz     r0, 248(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(248);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80153F54:
    ctx->pc = 0x80153F54u;
    // 80153F54: rlwinm r4, r5, 6, 0, 25
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[5], 6u) & 0xFFFFFFC0u;
    }

label_80153F58:
    ctx->pc = 0x80153F58u;
    // 80153F58: add   r28, r3, r4
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[28] = res;
    }

label_80153F5C:
    ctx->pc = 0x80153F5Cu;
    // 80153F5C: rlwinm r29, r0, 30, 2, 31
    {
        ctx->gpr[29] = dolrecomp_rotl32(ctx->gpr[0], 30u) & 0x3FFFFFFFu;
    }

label_80153F60:
    ctx->pc = 0x80153F60u;
    // 80153F60: bl      0x80143148
    {
            ctx->lr = 0x80153F64u;
            ctx->pc = 0x80143148u;
            return;
    }

label_80153F64:
    ctx->pc = 0x80153F64u;
    ctx->downcount -= 3;
    // 80153F64: addi    r6, r29, 0
    ctx->gpr[6] = ctx->gpr[29] + (u32)(s32)(0);

label_80153F68:
    ctx->pc = 0x80153F68u;
    // 80153F68: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80153F6C:
    ctx->pc = 0x80153F6Cu;
    // 80153F6C: bl      0x80162CEC
    {
            ctx->lr = 0x80153F70u;
            ctx->pc = 0x80162CECu;
            return;
    }

label_80153F70:
    ctx->pc = 0x80153F70u;
    ctx->downcount -= 6;
    // 80153F70: stw     r4, 40(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80153F74:
    ctx->pc = 0x80153F74u;
    // 80153F74: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80153F78:
    ctx->pc = 0x80153F78u;
    // 80153F78: addi    r3, r30, 0
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(0);

label_80153F7C:
    ctx->pc = 0x80153F7Cu;
    // 80153F7C: lwz     r4, 208(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(208);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80153F80:
    ctx->pc = 0x80153F80u;
    // 80153F80: stw     r0, 208(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(208);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80153F84:
    ctx->pc = 0x80153F84u;
    // 80153F84: bl      0x80150E30
    {
            ctx->lr = 0x80153F88u;
            ctx->pc = 0x80150E30u;
            return;
    }

label_80153F88:
    ctx->pc = 0x80153F88u;
    ctx->downcount -= 2;
    // 80153F88: or   r28, r3, r3
    {
        ctx->gpr[28] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80153F8C:
    ctx->pc = 0x80153F8Cu;
    // 80153F8C: b       0x80153FF4
    {
            goto label_80153FF4;
    }

label_80153F90:
    ctx->pc = 0x80153F90u;
    ctx->downcount -= 2;
    // 80153F90: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80153F94:
    ctx->pc = 0x80153F94u;
    // 80153F94: bl      0x8015088C
    {
            ctx->lr = 0x80153F98u;
            ctx->pc = 0x8015088Cu;
            return;
    }

label_80153F98:
    ctx->pc = 0x80153F98u;
    ctx->downcount -= 11;
    // 80153F98: lwz     r4, 8(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(8);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80153F9C:
    ctx->pc = 0x80153F9Cu;
    // 80153F9C: lwz     r0, 12(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80153FA0:
    ctx->pc = 0x80153FA0u;
    // 80153FA0: add   r0, r4, r0
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80153FA4:
    ctx->pc = 0x80153FA4u;
    // 80153FA4: stw     r0, 8(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80153FA8:
    ctx->pc = 0x80153FA8u;
    // 80153FA8: lhz     r0, 16(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(16);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80153FAC:
    ctx->pc = 0x80153FACu;
    // 80153FAC: rlwinm r0, r0, 1, 0, 30
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 1u) & 0xFFFFFFFEu;
    }

label_80153FB0:
    ctx->pc = 0x80153FB0u;
    // 80153FB0: lhzx    r0, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80153FB4:
    ctx->pc = 0x80153FB4u;
    // 80153FB4: sth     r0, 16(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(16);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80153FB8:
    ctx->pc = 0x80153FB8u;
    // 80153FB8: lhz     r4, 16(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(16);
        ctx->gpr[4] = mem_read16(ctx, ea);
    }

label_80153FBC:
    ctx->pc = 0x80153FBCu;
    // 80153FBC: cmplwi  r4, 0x0005
    {
        u32 val_a = (u32)(ctx->gpr[4]);
        u32 val_b = (u32)(0x0005u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80153FC0:
    ctx->pc = 0x80153FC0u;
    // 80153FC0: bc    12, 0, 0x80153FD0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80153FD0;
        }
    }

label_80153FC4:
    ctx->pc = 0x80153FC4u;
    ctx->downcount -= 3;
    // 80153FC4: lhz     r0, 16(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(16);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80153FC8:
    ctx->pc = 0x80153FC8u;
    // 80153FC8: cmplw   r4, r0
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

label_80153FCC:
    ctx->pc = 0x80153FCCu;
    // 80153FCC: bc    12, 0, 0x80153FD8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80153FD8;
        }
    }

label_80153FD0:
    ctx->pc = 0x80153FD0u;
    ctx->downcount -= 2;
    // 80153FD0: li      r28, -6
    ctx->gpr[28] = (u32)(s32)(-6);

label_80153FD4:
    ctx->pc = 0x80153FD4u;
    // 80153FD4: b       0x80153FFC
    {
            goto label_80153FFC;
    }

label_80153FD8:
    ctx->pc = 0x80153FD8u;
    ctx->downcount -= 10;
    // 80153FD8: lwz     r0, 12(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80153FDC:
    ctx->pc = 0x80153FDCu;
    // 80153FDC: lis     r3, -32747
    ctx->gpr[3] = ((u32)(s32)(-32747) << 16);

label_80153FE0:
    ctx->pc = 0x80153FE0u;
    // 80153FE0: addi    r5, r3, 16456
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(16456);

label_80153FE4:
    ctx->pc = 0x80153FE4u;
    // 80153FE4: mullw   r4, r0, r4
    {
        s64 product = (s64)(s32)ctx->gpr[0] * (s64)(s32)ctx->gpr[4];
        ctx->gpr[4] = (u32)product;
    }

label_80153FE8:
    ctx->pc = 0x80153FE8u;
    // 80153FE8: addi    r3, r30, 0
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(0);

label_80153FEC:
    ctx->pc = 0x80153FECu;
    // 80153FEC: bl      0x8014EEA4
    {
            ctx->lr = 0x80153FF0u;
            ctx->pc = 0x8014EEA4u;
            return;
    }

label_80153FF0:
    ctx->pc = 0x80153FF0u;
    ctx->downcount -= 1;
    // 80153FF0: or   r28, r3, r3
    {
        ctx->gpr[28] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80153FF4:
    ctx->pc = 0x80153FF4u;
    ctx->downcount -= 2;
    // 80153FF4: cmpwi   r28, 0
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

label_80153FF8:
    ctx->pc = 0x80153FF8u;
    // 80153FF8: bc    4, 0, 0x80154028
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80154028;
        }
    }

label_80153FFC:
    ctx->pc = 0x80153FFCu;
    ctx->downcount -= 6;
    // 80153FFC: lwz     r29, 208(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(208);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_80154000:
    ctx->pc = 0x80154000u;
    // 80154000: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80154004:
    ctx->pc = 0x80154004u;
    // 80154004: addi    r3, r31, 0
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(0);

label_80154008:
    ctx->pc = 0x80154008u;
    // 80154008: stw     r0, 208(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(208);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8015400C:
    ctx->pc = 0x8015400Cu;
    // 8015400C: or   r4, r28, r28
    {
        ctx->gpr[4] = ctx->gpr[28] | ctx->gpr[28];
    }

label_80154010:
    ctx->pc = 0x80154010u;
    // 80154010: bl      0x8014F110
    {
            ctx->lr = 0x80154014u;
            ctx->pc = 0x8014F110u;
            return;
    }

label_80154014:
    ctx->pc = 0x80154014u;
    ctx->downcount -= 6;
    // 80154014: addi    r12, r29, 0
    ctx->gpr[12] = ctx->gpr[29] + (u32)(s32)(0);

label_80154018:
    ctx->pc = 0x80154018u;
    // 80154018: mtlr    r12
    ctx->lr = ctx->gpr[12];

label_8015401C:
    ctx->pc = 0x8015401Cu;
    // 8015401C: addi    r3, r30, 0
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(0);

label_80154020:
    ctx->pc = 0x80154020u;
    // 80154020: addi    r4, r28, 0
    ctx->gpr[4] = ctx->gpr[28] + (u32)(s32)(0);

label_80154024:
    ctx->pc = 0x80154024u;
    // 80154024: blrl
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80154028u;
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_80154028:
    ctx->pc = 0x80154028u;
    ctx->downcount -= 9;
    // 80154028: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8015402C:
    ctx->pc = 0x8015402Cu;
    // 8015402C: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80154030:
    ctx->pc = 0x80154030u;
    // 80154030: lwz     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_80154034:
    ctx->pc = 0x80154034u;
    // 80154034: lwz     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_80154038:
    ctx->pc = 0x80154038u;
    // 80154038: lwz     r28, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->gpr[28] = mem_read32(ctx, ea);
    }

label_8015403C:
    ctx->pc = 0x8015403Cu;
    // 8015403C: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_80154040:
    ctx->pc = 0x80154040u;
    // 80154040: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80154044:
    ctx->pc = 0x80154044u;
    // 80154044: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_80154048:
    ctx->pc = 0x80154048u;
    ctx->downcount -= 16;
    // 80154048: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_8015404C:
    ctx->pc = 0x8015404Cu;
    // 8015404C: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80154050:
    ctx->pc = 0x80154050u;
    // 80154050: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80154054:
    ctx->pc = 0x80154054u;
    // 80154054: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80154058:
    ctx->pc = 0x80154058u;
    // 80154058: stw     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_8015405C:
    ctx->pc = 0x8015405Cu;
    // 8015405C: stw     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_80154060:
    ctx->pc = 0x80154060u;
    // 80154060: or.   r29, r4, r4
    {
        ctx->gpr[29] = ctx->gpr[4] | ctx->gpr[4];
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[29];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80154064:
    ctx->pc = 0x80154064u;
    // 80154064: stw     r28, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_80154068:
    ctx->pc = 0x80154068u;
    // 80154068: addi    r28, r3, 0
    ctx->gpr[28] = ctx->gpr[3] + (u32)(s32)(0);

label_8015406C:
    ctx->pc = 0x8015406Cu;
    // 8015406C: mulli   r5, r28, 272
    ctx->gpr[5] = (u32)((s64)(s32)ctx->gpr[28] * (s64)(s32)272);

label_80154070:
    ctx->pc = 0x80154070u;
    // 80154070: lis     r3, -32691
    ctx->gpr[3] = ((u32)(s32)(-32691) << 16);

label_80154074:
    ctx->pc = 0x80154074u;
    // 80154074: addi    r0, r3, -7200
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-7200);

label_80154078:
    ctx->pc = 0x80154078u;
    // 80154078: add   r31, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[31] = res;
    }

label_8015407C:
    ctx->pc = 0x8015407Cu;
    // 8015407C: bc    12, 0, 0x801540AC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801540AC;
        }
    }

label_80154080:
    ctx->pc = 0x80154080u;
    ctx->downcount -= 13;
    // 80154080: lwz     r4, 192(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(192);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80154084:
    ctx->pc = 0x80154084u;
    // 80154084: lis     r3, -32747
    ctx->gpr[3] = ((u32)(s32)(-32747) << 16);

label_80154088:
    ctx->pc = 0x80154088u;
    // 80154088: addi    r7, r3, 16088
    ctx->gpr[7] = ctx->gpr[3] + (u32)(s32)(16088);

label_8015408C:
    ctx->pc = 0x8015408Cu;
    // 8015408C: lwz     r5, 12(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(12);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80154090:
    ctx->pc = 0x80154090u;
    // 80154090: lhz     r0, 16(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(16);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80154094:
    ctx->pc = 0x80154094u;
    // 80154094: lwz     r6, 180(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(180);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80154098:
    ctx->pc = 0x80154098u;
    // 80154098: addi    r3, r28, 0
    ctx->gpr[3] = ctx->gpr[28] + (u32)(s32)(0);

label_8015409C:
    ctx->pc = 0x8015409Cu;
    // 8015409C: mullw   r4, r5, r0
    {
        s64 product = (s64)(s32)ctx->gpr[5] * (s64)(s32)ctx->gpr[0];
        ctx->gpr[4] = (u32)product;
    }

label_801540A0:
    ctx->pc = 0x801540A0u;
    // 801540A0: bl      0x80150828
    {
            ctx->lr = 0x801540A4u;
            ctx->pc = 0x80150828u;
            return;
    }

label_801540A4:
    ctx->pc = 0x801540A4u;
    ctx->downcount -= 2;
    // 801540A4: or.   r29, r3, r3
    {
        ctx->gpr[29] = ctx->gpr[3] | ctx->gpr[3];
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[29];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_801540A8:
    ctx->pc = 0x801540A8u;
    // 801540A8: bc    4, 0, 0x801540D8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801540D8;
        }
    }

label_801540AC:
    ctx->pc = 0x801540ACu;
    ctx->downcount -= 6;
    // 801540AC: lwz     r30, 208(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(208);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_801540B0:
    ctx->pc = 0x801540B0u;
    // 801540B0: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_801540B4:
    ctx->pc = 0x801540B4u;
    // 801540B4: addi    r3, r31, 0
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(0);

label_801540B8:
    ctx->pc = 0x801540B8u;
    // 801540B8: stw     r0, 208(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(208);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801540BC:
    ctx->pc = 0x801540BCu;
    // 801540BC: or   r4, r29, r29
    {
        ctx->gpr[4] = ctx->gpr[29] | ctx->gpr[29];
    }

label_801540C0:
    ctx->pc = 0x801540C0u;
    // 801540C0: bl      0x8014F110
    {
            ctx->lr = 0x801540C4u;
            ctx->pc = 0x8014F110u;
            return;
    }

label_801540C4:
    ctx->pc = 0x801540C4u;
    ctx->downcount -= 6;
    // 801540C4: addi    r12, r30, 0
    ctx->gpr[12] = ctx->gpr[30] + (u32)(s32)(0);

label_801540C8:
    ctx->pc = 0x801540C8u;
    // 801540C8: mtlr    r12
    ctx->lr = ctx->gpr[12];

label_801540CC:
    ctx->pc = 0x801540CCu;
    // 801540CC: addi    r3, r28, 0
    ctx->gpr[3] = ctx->gpr[28] + (u32)(s32)(0);

label_801540D0:
    ctx->pc = 0x801540D0u;
    // 801540D0: addi    r4, r29, 0
    ctx->gpr[4] = ctx->gpr[29] + (u32)(s32)(0);

label_801540D4:
    ctx->pc = 0x801540D4u;
    // 801540D4: blrl
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801540D8u;
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_801540D8:
    ctx->pc = 0x801540D8u;
    ctx->downcount -= 9;
    // 801540D8: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801540DC:
    ctx->pc = 0x801540DCu;
    // 801540DC: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_801540E0:
    ctx->pc = 0x801540E0u;
    // 801540E0: lwz     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_801540E4:
    ctx->pc = 0x801540E4u;
    // 801540E4: lwz     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_801540E8:
    ctx->pc = 0x801540E8u;
    // 801540E8: lwz     r28, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->gpr[28] = mem_read32(ctx, ea);
    }

label_801540EC:
    ctx->pc = 0x801540ECu;
    // 801540EC: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_801540F0:
    ctx->pc = 0x801540F0u;
    // 801540F0: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801540F4:
    ctx->pc = 0x801540F4u;
    // 801540F4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_801540F8:
    ctx->pc = 0x801540F8u;
    ctx->downcount -= 23;
    // 801540F8: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801540FC:
    ctx->pc = 0x801540FCu;
    // 801540FC: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80154100:
    ctx->pc = 0x80154100u;
    // 80154100: stwu     r1, -56(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-56);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80154104:
    ctx->pc = 0x80154104u;
    // 80154104: stmw     r27, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        for (u32 r = 27; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_80154108:
    ctx->pc = 0x80154108u;
    // 80154108: addi    r28, r6, 0
    ctx->gpr[28] = ctx->gpr[6] + (u32)(s32)(0);

label_8015410C:
    ctx->pc = 0x8015410Cu;
    // 8015410C: addi    r27, r5, 0
    ctx->gpr[27] = ctx->gpr[5] + (u32)(s32)(0);

label_80154110:
    ctx->pc = 0x80154110u;
    // 80154110: addi    r31, r4, 0
    ctx->gpr[31] = ctx->gpr[4] + (u32)(s32)(0);

label_80154114:
    ctx->pc = 0x80154114u;
    // 80154114: addi    r30, r3, 0
    ctx->gpr[30] = ctx->gpr[3] + (u32)(s32)(0);

label_80154118:
    ctx->pc = 0x80154118u;
    // 80154118: addi    r29, r7, 0
    ctx->gpr[29] = ctx->gpr[7] + (u32)(s32)(0);

label_8015411C:
    ctx->pc = 0x8015411Cu;
    // 8015411C: addi    r4, r27, 0
    ctx->gpr[4] = ctx->gpr[27] + (u32)(s32)(0);

label_80154120:
    ctx->pc = 0x80154120u;
    // 80154120: addi    r5, r28, 0
    ctx->gpr[5] = ctx->gpr[28] + (u32)(s32)(0);

label_80154124:
    ctx->pc = 0x80154124u;
    // 80154124: addi    r6, r1, 28
    ctx->gpr[6] = ctx->gpr[1] + (u32)(s32)(28);

label_80154128:
    ctx->pc = 0x80154128u;
    // 80154128: bl      0x80153A60
    {
            ctx->lr = 0x8015412Cu;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80153A60u;
                return;
            }
            goto label_80153A60;
    }

label_8015412C:
    ctx->pc = 0x8015412Cu;
    ctx->downcount -= 2;
    // 8015412C: cmpwi   r3, 0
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

label_80154130:
    ctx->pc = 0x80154130u;
    // 80154130: bc    4, 0, 0x80154138
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80154138;
        }
    }

label_80154134:
    ctx->pc = 0x80154134u;
    ctx->downcount -= 1;
    // 80154134: b       0x801541F8
    {
            goto label_801541F8;
    }

label_80154138:
    ctx->pc = 0x80154138u;
    ctx->downcount -= 5;
    // 80154138: lwz     r3, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8015413C:
    ctx->pc = 0x8015413Cu;
    // 8015413C: lwz     r4, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80154140:
    ctx->pc = 0x80154140u;
    // 80154140: addi    r4, r4, -1
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-1);

label_80154144:
    ctx->pc = 0x80154144u;
    // 80154144: and.   r0, r28, r4
    {
        ctx->gpr[0] = ctx->gpr[28] & ctx->gpr[4];
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80154148:
    ctx->pc = 0x80154148u;
    // 80154148: bc    4, 2, 0x80154154
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80154154;
        }
    }

label_8015414C:
    ctx->pc = 0x8015414Cu;
    ctx->downcount -= 2;
    // 8015414C: and.   r0, r27, r4
    {
        ctx->gpr[0] = ctx->gpr[27] & ctx->gpr[4];
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80154150:
    ctx->pc = 0x80154150u;
    // 80154150: bc    12, 2, 0x80154160
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80154160;
        }
    }

label_80154154:
    ctx->pc = 0x80154154u;
    ctx->downcount -= 2;
    // 80154154: li      r4, -128
    ctx->gpr[4] = (u32)(s32)(-128);

label_80154158:
    ctx->pc = 0x80154158u;
    // 80154158: bl      0x8014F110
    {
            ctx->lr = 0x8015415Cu;
            ctx->pc = 0x8014F110u;
            return;
    }

label_8015415C:
    ctx->pc = 0x8015415Cu;
    ctx->downcount -= 1;
    // 8015415C: b       0x801541F8
    {
            goto label_801541F8;
    }

label_80154160:
    ctx->pc = 0x80154160u;
    ctx->downcount -= 1;
    // 80154160: bl      0x80150C90
    {
            ctx->lr = 0x80154164u;
            ctx->pc = 0x80150C90u;
            return;
    }

label_80154164:
    ctx->pc = 0x80154164u;
    ctx->downcount -= 5;
    // 80154164: lwz     r0, 4(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80154168:
    ctx->pc = 0x80154168u;
    // 80154168: rlwinm r0, r0, 6, 0, 25
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 6u) & 0xFFFFFFC0u;
    }

label_8015416C:
    ctx->pc = 0x8015416Cu;
    // 8015416C: add   r4, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[4] = res;
    }

label_80154170:
    ctx->pc = 0x80154170u;
    // 80154170: lwz     r3, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80154174:
    ctx->pc = 0x80154174u;
    // 80154174: bl      0x8015317C
    {
            ctx->lr = 0x80154178u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8015317Cu;
                return;
            }
            goto label_8015317C;
    }

label_80154178:
    ctx->pc = 0x80154178u;
    ctx->downcount -= 2;
    // 80154178: or.   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[4];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_8015417C:
    ctx->pc = 0x8015417Cu;
    // 8015417C: bc    4, 0, 0x8015418C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8015418C;
        }
    }

label_80154180:
    ctx->pc = 0x80154180u;
    ctx->downcount -= 2;
    // 80154180: lwz     r3, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80154184:
    ctx->pc = 0x80154184u;
    // 80154184: bl      0x8014F110
    {
            ctx->lr = 0x80154188u;
            ctx->pc = 0x8014F110u;
            return;
    }

label_80154188:
    ctx->pc = 0x80154188u;
    ctx->downcount -= 1;
    // 80154188: b       0x801541F8
    {
            goto label_801541F8;
    }

label_8015418C:
    ctx->pc = 0x8015418Cu;
    ctx->downcount -= 3;
    // 8015418C: addi    r3, r31, 0
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(0);

label_80154190:
    ctx->pc = 0x80154190u;
    // 80154190: addi    r4, r27, 0
    ctx->gpr[4] = ctx->gpr[27] + (u32)(s32)(0);

label_80154194:
    ctx->pc = 0x80154194u;
    // 80154194: bl      0x8013EF74
    {
            ctx->lr = 0x80154198u;
            ctx->pc = 0x8013EF74u;
            return;
    }

label_80154198:
    ctx->pc = 0x80154198u;
    ctx->downcount -= 2;
    // 80154198: cmplwi  r29, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[29]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8015419C:
    ctx->pc = 0x8015419Cu;
    // 8015419C: bc    12, 2, 0x801541A8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801541A8;
        }
    }

label_801541A0:
    ctx->pc = 0x801541A0u;
    ctx->downcount -= 2;
    // 801541A0: or   r0, r29, r29
    {
        ctx->gpr[0] = ctx->gpr[29] | ctx->gpr[29];
    }

label_801541A4:
    ctx->pc = 0x801541A4u;
    // 801541A4: b       0x801541B0
    {
            goto label_801541B0;
    }

label_801541A8:
    ctx->pc = 0x801541A8u;
    ctx->downcount -= 2;
    // 801541A8: lis     r3, -32747
    ctx->gpr[3] = ((u32)(s32)(-32747) << 16);

label_801541AC:
    ctx->pc = 0x801541ACu;
    // 801541AC: addi    r0, r3, -7920
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-7920);

label_801541B0:
    ctx->pc = 0x801541B0u;
    ctx->downcount -= 16;
    // 801541B0: lwz     r4, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801541B4:
    ctx->pc = 0x801541B4u;
    // 801541B4: lis     r3, -32747
    ctx->gpr[3] = ((u32)(s32)(-32747) << 16);

label_801541B8:
    ctx->pc = 0x801541B8u;
    // 801541B8: addi    r5, r3, 16456
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(16456);

label_801541BC:
    ctx->pc = 0x801541BCu;
    // 801541BC: stw     r0, 208(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(208);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801541C0:
    ctx->pc = 0x801541C0u;
    // 801541C0: lwz     r3, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801541C4:
    ctx->pc = 0x801541C4u;
    // 801541C4: stw     r31, 180(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(180);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_801541C8:
    ctx->pc = 0x801541C8u;
    // 801541C8: lwz     r3, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801541CC:
    ctx->pc = 0x801541CCu;
    // 801541CC: lhz     r0, 16(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(16);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_801541D0:
    ctx->pc = 0x801541D0u;
    // 801541D0: lwz     r4, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801541D4:
    ctx->pc = 0x801541D4u;
    // 801541D4: lwz     r3, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801541D8:
    ctx->pc = 0x801541D8u;
    // 801541D8: mullw   r4, r4, r0
    {
        s64 product = (s64)(s32)ctx->gpr[4] * (s64)(s32)ctx->gpr[0];
        ctx->gpr[4] = (u32)product;
    }

label_801541DC:
    ctx->pc = 0x801541DCu;
    // 801541DC: bl      0x8014EEA4
    {
            ctx->lr = 0x801541E0u;
            ctx->pc = 0x8014EEA4u;
            return;
    }

label_801541E0:
    ctx->pc = 0x801541E0u;
    ctx->downcount -= 2;
    // 801541E0: or.   r30, r3, r3
    {
        ctx->gpr[30] = ctx->gpr[3] | ctx->gpr[3];
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[30];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_801541E4:
    ctx->pc = 0x801541E4u;
    // 801541E4: bc    4, 0, 0x801541F4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801541F4;
        }
    }

label_801541E8:
    ctx->pc = 0x801541E8u;
    ctx->downcount -= 3;
    // 801541E8: lwz     r3, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801541EC:
    ctx->pc = 0x801541ECu;
    // 801541EC: or   r4, r30, r30
    {
        ctx->gpr[4] = ctx->gpr[30] | ctx->gpr[30];
    }

label_801541F0:
    ctx->pc = 0x801541F0u;
    // 801541F0: bl      0x8014F110
    {
            ctx->lr = 0x801541F4u;
            ctx->pc = 0x8014F110u;
            return;
    }

label_801541F4:
    ctx->pc = 0x801541F4u;
    ctx->downcount -= 1;
    // 801541F4: or   r3, r30, r30
    {
        ctx->gpr[3] = ctx->gpr[30] | ctx->gpr[30];
    }

label_801541F8:
    ctx->pc = 0x801541F8u;
    ctx->downcount -= 16;
    // 801541F8: lmw     r27, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        for (u32 r = 27; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_801541FC:
    ctx->pc = 0x801541FCu;
    // 801541FC: lwz     r0, 60(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(60);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80154200:
    ctx->pc = 0x80154200u;
    // 80154200: addi    r1, r1, 56
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(56);

label_80154204:
    ctx->pc = 0x80154204u;
    // 80154204: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80154208:
    ctx->pc = 0x80154208u;
    // 80154208: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_8015420C:
    ctx->pc = 0x8015420Cu;
    ctx->downcount -= 8;
    // 8015420C: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80154210:
    ctx->pc = 0x80154210u;
    // 80154210: lis     r7, -32747
    ctx->gpr[7] = ((u32)(s32)(-32747) << 16);

label_80154214:
    ctx->pc = 0x80154214u;
    // 80154214: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80154218:
    ctx->pc = 0x80154218u;
    // 80154218: addi    r7, r7, -7916
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(-7916);

label_8015421C:
    ctx->pc = 0x8015421Cu;
    // 8015421C: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80154220:
    ctx->pc = 0x80154220u;
    // 80154220: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80154224:
    ctx->pc = 0x80154224u;
    // 80154224: addi    r31, r3, 0
    ctx->gpr[31] = ctx->gpr[3] + (u32)(s32)(0);

label_80154228:
    ctx->pc = 0x80154228u;
    // 80154228: bl      0x801540F8
    {
            ctx->lr = 0x8015422Cu;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801540F8u;
                return;
            }
            goto label_801540F8;
    }

label_8015422C:
    ctx->pc = 0x8015422Cu;
    ctx->downcount -= 2;
    // 8015422C: cmpwi   r3, 0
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

label_80154230:
    ctx->pc = 0x80154230u;
    // 80154230: bc    4, 0, 0x80154238
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80154238;
        }
    }

label_80154234:
    ctx->pc = 0x80154234u;
    ctx->downcount -= 1;
    // 80154234: b       0x80154240
    {
            goto label_80154240;
    }

label_80154238:
    ctx->pc = 0x80154238u;
    ctx->downcount -= 2;
    // 80154238: lwz     r3, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8015423C:
    ctx->pc = 0x8015423Cu;
    // 8015423C: bl      0x8014F2C4
    {
            ctx->lr = 0x80154240u;
            ctx->pc = 0x8014F2C4u;
            return;
    }

label_80154240:
    ctx->pc = 0x80154240u;
    ctx->downcount -= 6;
    // 80154240: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80154244:
    ctx->pc = 0x80154244u;
    // 80154244: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80154248:
    ctx->pc = 0x80154248u;
    // 80154248: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_8015424C:
    ctx->pc = 0x8015424Cu;
    // 8015424C: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80154250:
    ctx->pc = 0x80154250u;
    // 80154250: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_80154254:
    ctx->pc = 0x80154254u;
    ctx->downcount -= 19;
    // 80154254: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80154258:
    ctx->pc = 0x80154258u;
    // 80154258: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8015425C:
    ctx->pc = 0x8015425Cu;
    // 8015425C: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80154260:
    ctx->pc = 0x80154260u;
    // 80154260: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80154264:
    ctx->pc = 0x80154264u;
    // 80154264: stw     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80154268:
    ctx->pc = 0x80154268u;
    // 80154268: stw     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_8015426C:
    ctx->pc = 0x8015426Cu;
    // 8015426C: or.   r29, r4, r4
    {
        ctx->gpr[29] = ctx->gpr[4] | ctx->gpr[4];
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[29];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80154270:
    ctx->pc = 0x80154270u;
    // 80154270: stw     r28, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_80154274:
    ctx->pc = 0x80154274u;
    // 80154274: addi    r28, r3, 0
    ctx->gpr[28] = ctx->gpr[3] + (u32)(s32)(0);

label_80154278:
    ctx->pc = 0x80154278u;
    // 80154278: mulli   r5, r28, 272
    ctx->gpr[5] = (u32)((s64)(s32)ctx->gpr[28] * (s64)(s32)272);

label_8015427C:
    ctx->pc = 0x8015427Cu;
    // 8015427C: lis     r3, -32691
    ctx->gpr[3] = ((u32)(s32)(-32691) << 16);

label_80154280:
    ctx->pc = 0x80154280u;
    // 80154280: addi    r0, r3, -7200
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-7200);

label_80154284:
    ctx->pc = 0x80154284u;
    // 80154284: add   r31, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[31] = res;
    }

label_80154288:
    ctx->pc = 0x80154288u;
    // 80154288: lwz     r30, 208(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(208);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_8015428C:
    ctx->pc = 0x8015428Cu;
    // 8015428C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80154290:
    ctx->pc = 0x80154290u;
    // 80154290: stw     r0, 208(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(208);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80154294:
    ctx->pc = 0x80154294u;
    // 80154294: bc    12, 0, 0x801542B0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801542B0;
        }
    }

label_80154298:
    ctx->pc = 0x80154298u;
    ctx->downcount -= 4;
    // 80154298: lhz     r4, 190(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(190);
        ctx->gpr[4] = mem_read16(ctx, ea);
    }

label_8015429C:
    ctx->pc = 0x8015429Cu;
    // 8015429C: addi    r3, r28, 0
    ctx->gpr[3] = ctx->gpr[28] + (u32)(s32)(0);

label_801542A0:
    ctx->pc = 0x801542A0u;
    // 801542A0: addi    r5, r30, 0
    ctx->gpr[5] = ctx->gpr[30] + (u32)(s32)(0);

label_801542A4:
    ctx->pc = 0x801542A4u;
    // 801542A4: bl      0x80150B48
    {
            ctx->lr = 0x801542A8u;
            ctx->pc = 0x80150B48u;
            return;
    }

label_801542A8:
    ctx->pc = 0x801542A8u;
    ctx->downcount -= 2;
    // 801542A8: or.   r29, r3, r3
    {
        ctx->gpr[29] = ctx->gpr[3] | ctx->gpr[3];
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[29];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_801542AC:
    ctx->pc = 0x801542ACu;
    // 801542AC: bc    4, 0, 0x801542D8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801542D8;
        }
    }

label_801542B0:
    ctx->pc = 0x801542B0u;
    ctx->downcount -= 3;
    // 801542B0: addi    r3, r31, 0
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(0);

label_801542B4:
    ctx->pc = 0x801542B4u;
    // 801542B4: addi    r4, r29, 0
    ctx->gpr[4] = ctx->gpr[29] + (u32)(s32)(0);

label_801542B8:
    ctx->pc = 0x801542B8u;
    // 801542B8: bl      0x8014F110
    {
            ctx->lr = 0x801542BCu;
            ctx->pc = 0x8014F110u;
            return;
    }

label_801542BC:
    ctx->pc = 0x801542BCu;
    ctx->downcount -= 2;
    // 801542BC: cmplwi  r30, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[30]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801542C0:
    ctx->pc = 0x801542C0u;
    // 801542C0: bc    12, 2, 0x801542D8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801542D8;
        }
    }

label_801542C4:
    ctx->pc = 0x801542C4u;
    ctx->downcount -= 6;
    // 801542C4: addi    r12, r30, 0
    ctx->gpr[12] = ctx->gpr[30] + (u32)(s32)(0);

label_801542C8:
    ctx->pc = 0x801542C8u;
    // 801542C8: mtlr    r12
    ctx->lr = ctx->gpr[12];

label_801542CC:
    ctx->pc = 0x801542CCu;
    // 801542CC: addi    r3, r28, 0
    ctx->gpr[3] = ctx->gpr[28] + (u32)(s32)(0);

label_801542D0:
    ctx->pc = 0x801542D0u;
    // 801542D0: addi    r4, r29, 0
    ctx->gpr[4] = ctx->gpr[29] + (u32)(s32)(0);

label_801542D4:
    ctx->pc = 0x801542D4u;
    // 801542D4: blrl
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801542D8u;
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_801542D8:
    ctx->pc = 0x801542D8u;
    ctx->downcount -= 9;
    // 801542D8: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801542DC:
    ctx->pc = 0x801542DCu;
    // 801542DC: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_801542E0:
    ctx->pc = 0x801542E0u;
    // 801542E0: lwz     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_801542E4:
    ctx->pc = 0x801542E4u;
    // 801542E4: lwz     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_801542E8:
    ctx->pc = 0x801542E8u;
    // 801542E8: lwz     r28, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->gpr[28] = mem_read32(ctx, ea);
    }

label_801542EC:
    ctx->pc = 0x801542ECu;
    // 801542EC: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_801542F0:
    ctx->pc = 0x801542F0u;
    // 801542F0: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801542F4:
    ctx->pc = 0x801542F4u;
    // 801542F4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_801542F8:
    ctx->pc = 0x801542F8u;
    ctx->downcount -= 11;
    // 801542F8: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801542FC:
    ctx->pc = 0x801542FCu;
    // 801542FC: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80154300:
    ctx->pc = 0x80154300u;
    // 80154300: stwu     r1, -48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-48);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80154304:
    ctx->pc = 0x80154304u;
    // 80154304: stw     r31, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80154308:
    ctx->pc = 0x80154308u;
    // 80154308: addi    r31, r3, 0
    ctx->gpr[31] = ctx->gpr[3] + (u32)(s32)(0);

label_8015430C:
    ctx->pc = 0x8015430Cu;
    // 8015430C: stw     r30, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80154310:
    ctx->pc = 0x80154310u;
    // 80154310: addi    r30, r5, 0
    ctx->gpr[30] = ctx->gpr[5] + (u32)(s32)(0);

label_80154314:
    ctx->pc = 0x80154314u;
    // 80154314: stw     r29, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_80154318:
    ctx->pc = 0x80154318u;
    // 80154318: addi    r29, r4, 0
    ctx->gpr[29] = ctx->gpr[4] + (u32)(s32)(0);

label_8015431C:
    ctx->pc = 0x8015431Cu;
    // 8015431C: addi    r4, r1, 24
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(24);

label_80154320:
    ctx->pc = 0x80154320u;
    // 80154320: bl      0x8014F058
    {
            ctx->lr = 0x80154324u;
            ctx->pc = 0x8014F058u;
            return;
    }

label_80154324:
    ctx->pc = 0x80154324u;
    ctx->downcount -= 2;
    // 80154324: cmpwi   r3, 0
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

label_80154328:
    ctx->pc = 0x80154328u;
    // 80154328: bc    4, 0, 0x80154330
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80154330;
        }
    }

label_8015432C:
    ctx->pc = 0x8015432Cu;
    ctx->downcount -= 1;
    // 8015432C: b       0x801543EC
    {
            goto label_801543EC;
    }

label_80154330:
    ctx->pc = 0x80154330u;
    ctx->downcount -= 4;
    // 80154330: lwz     r3, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80154334:
    ctx->pc = 0x80154334u;
    // 80154334: addi    r4, r29, 0
    ctx->gpr[4] = ctx->gpr[29] + (u32)(s32)(0);

label_80154338:
    ctx->pc = 0x80154338u;
    // 80154338: addi    r5, r1, 20
    ctx->gpr[5] = ctx->gpr[1] + (u32)(s32)(20);

label_8015433C:
    ctx->pc = 0x8015433Cu;
    // 8015433C: bl      0x80153244
    {
            ctx->lr = 0x80154340u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80153244u;
                return;
            }
            goto label_80153244;
    }

label_80154340:
    ctx->pc = 0x80154340u;
    ctx->downcount -= 2;
    // 80154340: or.   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[4];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80154344:
    ctx->pc = 0x80154344u;
    // 80154344: bc    4, 0, 0x80154354
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80154354;
        }
    }

label_80154348:
    ctx->pc = 0x80154348u;
    ctx->downcount -= 2;
    // 80154348: lwz     r3, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8015434C:
    ctx->pc = 0x8015434Cu;
    // 8015434C: bl      0x8014F110
    {
            ctx->lr = 0x80154350u;
            ctx->pc = 0x8014F110u;
            return;
    }

label_80154350:
    ctx->pc = 0x80154350u;
    ctx->downcount -= 1;
    // 80154350: b       0x801543EC
    {
            goto label_801543EC;
    }

label_80154354:
    ctx->pc = 0x80154354u;
    ctx->downcount -= 3;
    // 80154354: lwz     r3, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80154358:
    ctx->pc = 0x80154358u;
    // 80154358: lwz     r4, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8015435C:
    ctx->pc = 0x8015435Cu;
    // 8015435C: bl      0x801536C0
    {
            ctx->lr = 0x80154360u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801536C0u;
                return;
            }
            goto label_801536C0;
    }

label_80154360:
    ctx->pc = 0x80154360u;
    ctx->downcount -= 2;
    // 80154360: cmpwi   r3, 0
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

label_80154364:
    ctx->pc = 0x80154364u;
    // 80154364: bc    12, 2, 0x80154378
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80154378;
        }
    }

label_80154368:
    ctx->pc = 0x80154368u;
    ctx->downcount -= 3;
    // 80154368: lwz     r3, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8015436C:
    ctx->pc = 0x8015436Cu;
    // 8015436C: li      r4, -1
    ctx->gpr[4] = (u32)(s32)(-1);

label_80154370:
    ctx->pc = 0x80154370u;
    // 80154370: bl      0x8014F110
    {
            ctx->lr = 0x80154374u;
            ctx->pc = 0x8014F110u;
            return;
    }

label_80154374:
    ctx->pc = 0x80154374u;
    ctx->downcount -= 1;
    // 80154374: b       0x801543EC
    {
            goto label_801543EC;
    }

label_80154378:
    ctx->pc = 0x80154378u;
    ctx->downcount -= 2;
    // 80154378: lwz     r3, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8015437C:
    ctx->pc = 0x8015437Cu;
    // 8015437C: bl      0x80150C90
    {
            ctx->lr = 0x80154380u;
            ctx->pc = 0x80150C90u;
            return;
    }

label_80154380:
    ctx->pc = 0x80154380u;
    ctx->downcount -= 9;
    // 80154380: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80154384:
    ctx->pc = 0x80154384u;
    // 80154384: li      r4, 255
    ctx->gpr[4] = (u32)(s32)(255);

label_80154388:
    ctx->pc = 0x80154388u;
    // 80154388: lwz     r6, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_8015438C:
    ctx->pc = 0x8015438Cu;
    // 8015438C: li      r5, 64
    ctx->gpr[5] = (u32)(s32)(64);

label_80154390:
    ctx->pc = 0x80154390u;
    // 80154390: rlwinm r0, r0, 6, 0, 25
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 6u) & 0xFFFFFFC0u;
    }

label_80154394:
    ctx->pc = 0x80154394u;
    // 80154394: add   r3, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_80154398:
    ctx->pc = 0x80154398u;
    // 80154398: lhz     r0, 54(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(54);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_8015439C:
    ctx->pc = 0x8015439Cu;
    // 8015439C: sth     r0, 190(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(190);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801543A0:
    ctx->pc = 0x801543A0u;
    // 801543A0: bl      0x80005434
    {
            ctx->lr = 0x801543A4u;
            ctx->pc = 0x80005434u;
            return;
    }

label_801543A4:
    ctx->pc = 0x801543A4u;
    ctx->downcount -= 2;
    // 801543A4: cmplwi  r30, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[30]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801543A8:
    ctx->pc = 0x801543A8u;
    // 801543A8: bc    12, 2, 0x801543B4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801543B4;
        }
    }

label_801543AC:
    ctx->pc = 0x801543ACu;
    ctx->downcount -= 2;
    // 801543AC: or   r0, r30, r30
    {
        ctx->gpr[0] = ctx->gpr[30] | ctx->gpr[30];
    }

label_801543B0:
    ctx->pc = 0x801543B0u;
    // 801543B0: b       0x801543BC
    {
            goto label_801543BC;
    }

label_801543B4:
    ctx->pc = 0x801543B4u;
    ctx->downcount -= 2;
    // 801543B4: lis     r3, -32747
    ctx->gpr[3] = ((u32)(s32)(-32747) << 16);

label_801543B8:
    ctx->pc = 0x801543B8u;
    // 801543B8: addi    r0, r3, -7920
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-7920);

label_801543BC:
    ctx->pc = 0x801543BCu;
    ctx->downcount -= 6;
    // 801543BC: lwz     r5, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_801543C0:
    ctx->pc = 0x801543C0u;
    // 801543C0: lis     r3, -32747
    ctx->gpr[3] = ((u32)(s32)(-32747) << 16);

label_801543C4:
    ctx->pc = 0x801543C4u;
    // 801543C4: addi    r4, r3, 16980
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(16980);

label_801543C8:
    ctx->pc = 0x801543C8u;
    // 801543C8: stw     r0, 208(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(208);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801543CC:
    ctx->pc = 0x801543CCu;
    // 801543CC: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_801543D0:
    ctx->pc = 0x801543D0u;
    // 801543D0: bl      0x80150E30
    {
            ctx->lr = 0x801543D4u;
            ctx->pc = 0x80150E30u;
            return;
    }

label_801543D4:
    ctx->pc = 0x801543D4u;
    ctx->downcount -= 2;
    // 801543D4: or.   r31, r3, r3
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

label_801543D8:
    ctx->pc = 0x801543D8u;
    // 801543D8: bc    4, 0, 0x801543E8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801543E8;
        }
    }

label_801543DC:
    ctx->pc = 0x801543DCu;
    ctx->downcount -= 3;
    // 801543DC: lwz     r3, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801543E0:
    ctx->pc = 0x801543E0u;
    // 801543E0: or   r4, r31, r31
    {
        ctx->gpr[4] = ctx->gpr[31] | ctx->gpr[31];
    }

label_801543E4:
    ctx->pc = 0x801543E4u;
    // 801543E4: bl      0x8014F110
    {
            ctx->lr = 0x801543E8u;
            ctx->pc = 0x8014F110u;
            return;
    }

label_801543E8:
    ctx->pc = 0x801543E8u;
    ctx->downcount -= 1;
    // 801543E8: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_801543EC:
    ctx->pc = 0x801543ECu;
    ctx->downcount -= 8;
    // 801543EC: lwz     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801543F0:
    ctx->pc = 0x801543F0u;
    // 801543F0: lwz     r31, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_801543F4:
    ctx->pc = 0x801543F4u;
    // 801543F4: lwz     r30, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_801543F8:
    ctx->pc = 0x801543F8u;
    // 801543F8: lwz     r29, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_801543FC:
    ctx->pc = 0x801543FCu;
    // 801543FC: addi    r1, r1, 48
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(48);

label_80154400:
    ctx->pc = 0x80154400u;
    // 80154400: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80154404:
    ctx->pc = 0x80154404u;
    // 80154404: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_80154408:
    ctx->pc = 0x80154408u;
    ctx->downcount -= 8;
    // 80154408: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_8015440C:
    ctx->pc = 0x8015440Cu;
    // 8015440C: lis     r5, -32747
    ctx->gpr[5] = ((u32)(s32)(-32747) << 16);

label_80154410:
    ctx->pc = 0x80154410u;
    // 80154410: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80154414:
    ctx->pc = 0x80154414u;
    // 80154414: addi    r5, r5, -7916
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(-7916);

label_80154418:
    ctx->pc = 0x80154418u;
    // 80154418: stwu     r1, -24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-24);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8015441C:
    ctx->pc = 0x8015441Cu;
    // 8015441C: stw     r31, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80154420:
    ctx->pc = 0x80154420u;
    // 80154420: addi    r31, r3, 0
    ctx->gpr[31] = ctx->gpr[3] + (u32)(s32)(0);

label_80154424:
    ctx->pc = 0x80154424u;
    // 80154424: bl      0x801542F8
    {
            ctx->lr = 0x80154428u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801542F8u;
                return;
            }
            goto label_801542F8;
    }

label_80154428:
    ctx->pc = 0x80154428u;
    ctx->downcount -= 2;
    // 80154428: cmpwi   r3, 0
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

label_8015442C:
    ctx->pc = 0x8015442Cu;
    // 8015442C: bc    4, 0, 0x80154434
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80154434;
        }
    }

label_80154430:
    ctx->pc = 0x80154430u;
    ctx->downcount -= 1;
    // 80154430: b       0x8015443C
    {
            goto label_8015443C;
    }

label_80154434:
    ctx->pc = 0x80154434u;
    ctx->downcount -= 2;
    // 80154434: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80154438:
    ctx->pc = 0x80154438u;
    // 80154438: bl      0x8014F2C4
    {
            ctx->lr = 0x8015443Cu;
            ctx->pc = 0x8014F2C4u;
            return;
    }

label_8015443C:
    ctx->pc = 0x8015443Cu;
    ctx->downcount -= 6;
    // 8015443C: lwz     r0, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80154440:
    ctx->pc = 0x80154440u;
    // 80154440: lwz     r31, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80154444:
    ctx->pc = 0x80154444u;
    // 80154444: addi    r1, r1, 24
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(24);

label_80154448:
    ctx->pc = 0x80154448u;
    // 80154448: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_8015444C:
    ctx->pc = 0x8015444Cu;
    // 8015444C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_80154450:
    ctx->pc = 0x80154450u;
    ctx->downcount -= 4;
    // 80154450: lwz     r8, 44(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(44);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_80154454:
    ctx->pc = 0x80154454u;
    // 80154454: addis   r0, r8, 1
    ctx->gpr[0] = ctx->gpr[8] + ((u32)(s32)(1) << 16);

label_80154458:
    ctx->pc = 0x80154458u;
    // 80154458: cmplwi  r0, 0xFFFF
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(0xFFFFu);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8015445C:
    ctx->pc = 0x8015445Cu;
    // 8015445C: bc    4, 2, 0x80154474
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80154474;
        }
    }

label_80154460:
    ctx->pc = 0x80154460u;
    ctx->downcount -= 5;
    // 80154460: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80154464:
    ctx->pc = 0x80154464u;
    // 80154464: stb     r0, 46(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(46);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80154468:
    ctx->pc = 0x80154468u;
    // 80154468: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_8015446C:
    ctx->pc = 0x8015446Cu;
    // 8015446C: sth     r0, 52(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(52);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80154470:
    ctx->pc = 0x80154470u;
    // 80154470: sth     r0, 54(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(54);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80154474:
    ctx->pc = 0x80154474u;
    ctx->downcount -= 5;
    // 80154474: lbz     r0, 7(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(7);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80154478:
    ctx->pc = 0x80154478u;
    // 80154478: li      r9, 0
    ctx->gpr[9] = (u32)(s32)(0);

label_8015447C:
    ctx->pc = 0x8015447Cu;
    // 8015447C: rlwinm r0, r0, 0, 30, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00000003u;
    }

label_80154480:
    ctx->pc = 0x80154480u;
    // 80154480: cmpwi   r0, 2
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(2);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80154484:
    ctx->pc = 0x80154484u;
    // 80154484: bc    12, 2, 0x801544AC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801544AC;
        }
    }

label_80154488:
    ctx->pc = 0x80154488u;
    ctx->downcount -= 1;
    // 80154488: bc    4, 0, 0x801544C0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801544C0;
        }
    }

label_8015448C:
    ctx->pc = 0x8015448Cu;
    ctx->downcount -= 2;
    // 8015448C: cmpwi   r0, 1
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(1);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80154490:
    ctx->pc = 0x80154490u;
    // 80154490: bc    4, 0, 0x80154498
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80154498;
        }
    }

label_80154494:
    ctx->pc = 0x80154494u;
    ctx->downcount -= 1;
    // 80154494: b       0x801544C0
    {
            goto label_801544C0;
    }

label_80154498:
    ctx->pc = 0x80154498u;
    ctx->downcount -= 5;
    // 80154498: stw     r8, 60(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(60);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_8015449C:
    ctx->pc = 0x8015449Cu;
    // 8015449C: addi    r0, r8, 3072
    ctx->gpr[0] = ctx->gpr[8] + (u32)(s32)(3072);

label_801544A0:
    ctx->pc = 0x801544A0u;
    // 801544A0: addi    r8, r8, 3584
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(3584);

label_801544A4:
    ctx->pc = 0x801544A4u;
    // 801544A4: stw     r0, 64(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(64);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801544A8:
    ctx->pc = 0x801544A8u;
    // 801544A8: b       0x801544CC
    {
            goto label_801544CC;
    }

label_801544AC:
    ctx->pc = 0x801544ACu;
    ctx->downcount -= 5;
    // 801544AC: stw     r8, 60(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(60);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_801544B0:
    ctx->pc = 0x801544B0u;
    // 801544B0: li      r0, -1
    ctx->gpr[0] = (u32)(s32)(-1);

label_801544B4:
    ctx->pc = 0x801544B4u;
    // 801544B4: addi    r8, r8, 6144
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(6144);

label_801544B8:
    ctx->pc = 0x801544B8u;
    // 801544B8: stw     r0, 64(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(64);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801544BC:
    ctx->pc = 0x801544BCu;
    // 801544BC: b       0x801544CC
    {
            goto label_801544CC;
    }

label_801544C0:
    ctx->pc = 0x801544C0u;
    ctx->downcount -= 3;
    // 801544C0: li      r0, -1
    ctx->gpr[0] = (u32)(s32)(-1);

label_801544C4:
    ctx->pc = 0x801544C4u;
    // 801544C4: stw     r0, 60(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(60);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801544C8:
    ctx->pc = 0x801544C8u;
    // 801544C8: stw     r0, 64(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(64);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801544CC:
    ctx->pc = 0x801544CCu;
    ctx->downcount -= 7;
    // 801544CC: li      r0, 2
    ctx->gpr[0] = (u32)(s32)(2);

label_801544D0:
    ctx->pc = 0x801544D0u;
    // 801544D0: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_801544D4:
    ctx->pc = 0x801544D4u;
    // 801544D4: addi    r7, r4, 0
    ctx->gpr[7] = ctx->gpr[4] + (u32)(s32)(0);

label_801544D8:
    ctx->pc = 0x801544D8u;
    // 801544D8: li      r10, 0
    ctx->gpr[10] = (u32)(s32)(0);

label_801544DC:
    ctx->pc = 0x801544DCu;
    // 801544DC: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_801544E0:
    ctx->pc = 0x801544E0u;
    // 801544E0: li      r0, -1
    ctx->gpr[0] = (u32)(s32)(-1);

label_801544E4:
    ctx->pc = 0x801544E4u;
    ctx->downcount -= 5;
    // 801544E4: lhz     r5, 48(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(48);
        ctx->gpr[5] = mem_read16(ctx, ea);
    }

label_801544E8:
    // 801544E8: sraw   r5, r5, r6
    {
        u32 sh = ctx->gpr[6] & 0x3Fu;
        u32 value = ctx->gpr[5];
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

label_801544EC:
    // 801544EC: rlwinm r5, r5, 0, 30, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0x00000003u;
    }

label_801544F0:
    // 801544F0: cmpwi   r5, 2
    {
        s32 val_a = (s32)(ctx->gpr[5]);
        s32 val_b = (s32)(2);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801544F4:
    // 801544F4: bc    12, 2, 0x80154518
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80154518;
        }
    }

label_801544F8:
    ctx->downcount -= 1;
    // 801544F8: bc    4, 0, 0x80154524
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80154524;
        }
    }

label_801544FC:
    ctx->downcount -= 2;
    // 801544FC: cmpwi   r5, 1
    {
        s32 val_a = (s32)(ctx->gpr[5]);
        s32 val_b = (s32)(1);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80154500:
    // 80154500: bc    4, 0, 0x80154508
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80154508;
        }
    }

label_80154504:
    ctx->downcount -= 1;
    // 80154504: b       0x80154524
    {
            goto label_80154524;
    }

label_80154508:
    ctx->pc = 0x80154508u;
    ctx->downcount -= 4;
    // 80154508: stw     r8, 68(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(68);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_8015450C:
    // 8015450C: li      r9, 1
    ctx->gpr[9] = (u32)(s32)(1);

label_80154510:
    // 80154510: addi    r8, r8, 1024
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(1024);

label_80154514:
    // 80154514: b       0x80154528
    {
            goto label_80154528;
    }

label_80154518:
    ctx->pc = 0x80154518u;
    ctx->downcount -= 3;
    // 80154518: stw     r8, 68(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(68);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_8015451C:
    // 8015451C: addi    r8, r8, 2048
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(2048);

label_80154520:
    // 80154520: b       0x80154528
    {
            goto label_80154528;
    }

label_80154524:
    ctx->pc = 0x80154524u;
    ctx->downcount -= 1;
    // 80154524: stw     r0, 68(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(68);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80154528:
    ctx->pc = 0x80154528u;
    ctx->downcount -= 7;
    // 80154528: lhz     r5, 48(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(48);
        ctx->gpr[5] = mem_read16(ctx, ea);
    }

label_8015452C:
    // 8015452C: addi    r6, r6, 2
    ctx->gpr[6] = ctx->gpr[6] + (u32)(s32)(2);

label_80154530:
    // 80154530: addi    r7, r7, 4
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(4);

label_80154534:
    // 80154534: sraw   r5, r5, r6
    {
        u32 sh = ctx->gpr[6] & 0x3Fu;
        u32 value = ctx->gpr[5];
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

label_80154538:
    // 80154538: rlwinm r5, r5, 0, 30, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0x00000003u;
    }

label_8015453C:
    // 8015453C: cmpwi   r5, 2
    {
        s32 val_a = (s32)(ctx->gpr[5]);
        s32 val_b = (s32)(2);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80154540:
    // 80154540: bc    12, 2, 0x80154564
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80154564;
        }
    }

label_80154544:
    ctx->downcount -= 1;
    // 80154544: bc    4, 0, 0x80154570
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80154570;
        }
    }

label_80154548:
    ctx->downcount -= 2;
    // 80154548: cmpwi   r5, 1
    {
        s32 val_a = (s32)(ctx->gpr[5]);
        s32 val_b = (s32)(1);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8015454C:
    // 8015454C: bc    4, 0, 0x80154554
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80154554;
        }
    }

label_80154550:
    ctx->downcount -= 1;
    // 80154550: b       0x80154570
    {
            goto label_80154570;
    }

label_80154554:
    ctx->pc = 0x80154554u;
    ctx->downcount -= 4;
    // 80154554: stw     r8, 68(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(68);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_80154558:
    // 80154558: li      r9, 1
    ctx->gpr[9] = (u32)(s32)(1);

label_8015455C:
    // 8015455C: addi    r8, r8, 1024
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(1024);

label_80154560:
    // 80154560: b       0x80154574
    {
            goto label_80154574;
    }

label_80154564:
    ctx->pc = 0x80154564u;
    ctx->downcount -= 3;
    // 80154564: stw     r8, 68(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(68);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_80154568:
    // 80154568: addi    r8, r8, 2048
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(2048);

label_8015456C:
    // 8015456C: b       0x80154574
    {
            goto label_80154574;
    }

label_80154570:
    ctx->pc = 0x80154570u;
    ctx->downcount -= 1;
    // 80154570: stw     r0, 68(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(68);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80154574:
    ctx->pc = 0x80154574u;
    ctx->downcount -= 8;
    // 80154574: lhz     r5, 48(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(48);
        ctx->gpr[5] = mem_read16(ctx, ea);
    }

label_80154578:
    // 80154578: addi    r6, r6, 2
    ctx->gpr[6] = ctx->gpr[6] + (u32)(s32)(2);

label_8015457C:
    // 8015457C: addi    r10, r10, 1
    ctx->gpr[10] = ctx->gpr[10] + (u32)(s32)(1);

label_80154580:
    // 80154580: sraw   r5, r5, r6
    {
        u32 sh = ctx->gpr[6] & 0x3Fu;
        u32 value = ctx->gpr[5];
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

label_80154584:
    // 80154584: rlwinm r5, r5, 0, 30, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0x00000003u;
    }

label_80154588:
    // 80154588: cmpwi   r5, 2
    {
        s32 val_a = (s32)(ctx->gpr[5]);
        s32 val_b = (s32)(2);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8015458C:
    // 8015458C: addi    r7, r7, 4
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(4);

label_80154590:
    // 80154590: bc    12, 2, 0x801545B4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801545B4;
        }
    }

label_80154594:
    ctx->downcount -= 1;
    // 80154594: bc    4, 0, 0x801545C0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801545C0;
        }
    }

label_80154598:
    ctx->downcount -= 2;
    // 80154598: cmpwi   r5, 1
    {
        s32 val_a = (s32)(ctx->gpr[5]);
        s32 val_b = (s32)(1);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8015459C:
    // 8015459C: bc    4, 0, 0x801545A4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801545A4;
        }
    }

label_801545A0:
    ctx->downcount -= 1;
    // 801545A0: b       0x801545C0
    {
            goto label_801545C0;
    }

label_801545A4:
    ctx->pc = 0x801545A4u;
    ctx->downcount -= 4;
    // 801545A4: stw     r8, 68(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(68);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_801545A8:
    // 801545A8: li      r9, 1
    ctx->gpr[9] = (u32)(s32)(1);

label_801545AC:
    // 801545AC: addi    r8, r8, 1024
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(1024);

label_801545B0:
    // 801545B0: b       0x801545C4
    {
            goto label_801545C4;
    }

label_801545B4:
    ctx->pc = 0x801545B4u;
    ctx->downcount -= 3;
    // 801545B4: stw     r8, 68(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(68);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_801545B8:
    // 801545B8: addi    r8, r8, 2048
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(2048);

label_801545BC:
    // 801545BC: b       0x801545C4
    {
            goto label_801545C4;
    }

label_801545C0:
    ctx->pc = 0x801545C0u;
    ctx->downcount -= 1;
    // 801545C0: stw     r0, 68(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(68);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801545C4:
    ctx->pc = 0x801545C4u;
    ctx->downcount -= 8;
    // 801545C4: lhz     r5, 48(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(48);
        ctx->gpr[5] = mem_read16(ctx, ea);
    }

label_801545C8:
    // 801545C8: addi    r6, r6, 2
    ctx->gpr[6] = ctx->gpr[6] + (u32)(s32)(2);

label_801545CC:
    // 801545CC: addi    r10, r10, 1
    ctx->gpr[10] = ctx->gpr[10] + (u32)(s32)(1);

label_801545D0:
    // 801545D0: sraw   r5, r5, r6
    {
        u32 sh = ctx->gpr[6] & 0x3Fu;
        u32 value = ctx->gpr[5];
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

label_801545D4:
    // 801545D4: rlwinm r5, r5, 0, 30, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0x00000003u;
    }

label_801545D8:
    // 801545D8: cmpwi   r5, 2
    {
        s32 val_a = (s32)(ctx->gpr[5]);
        s32 val_b = (s32)(2);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801545DC:
    // 801545DC: addi    r7, r7, 4
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(4);

label_801545E0:
    // 801545E0: bc    12, 2, 0x80154604
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80154604;
        }
    }

label_801545E4:
    ctx->downcount -= 1;
    // 801545E4: bc    4, 0, 0x80154610
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80154610;
        }
    }

label_801545E8:
    ctx->downcount -= 2;
    // 801545E8: cmpwi   r5, 1
    {
        s32 val_a = (s32)(ctx->gpr[5]);
        s32 val_b = (s32)(1);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801545EC:
    // 801545EC: bc    4, 0, 0x801545F4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801545F4;
        }
    }

label_801545F0:
    ctx->downcount -= 1;
    // 801545F0: b       0x80154610
    {
            goto label_80154610;
    }

label_801545F4:
    ctx->pc = 0x801545F4u;
    ctx->downcount -= 4;
    // 801545F4: stw     r8, 68(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(68);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_801545F8:
    // 801545F8: li      r9, 1
    ctx->gpr[9] = (u32)(s32)(1);

label_801545FC:
    // 801545FC: addi    r8, r8, 1024
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(1024);

label_80154600:
    // 80154600: b       0x80154614
    {
            goto label_80154614;
    }

label_80154604:
    ctx->pc = 0x80154604u;
    ctx->downcount -= 3;
    // 80154604: stw     r8, 68(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(68);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_80154608:
    // 80154608: addi    r8, r8, 2048
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(2048);

label_8015460C:
    // 8015460C: b       0x80154614
    {
            goto label_80154614;
    }

label_80154610:
    ctx->pc = 0x80154610u;
    ctx->downcount -= 1;
    // 80154610: stw     r0, 68(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(68);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80154614:
    ctx->downcount -= 4;
    // 80154614: addi    r6, r6, 2
    ctx->gpr[6] = ctx->gpr[6] + (u32)(s32)(2);

label_80154618:
    // 80154618: addi    r7, r7, 4
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(4);

label_8015461C:
    // 8015461C: addi    r10, r10, 1
    ctx->gpr[10] = ctx->gpr[10] + (u32)(s32)(1);

label_80154620:
    // 80154620: bc    16, 0, 0x801544E4
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801544E4u;
                return;
            }
            goto label_801544E4;
        }
    }

label_80154624:
    ctx->pc = 0x80154624u;
    ctx->downcount -= 2;
    // 80154624: cmpwi   r9, 0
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

label_80154628:
    ctx->pc = 0x80154628u;
    // 80154628: bc    12, 2, 0x80154638
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80154638;
        }
    }

label_8015462C:
    ctx->pc = 0x8015462Cu;
    ctx->downcount -= 3;
    // 8015462C: stw     r8, 100(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(100);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_80154630:
    ctx->pc = 0x80154630u;
    // 80154630: addi    r8, r8, 512
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(512);

label_80154634:
    ctx->pc = 0x80154634u;
    // 80154634: b       0x80154640
    {
            goto label_80154640;
    }

label_80154638:
    ctx->pc = 0x80154638u;
    ctx->downcount -= 2;
    // 80154638: li      r0, -1
    ctx->gpr[0] = (u32)(s32)(-1);

label_8015463C:
    ctx->pc = 0x8015463Cu;
    // 8015463C: stw     r0, 100(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(100);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80154640:
    ctx->pc = 0x80154640u;
    ctx->downcount -= 2;
    // 80154640: stw     r8, 104(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(104);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_80154644:
    ctx->pc = 0x80154644u;
    // 80154644: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_80154648:
    ctx->pc = 0x80154648u;
    ctx->downcount -= 9;
    // 80154648: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_8015464C:
    ctx->pc = 0x8015464Cu;
    // 8015464C: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80154650:
    ctx->pc = 0x80154650u;
    // 80154650: stwu     r1, -40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-40);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80154654:
    ctx->pc = 0x80154654u;
    // 80154654: stw     r31, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80154658:
    ctx->pc = 0x80154658u;
    // 80154658: addi    r31, r5, 0
    ctx->gpr[31] = ctx->gpr[5] + (u32)(s32)(0);

label_8015465C:
    ctx->pc = 0x8015465Cu;
    // 8015465C: stw     r30, 32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80154660:
    ctx->pc = 0x80154660u;
    // 80154660: stw     r29, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_80154664:
    ctx->pc = 0x80154664u;
    // 80154664: or.   r29, r4, r4
    {
        ctx->gpr[29] = ctx->gpr[4] | ctx->gpr[4];
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[29];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80154668:
    ctx->pc = 0x80154668u;
    // 80154668: bc    12, 0, 0x80154674
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80154674;
        }
    }

label_8015466C:
    ctx->pc = 0x8015466Cu;
    ctx->downcount -= 2;
    // 8015466C: cmpwi   r29, 127
    {
        s32 val_a = (s32)(ctx->gpr[29]);
        s32 val_b = (s32)(127);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80154670:
    ctx->pc = 0x80154670u;
    // 80154670: bc    12, 0, 0x8015467C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8015467C;
        }
    }

label_80154674:
    ctx->pc = 0x80154674u;
    ctx->downcount -= 2;
    // 80154674: li      r3, -128
    ctx->gpr[3] = (u32)(s32)(-128);

label_80154678:
    ctx->pc = 0x80154678u;
    // 80154678: b       0x80154758
    {
            goto label_80154758;
    }

label_8015467C:
    ctx->pc = 0x8015467Cu;
    ctx->downcount -= 2;
    // 8015467C: addi    r4, r1, 20
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(20);

label_80154680:
    ctx->pc = 0x80154680u;
    // 80154680: bl      0x8014F058
    {
            ctx->lr = 0x80154684u;
            ctx->pc = 0x8014F058u;
            return;
    }

label_80154684:
    ctx->pc = 0x80154684u;
    ctx->downcount -= 2;
    // 80154684: cmpwi   r3, 0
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

label_80154688:
    ctx->pc = 0x80154688u;
    // 80154688: bc    4, 0, 0x80154690
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80154690;
        }
    }

label_8015468C:
    ctx->pc = 0x8015468Cu;
    ctx->downcount -= 1;
    // 8015468C: b       0x80154758
    {
            goto label_80154758;
    }

label_80154690:
    ctx->pc = 0x80154690u;
    ctx->downcount -= 2;
    // 80154690: lwz     r3, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80154694:
    ctx->pc = 0x80154694u;
    // 80154694: bl      0x80150C90
    {
            ctx->lr = 0x80154698u;
            ctx->pc = 0x80150C90u;
            return;
    }

label_80154698:
    ctx->pc = 0x80154698u;
    ctx->downcount -= 5;
    // 80154698: rlwinm r0, r29, 6, 0, 25
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[29], 6u) & 0xFFFFFFC0u;
    }

label_8015469C:
    ctx->pc = 0x8015469Cu;
    // 8015469C: add   r29, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[29] = res;
    }

label_801546A0:
    ctx->pc = 0x801546A0u;
    // 801546A0: lwz     r3, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801546A4:
    ctx->pc = 0x801546A4u;
    // 801546A4: or   r4, r29, r29
    {
        ctx->gpr[4] = ctx->gpr[29] | ctx->gpr[29];
    }

label_801546A8:
    ctx->pc = 0x801546A8u;
    // 801546A8: bl      0x8015317C
    {
            ctx->lr = 0x801546ACu;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8015317Cu;
                return;
            }
            goto label_8015317C;
    }

label_801546AC:
    ctx->pc = 0x801546ACu;
    ctx->downcount -= 3;
    // 801546AC: addi    r30, r3, 0
    ctx->gpr[30] = ctx->gpr[3] + (u32)(s32)(0);

label_801546B0:
    ctx->pc = 0x801546B0u;
    // 801546B0: cmpwi   r30, -10
    {
        s32 val_a = (s32)(ctx->gpr[30]);
        s32 val_b = (s32)(-10);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801546B4:
    ctx->pc = 0x801546B4u;
    // 801546B4: bc    4, 2, 0x801546C4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801546C4;
        }
    }

label_801546B8:
    ctx->pc = 0x801546B8u;
    ctx->downcount -= 2;
    // 801546B8: or   r3, r29, r29
    {
        ctx->gpr[3] = ctx->gpr[29] | ctx->gpr[29];
    }

label_801546BC:
    ctx->pc = 0x801546BCu;
    // 801546BC: bl      0x80153214
    {
            ctx->lr = 0x801546C0u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80153214u;
                return;
            }
            goto label_80153214;
    }

label_801546C0:
    ctx->pc = 0x801546C0u;
    ctx->downcount -= 1;
    // 801546C0: or   r30, r3, r3
    {
        ctx->gpr[30] = ctx->gpr[3] | ctx->gpr[3];
    }

label_801546C4:
    ctx->pc = 0x801546C4u;
    ctx->downcount -= 2;
    // 801546C4: cmpwi   r30, 0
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

label_801546C8:
    ctx->pc = 0x801546C8u;
    // 801546C8: bc    12, 0, 0x8015474C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8015474C;
        }
    }

label_801546CC:
    ctx->pc = 0x801546CCu;
    ctx->downcount -= 4;
    // 801546CC: addi    r4, r29, 0
    ctx->gpr[4] = ctx->gpr[29] + (u32)(s32)(0);

label_801546D0:
    ctx->pc = 0x801546D0u;
    // 801546D0: addi    r3, r31, 40
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(40);

label_801546D4:
    ctx->pc = 0x801546D4u;
    // 801546D4: li      r5, 4
    ctx->gpr[5] = (u32)(s32)(4);

label_801546D8:
    ctx->pc = 0x801546D8u;
    // 801546D8: bl      0x8000551C
    {
            ctx->lr = 0x801546DCu;
            ctx->pc = 0x8000551Cu;
            return;
    }

label_801546DC:
    ctx->pc = 0x801546DCu;
    ctx->downcount -= 4;
    // 801546DC: addi    r3, r31, 44
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(44);

label_801546E0:
    ctx->pc = 0x801546E0u;
    // 801546E0: addi    r4, r29, 4
    ctx->gpr[4] = ctx->gpr[29] + (u32)(s32)(4);

label_801546E4:
    ctx->pc = 0x801546E4u;
    // 801546E4: li      r5, 2
    ctx->gpr[5] = (u32)(s32)(2);

label_801546E8:
    ctx->pc = 0x801546E8u;
    // 801546E8: bl      0x8000551C
    {
            ctx->lr = 0x801546ECu;
            ctx->pc = 0x8000551Cu;
            return;
    }

label_801546EC:
    ctx->pc = 0x801546ECu;
    ctx->downcount -= 13;
    // 801546EC: lwz     r5, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_801546F0:
    ctx->pc = 0x801546F0u;
    // 801546F0: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_801546F4:
    ctx->pc = 0x801546F4u;
    // 801546F4: lhz     r6, 56(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(56);
        ctx->gpr[6] = mem_read16(ctx, ea);
    }

label_801546F8:
    ctx->pc = 0x801546F8u;
    // 801546F8: addi    r4, r29, 8
    ctx->gpr[4] = ctx->gpr[29] + (u32)(s32)(8);

label_801546FC:
    ctx->pc = 0x801546FCu;
    // 801546FC: lwz     r0, 12(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80154700:
    ctx->pc = 0x80154700u;
    // 80154700: li      r5, 32
    ctx->gpr[5] = (u32)(s32)(32);

label_80154704:
    ctx->pc = 0x80154704u;
    // 80154704: mullw   r0, r6, r0
    {
        s64 product = (s64)(s32)ctx->gpr[6] * (s64)(s32)ctx->gpr[0];
        ctx->gpr[0] = (u32)product;
    }

label_80154708:
    ctx->pc = 0x80154708u;
    // 80154708: stw     r0, 32(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(32);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8015470C:
    ctx->pc = 0x8015470Cu;
    // 8015470C: bl      0x8000551C
    {
            ctx->lr = 0x80154710u;
            ctx->pc = 0x8000551Cu;
            return;
    }

label_80154710:
    ctx->pc = 0x80154710u;
    ctx->downcount -= 15;
    // 80154710: lwz     r0, 40(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(40);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80154714:
    ctx->pc = 0x80154714u;
    // 80154714: addi    r3, r29, 0
    ctx->gpr[3] = ctx->gpr[29] + (u32)(s32)(0);

label_80154718:
    ctx->pc = 0x80154718u;
    // 80154718: addi    r4, r31, 0
    ctx->gpr[4] = ctx->gpr[31] + (u32)(s32)(0);

label_8015471C:
    ctx->pc = 0x8015471Cu;
    // 8015471C: stw     r0, 36(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80154720:
    ctx->pc = 0x80154720u;
    // 80154720: lbz     r0, 7(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(7);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80154724:
    ctx->pc = 0x80154724u;
    // 80154724: stb     r0, 46(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(46);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80154728:
    ctx->pc = 0x80154728u;
    // 80154728: lwz     r0, 44(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(44);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8015472C:
    ctx->pc = 0x8015472Cu;
    // 8015472C: stw     r0, 48(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(48);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80154730:
    ctx->pc = 0x80154730u;
    // 80154730: lhz     r0, 48(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(48);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80154734:
    ctx->pc = 0x80154734u;
    // 80154734: sth     r0, 52(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(52);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80154738:
    ctx->pc = 0x80154738u;
    // 80154738: lhz     r0, 50(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(50);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_8015473C:
    ctx->pc = 0x8015473Cu;
    // 8015473C: sth     r0, 54(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(54);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80154740:
    ctx->pc = 0x80154740u;
    // 80154740: lwz     r0, 60(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(60);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80154744:
    ctx->pc = 0x80154744u;
    // 80154744: stw     r0, 56(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(56);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80154748:
    ctx->pc = 0x80154748u;
    // 80154748: bl      0x80154450
    {
            ctx->lr = 0x8015474Cu;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80154450u;
                return;
            }
            goto label_80154450;
    }

label_8015474C:
    ctx->pc = 0x8015474Cu;
    ctx->downcount -= 3;
    // 8015474C: lwz     r3, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80154750:
    ctx->pc = 0x80154750u;
    // 80154750: or   r4, r30, r30
    {
        ctx->gpr[4] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80154754:
    ctx->pc = 0x80154754u;
    // 80154754: bl      0x8014F110
    {
            ctx->lr = 0x80154758u;
            ctx->pc = 0x8014F110u;
            return;
    }

label_80154758:
    ctx->pc = 0x80154758u;
    ctx->downcount -= 8;
    // 80154758: lwz     r0, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8015475C:
    ctx->pc = 0x8015475Cu;
    // 8015475C: lwz     r31, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80154760:
    ctx->pc = 0x80154760u;
    // 80154760: lwz     r30, 32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_80154764:
    ctx->pc = 0x80154764u;
    // 80154764: lwz     r29, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_80154768:
    ctx->pc = 0x80154768u;
    // 80154768: addi    r1, r1, 40
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(40);

label_8015476C:
    ctx->pc = 0x8015476Cu;
    // 8015476C: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80154770:
    ctx->pc = 0x80154770u;
    // 80154770: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_80154774:
    ctx->pc = 0x80154774u;
    ctx->downcount -= 12;
    // 80154774: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80154778:
    ctx->pc = 0x80154778u;
    // 80154778: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8015477C:
    ctx->pc = 0x8015477Cu;
    // 8015477C: stwu     r1, -48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-48);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80154780:
    ctx->pc = 0x80154780u;
    // 80154780: stw     r31, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80154784:
    ctx->pc = 0x80154784u;
    // 80154784: or.   r31, r4, r4
    {
        ctx->gpr[31] = ctx->gpr[4] | ctx->gpr[4];
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[31];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80154788:
    ctx->pc = 0x80154788u;
    // 80154788: stw     r30, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_8015478C:
    ctx->pc = 0x8015478Cu;
    // 8015478C: addi    r30, r6, 0
    ctx->gpr[30] = ctx->gpr[6] + (u32)(s32)(0);

label_80154790:
    ctx->pc = 0x80154790u;
    // 80154790: stw     r29, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_80154794:
    ctx->pc = 0x80154794u;
    // 80154794: addi    r29, r5, 0
    ctx->gpr[29] = ctx->gpr[5] + (u32)(s32)(0);

label_80154798:
    ctx->pc = 0x80154798u;
    // 80154798: stw     r28, 32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_8015479C:
    ctx->pc = 0x8015479Cu;
    // 8015479C: addi    r28, r3, 0
    ctx->gpr[28] = ctx->gpr[3] + (u32)(s32)(0);

label_801547A0:
    ctx->pc = 0x801547A0u;
    // 801547A0: bc    12, 0, 0x801547E0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801547E0;
        }
    }

label_801547A4:
    ctx->pc = 0x801547A4u;
    ctx->downcount -= 2;
    // 801547A4: cmpwi   r31, 127
    {
        s32 val_a = (s32)(ctx->gpr[31]);
        s32 val_b = (s32)(127);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801547A8:
    ctx->pc = 0x801547A8u;
    // 801547A8: bc    4, 0, 0x801547E0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801547E0;
        }
    }

label_801547AC:
    ctx->pc = 0x801547ACu;
    ctx->downcount -= 4;
    // 801547AC: lwz     r3, 48(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(48);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801547B0:
    ctx->pc = 0x801547B0u;
    // 801547B0: addis   r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + ((u32)(s32)(1) << 16);

label_801547B4:
    ctx->pc = 0x801547B4u;
    // 801547B4: cmplwi  r0, 0xFFFF
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(0xFFFFu);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801547B8:
    ctx->pc = 0x801547B8u;
    // 801547B8: bc    12, 2, 0x801547C4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801547C4;
        }
    }

label_801547BC:
    ctx->pc = 0x801547BCu;
    ctx->downcount -= 2;
    // 801547BC: cmplwi  r3, 0x0200
    {
        u32 val_a = (u32)(ctx->gpr[3]);
        u32 val_b = (u32)(0x0200u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801547C0:
    ctx->pc = 0x801547C0u;
    // 801547C0: bc    4, 0, 0x801547E0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801547E0;
        }
    }

label_801547C4:
    ctx->pc = 0x801547C4u;
    ctx->downcount -= 4;
    // 801547C4: lwz     r3, 56(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(56);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801547C8:
    ctx->pc = 0x801547C8u;
    // 801547C8: addis   r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + ((u32)(s32)(1) << 16);

label_801547CC:
    ctx->pc = 0x801547CCu;
    // 801547CC: cmplwi  r0, 0xFFFF
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(0xFFFFu);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801547D0:
    ctx->pc = 0x801547D0u;
    // 801547D0: bc    12, 2, 0x801547E8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801547E8;
        }
    }

label_801547D4:
    ctx->pc = 0x801547D4u;
    ctx->downcount -= 3;
    // 801547D4: rlwinm r0, r3, 0, 19, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00001FFFu;
    }

label_801547D8:
    ctx->pc = 0x801547D8u;
    // 801547D8: cmplwi  r0, 0x1FC0
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(0x1FC0u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801547DC:
    ctx->pc = 0x801547DCu;
    // 801547DC: bc    4, 1, 0x801547E8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801547E8;
        }
    }

label_801547E0:
    ctx->pc = 0x801547E0u;
    ctx->downcount -= 2;
    // 801547E0: li      r3, -128
    ctx->gpr[3] = (u32)(s32)(-128);

label_801547E4:
    ctx->pc = 0x801547E4u;
    // 801547E4: b       0x801548C8
    {
            goto label_801548C8;
    }

label_801547E8:
    ctx->pc = 0x801547E8u;
    ctx->downcount -= 3;
    // 801547E8: addi    r3, r28, 0
    ctx->gpr[3] = ctx->gpr[28] + (u32)(s32)(0);

label_801547EC:
    ctx->pc = 0x801547ECu;
    // 801547EC: addi    r4, r1, 24
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(24);

label_801547F0:
    ctx->pc = 0x801547F0u;
    // 801547F0: bl      0x8014F058
    {
            ctx->lr = 0x801547F4u;
            ctx->pc = 0x8014F058u;
            return;
    }

label_801547F4:
    ctx->pc = 0x801547F4u;
    ctx->downcount -= 2;
    // 801547F4: cmpwi   r3, 0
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

label_801547F8:
    ctx->pc = 0x801547F8u;
    // 801547F8: bc    4, 0, 0x80154800
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80154800;
        }
    }

label_801547FC:
    ctx->pc = 0x801547FCu;
    ctx->downcount -= 1;
    // 801547FC: b       0x801548C8
    {
            goto label_801548C8;
    }

label_80154800:
    ctx->pc = 0x80154800u;
    ctx->downcount -= 2;
    // 80154800: lwz     r3, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80154804:
    ctx->pc = 0x80154804u;
    // 80154804: bl      0x80150C90
    {
            ctx->lr = 0x80154808u;
            ctx->pc = 0x80150C90u;
            return;
    }

label_80154808:
    ctx->pc = 0x80154808u;
    ctx->downcount -= 5;
    // 80154808: rlwinm r0, r31, 6, 0, 25
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[31], 6u) & 0xFFFFFFC0u;
    }

label_8015480C:
    ctx->pc = 0x8015480Cu;
    // 8015480C: add   r31, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[31] = res;
    }

label_80154810:
    ctx->pc = 0x80154810u;
    // 80154810: lwz     r3, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80154814:
    ctx->pc = 0x80154814u;
    // 80154814: or   r4, r31, r31
    {
        ctx->gpr[4] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80154818:
    ctx->pc = 0x80154818u;
    // 80154818: bl      0x8015317C
    {
            ctx->lr = 0x8015481Cu;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8015317Cu;
                return;
            }
            goto label_8015317C;
    }

label_8015481C:
    ctx->pc = 0x8015481Cu;
    ctx->downcount -= 2;
    // 8015481C: or.   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[4];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80154820:
    ctx->pc = 0x80154820u;
    // 80154820: bc    4, 0, 0x80154830
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80154830;
        }
    }

label_80154824:
    ctx->pc = 0x80154824u;
    ctx->downcount -= 2;
    // 80154824: lwz     r3, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80154828:
    ctx->pc = 0x80154828u;
    // 80154828: bl      0x8014F110
    {
            ctx->lr = 0x8015482Cu;
            ctx->pc = 0x8014F110u;
            return;
    }

label_8015482C:
    ctx->pc = 0x8015482Cu;
    ctx->downcount -= 1;
    // 8015482C: b       0x801548C8
    {
            goto label_801548C8;
    }

label_80154830:
    ctx->pc = 0x80154830u;
    ctx->downcount -= 13;
    // 80154830: lbz     r0, 46(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(46);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80154834:
    ctx->pc = 0x80154834u;
    // 80154834: addi    r3, r31, 0
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(0);

label_80154838:
    ctx->pc = 0x80154838u;
    // 80154838: addi    r4, r29, 0
    ctx->gpr[4] = ctx->gpr[29] + (u32)(s32)(0);

label_8015483C:
    ctx->pc = 0x8015483Cu;
    // 8015483C: stb     r0, 7(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(7);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80154840:
    ctx->pc = 0x80154840u;
    // 80154840: lwz     r0, 48(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(48);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80154844:
    ctx->pc = 0x80154844u;
    // 80154844: stw     r0, 44(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80154848:
    ctx->pc = 0x80154848u;
    // 80154848: lhz     r0, 52(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(52);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_8015484C:
    ctx->pc = 0x8015484Cu;
    // 8015484C: sth     r0, 48(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(48);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80154850:
    ctx->pc = 0x80154850u;
    // 80154850: lhz     r0, 54(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(54);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80154854:
    ctx->pc = 0x80154854u;
    // 80154854: sth     r0, 50(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(50);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80154858:
    ctx->pc = 0x80154858u;
    // 80154858: lwz     r0, 56(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(56);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8015485C:
    ctx->pc = 0x8015485Cu;
    // 8015485C: stw     r0, 60(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(60);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80154860:
    ctx->pc = 0x80154860u;
    // 80154860: bl      0x80154450
    {
            ctx->lr = 0x80154864u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80154450u;
                return;
            }
            goto label_80154450;
    }

label_80154864:
    ctx->pc = 0x80154864u;
    ctx->downcount -= 4;
    // 80154864: lwz     r3, 44(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(44);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80154868:
    ctx->pc = 0x80154868u;
    // 80154868: addis   r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + ((u32)(s32)(1) << 16);

label_8015486C:
    ctx->pc = 0x8015486Cu;
    // 8015486C: cmplwi  r0, 0xFFFF
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(0xFFFFu);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80154870:
    ctx->pc = 0x80154870u;
    // 80154870: bc    4, 2, 0x80154884
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80154884;
        }
    }

label_80154874:
    ctx->pc = 0x80154874u;
    ctx->downcount -= 4;
    // 80154874: lhz     r0, 50(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(50);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80154878:
    ctx->pc = 0x80154878u;
    // 80154878: rlwinm r0, r0, 0, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFFFCu;
    }

label_8015487C:
    ctx->pc = 0x8015487Cu;
    // 8015487C: ori     r0, r0, 0x0001
    ctx->gpr[0] = ctx->gpr[0] | 0x0001u;

label_80154880:
    ctx->pc = 0x80154880u;
    // 80154880: sth     r0, 50(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(50);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80154884:
    ctx->pc = 0x80154884u;
    ctx->downcount -= 4;
    // 80154884: lis     r3, -32768
    ctx->gpr[3] = ((u32)(s32)(-32768) << 16);

label_80154888:
    ctx->pc = 0x80154888u;
    // 80154888: lwz     r0, 248(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(248);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8015488C:
    ctx->pc = 0x8015488Cu;
    // 8015488C: rlwinm r29, r0, 30, 2, 31
    {
        ctx->gpr[29] = dolrecomp_rotl32(ctx->gpr[0], 30u) & 0x3FFFFFFFu;
    }

label_80154890:
    ctx->pc = 0x80154890u;
    // 80154890: bl      0x80143148
    {
            ctx->lr = 0x80154894u;
            ctx->pc = 0x80143148u;
            return;
    }

label_80154894:
    ctx->pc = 0x80154894u;
    ctx->downcount -= 3;
    // 80154894: addi    r6, r29, 0
    ctx->gpr[6] = ctx->gpr[29] + (u32)(s32)(0);

label_80154898:
    ctx->pc = 0x80154898u;
    // 80154898: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_8015489C:
    ctx->pc = 0x8015489Cu;
    // 8015489C: bl      0x80162CEC
    {
            ctx->lr = 0x801548A0u;
            ctx->pc = 0x80162CECu;
            return;
    }

label_801548A0:
    ctx->pc = 0x801548A0u;
    ctx->downcount -= 4;
    // 801548A0: stw     r4, 40(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_801548A4:
    ctx->pc = 0x801548A4u;
    // 801548A4: addi    r3, r28, 0
    ctx->gpr[3] = ctx->gpr[28] + (u32)(s32)(0);

label_801548A8:
    ctx->pc = 0x801548A8u;
    // 801548A8: addi    r4, r30, 0
    ctx->gpr[4] = ctx->gpr[30] + (u32)(s32)(0);

label_801548AC:
    ctx->pc = 0x801548ACu;
    // 801548AC: bl      0x80150E30
    {
            ctx->lr = 0x801548B0u;
            ctx->pc = 0x80150E30u;
            return;
    }

label_801548B0:
    ctx->pc = 0x801548B0u;
    ctx->downcount -= 2;
    // 801548B0: or.   r28, r3, r3
    {
        ctx->gpr[28] = ctx->gpr[3] | ctx->gpr[3];
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[28];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_801548B4:
    ctx->pc = 0x801548B4u;
    // 801548B4: bc    4, 0, 0x801548C4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801548C4;
        }
    }

label_801548B8:
    ctx->pc = 0x801548B8u;
    ctx->downcount -= 3;
    // 801548B8: lwz     r3, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801548BC:
    ctx->pc = 0x801548BCu;
    // 801548BC: or   r4, r28, r28
    {
        ctx->gpr[4] = ctx->gpr[28] | ctx->gpr[28];
    }

label_801548C0:
    ctx->pc = 0x801548C0u;
    // 801548C0: bl      0x8014F110
    {
            ctx->lr = 0x801548C4u;
            ctx->pc = 0x8014F110u;
            return;
    }

label_801548C4:
    ctx->pc = 0x801548C4u;
    ctx->downcount -= 1;
    // 801548C4: or   r3, r28, r28
    {
        ctx->gpr[3] = ctx->gpr[28] | ctx->gpr[28];
    }

label_801548C8:
    ctx->pc = 0x801548C8u;
    ctx->downcount -= 9;
    // 801548C8: lwz     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801548CC:
    ctx->pc = 0x801548CCu;
    // 801548CC: lwz     r31, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_801548D0:
    ctx->pc = 0x801548D0u;
    // 801548D0: lwz     r30, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_801548D4:
    ctx->pc = 0x801548D4u;
    // 801548D4: lwz     r29, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_801548D8:
    ctx->pc = 0x801548D8u;
    // 801548D8: lwz     r28, 32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        ctx->gpr[28] = mem_read32(ctx, ea);
    }

label_801548DC:
    ctx->pc = 0x801548DCu;
    // 801548DC: addi    r1, r1, 48
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(48);

label_801548E0:
    ctx->pc = 0x801548E0u;
    // 801548E0: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801548E4:
    ctx->pc = 0x801548E4u;
    // 801548E4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_801548E8:
    ctx->pc = 0x801548E8u;
    ctx->downcount -= 8;
    // 801548E8: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801548EC:
    ctx->pc = 0x801548ECu;
    // 801548EC: lis     r6, -32747
    ctx->gpr[6] = ((u32)(s32)(-32747) << 16);

label_801548F0:
    ctx->pc = 0x801548F0u;
    // 801548F0: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801548F4:
    ctx->pc = 0x801548F4u;
    // 801548F4: addi    r6, r6, -7916
    ctx->gpr[6] = ctx->gpr[6] + (u32)(s32)(-7916);

label_801548F8:
    ctx->pc = 0x801548F8u;
    // 801548F8: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801548FC:
    ctx->pc = 0x801548FCu;
    // 801548FC: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80154900:
    ctx->pc = 0x80154900u;
    // 80154900: addi    r31, r3, 0
    ctx->gpr[31] = ctx->gpr[3] + (u32)(s32)(0);

label_80154904:
    ctx->pc = 0x80154904u;
    // 80154904: bl      0x80154774
    {
            ctx->lr = 0x80154908u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80154774u;
                return;
            }
            goto label_80154774;
    }

label_80154908:
    ctx->pc = 0x80154908u;
    ctx->downcount -= 2;
    // 80154908: cmpwi   r3, 0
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

label_8015490C:
    ctx->pc = 0x8015490Cu;
    // 8015490C: bc    4, 0, 0x80154914
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80154914;
        }
    }

label_80154910:
    ctx->pc = 0x80154910u;
    ctx->downcount -= 1;
    // 80154910: b       0x8015491C
    {
            goto label_8015491C;
    }

label_80154914:
    ctx->pc = 0x80154914u;
    ctx->downcount -= 2;
    // 80154914: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80154918:
    ctx->pc = 0x80154918u;
    // 80154918: bl      0x8014F2C4
    {
            ctx->lr = 0x8015491Cu;
            ctx->pc = 0x8014F2C4u;
            return;
    }

label_8015491C:
    ctx->pc = 0x8015491Cu;
    ctx->downcount -= 6;
    // 8015491C: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80154920:
    ctx->pc = 0x80154920u;
    // 80154920: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80154924:
    ctx->pc = 0x80154924u;
    // 80154924: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_80154928:
    ctx->pc = 0x80154928u;
    // 80154928: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_8015492C:
    ctx->pc = 0x8015492Cu;
    // 8015492C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_80154930:
    ctx->pc = 0x80154930u;
    ctx->downcount -= 7;
    // 80154930: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80154934:
    ctx->pc = 0x80154934u;
    // 80154934: cmpwi   r3, 0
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

label_80154938:
    ctx->pc = 0x80154938u;
    // 80154938: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8015493C:
    ctx->pc = 0x8015493Cu;
    // 8015493C: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80154940:
    ctx->pc = 0x80154940u;
    // 80154940: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80154944:
    ctx->pc = 0x80154944u;
    // 80154944: addi    r31, r4, 0
    ctx->gpr[31] = ctx->gpr[4] + (u32)(s32)(0);

label_80154948:
    ctx->pc = 0x80154948u;
    // 80154948: bc    12, 0, 0x80154954
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80154954;
        }
    }

label_8015494C:
    ctx->pc = 0x8015494Cu;
    ctx->downcount -= 2;
    // 8015494C: cmpwi   r3, 2
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(2);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80154950:
    ctx->pc = 0x80154950u;
    // 80154950: bc    12, 0, 0x8015495C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8015495C;
        }
    }

label_80154954:
    ctx->pc = 0x80154954u;
    ctx->downcount -= 2;
    // 80154954: li      r3, -128
    ctx->gpr[3] = (u32)(s32)(-128);

label_80154958:
    ctx->pc = 0x80154958u;
    // 80154958: b       0x801549E0
    {
            goto label_801549E0;
    }

label_8015495C:
    ctx->pc = 0x8015495Cu;
    ctx->downcount -= 2;
    // 8015495C: addi    r4, r1, 16
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(16);

label_80154960:
    ctx->pc = 0x80154960u;
    // 80154960: bl      0x8014F058
    {
            ctx->lr = 0x80154964u;
            ctx->pc = 0x8014F058u;
            return;
    }

label_80154964:
    ctx->pc = 0x80154964u;
    ctx->downcount -= 2;
    // 80154964: cmpwi   r3, 0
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

label_80154968:
    ctx->pc = 0x80154968u;
    // 80154968: bc    4, 0, 0x80154970
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80154970;
        }
    }

label_8015496C:
    ctx->pc = 0x8015496Cu;
    ctx->downcount -= 1;
    // 8015496C: b       0x801549E0
    {
            goto label_801549E0;
    }

label_80154970:
    ctx->pc = 0x80154970u;
    ctx->downcount -= 28;
    // 80154970: lwz     r3, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80154974:
    ctx->pc = 0x80154974u;
    // 80154974: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_80154978:
    ctx->pc = 0x80154978u;
    // 80154978: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_8015497C:
    ctx->pc = 0x8015497Cu;
    // 8015497C: lwz     r5, 128(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(128);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80154980:
    ctx->pc = 0x80154980u;
    // 80154980: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80154984:
    ctx->pc = 0x80154984u;
    // 80154984: lwz     r3, 4(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(4);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80154988:
    ctx->pc = 0x80154988u;
    // 80154988: lwz     r0, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8015498C:
    ctx->pc = 0x8015498Cu;
    // 8015498C: xor   r7, r7, r3
    {
        ctx->gpr[7] = ctx->gpr[7] ^ ctx->gpr[3];
    }

label_80154990:
    ctx->pc = 0x80154990u;
    // 80154990: addi    r3, r5, 8
    ctx->gpr[3] = ctx->gpr[5] + (u32)(s32)(8);

label_80154994:
    ctx->pc = 0x80154994u;
    // 80154994: xor   r6, r6, r0
    {
        ctx->gpr[6] = ctx->gpr[6] ^ ctx->gpr[0];
    }

label_80154998:
    ctx->pc = 0x80154998u;
    // 80154998: lwz     r0, 8(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8015499C:
    ctx->pc = 0x8015499Cu;
    // 8015499C: lwz     r3, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801549A0:
    ctx->pc = 0x801549A0u;
    // 801549A0: xor   r6, r6, r0
    {
        ctx->gpr[6] = ctx->gpr[6] ^ ctx->gpr[0];
    }

label_801549A4:
    ctx->pc = 0x801549A4u;
    // 801549A4: xor   r7, r7, r3
    {
        ctx->gpr[7] = ctx->gpr[7] ^ ctx->gpr[3];
    }

label_801549A8:
    ctx->pc = 0x801549A8u;
    // 801549A8: addi    r3, r5, 16
    ctx->gpr[3] = ctx->gpr[5] + (u32)(s32)(16);

label_801549AC:
    ctx->pc = 0x801549ACu;
    // 801549AC: lwz     r0, 16(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(16);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801549B0:
    ctx->pc = 0x801549B0u;
    // 801549B0: lwz     r3, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801549B4:
    ctx->pc = 0x801549B4u;
    // 801549B4: xor   r6, r6, r0
    {
        ctx->gpr[6] = ctx->gpr[6] ^ ctx->gpr[0];
    }

label_801549B8:
    ctx->pc = 0x801549B8u;
    // 801549B8: xor   r7, r7, r3
    {
        ctx->gpr[7] = ctx->gpr[7] ^ ctx->gpr[3];
    }

label_801549BC:
    ctx->pc = 0x801549BCu;
    // 801549BC: addi    r3, r5, 24
    ctx->gpr[3] = ctx->gpr[5] + (u32)(s32)(24);

label_801549C0:
    ctx->pc = 0x801549C0u;
    // 801549C0: lwz     r0, 24(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(24);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801549C4:
    ctx->pc = 0x801549C4u;
    // 801549C4: lwz     r3, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801549C8:
    ctx->pc = 0x801549C8u;
    // 801549C8: xor   r6, r6, r0
    {
        ctx->gpr[6] = ctx->gpr[6] ^ ctx->gpr[0];
    }

label_801549CC:
    ctx->pc = 0x801549CCu;
    // 801549CC: xor   r7, r7, r3
    {
        ctx->gpr[7] = ctx->gpr[7] ^ ctx->gpr[3];
    }

label_801549D0:
    ctx->pc = 0x801549D0u;
    // 801549D0: stw     r7, 4(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_801549D4:
    ctx->pc = 0x801549D4u;
    // 801549D4: stw     r6, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_801549D8:
    ctx->pc = 0x801549D8u;
    // 801549D8: lwz     r3, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801549DC:
    ctx->pc = 0x801549DCu;
    // 801549DC: bl      0x8014F110
    {
            ctx->lr = 0x801549E0u;
            ctx->pc = 0x8014F110u;
            return;
    }

label_801549E0:
    ctx->pc = 0x801549E0u;
    ctx->downcount -= 6;
    // 801549E0: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801549E4:
    ctx->pc = 0x801549E4u;
    // 801549E4: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_801549E8:
    ctx->pc = 0x801549E8u;
    // 801549E8: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_801549EC:
    ctx->pc = 0x801549ECu;
    // 801549EC: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801549F0:
    ctx->pc = 0x801549F0u;
    // 801549F0: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_801549F4:
    ctx->pc = 0x801549F4u;
    ctx->downcount -= 4;
    // 801549F4: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801549F8:
    ctx->pc = 0x801549F8u;
    // 801549F8: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801549FC:
    ctx->pc = 0x801549FCu;
    // 801549FC: stwu     r1, -8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-8);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80154A00:
    ctx->pc = 0x80154A00u;
    // 80154A00: bl      0x80158C0C
    {
            ctx->lr = 0x80154A04u;
            ctx->pc = 0x80158C0Cu;
            return;
    }

label_80154A04:
    ctx->pc = 0x80154A04u;
    ctx->downcount -= 2;
    // 80154A04: cmpwi   r3, 8
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(8);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80154A08:
    ctx->pc = 0x80154A08u;
    // 80154A08: bc    12, 2, 0x80154A40
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80154A40;
        }
    }

label_80154A0C:
    ctx->pc = 0x80154A0Cu;
    ctx->downcount -= 2;
    // 80154A0C: cmpwi   r3, 9
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(9);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80154A10:
    ctx->pc = 0x80154A10u;
    // 80154A10: bc    12, 2, 0x80154A40
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80154A40;
        }
    }

label_80154A14:
    ctx->pc = 0x80154A14u;
    ctx->downcount -= 2;
    // 80154A14: cmpwi   r3, 10
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(10);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80154A18:
    ctx->pc = 0x80154A18u;
    // 80154A18: bc    12, 2, 0x80154A40
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80154A40;
        }
    }

label_80154A1C:
    ctx->pc = 0x80154A1Cu;
    ctx->downcount -= 9;
    // 80154A1C: lwz     r5, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80154A20:
    ctx->pc = 0x80154A20u;
    // 80154A20: lwz     r3, 712(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(712);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80154A24:
    ctx->pc = 0x80154A24u;
    // 80154A24: rlwinm r0, r3, 0, 29, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00000007u;
    }

label_80154A28:
    ctx->pc = 0x80154A28u;
    // 80154A28: addi    r4, r3, 1
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(1);

label_80154A2C:
    ctx->pc = 0x80154A2Cu;
    // 80154A2C: rlwinm r3, r0, 4, 0, 27
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[0], 4u) & 0xFFFFFFF0u;
    }

label_80154A30:
    ctx->pc = 0x80154A30u;
    // 80154A30: stw     r4, 712(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(712);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80154A34:
    ctx->pc = 0x80154A34u;
    // 80154A34: addi    r3, r3, 520
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(520);

label_80154A38:
    ctx->pc = 0x80154A38u;
    // 80154A38: add   r3, r5, r3
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_80154A3C:
    ctx->pc = 0x80154A3Cu;
    // 80154A3C: b       0x80154A60
    {
            goto label_80154A60;
    }

label_80154A40:
    ctx->pc = 0x80154A40u;
    ctx->downcount -= 8;
    // 80154A40: lwz     r5, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80154A44:
    ctx->pc = 0x80154A44u;
    // 80154A44: lwz     r3, 716(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(716);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80154A48:
    ctx->pc = 0x80154A48u;
    // 80154A48: rlwinm r0, r3, 0, 30, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00000003u;
    }

label_80154A4C:
    ctx->pc = 0x80154A4Cu;
    // 80154A4C: addi    r4, r3, 1
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(1);

label_80154A50:
    ctx->pc = 0x80154A50u;
    // 80154A50: rlwinm r3, r0, 4, 0, 27
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[0], 4u) & 0xFFFFFFF0u;
    }

label_80154A54:
    ctx->pc = 0x80154A54u;
    // 80154A54: stw     r4, 716(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(716);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80154A58:
    ctx->pc = 0x80154A58u;
    // 80154A58: addi    r3, r3, 648
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(648);

label_80154A5C:
    ctx->pc = 0x80154A5Cu;
    // 80154A5C: add   r3, r5, r3
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_80154A60:
    ctx->pc = 0x80154A60u;
    ctx->downcount -= 5;
    // 80154A60: lwz     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80154A64:
    ctx->pc = 0x80154A64u;
    // 80154A64: addi    r1, r1, 8
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(8);

label_80154A68:
    ctx->pc = 0x80154A68u;
    // 80154A68: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80154A6C:
    ctx->pc = 0x80154A6Cu;
    // 80154A6C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_80154A70:
    ctx->pc = 0x80154A70u;
    ctx->downcount -= 2;
    // 80154A70: cmplwi  r3, 0x0014
    {
        u32 val_a = (u32)(ctx->gpr[3]);
        u32 val_b = (u32)(0x0014u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80154A74:
    ctx->pc = 0x80154A74u;
    // 80154A74: bc    12, 0, 0x80154A80
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80154A80;
        }
    }

label_80154A78:
    ctx->pc = 0x80154A78u;
    ctx->downcount -= 2;
    // 80154A78: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80154A7C:
    ctx->pc = 0x80154A7Cu;
    // 80154A7C: b       0x80154A90
    {
            goto label_80154A90;
    }

label_80154A80:
    ctx->pc = 0x80154A80u;
    ctx->downcount -= 4;
    // 80154A80: rlwinm r3, r3, 4, 0, 27
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 4u) & 0xFFFFFFF0u;
    }

label_80154A84:
    ctx->pc = 0x80154A84u;
    // 80154A84: lwz     r0, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80154A88:
    ctx->pc = 0x80154A88u;
    // 80154A88: addi    r3, r3, 720
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(720);

label_80154A8C:
    ctx->pc = 0x80154A8Cu;
    // 80154A8C: add   r3, r0, r3
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_80154A90:
    ctx->pc = 0x80154A90u;
    ctx->downcount -= 1;
    // 80154A90: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_80154A94:
    ctx->pc = 0x80154A94u;
    ctx->downcount -= 31;
    // 80154A94: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80154A98:
    ctx->pc = 0x80154A98u;
    // 80154A98: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80154A9C:
    ctx->pc = 0x80154A9Cu;
    // 80154A9C: stwu     r1, -72(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-72);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80154AA0:
    ctx->pc = 0x80154AA0u;
    // 80154AA0: stmw     r26, 48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        for (u32 r = 26; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_80154AA4:
    ctx->pc = 0x80154AA4u;
    // 80154AA4: or   r27, r3, r3
    {
        ctx->gpr[27] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80154AA8:
    ctx->pc = 0x80154AA8u;
    // 80154AA8: or   r26, r4, r4
    {
        ctx->gpr[26] = ctx->gpr[4] | ctx->gpr[4];
    }

label_80154AAC:
    ctx->pc = 0x80154AACu;
    // 80154AAC: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80154AB0:
    ctx->pc = 0x80154AB0u;
    // 80154AB0: li      r31, 0
    ctx->gpr[31] = (u32)(s32)(0);

label_80154AB4:
    ctx->pc = 0x80154AB4u;
    // 80154AB4: lis     r4, -32691
    ctx->gpr[4] = ((u32)(s32)(-32691) << 16);

label_80154AB8:
    ctx->pc = 0x80154AB8u;
    // 80154AB8: stb     r31, 1264(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1264);
        mem_write8(ctx, ea, (u8)ctx->gpr[31]);
    }

label_80154ABC:
    ctx->pc = 0x80154ABCu;
    // 80154ABC: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_80154AC0:
    ctx->pc = 0x80154AC0u;
    // 80154AC0: addi    r30, r4, -6624
    ctx->gpr[30] = ctx->gpr[4] + (u32)(s32)(-6624);

label_80154AC4:
    ctx->pc = 0x80154AC4u;
    // 80154AC4: lwz     r5, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80154AC8:
    ctx->pc = 0x80154AC8u;
    // 80154AC8: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80154ACC:
    ctx->pc = 0x80154ACCu;
    // 80154ACC: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80154AD0:
    ctx->pc = 0x80154AD0u;
    // 80154AD0: stb     r0, 1265(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(1265);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80154AD4:
    ctx->pc = 0x80154AD4u;
    // 80154AD4: lwz     r5, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80154AD8:
    ctx->pc = 0x80154AD8u;
    // 80154AD8: stw     r31, 1244(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(1244);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80154ADC:
    ctx->pc = 0x80154ADCu;
    // 80154ADC: lwz     r5, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80154AE0:
    ctx->pc = 0x80154AE0u;
    // 80154AE0: stw     r31, 1248(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(1248);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80154AE4:
    ctx->pc = 0x80154AE4u;
    // 80154AE4: bl      0x80156F2C
    {
            ctx->lr = 0x80154AE8u;
            ctx->pc = 0x80156F2Cu;
            return;
    }

label_80154AE8:
    ctx->pc = 0x80154AE8u;
    ctx->downcount -= 9;
    // 80154AE8: lis     r4, -13312
    ctx->gpr[4] = ((u32)(s32)(-13312) << 16);

label_80154AEC:
    ctx->pc = 0x80154AECu;
    // 80154AEC: addi    r5, r4, 12288
    ctx->gpr[5] = ctx->gpr[4] + (u32)(s32)(12288);

label_80154AF0:
    ctx->pc = 0x80154AF0u;
    // 80154AF0: stw     r4, -20652(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20652);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80154AF4:
    ctx->pc = 0x80154AF4u;
    // 80154AF4: addi    r3, r4, 4096
    ctx->gpr[3] = ctx->gpr[4] + (u32)(s32)(4096);

label_80154AF8:
    ctx->pc = 0x80154AF8u;
    // 80154AF8: addi    r0, r4, 16384
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(16384);

label_80154AFC:
    ctx->pc = 0x80154AFCu;
    // 80154AFC: stw     r5, -20656(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20656);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80154B00:
    ctx->pc = 0x80154B00u;
    // 80154B00: stw     r3, -20648(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20648);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80154B04:
    ctx->pc = 0x80154B04u;
    // 80154B04: stw     r0, -20644(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20644);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80154B08:
    ctx->pc = 0x80154B08u;
    // 80154B08: bl      0x80155F90
    {
            ctx->lr = 0x80154B0Cu;
            goto label_80155F90;
    }

label_80154B0C:
    ctx->pc = 0x80154B0Cu;
    ctx->downcount -= 4;
    // 80154B0C: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80154B10:
    ctx->pc = 0x80154B10u;
    // 80154B10: or   r5, r26, r26
    {
        ctx->gpr[5] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80154B14:
    ctx->pc = 0x80154B14u;
    // 80154B14: addi    r3, r30, 1272
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(1272);

label_80154B18:
    ctx->pc = 0x80154B18u;
    // 80154B18: bl      0x80155C20
    {
            ctx->lr = 0x80154B1Cu;
            goto label_80155C20;
    }

label_80154B1C:
    ctx->pc = 0x80154B1Cu;
    ctx->downcount -= 2;
    // 80154B1C: addi    r3, r30, 1272
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(1272);

label_80154B20:
    ctx->pc = 0x80154B20u;
    // 80154B20: bl      0x80155D08
    {
            ctx->lr = 0x80154B24u;
            goto label_80155D08;
    }

label_80154B24:
    ctx->pc = 0x80154B24u;
    ctx->downcount -= 2;
    // 80154B24: addi    r3, r30, 1272
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(1272);

label_80154B28:
    ctx->pc = 0x80154B28u;
    // 80154B28: bl      0x80155E18
    {
            ctx->lr = 0x80154B2Cu;
            goto label_80155E18;
    }

label_80154B2C:
    ctx->pc = 0x80154B2Cu;
    ctx->downcount -= 1;
    // 80154B2C: bl      0x80157380
    {
            ctx->lr = 0x80154B30u;
            ctx->pc = 0x80157380u;
            return;
    }

label_80154B30:
    ctx->pc = 0x80154B30u;
    ctx->downcount -= 1;
    // 80154B30: bl      0x8013D55C
    {
            ctx->lr = 0x80154B34u;
            ctx->pc = 0x8013D55Cu;
            return;
    }

label_80154B34:
    ctx->pc = 0x80154B34u;
    ctx->downcount -= 4;
    // 80154B34: lis     r4, 3073
    ctx->gpr[4] = ((u32)(s32)(3073) << 16);

label_80154B38:
    ctx->pc = 0x80154B38u;
    // 80154B38: or   r26, r3, r3
    {
        ctx->gpr[26] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80154B3C:
    ctx->pc = 0x80154B3Cu;
    // 80154B3C: addi    r3, r4, -32768
    ctx->gpr[3] = ctx->gpr[4] + (u32)(s32)(-32768);

label_80154B40:
    ctx->pc = 0x80154B40u;
    // 80154B40: bl      0x8013D56C
    {
            ctx->lr = 0x80154B44u;
            ctx->pc = 0x8013D56Cu;
            return;
    }

label_80154B44:
    ctx->pc = 0x80154B44u;
    ctx->downcount -= 2;
    // 80154B44: oris    r3, r26, 0x4000
    ctx->gpr[3] = ctx->gpr[26] | (0x4000u << 16);

label_80154B48:
    ctx->pc = 0x80154B48u;
    // 80154B48: bl      0x8013D564
    {
            ctx->lr = 0x80154B4Cu;
            ctx->pc = 0x8013D564u;
            return;
    }

label_80154B4C:
    ctx->pc = 0x80154B4Cu;
    ctx->downcount -= 28;
    // 80154B4C: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80154B50:
    ctx->pc = 0x80154B50u;
    // 80154B50: li      r0, 255
    ctx->gpr[0] = (u32)(s32)(255);

label_80154B54:
    ctx->pc = 0x80154B54u;
    // 80154B54: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_80154B58:
    ctx->pc = 0x80154B58u;
    // 80154B58: stw     r31, 516(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(516);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80154B5C:
    ctx->pc = 0x80154B5Cu;
    // 80154B5C: li      r3, 192
    ctx->gpr[3] = (u32)(s32)(192);

label_80154B60:
    ctx->pc = 0x80154B60u;
    // 80154B60: li      r4, 193
    ctx->gpr[4] = (u32)(s32)(193);

label_80154B64:
    ctx->pc = 0x80154B64u;
    // 80154B64: lwz     r5, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80154B68:
    ctx->pc = 0x80154B68u;
    // 80154B68: addi    r6, r5, 516
    ctx->gpr[6] = ctx->gpr[5] + (u32)(s32)(516);

label_80154B6C:
    ctx->pc = 0x80154B6Cu;
    // 80154B6C: lwz     r5, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80154B70:
    ctx->pc = 0x80154B70u;
    // 80154B70: rlwinm r5, r5, 0, 8, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0x00FFFFFFu;
    }

label_80154B74:
    ctx->pc = 0x80154B74u;
    // 80154B74: stw     r5, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80154B78:
    ctx->pc = 0x80154B78u;
    // 80154B78: lwz     r5, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80154B7C:
    ctx->pc = 0x80154B7Cu;
    // 80154B7C: stw     r0, 292(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(292);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80154B80:
    ctx->pc = 0x80154B80u;
    // 80154B80: lwz     r5, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80154B84:
    ctx->pc = 0x80154B84u;
    // 80154B84: addi    r5, r5, 292
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(292);

label_80154B88:
    ctx->pc = 0x80154B88u;
    // 80154B88: lwz     r0, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80154B8C:
    ctx->pc = 0x80154B8Cu;
    // 80154B8C: rlwinm r0, r0, 0, 8, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00FFFFFFu;
    }

label_80154B90:
    ctx->pc = 0x80154B90u;
    // 80154B90: oris    r0, r0, 0x0F00
    ctx->gpr[0] = ctx->gpr[0] | (0x0F00u << 16);

label_80154B94:
    ctx->pc = 0x80154B94u;
    // 80154B94: stw     r0, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80154B98:
    ctx->pc = 0x80154B98u;
    // 80154B98: lwz     r5, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80154B9C:
    ctx->pc = 0x80154B9Cu;
    // 80154B9C: stw     r31, 124(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(124);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80154BA0:
    ctx->pc = 0x80154BA0u;
    // 80154BA0: lwz     r5, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80154BA4:
    ctx->pc = 0x80154BA4u;
    // 80154BA4: addi    r5, r5, 124
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(124);

label_80154BA8:
    ctx->pc = 0x80154BA8u;
    // 80154BA8: lwz     r0, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80154BAC:
    ctx->pc = 0x80154BACu;
    // 80154BAC: rlwinm r0, r0, 0, 8, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00FFFFFFu;
    }

label_80154BB0:
    ctx->pc = 0x80154BB0u;
    // 80154BB0: oris    r0, r0, 0x2200
    ctx->gpr[0] = ctx->gpr[0] | (0x2200u << 16);

label_80154BB4:
    ctx->pc = 0x80154BB4u;
    // 80154BB4: stw     r0, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80154BB8:
    ctx->pc = 0x80154BB8u;
    // 80154BB8: b       0x80154BBC
    {
            goto label_80154BBC;
    }

label_80154BBC:
    ctx->pc = 0x80154BBCu;
    ctx->downcount -= 4;
    // 80154BBC: li      r0, 16
    ctx->gpr[0] = (u32)(s32)(16);

label_80154BC0:
    ctx->pc = 0x80154BC0u;
    // 80154BC0: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_80154BC4:
    ctx->pc = 0x80154BC4u;
    // 80154BC4: b       0x80154BC8
    {
            goto label_80154BC8;
    }

label_80154BC8:
    ctx->pc = 0x80154BC8u;
    ctx->downcount -= 1;
    // 80154BC8: b       0x80154BCC
    {
            goto label_80154BCC;
    }

label_80154BCC:
    loop_80154BCC(ctx);
    if (ctx->pc == 0x80154C9Cu) goto label_80154C9C;
    return;
label_80154BD0:
    // 80154BD0: rlwinm r8, r7, 31, 1, 31
    {
        ctx->gpr[8] = dolrecomp_rotl32(ctx->gpr[7], 31u) & 0x7FFFFFFFu;
    }

label_80154BD4:
    // 80154BD4: addi    r26, r31, 304
    ctx->gpr[26] = ctx->gpr[31] + (u32)(s32)(304);

label_80154BD8:
    // 80154BD8: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80154BDC:
    ctx->pc = 0x80154BDCu;
    // 80154BDC: stwx    r5, r6, r26
    {
        u32 ea = ctx->gpr[6] + ctx->gpr[26];
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80154BE0:
    // 80154BE0: rlwinm r28, r8, 2, 0, 29
    {
        ctx->gpr[28] = dolrecomp_rotl32(ctx->gpr[8], 2u) & 0xFFFFFFFCu;
    }

label_80154BE4:
    // 80154BE4: rlwinm r11, r3, 24, 0, 7
    {
        ctx->gpr[11] = dolrecomp_rotl32(ctx->gpr[3], 24u) & 0xFF000000u;
    }

label_80154BE8:
    ctx->pc = 0x80154BE8u;
    // 80154BE8: lwz     r6, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80154BEC:
    // 80154BEC: addi    r27, r31, 368
    ctx->gpr[27] = ctx->gpr[31] + (u32)(s32)(368);

label_80154BF0:
    // 80154BF0: addi    r12, r31, 1180
    ctx->gpr[12] = ctx->gpr[31] + (u32)(s32)(1180);

label_80154BF4:
    ctx->pc = 0x80154BF4u;
    // 80154BF4: stwx    r5, r6, r27
    {
        u32 ea = ctx->gpr[6] + ctx->gpr[27];
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80154BF8:
    // 80154BF8: rlwinm r10, r4, 24, 0, 7
    {
        ctx->gpr[10] = dolrecomp_rotl32(ctx->gpr[4], 24u) & 0xFF000000u;
    }

label_80154BFC:
    // 80154BFC: addi    r9, r8, 246
    ctx->gpr[9] = ctx->gpr[8] + (u32)(s32)(246);

label_80154C00:
    ctx->pc = 0x80154C00u;
    // 80154C00: lwz     r6, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80154C04:
    // 80154C04: addi    r0, r28, 256
    ctx->gpr[0] = ctx->gpr[28] + (u32)(s32)(256);

label_80154C08:
    // 80154C08: addi    r8, r8, 40
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(40);

label_80154C0C:
    ctx->pc = 0x80154C0Cu;
    // 80154C0C: stwx    r5, r6, r0
    {
        u32 ea = ctx->gpr[6] + ctx->gpr[0];
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80154C10:
    // 80154C10: li      r29, 255
    ctx->gpr[29] = (u32)(s32)(255);

label_80154C14:
    // 80154C14: addi    r6, r28, 432
    ctx->gpr[6] = ctx->gpr[28] + (u32)(s32)(432);

label_80154C18:
    ctx->pc = 0x80154C18u;
    // 80154C18: lwz     r28, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[28] = mem_read32(ctx, ea);
    }

label_80154C1C:
    // 80154C1C: rlwinm r9, r9, 24, 0, 7
    {
        ctx->gpr[9] = dolrecomp_rotl32(ctx->gpr[9], 24u) & 0xFF000000u;
    }

label_80154C20:
    // 80154C20: rlwinm r8, r8, 24, 0, 7
    {
        ctx->gpr[8] = dolrecomp_rotl32(ctx->gpr[8], 24u) & 0xFF000000u;
    }

label_80154C24:
    ctx->pc = 0x80154C24u;
    // 80154C24: stwx    r29, r28, r12
    {
        u32 ea = ctx->gpr[28] + ctx->gpr[12];
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_80154C28:
    // 80154C28: addi    r31, r31, 4
    ctx->gpr[31] = ctx->gpr[31] + (u32)(s32)(4);

label_80154C2C:
    // 80154C2C: addi    r3, r3, 2
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(2);

label_80154C30:
    ctx->pc = 0x80154C30u;
    // 80154C30: lwz     r12, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[12] = mem_read32(ctx, ea);
    }

label_80154C34:
    // 80154C34: addi    r4, r4, 2
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(2);

label_80154C38:
    // 80154C38: addi    r7, r7, 1
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(1);

label_80154C3C:
    // 80154C3C: add   r26, r12, r26
    {
        u32 a = ctx->gpr[12];
        u32 b = ctx->gpr[26];
        u32 res = a + b;
        ctx->gpr[26] = res;
    }

label_80154C40:
    ctx->pc = 0x80154C40u;
    // 80154C40: lwz     r12, 0(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(0);
        ctx->gpr[12] = mem_read32(ctx, ea);
    }

label_80154C44:
    // 80154C44: rlwinm r12, r12, 0, 8, 31
    {
        ctx->gpr[12] = dolrecomp_rotl32(ctx->gpr[12], 0u) & 0x00FFFFFFu;
    }

label_80154C48:
    // 80154C48: or   r11, r12, r11
    {
        ctx->gpr[11] = ctx->gpr[12] | ctx->gpr[11];
    }

label_80154C4C:
    ctx->pc = 0x80154C4Cu;
    // 80154C4C: stw     r11, 0(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[11]);
    }

label_80154C50:
    ctx->pc = 0x80154C50u;
    // 80154C50: lwz     r11, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[11] = mem_read32(ctx, ea);
    }

label_80154C54:
    // 80154C54: add   r12, r11, r27
    {
        u32 a = ctx->gpr[11];
        u32 b = ctx->gpr[27];
        u32 res = a + b;
        ctx->gpr[12] = res;
    }

label_80154C58:
    ctx->pc = 0x80154C58u;
    // 80154C58: lwz     r11, 0(r12)
    {
        u32 ea = ctx->gpr[12] + (u32)(s32)(0);
        ctx->gpr[11] = mem_read32(ctx, ea);
    }

label_80154C5C:
    // 80154C5C: rlwinm r11, r11, 0, 8, 31
    {
        ctx->gpr[11] = dolrecomp_rotl32(ctx->gpr[11], 0u) & 0x00FFFFFFu;
    }

label_80154C60:
    // 80154C60: or   r10, r11, r10
    {
        ctx->gpr[10] = ctx->gpr[11] | ctx->gpr[10];
    }

label_80154C64:
    ctx->pc = 0x80154C64u;
    // 80154C64: stw     r10, 0(r12)
    {
        u32 ea = ctx->gpr[12] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_80154C68:
    ctx->pc = 0x80154C68u;
    // 80154C68: lwz     r10, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_80154C6C:
    // 80154C6C: add   r6, r10, r6
    {
        u32 a = ctx->gpr[10];
        u32 b = ctx->gpr[6];
        u32 res = a + b;
        ctx->gpr[6] = res;
    }

label_80154C70:
    ctx->pc = 0x80154C70u;
    // 80154C70: lwz     r10, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_80154C74:
    // 80154C74: rlwinm r10, r10, 0, 8, 31
    {
        ctx->gpr[10] = dolrecomp_rotl32(ctx->gpr[10], 0u) & 0x00FFFFFFu;
    }

label_80154C78:
    // 80154C78: or   r9, r10, r9
    {
        ctx->gpr[9] = ctx->gpr[10] | ctx->gpr[9];
    }

label_80154C7C:
    ctx->pc = 0x80154C7Cu;
    // 80154C7C: stw     r9, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[9]);
    }

label_80154C80:
    ctx->pc = 0x80154C80u;
    // 80154C80: lwz     r6, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80154C84:
    // 80154C84: add   r6, r6, r0
    {
        u32 a = ctx->gpr[6];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[6] = res;
    }

label_80154C88:
    ctx->pc = 0x80154C88u;
    // 80154C88: lwz     r0, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80154C8C:
    // 80154C8C: rlwinm r0, r0, 0, 8, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00FFFFFFu;
    }

label_80154C90:
    // 80154C90: or   r0, r0, r8
    {
        ctx->gpr[0] = ctx->gpr[0] | ctx->gpr[8];
    }

label_80154C94:
    ctx->pc = 0x80154C94u;
    // 80154C94: stw     r0, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80154C98:
    // 80154C98: bc    16, 0, 0x80154BCC
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80154BCCu;
                return;
            }
            goto label_80154BCC;
        }
    }

label_80154C9C:
    ctx->pc = 0x80154C9Cu;
    ctx->downcount -= 11;
    // 80154C9C: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80154CA0:
    ctx->pc = 0x80154CA0u;
    // 80154CA0: li      r8, 48
    ctx->gpr[8] = (u32)(s32)(48);

label_80154CA4:
    ctx->pc = 0x80154CA4u;
    // 80154CA4: li      r9, 49
    ctx->gpr[9] = (u32)(s32)(49);

label_80154CA8:
    ctx->pc = 0x80154CA8u;
    // 80154CA8: stw     r5, 288(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(288);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80154CAC:
    ctx->pc = 0x80154CACu;
    // 80154CAC: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80154CB0:
    ctx->pc = 0x80154CB0u;
    // 80154CB0: addi    r3, r3, 288
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(288);

label_80154CB4:
    ctx->pc = 0x80154CB4u;
    // 80154CB4: lwz     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80154CB8:
    ctx->pc = 0x80154CB8u;
    // 80154CB8: rlwinm r0, r0, 0, 8, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00FFFFFFu;
    }

label_80154CBC:
    ctx->pc = 0x80154CBCu;
    // 80154CBC: oris    r0, r0, 0x2700
    ctx->gpr[0] = ctx->gpr[0] | (0x2700u << 16);

label_80154CC0:
    ctx->pc = 0x80154CC0u;
    // 80154CC0: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80154CC4:
    ctx->pc = 0x80154CC4u;
    // 80154CC4: b       0x80154CC8
    {
            goto label_80154CC8;
    }

label_80154CC8:
    ctx->pc = 0x80154CC8u;
    ctx->downcount -= 4;
    // 80154CC8: li      r0, 4
    ctx->gpr[0] = (u32)(s32)(4);

label_80154CCC:
    ctx->pc = 0x80154CCCu;
    // 80154CCC: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_80154CD0:
    ctx->pc = 0x80154CD0u;
    // 80154CD0: b       0x80154CD4
    {
            goto label_80154CD4;
    }

label_80154CD4:
    ctx->pc = 0x80154CD4u;
    ctx->downcount -= 1;
    // 80154CD4: b       0x80154CD8
    {
            goto label_80154CD8;
    }

label_80154CD8:
    loop_80154CD8(ctx);
    if (ctx->pc == 0x80154D98u) goto label_80154D98;
    return;
label_80154CDC:
    // 80154CDC: rlwinm r4, r8, 24, 0, 7
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[8], 24u) & 0xFF000000u;
    }

label_80154CE0:
    // 80154CE0: addi    r7, r5, 184
    ctx->gpr[7] = ctx->gpr[5] + (u32)(s32)(184);

label_80154CE4:
    // 80154CE4: li      r29, 0
    ctx->gpr[29] = (u32)(s32)(0);

label_80154CE8:
    ctx->pc = 0x80154CE8u;
    // 80154CE8: stwx    r29, r3, r7
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[7];
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_80154CEC:
    // 80154CEC: addi    r6, r5, 216
    ctx->gpr[6] = ctx->gpr[5] + (u32)(s32)(216);

label_80154CF0:
    // 80154CF0: rlwinm r0, r9, 24, 0, 7
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[9], 24u) & 0xFF000000u;
    }

label_80154CF4:
    ctx->pc = 0x80154CF4u;
    // 80154CF4: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80154CF8:
    // 80154CF8: addi    r5, r5, 4
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(4);

label_80154CFC:
    // 80154CFC: addi    r8, r8, 2
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(2);

label_80154D00:
    ctx->pc = 0x80154D00u;
    // 80154D00: stwx    r29, r3, r6
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[6];
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_80154D04:
    // 80154D04: addi    r9, r9, 2
    ctx->gpr[9] = ctx->gpr[9] + (u32)(s32)(2);

label_80154D08:
    ctx->pc = 0x80154D08u;
    // 80154D08: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80154D0C:
    // 80154D0C: add   r10, r3, r7
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[7];
        u32 res = a + b;
        ctx->gpr[10] = res;
    }

label_80154D10:
    ctx->pc = 0x80154D10u;
    // 80154D10: lwz     r3, 0(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80154D14:
    // 80154D14: addi    r7, r5, 184
    ctx->gpr[7] = ctx->gpr[5] + (u32)(s32)(184);

label_80154D18:
    // 80154D18: rlwinm r3, r3, 0, 8, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00FFFFFFu;
    }

label_80154D1C:
    // 80154D1C: or   r3, r3, r4
    {
        ctx->gpr[3] = ctx->gpr[3] | ctx->gpr[4];
    }

label_80154D20:
    ctx->pc = 0x80154D20u;
    // 80154D20: stw     r3, 0(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80154D24:
    // 80154D24: rlwinm r4, r8, 24, 0, 7
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[8], 24u) & 0xFF000000u;
    }

label_80154D28:
    // 80154D28: addi    r8, r8, 2
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(2);

label_80154D2C:
    ctx->pc = 0x80154D2Cu;
    // 80154D2C: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80154D30:
    // 80154D30: add   r10, r3, r6
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[6];
        u32 res = a + b;
        ctx->gpr[10] = res;
    }

label_80154D34:
    ctx->pc = 0x80154D34u;
    // 80154D34: lwz     r3, 0(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80154D38:
    // 80154D38: addi    r6, r5, 216
    ctx->gpr[6] = ctx->gpr[5] + (u32)(s32)(216);

label_80154D3C:
    // 80154D3C: addi    r5, r5, 4
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(4);

label_80154D40:
    // 80154D40: rlwinm r3, r3, 0, 8, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00FFFFFFu;
    }

label_80154D44:
    // 80154D44: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_80154D48:
    ctx->pc = 0x80154D48u;
    // 80154D48: stw     r0, 0(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80154D4C:
    // 80154D4C: rlwinm r0, r9, 24, 0, 7
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[9], 24u) & 0xFF000000u;
    }

label_80154D50:
    // 80154D50: addi    r9, r9, 2
    ctx->gpr[9] = ctx->gpr[9] + (u32)(s32)(2);

label_80154D54:
    ctx->pc = 0x80154D54u;
    // 80154D54: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80154D58:
    ctx->pc = 0x80154D58u;
    // 80154D58: stwx    r29, r3, r7
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[7];
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_80154D5C:
    ctx->pc = 0x80154D5Cu;
    // 80154D5C: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80154D60:
    ctx->pc = 0x80154D60u;
    // 80154D60: stwx    r29, r3, r6
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[6];
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_80154D64:
    ctx->pc = 0x80154D64u;
    // 80154D64: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80154D68:
    // 80154D68: add   r10, r3, r7
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[7];
        u32 res = a + b;
        ctx->gpr[10] = res;
    }

label_80154D6C:
    ctx->pc = 0x80154D6Cu;
    // 80154D6C: lwz     r3, 0(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80154D70:
    // 80154D70: rlwinm r3, r3, 0, 8, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00FFFFFFu;
    }

label_80154D74:
    // 80154D74: or   r3, r3, r4
    {
        ctx->gpr[3] = ctx->gpr[3] | ctx->gpr[4];
    }

label_80154D78:
    ctx->pc = 0x80154D78u;
    // 80154D78: stw     r3, 0(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80154D7C:
    ctx->pc = 0x80154D7Cu;
    // 80154D7C: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80154D80:
    // 80154D80: add   r10, r3, r6
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[6];
        u32 res = a + b;
        ctx->gpr[10] = res;
    }

label_80154D84:
    ctx->pc = 0x80154D84u;
    // 80154D84: lwz     r3, 0(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80154D88:
    // 80154D88: rlwinm r3, r3, 0, 8, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00FFFFFFu;
    }

label_80154D8C:
    // 80154D8C: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_80154D90:
    ctx->pc = 0x80154D90u;
    // 80154D90: stw     r0, 0(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80154D94:
    // 80154D94: bc    16, 0, 0x80154CD8
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80154CD8u;
                return;
            }
            goto label_80154CD8;
        }
    }

label_80154D98:
    ctx->pc = 0x80154D98u;
    ctx->downcount -= 56;
    // 80154D98: lwz     r5, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80154D9C:
    ctx->pc = 0x80154D9Cu;
    // 80154D9C: lis     r3, 4194
    ctx->gpr[3] = ((u32)(s32)(4194) << 16);

label_80154DA0:
    ctx->pc = 0x80154DA0u;
    // 80154DA0: lis     r4, -32768
    ctx->gpr[4] = ((u32)(s32)(-32768) << 16);

label_80154DA4:
    ctx->pc = 0x80154DA4u;
    // 80154DA4: addi    r5, r5, 248
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(248);

label_80154DA8:
    ctx->pc = 0x80154DA8u;
    // 80154DA8: lwz     r0, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80154DAC:
    ctx->pc = 0x80154DACu;
    // 80154DAC: addi    r3, r3, 19923
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(19923);

label_80154DB0:
    ctx->pc = 0x80154DB0u;
    // 80154DB0: rlwinm r0, r0, 0, 8, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00FFFFFFu;
    }

label_80154DB4:
    ctx->pc = 0x80154DB4u;
    // 80154DB4: oris    r0, r0, 0x2000
    ctx->gpr[0] = ctx->gpr[0] | (0x2000u << 16);

label_80154DB8:
    ctx->pc = 0x80154DB8u;
    // 80154DB8: stw     r0, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80154DBC:
    ctx->pc = 0x80154DBCu;
    // 80154DBC: lwz     r5, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80154DC0:
    ctx->pc = 0x80154DC0u;
    // 80154DC0: addi    r5, r5, 252
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(252);

label_80154DC4:
    ctx->pc = 0x80154DC4u;
    // 80154DC4: lwz     r0, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80154DC8:
    ctx->pc = 0x80154DC8u;
    // 80154DC8: rlwinm r0, r0, 0, 8, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00FFFFFFu;
    }

label_80154DCC:
    ctx->pc = 0x80154DCCu;
    // 80154DCC: oris    r0, r0, 0x2100
    ctx->gpr[0] = ctx->gpr[0] | (0x2100u << 16);

label_80154DD0:
    ctx->pc = 0x80154DD0u;
    // 80154DD0: stw     r0, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80154DD4:
    ctx->pc = 0x80154DD4u;
    // 80154DD4: lwz     r5, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80154DD8:
    ctx->pc = 0x80154DD8u;
    // 80154DD8: addi    r5, r5, 464
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(464);

label_80154DDC:
    ctx->pc = 0x80154DDCu;
    // 80154DDC: lwz     r0, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80154DE0:
    ctx->pc = 0x80154DE0u;
    // 80154DE0: rlwinm r0, r0, 0, 8, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00FFFFFFu;
    }

label_80154DE4:
    ctx->pc = 0x80154DE4u;
    // 80154DE4: oris    r0, r0, 0x4100
    ctx->gpr[0] = ctx->gpr[0] | (0x4100u << 16);

label_80154DE8:
    ctx->pc = 0x80154DE8u;
    // 80154DE8: stw     r0, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80154DEC:
    ctx->pc = 0x80154DECu;
    // 80154DEC: lwz     r5, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80154DF0:
    ctx->pc = 0x80154DF0u;
    // 80154DF0: addi    r5, r5, 468
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(468);

label_80154DF4:
    ctx->pc = 0x80154DF4u;
    // 80154DF4: lwz     r0, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80154DF8:
    ctx->pc = 0x80154DF8u;
    // 80154DF8: rlwinm r0, r0, 0, 8, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00FFFFFFu;
    }

label_80154DFC:
    ctx->pc = 0x80154DFCu;
    // 80154DFC: oris    r0, r0, 0x4200
    ctx->gpr[0] = ctx->gpr[0] | (0x4200u << 16);

label_80154E00:
    ctx->pc = 0x80154E00u;
    // 80154E00: stw     r0, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80154E04:
    ctx->pc = 0x80154E04u;
    // 80154E04: lwz     r5, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80154E08:
    ctx->pc = 0x80154E08u;
    // 80154E08: addi    r5, r5, 472
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(472);

label_80154E0C:
    ctx->pc = 0x80154E0Cu;
    // 80154E0C: lwz     r0, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80154E10:
    ctx->pc = 0x80154E10u;
    // 80154E10: rlwinm r0, r0, 0, 8, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00FFFFFFu;
    }

label_80154E14:
    ctx->pc = 0x80154E14u;
    // 80154E14: oris    r0, r0, 0x4000
    ctx->gpr[0] = ctx->gpr[0] | (0x4000u << 16);

label_80154E18:
    ctx->pc = 0x80154E18u;
    // 80154E18: stw     r0, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80154E1C:
    ctx->pc = 0x80154E1Cu;
    // 80154E1C: lwz     r5, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80154E20:
    ctx->pc = 0x80154E20u;
    // 80154E20: addi    r5, r5, 476
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(476);

label_80154E24:
    ctx->pc = 0x80154E24u;
    // 80154E24: lwz     r0, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80154E28:
    ctx->pc = 0x80154E28u;
    // 80154E28: rlwinm r0, r0, 0, 8, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00FFFFFFu;
    }

label_80154E2C:
    ctx->pc = 0x80154E2Cu;
    // 80154E2C: oris    r0, r0, 0x4300
    ctx->gpr[0] = ctx->gpr[0] | (0x4300u << 16);

label_80154E30:
    ctx->pc = 0x80154E30u;
    // 80154E30: stw     r0, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80154E34:
    ctx->pc = 0x80154E34u;
    // 80154E34: lwz     r5, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80154E38:
    ctx->pc = 0x80154E38u;
    // 80154E38: addi    r5, r5, 508
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(508);

label_80154E3C:
    ctx->pc = 0x80154E3Cu;
    // 80154E3C: lwz     r0, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80154E40:
    ctx->pc = 0x80154E40u;
    // 80154E40: rlwinm r0, r0, 0, 25, 22
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFE7Fu;
    }

label_80154E44:
    ctx->pc = 0x80154E44u;
    // 80154E44: stw     r0, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80154E48:
    ctx->pc = 0x80154E48u;
    // 80154E48: lwz     r5, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80154E4C:
    ctx->pc = 0x80154E4Cu;
    // 80154E4C: stw     r29, 1268(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(1268);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_80154E50:
    ctx->pc = 0x80154E50u;
    // 80154E50: lwz     r5, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80154E54:
    ctx->pc = 0x80154E54u;
    // 80154E54: stb     r29, 1266(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(1266);
        mem_write8(ctx, ea, (u8)ctx->gpr[29]);
    }

label_80154E58:
    ctx->pc = 0x80154E58u;
    // 80154E58: lwz     r0, 248(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(248);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80154E5C:
    ctx->pc = 0x80154E5Cu;
    // 80154E5C: mulhwu   r0, r3, r0
    {
        u64 product = (u64)ctx->gpr[3] * (u64)ctx->gpr[0];
        ctx->gpr[0] = (u32)(product >> 32);
    }

label_80154E60:
    ctx->pc = 0x80154E60u;
    // 80154E60: rlwinm r26, r0, 27, 5, 31
    {
        ctx->gpr[26] = dolrecomp_rotl32(ctx->gpr[0], 27u) & 0x07FFFFFFu;
    }

label_80154E64:
    ctx->pc = 0x80154E64u;
    // 80154E64: bl      0x80159904
    {
            ctx->lr = 0x80154E68u;
            ctx->pc = 0x80159904u;
            return;
    }

label_80154E68:
    ctx->pc = 0x80154E68u;
    ctx->downcount -= 8;
    // 80154E68: rlwinm r0, r26, 21, 11, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[26], 21u) & 0x001FFFFFu;
    }

label_80154E6C:
    ctx->pc = 0x80154E6Cu;
    // 80154E6C: oris    r0, r0, 0x6900
    ctx->gpr[0] = ctx->gpr[0] | (0x6900u << 16);

label_80154E70:
    ctx->pc = 0x80154E70u;
    // 80154E70: li      r28, 97
    ctx->gpr[28] = (u32)(s32)(97);

label_80154E74:
    ctx->pc = 0x80154E74u;
    // 80154E74: lis     r31, -13311
    ctx->gpr[31] = ((u32)(s32)(-13311) << 16);

label_80154E78:
    ctx->pc = 0x80154E78u;
    // 80154E78: stb     r28, -32768(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[28]);
    }

label_80154E7C:
    ctx->pc = 0x80154E7Cu;
    // 80154E7C: ori     r0, r0, 0x0400
    ctx->gpr[0] = ctx->gpr[0] | 0x0400u;

label_80154E80:
    ctx->pc = 0x80154E80u;
    // 80154E80: stw     r0, -32768(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80154E84:
    ctx->pc = 0x80154E84u;
    // 80154E84: bl      0x80159904
    {
            ctx->lr = 0x80154E88u;
            ctx->pc = 0x80159904u;
            return;
    }

label_80154E88:
    ctx->pc = 0x80154E88u;
    ctx->downcount -= 14;
    // 80154E88: lis     r3, 15888
    ctx->gpr[3] = ((u32)(s32)(15888) << 16);

label_80154E8C:
    ctx->pc = 0x80154E8Cu;
    // 80154E8C: stb     r28, -32768(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[28]);
    }

label_80154E90:
    ctx->pc = 0x80154E90u;
    // 80154E90: addi    r0, r3, -31775
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-31775);

label_80154E94:
    ctx->pc = 0x80154E94u;
    // 80154E94: mulhwu   r0, r0, r26
    {
        u64 product = (u64)ctx->gpr[0] * (u64)ctx->gpr[26];
        ctx->gpr[0] = (u32)(product >> 32);
    }

label_80154E98:
    ctx->pc = 0x80154E98u;
    // 80154E98: rlwinm r0, r0, 22, 10, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 22u) & 0x003FFFFFu;
    }

label_80154E9C:
    ctx->pc = 0x80154E9Cu;
    // 80154E9C: oris    r0, r0, 0x4600
    ctx->gpr[0] = ctx->gpr[0] | (0x4600u << 16);

label_80154EA0:
    ctx->pc = 0x80154EA0u;
    // 80154EA0: ori     r0, r0, 0x0200
    ctx->gpr[0] = ctx->gpr[0] | 0x0200u;

label_80154EA4:
    ctx->pc = 0x80154EA4u;
    // 80154EA4: stw     r0, -32768(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80154EA8:
    ctx->pc = 0x80154EA8u;
    // 80154EA8: or   r7, r29, r29
    {
        ctx->gpr[7] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80154EAC:
    ctx->pc = 0x80154EACu;
    // 80154EAC: b       0x80154EB0
    {
            goto label_80154EB0;
    }

label_80154EB0:
    ctx->pc = 0x80154EB0u;
    ctx->downcount -= 4;
    // 80154EB0: li      r0, 2
    ctx->gpr[0] = (u32)(s32)(2);

label_80154EB4:
    ctx->pc = 0x80154EB4u;
    // 80154EB4: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_80154EB8:
    ctx->pc = 0x80154EB8u;
    // 80154EB8: b       0x80154EBC
    {
            goto label_80154EBC;
    }

label_80154EBC:
    ctx->pc = 0x80154EBCu;
    ctx->downcount -= 1;
    // 80154EBC: b       0x80154EC0
    {
            goto label_80154EC0;
    }

label_80154EC0:
    loop_80154EC0(ctx);
    if (ctx->pc == 0x8015502Cu) goto label_8015502C;
    return;
label_80154EC4:
    // 80154EC4: addi    r8, r7, 28
    ctx->gpr[8] = ctx->gpr[7] + (u32)(s32)(28);

label_80154EC8:
    // 80154EC8: ori     r5, r29, 0x0080
    ctx->gpr[5] = ctx->gpr[29] | 0x0080u;

label_80154ECC:
    // 80154ECC: add   r8, r0, r8
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[8];
        u32 res = a + b;
        ctx->gpr[8] = res;
    }

label_80154ED0:
    ctx->pc = 0x80154ED0u;
    // 80154ED0: lwz     r0, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80154ED4:
    // 80154ED4: addi    r9, r7, 60
    ctx->gpr[9] = ctx->gpr[7] + (u32)(s32)(60);

label_80154ED8:
    // 80154ED8: addi    r3, r7, 60
    ctx->gpr[3] = ctx->gpr[7] + (u32)(s32)(60);

label_80154EDC:
    // 80154EDC: rlwinm r0, r0, 0, 2, 0
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xBFFFFFFFu;
    }

label_80154EE0:
    // 80154EE0: oris    r0, r0, 0x4000
    ctx->gpr[0] = ctx->gpr[0] | (0x4000u << 16);

label_80154EE4:
    ctx->pc = 0x80154EE4u;
    // 80154EE4: stw     r0, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80154EE8:
    // 80154EE8: addi    r7, r7, 4
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(4);

label_80154EEC:
    // 80154EEC: li      r6, 8
    ctx->gpr[6] = (u32)(s32)(8);

label_80154EF0:
    ctx->pc = 0x80154EF0u;
    // 80154EF0: lwz     r0, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80154EF4:
    // 80154EF4: addi    r8, r7, 28
    ctx->gpr[8] = ctx->gpr[7] + (u32)(s32)(28);

label_80154EF8:
    // 80154EF8: addi    r29, r29, 1
    ctx->gpr[29] = ctx->gpr[29] + (u32)(s32)(1);

label_80154EFC:
    // 80154EFC: add   r9, r0, r9
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[9];
        u32 res = a + b;
        ctx->gpr[9] = res;
    }

label_80154F00:
    ctx->pc = 0x80154F00u;
    // 80154F00: lwz     r0, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80154F04:
    // 80154F04: rlwinm r0, r0, 0, 1, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x7FFFFFFFu;
    }

label_80154F08:
    // 80154F08: oris    r0, r0, 0x8000
    ctx->gpr[0] = ctx->gpr[0] | (0x8000u << 16);

label_80154F0C:
    ctx->pc = 0x80154F0Cu;
    // 80154F0C: stw     r0, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80154F10:
    // 80154F10: addi    r9, r7, 60
    ctx->gpr[9] = ctx->gpr[7] + (u32)(s32)(60);

label_80154F14:
    ctx->pc = 0x80154F14u;
    // 80154F14: stb     r6, -32768(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_80154F18:
    ctx->pc = 0x80154F18u;
    // 80154F18: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80154F1C:
    ctx->pc = 0x80154F1Cu;
    // 80154F1C: stb     r5, -32768(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_80154F20:
    // 80154F20: ori     r5, r29, 0x0080
    ctx->gpr[5] = ctx->gpr[29] | 0x0080u;

label_80154F24:
    // 80154F24: add   r8, r4, r8
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[8];
        u32 res = a + b;
        ctx->gpr[8] = res;
    }

label_80154F28:
    ctx->pc = 0x80154F28u;
    // 80154F28: lwzx    r0, r4, r3
    {
        u32 ea = ctx->gpr[4] + ctx->gpr[3];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80154F2C:
    // 80154F2C: addi    r3, r7, 60
    ctx->gpr[3] = ctx->gpr[7] + (u32)(s32)(60);

label_80154F30:
    // 80154F30: addi    r7, r7, 4
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(4);

label_80154F34:
    ctx->pc = 0x80154F34u;
    // 80154F34: stw     r0, -32768(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80154F38:
    // 80154F38: addi    r29, r29, 1
    ctx->gpr[29] = ctx->gpr[29] + (u32)(s32)(1);

label_80154F3C:
    ctx->pc = 0x80154F3Cu;
    // 80154F3C: lwz     r0, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80154F40:
    // 80154F40: rlwinm r0, r0, 0, 2, 0
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xBFFFFFFFu;
    }

label_80154F44:
    // 80154F44: oris    r0, r0, 0x4000
    ctx->gpr[0] = ctx->gpr[0] | (0x4000u << 16);

label_80154F48:
    ctx->pc = 0x80154F48u;
    // 80154F48: stw     r0, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80154F4C:
    // 80154F4C: addi    r8, r7, 28
    ctx->gpr[8] = ctx->gpr[7] + (u32)(s32)(28);

label_80154F50:
    ctx->pc = 0x80154F50u;
    // 80154F50: lwz     r0, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80154F54:
    // 80154F54: add   r9, r0, r9
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[9];
        u32 res = a + b;
        ctx->gpr[9] = res;
    }

label_80154F58:
    ctx->pc = 0x80154F58u;
    // 80154F58: lwz     r0, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80154F5C:
    // 80154F5C: rlwinm r0, r0, 0, 1, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x7FFFFFFFu;
    }

label_80154F60:
    // 80154F60: oris    r0, r0, 0x8000
    ctx->gpr[0] = ctx->gpr[0] | (0x8000u << 16);

label_80154F64:
    ctx->pc = 0x80154F64u;
    // 80154F64: stw     r0, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80154F68:
    // 80154F68: addi    r9, r7, 60
    ctx->gpr[9] = ctx->gpr[7] + (u32)(s32)(60);

label_80154F6C:
    ctx->pc = 0x80154F6Cu;
    // 80154F6C: stb     r6, -32768(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_80154F70:
    ctx->pc = 0x80154F70u;
    // 80154F70: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80154F74:
    ctx->pc = 0x80154F74u;
    // 80154F74: stb     r5, -32768(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_80154F78:
    // 80154F78: ori     r5, r29, 0x0080
    ctx->gpr[5] = ctx->gpr[29] | 0x0080u;

label_80154F7C:
    // 80154F7C: add   r8, r4, r8
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[8];
        u32 res = a + b;
        ctx->gpr[8] = res;
    }

label_80154F80:
    ctx->pc = 0x80154F80u;
    // 80154F80: lwzx    r0, r4, r3
    {
        u32 ea = ctx->gpr[4] + ctx->gpr[3];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80154F84:
    // 80154F84: addi    r3, r7, 60
    ctx->gpr[3] = ctx->gpr[7] + (u32)(s32)(60);

label_80154F88:
    // 80154F88: addi    r7, r7, 4
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(4);

label_80154F8C:
    ctx->pc = 0x80154F8Cu;
    // 80154F8C: stw     r0, -32768(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80154F90:
    // 80154F90: addi    r29, r29, 1
    ctx->gpr[29] = ctx->gpr[29] + (u32)(s32)(1);

label_80154F94:
    ctx->pc = 0x80154F94u;
    // 80154F94: lwz     r0, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80154F98:
    // 80154F98: rlwinm r0, r0, 0, 2, 0
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xBFFFFFFFu;
    }

label_80154F9C:
    // 80154F9C: oris    r0, r0, 0x4000
    ctx->gpr[0] = ctx->gpr[0] | (0x4000u << 16);

label_80154FA0:
    ctx->pc = 0x80154FA0u;
    // 80154FA0: stw     r0, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80154FA4:
    // 80154FA4: addi    r8, r7, 28
    ctx->gpr[8] = ctx->gpr[7] + (u32)(s32)(28);

label_80154FA8:
    ctx->pc = 0x80154FA8u;
    // 80154FA8: lwz     r0, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80154FAC:
    // 80154FAC: add   r9, r0, r9
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[9];
        u32 res = a + b;
        ctx->gpr[9] = res;
    }

label_80154FB0:
    ctx->pc = 0x80154FB0u;
    // 80154FB0: lwz     r0, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80154FB4:
    // 80154FB4: rlwinm r0, r0, 0, 1, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x7FFFFFFFu;
    }

label_80154FB8:
    // 80154FB8: oris    r0, r0, 0x8000
    ctx->gpr[0] = ctx->gpr[0] | (0x8000u << 16);

label_80154FBC:
    ctx->pc = 0x80154FBCu;
    // 80154FBC: stw     r0, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80154FC0:
    // 80154FC0: addi    r9, r7, 60
    ctx->gpr[9] = ctx->gpr[7] + (u32)(s32)(60);

label_80154FC4:
    ctx->pc = 0x80154FC4u;
    // 80154FC4: stb     r6, -32768(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_80154FC8:
    ctx->pc = 0x80154FC8u;
    // 80154FC8: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80154FCC:
    ctx->pc = 0x80154FCCu;
    // 80154FCC: stb     r5, -32768(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_80154FD0:
    // 80154FD0: ori     r5, r29, 0x0080
    ctx->gpr[5] = ctx->gpr[29] | 0x0080u;

label_80154FD4:
    // 80154FD4: add   r8, r4, r8
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[8];
        u32 res = a + b;
        ctx->gpr[8] = res;
    }

label_80154FD8:
    ctx->pc = 0x80154FD8u;
    // 80154FD8: lwzx    r0, r4, r3
    {
        u32 ea = ctx->gpr[4] + ctx->gpr[3];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80154FDC:
    // 80154FDC: addi    r3, r7, 60
    ctx->gpr[3] = ctx->gpr[7] + (u32)(s32)(60);

label_80154FE0:
    // 80154FE0: addi    r7, r7, 4
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(4);

label_80154FE4:
    ctx->pc = 0x80154FE4u;
    // 80154FE4: stw     r0, -32768(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80154FE8:
    // 80154FE8: addi    r29, r29, 1
    ctx->gpr[29] = ctx->gpr[29] + (u32)(s32)(1);

label_80154FEC:
    ctx->pc = 0x80154FECu;
    // 80154FEC: lwz     r0, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80154FF0:
    // 80154FF0: rlwinm r0, r0, 0, 2, 0
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xBFFFFFFFu;
    }

label_80154FF4:
    // 80154FF4: oris    r0, r0, 0x4000
    ctx->gpr[0] = ctx->gpr[0] | (0x4000u << 16);

label_80154FF8:
    ctx->pc = 0x80154FF8u;
    // 80154FF8: stw     r0, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80154FFC:
    ctx->pc = 0x80154FFCu;
    // 80154FFC: lwz     r0, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80155000:
    // 80155000: add   r9, r0, r9
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[9];
        u32 res = a + b;
        ctx->gpr[9] = res;
    }

label_80155004:
    ctx->pc = 0x80155004u;
    // 80155004: lwz     r0, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80155008:
    // 80155008: rlwinm r0, r0, 0, 1, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x7FFFFFFFu;
    }

label_8015500C:
    // 8015500C: oris    r0, r0, 0x8000
    ctx->gpr[0] = ctx->gpr[0] | (0x8000u << 16);

label_80155010:
    ctx->pc = 0x80155010u;
    // 80155010: stw     r0, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80155014:
    ctx->pc = 0x80155014u;
    // 80155014: stb     r6, -32768(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_80155018:
    ctx->pc = 0x80155018u;
    // 80155018: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8015501C:
    ctx->pc = 0x8015501Cu;
    // 8015501C: stb     r5, -32768(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_80155020:
    ctx->pc = 0x80155020u;
    // 80155020: lwzx    r0, r4, r3
    {
        u32 ea = ctx->gpr[4] + ctx->gpr[3];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80155024:
    ctx->pc = 0x80155024u;
    // 80155024: stw     r0, -32768(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80155028:
    // 80155028: bc    16, 0, 0x80154EC0
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80154EC0u;
                return;
            }
            goto label_80154EC0;
        }
    }

label_8015502C:
    ctx->pc = 0x8015502Cu;
    ctx->downcount -= 22;
    // 8015502C: li      r4, 16
    ctx->gpr[4] = (u32)(s32)(16);

label_80155030:
    ctx->pc = 0x80155030u;
    // 80155030: lis     r6, -13311
    ctx->gpr[6] = ((u32)(s32)(-13311) << 16);

label_80155034:
    ctx->pc = 0x80155034u;
    // 80155034: stb     r4, -32768(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_80155038:
    ctx->pc = 0x80155038u;
    // 80155038: li      r0, 4096
    ctx->gpr[0] = (u32)(s32)(4096);

label_8015503C:
    ctx->pc = 0x8015503Cu;
    // 8015503C: li      r29, 0
    ctx->gpr[29] = (u32)(s32)(0);

label_80155040:
    ctx->pc = 0x80155040u;
    // 80155040: stw     r0, -32768(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80155044:
    ctx->pc = 0x80155044u;
    // 80155044: li      r0, 63
    ctx->gpr[0] = (u32)(s32)(63);

label_80155048:
    ctx->pc = 0x80155048u;
    // 80155048: rlwinm r28, r29, 15, 0, 16
    {
        ctx->gpr[28] = dolrecomp_rotl32(ctx->gpr[29], 15u) & 0xFFFF8000u;
    }

label_8015504C:
    ctx->pc = 0x8015504Cu;
    // 8015504C: stw     r0, -32768(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80155050:
    ctx->pc = 0x80155050u;
    // 80155050: li      r0, 4114
    ctx->gpr[0] = (u32)(s32)(4114);

label_80155054:
    ctx->pc = 0x80155054u;
    // 80155054: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_80155058:
    ctx->pc = 0x80155058u;
    // 80155058: stb     r4, -32768(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_8015505C:
    ctx->pc = 0x8015505Cu;
    // 8015505C: li      r4, 97
    ctx->gpr[4] = (u32)(s32)(97);

label_80155060:
    ctx->pc = 0x80155060u;
    // 80155060: lis     r3, 22528
    ctx->gpr[3] = ((u32)(s32)(22528) << 16);

label_80155064:
    ctx->pc = 0x80155064u;
    // 80155064: stw     r0, -32768(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80155068:
    ctx->pc = 0x80155068u;
    // 80155068: addi    r0, r3, 15
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(15);

label_8015506C:
    ctx->pc = 0x8015506Cu;
    // 8015506C: addis   r26, r28, 8
    ctx->gpr[26] = ctx->gpr[28] + ((u32)(s32)(8) << 16);

label_80155070:
    ctx->pc = 0x80155070u;
    // 80155070: stw     r5, -32768(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80155074:
    ctx->pc = 0x80155074u;
    // 80155074: rlwinm r27, r29, 4, 0, 27
    {
        ctx->gpr[27] = dolrecomp_rotl32(ctx->gpr[29], 4u) & 0xFFFFFFF0u;
    }

label_80155078:
    ctx->pc = 0x80155078u;
    // 80155078: stb     r4, -32768(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_8015507C:
    ctx->pc = 0x8015507Cu;
    // 8015507C: stw     r0, -32768(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80155080:
    ctx->pc = 0x80155080u;
    // 80155080: b       0x80155084
    {
            goto label_80155084;
    }

label_80155084:
    ctx->pc = 0x80155084u;
    ctx->downcount -= 1;
    // 80155084: b       0x80155088
    {
            goto label_80155088;
    }

label_80155088:
    ctx->pc = 0x80155088u;
    ctx->downcount -= 1;
    // 80155088: b       0x8015508C
    {
            goto label_8015508C;
    }

label_8015508C:
    ctx->pc = 0x8015508Cu;
    ctx->downcount -= 9;
    // 8015508C: lwz     r0, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80155090:
    // 80155090: addi    r3, r27, 520
    ctx->gpr[3] = ctx->gpr[27] + (u32)(s32)(520);

label_80155094:
    // 80155094: or   r5, r28, r28
    {
        ctx->gpr[5] = ctx->gpr[28] | ctx->gpr[28];
    }

label_80155098:
    // 80155098: or   r7, r26, r26
    {
        ctx->gpr[7] = ctx->gpr[26] | ctx->gpr[26];
    }

label_8015509C:
    // 8015509C: add   r3, r0, r3
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801550A0:
    // 801550A0: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_801550A4:
    // 801550A4: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_801550A8:
    // 801550A8: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_801550AC:
    // 801550AC: bl      0x80158EF4
    {
            ctx->lr = 0x801550B0u;
            ctx->pc = 0x80158EF4u;
            return;
    }

label_801550B0:
    ctx->downcount -= 8;
    // 801550B0: addis   r26, r26, 1
    ctx->gpr[26] = ctx->gpr[26] + ((u32)(s32)(1) << 16);

label_801550B4:
    // 801550B4: addis   r28, r28, 1
    ctx->gpr[28] = ctx->gpr[28] + ((u32)(s32)(1) << 16);

label_801550B8:
    // 801550B8: addi    r26, r26, -32768
    ctx->gpr[26] = ctx->gpr[26] + (u32)(s32)(-32768);

label_801550BC:
    // 801550BC: addi    r28, r28, -32768
    ctx->gpr[28] = ctx->gpr[28] + (u32)(s32)(-32768);

label_801550C0:
    // 801550C0: addi    r27, r27, 16
    ctx->gpr[27] = ctx->gpr[27] + (u32)(s32)(16);

label_801550C4:
    // 801550C4: addi    r29, r29, 1
    ctx->gpr[29] = ctx->gpr[29] + (u32)(s32)(1);

label_801550C8:
    // 801550C8: cmplwi  r29, 0x0008
    {
        u32 val_a = (u32)(ctx->gpr[29]);
        u32 val_b = (u32)(0x0008u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801550CC:
    // 801550CC: bc    12, 0, 0x8015508C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8015508Cu;
                return;
            }
            goto label_8015508C;
        }
    }

label_801550D0:
    ctx->pc = 0x801550D0u;
    ctx->downcount -= 6;
    // 801550D0: li      r29, 0
    ctx->gpr[29] = (u32)(s32)(0);

label_801550D4:
    ctx->pc = 0x801550D4u;
    // 801550D4: rlwinm r3, r29, 1, 0, 30
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[29], 1u) & 0xFFFFFFFEu;
    }

label_801550D8:
    ctx->pc = 0x801550D8u;
    // 801550D8: addi    r26, r3, 9
    ctx->gpr[26] = ctx->gpr[3] + (u32)(s32)(9);

label_801550DC:
    ctx->pc = 0x801550DCu;
    // 801550DC: addi    r27, r3, 8
    ctx->gpr[27] = ctx->gpr[3] + (u32)(s32)(8);

label_801550E0:
    ctx->pc = 0x801550E0u;
    // 801550E0: rlwinm r28, r29, 4, 0, 27
    {
        ctx->gpr[28] = dolrecomp_rotl32(ctx->gpr[29], 4u) & 0xFFFFFFF0u;
    }

label_801550E4:
    ctx->pc = 0x801550E4u;
    // 801550E4: b       0x801550E8
    {
            goto label_801550E8;
    }

label_801550E8:
    ctx->pc = 0x801550E8u;
    ctx->downcount -= 1;
    // 801550E8: b       0x801550EC
    {
            goto label_801550EC;
    }

label_801550EC:
    ctx->pc = 0x801550ECu;
    ctx->downcount -= 1;
    // 801550EC: b       0x801550F0
    {
            goto label_801550F0;
    }

label_801550F0:
    ctx->pc = 0x801550F0u;
    ctx->downcount -= 9;
    // 801550F0: lwz     r0, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801550F4:
    // 801550F4: addi    r3, r28, 648
    ctx->gpr[3] = ctx->gpr[28] + (u32)(s32)(648);

label_801550F8:
    // 801550F8: rlwinm r5, r27, 15, 0, 16
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[27], 15u) & 0xFFFF8000u;
    }

label_801550FC:
    // 801550FC: add   r3, r0, r3
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_80155100:
    // 80155100: rlwinm r7, r26, 15, 0, 16
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[26], 15u) & 0xFFFF8000u;
    }

label_80155104:
    // 80155104: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80155108:
    // 80155108: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_8015510C:
    // 8015510C: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_80155110:
    // 80155110: bl      0x80158EF4
    {
            ctx->lr = 0x80155114u;
            ctx->pc = 0x80158EF4u;
            return;
    }

label_80155114:
    ctx->downcount -= 6;
    // 80155114: addi    r26, r26, 2
    ctx->gpr[26] = ctx->gpr[26] + (u32)(s32)(2);

label_80155118:
    // 80155118: addi    r27, r27, 2
    ctx->gpr[27] = ctx->gpr[27] + (u32)(s32)(2);

label_8015511C:
    // 8015511C: addi    r28, r28, 16
    ctx->gpr[28] = ctx->gpr[28] + (u32)(s32)(16);

label_80155120:
    // 80155120: addi    r29, r29, 1
    ctx->gpr[29] = ctx->gpr[29] + (u32)(s32)(1);

label_80155124:
    // 80155124: cmplwi  r29, 0x0004
    {
        u32 val_a = (u32)(ctx->gpr[29]);
        u32 val_b = (u32)(0x0004u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80155128:
    // 80155128: bc    12, 0, 0x801550F0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801550F0u;
                return;
            }
            goto label_801550F0;
        }
    }

label_8015512C:
    ctx->pc = 0x8015512Cu;
    ctx->downcount -= 5;
    // 8015512C: li      r28, 0
    ctx->gpr[28] = (u32)(s32)(0);

label_80155130:
    ctx->pc = 0x80155130u;
    // 80155130: rlwinm r3, r28, 13, 0, 18
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[28], 13u) & 0xFFFFE000u;
    }

label_80155134:
    ctx->pc = 0x80155134u;
    // 80155134: addis   r26, r3, 12
    ctx->gpr[26] = ctx->gpr[3] + ((u32)(s32)(12) << 16);

label_80155138:
    ctx->pc = 0x80155138u;
    // 80155138: rlwinm r27, r28, 4, 0, 27
    {
        ctx->gpr[27] = dolrecomp_rotl32(ctx->gpr[28], 4u) & 0xFFFFFFF0u;
    }

label_8015513C:
    ctx->pc = 0x8015513Cu;
    // 8015513C: b       0x80155140
    {
            goto label_80155140;
    }

label_80155140:
    ctx->pc = 0x80155140u;
    ctx->downcount -= 1;
    // 80155140: b       0x80155144
    {
            goto label_80155144;
    }

label_80155144:
    ctx->pc = 0x80155144u;
    ctx->downcount -= 1;
    // 80155144: b       0x80155148
    {
            goto label_80155148;
    }

label_80155148:
    ctx->pc = 0x80155148u;
    ctx->downcount -= 6;
    // 80155148: lwz     r0, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8015514C:
    // 8015514C: addi    r3, r27, 720
    ctx->gpr[3] = ctx->gpr[27] + (u32)(s32)(720);

label_80155150:
    // 80155150: or   r4, r26, r26
    {
        ctx->gpr[4] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80155154:
    // 80155154: add   r3, r0, r3
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_80155158:
    // 80155158: li      r5, 16
    ctx->gpr[5] = (u32)(s32)(16);

label_8015515C:
    // 8015515C: bl      0x80159014
    {
            ctx->lr = 0x80155160u;
            ctx->pc = 0x80159014u;
            return;
    }

label_80155160:
    ctx->downcount -= 5;
    // 80155160: addi    r26, r26, 8192
    ctx->gpr[26] = ctx->gpr[26] + (u32)(s32)(8192);

label_80155164:
    // 80155164: addi    r27, r27, 16
    ctx->gpr[27] = ctx->gpr[27] + (u32)(s32)(16);

label_80155168:
    // 80155168: addi    r28, r28, 1
    ctx->gpr[28] = ctx->gpr[28] + (u32)(s32)(1);

label_8015516C:
    // 8015516C: cmplwi  r28, 0x0010
    {
        u32 val_a = (u32)(ctx->gpr[28]);
        u32 val_b = (u32)(0x0010u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80155170:
    // 80155170: bc    12, 0, 0x80155148
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80155148u;
                return;
            }
            goto label_80155148;
        }
    }

label_80155174:
    ctx->pc = 0x80155174u;
    ctx->downcount -= 4;
    // 80155174: li      r27, 0
    ctx->gpr[27] = (u32)(s32)(0);

label_80155178:
    ctx->pc = 0x80155178u;
    // 80155178: rlwinm r3, r27, 15, 0, 16
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[27], 15u) & 0xFFFF8000u;
    }

label_8015517C:
    ctx->pc = 0x8015517Cu;
    // 8015517C: addis   r26, r3, 14
    ctx->gpr[26] = ctx->gpr[3] + ((u32)(s32)(14) << 16);

label_80155180:
    ctx->pc = 0x80155180u;
    // 80155180: b       0x80155184
    {
            goto label_80155184;
    }

label_80155184:
    ctx->pc = 0x80155184u;
    ctx->downcount -= 1;
    // 80155184: b       0x80155188
    {
            goto label_80155188;
    }

label_80155188:
    ctx->pc = 0x80155188u;
    ctx->downcount -= 1;
    // 80155188: b       0x8015518C
    {
            goto label_8015518C;
    }

label_8015518C:
    ctx->downcount -= 8;
    // 8015518C: addi    r0, r27, 16
    ctx->gpr[0] = ctx->gpr[27] + (u32)(s32)(16);

label_80155190:
    ctx->pc = 0x80155190u;
    // 80155190: lwz     r5, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80155194:
    // 80155194: rlwinm r3, r0, 4, 0, 27
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[0], 4u) & 0xFFFFFFF0u;
    }

label_80155198:
    // 80155198: addi    r3, r3, 720
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(720);

label_8015519C:
    // 8015519C: or   r4, r26, r26
    {
        ctx->gpr[4] = ctx->gpr[26] | ctx->gpr[26];
    }

label_801551A0:
    // 801551A0: add   r3, r5, r3
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801551A4:
    // 801551A4: li      r5, 64
    ctx->gpr[5] = (u32)(s32)(64);

label_801551A8:
    // 801551A8: bl      0x80159014
    {
            ctx->lr = 0x801551ACu;
            ctx->pc = 0x80159014u;
            return;
    }

label_801551AC:
    ctx->downcount -= 5;
    // 801551AC: addis   r26, r26, 1
    ctx->gpr[26] = ctx->gpr[26] + ((u32)(s32)(1) << 16);

label_801551B0:
    // 801551B0: addi    r26, r26, -32768
    ctx->gpr[26] = ctx->gpr[26] + (u32)(s32)(-32768);

label_801551B4:
    // 801551B4: addi    r27, r27, 1
    ctx->gpr[27] = ctx->gpr[27] + (u32)(s32)(1);

label_801551B8:
    // 801551B8: cmplwi  r27, 0x0004
    {
        u32 val_a = (u32)(ctx->gpr[27]);
        u32 val_b = (u32)(0x0004u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801551BC:
    // 801551BC: bc    12, 0, 0x8015518C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8015518Cu;
                return;
            }
            goto label_8015518C;
        }
    }

label_801551C0:
    ctx->pc = 0x801551C0u;
    ctx->downcount -= 33;
    // 801551C0: lwz     r4, -20652(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20652);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801551C4:
    ctx->pc = 0x801551C4u;
    // 801551C4: li      r12, 0
    ctx->gpr[12] = (u32)(s32)(0);

label_801551C8:
    ctx->pc = 0x801551C8u;
    // 801551C8: li      r3, 8
    ctx->gpr[3] = (u32)(s32)(8);

label_801551CC:
    ctx->pc = 0x801551CCu;
    // 801551CC: sth     r12, 6(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(6);
        mem_write16(ctx, ea, (u16)ctx->gpr[12]);
    }

label_801551D0:
    ctx->pc = 0x801551D0u;
    // 801551D0: lis     r11, -13311
    ctx->gpr[11] = ((u32)(s32)(-13311) << 16);

label_801551D4:
    ctx->pc = 0x801551D4u;
    // 801551D4: li      r10, 32
    ctx->gpr[10] = (u32)(s32)(32);

label_801551D8:
    ctx->pc = 0x801551D8u;
    // 801551D8: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801551DC:
    ctx->pc = 0x801551DCu;
    // 801551DC: li      r8, 16
    ctx->gpr[8] = (u32)(s32)(16);

label_801551E0:
    ctx->pc = 0x801551E0u;
    // 801551E0: li      r7, 4102
    ctx->gpr[7] = (u32)(s32)(4102);

label_801551E4:
    ctx->pc = 0x801551E4u;
    // 801551E4: addi    r4, r4, 1260
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(1260);

label_801551E8:
    ctx->pc = 0x801551E8u;
    // 801551E8: lwz     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801551EC:
    ctx->pc = 0x801551ECu;
    // 801551EC: li      r6, 97
    ctx->gpr[6] = (u32)(s32)(97);

label_801551F0:
    ctx->pc = 0x801551F0u;
    // 801551F0: lis     r5, 8960
    ctx->gpr[5] = ((u32)(s32)(8960) << 16);

label_801551F4:
    ctx->pc = 0x801551F4u;
    // 801551F4: rlwinm r0, r0, 0, 28, 23
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFF0Fu;
    }

label_801551F8:
    ctx->pc = 0x801551F8u;
    // 801551F8: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801551FC:
    ctx->pc = 0x801551FCu;
    // 801551FC: lis     r4, 9216
    ctx->gpr[4] = ((u32)(s32)(9216) << 16);

label_80155200:
    ctx->pc = 0x80155200u;
    // 80155200: lis     r0, 26368
    ctx->gpr[0] = ((u32)(s32)(26368) << 16);

label_80155204:
    ctx->pc = 0x80155204u;
    // 80155204: stb     r3, -32768(r11)
    {
        u32 ea = ctx->gpr[11] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_80155208:
    ctx->pc = 0x80155208u;
    // 80155208: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_8015520C:
    ctx->pc = 0x8015520Cu;
    // 8015520C: lwz     r9, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_80155210:
    ctx->pc = 0x80155210u;
    // 80155210: stb     r10, -32768(r11)
    {
        u32 ea = ctx->gpr[11] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[10]);
    }

label_80155214:
    ctx->pc = 0x80155214u;
    // 80155214: lwz     r9, 1260(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(1260);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_80155218:
    ctx->pc = 0x80155218u;
    // 80155218: stw     r9, -32768(r11)
    {
        u32 ea = ctx->gpr[11] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[9]);
    }

label_8015521C:
    ctx->pc = 0x8015521Cu;
    // 8015521C: stb     r8, -32768(r11)
    {
        u32 ea = ctx->gpr[11] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[8]);
    }

label_80155220:
    ctx->pc = 0x80155220u;
    // 80155220: stw     r7, -32768(r11)
    {
        u32 ea = ctx->gpr[11] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_80155224:
    ctx->pc = 0x80155224u;
    // 80155224: stw     r12, -32768(r11)
    {
        u32 ea = ctx->gpr[11] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[12]);
    }

label_80155228:
    ctx->pc = 0x80155228u;
    // 80155228: stb     r6, -32768(r11)
    {
        u32 ea = ctx->gpr[11] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_8015522C:
    ctx->pc = 0x8015522Cu;
    // 8015522C: stw     r5, -32768(r11)
    {
        u32 ea = ctx->gpr[11] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80155230:
    ctx->pc = 0x80155230u;
    // 80155230: stb     r6, -32768(r11)
    {
        u32 ea = ctx->gpr[11] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_80155234:
    ctx->pc = 0x80155234u;
    // 80155234: stw     r4, -32768(r11)
    {
        u32 ea = ctx->gpr[11] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80155238:
    ctx->pc = 0x80155238u;
    // 80155238: stb     r6, -32768(r11)
    {
        u32 ea = ctx->gpr[11] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_8015523C:
    ctx->pc = 0x8015523Cu;
    // 8015523C: stw     r0, -32768(r11)
    {
        u32 ea = ctx->gpr[11] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80155240:
    ctx->pc = 0x80155240u;
    // 80155240: bl      0x80159314
    {
            ctx->lr = 0x80155244u;
            ctx->pc = 0x80159314u;
            return;
    }

label_80155244:
    ctx->pc = 0x80155244u;
    ctx->downcount -= 1;
    // 80155244: bl      0x80155260
    {
            ctx->lr = 0x80155248u;
            goto label_80155260;
    }

label_80155248:
    ctx->pc = 0x80155248u;
    ctx->downcount -= 17;
    // 80155248: addi    r3, r30, 1272
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(1272);

label_8015524C:
    ctx->pc = 0x8015524Cu;
    // 8015524C: lmw     r26, 48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        for (u32 r = 26; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_80155250:
    ctx->pc = 0x80155250u;
    // 80155250: lwz     r0, 76(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(76);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80155254:
    ctx->pc = 0x80155254u;
    // 80155254: addi    r1, r1, 72
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(72);

label_80155258:
    ctx->pc = 0x80155258u;
    // 80155258: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_8015525C:
    ctx->pc = 0x8015525Cu;
    // 8015525C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_80155260:
    ctx->pc = 0x80155260u;
    ctx->downcount -= 12;
    // 80155260: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80155264:
    ctx->pc = 0x80155264u;
    // 80155264: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80155268:
    ctx->pc = 0x80155268u;
    // 80155268: stwu     r1, -120(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-120);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8015526C:
    ctx->pc = 0x8015526Cu;
    // 8015526C: stw     r31, 116(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(116);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80155270:
    ctx->pc = 0x80155270u;
    // 80155270: stw     r30, 112(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(112);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80155274:
    ctx->pc = 0x80155274u;
    // 80155274: lwz     r4, -10112(r2)
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10112);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80155278:
    ctx->pc = 0x80155278u;
    // 80155278: lwz     r3, -10108(r2)
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10108);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8015527C:
    ctx->pc = 0x8015527Cu;
    // 8015527C: lwz     r0, -10104(r2)
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10104);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80155280:
    ctx->pc = 0x80155280u;
    // 80155280: stw     r4, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80155284:
    ctx->pc = 0x80155284u;
    // 80155284: stw     r3, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80155288:
    ctx->pc = 0x80155288u;
    // 80155288: stw     r0, 32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8015528C:
    ctx->pc = 0x8015528Cu;
    // 8015528C: bl      0x8014A258
    {
            ctx->lr = 0x80155290u;
            ctx->pc = 0x8014A258u;
            return;
    }

label_80155290:
    ctx->pc = 0x80155290u;
    ctx->downcount -= 2;
    // 80155290: cmpwi   r3, 2
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(2);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80155294:
    ctx->pc = 0x80155294u;
    // 80155294: bc    12, 2, 0x801552E8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801552E8;
        }
    }

label_80155298:
    ctx->pc = 0x80155298u;
    ctx->downcount -= 1;
    // 80155298: bc    4, 0, 0x801552AC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801552AC;
        }
    }

label_8015529C:
    ctx->pc = 0x8015529Cu;
    ctx->downcount -= 2;
    // 8015529C: cmpwi   r3, 0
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

label_801552A0:
    ctx->pc = 0x801552A0u;
    // 801552A0: bc    12, 2, 0x801552B8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801552B8;
        }
    }

label_801552A4:
    ctx->pc = 0x801552A4u;
    ctx->downcount -= 1;
    // 801552A4: bc    4, 0, 0x801552C8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801552C8;
        }
    }

label_801552A8:
    ctx->pc = 0x801552A8u;
    ctx->downcount -= 1;
    // 801552A8: b       0x801552F8
    {
            goto label_801552F8;
    }

label_801552AC:
    ctx->pc = 0x801552ACu;
    ctx->downcount -= 2;
    // 801552AC: cmpwi   r3, 5
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(5);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801552B0:
    ctx->pc = 0x801552B0u;
    // 801552B0: bc    12, 2, 0x801552D8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801552D8;
        }
    }

label_801552B4:
    ctx->pc = 0x801552B4u;
    ctx->downcount -= 1;
    // 801552B4: b       0x801552F8
    {
            goto label_801552F8;
    }

label_801552B8:
    ctx->pc = 0x801552B8u;
    ctx->downcount -= 4;
    // 801552B8: lis     r3, -32716
    ctx->gpr[3] = ((u32)(s32)(-32716) << 16);

label_801552BC:
    ctx->pc = 0x801552BCu;
    // 801552BC: addi    r0, r3, 9952
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(9952);

label_801552C0:
    ctx->pc = 0x801552C0u;
    // 801552C0: or   r31, r0, r0
    {
        ctx->gpr[31] = ctx->gpr[0] | ctx->gpr[0];
    }

label_801552C4:
    ctx->pc = 0x801552C4u;
    // 801552C4: b       0x80155304
    {
            goto label_80155304;
    }

label_801552C8:
    ctx->pc = 0x801552C8u;
    ctx->downcount -= 4;
    // 801552C8: lis     r3, -32716
    ctx->gpr[3] = ((u32)(s32)(-32716) << 16);

label_801552CC:
    ctx->pc = 0x801552CCu;
    // 801552CC: addi    r0, r3, 10072
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(10072);

label_801552D0:
    ctx->pc = 0x801552D0u;
    // 801552D0: or   r31, r0, r0
    {
        ctx->gpr[31] = ctx->gpr[0] | ctx->gpr[0];
    }

label_801552D4:
    ctx->pc = 0x801552D4u;
    // 801552D4: b       0x80155304
    {
            goto label_80155304;
    }

label_801552D8:
    ctx->pc = 0x801552D8u;
    ctx->downcount -= 4;
    // 801552D8: lis     r3, -32716
    ctx->gpr[3] = ((u32)(s32)(-32716) << 16);

label_801552DC:
    ctx->pc = 0x801552DCu;
    // 801552DC: addi    r0, r3, 10132
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(10132);

label_801552E0:
    ctx->pc = 0x801552E0u;
    // 801552E0: or   r31, r0, r0
    {
        ctx->gpr[31] = ctx->gpr[0] | ctx->gpr[0];
    }

label_801552E4:
    ctx->pc = 0x801552E4u;
    // 801552E4: b       0x80155304
    {
            goto label_80155304;
    }

label_801552E8:
    ctx->pc = 0x801552E8u;
    ctx->downcount -= 4;
    // 801552E8: lis     r3, -32716
    ctx->gpr[3] = ((u32)(s32)(-32716) << 16);

label_801552EC:
    ctx->pc = 0x801552ECu;
    // 801552EC: addi    r0, r3, 10012
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(10012);

label_801552F0:
    ctx->pc = 0x801552F0u;
    // 801552F0: or   r31, r0, r0
    {
        ctx->gpr[31] = ctx->gpr[0] | ctx->gpr[0];
    }

label_801552F4:
    ctx->pc = 0x801552F4u;
    // 801552F4: b       0x80155304
    {
            goto label_80155304;
    }

label_801552F8:
    ctx->pc = 0x801552F8u;
    ctx->downcount -= 3;
    // 801552F8: lis     r3, -32716
    ctx->gpr[3] = ((u32)(s32)(-32716) << 16);

label_801552FC:
    ctx->pc = 0x801552FCu;
    // 801552FC: addi    r0, r3, 9952
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(9952);

label_80155300:
    ctx->pc = 0x80155300u;
    // 80155300: or   r31, r0, r0
    {
        ctx->gpr[31] = ctx->gpr[0] | ctx->gpr[0];
    }

label_80155304:
    ctx->pc = 0x80155304u;
    ctx->downcount -= 6;
    // 80155304: lwz     r0, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80155308:
    ctx->pc = 0x80155308u;
    // 80155308: lis     r4, 256
    ctx->gpr[4] = ((u32)(s32)(256) << 16);

label_8015530C:
    ctx->pc = 0x8015530Cu;
    // 8015530C: addi    r3, r1, 28
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(28);

label_80155310:
    ctx->pc = 0x80155310u;
    // 80155310: stw     r0, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80155314:
    ctx->pc = 0x80155314u;
    // 80155314: addi    r4, r4, -1
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-1);

label_80155318:
    ctx->pc = 0x80155318u;
    // 80155318: bl      0x80157A60
    {
            ctx->lr = 0x8015531Cu;
            ctx->pc = 0x80157A60u;
            return;
    }

label_8015531C:
    ctx->pc = 0x8015531Cu;
    ctx->downcount -= 7;
    // 8015531C: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80155320:
    ctx->pc = 0x80155320u;
    // 80155320: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_80155324:
    ctx->pc = 0x80155324u;
    // 80155324: li      r5, 4
    ctx->gpr[5] = (u32)(s32)(4);

label_80155328:
    ctx->pc = 0x80155328u;
    // 80155328: li      r6, 60
    ctx->gpr[6] = (u32)(s32)(60);

label_8015532C:
    ctx->pc = 0x8015532Cu;
    // 8015532C: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_80155330:
    ctx->pc = 0x80155330u;
    // 80155330: li      r8, 125
    ctx->gpr[8] = (u32)(s32)(125);

label_80155334:
    ctx->pc = 0x80155334u;
    // 80155334: bl      0x80156C14
    {
            ctx->lr = 0x80155338u;
            ctx->pc = 0x80156C14u;
            return;
    }

label_80155338:
    ctx->pc = 0x80155338u;
    ctx->downcount -= 7;
    // 80155338: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_8015533C:
    ctx->pc = 0x8015533Cu;
    // 8015533C: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_80155340:
    ctx->pc = 0x80155340u;
    // 80155340: li      r5, 5
    ctx->gpr[5] = (u32)(s32)(5);

label_80155344:
    ctx->pc = 0x80155344u;
    // 80155344: li      r6, 60
    ctx->gpr[6] = (u32)(s32)(60);

label_80155348:
    ctx->pc = 0x80155348u;
    // 80155348: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_8015534C:
    ctx->pc = 0x8015534Cu;
    // 8015534C: li      r8, 125
    ctx->gpr[8] = (u32)(s32)(125);

label_80155350:
    ctx->pc = 0x80155350u;
    // 80155350: bl      0x80156C14
    {
            ctx->lr = 0x80155354u;
            ctx->pc = 0x80156C14u;
            return;
    }

label_80155354:
    ctx->pc = 0x80155354u;
    ctx->downcount -= 7;
    // 80155354: li      r3, 2
    ctx->gpr[3] = (u32)(s32)(2);

label_80155358:
    ctx->pc = 0x80155358u;
    // 80155358: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_8015535C:
    ctx->pc = 0x8015535Cu;
    // 8015535C: li      r5, 6
    ctx->gpr[5] = (u32)(s32)(6);

label_80155360:
    ctx->pc = 0x80155360u;
    // 80155360: li      r6, 60
    ctx->gpr[6] = (u32)(s32)(60);

label_80155364:
    ctx->pc = 0x80155364u;
    // 80155364: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_80155368:
    ctx->pc = 0x80155368u;
    // 80155368: li      r8, 125
    ctx->gpr[8] = (u32)(s32)(125);

label_8015536C:
    ctx->pc = 0x8015536Cu;
    // 8015536C: bl      0x80156C14
    {
            ctx->lr = 0x80155370u;
            ctx->pc = 0x80156C14u;
            return;
    }

label_80155370:
    ctx->pc = 0x80155370u;
    ctx->downcount -= 7;
    // 80155370: li      r3, 3
    ctx->gpr[3] = (u32)(s32)(3);

label_80155374:
    ctx->pc = 0x80155374u;
    // 80155374: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_80155378:
    ctx->pc = 0x80155378u;
    // 80155378: li      r5, 7
    ctx->gpr[5] = (u32)(s32)(7);

label_8015537C:
    ctx->pc = 0x8015537Cu;
    // 8015537C: li      r6, 60
    ctx->gpr[6] = (u32)(s32)(60);

label_80155380:
    ctx->pc = 0x80155380u;
    // 80155380: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_80155384:
    ctx->pc = 0x80155384u;
    // 80155384: li      r8, 125
    ctx->gpr[8] = (u32)(s32)(125);

label_80155388:
    ctx->pc = 0x80155388u;
    // 80155388: bl      0x80156C14
    {
            ctx->lr = 0x8015538Cu;
            ctx->pc = 0x80156C14u;
            return;
    }

label_8015538C:
    ctx->pc = 0x8015538Cu;
    ctx->downcount -= 7;
    // 8015538C: li      r3, 4
    ctx->gpr[3] = (u32)(s32)(4);

label_80155390:
    ctx->pc = 0x80155390u;
    // 80155390: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_80155394:
    ctx->pc = 0x80155394u;
    // 80155394: li      r5, 8
    ctx->gpr[5] = (u32)(s32)(8);

label_80155398:
    ctx->pc = 0x80155398u;
    // 80155398: li      r6, 60
    ctx->gpr[6] = (u32)(s32)(60);

label_8015539C:
    ctx->pc = 0x8015539Cu;
    // 8015539C: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_801553A0:
    ctx->pc = 0x801553A0u;
    // 801553A0: li      r8, 125
    ctx->gpr[8] = (u32)(s32)(125);

label_801553A4:
    ctx->pc = 0x801553A4u;
    // 801553A4: bl      0x80156C14
    {
            ctx->lr = 0x801553A8u;
            ctx->pc = 0x80156C14u;
            return;
    }

label_801553A8:
    ctx->pc = 0x801553A8u;
    ctx->downcount -= 7;
    // 801553A8: li      r3, 5
    ctx->gpr[3] = (u32)(s32)(5);

label_801553AC:
    ctx->pc = 0x801553ACu;
    // 801553AC: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_801553B0:
    ctx->pc = 0x801553B0u;
    // 801553B0: li      r5, 9
    ctx->gpr[5] = (u32)(s32)(9);

label_801553B4:
    ctx->pc = 0x801553B4u;
    // 801553B4: li      r6, 60
    ctx->gpr[6] = (u32)(s32)(60);

label_801553B8:
    ctx->pc = 0x801553B8u;
    // 801553B8: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_801553BC:
    ctx->pc = 0x801553BCu;
    // 801553BC: li      r8, 125
    ctx->gpr[8] = (u32)(s32)(125);

label_801553C0:
    ctx->pc = 0x801553C0u;
    // 801553C0: bl      0x80156C14
    {
            ctx->lr = 0x801553C4u;
            ctx->pc = 0x80156C14u;
            return;
    }

label_801553C4:
    ctx->pc = 0x801553C4u;
    ctx->downcount -= 7;
    // 801553C4: li      r3, 6
    ctx->gpr[3] = (u32)(s32)(6);

label_801553C8:
    ctx->pc = 0x801553C8u;
    // 801553C8: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_801553CC:
    ctx->pc = 0x801553CCu;
    // 801553CC: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_801553D0:
    ctx->pc = 0x801553D0u;
    // 801553D0: li      r6, 60
    ctx->gpr[6] = (u32)(s32)(60);

label_801553D4:
    ctx->pc = 0x801553D4u;
    // 801553D4: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_801553D8:
    ctx->pc = 0x801553D8u;
    // 801553D8: li      r8, 125
    ctx->gpr[8] = (u32)(s32)(125);

label_801553DC:
    ctx->pc = 0x801553DCu;
    // 801553DC: bl      0x80156C14
    {
            ctx->lr = 0x801553E0u;
            ctx->pc = 0x80156C14u;
            return;
    }

label_801553E0:
    ctx->pc = 0x801553E0u;
    ctx->downcount -= 7;
    // 801553E0: li      r3, 7
    ctx->gpr[3] = (u32)(s32)(7);

label_801553E4:
    ctx->pc = 0x801553E4u;
    // 801553E4: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_801553E8:
    ctx->pc = 0x801553E8u;
    // 801553E8: li      r5, 11
    ctx->gpr[5] = (u32)(s32)(11);

label_801553EC:
    ctx->pc = 0x801553ECu;
    // 801553EC: li      r6, 60
    ctx->gpr[6] = (u32)(s32)(60);

label_801553F0:
    ctx->pc = 0x801553F0u;
    // 801553F0: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_801553F4:
    ctx->pc = 0x801553F4u;
    // 801553F4: li      r8, 125
    ctx->gpr[8] = (u32)(s32)(125);

label_801553F8:
    ctx->pc = 0x801553F8u;
    // 801553F8: bl      0x80156C14
    {
            ctx->lr = 0x801553FCu;
            ctx->pc = 0x80156C14u;
            return;
    }

label_801553FC:
    ctx->pc = 0x801553FCu;
    ctx->downcount -= 2;
    // 801553FC: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80155400:
    ctx->pc = 0x80155400u;
    // 80155400: bl      0x80156EE4
    {
            ctx->lr = 0x80155404u;
            ctx->pc = 0x80156EE4u;
            return;
    }

label_80155404:
    ctx->pc = 0x80155404u;
    ctx->downcount -= 1;
    // 80155404: bl      0x80156734
    {
            ctx->lr = 0x80155408u;
            goto label_80156734;
    }

label_80155408:
    ctx->pc = 0x80155408u;
    ctx->downcount -= 1;
    // 80155408: bl      0x80156C04
    {
            ctx->lr = 0x8015540Cu;
            ctx->pc = 0x80156C04u;
            return;
    }

label_8015540C:
    ctx->pc = 0x8015540Cu;
    ctx->downcount -= 2;
    // 8015540C: li      r30, 9
    ctx->gpr[30] = (u32)(s32)(9);

label_80155410:
    ctx->pc = 0x80155410u;
    // 80155410: b       0x80155414
    {
            goto label_80155414;
    }

label_80155414:
    ctx->pc = 0x80155414u;
    ctx->downcount -= 1;
    // 80155414: b       0x80155418
    {
            goto label_80155418;
    }

label_80155418:
    ctx->pc = 0x80155418u;
    ctx->downcount -= 1;
    // 80155418: b       0x8015541C
    {
            goto label_8015541C;
    }

label_8015541C:
    ctx->pc = 0x8015541Cu;
    ctx->downcount -= 4;
    // 8015541C: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80155420:
    // 80155420: or   r3, r30, r30
    {
        ctx->gpr[3] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80155424:
    // 80155424: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80155428:
    // 80155428: bl      0x80156B78
    {
            ctx->lr = 0x8015542Cu;
            ctx->pc = 0x80156B78u;
            return;
    }

label_8015542C:
    ctx->downcount -= 3;
    // 8015542C: addi    r30, r30, 1
    ctx->gpr[30] = ctx->gpr[30] + (u32)(s32)(1);

label_80155430:
    // 80155430: cmplwi  r30, 0x0018
    {
        u32 val_a = (u32)(ctx->gpr[30]);
        u32 val_b = (u32)(0x0018u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80155434:
    // 80155434: bc    4, 1, 0x8015541C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8015541Cu;
                return;
            }
            goto label_8015541C;
        }
    }

label_80155438:
    ctx->pc = 0x80155438u;
    ctx->downcount -= 3;
    // 80155438: li      r3, 6
    ctx->gpr[3] = (u32)(s32)(6);

label_8015543C:
    ctx->pc = 0x8015543Cu;
    // 8015543C: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80155440:
    ctx->pc = 0x80155440u;
    // 80155440: bl      0x80157618
    {
            ctx->lr = 0x80155444u;
            ctx->pc = 0x80157618u;
            return;
    }

label_80155444:
    ctx->pc = 0x80155444u;
    ctx->downcount -= 3;
    // 80155444: li      r3, 6
    ctx->gpr[3] = (u32)(s32)(6);

label_80155448:
    ctx->pc = 0x80155448u;
    // 80155448: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_8015544C:
    ctx->pc = 0x8015544Cu;
    // 8015544C: bl      0x80157670
    {
            ctx->lr = 0x80155450u;
            ctx->pc = 0x80157670u;
            return;
    }

label_80155450:
    ctx->pc = 0x80155450u;
    ctx->downcount -= 4;
    // 80155450: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80155454:
    ctx->pc = 0x80155454u;
    // 80155454: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80155458:
    ctx->pc = 0x80155458u;
    // 80155458: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_8015545C:
    ctx->pc = 0x8015545Cu;
    // 8015545C: bl      0x801576C4
    {
            ctx->lr = 0x80155460u;
            ctx->pc = 0x801576C4u;
            return;
    }

label_80155460:
    ctx->pc = 0x80155460u;
    ctx->downcount -= 4;
    // 80155460: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80155464:
    ctx->pc = 0x80155464u;
    // 80155464: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80155468:
    ctx->pc = 0x80155468u;
    // 80155468: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_8015546C:
    ctx->pc = 0x8015546Cu;
    // 8015546C: bl      0x801576C4
    {
            ctx->lr = 0x80155470u;
            ctx->pc = 0x801576C4u;
            return;
    }

label_80155470:
    ctx->pc = 0x80155470u;
    ctx->downcount -= 4;
    // 80155470: li      r3, 2
    ctx->gpr[3] = (u32)(s32)(2);

label_80155474:
    ctx->pc = 0x80155474u;
    // 80155474: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80155478:
    ctx->pc = 0x80155478u;
    // 80155478: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_8015547C:
    ctx->pc = 0x8015547Cu;
    // 8015547C: bl      0x801576C4
    {
            ctx->lr = 0x80155480u;
            ctx->pc = 0x801576C4u;
            return;
    }

label_80155480:
    ctx->pc = 0x80155480u;
    ctx->downcount -= 4;
    // 80155480: li      r3, 3
    ctx->gpr[3] = (u32)(s32)(3);

label_80155484:
    ctx->pc = 0x80155484u;
    // 80155484: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80155488:
    ctx->pc = 0x80155488u;
    // 80155488: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_8015548C:
    ctx->pc = 0x8015548Cu;
    // 8015548C: bl      0x801576C4
    {
            ctx->lr = 0x80155490u;
            ctx->pc = 0x801576C4u;
            return;
    }

label_80155490:
    ctx->pc = 0x80155490u;
    ctx->downcount -= 4;
    // 80155490: li      r3, 4
    ctx->gpr[3] = (u32)(s32)(4);

label_80155494:
    ctx->pc = 0x80155494u;
    // 80155494: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80155498:
    ctx->pc = 0x80155498u;
    // 80155498: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_8015549C:
    ctx->pc = 0x8015549Cu;
    // 8015549C: bl      0x801576C4
    {
            ctx->lr = 0x801554A0u;
            ctx->pc = 0x801576C4u;
            return;
    }

label_801554A0:
    ctx->pc = 0x801554A0u;
    ctx->downcount -= 4;
    // 801554A0: li      r3, 5
    ctx->gpr[3] = (u32)(s32)(5);

label_801554A4:
    ctx->pc = 0x801554A4u;
    // 801554A4: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_801554A8:
    ctx->pc = 0x801554A8u;
    // 801554A8: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_801554AC:
    ctx->pc = 0x801554ACu;
    // 801554AC: bl      0x801576C4
    {
            ctx->lr = 0x801554B0u;
            ctx->pc = 0x801576C4u;
            return;
    }

label_801554B0:
    ctx->pc = 0x801554B0u;
    ctx->downcount -= 4;
    // 801554B0: li      r3, 6
    ctx->gpr[3] = (u32)(s32)(6);

label_801554B4:
    ctx->pc = 0x801554B4u;
    // 801554B4: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_801554B8:
    ctx->pc = 0x801554B8u;
    // 801554B8: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_801554BC:
    ctx->pc = 0x801554BCu;
    // 801554BC: bl      0x801576C4
    {
            ctx->lr = 0x801554C0u;
            ctx->pc = 0x801576C4u;
            return;
    }

label_801554C0:
    ctx->pc = 0x801554C0u;
    ctx->downcount -= 4;
    // 801554C0: li      r3, 7
    ctx->gpr[3] = (u32)(s32)(7);

label_801554C4:
    ctx->pc = 0x801554C4u;
    // 801554C4: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_801554C8:
    ctx->pc = 0x801554C8u;
    // 801554C8: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_801554CC:
    ctx->pc = 0x801554CCu;
    // 801554CC: bl      0x801576C4
    {
            ctx->lr = 0x801554D0u;
            ctx->pc = 0x801576C4u;
            return;
    }

label_801554D0:
    ctx->pc = 0x801554D0u;
    ctx->downcount -= 17;
    // 801554D0: lfs     f1, -10100(r2)
    if (!ppc_fp_available_inline(ctx, 0x801554D0u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10100);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_801554D4:
    ctx->pc = 0x801554D4u;
    // 801554D4: addi    r3, r1, 44
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(44);

label_801554D8:
    ctx->pc = 0x801554D8u;
    // 801554D8: lfs     f0, -10096(r2)
    if (!ppc_fp_available_inline(ctx, 0x801554D8u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10096);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_801554DC:
    ctx->pc = 0x801554DCu;
    // 801554DC: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_801554E0:
    ctx->pc = 0x801554E0u;
    // 801554E0: stfs     f1, 44(r1)
    if (!ppc_fp_available_inline(ctx, 0x801554E0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_801554E4:
    ctx->pc = 0x801554E4u;
    // 801554E4: stfs     f0, 48(r1)
    if (!ppc_fp_available_inline(ctx, 0x801554E4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_801554E8:
    ctx->pc = 0x801554E8u;
    // 801554E8: stfs     f0, 52(r1)
    if (!ppc_fp_available_inline(ctx, 0x801554E8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_801554EC:
    ctx->pc = 0x801554ECu;
    // 801554EC: stfs     f0, 56(r1)
    if (!ppc_fp_available_inline(ctx, 0x801554ECu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(56);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_801554F0:
    ctx->pc = 0x801554F0u;
    // 801554F0: stfs     f0, 60(r1)
    if (!ppc_fp_available_inline(ctx, 0x801554F0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(60);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_801554F4:
    ctx->pc = 0x801554F4u;
    // 801554F4: stfs     f1, 64(r1)
    if (!ppc_fp_available_inline(ctx, 0x801554F4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(64);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_801554F8:
    ctx->pc = 0x801554F8u;
    // 801554F8: stfs     f0, 68(r1)
    if (!ppc_fp_available_inline(ctx, 0x801554F8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(68);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_801554FC:
    ctx->pc = 0x801554FCu;
    // 801554FC: stfs     f0, 72(r1)
    if (!ppc_fp_available_inline(ctx, 0x801554FCu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(72);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80155500:
    ctx->pc = 0x80155500u;
    // 80155500: stfs     f0, 76(r1)
    if (!ppc_fp_available_inline(ctx, 0x80155500u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(76);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80155504:
    ctx->pc = 0x80155504u;
    // 80155504: stfs     f0, 80(r1)
    if (!ppc_fp_available_inline(ctx, 0x80155504u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(80);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80155508:
    ctx->pc = 0x80155508u;
    // 80155508: stfs     f1, 84(r1)
    if (!ppc_fp_available_inline(ctx, 0x80155508u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(84);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_8015550C:
    ctx->pc = 0x8015550Cu;
    // 8015550C: stfs     f0, 88(r1)
    if (!ppc_fp_available_inline(ctx, 0x8015550Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(88);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80155510:
    ctx->pc = 0x80155510u;
    // 80155510: bl      0x8015AEBC
    {
            ctx->lr = 0x80155514u;
            ctx->pc = 0x8015AEBCu;
            return;
    }

label_80155514:
    ctx->pc = 0x80155514u;
    ctx->downcount -= 3;
    // 80155514: addi    r3, r1, 44
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(44);

label_80155518:
    ctx->pc = 0x80155518u;
    // 80155518: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_8015551C:
    ctx->pc = 0x8015551Cu;
    // 8015551C: bl      0x8015AEF8
    {
            ctx->lr = 0x80155520u;
            ctx->pc = 0x8015AEF8u;
            return;
    }

label_80155520:
    ctx->pc = 0x80155520u;
    ctx->downcount -= 2;
    // 80155520: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80155524:
    ctx->pc = 0x80155524u;
    // 80155524: bl      0x8015AF38
    {
            ctx->lr = 0x80155528u;
            ctx->pc = 0x8015AF38u;
            return;
    }

label_80155528:
    ctx->pc = 0x80155528u;
    ctx->downcount -= 4;
    // 80155528: addi    r3, r1, 44
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(44);

label_8015552C:
    ctx->pc = 0x8015552Cu;
    // 8015552C: li      r4, 60
    ctx->gpr[4] = (u32)(s32)(60);

label_80155530:
    ctx->pc = 0x80155530u;
    // 80155530: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80155534:
    ctx->pc = 0x80155534u;
    // 80155534: bl      0x8015AF74
    {
            ctx->lr = 0x80155538u;
            ctx->pc = 0x8015AF74u;
            return;
    }

label_80155538:
    ctx->pc = 0x80155538u;
    ctx->downcount -= 4;
    // 80155538: addi    r3, r1, 44
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(44);

label_8015553C:
    ctx->pc = 0x8015553Cu;
    // 8015553C: li      r4, 125
    ctx->gpr[4] = (u32)(s32)(125);

label_80155540:
    ctx->pc = 0x80155540u;
    // 80155540: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80155544:
    ctx->pc = 0x80155544u;
    // 80155544: bl      0x8015AF74
    {
            ctx->lr = 0x80155548u;
            ctx->pc = 0x8015AF74u;
            return;
    }

label_80155548:
    ctx->pc = 0x80155548u;
    ctx->downcount -= 17;
    // 80155548: lhz     r4, 4(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(4);
        ctx->gpr[4] = mem_read16(ctx, ea);
    }

label_8015554C:
    ctx->pc = 0x8015554Cu;
    // 8015554C: lis     r3, 17200
    ctx->gpr[3] = ((u32)(s32)(17200) << 16);

label_80155550:
    ctx->pc = 0x80155550u;
    // 80155550: lhz     r0, 8(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80155554:
    ctx->pc = 0x80155554u;
    // 80155554: stw     r4, 108(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(108);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80155558:
    ctx->pc = 0x80155558u;
    // 80155558: lfs     f1, -10096(r2)
    if (!ppc_fp_available_inline(ctx, 0x80155558u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10096);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8015555C:
    ctx->pc = 0x8015555Cu;
    // 8015555C: stw     r0, 100(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(100);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80155560:
    ctx->pc = 0x80155560u;
    // 80155560: lfd     f4, -10088(r2)
    if (!ppc_fp_available_inline(ctx, 0x80155560u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10088);
        ctx->fpr[4] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80155564:
    ctx->pc = 0x80155564u;
    // 80155564: fmr    f2, f1
    if (!ppc_fp_available_inline(ctx, 0x80155564u)) return;
    ctx->fpr[2] = ctx->fpr[1];

label_80155568:
    ctx->pc = 0x80155568u;
    // 80155568: stw     r3, 104(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8015556C:
    ctx->pc = 0x8015556Cu;
    // 8015556C: fmr    f5, f1
    if (!ppc_fp_available_inline(ctx, 0x8015556Cu)) return;
    ctx->fpr[5] = ctx->fpr[1];

label_80155570:
    ctx->pc = 0x80155570u;
    // 80155570: lfs     f6, -10100(r2)
    if (!ppc_fp_available_inline(ctx, 0x80155570u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10100);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[6] = value;
        ctx->ps1[6] = value;
    }

label_80155574:
    ctx->pc = 0x80155574u;
    // 80155574: stw     r3, 96(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(96);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80155578:
    ctx->pc = 0x80155578u;
    // 80155578: lfd     f3, 104(r1)
    if (!ppc_fp_available_inline(ctx, 0x80155578u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ctx->fpr[3] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8015557C:
    ctx->pc = 0x8015557Cu;
    // 8015557C: lfd     f0, 96(r1)
    if (!ppc_fp_available_inline(ctx, 0x8015557Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(96);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80155580:
    ctx->pc = 0x80155580u;
    // 80155580: fsubs   f3, f3, f4
    if (!ppc_fp_available_inline(ctx, 0x80155580u)) return;
    ppc_fsubs(ctx, 3, 3, 4);

label_80155584:
    ctx->pc = 0x80155584u;
    // 80155584: fsubs   f4, f0, f4
    if (!ppc_fp_available_inline(ctx, 0x80155584u)) return;
    ppc_fsubs(ctx, 4, 0, 4);

label_80155588:
    ctx->pc = 0x80155588u;
    // 80155588: bl      0x8015B114
    {
            ctx->lr = 0x8015558Cu;
            ctx->pc = 0x8015B114u;
            return;
    }

label_8015558C:
    ctx->pc = 0x8015558Cu;
    ctx->downcount -= 2;
    // 8015558C: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80155590:
    ctx->pc = 0x80155590u;
    // 80155590: bl      0x80157778
    {
            ctx->lr = 0x80155594u;
            ctx->pc = 0x80157778u;
            return;
    }

label_80155594:
    ctx->pc = 0x80155594u;
    ctx->downcount -= 2;
    // 80155594: li      r3, 2
    ctx->gpr[3] = (u32)(s32)(2);

label_80155598:
    ctx->pc = 0x80155598u;
    // 80155598: bl      0x80157728
    {
            ctx->lr = 0x8015559Cu;
            ctx->pc = 0x80157728u;
            return;
    }

label_8015559C:
    ctx->pc = 0x8015559Cu;
    ctx->downcount -= 2;
    // 8015559C: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_801555A0:
    ctx->pc = 0x801555A0u;
    // 801555A0: bl      0x8015B2C8
    {
            ctx->lr = 0x801555A4u;
            ctx->pc = 0x8015B2C8u;
            return;
    }

label_801555A4:
    ctx->pc = 0x801555A4u;
    ctx->downcount -= 5;
    // 801555A4: lhz     r5, 4(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(4);
        ctx->gpr[5] = mem_read16(ctx, ea);
    }

label_801555A8:
    ctx->pc = 0x801555A8u;
    // 801555A8: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_801555AC:
    ctx->pc = 0x801555ACu;
    // 801555AC: lhz     r6, 6(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(6);
        ctx->gpr[6] = mem_read16(ctx, ea);
    }

label_801555B0:
    ctx->pc = 0x801555B0u;
    // 801555B0: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_801555B4:
    ctx->pc = 0x801555B4u;
    // 801555B4: bl      0x8015B184
    {
            ctx->lr = 0x801555B8u;
            ctx->pc = 0x8015B184u;
            return;
    }

label_801555B8:
    ctx->pc = 0x801555B8u;
    ctx->downcount -= 3;
    // 801555B8: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_801555BC:
    ctx->pc = 0x801555BCu;
    // 801555BC: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_801555C0:
    ctx->pc = 0x801555C0u;
    // 801555C0: bl      0x8015B284
    {
            ctx->lr = 0x801555C4u;
            ctx->pc = 0x8015B284u;
            return;
    }

label_801555C4:
    ctx->pc = 0x801555C4u;
    ctx->downcount -= 2;
    // 801555C4: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_801555C8:
    ctx->pc = 0x801555C8u;
    // 801555C8: bl      0x8015858C
    {
            ctx->lr = 0x801555CCu;
            ctx->pc = 0x8015858Cu;
            return;
    }

label_801555CC:
    ctx->pc = 0x801555CCu;
    ctx->downcount -= 8;
    // 801555CC: li      r3, 4
    ctx->gpr[3] = (u32)(s32)(4);

label_801555D0:
    ctx->pc = 0x801555D0u;
    // 801555D0: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_801555D4:
    ctx->pc = 0x801555D4u;
    // 801555D4: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_801555D8:
    ctx->pc = 0x801555D8u;
    // 801555D8: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_801555DC:
    ctx->pc = 0x801555DCu;
    // 801555DC: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_801555E0:
    ctx->pc = 0x801555E0u;
    // 801555E0: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_801555E4:
    ctx->pc = 0x801555E4u;
    // 801555E4: li      r9, 2
    ctx->gpr[9] = (u32)(s32)(2);

label_801555E8:
    ctx->pc = 0x801555E8u;
    // 801555E8: bl      0x801585D8
    {
            ctx->lr = 0x801555ECu;
            ctx->pc = 0x801585D8u;
            return;
    }

label_801555EC:
    ctx->pc = 0x801555ECu;
    ctx->downcount -= 5;
    // 801555EC: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801555F0:
    ctx->pc = 0x801555F0u;
    // 801555F0: addi    r4, r1, 24
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(24);

label_801555F4:
    ctx->pc = 0x801555F4u;
    // 801555F4: li      r3, 4
    ctx->gpr[3] = (u32)(s32)(4);

label_801555F8:
    ctx->pc = 0x801555F8u;
    // 801555F8: stw     r0, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801555FC:
    ctx->pc = 0x801555FCu;
    // 801555FC: bl      0x801582BC
    {
            ctx->lr = 0x80155600u;
            ctx->pc = 0x801582BCu;
            return;
    }

label_80155600:
    ctx->pc = 0x80155600u;
    ctx->downcount -= 5;
    // 80155600: lwz     r0, 32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80155604:
    ctx->pc = 0x80155604u;
    // 80155604: addi    r4, r1, 20
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(20);

label_80155608:
    ctx->pc = 0x80155608u;
    // 80155608: li      r3, 4
    ctx->gpr[3] = (u32)(s32)(4);

label_8015560C:
    ctx->pc = 0x8015560Cu;
    // 8015560C: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80155610:
    ctx->pc = 0x80155610u;
    // 80155610: bl      0x80158424
    {
            ctx->lr = 0x80155614u;
            ctx->pc = 0x80158424u;
            return;
    }

label_80155614:
    ctx->pc = 0x80155614u;
    ctx->downcount -= 8;
    // 80155614: li      r3, 5
    ctx->gpr[3] = (u32)(s32)(5);

label_80155618:
    ctx->pc = 0x80155618u;
    // 80155618: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_8015561C:
    ctx->pc = 0x8015561Cu;
    // 8015561C: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80155620:
    ctx->pc = 0x80155620u;
    // 80155620: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_80155624:
    ctx->pc = 0x80155624u;
    // 80155624: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_80155628:
    ctx->pc = 0x80155628u;
    // 80155628: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_8015562C:
    ctx->pc = 0x8015562Cu;
    // 8015562C: li      r9, 2
    ctx->gpr[9] = (u32)(s32)(2);

label_80155630:
    ctx->pc = 0x80155630u;
    // 80155630: bl      0x801585D8
    {
            ctx->lr = 0x80155634u;
            ctx->pc = 0x801585D8u;
            return;
    }

label_80155634:
    ctx->pc = 0x80155634u;
    ctx->downcount -= 5;
    // 80155634: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80155638:
    ctx->pc = 0x80155638u;
    // 80155638: addi    r4, r1, 16
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(16);

label_8015563C:
    ctx->pc = 0x8015563Cu;
    // 8015563C: li      r3, 5
    ctx->gpr[3] = (u32)(s32)(5);

label_80155640:
    ctx->pc = 0x80155640u;
    // 80155640: stw     r0, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80155644:
    ctx->pc = 0x80155644u;
    // 80155644: bl      0x801582BC
    {
            ctx->lr = 0x80155648u;
            ctx->pc = 0x801582BCu;
            return;
    }

label_80155648:
    ctx->pc = 0x80155648u;
    ctx->downcount -= 5;
    // 80155648: lwz     r0, 32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8015564C:
    ctx->pc = 0x8015564Cu;
    // 8015564C: addi    r4, r1, 12
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(12);

label_80155650:
    ctx->pc = 0x80155650u;
    // 80155650: li      r3, 5
    ctx->gpr[3] = (u32)(s32)(5);

label_80155654:
    ctx->pc = 0x80155654u;
    // 80155654: stw     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80155658:
    ctx->pc = 0x80155658u;
    // 80155658: bl      0x80158424
    {
            ctx->lr = 0x8015565Cu;
            ctx->pc = 0x80158424u;
            return;
    }

label_8015565C:
    ctx->pc = 0x8015565Cu;
    ctx->downcount -= 1;
    // 8015565C: bl      0x8015905C
    {
            ctx->lr = 0x80155660u;
            ctx->pc = 0x8015905Cu;
            return;
    }

label_80155660:
    ctx->pc = 0x80155660u;
    ctx->downcount -= 8;
    // 80155660: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80155664:
    ctx->pc = 0x80155664u;
    // 80155664: li      r30, 0
    ctx->gpr[30] = (u32)(s32)(0);

label_80155668:
    ctx->pc = 0x80155668u;
    // 80155668: lis     r3, -32747
    ctx->gpr[3] = ((u32)(s32)(-32747) << 16);

label_8015566C:
    ctx->pc = 0x8015566Cu;
    // 8015566C: stw     r30, 712(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(712);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80155670:
    ctx->pc = 0x80155670u;
    // 80155670: addi    r3, r3, 18932
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(18932);

label_80155674:
    ctx->pc = 0x80155674u;
    // 80155674: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80155678:
    ctx->pc = 0x80155678u;
    // 80155678: stw     r30, 716(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(716);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_8015567C:
    ctx->pc = 0x8015567Cu;
    // 8015567C: bl      0x801590A4
    {
            ctx->lr = 0x80155680u;
            ctx->pc = 0x801590A4u;
            return;
    }

label_80155680:
    ctx->pc = 0x80155680u;
    ctx->downcount -= 3;
    // 80155680: lis     r3, -32747
    ctx->gpr[3] = ((u32)(s32)(-32747) << 16);

label_80155684:
    ctx->pc = 0x80155684u;
    // 80155684: addi    r3, r3, 19056
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(19056);

label_80155688:
    ctx->pc = 0x80155688u;
    // 80155688: bl      0x801590B8
    {
            ctx->lr = 0x8015568Cu;
            ctx->pc = 0x801590B8u;
            return;
    }

label_8015568C:
    ctx->pc = 0x8015568Cu;
    ctx->downcount -= 5;
    // 8015568C: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80155690:
    ctx->pc = 0x80155690u;
    // 80155690: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80155694:
    ctx->pc = 0x80155694u;
    // 80155694: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80155698:
    ctx->pc = 0x80155698u;
    // 80155698: li      r6, 4
    ctx->gpr[6] = (u32)(s32)(4);

label_8015569C:
    ctx->pc = 0x8015569Cu;
    // 8015569C: bl      0x8015A150
    {
            ctx->lr = 0x801556A0u;
            ctx->pc = 0x8015A150u;
            return;
    }

label_801556A0:
    ctx->pc = 0x801556A0u;
    ctx->downcount -= 5;
    // 801556A0: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_801556A4:
    ctx->pc = 0x801556A4u;
    // 801556A4: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_801556A8:
    ctx->pc = 0x801556A8u;
    // 801556A8: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_801556AC:
    ctx->pc = 0x801556ACu;
    // 801556AC: li      r6, 4
    ctx->gpr[6] = (u32)(s32)(4);

label_801556B0:
    ctx->pc = 0x801556B0u;
    // 801556B0: bl      0x8015A150
    {
            ctx->lr = 0x801556B4u;
            ctx->pc = 0x8015A150u;
            return;
    }

label_801556B4:
    ctx->pc = 0x801556B4u;
    ctx->downcount -= 5;
    // 801556B4: li      r3, 2
    ctx->gpr[3] = (u32)(s32)(2);

label_801556B8:
    ctx->pc = 0x801556B8u;
    // 801556B8: li      r4, 2
    ctx->gpr[4] = (u32)(s32)(2);

label_801556BC:
    ctx->pc = 0x801556BCu;
    // 801556BC: li      r5, 2
    ctx->gpr[5] = (u32)(s32)(2);

label_801556C0:
    ctx->pc = 0x801556C0u;
    // 801556C0: li      r6, 4
    ctx->gpr[6] = (u32)(s32)(4);

label_801556C4:
    ctx->pc = 0x801556C4u;
    // 801556C4: bl      0x8015A150
    {
            ctx->lr = 0x801556C8u;
            ctx->pc = 0x8015A150u;
            return;
    }

label_801556C8:
    ctx->pc = 0x801556C8u;
    ctx->downcount -= 5;
    // 801556C8: li      r3, 3
    ctx->gpr[3] = (u32)(s32)(3);

label_801556CC:
    ctx->pc = 0x801556CCu;
    // 801556CC: li      r4, 3
    ctx->gpr[4] = (u32)(s32)(3);

label_801556D0:
    ctx->pc = 0x801556D0u;
    // 801556D0: li      r5, 3
    ctx->gpr[5] = (u32)(s32)(3);

label_801556D4:
    ctx->pc = 0x801556D4u;
    // 801556D4: li      r6, 4
    ctx->gpr[6] = (u32)(s32)(4);

label_801556D8:
    ctx->pc = 0x801556D8u;
    // 801556D8: bl      0x8015A150
    {
            ctx->lr = 0x801556DCu;
            ctx->pc = 0x8015A150u;
            return;
    }

label_801556DC:
    ctx->pc = 0x801556DCu;
    ctx->downcount -= 5;
    // 801556DC: li      r3, 4
    ctx->gpr[3] = (u32)(s32)(4);

label_801556E0:
    ctx->pc = 0x801556E0u;
    // 801556E0: li      r4, 4
    ctx->gpr[4] = (u32)(s32)(4);

label_801556E4:
    ctx->pc = 0x801556E4u;
    // 801556E4: li      r5, 4
    ctx->gpr[5] = (u32)(s32)(4);

label_801556E8:
    ctx->pc = 0x801556E8u;
    // 801556E8: li      r6, 4
    ctx->gpr[6] = (u32)(s32)(4);

label_801556EC:
    ctx->pc = 0x801556ECu;
    // 801556EC: bl      0x8015A150
    {
            ctx->lr = 0x801556F0u;
            ctx->pc = 0x8015A150u;
            return;
    }

label_801556F0:
    ctx->pc = 0x801556F0u;
    ctx->downcount -= 5;
    // 801556F0: li      r3, 5
    ctx->gpr[3] = (u32)(s32)(5);

label_801556F4:
    ctx->pc = 0x801556F4u;
    // 801556F4: li      r4, 5
    ctx->gpr[4] = (u32)(s32)(5);

label_801556F8:
    ctx->pc = 0x801556F8u;
    // 801556F8: li      r5, 5
    ctx->gpr[5] = (u32)(s32)(5);

label_801556FC:
    ctx->pc = 0x801556FCu;
    // 801556FC: li      r6, 4
    ctx->gpr[6] = (u32)(s32)(4);

label_80155700:
    ctx->pc = 0x80155700u;
    // 80155700: bl      0x8015A150
    {
            ctx->lr = 0x80155704u;
            ctx->pc = 0x8015A150u;
            return;
    }

label_80155704:
    ctx->pc = 0x80155704u;
    ctx->downcount -= 5;
    // 80155704: li      r3, 6
    ctx->gpr[3] = (u32)(s32)(6);

label_80155708:
    ctx->pc = 0x80155708u;
    // 80155708: li      r4, 6
    ctx->gpr[4] = (u32)(s32)(6);

label_8015570C:
    ctx->pc = 0x8015570Cu;
    // 8015570C: li      r5, 6
    ctx->gpr[5] = (u32)(s32)(6);

label_80155710:
    ctx->pc = 0x80155710u;
    // 80155710: li      r6, 4
    ctx->gpr[6] = (u32)(s32)(4);

label_80155714:
    ctx->pc = 0x80155714u;
    // 80155714: bl      0x8015A150
    {
            ctx->lr = 0x80155718u;
            ctx->pc = 0x8015A150u;
            return;
    }

label_80155718:
    ctx->pc = 0x80155718u;
    ctx->downcount -= 5;
    // 80155718: li      r3, 7
    ctx->gpr[3] = (u32)(s32)(7);

label_8015571C:
    ctx->pc = 0x8015571Cu;
    // 8015571C: li      r4, 7
    ctx->gpr[4] = (u32)(s32)(7);

label_80155720:
    ctx->pc = 0x80155720u;
    // 80155720: li      r5, 7
    ctx->gpr[5] = (u32)(s32)(7);

label_80155724:
    ctx->pc = 0x80155724u;
    // 80155724: li      r6, 4
    ctx->gpr[6] = (u32)(s32)(4);

label_80155728:
    ctx->pc = 0x80155728u;
    // 80155728: bl      0x8015A150
    {
            ctx->lr = 0x8015572Cu;
            ctx->pc = 0x8015A150u;
            return;
    }

label_8015572C:
    ctx->pc = 0x8015572Cu;
    ctx->downcount -= 5;
    // 8015572C: li      r3, 8
    ctx->gpr[3] = (u32)(s32)(8);

label_80155730:
    ctx->pc = 0x80155730u;
    // 80155730: li      r4, 255
    ctx->gpr[4] = (u32)(s32)(255);

label_80155734:
    ctx->pc = 0x80155734u;
    // 80155734: li      r5, 255
    ctx->gpr[5] = (u32)(s32)(255);

label_80155738:
    ctx->pc = 0x80155738u;
    // 80155738: li      r6, 255
    ctx->gpr[6] = (u32)(s32)(255);

label_8015573C:
    ctx->pc = 0x8015573Cu;
    // 8015573C: bl      0x8015A150
    {
            ctx->lr = 0x80155740u;
            ctx->pc = 0x8015A150u;
            return;
    }

label_80155740:
    ctx->pc = 0x80155740u;
    ctx->downcount -= 5;
    // 80155740: li      r3, 9
    ctx->gpr[3] = (u32)(s32)(9);

label_80155744:
    ctx->pc = 0x80155744u;
    // 80155744: li      r4, 255
    ctx->gpr[4] = (u32)(s32)(255);

label_80155748:
    ctx->pc = 0x80155748u;
    // 80155748: li      r5, 255
    ctx->gpr[5] = (u32)(s32)(255);

label_8015574C:
    ctx->pc = 0x8015574Cu;
    // 8015574C: li      r6, 255
    ctx->gpr[6] = (u32)(s32)(255);

label_80155750:
    ctx->pc = 0x80155750u;
    // 80155750: bl      0x8015A150
    {
            ctx->lr = 0x80155754u;
            ctx->pc = 0x8015A150u;
            return;
    }

label_80155754:
    ctx->pc = 0x80155754u;
    ctx->downcount -= 5;
    // 80155754: li      r3, 10
    ctx->gpr[3] = (u32)(s32)(10);

label_80155758:
    ctx->pc = 0x80155758u;
    // 80155758: li      r4, 255
    ctx->gpr[4] = (u32)(s32)(255);

label_8015575C:
    ctx->pc = 0x8015575Cu;
    // 8015575C: li      r5, 255
    ctx->gpr[5] = (u32)(s32)(255);

label_80155760:
    ctx->pc = 0x80155760u;
    // 80155760: li      r6, 255
    ctx->gpr[6] = (u32)(s32)(255);

label_80155764:
    ctx->pc = 0x80155764u;
    // 80155764: bl      0x8015A150
    {
            ctx->lr = 0x80155768u;
            ctx->pc = 0x8015A150u;
            return;
    }

label_80155768:
    ctx->pc = 0x80155768u;
    ctx->downcount -= 5;
    // 80155768: li      r3, 11
    ctx->gpr[3] = (u32)(s32)(11);

label_8015576C:
    ctx->pc = 0x8015576Cu;
    // 8015576C: li      r4, 255
    ctx->gpr[4] = (u32)(s32)(255);

label_80155770:
    ctx->pc = 0x80155770u;
    // 80155770: li      r5, 255
    ctx->gpr[5] = (u32)(s32)(255);

label_80155774:
    ctx->pc = 0x80155774u;
    // 80155774: li      r6, 255
    ctx->gpr[6] = (u32)(s32)(255);

label_80155778:
    ctx->pc = 0x80155778u;
    // 80155778: bl      0x8015A150
    {
            ctx->lr = 0x8015577Cu;
            ctx->pc = 0x8015A150u;
            return;
    }

label_8015577C:
    ctx->pc = 0x8015577Cu;
    ctx->downcount -= 5;
    // 8015577C: li      r3, 12
    ctx->gpr[3] = (u32)(s32)(12);

label_80155780:
    ctx->pc = 0x80155780u;
    // 80155780: li      r4, 255
    ctx->gpr[4] = (u32)(s32)(255);

label_80155784:
    ctx->pc = 0x80155784u;
    // 80155784: li      r5, 255
    ctx->gpr[5] = (u32)(s32)(255);

label_80155788:
    ctx->pc = 0x80155788u;
    // 80155788: li      r6, 255
    ctx->gpr[6] = (u32)(s32)(255);

label_8015578C:
    ctx->pc = 0x8015578Cu;
    // 8015578C: bl      0x8015A150
    {
            ctx->lr = 0x80155790u;
            ctx->pc = 0x8015A150u;
            return;
    }

label_80155790:
    ctx->pc = 0x80155790u;
    ctx->downcount -= 5;
    // 80155790: li      r3, 13
    ctx->gpr[3] = (u32)(s32)(13);

label_80155794:
    ctx->pc = 0x80155794u;
    // 80155794: li      r4, 255
    ctx->gpr[4] = (u32)(s32)(255);

label_80155798:
    ctx->pc = 0x80155798u;
    // 80155798: li      r5, 255
    ctx->gpr[5] = (u32)(s32)(255);

label_8015579C:
    ctx->pc = 0x8015579Cu;
    // 8015579C: li      r6, 255
    ctx->gpr[6] = (u32)(s32)(255);

label_801557A0:
    ctx->pc = 0x801557A0u;
    // 801557A0: bl      0x8015A150
    {
            ctx->lr = 0x801557A4u;
            ctx->pc = 0x8015A150u;
            return;
    }

label_801557A4:
    ctx->pc = 0x801557A4u;
    ctx->downcount -= 5;
    // 801557A4: li      r3, 14
    ctx->gpr[3] = (u32)(s32)(14);

label_801557A8:
    ctx->pc = 0x801557A8u;
    // 801557A8: li      r4, 255
    ctx->gpr[4] = (u32)(s32)(255);

label_801557AC:
    ctx->pc = 0x801557ACu;
    // 801557AC: li      r5, 255
    ctx->gpr[5] = (u32)(s32)(255);

label_801557B0:
    ctx->pc = 0x801557B0u;
    // 801557B0: li      r6, 255
    ctx->gpr[6] = (u32)(s32)(255);

label_801557B4:
    ctx->pc = 0x801557B4u;
    // 801557B4: bl      0x8015A150
    {
            ctx->lr = 0x801557B8u;
            ctx->pc = 0x8015A150u;
            return;
    }

label_801557B8:
    ctx->pc = 0x801557B8u;
    ctx->downcount -= 5;
    // 801557B8: li      r3, 15
    ctx->gpr[3] = (u32)(s32)(15);

label_801557BC:
    ctx->pc = 0x801557BCu;
    // 801557BC: li      r4, 255
    ctx->gpr[4] = (u32)(s32)(255);

label_801557C0:
    ctx->pc = 0x801557C0u;
    // 801557C0: li      r5, 255
    ctx->gpr[5] = (u32)(s32)(255);

label_801557C4:
    ctx->pc = 0x801557C4u;
    // 801557C4: li      r6, 255
    ctx->gpr[6] = (u32)(s32)(255);

label_801557C8:
    ctx->pc = 0x801557C8u;
    // 801557C8: bl      0x8015A150
    {
            ctx->lr = 0x801557CCu;
            ctx->pc = 0x8015A150u;
            return;
    }

label_801557CC:
    ctx->pc = 0x801557CCu;
    ctx->downcount -= 2;
    // 801557CC: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_801557D0:
    ctx->pc = 0x801557D0u;
    // 801557D0: bl      0x8015A32C
    {
            ctx->lr = 0x801557D4u;
            ctx->pc = 0x8015A32Cu;
            return;
    }

label_801557D4:
    ctx->pc = 0x801557D4u;
    ctx->downcount -= 3;
    // 801557D4: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_801557D8:
    ctx->pc = 0x801557D8u;
    // 801557D8: li      r4, 3
    ctx->gpr[4] = (u32)(s32)(3);

label_801557DC:
    ctx->pc = 0x801557DCu;
    // 801557DC: bl      0x80159928
    {
            ctx->lr = 0x801557E0u;
            ctx->pc = 0x80159928u;
            return;
    }

label_801557E0:
    ctx->pc = 0x801557E0u;
    ctx->downcount -= 6;
    // 801557E0: li      r3, 7
    ctx->gpr[3] = (u32)(s32)(7);

label_801557E4:
    ctx->pc = 0x801557E4u;
    // 801557E4: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_801557E8:
    ctx->pc = 0x801557E8u;
    // 801557E8: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_801557EC:
    ctx->pc = 0x801557ECu;
    // 801557EC: li      r6, 7
    ctx->gpr[6] = (u32)(s32)(7);

label_801557F0:
    ctx->pc = 0x801557F0u;
    // 801557F0: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_801557F4:
    ctx->pc = 0x801557F4u;
    // 801557F4: bl      0x8015A07C
    {
            ctx->lr = 0x801557F8u;
            ctx->pc = 0x8015A07Cu;
            return;
    }

label_801557F8:
    ctx->pc = 0x801557F8u;
    ctx->downcount -= 4;
    // 801557F8: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_801557FC:
    ctx->pc = 0x801557FCu;
    // 801557FC: li      r4, 17
    ctx->gpr[4] = (u32)(s32)(17);

label_80155800:
    ctx->pc = 0x80155800u;
    // 80155800: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80155804:
    ctx->pc = 0x80155804u;
    // 80155804: bl      0x8015A0CC
    {
            ctx->lr = 0x80155808u;
            ctx->pc = 0x8015A0CCu;
            return;
    }

label_80155808:
    ctx->pc = 0x80155808u;
    ctx->downcount -= 1;
    // 80155808: b       0x8015580C
    {
            goto label_8015580C;
    }

label_8015580C:
    ctx->pc = 0x8015580Cu;
    ctx->downcount -= 1;
    // 8015580C: b       0x80155810
    {
            goto label_80155810;
    }

label_80155810:
    ctx->pc = 0x80155810u;
    ctx->downcount -= 1;
    // 80155810: b       0x80155814
    {
            goto label_80155814;
    }

label_80155814:
    ctx->downcount -= 3;
    // 80155814: or   r3, r30, r30
    {
        ctx->gpr[3] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80155818:
    // 80155818: li      r4, 6
    ctx->gpr[4] = (u32)(s32)(6);

label_8015581C:
    // 8015581C: bl      0x80159EAC
    {
            ctx->lr = 0x80155820u;
            ctx->pc = 0x80159EACu;
            return;
    }

label_80155820:
    ctx->downcount -= 3;
    // 80155820: or   r3, r30, r30
    {
        ctx->gpr[3] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80155824:
    // 80155824: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80155828:
    // 80155828: bl      0x80159F18
    {
            ctx->lr = 0x8015582Cu;
            ctx->pc = 0x80159F18u;
            return;
    }

label_8015582C:
    ctx->downcount -= 4;
    // 8015582C: or   r3, r30, r30
    {
        ctx->gpr[3] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80155830:
    // 80155830: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80155834:
    // 80155834: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80155838:
    // 80155838: bl      0x80159F84
    {
            ctx->lr = 0x8015583Cu;
            ctx->pc = 0x80159F84u;
            return;
    }

label_8015583C:
    ctx->downcount -= 3;
    // 8015583C: addi    r30, r30, 1
    ctx->gpr[30] = ctx->gpr[30] + (u32)(s32)(1);

label_80155840:
    // 80155840: cmplwi  r30, 0x0010
    {
        u32 val_a = (u32)(ctx->gpr[30]);
        u32 val_b = (u32)(0x0010u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80155844:
    // 80155844: bc    12, 0, 0x80155814
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80155814u;
                return;
            }
            goto label_80155814;
        }
    }

label_80155848:
    ctx->pc = 0x80155848u;
    ctx->downcount -= 6;
    // 80155848: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_8015584C:
    ctx->pc = 0x8015584Cu;
    // 8015584C: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80155850:
    ctx->pc = 0x80155850u;
    // 80155850: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_80155854:
    ctx->pc = 0x80155854u;
    // 80155854: li      r6, 2
    ctx->gpr[6] = (u32)(s32)(2);

label_80155858:
    ctx->pc = 0x80155858u;
    // 80155858: li      r7, 3
    ctx->gpr[7] = (u32)(s32)(3);

label_8015585C:
    ctx->pc = 0x8015585Cu;
    // 8015585C: bl      0x80159FDC
    {
            ctx->lr = 0x80155860u;
            ctx->pc = 0x80159FDCu;
            return;
    }

label_80155860:
    ctx->pc = 0x80155860u;
    ctx->downcount -= 6;
    // 80155860: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80155864:
    ctx->pc = 0x80155864u;
    // 80155864: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80155868:
    ctx->pc = 0x80155868u;
    // 80155868: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_8015586C:
    ctx->pc = 0x8015586Cu;
    // 8015586C: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_80155870:
    ctx->pc = 0x80155870u;
    // 80155870: li      r7, 3
    ctx->gpr[7] = (u32)(s32)(3);

label_80155874:
    ctx->pc = 0x80155874u;
    // 80155874: bl      0x80159FDC
    {
            ctx->lr = 0x80155878u;
            ctx->pc = 0x80159FDCu;
            return;
    }

label_80155878:
    ctx->pc = 0x80155878u;
    ctx->downcount -= 6;
    // 80155878: li      r3, 2
    ctx->gpr[3] = (u32)(s32)(2);

label_8015587C:
    ctx->pc = 0x8015587Cu;
    // 8015587C: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_80155880:
    ctx->pc = 0x80155880u;
    // 80155880: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_80155884:
    ctx->pc = 0x80155884u;
    // 80155884: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_80155888:
    ctx->pc = 0x80155888u;
    // 80155888: li      r7, 3
    ctx->gpr[7] = (u32)(s32)(3);

label_8015588C:
    ctx->pc = 0x8015588Cu;
    // 8015588C: bl      0x80159FDC
    {
            ctx->lr = 0x80155890u;
            ctx->pc = 0x80159FDCu;
            return;
    }

label_80155890:
    ctx->pc = 0x80155890u;
    ctx->downcount -= 6;
    // 80155890: li      r3, 3
    ctx->gpr[3] = (u32)(s32)(3);

label_80155894:
    ctx->pc = 0x80155894u;
    // 80155894: li      r4, 2
    ctx->gpr[4] = (u32)(s32)(2);

label_80155898:
    ctx->pc = 0x80155898u;
    // 80155898: li      r5, 2
    ctx->gpr[5] = (u32)(s32)(2);

label_8015589C:
    ctx->pc = 0x8015589Cu;
    // 8015589C: li      r6, 2
    ctx->gpr[6] = (u32)(s32)(2);

label_801558A0:
    ctx->pc = 0x801558A0u;
    // 801558A0: li      r7, 3
    ctx->gpr[7] = (u32)(s32)(3);

label_801558A4:
    ctx->pc = 0x801558A4u;
    // 801558A4: bl      0x80159FDC
    {
            ctx->lr = 0x801558A8u;
            ctx->pc = 0x80159FDCu;
            return;
    }

label_801558A8:
    ctx->pc = 0x801558A8u;
    ctx->downcount -= 2;
    // 801558A8: li      r30, 0
    ctx->gpr[30] = (u32)(s32)(0);

label_801558AC:
    ctx->pc = 0x801558ACu;
    // 801558AC: b       0x801558B0
    {
            goto label_801558B0;
    }

label_801558B0:
    ctx->pc = 0x801558B0u;
    ctx->downcount -= 1;
    // 801558B0: b       0x801558B4
    {
            goto label_801558B4;
    }

label_801558B4:
    ctx->pc = 0x801558B4u;
    ctx->downcount -= 1;
    // 801558B4: b       0x801558B8
    {
            goto label_801558B8;
    }

label_801558B8:
    ctx->downcount -= 2;
    // 801558B8: or   r3, r30, r30
    {
        ctx->gpr[3] = ctx->gpr[30] | ctx->gpr[30];
    }

label_801558BC:
    // 801558BC: bl      0x801597F0
    {
            ctx->lr = 0x801558C0u;
            ctx->pc = 0x801597F0u;
            return;
    }

label_801558C0:
    ctx->downcount -= 3;
    // 801558C0: addi    r30, r30, 1
    ctx->gpr[30] = ctx->gpr[30] + (u32)(s32)(1);

label_801558C4:
    // 801558C4: cmplwi  r30, 0x0010
    {
        u32 val_a = (u32)(ctx->gpr[30]);
        u32 val_b = (u32)(0x0010u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801558C8:
    // 801558C8: bc    12, 0, 0x801558B8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801558B8u;
                return;
            }
            goto label_801558B8;
        }
    }

label_801558CC:
    ctx->pc = 0x801558CCu;
    ctx->downcount -= 2;
    // 801558CC: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_801558D0:
    ctx->pc = 0x801558D0u;
    // 801558D0: bl      0x801597C4
    {
            ctx->lr = 0x801558D4u;
            ctx->pc = 0x801597C4u;
            return;
    }

label_801558D4:
    ctx->pc = 0x801558D4u;
    ctx->downcount -= 4;
    // 801558D4: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_801558D8:
    ctx->pc = 0x801558D8u;
    // 801558D8: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_801558DC:
    ctx->pc = 0x801558DCu;
    // 801558DC: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_801558E0:
    ctx->pc = 0x801558E0u;
    // 801558E0: bl      0x801595F0
    {
            ctx->lr = 0x801558E4u;
            ctx->pc = 0x801595F0u;
            return;
    }

label_801558E4:
    ctx->pc = 0x801558E4u;
    ctx->downcount -= 4;
    // 801558E4: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_801558E8:
    ctx->pc = 0x801558E8u;
    // 801558E8: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_801558EC:
    ctx->pc = 0x801558ECu;
    // 801558EC: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_801558F0:
    ctx->pc = 0x801558F0u;
    // 801558F0: bl      0x801595F0
    {
            ctx->lr = 0x801558F4u;
            ctx->pc = 0x801595F0u;
            return;
    }

label_801558F4:
    ctx->pc = 0x801558F4u;
    ctx->downcount -= 4;
    // 801558F4: li      r3, 2
    ctx->gpr[3] = (u32)(s32)(2);

label_801558F8:
    ctx->pc = 0x801558F8u;
    // 801558F8: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_801558FC:
    ctx->pc = 0x801558FCu;
    // 801558FC: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80155900:
    ctx->pc = 0x80155900u;
    // 80155900: bl      0x801595F0
    {
            ctx->lr = 0x80155904u;
            ctx->pc = 0x801595F0u;
            return;
    }

label_80155904:
    ctx->pc = 0x80155904u;
    ctx->downcount -= 4;
    // 80155904: li      r3, 3
    ctx->gpr[3] = (u32)(s32)(3);

label_80155908:
    ctx->pc = 0x80155908u;
    // 80155908: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_8015590C:
    ctx->pc = 0x8015590Cu;
    // 8015590C: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80155910:
    ctx->pc = 0x80155910u;
    // 80155910: bl      0x801595F0
    {
            ctx->lr = 0x80155914u;
            ctx->pc = 0x801595F0u;
            return;
    }

label_80155914:
    ctx->pc = 0x80155914u;
    ctx->downcount -= 9;
    // 80155914: lfs     f2, -10100(r2)
    if (!ppc_fp_available_inline(ctx, 0x80155914u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10100);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_80155918:
    ctx->pc = 0x80155918u;
    // 80155918: addi    r4, r1, 8
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(8);

label_8015591C:
    ctx->pc = 0x8015591Cu;
    // 8015591C: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80155920:
    ctx->pc = 0x80155920u;
    // 80155920: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80155924:
    ctx->pc = 0x80155924u;
    // 80155924: fmr    f4, f2
    if (!ppc_fp_available_inline(ctx, 0x80155924u)) return;
    ctx->fpr[4] = ctx->fpr[2];

label_80155928:
    ctx->pc = 0x80155928u;
    // 80155928: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8015592C:
    ctx->pc = 0x8015592Cu;
    // 8015592C: lfs     f1, -10096(r2)
    if (!ppc_fp_available_inline(ctx, 0x8015592Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10096);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80155930:
    ctx->pc = 0x80155930u;
    // 80155930: lfs     f3, -10092(r2)
    if (!ppc_fp_available_inline(ctx, 0x80155930u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10092);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[3] = value;
        ctx->ps1[3] = value;
    }

label_80155934:
    ctx->pc = 0x80155934u;
    // 80155934: bl      0x8015A360
    {
            ctx->lr = 0x80155938u;
            ctx->pc = 0x8015A360u;
            return;
    }

label_80155938:
    ctx->pc = 0x80155938u;
    ctx->downcount -= 4;
    // 80155938: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_8015593C:
    ctx->pc = 0x8015593Cu;
    // 8015593C: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80155940:
    ctx->pc = 0x80155940u;
    // 80155940: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80155944:
    ctx->pc = 0x80155944u;
    // 80155944: bl      0x8015A6D8
    {
            ctx->lr = 0x80155948u;
            ctx->pc = 0x8015A6D8u;
            return;
    }

label_80155948:
    ctx->pc = 0x80155948u;
    ctx->downcount -= 5;
    // 80155948: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_8015594C:
    ctx->pc = 0x8015594Cu;
    // 8015594C: li      r4, 4
    ctx->gpr[4] = (u32)(s32)(4);

label_80155950:
    ctx->pc = 0x80155950u;
    // 80155950: li      r5, 5
    ctx->gpr[5] = (u32)(s32)(5);

label_80155954:
    ctx->pc = 0x80155954u;
    // 80155954: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_80155958:
    ctx->pc = 0x80155958u;
    // 80155958: bl      0x8015A7D8
    {
            ctx->lr = 0x8015595Cu;
            ctx->pc = 0x8015A7D8u;
            return;
    }

label_8015595C:
    ctx->pc = 0x8015595Cu;
    ctx->downcount -= 2;
    // 8015595C: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80155960:
    ctx->pc = 0x80155960u;
    // 80155960: bl      0x8015A8DC
    {
            ctx->lr = 0x80155964u;
            ctx->pc = 0x8015A8DCu;
            return;
    }

label_80155964:
    ctx->pc = 0x80155964u;
    ctx->downcount -= 2;
    // 80155964: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80155968:
    ctx->pc = 0x80155968u;
    // 80155968: bl      0x8015A91C
    {
            ctx->lr = 0x8015596Cu;
            ctx->pc = 0x8015A91Cu;
            return;
    }

label_8015596C:
    ctx->pc = 0x8015596Cu;
    ctx->downcount -= 4;
    // 8015596C: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80155970:
    ctx->pc = 0x80155970u;
    // 80155970: li      r4, 3
    ctx->gpr[4] = (u32)(s32)(3);

label_80155974:
    ctx->pc = 0x80155974u;
    // 80155974: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_80155978:
    ctx->pc = 0x80155978u;
    // 80155978: bl      0x8015A95C
    {
            ctx->lr = 0x8015597Cu;
            ctx->pc = 0x8015A95Cu;
            return;
    }

label_8015597C:
    ctx->pc = 0x8015597Cu;
    ctx->downcount -= 2;
    // 8015597C: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80155980:
    ctx->pc = 0x80155980u;
    // 80155980: bl      0x8015A9D4
    {
            ctx->lr = 0x80155984u;
            ctx->pc = 0x8015A9D4u;
            return;
    }

label_80155984:
    ctx->pc = 0x80155984u;
    ctx->downcount -= 2;
    // 80155984: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80155988:
    ctx->pc = 0x80155988u;
    // 80155988: bl      0x8015AB24
    {
            ctx->lr = 0x8015598Cu;
            ctx->pc = 0x8015AB24u;
            return;
    }

label_8015598C:
    ctx->pc = 0x8015598Cu;
    ctx->downcount -= 3;
    // 8015598C: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80155990:
    ctx->pc = 0x80155990u;
    // 80155990: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80155994:
    ctx->pc = 0x80155994u;
    // 80155994: bl      0x8015AB64
    {
            ctx->lr = 0x80155998u;
            ctx->pc = 0x8015AB64u;
            return;
    }

label_80155998:
    ctx->pc = 0x80155998u;
    ctx->downcount -= 3;
    // 80155998: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_8015599C:
    ctx->pc = 0x8015599Cu;
    // 8015599C: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_801559A0:
    ctx->pc = 0x801559A0u;
    // 801559A0: bl      0x8015AA14
    {
            ctx->lr = 0x801559A4u;
            ctx->pc = 0x8015AA14u;
            return;
    }

label_801559A4:
    ctx->pc = 0x801559A4u;
    ctx->downcount -= 3;
    // 801559A4: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_801559A8:
    ctx->pc = 0x801559A8u;
    // 801559A8: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_801559AC:
    ctx->pc = 0x801559ACu;
    // 801559AC: bl      0x8015ABB8
    {
            ctx->lr = 0x801559B0u;
            ctx->pc = 0x8015ABB8u;
            return;
    }

label_801559B0:
    ctx->pc = 0x801559B0u;
    ctx->downcount -= 5;
    // 801559B0: lhz     r0, 8(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_801559B4:
    ctx->pc = 0x801559B4u;
    // 801559B4: lhz     r3, 16(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(16);
        ctx->gpr[3] = mem_read16(ctx, ea);
    }

label_801559B8:
    ctx->pc = 0x801559B8u;
    // 801559B8: rlwinm r0, r0, 1, 0, 30
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 1u) & 0xFFFFFFFEu;
    }

label_801559BC:
    ctx->pc = 0x801559BCu;
    // 801559BC: cmpw    r3, r0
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

label_801559C0:
    ctx->pc = 0x801559C0u;
    // 801559C0: bc    4, 2, 0x801559CC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801559CC;
        }
    }

label_801559C4:
    ctx->pc = 0x801559C4u;
    ctx->downcount -= 2;
    // 801559C4: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_801559C8:
    ctx->pc = 0x801559C8u;
    // 801559C8: b       0x801559D0
    {
            goto label_801559D0;
    }

label_801559CC:
    ctx->pc = 0x801559CCu;
    ctx->downcount -= 1;
    // 801559CC: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_801559D0:
    ctx->pc = 0x801559D0u;
    ctx->downcount -= 2;
    // 801559D0: lbz     r3, 24(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(24);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_801559D4:
    ctx->pc = 0x801559D4u;
    // 801559D4: bl      0x8015ABF0
    {
            ctx->lr = 0x801559D8u;
            ctx->pc = 0x8015ABF0u;
            return;
    }

label_801559D8:
    ctx->pc = 0x801559D8u;
    ctx->downcount -= 5;
    // 801559D8: lhz     r5, 4(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(4);
        ctx->gpr[5] = mem_read16(ctx, ea);
    }

label_801559DC:
    ctx->pc = 0x801559DCu;
    // 801559DC: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_801559E0:
    ctx->pc = 0x801559E0u;
    // 801559E0: lhz     r6, 6(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(6);
        ctx->gpr[6] = mem_read16(ctx, ea);
    }

label_801559E4:
    ctx->pc = 0x801559E4u;
    // 801559E4: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_801559E8:
    ctx->pc = 0x801559E8u;
    // 801559E8: bl      0x801577E0
    {
            ctx->lr = 0x801559ECu;
            ctx->pc = 0x801577E0u;
            return;
    }

label_801559EC:
    ctx->pc = 0x801559ECu;
    ctx->downcount -= 3;
    // 801559EC: lhz     r3, 4(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(4);
        ctx->gpr[3] = mem_read16(ctx, ea);
    }

label_801559F0:
    ctx->pc = 0x801559F0u;
    // 801559F0: lhz     r4, 6(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(6);
        ctx->gpr[4] = mem_read16(ctx, ea);
    }

label_801559F4:
    ctx->pc = 0x801559F4u;
    // 801559F4: bl      0x801578A0
    {
            ctx->lr = 0x801559F8u;
            ctx->pc = 0x801578A0u;
            return;
    }

label_801559F8:
    ctx->pc = 0x801559F8u;
    ctx->downcount -= 30;
    // 801559F8: lhz     r4, 8(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(8);
        ctx->gpr[4] = mem_read16(ctx, ea);
    }

label_801559FC:
    ctx->pc = 0x801559FCu;
    // 801559FC: lis     r3, 17200
    ctx->gpr[3] = ((u32)(s32)(17200) << 16);

label_80155A00:
    ctx->pc = 0x80155A00u;
    // 80155A00: lhz     r0, 6(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(6);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80155A04:
    ctx->pc = 0x80155A04u;
    // 80155A04: stw     r4, 100(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(100);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80155A08:
    ctx->pc = 0x80155A08u;
    // 80155A08: lfd     f2, -10088(r2)
    if (!ppc_fp_available_inline(ctx, 0x80155A08u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10088);
        ctx->fpr[2] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80155A0C:
    ctx->pc = 0x80155A0Cu;
    // 80155A0C: stw     r0, 108(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(108);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80155A10:
    ctx->pc = 0x80155A10u;
    // 80155A10: stw     r3, 96(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(96);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80155A14:
    ctx->pc = 0x80155A14u;
    // 80155A14: stw     r3, 104(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80155A18:
    ctx->pc = 0x80155A18u;
    // 80155A18: lfd     f1, 96(r1)
    if (!ppc_fp_available_inline(ctx, 0x80155A18u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(96);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80155A1C:
    ctx->pc = 0x80155A1Cu;
    // 80155A1C: lfd     f0, 104(r1)
    if (!ppc_fp_available_inline(ctx, 0x80155A1Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80155A20:
    ctx->pc = 0x80155A20u;
    // 80155A20: fsubs   f1, f1, f2
    if (!ppc_fp_available_inline(ctx, 0x80155A20u)) return;
    ppc_fsubs(ctx, 1, 1, 2);

label_80155A24:
    ctx->pc = 0x80155A24u;
    // 80155A24: fsubs   f0, f0, f2
    if (!ppc_fp_available_inline(ctx, 0x80155A24u)) return;
    ppc_fsubs(ctx, 0, 0, 2);

label_80155A28:
    ctx->pc = 0x80155A28u;
    // 80155A28: fdivs   f1, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x80155A28u)) return;
    ppc_fdivs(ctx, 1, 1, 0);

label_80155A2C:
    ctx->pc = 0x80155A2Cu;
    // 80155A2C: bl      0x8015798C
    {
            ctx->lr = 0x80155A30u;
            ctx->pc = 0x8015798Cu;
            return;
    }

label_80155A30:
    ctx->pc = 0x80155A30u;
    ctx->downcount -= 2;
    // 80155A30: li      r3, 3
    ctx->gpr[3] = (u32)(s32)(3);

label_80155A34:
    ctx->pc = 0x80155A34u;
    // 80155A34: bl      0x80157910
    {
            ctx->lr = 0x80155A38u;
            ctx->pc = 0x80157910u;
            return;
    }

label_80155A38:
    ctx->pc = 0x80155A38u;
    ctx->downcount -= 5;
    // 80155A38: lbz     r3, 25(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(25);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80155A3C:
    ctx->pc = 0x80155A3Cu;
    // 80155A3C: addi    r4, r31, 26
    ctx->gpr[4] = ctx->gpr[31] + (u32)(s32)(26);

label_80155A40:
    ctx->pc = 0x80155A40u;
    // 80155A40: addi    r6, r31, 50
    ctx->gpr[6] = ctx->gpr[31] + (u32)(s32)(50);

label_80155A44:
    ctx->pc = 0x80155A44u;
    // 80155A44: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_80155A48:
    ctx->pc = 0x80155A48u;
    // 80155A48: bl      0x80157AC8
    {
            ctx->lr = 0x80155A4Cu;
            ctx->pc = 0x80157AC8u;
            return;
    }

label_80155A4C:
    ctx->pc = 0x80155A4Cu;
    ctx->downcount -= 2;
    // 80155A4C: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80155A50:
    ctx->pc = 0x80155A50u;
    // 80155A50: bl      0x80157CF0
    {
            ctx->lr = 0x80155A54u;
            ctx->pc = 0x80157CF0u;
            return;
    }

label_80155A54:
    ctx->pc = 0x80155A54u;
    ctx->downcount -= 2;
    // 80155A54: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80155A58:
    ctx->pc = 0x80155A58u;
    // 80155A58: bl      0x801578E4
    {
            ctx->lr = 0x80155A5Cu;
            ctx->pc = 0x801578E4u;
            return;
    }

label_80155A5C:
    ctx->pc = 0x80155A5Cu;
    ctx->downcount -= 1;
    // 80155A5C: bl      0x80157E7C
    {
            ctx->lr = 0x80155A60u;
            ctx->pc = 0x80157E7Cu;
            return;
    }

label_80155A60:
    ctx->pc = 0x80155A60u;
    ctx->downcount -= 2;
    // 80155A60: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80155A64:
    ctx->pc = 0x80155A64u;
    // 80155A64: bl      0x801571BC
    {
            ctx->lr = 0x80155A68u;
            ctx->pc = 0x801571BCu;
            return;
    }

label_80155A68:
    ctx->pc = 0x80155A68u;
    ctx->downcount -= 2;
    // 80155A68: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80155A6C:
    ctx->pc = 0x80155A6Cu;
    // 80155A6C: bl      0x80157118
    {
            ctx->lr = 0x80155A70u;
            ctx->pc = 0x80157118u;
            return;
    }

label_80155A70:
    ctx->pc = 0x80155A70u;
    ctx->downcount -= 2;
    // 80155A70: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80155A74:
    ctx->pc = 0x80155A74u;
    // 80155A74: bl      0x801571EC
    {
            ctx->lr = 0x80155A78u;
            ctx->pc = 0x801571ECu;
            return;
    }

label_80155A78:
    ctx->pc = 0x80155A78u;
    ctx->downcount -= 5;
    // 80155A78: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80155A7C:
    ctx->pc = 0x80155A7Cu;
    // 80155A7C: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80155A80:
    ctx->pc = 0x80155A80u;
    // 80155A80: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_80155A84:
    ctx->pc = 0x80155A84u;
    // 80155A84: li      r6, 15
    ctx->gpr[6] = (u32)(s32)(15);

label_80155A88:
    ctx->pc = 0x80155A88u;
    // 80155A88: bl      0x80157134
    {
            ctx->lr = 0x80155A8Cu;
            ctx->pc = 0x80157134u;
            return;
    }

label_80155A8C:
    ctx->pc = 0x80155A8Cu;
    ctx->downcount -= 3;
    // 80155A8C: li      r3, 7
    ctx->gpr[3] = (u32)(s32)(7);

label_80155A90:
    ctx->pc = 0x80155A90u;
    // 80155A90: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80155A94:
    ctx->pc = 0x80155A94u;
    // 80155A94: bl      0x801570F0
    {
            ctx->lr = 0x80155A98u;
            ctx->pc = 0x801570F0u;
            return;
    }

label_80155A98:
    ctx->pc = 0x80155A98u;
    ctx->downcount -= 2;
    // 80155A98: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80155A9C:
    ctx->pc = 0x80155A9Cu;
    // 80155A9C: bl      0x80157104
    {
            ctx->lr = 0x80155AA0u;
            ctx->pc = 0x80157104u;
            return;
    }

label_80155AA0:
    ctx->pc = 0x80155AA0u;
    ctx->downcount -= 3;
    // 80155AA0: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80155AA4:
    ctx->pc = 0x80155AA4u;
    // 80155AA4: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80155AA8:
    ctx->pc = 0x80155AA8u;
    // 80155AA8: bl      0x801571D8
    {
            ctx->lr = 0x80155AACu;
            ctx->pc = 0x801571D8u;
            return;
    }

label_80155AAC:
    ctx->pc = 0x80155AACu;
    ctx->downcount -= 4;
    // 80155AAC: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80155AB0:
    ctx->pc = 0x80155AB0u;
    // 80155AB0: li      r4, 7
    ctx->gpr[4] = (u32)(s32)(7);

label_80155AB4:
    ctx->pc = 0x80155AB4u;
    // 80155AB4: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_80155AB8:
    ctx->pc = 0x80155AB8u;
    // 80155AB8: bl      0x80157208
    {
            ctx->lr = 0x80155ABCu;
            ctx->pc = 0x80157208u;
            return;
    }

label_80155ABC:
    ctx->pc = 0x80155ABCu;
    ctx->downcount -= 3;
    // 80155ABC: li      r3, 35
    ctx->gpr[3] = (u32)(s32)(35);

label_80155AC0:
    ctx->pc = 0x80155AC0u;
    // 80155AC0: li      r4, 22
    ctx->gpr[4] = (u32)(s32)(22);

label_80155AC4:
    ctx->pc = 0x80155AC4u;
    // 80155AC4: bl      0x8015B374
    {
            ctx->lr = 0x80155AC8u;
            ctx->pc = 0x8015B374u;
            return;
    }

label_80155AC8:
    ctx->pc = 0x80155AC8u;
    ctx->downcount -= 1;
    // 80155AC8: bl      0x8015BC0C
    {
            ctx->lr = 0x80155ACCu;
            ctx->pc = 0x8015BC0Cu;
            return;
    }

label_80155ACC:
    ctx->pc = 0x80155ACCu;
    ctx->downcount -= 7;
    // 80155ACC: lwz     r0, 124(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(124);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80155AD0:
    ctx->pc = 0x80155AD0u;
    // 80155AD0: lwz     r31, 116(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(116);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80155AD4:
    ctx->pc = 0x80155AD4u;
    // 80155AD4: lwz     r30, 112(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(112);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_80155AD8:
    ctx->pc = 0x80155AD8u;
    // 80155AD8: addi    r1, r1, 120
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(120);

label_80155ADC:
    ctx->pc = 0x80155ADCu;
    // 80155ADC: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80155AE0:
    ctx->pc = 0x80155AE0u;
    // 80155AE0: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_80155AE4:
    ctx->pc = 0x80155AE4u;
    ctx->downcount -= 13;
    // 80155AE4: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80155AE8:
    ctx->pc = 0x80155AE8u;
    // 80155AE8: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80155AEC:
    ctx->pc = 0x80155AECu;
    // 80155AEC: stwu     r1, -736(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-736);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80155AF0:
    ctx->pc = 0x80155AF0u;
    // 80155AF0: stw     r31, 732(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(732);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80155AF4:
    ctx->pc = 0x80155AF4u;
    // 80155AF4: or   r31, r4, r4
    {
        ctx->gpr[31] = ctx->gpr[4] | ctx->gpr[4];
    }

label_80155AF8:
    ctx->pc = 0x80155AF8u;
    // 80155AF8: lwz     r5, -20652(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20652);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80155AFC:
    ctx->pc = 0x80155AFCu;
    // 80155AFC: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80155B00:
    ctx->pc = 0x80155B00u;
    // 80155B00: lhz     r0, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80155B04:
    ctx->pc = 0x80155B04u;
    // 80155B04: stw     r0, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80155B08:
    ctx->pc = 0x80155B08u;
    // 80155B08: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80155B0C:
    ctx->pc = 0x80155B0Cu;
    // 80155B0C: lwz     r0, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80155B10:
    ctx->pc = 0x80155B10u;
    // 80155B10: rlwinm. r0, r0, 29, 31, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 29u) & 0x00000001u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80155B14:
    ctx->pc = 0x80155B14u;
    // 80155B14: bc    12, 2, 0x80155B4C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80155B4C;
        }
    }

label_80155B18:
    ctx->pc = 0x80155B18u;
    ctx->downcount -= 3;
    // 80155B18: lwz     r0, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80155B1C:
    ctx->pc = 0x80155B1Cu;
    // 80155B1C: rlwinm. r0, r0, 31, 31, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 31u) & 0x00000001u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80155B20:
    ctx->pc = 0x80155B20u;
    // 80155B20: bc    12, 2, 0x80155B4C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80155B4C;
        }
    }

label_80155B24:
    ctx->pc = 0x80155B24u;
    ctx->downcount -= 2;
    // 80155B24: lwz     r3, -20632(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20632);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80155B28:
    ctx->pc = 0x80155B28u;
    // 80155B28: bl      0x80142B60
    {
            ctx->lr = 0x80155B2Cu;
            ctx->pc = 0x80142B60u;
            return;
    }

label_80155B2C:
    ctx->pc = 0x80155B2Cu;
    ctx->downcount -= 5;
    // 80155B2C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80155B30:
    ctx->pc = 0x80155B30u;
    // 80155B30: stw     r0, -20624(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20624);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80155B34:
    ctx->pc = 0x80155B34u;
    // 80155B34: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80155B38:
    ctx->pc = 0x80155B38u;
    // 80155B38: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_80155B3C:
    ctx->pc = 0x80155B3Cu;
    // 80155B3C: bl      0x801560B8
    {
            ctx->lr = 0x80155B40u;
            goto label_801560B8;
    }

label_80155B40:
    ctx->pc = 0x80155B40u;
    ctx->downcount -= 3;
    // 80155B40: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80155B44:
    ctx->pc = 0x80155B44u;
    // 80155B44: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80155B48:
    ctx->pc = 0x80155B48u;
    // 80155B48: bl      0x8015606C
    {
            ctx->lr = 0x80155B4Cu;
            goto label_8015606C;
    }

label_80155B4C:
    ctx->pc = 0x80155B4Cu;
    ctx->downcount -= 4;
    // 80155B4C: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80155B50:
    ctx->pc = 0x80155B50u;
    // 80155B50: lwz     r0, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80155B54:
    ctx->pc = 0x80155B54u;
    // 80155B54: rlwinm. r0, r0, 30, 31, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 30u) & 0x00000001u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80155B58:
    ctx->pc = 0x80155B58u;
    // 80155B58: bc    12, 2, 0x80155B9C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80155B9C;
        }
    }

label_80155B5C:
    ctx->pc = 0x80155B5Cu;
    ctx->downcount -= 3;
    // 80155B5C: lwz     r0, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80155B60:
    ctx->pc = 0x80155B60u;
    // 80155B60: rlwinm. r0, r0, 0, 31, 31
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

label_80155B64:
    ctx->pc = 0x80155B64u;
    // 80155B64: bc    12, 2, 0x80155B9C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80155B9C;
        }
    }

label_80155B68:
    ctx->pc = 0x80155B68u;
    ctx->downcount -= 6;
    // 80155B68: lwz     r5, -20616(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20616);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80155B6C:
    ctx->pc = 0x80155B6Cu;
    // 80155B6C: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80155B70:
    ctx->pc = 0x80155B70u;
    // 80155B70: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_80155B74:
    ctx->pc = 0x80155B74u;
    // 80155B74: addi    r0, r5, 1
    ctx->gpr[0] = ctx->gpr[5] + (u32)(s32)(1);

label_80155B78:
    ctx->pc = 0x80155B78u;
    // 80155B78: stw     r0, -20616(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20616);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80155B7C:
    ctx->pc = 0x80155B7Cu;
    // 80155B7C: bl      0x8015606C
    {
            ctx->lr = 0x80155B80u;
            goto label_8015606C;
    }

label_80155B80:
    ctx->pc = 0x80155B80u;
    ctx->downcount -= 3;
    // 80155B80: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80155B84:
    ctx->pc = 0x80155B84u;
    // 80155B84: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80155B88:
    ctx->pc = 0x80155B88u;
    // 80155B88: bl      0x801560B8
    {
            ctx->lr = 0x80155B8Cu;
            goto label_801560B8;
    }

label_80155B8C:
    ctx->pc = 0x80155B8Cu;
    ctx->downcount -= 4;
    // 80155B8C: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_80155B90:
    ctx->pc = 0x80155B90u;
    // 80155B90: lwz     r3, -20632(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20632);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80155B94:
    ctx->pc = 0x80155B94u;
    // 80155B94: stw     r0, -20624(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20624);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80155B98:
    ctx->pc = 0x80155B98u;
    // 80155B98: bl      0x80142DE8
    {
            ctx->lr = 0x80155B9Cu;
            ctx->pc = 0x80142DE8u;
            return;
    }

label_80155B9C:
    ctx->pc = 0x80155B9Cu;
    ctx->downcount -= 5;
    // 80155B9C: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80155BA0:
    ctx->pc = 0x80155BA0u;
    // 80155BA0: lwz     r4, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80155BA4:
    ctx->pc = 0x80155BA4u;
    // 80155BA4: addi    r5, r3, 8
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(8);

label_80155BA8:
    ctx->pc = 0x80155BA8u;
    // 80155BA8: rlwinm. r0, r4, 27, 31, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 27u) & 0x00000001u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80155BAC:
    ctx->pc = 0x80155BACu;
    // 80155BAC: bc    12, 2, 0x80155C0C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80155C0C;
        }
    }

label_80155BB0:
    ctx->pc = 0x80155BB0u;
    ctx->downcount -= 3;
    // 80155BB0: lwz     r0, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80155BB4:
    ctx->pc = 0x80155BB4u;
    // 80155BB4: rlwinm. r0, r0, 28, 31, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 28u) & 0x00000001u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80155BB8:
    ctx->pc = 0x80155BB8u;
    // 80155BB8: bc    12, 2, 0x80155C0C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80155C0C;
        }
    }

label_80155BBC:
    ctx->pc = 0x80155BBCu;
    ctx->downcount -= 9;
    // 80155BBC: rlwinm r0, r4, 0, 27, 25
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0xFFFFFFDFu;
    }

label_80155BC0:
    ctx->pc = 0x80155BC0u;
    // 80155BC0: stw     r0, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80155BC4:
    ctx->pc = 0x80155BC4u;
    // 80155BC4: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80155BC8:
    ctx->pc = 0x80155BC8u;
    // 80155BC8: lwz     r3, -20652(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20652);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80155BCC:
    ctx->pc = 0x80155BCCu;
    // 80155BCC: lwz     r0, 8(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80155BD0:
    ctx->pc = 0x80155BD0u;
    // 80155BD0: sth     r0, 2(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(2);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80155BD4:
    ctx->pc = 0x80155BD4u;
    // 80155BD4: lwz     r0, -20620(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20620);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80155BD8:
    ctx->pc = 0x80155BD8u;
    // 80155BD8: cmplwi  r0, 0x0000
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

label_80155BDC:
    ctx->pc = 0x80155BDCu;
    // 80155BDC: bc    12, 2, 0x80155C0C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80155C0C;
        }
    }

label_80155BE0:
    ctx->pc = 0x80155BE0u;
    ctx->downcount -= 2;
    // 80155BE0: addi    r3, r1, 16
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(16);

label_80155BE4:
    ctx->pc = 0x80155BE4u;
    // 80155BE4: bl      0x8013F78C
    {
            ctx->lr = 0x80155BE8u;
            ctx->pc = 0x8013F78Cu;
            return;
    }

label_80155BE8:
    ctx->pc = 0x80155BE8u;
    ctx->downcount -= 2;
    // 80155BE8: addi    r3, r1, 16
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(16);

label_80155BEC:
    ctx->pc = 0x80155BECu;
    // 80155BEC: bl      0x8013F5C4
    {
            ctx->lr = 0x80155BF0u;
            ctx->pc = 0x8013F5C4u;
            return;
    }

label_80155BF0:
    ctx->pc = 0x80155BF0u;
    ctx->downcount -= 4;
    // 80155BF0: lwz     r12, -20620(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20620);
        ctx->gpr[12] = mem_read32(ctx, ea);
    }

label_80155BF4:
    ctx->pc = 0x80155BF4u;
    // 80155BF4: mtlr    r12
    ctx->lr = ctx->gpr[12];

label_80155BF8:
    ctx->pc = 0x80155BF8u;
    // 80155BF8: blrl
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80155BFCu;
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_80155BFC:
    ctx->pc = 0x80155BFCu;
    ctx->downcount -= 2;
    // 80155BFC: addi    r3, r1, 16
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(16);

label_80155C00:
    ctx->pc = 0x80155C00u;
    // 80155C00: bl      0x8013F78C
    {
            ctx->lr = 0x80155C04u;
            ctx->pc = 0x8013F78Cu;
            return;
    }

label_80155C04:
    ctx->pc = 0x80155C04u;
    ctx->downcount -= 2;
    // 80155C04: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80155C08:
    ctx->pc = 0x80155C08u;
    // 80155C08: bl      0x8013F5C4
    {
            ctx->lr = 0x80155C0Cu;
            ctx->pc = 0x8013F5C4u;
            return;
    }

label_80155C0C:
    ctx->pc = 0x80155C0Cu;
    ctx->downcount -= 6;
    // 80155C0C: lwz     r0, 740(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(740);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80155C10:
    ctx->pc = 0x80155C10u;
    // 80155C10: lwz     r31, 732(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(732);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80155C14:
    ctx->pc = 0x80155C14u;
    // 80155C14: addi    r1, r1, 736
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(736);

label_80155C18:
    ctx->pc = 0x80155C18u;
    // 80155C18: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80155C1C:
    ctx->pc = 0x80155C1Cu;
    // 80155C1C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_80155C20:
    ctx->pc = 0x80155C20u;
    ctx->downcount -= 17;
    // 80155C20: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80155C24:
    ctx->pc = 0x80155C24u;
    // 80155C24: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80155C28:
    ctx->pc = 0x80155C28u;
    // 80155C28: addi    r0, r5, -4
    ctx->gpr[0] = ctx->gpr[5] + (u32)(s32)(-4);

label_80155C2C:
    ctx->pc = 0x80155C2Cu;
    // 80155C2C: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80155C30:
    ctx->pc = 0x80155C30u;
    // 80155C30: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80155C34:
    ctx->pc = 0x80155C34u;
    // 80155C34: addi    r31, r4, 0
    ctx->gpr[31] = ctx->gpr[4] + (u32)(s32)(0);

label_80155C38:
    ctx->pc = 0x80155C38u;
    // 80155C38: add   r0, r31, r0
    {
        u32 a = ctx->gpr[31];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80155C3C:
    ctx->pc = 0x80155C3Cu;
    // 80155C3C: stw     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80155C40:
    ctx->pc = 0x80155C40u;
    // 80155C40: addi    r30, r3, 0
    ctx->gpr[30] = ctx->gpr[3] + (u32)(s32)(0);

label_80155C44:
    ctx->pc = 0x80155C44u;
    // 80155C44: addi    r4, r5, -16384
    ctx->gpr[4] = ctx->gpr[5] + (u32)(s32)(-16384);

label_80155C48:
    ctx->pc = 0x80155C48u;
    // 80155C48: stw     r31, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80155C4C:
    ctx->pc = 0x80155C4Cu;
    // 80155C4C: stw     r0, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80155C50:
    ctx->pc = 0x80155C50u;
    // 80155C50: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80155C54:
    ctx->pc = 0x80155C54u;
    // 80155C54: stw     r5, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80155C58:
    ctx->pc = 0x80155C58u;
    // 80155C58: rlwinm r5, r5, 31, 1, 26
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 31u) & 0x7FFFFFE0u;
    }

label_80155C5C:
    ctx->pc = 0x80155C5Cu;
    // 80155C5C: stw     r0, 28(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80155C60:
    ctx->pc = 0x80155C60u;
    // 80155C60: bl      0x80155CFC
    {
            ctx->lr = 0x80155C64u;
            goto label_80155CFC;
    }

label_80155C64:
    ctx->pc = 0x80155C64u;
    ctx->downcount -= 4;
    // 80155C64: addi    r3, r30, 0
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(0);

label_80155C68:
    ctx->pc = 0x80155C68u;
    // 80155C68: addi    r4, r31, 0
    ctx->gpr[4] = ctx->gpr[31] + (u32)(s32)(0);

label_80155C6C:
    ctx->pc = 0x80155C6Cu;
    // 80155C6C: addi    r5, r31, 0
    ctx->gpr[5] = ctx->gpr[31] + (u32)(s32)(0);

label_80155C70:
    ctx->pc = 0x80155C70u;
    // 80155C70: bl      0x80155C8C
    {
            ctx->lr = 0x80155C74u;
            goto label_80155C8C;
    }

label_80155C74:
    ctx->pc = 0x80155C74u;
    ctx->downcount -= 7;
    // 80155C74: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80155C78:
    ctx->pc = 0x80155C78u;
    // 80155C78: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80155C7C:
    ctx->pc = 0x80155C7Cu;
    // 80155C7C: lwz     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_80155C80:
    ctx->pc = 0x80155C80u;
    // 80155C80: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_80155C84:
    ctx->pc = 0x80155C84u;
    // 80155C84: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80155C88:
    ctx->pc = 0x80155C88u;
    // 80155C88: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_80155C8C:
    ctx->pc = 0x80155C8Cu;
    ctx->downcount -= 10;
    // 80155C8C: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80155C90:
    ctx->pc = 0x80155C90u;
    // 80155C90: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80155C94:
    ctx->pc = 0x80155C94u;
    // 80155C94: stwu     r1, -40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-40);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80155C98:
    ctx->pc = 0x80155C98u;
    // 80155C98: stw     r31, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80155C9C:
    ctx->pc = 0x80155C9Cu;
    // 80155C9C: addi    r31, r5, 0
    ctx->gpr[31] = ctx->gpr[5] + (u32)(s32)(0);

label_80155CA0:
    ctx->pc = 0x80155CA0u;
    // 80155CA0: stw     r30, 32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80155CA4:
    ctx->pc = 0x80155CA4u;
    // 80155CA4: addi    r30, r4, 0
    ctx->gpr[30] = ctx->gpr[4] + (u32)(s32)(0);

label_80155CA8:
    ctx->pc = 0x80155CA8u;
    // 80155CA8: stw     r29, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_80155CAC:
    ctx->pc = 0x80155CACu;
    // 80155CAC: addi    r29, r3, 0
    ctx->gpr[29] = ctx->gpr[3] + (u32)(s32)(0);

label_80155CB0:
    ctx->pc = 0x80155CB0u;
    // 80155CB0: bl      0x801400AC
    {
            ctx->lr = 0x80155CB4u;
            ctx->pc = 0x801400ACu;
            return;
    }

label_80155CB4:
    ctx->pc = 0x80155CB4u;
    ctx->downcount -= 7;
    // 80155CB4: stw     r30, 20(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80155CB8:
    ctx->pc = 0x80155CB8u;
    // 80155CB8: subf   r0, r30, r31
    {
        u32 a = ~ctx->gpr[30];
        u32 b = ctx->gpr[31];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_80155CBC:
    ctx->pc = 0x80155CBCu;
    // 80155CBC: stw     r31, 24(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80155CC0:
    ctx->pc = 0x80155CC0u;
    // 80155CC0: stw     r0, 28(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80155CC4:
    ctx->pc = 0x80155CC4u;
    // 80155CC4: lwz     r4, 28(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(28);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80155CC8:
    ctx->pc = 0x80155CC8u;
    // 80155CC8: cmpwi   r4, 0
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

label_80155CCC:
    ctx->pc = 0x80155CCCu;
    // 80155CCC: bc    4, 0, 0x80155CDC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80155CDC;
        }
    }

label_80155CD0:
    ctx->pc = 0x80155CD0u;
    ctx->downcount -= 3;
    // 80155CD0: lwz     r0, 8(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80155CD4:
    ctx->pc = 0x80155CD4u;
    // 80155CD4: add   r0, r4, r0
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80155CD8:
    ctx->pc = 0x80155CD8u;
    // 80155CD8: stw     r0, 28(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80155CDC:
    ctx->pc = 0x80155CDCu;
    ctx->downcount -= 1;
    // 80155CDC: bl      0x801400D4
    {
            ctx->lr = 0x80155CE0u;
            ctx->pc = 0x801400D4u;
            return;
    }

label_80155CE0:
    ctx->pc = 0x80155CE0u;
    ctx->downcount -= 8;
    // 80155CE0: lwz     r0, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80155CE4:
    ctx->pc = 0x80155CE4u;
    // 80155CE4: lwz     r31, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80155CE8:
    ctx->pc = 0x80155CE8u;
    // 80155CE8: lwz     r30, 32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_80155CEC:
    ctx->pc = 0x80155CECu;
    // 80155CEC: lwz     r29, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_80155CF0:
    ctx->pc = 0x80155CF0u;
    // 80155CF0: addi    r1, r1, 40
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(40);

label_80155CF4:
    ctx->pc = 0x80155CF4u;
    // 80155CF4: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80155CF8:
    ctx->pc = 0x80155CF8u;
    // 80155CF8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_80155CFC:
    ctx->pc = 0x80155CFCu;
    ctx->downcount -= 3;
    // 80155CFC: stw     r4, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80155D00:
    ctx->pc = 0x80155D00u;
    // 80155D00: stw     r5, 16(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80155D04:
    ctx->pc = 0x80155D04u;
    // 80155D04: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_80155D08:
    ctx->pc = 0x80155D08u;
    ctx->downcount -= 7;
    // 80155D08: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80155D0C:
    ctx->pc = 0x80155D0Cu;
    // 80155D0C: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80155D10:
    ctx->pc = 0x80155D10u;
    // 80155D10: stwu     r1, -24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-24);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80155D14:
    ctx->pc = 0x80155D14u;
    // 80155D14: stw     r31, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80155D18:
    ctx->pc = 0x80155D18u;
    // 80155D18: stw     r30, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80155D1C:
    ctx->pc = 0x80155D1Cu;
    // 80155D1C: or   r30, r3, r3
    {
        ctx->gpr[30] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80155D20:
    ctx->pc = 0x80155D20u;
    // 80155D20: bl      0x801400AC
    {
            ctx->lr = 0x80155D24u;
            ctx->pc = 0x801400ACu;
            return;
    }

label_80155D24:
    ctx->pc = 0x80155D24u;
    ctx->downcount -= 5;
    // 80155D24: lwz     r0, -20636(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20636);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80155D28:
    ctx->pc = 0x80155D28u;
    // 80155D28: addi    r31, r3, 0
    ctx->gpr[31] = ctx->gpr[3] + (u32)(s32)(0);

label_80155D2C:
    ctx->pc = 0x80155D2Cu;
    // 80155D2C: stw     r30, -20640(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20640);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80155D30:
    ctx->pc = 0x80155D30u;
    // 80155D30: cmplw   r30, r0
    {
        u32 val_a = (u32)(ctx->gpr[30]);
        u32 val_b = (u32)(ctx->gpr[0]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80155D34:
    ctx->pc = 0x80155D34u;
    // 80155D34: bc    4, 2, 0x80155D98
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80155D98;
        }
    }

label_80155D38:
    ctx->pc = 0x80155D38u;
    ctx->downcount -= 18;
    // 80155D38: lwz     r5, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80155D3C:
    ctx->pc = 0x80155D3Cu;
    // 80155D3C: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_80155D40:
    ctx->pc = 0x80155D40u;
    // 80155D40: lwz     r4, -20656(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20656);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80155D44:
    ctx->pc = 0x80155D44u;
    // 80155D44: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80155D48:
    ctx->pc = 0x80155D48u;
    // 80155D48: rlwinm r5, r5, 0, 2, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0x3FFFFFFFu;
    }

label_80155D4C:
    ctx->pc = 0x80155D4Cu;
    // 80155D4C: stw     r5, 12(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80155D50:
    ctx->pc = 0x80155D50u;
    // 80155D50: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_80155D54:
    ctx->pc = 0x80155D54u;
    // 80155D54: lwz     r6, 4(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(4);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80155D58:
    ctx->pc = 0x80155D58u;
    // 80155D58: lwz     r5, -20656(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20656);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80155D5C:
    ctx->pc = 0x80155D5Cu;
    // 80155D5C: rlwinm r6, r6, 0, 2, 31
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[6], 0u) & 0x3FFFFFFFu;
    }

label_80155D60:
    ctx->pc = 0x80155D60u;
    // 80155D60: stw     r6, 16(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_80155D64:
    ctx->pc = 0x80155D64u;
    // 80155D64: lwz     r6, 24(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(24);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80155D68:
    ctx->pc = 0x80155D68u;
    // 80155D68: lwz     r5, -20656(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20656);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80155D6C:
    ctx->pc = 0x80155D6Cu;
    // 80155D6C: rlwinm r6, r6, 0, 2, 26
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[6], 0u) & 0x3FFFFFE0u;
    }

label_80155D70:
    ctx->pc = 0x80155D70u;
    // 80155D70: rlwinm r6, r6, 0, 6, 4
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[6], 0u) & 0xFBFFFFFFu;
    }

label_80155D74:
    ctx->pc = 0x80155D74u;
    // 80155D74: stw     r6, 20(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_80155D78:
    ctx->pc = 0x80155D78u;
    // 80155D78: stb     r0, -20628(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20628);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80155D7C:
    ctx->pc = 0x80155D7Cu;
    // 80155D7C: bl      0x801560B8
    {
            ctx->lr = 0x80155D80u;
            goto label_801560B8;
    }

label_80155D80:
    ctx->pc = 0x80155D80u;
    ctx->downcount -= 3;
    // 80155D80: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80155D84:
    ctx->pc = 0x80155D84u;
    // 80155D84: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80155D88:
    ctx->pc = 0x80155D88u;
    // 80155D88: bl      0x8015606C
    {
            ctx->lr = 0x80155D8Cu;
            goto label_8015606C;
    }

label_80155D8C:
    ctx->pc = 0x80155D8Cu;
    ctx->downcount -= 2;
    // 80155D8C: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80155D90:
    ctx->pc = 0x80155D90u;
    // 80155D90: bl      0x80156028
    {
            ctx->lr = 0x80155D94u;
            goto label_80156028;
    }

label_80155D94:
    ctx->pc = 0x80155D94u;
    ctx->downcount -= 1;
    // 80155D94: b       0x80155DF4
    {
            goto label_80155DF4;
    }

label_80155D98:
    ctx->pc = 0x80155D98u;
    ctx->downcount -= 3;
    // 80155D98: lbz     r0, -20628(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20628);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80155D9C:
    ctx->pc = 0x80155D9Cu;
    // 80155D9C: cmplwi  r0, 0x0000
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

label_80155DA0:
    ctx->pc = 0x80155DA0u;
    // 80155DA0: bc    12, 2, 0x80155DB4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80155DB4;
        }
    }

label_80155DA4:
    ctx->pc = 0x80155DA4u;
    ctx->downcount -= 2;
    // 80155DA4: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80155DA8:
    ctx->pc = 0x80155DA8u;
    // 80155DA8: bl      0x80156028
    {
            ctx->lr = 0x80155DACu;
            goto label_80156028;
    }

label_80155DAC:
    ctx->pc = 0x80155DACu;
    ctx->downcount -= 2;
    // 80155DAC: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80155DB0:
    ctx->pc = 0x80155DB0u;
    // 80155DB0: stb     r0, -20628(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20628);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80155DB4:
    ctx->pc = 0x80155DB4u;
    ctx->downcount -= 3;
    // 80155DB4: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80155DB8:
    ctx->pc = 0x80155DB8u;
    // 80155DB8: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80155DBC:
    ctx->pc = 0x80155DBCu;
    // 80155DBC: bl      0x8015606C
    {
            ctx->lr = 0x80155DC0u;
            goto label_8015606C;
    }

label_80155DC0:
    ctx->pc = 0x80155DC0u;
    ctx->downcount -= 13;
    // 80155DC0: lwz     r0, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80155DC4:
    ctx->pc = 0x80155DC4u;
    // 80155DC4: lwz     r3, -20656(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20656);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80155DC8:
    ctx->pc = 0x80155DC8u;
    // 80155DC8: rlwinm r0, r0, 0, 2, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x3FFFFFFFu;
    }

label_80155DCC:
    ctx->pc = 0x80155DCCu;
    // 80155DCC: stw     r0, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80155DD0:
    ctx->pc = 0x80155DD0u;
    // 80155DD0: lwz     r0, 4(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80155DD4:
    ctx->pc = 0x80155DD4u;
    // 80155DD4: lwz     r3, -20656(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20656);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80155DD8:
    ctx->pc = 0x80155DD8u;
    // 80155DD8: rlwinm r0, r0, 0, 2, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x3FFFFFFFu;
    }

label_80155DDC:
    ctx->pc = 0x80155DDCu;
    // 80155DDC: stw     r0, 16(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80155DE0:
    ctx->pc = 0x80155DE0u;
    // 80155DE0: lwz     r0, 24(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(24);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80155DE4:
    ctx->pc = 0x80155DE4u;
    // 80155DE4: lwz     r3, -20656(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20656);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80155DE8:
    ctx->pc = 0x80155DE8u;
    // 80155DE8: rlwinm r0, r0, 0, 2, 26
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x3FFFFFE0u;
    }

label_80155DEC:
    ctx->pc = 0x80155DECu;
    // 80155DEC: rlwinm r0, r0, 0, 6, 4
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFBFFFFFFu;
    }

label_80155DF0:
    ctx->pc = 0x80155DF0u;
    // 80155DF0: stw     r0, 20(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80155DF4:
    ctx->pc = 0x80155DF4u;
    ctx->downcount -= 5;
    // 80155DF4: sync
    ppc_memory_fence();

label_80155DF8:
    ctx->pc = 0x80155DF8u;
    // 80155DF8: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80155DFC:
    ctx->pc = 0x80155DFCu;
    // 80155DFC: bl      0x801400D4
    {
            ctx->lr = 0x80155E00u;
            ctx->pc = 0x801400D4u;
            return;
    }

label_80155E00:
    ctx->pc = 0x80155E00u;
    ctx->downcount -= 7;
    // 80155E00: lwz     r0, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80155E04:
    ctx->pc = 0x80155E04u;
    // 80155E04: lwz     r31, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80155E08:
    ctx->pc = 0x80155E08u;
    // 80155E08: lwz     r30, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_80155E0C:
    ctx->pc = 0x80155E0Cu;
    // 80155E0C: addi    r1, r1, 24
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(24);

label_80155E10:
    ctx->pc = 0x80155E10u;
    // 80155E10: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80155E14:
    ctx->pc = 0x80155E14u;
    // 80155E14: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_80155E18:
    ctx->pc = 0x80155E18u;
    ctx->downcount -= 7;
    // 80155E18: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80155E1C:
    ctx->pc = 0x80155E1Cu;
    // 80155E1C: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80155E20:
    ctx->pc = 0x80155E20u;
    // 80155E20: stwu     r1, -24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-24);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80155E24:
    ctx->pc = 0x80155E24u;
    // 80155E24: stw     r31, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80155E28:
    ctx->pc = 0x80155E28u;
    // 80155E28: stw     r30, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80155E2C:
    ctx->pc = 0x80155E2Cu;
    // 80155E2C: or   r30, r3, r3
    {
        ctx->gpr[30] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80155E30:
    ctx->pc = 0x80155E30u;
    // 80155E30: bl      0x801400AC
    {
            ctx->lr = 0x80155E34u;
            ctx->pc = 0x801400ACu;
            return;
    }

label_80155E34:
    ctx->pc = 0x80155E34u;
    ctx->downcount -= 2;
    // 80155E34: or   r31, r3, r3
    {
        ctx->gpr[31] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80155E38:
    ctx->pc = 0x80155E38u;
    // 80155E38: bl      0x80156004
    {
            ctx->lr = 0x80155E3Cu;
            goto label_80156004;
    }

label_80155E3C:
    ctx->pc = 0x80155E3Cu;
    ctx->downcount -= 3;
    // 80155E3C: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80155E40:
    ctx->pc = 0x80155E40u;
    // 80155E40: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80155E44:
    ctx->pc = 0x80155E44u;
    // 80155E44: bl      0x8015606C
    {
            ctx->lr = 0x80155E48u;
            goto label_8015606C;
    }

label_80155E48:
    ctx->pc = 0x80155E48u;
    ctx->downcount -= 57;
    // 80155E48: stw     r30, -20636(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20636);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80155E4C:
    ctx->pc = 0x80155E4Cu;
    // 80155E4C: lwz     r3, -20652(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20652);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80155E50:
    ctx->pc = 0x80155E50u;
    // 80155E50: lwz     r0, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80155E54:
    ctx->pc = 0x80155E54u;
    // 80155E54: sth     r0, 32(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(32);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80155E58:
    ctx->pc = 0x80155E58u;
    // 80155E58: lwz     r0, 4(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80155E5C:
    ctx->pc = 0x80155E5Cu;
    // 80155E5C: lwz     r3, -20652(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20652);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80155E60:
    ctx->pc = 0x80155E60u;
    // 80155E60: sth     r0, 36(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(36);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80155E64:
    ctx->pc = 0x80155E64u;
    // 80155E64: lwz     r0, 28(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(28);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80155E68:
    ctx->pc = 0x80155E68u;
    // 80155E68: lwz     r3, -20652(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20652);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80155E6C:
    ctx->pc = 0x80155E6Cu;
    // 80155E6C: sth     r0, 48(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(48);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80155E70:
    ctx->pc = 0x80155E70u;
    // 80155E70: lwz     r0, 24(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(24);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80155E74:
    ctx->pc = 0x80155E74u;
    // 80155E74: lwz     r3, -20652(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20652);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80155E78:
    ctx->pc = 0x80155E78u;
    // 80155E78: sth     r0, 52(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(52);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80155E7C:
    ctx->pc = 0x80155E7Cu;
    // 80155E7C: lwz     r0, 20(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80155E80:
    ctx->pc = 0x80155E80u;
    // 80155E80: lwz     r3, -20652(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20652);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80155E84:
    ctx->pc = 0x80155E84u;
    // 80155E84: sth     r0, 56(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(56);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80155E88:
    ctx->pc = 0x80155E88u;
    // 80155E88: lwz     r0, 12(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80155E8C:
    ctx->pc = 0x80155E8Cu;
    // 80155E8C: lwz     r3, -20652(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20652);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80155E90:
    ctx->pc = 0x80155E90u;
    // 80155E90: sth     r0, 40(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(40);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80155E94:
    ctx->pc = 0x80155E94u;
    // 80155E94: lwz     r0, 16(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(16);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80155E98:
    ctx->pc = 0x80155E98u;
    // 80155E98: lwz     r3, -20652(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20652);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80155E9C:
    ctx->pc = 0x80155E9Cu;
    // 80155E9C: sth     r0, 44(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(44);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80155EA0:
    ctx->pc = 0x80155EA0u;
    // 80155EA0: lwz     r0, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80155EA4:
    ctx->pc = 0x80155EA4u;
    // 80155EA4: lwz     r3, -20652(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20652);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80155EA8:
    ctx->pc = 0x80155EA8u;
    // 80155EA8: rlwinm r0, r0, 16, 18, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 16u) & 0x00003FFFu;
    }

label_80155EAC:
    ctx->pc = 0x80155EACu;
    // 80155EAC: sth     r0, 34(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(34);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80155EB0:
    ctx->pc = 0x80155EB0u;
    // 80155EB0: lwz     r0, 4(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80155EB4:
    ctx->pc = 0x80155EB4u;
    // 80155EB4: lwz     r3, -20652(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20652);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80155EB8:
    ctx->pc = 0x80155EB8u;
    // 80155EB8: rlwinm r0, r0, 16, 18, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 16u) & 0x00003FFFu;
    }

label_80155EBC:
    ctx->pc = 0x80155EBCu;
    // 80155EBC: sth     r0, 38(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(38);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80155EC0:
    ctx->pc = 0x80155EC0u;
    // 80155EC0: lwz     r0, 28(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(28);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80155EC4:
    ctx->pc = 0x80155EC4u;
    // 80155EC4: lwz     r3, -20652(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20652);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80155EC8:
    ctx->pc = 0x80155EC8u;
    // 80155EC8: srawi r0, r0, 16
    {
        u32 sh = 16u;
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

label_80155ECC:
    ctx->pc = 0x80155ECCu;
    // 80155ECC: sth     r0, 50(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(50);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80155ED0:
    ctx->pc = 0x80155ED0u;
    // 80155ED0: lwz     r0, 24(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(24);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80155ED4:
    ctx->pc = 0x80155ED4u;
    // 80155ED4: lwz     r3, -20652(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20652);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80155ED8:
    ctx->pc = 0x80155ED8u;
    // 80155ED8: rlwinm r0, r0, 16, 18, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 16u) & 0x00003FFFu;
    }

label_80155EDC:
    ctx->pc = 0x80155EDCu;
    // 80155EDC: sth     r0, 54(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(54);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80155EE0:
    ctx->pc = 0x80155EE0u;
    // 80155EE0: lwz     r0, 20(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80155EE4:
    ctx->pc = 0x80155EE4u;
    // 80155EE4: lwz     r3, -20652(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20652);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80155EE8:
    ctx->pc = 0x80155EE8u;
    // 80155EE8: rlwinm r0, r0, 16, 18, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 16u) & 0x00003FFFu;
    }

label_80155EEC:
    ctx->pc = 0x80155EECu;
    // 80155EEC: sth     r0, 58(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(58);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80155EF0:
    ctx->pc = 0x80155EF0u;
    // 80155EF0: lwz     r0, 12(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80155EF4:
    ctx->pc = 0x80155EF4u;
    // 80155EF4: lwz     r3, -20652(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20652);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80155EF8:
    ctx->pc = 0x80155EF8u;
    // 80155EF8: rlwinm r0, r0, 16, 16, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 16u) & 0x0000FFFFu;
    }

label_80155EFC:
    ctx->pc = 0x80155EFCu;
    // 80155EFC: sth     r0, 42(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(42);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80155F00:
    ctx->pc = 0x80155F00u;
    // 80155F00: lwz     r0, 16(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(16);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80155F04:
    ctx->pc = 0x80155F04u;
    // 80155F04: lwz     r3, -20652(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20652);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80155F08:
    ctx->pc = 0x80155F08u;
    // 80155F08: rlwinm r0, r0, 16, 16, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 16u) & 0x0000FFFFu;
    }

label_80155F0C:
    ctx->pc = 0x80155F0Cu;
    // 80155F0C: sth     r0, 46(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(46);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80155F10:
    ctx->pc = 0x80155F10u;
    // 80155F10: sync
    ppc_memory_fence();

label_80155F14:
    ctx->pc = 0x80155F14u;
    // 80155F14: lwz     r3, -20640(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20640);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80155F18:
    ctx->pc = 0x80155F18u;
    // 80155F18: lwz     r0, -20636(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20636);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80155F1C:
    ctx->pc = 0x80155F1Cu;
    // 80155F1C: cmplw   r3, r0
    {
        u32 val_a = (u32)(ctx->gpr[3]);
        u32 val_b = (u32)(ctx->gpr[0]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80155F20:
    ctx->pc = 0x80155F20u;
    // 80155F20: bc    4, 2, 0x80155F44
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80155F44;
        }
    }

label_80155F24:
    ctx->pc = 0x80155F24u;
    ctx->downcount -= 5;
    // 80155F24: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_80155F28:
    ctx->pc = 0x80155F28u;
    // 80155F28: stb     r0, -20628(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20628);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80155F2C:
    ctx->pc = 0x80155F2Cu;
    // 80155F2C: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80155F30:
    ctx->pc = 0x80155F30u;
    // 80155F30: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80155F34:
    ctx->pc = 0x80155F34u;
    // 80155F34: bl      0x8015606C
    {
            ctx->lr = 0x80155F38u;
            goto label_8015606C;
    }

label_80155F38:
    ctx->pc = 0x80155F38u;
    ctx->downcount -= 2;
    // 80155F38: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80155F3C:
    ctx->pc = 0x80155F3Cu;
    // 80155F3C: bl      0x80156028
    {
            ctx->lr = 0x80155F40u;
            goto label_80156028;
    }

label_80155F40:
    ctx->pc = 0x80155F40u;
    ctx->downcount -= 1;
    // 80155F40: b       0x80155F60
    {
            goto label_80155F60;
    }

label_80155F44:
    ctx->pc = 0x80155F44u;
    ctx->downcount -= 5;
    // 80155F44: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80155F48:
    ctx->pc = 0x80155F48u;
    // 80155F48: stb     r0, -20628(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20628);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80155F4C:
    ctx->pc = 0x80155F4Cu;
    // 80155F4C: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80155F50:
    ctx->pc = 0x80155F50u;
    // 80155F50: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80155F54:
    ctx->pc = 0x80155F54u;
    // 80155F54: bl      0x8015606C
    {
            ctx->lr = 0x80155F58u;
            goto label_8015606C;
    }

label_80155F58:
    ctx->pc = 0x80155F58u;
    ctx->downcount -= 2;
    // 80155F58: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80155F5C:
    ctx->pc = 0x80155F5Cu;
    // 80155F5C: bl      0x80156028
    {
            ctx->lr = 0x80155F60u;
            goto label_80156028;
    }

label_80155F60:
    ctx->pc = 0x80155F60u;
    ctx->downcount -= 3;
    // 80155F60: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80155F64:
    ctx->pc = 0x80155F64u;
    // 80155F64: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_80155F68:
    ctx->pc = 0x80155F68u;
    // 80155F68: bl      0x801560B8
    {
            ctx->lr = 0x80155F6Cu;
            goto label_801560B8;
    }

label_80155F6C:
    ctx->pc = 0x80155F6Cu;
    ctx->downcount -= 1;
    // 80155F6C: bl      0x80155FDC
    {
            ctx->lr = 0x80155F70u;
            goto label_80155FDC;
    }

label_80155F70:
    ctx->pc = 0x80155F70u;
    ctx->downcount -= 2;
    // 80155F70: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80155F74:
    ctx->pc = 0x80155F74u;
    // 80155F74: bl      0x801400D4
    {
            ctx->lr = 0x80155F78u;
            ctx->pc = 0x801400D4u;
            return;
    }

label_80155F78:
    ctx->pc = 0x80155F78u;
    ctx->downcount -= 7;
    // 80155F78: lwz     r0, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80155F7C:
    ctx->pc = 0x80155F7Cu;
    // 80155F7C: lwz     r31, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80155F80:
    ctx->pc = 0x80155F80u;
    // 80155F80: lwz     r30, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_80155F84:
    ctx->pc = 0x80155F84u;
    // 80155F84: addi    r1, r1, 24
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(24);

label_80155F88:
    ctx->pc = 0x80155F88u;
    // 80155F88: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80155F8C:
    ctx->pc = 0x80155F8Cu;
    // 80155F8C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_80155F90:
    ctx->pc = 0x80155F90u;
    ctx->downcount -= 7;
    // 80155F90: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80155F94:
    ctx->pc = 0x80155F94u;
    // 80155F94: lis     r3, -32747
    ctx->gpr[3] = ((u32)(s32)(-32747) << 16);

label_80155F98:
    ctx->pc = 0x80155F98u;
    // 80155F98: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80155F9C:
    ctx->pc = 0x80155F9Cu;
    // 80155F9C: addi    r4, r3, 23268
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(23268);

label_80155FA0:
    ctx->pc = 0x80155FA0u;
    // 80155FA0: li      r3, 17
    ctx->gpr[3] = (u32)(s32)(17);

label_80155FA4:
    ctx->pc = 0x80155FA4u;
    // 80155FA4: stwu     r1, -8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-8);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80155FA8:
    ctx->pc = 0x80155FA8u;
    // 80155FA8: bl      0x801400F8
    {
            ctx->lr = 0x80155FACu;
            ctx->pc = 0x801400F8u;
            return;
    }

label_80155FAC:
    ctx->pc = 0x80155FACu;
    ctx->downcount -= 2;
    // 80155FAC: li      r3, 16384
    ctx->gpr[3] = (u32)(s32)(16384);

label_80155FB0:
    ctx->pc = 0x80155FB0u;
    // 80155FB0: bl      0x801404FC
    {
            ctx->lr = 0x80155FB4u;
            ctx->pc = 0x801404FCu;
            return;
    }

label_80155FB4:
    ctx->pc = 0x80155FB4u;
    ctx->downcount -= 1;
    // 80155FB4: bl      0x80142210
    {
            ctx->lr = 0x80155FB8u;
            ctx->pc = 0x80142210u;
            return;
    }

label_80155FB8:
    ctx->pc = 0x80155FB8u;
    ctx->downcount -= 10;
    // 80155FB8: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80155FBC:
    ctx->pc = 0x80155FBCu;
    // 80155FBC: stw     r3, -20632(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20632);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80155FC0:
    ctx->pc = 0x80155FC0u;
    // 80155FC0: stw     r0, -20624(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20624);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80155FC4:
    ctx->pc = 0x80155FC4u;
    // 80155FC4: stw     r0, -20640(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20640);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80155FC8:
    ctx->pc = 0x80155FC8u;
    // 80155FC8: stw     r0, -20636(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20636);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80155FCC:
    ctx->pc = 0x80155FCCu;
    // 80155FCC: lwz     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80155FD0:
    ctx->pc = 0x80155FD0u;
    // 80155FD0: addi    r1, r1, 8
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(8);

label_80155FD4:
    ctx->pc = 0x80155FD4u;
    // 80155FD4: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80155FD8:
    ctx->pc = 0x80155FD8u;
    // 80155FD8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_80155FDC:
    ctx->pc = 0x80155FDCu;
    ctx->downcount -= 10;
    // 80155FDC: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80155FE0:
    ctx->pc = 0x80155FE0u;
    // 80155FE0: lwzu     r0, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read32(ctx, ea);
        ctx->gpr[3] = ea;
    }

label_80155FE4:
    ctx->pc = 0x80155FE4u;
    // 80155FE4: rlwinm r0, r0, 0, 0, 30
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFFFEu;
    }

label_80155FE8:
    ctx->pc = 0x80155FE8u;
    // 80155FE8: ori     r0, r0, 0x0001
    ctx->gpr[0] = ctx->gpr[0] | 0x0001u;

label_80155FEC:
    ctx->pc = 0x80155FECu;
    // 80155FEC: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80155FF0:
    ctx->pc = 0x80155FF0u;
    // 80155FF0: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80155FF4:
    ctx->pc = 0x80155FF4u;
    // 80155FF4: lwz     r3, -20652(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20652);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80155FF8:
    ctx->pc = 0x80155FF8u;
    // 80155FF8: lwz     r0, 8(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80155FFC:
    ctx->pc = 0x80155FFCu;
    // 80155FFC: sth     r0, 2(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(2);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80156000:
    ctx->pc = 0x80156000u;
    // 80156000: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_80156004:
    ctx->pc = 0x80156004u;
    ctx->downcount -= 9;
    // 80156004: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80156008:
    ctx->pc = 0x80156008u;
    // 80156008: lwzu     r0, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read32(ctx, ea);
        ctx->gpr[3] = ea;
    }

label_8015600C:
    ctx->pc = 0x8015600Cu;
    // 8015600C: rlwinm r0, r0, 0, 0, 30
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFFFEu;
    }

label_80156010:
    ctx->pc = 0x80156010u;
    // 80156010: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156014:
    ctx->pc = 0x80156014u;
    // 80156014: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80156018:
    ctx->pc = 0x80156018u;
    // 80156018: lwz     r3, -20652(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20652);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8015601C:
    ctx->pc = 0x8015601Cu;
    // 8015601C: lwz     r0, 8(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80156020:
    ctx->pc = 0x80156020u;
    // 80156020: sth     r0, 2(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(2);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80156024:
    ctx->pc = 0x80156024u;
    // 80156024: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_80156028:
    ctx->pc = 0x80156028u;
    ctx->downcount -= 2;
    // 80156028: rlwinm. r0, r3, 0, 24, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x000000FFu;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_8015602C:
    ctx->pc = 0x8015602Cu;
    // 8015602C: bc    12, 2, 0x80156038
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80156038;
        }
    }

label_80156030:
    ctx->pc = 0x80156030u;
    ctx->downcount -= 2;
    // 80156030: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_80156034:
    ctx->pc = 0x80156034u;
    // 80156034: b       0x8015603C
    {
            goto label_8015603C;
    }

label_80156038:
    ctx->pc = 0x80156038u;
    ctx->downcount -= 1;
    // 80156038: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8015603C:
    ctx->pc = 0x8015603Cu;
    ctx->downcount -= 12;
    // 8015603C: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80156040:
    ctx->pc = 0x80156040u;
    // 80156040: rlwinm r0, r0, 4, 0, 27
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 4u) & 0xFFFFFFF0u;
    }

label_80156044:
    ctx->pc = 0x80156044u;
    // 80156044: addi    r4, r3, 8
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(8);

label_80156048:
    ctx->pc = 0x80156048u;
    // 80156048: lwz     r3, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8015604C:
    ctx->pc = 0x8015604Cu;
    // 8015604C: rlwinm r3, r3, 0, 28, 26
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFFFFFEFu;
    }

label_80156050:
    ctx->pc = 0x80156050u;
    // 80156050: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_80156054:
    ctx->pc = 0x80156054u;
    // 80156054: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156058:
    ctx->pc = 0x80156058u;
    // 80156058: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8015605C:
    ctx->pc = 0x8015605Cu;
    // 8015605C: lwz     r3, -20652(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20652);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80156060:
    ctx->pc = 0x80156060u;
    // 80156060: lwz     r0, 8(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80156064:
    ctx->pc = 0x80156064u;
    // 80156064: sth     r0, 2(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(2);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80156068:
    ctx->pc = 0x80156068u;
    // 80156068: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_8015606C:
    ctx->pc = 0x8015606Cu;
    ctx->downcount -= 19;
    // 8015606C: lwz     r5, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80156070:
    ctx->pc = 0x80156070u;
    // 80156070: rlwinm r3, r3, 2, 22, 29
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 2u) & 0x000003FCu;
    }

label_80156074:
    ctx->pc = 0x80156074u;
    // 80156074: rlwinm r0, r4, 3, 21, 28
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 3u) & 0x000007F8u;
    }

label_80156078:
    ctx->pc = 0x80156078u;
    // 80156078: addi    r6, r5, 8
    ctx->gpr[6] = ctx->gpr[5] + (u32)(s32)(8);

label_8015607C:
    ctx->pc = 0x8015607Cu;
    // 8015607C: lwz     r5, 8(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(8);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80156080:
    ctx->pc = 0x80156080u;
    // 80156080: rlwinm r4, r5, 0, 30, 28
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0xFFFFFFFBu;
    }

label_80156084:
    ctx->pc = 0x80156084u;
    // 80156084: or   r3, r4, r3
    {
        ctx->gpr[3] = ctx->gpr[4] | ctx->gpr[3];
    }

label_80156088:
    ctx->pc = 0x80156088u;
    // 80156088: stw     r3, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8015608C:
    ctx->pc = 0x8015608Cu;
    // 8015608C: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80156090:
    ctx->pc = 0x80156090u;
    // 80156090: addi    r4, r3, 8
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(8);

label_80156094:
    ctx->pc = 0x80156094u;
    // 80156094: lwz     r3, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80156098:
    ctx->pc = 0x80156098u;
    // 80156098: rlwinm r3, r3, 0, 29, 27
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFFFFFF7u;
    }

label_8015609C:
    ctx->pc = 0x8015609Cu;
    // 8015609C: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_801560A0:
    ctx->pc = 0x801560A0u;
    // 801560A0: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801560A4:
    ctx->pc = 0x801560A4u;
    // 801560A4: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801560A8:
    ctx->pc = 0x801560A8u;
    // 801560A8: lwz     r3, -20652(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20652);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801560AC:
    ctx->pc = 0x801560ACu;
    // 801560AC: lwz     r0, 8(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801560B0:
    ctx->pc = 0x801560B0u;
    // 801560B0: sth     r0, 2(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(2);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801560B4:
    ctx->pc = 0x801560B4u;
    // 801560B4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_801560B8:
    ctx->pc = 0x801560B8u;
    ctx->downcount -= 19;
    // 801560B8: lwz     r5, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_801560BC:
    ctx->pc = 0x801560BCu;
    // 801560BC: rlwinm r3, r3, 0, 24, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x000000FFu;
    }

label_801560C0:
    ctx->pc = 0x801560C0u;
    // 801560C0: rlwinm r0, r4, 1, 23, 30
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 1u) & 0x000001FEu;
    }

label_801560C4:
    ctx->pc = 0x801560C4u;
    // 801560C4: addi    r6, r5, 16
    ctx->gpr[6] = ctx->gpr[5] + (u32)(s32)(16);

label_801560C8:
    ctx->pc = 0x801560C8u;
    // 801560C8: lwz     r5, 16(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(16);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_801560CC:
    ctx->pc = 0x801560CCu;
    // 801560CC: rlwinm r4, r5, 0, 0, 30
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0xFFFFFFFEu;
    }

label_801560D0:
    ctx->pc = 0x801560D0u;
    // 801560D0: or   r3, r4, r3
    {
        ctx->gpr[3] = ctx->gpr[4] | ctx->gpr[3];
    }

label_801560D4:
    ctx->pc = 0x801560D4u;
    // 801560D4: stw     r3, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_801560D8:
    ctx->pc = 0x801560D8u;
    // 801560D8: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801560DC:
    ctx->pc = 0x801560DCu;
    // 801560DC: addi    r4, r3, 16
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(16);

label_801560E0:
    ctx->pc = 0x801560E0u;
    // 801560E0: lwz     r3, 16(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(16);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801560E4:
    ctx->pc = 0x801560E4u;
    // 801560E4: rlwinm r3, r3, 0, 31, 29
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFFFFFFDu;
    }

label_801560E8:
    ctx->pc = 0x801560E8u;
    // 801560E8: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_801560EC:
    ctx->pc = 0x801560ECu;
    // 801560EC: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801560F0:
    ctx->pc = 0x801560F0u;
    // 801560F0: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801560F4:
    ctx->pc = 0x801560F4u;
    // 801560F4: lwz     r3, -20652(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20652);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801560F8:
    ctx->pc = 0x801560F8u;
    // 801560F8: lwz     r0, 16(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(16);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801560FC:
    ctx->pc = 0x801560FCu;
    // 801560FC: sth     r0, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80156100:
    ctx->pc = 0x80156100u;
    // 80156100: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_80156104:
    ctx->pc = 0x80156104u;
    ctx->downcount -= 4;
    // 80156104: lwz     r5, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80156108:
    ctx->pc = 0x80156108u;
    // 80156108: lwz     r4, 20(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(20);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8015610C:
    ctx->pc = 0x8015610Cu;
    // 8015610C: rlwinm. r0, r4, 19, 30, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 19u) & 0x00000003u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80156110:
    ctx->pc = 0x80156110u;
    // 80156110: bc    12, 2, 0x8015611C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8015611C;
        }
    }

label_80156114:
    ctx->pc = 0x80156114u;
    ctx->downcount -= 2;
    // 80156114: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80156118:
    ctx->pc = 0x80156118u;
    // 80156118: b       0x80156120
    {
            goto label_80156120;
    }

label_8015611C:
    ctx->pc = 0x8015611Cu;
    ctx->downcount -= 1;
    // 8015611C: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80156120:
    ctx->pc = 0x80156120u;
    ctx->downcount -= 2;
    // 80156120: rlwinm. r0, r4, 17, 30, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 17u) & 0x00000003u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80156124:
    ctx->pc = 0x80156124u;
    // 80156124: bc    12, 2, 0x80156130
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80156130;
        }
    }

label_80156128:
    ctx->pc = 0x80156128u;
    ctx->downcount -= 2;
    // 80156128: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_8015612C:
    ctx->pc = 0x8015612Cu;
    // 8015612C: b       0x80156134
    {
            goto label_80156134;
    }

label_80156130:
    ctx->pc = 0x80156130u;
    ctx->downcount -= 1;
    // 80156130: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80156134:
    ctx->pc = 0x80156134u;
    ctx->downcount -= 4;
    // 80156134: lbz     r0, 1053(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(1053);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80156138:
    ctx->pc = 0x80156138u;
    // 80156138: add   r7, r3, r4
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[7] = res;
    }

label_8015613C:
    ctx->pc = 0x8015613Cu;
    // 8015613C: cmplwi  r0, 0x0000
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

label_80156140:
    ctx->pc = 0x80156140u;
    // 80156140: bc    12, 2, 0x8015614C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8015614C;
        }
    }

label_80156144:
    ctx->pc = 0x80156144u;
    ctx->downcount -= 2;
    // 80156144: li      r4, 2
    ctx->gpr[4] = (u32)(s32)(2);

label_80156148:
    ctx->pc = 0x80156148u;
    // 80156148: b       0x80156164
    {
            goto label_80156164;
    }

label_8015614C:
    ctx->pc = 0x8015614Cu;
    ctx->downcount -= 3;
    // 8015614C: lbz     r0, 1052(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(1052);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80156150:
    ctx->pc = 0x80156150u;
    // 80156150: cmplwi  r0, 0x0000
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

label_80156154:
    ctx->pc = 0x80156154u;
    // 80156154: bc    12, 2, 0x80156160
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80156160;
        }
    }

label_80156158:
    ctx->pc = 0x80156158u;
    ctx->downcount -= 2;
    // 80156158: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_8015615C:
    ctx->pc = 0x8015615Cu;
    // 8015615C: b       0x80156164
    {
            goto label_80156164;
    }

label_80156160:
    ctx->pc = 0x80156160u;
    ctx->downcount -= 1;
    // 80156160: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80156164:
    ctx->pc = 0x80156164u;
    ctx->downcount -= 3;
    // 80156164: lwz     r6, 24(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(24);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80156168:
    ctx->pc = 0x80156168u;
    // 80156168: rlwinm. r0, r6, 0, 30, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[6], 0u) & 0x00000003u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_8015616C:
    ctx->pc = 0x8015616Cu;
    // 8015616C: bc    12, 2, 0x80156178
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80156178;
        }
    }

label_80156170:
    ctx->pc = 0x80156170u;
    ctx->downcount -= 2;
    // 80156170: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80156174:
    ctx->pc = 0x80156174u;
    // 80156174: b       0x8015617C
    {
            goto label_8015617C;
    }

label_80156178:
    ctx->pc = 0x80156178u;
    ctx->downcount -= 1;
    // 80156178: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_8015617C:
    ctx->pc = 0x8015617Cu;
    ctx->downcount -= 2;
    // 8015617C: rlwinm. r0, r6, 30, 30, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[6], 30u) & 0x00000003u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80156180:
    ctx->pc = 0x80156180u;
    // 80156180: bc    12, 2, 0x8015618C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8015618C;
        }
    }

label_80156184:
    ctx->pc = 0x80156184u;
    ctx->downcount -= 2;
    // 80156184: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_80156188:
    ctx->pc = 0x80156188u;
    // 80156188: b       0x80156190
    {
            goto label_80156190;
    }

label_8015618C:
    ctx->pc = 0x8015618Cu;
    ctx->downcount -= 1;
    // 8015618C: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80156190:
    ctx->pc = 0x80156190u;
    ctx->downcount -= 3;
    // 80156190: rlwinm. r0, r6, 28, 30, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[6], 28u) & 0x00000003u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80156194:
    ctx->pc = 0x80156194u;
    // 80156194: add   r8, r3, r5
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[8] = res;
    }

label_80156198:
    ctx->pc = 0x80156198u;
    // 80156198: bc    12, 2, 0x801561A4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801561A4;
        }
    }

label_8015619C:
    ctx->pc = 0x8015619Cu;
    ctx->downcount -= 2;
    // 8015619C: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_801561A0:
    ctx->pc = 0x801561A0u;
    // 801561A0: b       0x801561A8
    {
            goto label_801561A8;
    }

label_801561A4:
    ctx->pc = 0x801561A4u;
    ctx->downcount -= 1;
    // 801561A4: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_801561A8:
    ctx->pc = 0x801561A8u;
    ctx->downcount -= 3;
    // 801561A8: rlwinm. r0, r6, 26, 30, 31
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

label_801561AC:
    ctx->pc = 0x801561ACu;
    // 801561AC: add   r8, r8, r3
    {
        u32 a = ctx->gpr[8];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[8] = res;
    }

label_801561B0:
    ctx->pc = 0x801561B0u;
    // 801561B0: bc    12, 2, 0x801561BC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801561BC;
        }
    }

label_801561B4:
    ctx->pc = 0x801561B4u;
    ctx->downcount -= 2;
    // 801561B4: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_801561B8:
    ctx->pc = 0x801561B8u;
    // 801561B8: b       0x801561C0
    {
            goto label_801561C0;
    }

label_801561BC:
    ctx->pc = 0x801561BCu;
    ctx->downcount -= 1;
    // 801561BC: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_801561C0:
    ctx->pc = 0x801561C0u;
    ctx->downcount -= 3;
    // 801561C0: rlwinm. r0, r6, 24, 30, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[6], 24u) & 0x00000003u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_801561C4:
    ctx->pc = 0x801561C4u;
    // 801561C4: add   r8, r8, r3
    {
        u32 a = ctx->gpr[8];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[8] = res;
    }

label_801561C8:
    ctx->pc = 0x801561C8u;
    // 801561C8: bc    12, 2, 0x801561D4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801561D4;
        }
    }

label_801561CC:
    ctx->pc = 0x801561CCu;
    ctx->downcount -= 2;
    // 801561CC: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_801561D0:
    ctx->pc = 0x801561D0u;
    // 801561D0: b       0x801561D8
    {
            goto label_801561D8;
    }

label_801561D4:
    ctx->pc = 0x801561D4u;
    ctx->downcount -= 1;
    // 801561D4: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_801561D8:
    ctx->pc = 0x801561D8u;
    ctx->downcount -= 3;
    // 801561D8: rlwinm. r0, r6, 22, 30, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[6], 22u) & 0x00000003u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_801561DC:
    ctx->pc = 0x801561DCu;
    // 801561DC: add   r8, r8, r3
    {
        u32 a = ctx->gpr[8];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[8] = res;
    }

label_801561E0:
    ctx->pc = 0x801561E0u;
    // 801561E0: bc    12, 2, 0x801561EC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801561EC;
        }
    }

label_801561E4:
    ctx->pc = 0x801561E4u;
    ctx->downcount -= 2;
    // 801561E4: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_801561E8:
    ctx->pc = 0x801561E8u;
    // 801561E8: b       0x801561F0
    {
            goto label_801561F0;
    }

label_801561EC:
    ctx->pc = 0x801561ECu;
    ctx->downcount -= 1;
    // 801561EC: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_801561F0:
    ctx->pc = 0x801561F0u;
    ctx->downcount -= 3;
    // 801561F0: rlwinm. r0, r6, 20, 30, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[6], 20u) & 0x00000003u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_801561F4:
    ctx->pc = 0x801561F4u;
    // 801561F4: add   r8, r8, r3
    {
        u32 a = ctx->gpr[8];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[8] = res;
    }

label_801561F8:
    ctx->pc = 0x801561F8u;
    // 801561F8: bc    12, 2, 0x80156204
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80156204;
        }
    }

label_801561FC:
    ctx->pc = 0x801561FCu;
    ctx->downcount -= 2;
    // 801561FC: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80156200:
    ctx->pc = 0x80156200u;
    // 80156200: b       0x80156208
    {
            goto label_80156208;
    }

label_80156204:
    ctx->pc = 0x80156204u;
    ctx->downcount -= 1;
    // 80156204: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80156208:
    ctx->pc = 0x80156208u;
    ctx->downcount -= 3;
    // 80156208: rlwinm. r0, r6, 18, 30, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[6], 18u) & 0x00000003u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_8015620C:
    ctx->pc = 0x8015620Cu;
    // 8015620C: add   r8, r8, r3
    {
        u32 a = ctx->gpr[8];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[8] = res;
    }

label_80156210:
    ctx->pc = 0x80156210u;
    // 80156210: bc    12, 2, 0x8015621C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8015621C;
        }
    }

label_80156214:
    ctx->pc = 0x80156214u;
    ctx->downcount -= 2;
    // 80156214: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_80156218:
    ctx->pc = 0x80156218u;
    // 80156218: b       0x80156220
    {
            goto label_80156220;
    }

label_8015621C:
    ctx->pc = 0x8015621Cu;
    ctx->downcount -= 1;
    // 8015621C: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_80156220:
    ctx->pc = 0x80156220u;
    ctx->downcount -= 15;
    // 80156220: li      r0, 16
    ctx->gpr[0] = (u32)(s32)(16);

label_80156224:
    ctx->pc = 0x80156224u;
    // 80156224: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80156228:
    ctx->pc = 0x80156228u;
    // 80156228: lis     r5, -13311
    ctx->gpr[5] = ((u32)(s32)(-13311) << 16);

label_8015622C:
    ctx->pc = 0x8015622Cu;
    // 8015622C: add   r8, r8, r6
    {
        u32 a = ctx->gpr[8];
        u32 b = ctx->gpr[6];
        u32 res = a + b;
        ctx->gpr[8] = res;
    }

label_80156230:
    ctx->pc = 0x80156230u;
    // 80156230: stb     r0, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80156234:
    ctx->pc = 0x80156234u;
    // 80156234: rlwinm r0, r4, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 2u) & 0xFFFFFFFCu;
    }

label_80156238:
    ctx->pc = 0x80156238u;
    // 80156238: li      r4, 4104
    ctx->gpr[4] = (u32)(s32)(4104);

label_8015623C:
    ctx->pc = 0x8015623Cu;
    // 8015623C: stw     r4, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80156240:
    ctx->pc = 0x80156240u;
    // 80156240: rlwinm r4, r8, 4, 0, 27
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[8], 4u) & 0xFFFFFFF0u;
    }

label_80156244:
    ctx->pc = 0x80156244u;
    // 80156244: or   r0, r7, r0
    {
        ctx->gpr[0] = ctx->gpr[7] | ctx->gpr[0];
    }

label_80156248:
    ctx->pc = 0x80156248u;
    // 80156248: or   r0, r4, r0
    {
        ctx->gpr[0] = ctx->gpr[4] | ctx->gpr[0];
    }

label_8015624C:
    ctx->pc = 0x8015624Cu;
    // 8015624C: stw     r0, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156250:
    ctx->pc = 0x80156250u;
    // 80156250: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_80156254:
    ctx->pc = 0x80156254u;
    // 80156254: sth     r0, 2(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(2);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80156258:
    ctx->pc = 0x80156258u;
    // 80156258: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_8015625C:
    ctx->pc = 0x8015625Cu;
    ctx->downcount -= 2;
    // 8015625C: cmplwi  r3, 0x0019
    {
        u32 val_a = (u32)(ctx->gpr[3]);
        u32 val_b = (u32)(0x0019u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80156260:
    ctx->pc = 0x80156260u;
    // 80156260: bc    12, 1, 0x80156560
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80156560;
        }
    }

label_80156264:
    ctx->pc = 0x80156264u;
    ctx->downcount -= 7;
    // 80156264: lis     r5, -32716
    ctx->gpr[5] = ((u32)(s32)(-32716) << 16);

label_80156268:
    ctx->pc = 0x80156268u;
    // 80156268: addi    r5, r5, 9664
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(9664);

label_8015626C:
    ctx->pc = 0x8015626Cu;
    // 8015626C: rlwinm r0, r3, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 2u) & 0xFFFFFFFCu;
    }

label_80156270:
    ctx->pc = 0x80156270u;
    // 80156270: lwzx    r0, r5, r0
    {
        u32 ea = ctx->gpr[5] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80156274:
    ctx->pc = 0x80156274u;
    // 80156274: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_80156278:
    ctx->pc = 0x80156278u;
    // 80156278: bctr
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            return;
        }
    }

label_8015627C:
    ctx->pc = 0x8015627Cu;
    ctx->downcount -= 6;
    // 8015627C: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80156280:
    ctx->pc = 0x80156280u;
    // 80156280: lwzu     r0, 20(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
        ctx->gpr[3] = ea;
    }

label_80156284:
    ctx->pc = 0x80156284u;
    // 80156284: rlwinm r0, r0, 0, 0, 30
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFFFEu;
    }

label_80156288:
    ctx->pc = 0x80156288u;
    // 80156288: or   r0, r0, r4
    {
        ctx->gpr[0] = ctx->gpr[0] | ctx->gpr[4];
    }

label_8015628C:
    ctx->pc = 0x8015628Cu;
    // 8015628C: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156290:
    ctx->pc = 0x80156290u;
    // 80156290: b       0x80156560
    {
            goto label_80156560;
    }

label_80156294:
    ctx->pc = 0x80156294u;
    ctx->downcount -= 8;
    // 80156294: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80156298:
    ctx->pc = 0x80156298u;
    // 80156298: rlwinm r0, r4, 1, 0, 30
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 1u) & 0xFFFFFFFEu;
    }

label_8015629C:
    ctx->pc = 0x8015629Cu;
    // 8015629C: addi    r4, r3, 20
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(20);

label_801562A0:
    ctx->pc = 0x801562A0u;
    // 801562A0: lwz     r3, 20(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(20);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801562A4:
    ctx->pc = 0x801562A4u;
    // 801562A4: rlwinm r3, r3, 0, 31, 29
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFFFFFFDu;
    }

label_801562A8:
    ctx->pc = 0x801562A8u;
    // 801562A8: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_801562AC:
    ctx->pc = 0x801562ACu;
    // 801562AC: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801562B0:
    ctx->pc = 0x801562B0u;
    // 801562B0: b       0x80156560
    {
            goto label_80156560;
    }

label_801562B4:
    ctx->pc = 0x801562B4u;
    ctx->downcount -= 8;
    // 801562B4: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801562B8:
    ctx->pc = 0x801562B8u;
    // 801562B8: rlwinm r0, r4, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 2u) & 0xFFFFFFFCu;
    }

label_801562BC:
    ctx->pc = 0x801562BCu;
    // 801562BC: addi    r4, r3, 20
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(20);

label_801562C0:
    ctx->pc = 0x801562C0u;
    // 801562C0: lwz     r3, 20(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(20);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801562C4:
    ctx->pc = 0x801562C4u;
    // 801562C4: rlwinm r3, r3, 0, 30, 28
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFFFFFFBu;
    }

label_801562C8:
    ctx->pc = 0x801562C8u;
    // 801562C8: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_801562CC:
    ctx->pc = 0x801562CCu;
    // 801562CC: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801562D0:
    ctx->pc = 0x801562D0u;
    // 801562D0: b       0x80156560
    {
            goto label_80156560;
    }

label_801562D4:
    ctx->pc = 0x801562D4u;
    ctx->downcount -= 8;
    // 801562D4: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801562D8:
    ctx->pc = 0x801562D8u;
    // 801562D8: rlwinm r0, r4, 3, 0, 28
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 3u) & 0xFFFFFFF8u;
    }

label_801562DC:
    ctx->pc = 0x801562DCu;
    // 801562DC: addi    r4, r3, 20
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(20);

label_801562E0:
    ctx->pc = 0x801562E0u;
    // 801562E0: lwz     r3, 20(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(20);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801562E4:
    ctx->pc = 0x801562E4u;
    // 801562E4: rlwinm r3, r3, 0, 29, 27
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFFFFFF7u;
    }

label_801562E8:
    ctx->pc = 0x801562E8u;
    // 801562E8: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_801562EC:
    ctx->pc = 0x801562ECu;
    // 801562EC: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801562F0:
    ctx->pc = 0x801562F0u;
    // 801562F0: b       0x80156560
    {
            goto label_80156560;
    }

label_801562F4:
    ctx->pc = 0x801562F4u;
    ctx->downcount -= 8;
    // 801562F4: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801562F8:
    ctx->pc = 0x801562F8u;
    // 801562F8: rlwinm r0, r4, 4, 0, 27
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 4u) & 0xFFFFFFF0u;
    }

label_801562FC:
    ctx->pc = 0x801562FCu;
    // 801562FC: addi    r4, r3, 20
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(20);

label_80156300:
    ctx->pc = 0x80156300u;
    // 80156300: lwz     r3, 20(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(20);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80156304:
    ctx->pc = 0x80156304u;
    // 80156304: rlwinm r3, r3, 0, 28, 26
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFFFFFEFu;
    }

label_80156308:
    ctx->pc = 0x80156308u;
    // 80156308: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_8015630C:
    ctx->pc = 0x8015630Cu;
    // 8015630C: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156310:
    ctx->pc = 0x80156310u;
    // 80156310: b       0x80156560
    {
            goto label_80156560;
    }

label_80156314:
    ctx->pc = 0x80156314u;
    ctx->downcount -= 8;
    // 80156314: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80156318:
    ctx->pc = 0x80156318u;
    // 80156318: rlwinm r0, r4, 5, 0, 26
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 5u) & 0xFFFFFFE0u;
    }

label_8015631C:
    ctx->pc = 0x8015631Cu;
    // 8015631C: addi    r4, r3, 20
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(20);

label_80156320:
    ctx->pc = 0x80156320u;
    // 80156320: lwz     r3, 20(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(20);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80156324:
    ctx->pc = 0x80156324u;
    // 80156324: rlwinm r3, r3, 0, 27, 25
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFFFFFDFu;
    }

label_80156328:
    ctx->pc = 0x80156328u;
    // 80156328: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_8015632C:
    ctx->pc = 0x8015632Cu;
    // 8015632C: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156330:
    ctx->pc = 0x80156330u;
    // 80156330: b       0x80156560
    {
            goto label_80156560;
    }

label_80156334:
    ctx->pc = 0x80156334u;
    ctx->downcount -= 8;
    // 80156334: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80156338:
    ctx->pc = 0x80156338u;
    // 80156338: rlwinm r0, r4, 6, 0, 25
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 6u) & 0xFFFFFFC0u;
    }

label_8015633C:
    ctx->pc = 0x8015633Cu;
    // 8015633C: addi    r4, r3, 20
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(20);

label_80156340:
    ctx->pc = 0x80156340u;
    // 80156340: lwz     r3, 20(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(20);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80156344:
    ctx->pc = 0x80156344u;
    // 80156344: rlwinm r3, r3, 0, 26, 24
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFFFFFBFu;
    }

label_80156348:
    ctx->pc = 0x80156348u;
    // 80156348: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_8015634C:
    ctx->pc = 0x8015634Cu;
    // 8015634C: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156350:
    ctx->pc = 0x80156350u;
    // 80156350: b       0x80156560
    {
            goto label_80156560;
    }

label_80156354:
    ctx->pc = 0x80156354u;
    ctx->downcount -= 8;
    // 80156354: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80156358:
    ctx->pc = 0x80156358u;
    // 80156358: rlwinm r0, r4, 7, 0, 24
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 7u) & 0xFFFFFF80u;
    }

label_8015635C:
    ctx->pc = 0x8015635Cu;
    // 8015635C: addi    r4, r3, 20
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(20);

label_80156360:
    ctx->pc = 0x80156360u;
    // 80156360: lwz     r3, 20(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(20);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80156364:
    ctx->pc = 0x80156364u;
    // 80156364: rlwinm r3, r3, 0, 25, 23
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFFFFF7Fu;
    }

label_80156368:
    ctx->pc = 0x80156368u;
    // 80156368: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_8015636C:
    ctx->pc = 0x8015636Cu;
    // 8015636C: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156370:
    ctx->pc = 0x80156370u;
    // 80156370: b       0x80156560
    {
            goto label_80156560;
    }

label_80156374:
    ctx->pc = 0x80156374u;
    ctx->downcount -= 8;
    // 80156374: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80156378:
    ctx->pc = 0x80156378u;
    // 80156378: rlwinm r0, r4, 8, 0, 23
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 8u) & 0xFFFFFF00u;
    }

label_8015637C:
    ctx->pc = 0x8015637Cu;
    // 8015637C: addi    r4, r3, 20
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(20);

label_80156380:
    ctx->pc = 0x80156380u;
    // 80156380: lwz     r3, 20(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(20);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80156384:
    ctx->pc = 0x80156384u;
    // 80156384: rlwinm r3, r3, 0, 24, 22
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFFFFEFFu;
    }

label_80156388:
    ctx->pc = 0x80156388u;
    // 80156388: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_8015638C:
    ctx->pc = 0x8015638Cu;
    // 8015638C: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156390:
    ctx->pc = 0x80156390u;
    // 80156390: b       0x80156560
    {
            goto label_80156560;
    }

label_80156394:
    ctx->pc = 0x80156394u;
    ctx->downcount -= 8;
    // 80156394: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80156398:
    ctx->pc = 0x80156398u;
    // 80156398: rlwinm r0, r4, 9, 0, 22
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 9u) & 0xFFFFFE00u;
    }

label_8015639C:
    ctx->pc = 0x8015639Cu;
    // 8015639C: addi    r4, r3, 20
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(20);

label_801563A0:
    ctx->pc = 0x801563A0u;
    // 801563A0: lwz     r3, 20(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(20);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801563A4:
    ctx->pc = 0x801563A4u;
    // 801563A4: rlwinm r3, r3, 0, 23, 20
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFFFF9FFu;
    }

label_801563A8:
    ctx->pc = 0x801563A8u;
    // 801563A8: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_801563AC:
    ctx->pc = 0x801563ACu;
    // 801563AC: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801563B0:
    ctx->pc = 0x801563B0u;
    // 801563B0: b       0x80156560
    {
            goto label_80156560;
    }

label_801563B4:
    ctx->pc = 0x801563B4u;
    ctx->downcount -= 2;
    // 801563B4: cmpwi   r4, 0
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

label_801563B8:
    ctx->pc = 0x801563B8u;
    // 801563B8: bc    12, 2, 0x801563E0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801563E0;
        }
    }

label_801563BC:
    ctx->pc = 0x801563BCu;
    ctx->downcount -= 9;
    // 801563BC: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801563C0:
    ctx->pc = 0x801563C0u;
    // 801563C0: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_801563C4:
    ctx->pc = 0x801563C4u;
    // 801563C4: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_801563C8:
    ctx->pc = 0x801563C8u;
    // 801563C8: stb     r5, 1052(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1052);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_801563CC:
    ctx->pc = 0x801563CCu;
    // 801563CC: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801563D0:
    ctx->pc = 0x801563D0u;
    // 801563D0: stb     r0, 1053(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1053);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_801563D4:
    ctx->pc = 0x801563D4u;
    // 801563D4: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801563D8:
    ctx->pc = 0x801563D8u;
    // 801563D8: stw     r4, 1048(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1048);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_801563DC:
    ctx->pc = 0x801563DCu;
    // 801563DC: b       0x80156560
    {
            goto label_80156560;
    }

label_801563E0:
    ctx->pc = 0x801563E0u;
    ctx->downcount -= 4;
    // 801563E0: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801563E4:
    ctx->pc = 0x801563E4u;
    // 801563E4: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_801563E8:
    ctx->pc = 0x801563E8u;
    // 801563E8: stb     r0, 1052(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1052);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_801563EC:
    ctx->pc = 0x801563ECu;
    // 801563EC: b       0x80156560
    {
            goto label_80156560;
    }

label_801563F0:
    ctx->pc = 0x801563F0u;
    ctx->downcount -= 2;
    // 801563F0: cmpwi   r4, 0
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

label_801563F4:
    ctx->pc = 0x801563F4u;
    // 801563F4: bc    12, 2, 0x8015641C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8015641C;
        }
    }

label_801563F8:
    ctx->pc = 0x801563F8u;
    ctx->downcount -= 9;
    // 801563F8: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801563FC:
    ctx->pc = 0x801563FCu;
    // 801563FC: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_80156400:
    ctx->pc = 0x80156400u;
    // 80156400: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80156404:
    ctx->pc = 0x80156404u;
    // 80156404: stb     r5, 1053(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1053);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_80156408:
    ctx->pc = 0x80156408u;
    // 80156408: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8015640C:
    ctx->pc = 0x8015640Cu;
    // 8015640C: stb     r0, 1052(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1052);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80156410:
    ctx->pc = 0x80156410u;
    // 80156410: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80156414:
    ctx->pc = 0x80156414u;
    // 80156414: stw     r4, 1048(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1048);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80156418:
    ctx->pc = 0x80156418u;
    // 80156418: b       0x80156560
    {
            goto label_80156560;
    }

label_8015641C:
    ctx->pc = 0x8015641Cu;
    ctx->downcount -= 4;
    // 8015641C: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80156420:
    ctx->pc = 0x80156420u;
    // 80156420: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80156424:
    ctx->pc = 0x80156424u;
    // 80156424: stb     r0, 1053(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1053);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80156428:
    ctx->pc = 0x80156428u;
    // 80156428: b       0x80156560
    {
            goto label_80156560;
    }

label_8015642C:
    ctx->pc = 0x8015642Cu;
    ctx->downcount -= 8;
    // 8015642C: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80156430:
    ctx->pc = 0x80156430u;
    // 80156430: rlwinm r0, r4, 13, 0, 18
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 13u) & 0xFFFFE000u;
    }

label_80156434:
    ctx->pc = 0x80156434u;
    // 80156434: addi    r4, r3, 20
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(20);

label_80156438:
    ctx->pc = 0x80156438u;
    // 80156438: lwz     r3, 20(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(20);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8015643C:
    ctx->pc = 0x8015643Cu;
    // 8015643C: rlwinm r3, r3, 0, 19, 16
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFFF9FFFu;
    }

label_80156440:
    ctx->pc = 0x80156440u;
    // 80156440: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_80156444:
    ctx->pc = 0x80156444u;
    // 80156444: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156448:
    ctx->pc = 0x80156448u;
    // 80156448: b       0x80156560
    {
            goto label_80156560;
    }

label_8015644C:
    ctx->pc = 0x8015644Cu;
    ctx->downcount -= 8;
    // 8015644C: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80156450:
    ctx->pc = 0x80156450u;
    // 80156450: rlwinm r0, r4, 15, 0, 16
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 15u) & 0xFFFF8000u;
    }

label_80156454:
    ctx->pc = 0x80156454u;
    // 80156454: addi    r4, r3, 20
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(20);

label_80156458:
    ctx->pc = 0x80156458u;
    // 80156458: lwz     r3, 20(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(20);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8015645C:
    ctx->pc = 0x8015645Cu;
    // 8015645C: rlwinm r3, r3, 0, 17, 14
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFFE7FFFu;
    }

label_80156460:
    ctx->pc = 0x80156460u;
    // 80156460: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_80156464:
    ctx->pc = 0x80156464u;
    // 80156464: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156468:
    ctx->pc = 0x80156468u;
    // 80156468: b       0x80156560
    {
            goto label_80156560;
    }

label_8015646C:
    ctx->pc = 0x8015646Cu;
    ctx->downcount -= 6;
    // 8015646C: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80156470:
    ctx->pc = 0x80156470u;
    // 80156470: lwzu     r0, 24(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(24);
        ctx->gpr[0] = mem_read32(ctx, ea);
        ctx->gpr[3] = ea;
    }

label_80156474:
    ctx->pc = 0x80156474u;
    // 80156474: rlwinm r0, r0, 0, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFFFCu;
    }

label_80156478:
    ctx->pc = 0x80156478u;
    // 80156478: or   r0, r0, r4
    {
        ctx->gpr[0] = ctx->gpr[0] | ctx->gpr[4];
    }

label_8015647C:
    ctx->pc = 0x8015647Cu;
    // 8015647C: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156480:
    ctx->pc = 0x80156480u;
    // 80156480: b       0x80156560
    {
            goto label_80156560;
    }

label_80156484:
    ctx->pc = 0x80156484u;
    ctx->downcount -= 8;
    // 80156484: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80156488:
    ctx->pc = 0x80156488u;
    // 80156488: rlwinm r0, r4, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 2u) & 0xFFFFFFFCu;
    }

label_8015648C:
    ctx->pc = 0x8015648Cu;
    // 8015648C: addi    r4, r3, 24
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(24);

label_80156490:
    ctx->pc = 0x80156490u;
    // 80156490: lwz     r3, 24(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(24);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80156494:
    ctx->pc = 0x80156494u;
    // 80156494: rlwinm r3, r3, 0, 30, 27
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFFFFFF3u;
    }

label_80156498:
    ctx->pc = 0x80156498u;
    // 80156498: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_8015649C:
    ctx->pc = 0x8015649Cu;
    // 8015649C: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801564A0:
    ctx->pc = 0x801564A0u;
    // 801564A0: b       0x80156560
    {
            goto label_80156560;
    }

label_801564A4:
    ctx->pc = 0x801564A4u;
    ctx->downcount -= 8;
    // 801564A4: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801564A8:
    ctx->pc = 0x801564A8u;
    // 801564A8: rlwinm r0, r4, 4, 0, 27
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 4u) & 0xFFFFFFF0u;
    }

label_801564AC:
    ctx->pc = 0x801564ACu;
    // 801564AC: addi    r4, r3, 24
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(24);

label_801564B0:
    ctx->pc = 0x801564B0u;
    // 801564B0: lwz     r3, 24(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(24);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801564B4:
    ctx->pc = 0x801564B4u;
    // 801564B4: rlwinm r3, r3, 0, 28, 25
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFFFFFCFu;
    }

label_801564B8:
    ctx->pc = 0x801564B8u;
    // 801564B8: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_801564BC:
    ctx->pc = 0x801564BCu;
    // 801564BC: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801564C0:
    ctx->pc = 0x801564C0u;
    // 801564C0: b       0x80156560
    {
            goto label_80156560;
    }

label_801564C4:
    ctx->pc = 0x801564C4u;
    ctx->downcount -= 8;
    // 801564C4: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801564C8:
    ctx->pc = 0x801564C8u;
    // 801564C8: rlwinm r0, r4, 6, 0, 25
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 6u) & 0xFFFFFFC0u;
    }

label_801564CC:
    ctx->pc = 0x801564CCu;
    // 801564CC: addi    r4, r3, 24
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(24);

label_801564D0:
    ctx->pc = 0x801564D0u;
    // 801564D0: lwz     r3, 24(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(24);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801564D4:
    ctx->pc = 0x801564D4u;
    // 801564D4: rlwinm r3, r3, 0, 26, 23
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFFFFF3Fu;
    }

label_801564D8:
    ctx->pc = 0x801564D8u;
    // 801564D8: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_801564DC:
    ctx->pc = 0x801564DCu;
    // 801564DC: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801564E0:
    ctx->pc = 0x801564E0u;
    // 801564E0: b       0x80156560
    {
            goto label_80156560;
    }

label_801564E4:
    ctx->pc = 0x801564E4u;
    ctx->downcount -= 8;
    // 801564E4: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801564E8:
    ctx->pc = 0x801564E8u;
    // 801564E8: rlwinm r0, r4, 8, 0, 23
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 8u) & 0xFFFFFF00u;
    }

label_801564EC:
    ctx->pc = 0x801564ECu;
    // 801564EC: addi    r4, r3, 24
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(24);

label_801564F0:
    ctx->pc = 0x801564F0u;
    // 801564F0: lwz     r3, 24(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(24);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801564F4:
    ctx->pc = 0x801564F4u;
    // 801564F4: rlwinm r3, r3, 0, 24, 21
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFFFFCFFu;
    }

label_801564F8:
    ctx->pc = 0x801564F8u;
    // 801564F8: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_801564FC:
    ctx->pc = 0x801564FCu;
    // 801564FC: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156500:
    ctx->pc = 0x80156500u;
    // 80156500: b       0x80156560
    {
            goto label_80156560;
    }

label_80156504:
    ctx->pc = 0x80156504u;
    ctx->downcount -= 8;
    // 80156504: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80156508:
    ctx->pc = 0x80156508u;
    // 80156508: rlwinm r0, r4, 10, 0, 21
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 10u) & 0xFFFFFC00u;
    }

label_8015650C:
    ctx->pc = 0x8015650Cu;
    // 8015650C: addi    r4, r3, 24
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(24);

label_80156510:
    ctx->pc = 0x80156510u;
    // 80156510: lwz     r3, 24(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(24);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80156514:
    ctx->pc = 0x80156514u;
    // 80156514: rlwinm r3, r3, 0, 22, 19
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFFFF3FFu;
    }

label_80156518:
    ctx->pc = 0x80156518u;
    // 80156518: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_8015651C:
    ctx->pc = 0x8015651Cu;
    // 8015651C: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156520:
    ctx->pc = 0x80156520u;
    // 80156520: b       0x80156560
    {
            goto label_80156560;
    }

label_80156524:
    ctx->pc = 0x80156524u;
    ctx->downcount -= 8;
    // 80156524: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80156528:
    ctx->pc = 0x80156528u;
    // 80156528: rlwinm r0, r4, 12, 0, 19
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 12u) & 0xFFFFF000u;
    }

label_8015652C:
    ctx->pc = 0x8015652Cu;
    // 8015652C: addi    r4, r3, 24
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(24);

label_80156530:
    ctx->pc = 0x80156530u;
    // 80156530: lwz     r3, 24(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(24);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80156534:
    ctx->pc = 0x80156534u;
    // 80156534: rlwinm r3, r3, 0, 20, 17
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFFFCFFFu;
    }

label_80156538:
    ctx->pc = 0x80156538u;
    // 80156538: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_8015653C:
    ctx->pc = 0x8015653Cu;
    // 8015653C: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156540:
    ctx->pc = 0x80156540u;
    // 80156540: b       0x80156560
    {
            goto label_80156560;
    }

label_80156544:
    ctx->pc = 0x80156544u;
    ctx->downcount -= 7;
    // 80156544: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80156548:
    ctx->pc = 0x80156548u;
    // 80156548: rlwinm r0, r4, 14, 0, 17
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 14u) & 0xFFFFC000u;
    }

label_8015654C:
    ctx->pc = 0x8015654Cu;
    // 8015654C: addi    r4, r3, 24
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(24);

label_80156550:
    ctx->pc = 0x80156550u;
    // 80156550: lwz     r3, 24(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(24);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80156554:
    ctx->pc = 0x80156554u;
    // 80156554: rlwinm r3, r3, 0, 18, 15
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFFF3FFFu;
    }

label_80156558:
    ctx->pc = 0x80156558u;
    // 80156558: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_8015655C:
    ctx->pc = 0x8015655Cu;
    // 8015655C: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156560:
    ctx->pc = 0x80156560u;
    ctx->downcount -= 4;
    // 80156560: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80156564:
    ctx->pc = 0x80156564u;
    // 80156564: lbz     r0, 1052(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1052);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80156568:
    ctx->pc = 0x80156568u;
    // 80156568: cmplwi  r0, 0x0000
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

label_8015656C:
    ctx->pc = 0x8015656Cu;
    // 8015656C: bc    4, 2, 0x8015657C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8015657C;
        }
    }

label_80156570:
    ctx->pc = 0x80156570u;
    ctx->downcount -= 3;
    // 80156570: lbz     r0, 1053(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1053);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80156574:
    ctx->pc = 0x80156574u;
    // 80156574: cmplwi  r0, 0x0000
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

label_80156578:
    ctx->pc = 0x80156578u;
    // 80156578: bc    12, 2, 0x8015659C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8015659C;
        }
    }

label_8015657C:
    ctx->pc = 0x8015657Cu;
    ctx->downcount -= 8;
    // 8015657C: addi    r4, r3, 20
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(20);

label_80156580:
    ctx->pc = 0x80156580u;
    // 80156580: lwz     r0, 1048(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1048);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80156584:
    ctx->pc = 0x80156584u;
    // 80156584: lwz     r3, 20(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(20);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80156588:
    ctx->pc = 0x80156588u;
    // 80156588: rlwinm r0, r0, 11, 0, 20
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 11u) & 0xFFFFF800u;
    }

label_8015658C:
    ctx->pc = 0x8015658Cu;
    // 8015658C: rlwinm r3, r3, 0, 21, 18
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFFFE7FFu;
    }

label_80156590:
    ctx->pc = 0x80156590u;
    // 80156590: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_80156594:
    ctx->pc = 0x80156594u;
    // 80156594: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156598:
    ctx->pc = 0x80156598u;
    // 80156598: b       0x801565A8
    {
            goto label_801565A8;
    }

label_8015659C:
    ctx->pc = 0x8015659Cu;
    ctx->downcount -= 3;
    // 8015659C: lwzu     r0, 20(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
        ctx->gpr[3] = ea;
    }

label_801565A0:
    ctx->pc = 0x801565A0u;
    // 801565A0: rlwinm r0, r0, 0, 21, 18
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFE7FFu;
    }

label_801565A4:
    ctx->pc = 0x801565A4u;
    // 801565A4: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801565A8:
    ctx->pc = 0x801565A8u;
    ctx->downcount -= 5;
    // 801565A8: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801565AC:
    ctx->pc = 0x801565ACu;
    // 801565AC: lwz     r0, 1268(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1268);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801565B0:
    ctx->pc = 0x801565B0u;
    // 801565B0: ori     r0, r0, 0x0008
    ctx->gpr[0] = ctx->gpr[0] | 0x0008u;

label_801565B4:
    ctx->pc = 0x801565B4u;
    // 801565B4: stw     r0, 1268(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1268);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801565B8:
    ctx->pc = 0x801565B8u;
    // 801565B8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_801565BC:
    ctx->pc = 0x801565BCu;
    ctx->downcount -= 17;
    // 801565BC: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801565C0:
    ctx->pc = 0x801565C0u;
    // 801565C0: li      r6, 8
    ctx->gpr[6] = (u32)(s32)(8);

label_801565C4:
    ctx->pc = 0x801565C4u;
    // 801565C4: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801565C8:
    ctx->pc = 0x801565C8u;
    // 801565C8: lis     r5, -13311
    ctx->gpr[5] = ((u32)(s32)(-13311) << 16);

label_801565CC:
    ctx->pc = 0x801565CCu;
    // 801565CC: li      r3, 80
    ctx->gpr[3] = (u32)(s32)(80);

label_801565D0:
    ctx->pc = 0x801565D0u;
    // 801565D0: stwu     r1, -8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-8);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801565D4:
    ctx->pc = 0x801565D4u;
    // 801565D4: li      r0, 96
    ctx->gpr[0] = (u32)(s32)(96);

label_801565D8:
    ctx->pc = 0x801565D8u;
    // 801565D8: stb     r6, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_801565DC:
    ctx->pc = 0x801565DCu;
    // 801565DC: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801565E0:
    ctx->pc = 0x801565E0u;
    // 801565E0: stb     r3, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_801565E4:
    ctx->pc = 0x801565E4u;
    // 801565E4: lwz     r3, 20(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(20);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801565E8:
    ctx->pc = 0x801565E8u;
    // 801565E8: stw     r3, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_801565EC:
    ctx->pc = 0x801565ECu;
    // 801565EC: stb     r6, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_801565F0:
    ctx->pc = 0x801565F0u;
    // 801565F0: stb     r0, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_801565F4:
    ctx->pc = 0x801565F4u;
    // 801565F4: lwz     r0, 24(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(24);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801565F8:
    ctx->pc = 0x801565F8u;
    // 801565F8: stw     r0, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801565FC:
    ctx->pc = 0x801565FCu;
    // 801565FC: bl      0x80156104
    {
            ctx->lr = 0x80156600u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80156104u;
                return;
            }
            goto label_80156104;
    }

label_80156600:
    ctx->pc = 0x80156600u;
    ctx->downcount -= 5;
    // 80156600: lwz     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80156604:
    ctx->pc = 0x80156604u;
    // 80156604: addi    r1, r1, 8
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(8);

label_80156608:
    ctx->pc = 0x80156608u;
    // 80156608: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_8015660C:
    ctx->pc = 0x8015660Cu;
    // 8015660C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_80156610:
    ctx->pc = 0x80156610u;
    ctx->downcount -= 4;
    // 80156610: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80156614:
    ctx->pc = 0x80156614u;
    // 80156614: lhz     r0, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80156618:
    ctx->pc = 0x80156618u;
    // 80156618: cmplwi  r0, 0x0000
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

label_8015661C:
    ctx->pc = 0x8015661Cu;
    // 8015661C: bclr  12, 2
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_80156620:
    ctx->pc = 0x80156620u;
    ctx->downcount -= 27;
    // 80156620: lwz     r9, 20(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(20);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_80156624:
    ctx->pc = 0x80156624u;
    // 80156624: addi    r5, r13, -25320
    ctx->gpr[5] = ctx->gpr[13] + (u32)(s32)(-25320);

label_80156628:
    ctx->pc = 0x80156628u;
    // 80156628: lwz     r8, 28(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(28);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_8015662C:
    ctx->pc = 0x8015662Cu;
    // 8015662C: rlwinm r0, r9, 0, 31, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[9], 0u) & 0x00000001u;
    }

label_80156630:
    ctx->pc = 0x80156630u;
    // 80156630: lwz     r4, 24(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(24);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80156634:
    ctx->pc = 0x80156634u;
    // 80156634: rlwinm r6, r9, 31, 31, 31
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[9], 31u) & 0x00000001u;
    }

label_80156638:
    ctx->pc = 0x80156638u;
    // 80156638: add   r0, r0, r6
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[6];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_8015663C:
    ctx->pc = 0x8015663Cu;
    // 8015663C: rlwinm r6, r9, 30, 31, 31
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[9], 30u) & 0x00000001u;
    }

label_80156640:
    ctx->pc = 0x80156640u;
    // 80156640: add   r0, r0, r6
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[6];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80156644:
    ctx->pc = 0x80156644u;
    // 80156644: rlwinm r7, r9, 29, 31, 31
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[9], 29u) & 0x00000001u;
    }

label_80156648:
    ctx->pc = 0x80156648u;
    // 80156648: rlwinm r6, r9, 23, 30, 31
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[9], 23u) & 0x00000003u;
    }

label_8015664C:
    ctx->pc = 0x8015664Cu;
    // 8015664C: lbzx    r5, r5, r6
    {
        u32 ea = ctx->gpr[5] + ctx->gpr[6];
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_80156650:
    ctx->pc = 0x80156650u;
    // 80156650: rlwinm r8, r8, 23, 31, 31
    {
        ctx->gpr[8] = dolrecomp_rotl32(ctx->gpr[8], 23u) & 0x00000001u;
    }

label_80156654:
    ctx->pc = 0x80156654u;
    // 80156654: add   r0, r0, r7
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[7];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80156658:
    ctx->pc = 0x80156658u;
    // 80156658: rlwinm r6, r9, 28, 31, 31
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[9], 28u) & 0x00000001u;
    }

label_8015665C:
    ctx->pc = 0x8015665Cu;
    // 8015665C: add   r0, r0, r6
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[6];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80156660:
    ctx->pc = 0x80156660u;
    // 80156660: rlwinm r6, r9, 27, 31, 31
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[9], 27u) & 0x00000001u;
    }

label_80156664:
    ctx->pc = 0x80156664u;
    // 80156664: add   r0, r0, r6
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[6];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80156668:
    ctx->pc = 0x80156668u;
    // 80156668: rlwinm r6, r9, 26, 31, 31
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[9], 26u) & 0x00000001u;
    }

label_8015666C:
    ctx->pc = 0x8015666Cu;
    // 8015666C: add   r0, r0, r6
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[6];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80156670:
    ctx->pc = 0x80156670u;
    // 80156670: rlwinm r6, r9, 25, 31, 31
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[9], 25u) & 0x00000001u;
    }

label_80156674:
    ctx->pc = 0x80156674u;
    // 80156674: add   r0, r0, r6
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[6];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80156678:
    ctx->pc = 0x80156678u;
    // 80156678: rlwinm r6, r9, 24, 31, 31
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[9], 24u) & 0x00000001u;
    }

label_8015667C:
    ctx->pc = 0x8015667Cu;
    // 8015667C: add   r0, r0, r6
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[6];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80156680:
    ctx->pc = 0x80156680u;
    // 80156680: cmpwi   r8, 1
    {
        s32 val_a = (s32)(ctx->gpr[8]);
        s32 val_b = (s32)(1);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80156684:
    ctx->pc = 0x80156684u;
    // 80156684: add   r0, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80156688:
    ctx->pc = 0x80156688u;
    // 80156688: bc    4, 2, 0x80156694
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80156694;
        }
    }

label_8015668C:
    ctx->pc = 0x8015668Cu;
    ctx->downcount -= 2;
    // 8015668C: li      r8, 3
    ctx->gpr[8] = (u32)(s32)(3);

label_80156690:
    ctx->pc = 0x80156690u;
    // 80156690: b       0x80156698
    {
            goto label_80156698;
    }

label_80156694:
    ctx->pc = 0x80156694u;
    ctx->downcount -= 1;
    // 80156694: li      r8, 1
    ctx->gpr[8] = (u32)(s32)(1);

label_80156698:
    ctx->pc = 0x80156698u;
    ctx->downcount -= 43;
    // 80156698: rlwinm r6, r9, 21, 30, 31
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[9], 21u) & 0x00000003u;
    }

label_8015669C:
    ctx->pc = 0x8015669Cu;
    // 8015669C: addi    r5, r13, -25320
    ctx->gpr[5] = ctx->gpr[13] + (u32)(s32)(-25320);

label_801566A0:
    ctx->pc = 0x801566A0u;
    // 801566A0: lbzx    r6, r5, r6
    {
        u32 ea = ctx->gpr[5] + ctx->gpr[6];
        ctx->gpr[6] = mem_read8(ctx, ea);
    }

label_801566A4:
    ctx->pc = 0x801566A4u;
    // 801566A4: rlwinm r5, r9, 19, 30, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[9], 19u) & 0x00000003u;
    }

label_801566A8:
    ctx->pc = 0x801566A8u;
    // 801566A8: addi    r7, r13, -25328
    ctx->gpr[7] = ctx->gpr[13] + (u32)(s32)(-25328);

label_801566AC:
    ctx->pc = 0x801566ACu;
    // 801566AC: mullw   r8, r6, r8
    {
        s64 product = (s64)(s32)ctx->gpr[6] * (s64)(s32)ctx->gpr[8];
        ctx->gpr[8] = (u32)product;
    }

label_801566B0:
    ctx->pc = 0x801566B0u;
    // 801566B0: lbzx    r6, r7, r5
    {
        u32 ea = ctx->gpr[7] + ctx->gpr[5];
        ctx->gpr[6] = mem_read8(ctx, ea);
    }

label_801566B4:
    ctx->pc = 0x801566B4u;
    // 801566B4: add   r0, r0, r8
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[8];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_801566B8:
    ctx->pc = 0x801566B8u;
    // 801566B8: rlwinm r5, r9, 17, 30, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[9], 17u) & 0x00000003u;
    }

label_801566BC:
    ctx->pc = 0x801566BCu;
    // 801566BC: lbzx    r9, r7, r5
    {
        u32 ea = ctx->gpr[7] + ctx->gpr[5];
        ctx->gpr[9] = mem_read8(ctx, ea);
    }

label_801566C0:
    ctx->pc = 0x801566C0u;
    // 801566C0: add   r0, r0, r6
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[6];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_801566C4:
    ctx->pc = 0x801566C4u;
    // 801566C4: rlwinm r6, r4, 0, 30, 31
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0x00000003u;
    }

label_801566C8:
    ctx->pc = 0x801566C8u;
    // 801566C8: addi    r8, r13, -25324
    ctx->gpr[8] = ctx->gpr[13] + (u32)(s32)(-25324);

label_801566CC:
    ctx->pc = 0x801566CCu;
    // 801566CC: rlwinm r5, r4, 30, 30, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[4], 30u) & 0x00000003u;
    }

label_801566D0:
    ctx->pc = 0x801566D0u;
    // 801566D0: lbzx    r7, r8, r6
    {
        u32 ea = ctx->gpr[8] + ctx->gpr[6];
        ctx->gpr[7] = mem_read8(ctx, ea);
    }

label_801566D4:
    ctx->pc = 0x801566D4u;
    // 801566D4: add   r0, r0, r9
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[9];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_801566D8:
    ctx->pc = 0x801566D8u;
    // 801566D8: lbzx    r6, r8, r5
    {
        u32 ea = ctx->gpr[8] + ctx->gpr[5];
        ctx->gpr[6] = mem_read8(ctx, ea);
    }

label_801566DC:
    ctx->pc = 0x801566DCu;
    // 801566DC: add   r0, r0, r7
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[7];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_801566E0:
    ctx->pc = 0x801566E0u;
    // 801566E0: rlwinm r5, r4, 28, 30, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[4], 28u) & 0x00000003u;
    }

label_801566E4:
    ctx->pc = 0x801566E4u;
    // 801566E4: lbzx    r7, r8, r5
    {
        u32 ea = ctx->gpr[8] + ctx->gpr[5];
        ctx->gpr[7] = mem_read8(ctx, ea);
    }

label_801566E8:
    ctx->pc = 0x801566E8u;
    // 801566E8: add   r0, r0, r6
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[6];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_801566EC:
    ctx->pc = 0x801566ECu;
    // 801566EC: rlwinm r5, r4, 26, 30, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[4], 26u) & 0x00000003u;
    }

label_801566F0:
    ctx->pc = 0x801566F0u;
    // 801566F0: lbzx    r6, r8, r5
    {
        u32 ea = ctx->gpr[8] + ctx->gpr[5];
        ctx->gpr[6] = mem_read8(ctx, ea);
    }

label_801566F4:
    ctx->pc = 0x801566F4u;
    // 801566F4: add   r0, r0, r7
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[7];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_801566F8:
    ctx->pc = 0x801566F8u;
    // 801566F8: rlwinm r5, r4, 24, 30, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[4], 24u) & 0x00000003u;
    }

label_801566FC:
    ctx->pc = 0x801566FCu;
    // 801566FC: lbzx    r7, r8, r5
    {
        u32 ea = ctx->gpr[8] + ctx->gpr[5];
        ctx->gpr[7] = mem_read8(ctx, ea);
    }

label_80156700:
    ctx->pc = 0x80156700u;
    // 80156700: add   r0, r0, r6
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[6];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80156704:
    ctx->pc = 0x80156704u;
    // 80156704: rlwinm r5, r4, 22, 30, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[4], 22u) & 0x00000003u;
    }

label_80156708:
    ctx->pc = 0x80156708u;
    // 80156708: lbzx    r6, r8, r5
    {
        u32 ea = ctx->gpr[8] + ctx->gpr[5];
        ctx->gpr[6] = mem_read8(ctx, ea);
    }

label_8015670C:
    ctx->pc = 0x8015670Cu;
    // 8015670C: rlwinm r5, r4, 20, 30, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[4], 20u) & 0x00000003u;
    }

label_80156710:
    ctx->pc = 0x80156710u;
    // 80156710: add   r0, r0, r7
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[7];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80156714:
    ctx->pc = 0x80156714u;
    // 80156714: lbzx    r5, r8, r5
    {
        u32 ea = ctx->gpr[8] + ctx->gpr[5];
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_80156718:
    ctx->pc = 0x80156718u;
    // 80156718: rlwinm r4, r4, 18, 30, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 18u) & 0x00000003u;
    }

label_8015671C:
    ctx->pc = 0x8015671Cu;
    // 8015671C: add   r0, r0, r6
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[6];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80156720:
    ctx->pc = 0x80156720u;
    // 80156720: lbzx    r4, r8, r4
    {
        u32 ea = ctx->gpr[8] + ctx->gpr[4];
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_80156724:
    ctx->pc = 0x80156724u;
    // 80156724: add   r0, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80156728:
    ctx->pc = 0x80156728u;
    // 80156728: add   r0, r0, r4
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_8015672C:
    ctx->pc = 0x8015672Cu;
    // 8015672C: sth     r0, 6(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(6);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80156730:
    ctx->pc = 0x80156730u;
    // 80156730: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_80156734:
    ctx->pc = 0x80156734u;
    ctx->downcount -= 19;
    // 80156734: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80156738:
    ctx->pc = 0x80156738u;
    // 80156738: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_8015673C:
    ctx->pc = 0x8015673Cu;
    // 8015673C: stw     r4, 20(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80156740:
    ctx->pc = 0x80156740u;
    // 80156740: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80156744:
    ctx->pc = 0x80156744u;
    // 80156744: lwzu     r0, 20(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
        ctx->gpr[3] = ea;
    }

label_80156748:
    ctx->pc = 0x80156748u;
    // 80156748: rlwinm r0, r0, 0, 23, 20
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFF9FFu;
    }

label_8015674C:
    ctx->pc = 0x8015674Cu;
    // 8015674C: ori     r0, r0, 0x0200
    ctx->gpr[0] = ctx->gpr[0] | 0x0200u;

label_80156750:
    ctx->pc = 0x80156750u;
    // 80156750: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156754:
    ctx->pc = 0x80156754u;
    // 80156754: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80156758:
    ctx->pc = 0x80156758u;
    // 80156758: stw     r4, 24(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8015675C:
    ctx->pc = 0x8015675Cu;
    // 8015675C: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80156760:
    ctx->pc = 0x80156760u;
    // 80156760: stb     r4, 1052(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1052);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_80156764:
    ctx->pc = 0x80156764u;
    // 80156764: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80156768:
    ctx->pc = 0x80156768u;
    // 80156768: stb     r4, 1053(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1053);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_8015676C:
    ctx->pc = 0x8015676Cu;
    // 8015676C: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80156770:
    ctx->pc = 0x80156770u;
    // 80156770: lwz     r0, 1268(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1268);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80156774:
    ctx->pc = 0x80156774u;
    // 80156774: ori     r0, r0, 0x0008
    ctx->gpr[0] = ctx->gpr[0] | 0x0008u;

label_80156778:
    ctx->pc = 0x80156778u;
    // 80156778: stw     r0, 1268(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1268);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8015677C:
    ctx->pc = 0x8015677Cu;
    // 8015677C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80152860;
        }
    }

label_80156780:
    ctx->pc = 0x80156780u;
    ctx->downcount -= 9;
    // 80156780: addi    r0, r4, -9
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(-9);

label_80156784:
    ctx->pc = 0x80156784u;
    // 80156784: lwz     r8, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_80156788:
    ctx->pc = 0x80156788u;
    // 80156788: rlwinm r4, r3, 2, 0, 29
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[3], 2u) & 0xFFFFFFFCu;
    }

label_8015678C:
    ctx->pc = 0x8015678Cu;
    // 8015678C: add   r9, r8, r4
    {
        u32 a = ctx->gpr[8];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[9] = res;
    }

label_80156790:
    ctx->pc = 0x80156790u;
    // 80156790: cmplwi  r0, 0x0010
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(0x0010u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80156794:
    ctx->pc = 0x80156794u;
    // 80156794: addi    r4, r9, 28
    ctx->gpr[4] = ctx->gpr[9] + (u32)(s32)(28);

label_80156798:
    ctx->pc = 0x80156798u;
    // 80156798: addi    r8, r9, 60
    ctx->gpr[8] = ctx->gpr[9] + (u32)(s32)(60);

label_8015679C:
    ctx->pc = 0x8015679Cu;
    // 8015679C: addi    r9, r9, 92
    ctx->gpr[9] = ctx->gpr[9] + (u32)(s32)(92);

label_801567A0:
    ctx->pc = 0x801567A0u;
    // 801567A0: bc    12, 1, 0x80156AA8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            ctx->pc = 0x80156AA8u;
            return;
        }
    }

label_801567A4:
    ctx->pc = 0x801567A4u;
    ctx->downcount -= 7;
    // 801567A4: lis     r10, -32716
    ctx->gpr[10] = ((u32)(s32)(-32716) << 16);

label_801567A8:
    ctx->pc = 0x801567A8u;
    // 801567A8: addi    r10, r10, 9768
    ctx->gpr[10] = ctx->gpr[10] + (u32)(s32)(9768);

label_801567AC:
    ctx->pc = 0x801567ACu;
    // 801567AC: rlwinm r0, r0, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_801567B0:
    ctx->pc = 0x801567B0u;
    // 801567B0: lwzx    r0, r10, r0
    {
        u32 ea = ctx->gpr[10] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801567B4:
    ctx->pc = 0x801567B4u;
    // 801567B4: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_801567B8:
    ctx->pc = 0x801567B8u;
    // 801567B8: bctr
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            return;
        }
    }

label_801567BC:
    ctx->pc = 0x801567BCu;
    ctx->downcount -= 15;
    // 801567BC: lwz     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801567C0:
    ctx->pc = 0x801567C0u;
    // 801567C0: rlwinm r6, r6, 1, 0, 30
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[6], 1u) & 0xFFFFFFFEu;
    }

label_801567C4:
    ctx->pc = 0x801567C4u;
    // 801567C4: rlwinm r0, r0, 0, 0, 30
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFFFEu;
    }

label_801567C8:
    ctx->pc = 0x801567C8u;
    // 801567C8: or   r0, r0, r5
    {
        ctx->gpr[0] = ctx->gpr[0] | ctx->gpr[5];
    }

label_801567CC:
    ctx->pc = 0x801567CCu;
    // 801567CC: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801567D0:
    ctx->pc = 0x801567D0u;
    // 801567D0: rlwinm r0, r7, 4, 20, 27
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[7], 4u) & 0x00000FF0u;
    }

label_801567D4:
    ctx->pc = 0x801567D4u;
    // 801567D4: lwz     r5, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_801567D8:
    ctx->pc = 0x801567D8u;
    // 801567D8: rlwinm r5, r5, 0, 31, 27
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0xFFFFFFF1u;
    }

label_801567DC:
    ctx->pc = 0x801567DCu;
    // 801567DC: or   r5, r5, r6
    {
        ctx->gpr[5] = ctx->gpr[5] | ctx->gpr[6];
    }

label_801567E0:
    ctx->pc = 0x801567E0u;
    // 801567E0: stw     r5, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_801567E4:
    ctx->pc = 0x801567E4u;
    // 801567E4: lwz     r5, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_801567E8:
    ctx->pc = 0x801567E8u;
    // 801567E8: rlwinm r5, r5, 0, 28, 22
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0xFFFFFE0Fu;
    }

label_801567EC:
    ctx->pc = 0x801567ECu;
    // 801567EC: or   r0, r5, r0
    {
        ctx->gpr[0] = ctx->gpr[5] | ctx->gpr[0];
    }

label_801567F0:
    ctx->pc = 0x801567F0u;
    // 801567F0: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801567F4:
    ctx->pc = 0x801567F4u;
    // 801567F4: b       0x80156AA8
    {
            ctx->pc = 0x80156AA8u;
            return;
    }

label_801567F8:
    ctx->pc = 0x801567F8u;
    ctx->downcount -= 7;
    // 801567F8: lwz     r7, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_801567FC:
    ctx->pc = 0x801567FCu;
    // 801567FC: rlwinm r0, r6, 10, 0, 21
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[6], 10u) & 0xFFFFFC00u;
    }

label_80156800:
    ctx->pc = 0x80156800u;
    // 80156800: cmpwi   r5, 2
    {
        s32 val_a = (s32)(ctx->gpr[5]);
        s32 val_b = (s32)(2);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80156804:
    ctx->pc = 0x80156804u;
    // 80156804: rlwinm r6, r7, 0, 22, 18
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[7], 0u) & 0xFFFFE3FFu;
    }

label_80156808:
    ctx->pc = 0x80156808u;
    // 80156808: or   r0, r6, r0
    {
        ctx->gpr[0] = ctx->gpr[6] | ctx->gpr[0];
    }

label_8015680C:
    ctx->pc = 0x8015680Cu;
    // 8015680C: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156810:
    ctx->pc = 0x80156810u;
    // 80156810: bc    4, 2, 0x80156838
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80156838;
        }
    }

label_80156814:
    ctx->pc = 0x80156814u;
    ctx->downcount -= 9;
    // 80156814: lwz     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80156818:
    ctx->pc = 0x80156818u;
    // 80156818: rlwinm r0, r0, 0, 23, 21
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFDFFu;
    }

label_8015681C:
    ctx->pc = 0x8015681Cu;
    // 8015681C: ori     r0, r0, 0x0200
    ctx->gpr[0] = ctx->gpr[0] | 0x0200u;

label_80156820:
    ctx->pc = 0x80156820u;
    // 80156820: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156824:
    ctx->pc = 0x80156824u;
    // 80156824: lwz     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80156828:
    ctx->pc = 0x80156828u;
    // 80156828: rlwinm r0, r0, 0, 1, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x7FFFFFFFu;
    }

label_8015682C:
    ctx->pc = 0x8015682Cu;
    // 8015682C: oris    r0, r0, 0x8000
    ctx->gpr[0] = ctx->gpr[0] | (0x8000u << 16);

label_80156830:
    ctx->pc = 0x80156830u;
    // 80156830: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156834:
    ctx->pc = 0x80156834u;
    // 80156834: b       0x80156AA8
    {
            ctx->pc = 0x80156AA8u;
            return;
    }

label_80156838:
    ctx->pc = 0x80156838u;
    ctx->downcount -= 9;
    // 80156838: lwz     r6, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_8015683C:
    ctx->pc = 0x8015683Cu;
    // 8015683C: rlwinm r0, r5, 9, 0, 22
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[5], 9u) & 0xFFFFFE00u;
    }

label_80156840:
    ctx->pc = 0x80156840u;
    // 80156840: rlwinm r5, r6, 0, 23, 21
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[6], 0u) & 0xFFFFFDFFu;
    }

label_80156844:
    ctx->pc = 0x80156844u;
    // 80156844: or   r0, r5, r0
    {
        ctx->gpr[0] = ctx->gpr[5] | ctx->gpr[0];
    }

label_80156848:
    ctx->pc = 0x80156848u;
    // 80156848: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8015684C:
    ctx->pc = 0x8015684Cu;
    // 8015684C: lwz     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80156850:
    ctx->pc = 0x80156850u;
    // 80156850: rlwinm r0, r0, 0, 1, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x7FFFFFFFu;
    }

label_80156854:
    ctx->pc = 0x80156854u;
    // 80156854: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156858:
    ctx->pc = 0x80156858u;
    // 80156858: b       0x80156AA8
    {
            ctx->pc = 0x80156AA8u;
            return;
    }

label_8015685C:
    ctx->pc = 0x8015685Cu;
    ctx->downcount -= 1;
    // 8015685C: lwz     r7, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

    ctx->pc = 0x80156860u;
    return;
return_dispatch_80152860:
    if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) return;
    switch (ctx->pc) {
    case 0x8015289Cu: goto label_8015289C;
    case 0x801528BCu: goto label_801528BC;
    case 0x801528D8u: goto label_801528D8;
    case 0x801528E0u: goto label_801528E0;
    case 0x801528E8u: goto label_801528E8;
    case 0x80152904u: goto label_80152904;
    case 0x8015298Cu: goto label_8015298C;
    case 0x801529CCu: goto label_801529CC;
    case 0x801529F8u: goto label_801529F8;
    case 0x80152A1Cu: goto label_80152A1C;
    case 0x80152A34u: goto label_80152A34;
    case 0x80152A48u: goto label_80152A48;
    case 0x80152A8Cu: goto label_80152A8C;
    case 0x80152AB0u: goto label_80152AB0;
    case 0x80152AC0u: goto label_80152AC0;
    case 0x80152AD8u: goto label_80152AD8;
    case 0x80152ADCu: goto label_80152ADC;
    case 0x80152AF0u: goto label_80152AF0;
    case 0x80152B40u: goto label_80152B40;
    case 0x80152B78u: goto label_80152B78;
    case 0x80152BACu: goto label_80152BAC;
    case 0x80152BE8u: goto label_80152BE8;
    case 0x80152C18u: goto label_80152C18;
    case 0x80152C54u: goto label_80152C54;
    case 0x80152C84u: goto label_80152C84;
    case 0x80152CC0u: goto label_80152CC0;
    case 0x80152CF0u: goto label_80152CF0;
    case 0x80152D2Cu: goto label_80152D2C;
    case 0x80152D5Cu: goto label_80152D5C;
    case 0x80152D98u: goto label_80152D98;
    case 0x80152DC8u: goto label_80152DC8;
    case 0x80152E04u: goto label_80152E04;
    case 0x80152E34u: goto label_80152E34;
    case 0x80152E70u: goto label_80152E70;
    case 0x80152ECCu: goto label_80152ECC;
    case 0x80152F04u: goto label_80152F04;
    case 0x80152F2Cu: goto label_80152F2C;
    case 0x80152F60u: goto label_80152F60;
    case 0x80152F8Cu: goto label_80152F8C;
    case 0x80152FA8u: goto label_80152FA8;
    case 0x80152FE8u: goto label_80152FE8;
    case 0x80153018u: goto label_80153018;
    case 0x8015305Cu: goto label_8015305C;
    case 0x80153088u: goto label_80153088;
    case 0x8015309Cu: goto label_8015309C;
    case 0x801530D8u: goto label_801530D8;
    case 0x801530ECu: goto label_801530EC;
    case 0x80153100u: goto label_80153100;
    case 0x801531CCu: goto label_801531CC;
    case 0x801531E8u: goto label_801531E8;
    case 0x8015327Cu: goto label_8015327C;
    case 0x801532B8u: goto label_801532B8;
    case 0x801532D4u: goto label_801532D4;
    case 0x801533D8u: goto label_801533D8;
    case 0x801533ECu: goto label_801533EC;
    case 0x80153430u: goto label_80153430;
    case 0x8015344Cu: goto label_8015344C;
    case 0x801534E0u: goto label_801534E0;
    case 0x80153520u: goto label_80153520;
    case 0x8015354Cu: goto label_8015354C;
    case 0x8015358Cu: goto label_8015358C;
    case 0x801535A8u: goto label_801535A8;
    case 0x801535D0u: goto label_801535D0;
    case 0x80153608u: goto label_80153608;
    case 0x80153658u: goto label_80153658;
    case 0x8015368Cu: goto label_8015368C;
    case 0x801536ACu: goto label_801536AC;
    case 0x80153708u: goto label_80153708;
    case 0x80153724u: goto label_80153724;
    case 0x80153738u: goto label_80153738;
    case 0x80153798u: goto label_80153798;
    case 0x801537A4u: goto label_801537A4;
    case 0x801537B4u: goto label_801537B4;
    case 0x801537C8u: goto label_801537C8;
    case 0x801537E4u: goto label_801537E4;
    case 0x80153824u: goto label_80153824;
    case 0x80153840u: goto label_80153840;
    case 0x80153880u: goto label_80153880;
    case 0x801538C4u: goto label_801538C4;
    case 0x801538E4u: goto label_801538E4;
    case 0x801538F8u: goto label_801538F8;
    case 0x8015390Cu: goto label_8015390C;
    case 0x8015393Cu: goto label_8015393C;
    case 0x80153948u: goto label_80153948;
    case 0x8015396Cu: goto label_8015396C;
    case 0x801539C0u: goto label_801539C0;
    case 0x801539ECu: goto label_801539EC;
    case 0x801539FCu: goto label_801539FC;
    case 0x80153A38u: goto label_80153A38;
    case 0x80153A4Cu: goto label_80153A4C;
    case 0x80153A98u: goto label_80153A98;
    case 0x80153AE0u: goto label_80153AE0;
    case 0x80153AE8u: goto label_80153AE8;
    case 0x80153B24u: goto label_80153B24;
    case 0x80153B74u: goto label_80153B74;
    case 0x80153B80u: goto label_80153B80;
    case 0x80153BC8u: goto label_80153BC8;
    case 0x80153C94u: goto label_80153C94;
    case 0x80153D00u: goto label_80153D00;
    case 0x80153D20u: goto label_80153D20;
    case 0x80153D34u: goto label_80153D34;
    case 0x80153D94u: goto label_80153D94;
    case 0x80153DA8u: goto label_80153DA8;
    case 0x80153DC0u: goto label_80153DC0;
    case 0x80153DD4u: goto label_80153DD4;
    case 0x80153DE8u: goto label_80153DE8;
    case 0x80153DF8u: goto label_80153DF8;
    case 0x80153E64u: goto label_80153E64;
    case 0x80153E78u: goto label_80153E78;
    case 0x80153EB0u: goto label_80153EB0;
    case 0x80153EC4u: goto label_80153EC4;
    case 0x80153F48u: goto label_80153F48;
    case 0x80153F64u: goto label_80153F64;
    case 0x80153F70u: goto label_80153F70;
    case 0x80153F88u: goto label_80153F88;
    case 0x80153F98u: goto label_80153F98;
    case 0x80153FF0u: goto label_80153FF0;
    case 0x80154014u: goto label_80154014;
    case 0x80154028u: goto label_80154028;
    case 0x801540A4u: goto label_801540A4;
    case 0x801540C4u: goto label_801540C4;
    case 0x801540D8u: goto label_801540D8;
    case 0x8015412Cu: goto label_8015412C;
    case 0x8015415Cu: goto label_8015415C;
    case 0x80154164u: goto label_80154164;
    case 0x80154178u: goto label_80154178;
    case 0x80154188u: goto label_80154188;
    case 0x80154198u: goto label_80154198;
    case 0x801541E0u: goto label_801541E0;
    case 0x801541F4u: goto label_801541F4;
    case 0x8015422Cu: goto label_8015422C;
    case 0x80154240u: goto label_80154240;
    case 0x801542A8u: goto label_801542A8;
    case 0x801542BCu: goto label_801542BC;
    case 0x801542D8u: goto label_801542D8;
    case 0x80154324u: goto label_80154324;
    case 0x80154340u: goto label_80154340;
    case 0x80154350u: goto label_80154350;
    case 0x80154360u: goto label_80154360;
    case 0x80154374u: goto label_80154374;
    case 0x80154380u: goto label_80154380;
    case 0x801543A4u: goto label_801543A4;
    case 0x801543D4u: goto label_801543D4;
    case 0x801543E8u: goto label_801543E8;
    case 0x80154428u: goto label_80154428;
    case 0x8015443Cu: goto label_8015443C;
    case 0x80154684u: goto label_80154684;
    case 0x80154698u: goto label_80154698;
    case 0x801546ACu: goto label_801546AC;
    case 0x801546C0u: goto label_801546C0;
    case 0x801546DCu: goto label_801546DC;
    case 0x801546ECu: goto label_801546EC;
    case 0x80154710u: goto label_80154710;
    case 0x8015474Cu: goto label_8015474C;
    case 0x80154758u: goto label_80154758;
    case 0x801547F4u: goto label_801547F4;
    case 0x80154808u: goto label_80154808;
    case 0x8015481Cu: goto label_8015481C;
    case 0x8015482Cu: goto label_8015482C;
    case 0x80154864u: goto label_80154864;
    case 0x80154894u: goto label_80154894;
    case 0x801548A0u: goto label_801548A0;
    case 0x801548B0u: goto label_801548B0;
    case 0x801548C4u: goto label_801548C4;
    case 0x80154908u: goto label_80154908;
    case 0x8015491Cu: goto label_8015491C;
    case 0x80154964u: goto label_80154964;
    case 0x801549E0u: goto label_801549E0;
    case 0x80154A04u: goto label_80154A04;
    case 0x80154AE8u: goto label_80154AE8;
    case 0x80154B0Cu: goto label_80154B0C;
    case 0x80154B1Cu: goto label_80154B1C;
    case 0x80154B24u: goto label_80154B24;
    case 0x80154B2Cu: goto label_80154B2C;
    case 0x80154B30u: goto label_80154B30;
    case 0x80154B34u: goto label_80154B34;
    case 0x80154B44u: goto label_80154B44;
    case 0x80154B4Cu: goto label_80154B4C;
    case 0x80154E68u: goto label_80154E68;
    case 0x80154E88u: goto label_80154E88;
    case 0x801550B0u: goto label_801550B0;
    case 0x80155114u: goto label_80155114;
    case 0x80155160u: goto label_80155160;
    case 0x801551ACu: goto label_801551AC;
    case 0x80155244u: goto label_80155244;
    case 0x80155248u: goto label_80155248;
    case 0x80155290u: goto label_80155290;
    case 0x8015531Cu: goto label_8015531C;
    case 0x80155338u: goto label_80155338;
    case 0x80155354u: goto label_80155354;
    case 0x80155370u: goto label_80155370;
    case 0x8015538Cu: goto label_8015538C;
    case 0x801553A8u: goto label_801553A8;
    case 0x801553C4u: goto label_801553C4;
    case 0x801553E0u: goto label_801553E0;
    case 0x801553FCu: goto label_801553FC;
    case 0x80155404u: goto label_80155404;
    case 0x80155408u: goto label_80155408;
    case 0x8015540Cu: goto label_8015540C;
    case 0x8015542Cu: goto label_8015542C;
    case 0x80155444u: goto label_80155444;
    case 0x80155450u: goto label_80155450;
    case 0x80155460u: goto label_80155460;
    case 0x80155470u: goto label_80155470;
    case 0x80155480u: goto label_80155480;
    case 0x80155490u: goto label_80155490;
    case 0x801554A0u: goto label_801554A0;
    case 0x801554B0u: goto label_801554B0;
    case 0x801554C0u: goto label_801554C0;
    case 0x801554D0u: goto label_801554D0;
    case 0x80155514u: goto label_80155514;
    case 0x80155520u: goto label_80155520;
    case 0x80155528u: goto label_80155528;
    case 0x80155538u: goto label_80155538;
    case 0x80155548u: goto label_80155548;
    case 0x8015558Cu: goto label_8015558C;
    case 0x80155594u: goto label_80155594;
    case 0x8015559Cu: goto label_8015559C;
    case 0x801555A4u: goto label_801555A4;
    case 0x801555B8u: goto label_801555B8;
    case 0x801555C4u: goto label_801555C4;
    case 0x801555CCu: goto label_801555CC;
    case 0x801555ECu: goto label_801555EC;
    case 0x80155600u: goto label_80155600;
    case 0x80155614u: goto label_80155614;
    case 0x80155634u: goto label_80155634;
    case 0x80155648u: goto label_80155648;
    case 0x8015565Cu: goto label_8015565C;
    case 0x80155660u: goto label_80155660;
    case 0x80155680u: goto label_80155680;
    case 0x8015568Cu: goto label_8015568C;
    case 0x801556A0u: goto label_801556A0;
    case 0x801556B4u: goto label_801556B4;
    case 0x801556C8u: goto label_801556C8;
    case 0x801556DCu: goto label_801556DC;
    case 0x801556F0u: goto label_801556F0;
    case 0x80155704u: goto label_80155704;
    case 0x80155718u: goto label_80155718;
    case 0x8015572Cu: goto label_8015572C;
    case 0x80155740u: goto label_80155740;
    case 0x80155754u: goto label_80155754;
    case 0x80155768u: goto label_80155768;
    case 0x8015577Cu: goto label_8015577C;
    case 0x80155790u: goto label_80155790;
    case 0x801557A4u: goto label_801557A4;
    case 0x801557B8u: goto label_801557B8;
    case 0x801557CCu: goto label_801557CC;
    case 0x801557D4u: goto label_801557D4;
    case 0x801557E0u: goto label_801557E0;
    case 0x801557F8u: goto label_801557F8;
    case 0x80155808u: goto label_80155808;
    case 0x80155820u: goto label_80155820;
    case 0x8015582Cu: goto label_8015582C;
    case 0x8015583Cu: goto label_8015583C;
    case 0x80155860u: goto label_80155860;
    case 0x80155878u: goto label_80155878;
    case 0x80155890u: goto label_80155890;
    case 0x801558A8u: goto label_801558A8;
    case 0x801558C0u: goto label_801558C0;
    case 0x801558D4u: goto label_801558D4;
    case 0x801558E4u: goto label_801558E4;
    case 0x801558F4u: goto label_801558F4;
    case 0x80155904u: goto label_80155904;
    case 0x80155914u: goto label_80155914;
    case 0x80155938u: goto label_80155938;
    case 0x80155948u: goto label_80155948;
    case 0x8015595Cu: goto label_8015595C;
    case 0x80155964u: goto label_80155964;
    case 0x8015596Cu: goto label_8015596C;
    case 0x8015597Cu: goto label_8015597C;
    case 0x80155984u: goto label_80155984;
    case 0x8015598Cu: goto label_8015598C;
    case 0x80155998u: goto label_80155998;
    case 0x801559A4u: goto label_801559A4;
    case 0x801559B0u: goto label_801559B0;
    case 0x801559D8u: goto label_801559D8;
    case 0x801559ECu: goto label_801559EC;
    case 0x801559F8u: goto label_801559F8;
    case 0x80155A30u: goto label_80155A30;
    case 0x80155A38u: goto label_80155A38;
    case 0x80155A4Cu: goto label_80155A4C;
    case 0x80155A54u: goto label_80155A54;
    case 0x80155A5Cu: goto label_80155A5C;
    case 0x80155A60u: goto label_80155A60;
    case 0x80155A68u: goto label_80155A68;
    case 0x80155A70u: goto label_80155A70;
    case 0x80155A78u: goto label_80155A78;
    case 0x80155A8Cu: goto label_80155A8C;
    case 0x80155A98u: goto label_80155A98;
    case 0x80155AA0u: goto label_80155AA0;
    case 0x80155AACu: goto label_80155AAC;
    case 0x80155ABCu: goto label_80155ABC;
    case 0x80155AC8u: goto label_80155AC8;
    case 0x80155ACCu: goto label_80155ACC;
    case 0x80155B2Cu: goto label_80155B2C;
    case 0x80155B40u: goto label_80155B40;
    case 0x80155B4Cu: goto label_80155B4C;
    case 0x80155B80u: goto label_80155B80;
    case 0x80155B8Cu: goto label_80155B8C;
    case 0x80155B9Cu: goto label_80155B9C;
    case 0x80155BE8u: goto label_80155BE8;
    case 0x80155BF0u: goto label_80155BF0;
    case 0x80155BFCu: goto label_80155BFC;
    case 0x80155C04u: goto label_80155C04;
    case 0x80155C0Cu: goto label_80155C0C;
    case 0x80155C64u: goto label_80155C64;
    case 0x80155C74u: goto label_80155C74;
    case 0x80155CB4u: goto label_80155CB4;
    case 0x80155CE0u: goto label_80155CE0;
    case 0x80155D24u: goto label_80155D24;
    case 0x80155D80u: goto label_80155D80;
    case 0x80155D8Cu: goto label_80155D8C;
    case 0x80155D94u: goto label_80155D94;
    case 0x80155DACu: goto label_80155DAC;
    case 0x80155DC0u: goto label_80155DC0;
    case 0x80155E00u: goto label_80155E00;
    case 0x80155E34u: goto label_80155E34;
    case 0x80155E3Cu: goto label_80155E3C;
    case 0x80155E48u: goto label_80155E48;
    case 0x80155F38u: goto label_80155F38;
    case 0x80155F40u: goto label_80155F40;
    case 0x80155F58u: goto label_80155F58;
    case 0x80155F60u: goto label_80155F60;
    case 0x80155F6Cu: goto label_80155F6C;
    case 0x80155F70u: goto label_80155F70;
    case 0x80155F78u: goto label_80155F78;
    case 0x80155FACu: goto label_80155FAC;
    case 0x80155FB4u: goto label_80155FB4;
    case 0x80155FB8u: goto label_80155FB8;
    case 0x80156600u: goto label_80156600;
    default: return;
    }
}

