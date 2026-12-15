// DolRecomp output
#include "../generated.h"

static void loop_800EEEA8(CPUState* ctx) {
label_800EEEA8:
    ctx->downcount -= 4;
    ctx->pc = 0x800EEEA8u;
    // 800EEEA8: stb     r3, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

    // 800EEEAC: addi    r7, r7, 1
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(1);

    // 800EEEB0: addi    r4, r4, 1
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(1);

    // 800EEEB4: bc    16, 0, 0x800EEEA8
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800EEEA8u;
                return;
            }
            goto label_800EEEA8;
        }
    }

    ctx->pc = 0x800EEEB8u;
}

static void loop_800EFD98(CPUState* ctx) {
label_800EFD98:
    ctx->downcount -= 26;
    ctx->pc = 0x800EFD98u;
    // 800EFD98: lwz     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 800EFD9C: add   r5, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

    ctx->pc = 0x800EFDA0u;
    // 800EFDA0: lwz     r0, 4(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 800EFDA4: addi    r5, r5, 1
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(1);

    // 800EFDA8: add   r5, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

    ctx->pc = 0x800EFDACu;
    // 800EFDAC: lwz     r0, 8(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 800EFDB0: addi    r5, r5, 1
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(1);

    // 800EFDB4: add   r5, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

    ctx->pc = 0x800EFDB8u;
    // 800EFDB8: lwz     r0, 12(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 800EFDBC: addi    r5, r5, 1
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(1);

    // 800EFDC0: add   r5, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

    ctx->pc = 0x800EFDC4u;
    // 800EFDC4: lwz     r0, 16(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(16);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 800EFDC8: addi    r5, r5, 1
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(1);

    // 800EFDCC: add   r5, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

    ctx->pc = 0x800EFDD0u;
    // 800EFDD0: lwz     r0, 20(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 800EFDD4: addi    r5, r5, 1
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(1);

    // 800EFDD8: add   r5, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

    ctx->pc = 0x800EFDDCu;
    // 800EFDDC: lwz     r0, 24(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(24);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 800EFDE0: addi    r5, r5, 1
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(1);

    // 800EFDE4: add   r5, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

    ctx->pc = 0x800EFDE8u;
    // 800EFDE8: lwz     r0, 28(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(28);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 800EFDEC: addi    r5, r5, 1
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(1);

    // 800EFDF0: addi    r4, r4, 32
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(32);

    // 800EFDF4: add   r5, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

    // 800EFDF8: addi    r5, r5, 1
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(1);

    // 800EFDFC: bc    16, 0, 0x800EFD98
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800EFD98u;
                return;
            }
            goto label_800EFD98;
        }
    }

    ctx->pc = 0x800EFE00u;
}

static void loop_800EFE0C(CPUState* ctx) {
label_800EFE0C:
    ctx->downcount -= 5;
    ctx->pc = 0x800EFE0Cu;
    // 800EFE0C: lwz     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 800EFE10: addi    r4, r4, 4
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(4);

    // 800EFE14: add   r5, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

    // 800EFE18: addi    r5, r5, 1
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(1);

    // 800EFE1C: bc    16, 0, 0x800EFE0C
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800EFE0Cu;
                return;
            }
            goto label_800EFE0C;
        }
    }

    ctx->pc = 0x800EFE20u;
}

static void loop_800F25C4(CPUState* ctx) {
label_800F25C4:
    ctx->downcount -= 52;
    ctx->pc = 0x800F25C4u;
    // 800F25C4: lwz     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 800F25C8: addi    r5, r5, 8
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(8);

    // 800F25CC: subf   r0, r30, r0
    {
        u32 a = ~ctx->gpr[30];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

    ctx->pc = 0x800F25D0u;
    // 800F25D0: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    ctx->pc = 0x800F25D4u;
    // 800F25D4: lwz     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 800F25D8: subf   r0, r30, r0
    {
        u32 a = ~ctx->gpr[30];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

    ctx->pc = 0x800F25DCu;
    // 800F25DC: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    ctx->pc = 0x800F25E0u;
    // 800F25E0: lwz     r0, 4(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 800F25E4: subf   r0, r30, r0
    {
        u32 a = ~ctx->gpr[30];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

    ctx->pc = 0x800F25E8u;
    // 800F25E8: stw     r0, 4(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    ctx->pc = 0x800F25ECu;
    // 800F25EC: lwz     r0, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 800F25F0: subf   r0, r30, r0
    {
        u32 a = ~ctx->gpr[30];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

    ctx->pc = 0x800F25F4u;
    // 800F25F4: stw     r0, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    ctx->pc = 0x800F25F8u;
    // 800F25F8: lwz     r0, 8(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 800F25FC: subf   r0, r30, r0
    {
        u32 a = ~ctx->gpr[30];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

    ctx->pc = 0x800F2600u;
    // 800F2600: stw     r0, 8(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    ctx->pc = 0x800F2604u;
    // 800F2604: lwz     r0, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 800F2608: subf   r0, r30, r0
    {
        u32 a = ~ctx->gpr[30];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

    ctx->pc = 0x800F260Cu;
    // 800F260C: stw     r0, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    ctx->pc = 0x800F2610u;
    // 800F2610: lwz     r0, 12(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 800F2614: subf   r0, r30, r0
    {
        u32 a = ~ctx->gpr[30];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

    ctx->pc = 0x800F2618u;
    // 800F2618: stw     r0, 12(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    ctx->pc = 0x800F261Cu;
    // 800F261C: lwz     r0, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 800F2620: subf   r0, r30, r0
    {
        u32 a = ~ctx->gpr[30];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

    ctx->pc = 0x800F2624u;
    // 800F2624: stw     r0, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    ctx->pc = 0x800F2628u;
    // 800F2628: lwz     r0, 16(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(16);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 800F262C: subf   r0, r30, r0
    {
        u32 a = ~ctx->gpr[30];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

    ctx->pc = 0x800F2630u;
    // 800F2630: stw     r0, 16(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    ctx->pc = 0x800F2634u;
    // 800F2634: lwz     r0, 16(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(16);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 800F2638: subf   r0, r30, r0
    {
        u32 a = ~ctx->gpr[30];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

    ctx->pc = 0x800F263Cu;
    // 800F263C: stw     r0, 16(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    ctx->pc = 0x800F2640u;
    // 800F2640: lwz     r0, 20(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 800F2644: subf   r0, r30, r0
    {
        u32 a = ~ctx->gpr[30];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

    ctx->pc = 0x800F2648u;
    // 800F2648: stw     r0, 20(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    ctx->pc = 0x800F264Cu;
    // 800F264C: lwz     r0, 20(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 800F2650: subf   r0, r30, r0
    {
        u32 a = ~ctx->gpr[30];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

    ctx->pc = 0x800F2654u;
    // 800F2654: stw     r0, 20(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    ctx->pc = 0x800F2658u;
    // 800F2658: lwz     r0, 24(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(24);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 800F265C: subf   r0, r30, r0
    {
        u32 a = ~ctx->gpr[30];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

    ctx->pc = 0x800F2660u;
    // 800F2660: stw     r0, 24(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    ctx->pc = 0x800F2664u;
    // 800F2664: lwz     r0, 24(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(24);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 800F2668: subf   r0, r30, r0
    {
        u32 a = ~ctx->gpr[30];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

    ctx->pc = 0x800F266Cu;
    // 800F266C: stw     r0, 24(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    ctx->pc = 0x800F2670u;
    // 800F2670: lwz     r0, 28(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(28);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 800F2674: subf   r0, r30, r0
    {
        u32 a = ~ctx->gpr[30];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

    ctx->pc = 0x800F2678u;
    // 800F2678: stw     r0, 28(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    // 800F267C: addi    r4, r4, 32
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(32);

    ctx->pc = 0x800F2680u;
    // 800F2680: lwz     r0, 28(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(28);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 800F2684: subf   r0, r30, r0
    {
        u32 a = ~ctx->gpr[30];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

    ctx->pc = 0x800F2688u;
    // 800F2688: stw     r0, 28(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    // 800F268C: addi    r3, r3, 32
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(32);

    // 800F2690: bc    16, 0, 0x800F25C4
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800F25C4u;
                return;
            }
            goto label_800F25C4;
        }
    }

    ctx->pc = 0x800F2694u;
}

static void loop_800F26C0(CPUState* ctx) {
label_800F26C0:
    ctx->downcount -= 9;
    ctx->pc = 0x800F26C0u;
    // 800F26C0: lwz     r3, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

    ctx->pc = 0x800F26C4u;
    // 800F26C4: lwz     r0, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 800F26C8: subf   r3, r7, r3
    {
        u32 a = ~ctx->gpr[7];
        u32 b = ctx->gpr[3];
        u32 res = a + b + 1u;
        ctx->gpr[3] = res;
    }

    // 800F26CC: subf   r0, r7, r0
    {
        u32 a = ~ctx->gpr[7];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

    ctx->pc = 0x800F26D0u;
    // 800F26D0: stw     r3, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

    // 800F26D4: addi    r4, r4, 4
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(4);

    ctx->pc = 0x800F26D8u;
    // 800F26D8: stw     r0, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    // 800F26DC: addi    r6, r6, 4
    ctx->gpr[6] = ctx->gpr[6] + (u32)(s32)(4);

    // 800F26E0: bc    16, 0, 0x800F26C0
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800F26C0u;
                return;
            }
            goto label_800F26C0;
        }
    }

    ctx->pc = 0x800F26E4u;
}

void func_800EE860(CPUState* ctx) {
    switch (ctx->pc) {
    case 0x800EE860u: goto label_800EE860;
    case 0x800EE864u: goto label_800EE864;
    case 0x800EE868u: goto label_800EE868;
    case 0x800EE86Cu: goto label_800EE86C;
    case 0x800EE870u: goto label_800EE870;
    case 0x800EE874u: goto label_800EE874;
    case 0x800EE878u: goto label_800EE878;
    case 0x800EE87Cu: goto label_800EE87C;
    case 0x800EE880u: goto label_800EE880;
    case 0x800EE884u: goto label_800EE884;
    case 0x800EE888u: goto label_800EE888;
    case 0x800EE88Cu: goto label_800EE88C;
    case 0x800EE890u: goto label_800EE890;
    case 0x800EE894u: goto label_800EE894;
    case 0x800EE898u: goto label_800EE898;
    case 0x800EE89Cu: goto label_800EE89C;
    case 0x800EE8A0u: goto label_800EE8A0;
    case 0x800EE8A4u: goto label_800EE8A4;
    case 0x800EE8A8u: goto label_800EE8A8;
    case 0x800EE8ACu: goto label_800EE8AC;
    case 0x800EE8B0u: goto label_800EE8B0;
    case 0x800EE8B4u: goto label_800EE8B4;
    case 0x800EE8B8u: goto label_800EE8B8;
    case 0x800EE8BCu: goto label_800EE8BC;
    case 0x800EE8C0u: goto label_800EE8C0;
    case 0x800EE8C4u: goto label_800EE8C4;
    case 0x800EE8C8u: goto label_800EE8C8;
    case 0x800EE8CCu: goto label_800EE8CC;
    case 0x800EE8D0u: goto label_800EE8D0;
    case 0x800EE8D4u: goto label_800EE8D4;
    case 0x800EE8D8u: goto label_800EE8D8;
    case 0x800EE8DCu: goto label_800EE8DC;
    case 0x800EE8E0u: goto label_800EE8E0;
    case 0x800EE8E4u: goto label_800EE8E4;
    case 0x800EE8E8u: goto label_800EE8E8;
    case 0x800EE8ECu: goto label_800EE8EC;
    case 0x800EE8F0u: goto label_800EE8F0;
    case 0x800EE8F4u: goto label_800EE8F4;
    case 0x800EE8F8u: goto label_800EE8F8;
    case 0x800EE8FCu: goto label_800EE8FC;
    case 0x800EE900u: goto label_800EE900;
    case 0x800EE904u: goto label_800EE904;
    case 0x800EE908u: goto label_800EE908;
    case 0x800EE90Cu: goto label_800EE90C;
    case 0x800EE910u: goto label_800EE910;
    case 0x800EE914u: goto label_800EE914;
    case 0x800EE918u: goto label_800EE918;
    case 0x800EE91Cu: goto label_800EE91C;
    case 0x800EE920u: goto label_800EE920;
    case 0x800EE924u: goto label_800EE924;
    case 0x800EE928u: goto label_800EE928;
    case 0x800EE92Cu: goto label_800EE92C;
    case 0x800EE930u: goto label_800EE930;
    case 0x800EE934u: goto label_800EE934;
    case 0x800EE938u: goto label_800EE938;
    case 0x800EE93Cu: goto label_800EE93C;
    case 0x800EE940u: goto label_800EE940;
    case 0x800EE944u: goto label_800EE944;
    case 0x800EE948u: goto label_800EE948;
    case 0x800EE94Cu: goto label_800EE94C;
    case 0x800EE950u: goto label_800EE950;
    case 0x800EE954u: goto label_800EE954;
    case 0x800EE958u: goto label_800EE958;
    case 0x800EE95Cu: goto label_800EE95C;
    case 0x800EE960u: goto label_800EE960;
    case 0x800EE964u: goto label_800EE964;
    case 0x800EE968u: goto label_800EE968;
    case 0x800EE96Cu: goto label_800EE96C;
    case 0x800EE970u: goto label_800EE970;
    case 0x800EE974u: goto label_800EE974;
    case 0x800EE978u: goto label_800EE978;
    case 0x800EE97Cu: goto label_800EE97C;
    case 0x800EE980u: goto label_800EE980;
    case 0x800EE984u: goto label_800EE984;
    case 0x800EE988u: goto label_800EE988;
    case 0x800EE98Cu: goto label_800EE98C;
    case 0x800EE990u: goto label_800EE990;
    case 0x800EE994u: goto label_800EE994;
    case 0x800EE998u: goto label_800EE998;
    case 0x800EE99Cu: goto label_800EE99C;
    case 0x800EE9A0u: goto label_800EE9A0;
    case 0x800EE9A4u: goto label_800EE9A4;
    case 0x800EE9A8u: goto label_800EE9A8;
    case 0x800EE9ACu: goto label_800EE9AC;
    case 0x800EE9B0u: goto label_800EE9B0;
    case 0x800EE9B4u: goto label_800EE9B4;
    case 0x800EE9B8u: goto label_800EE9B8;
    case 0x800EE9BCu: goto label_800EE9BC;
    case 0x800EE9C0u: goto label_800EE9C0;
    case 0x800EE9C4u: goto label_800EE9C4;
    case 0x800EE9C8u: goto label_800EE9C8;
    case 0x800EE9CCu: goto label_800EE9CC;
    case 0x800EE9D0u: goto label_800EE9D0;
    case 0x800EE9D4u: goto label_800EE9D4;
    case 0x800EE9D8u: goto label_800EE9D8;
    case 0x800EE9DCu: goto label_800EE9DC;
    case 0x800EE9E0u: goto label_800EE9E0;
    case 0x800EE9E4u: goto label_800EE9E4;
    case 0x800EE9E8u: goto label_800EE9E8;
    case 0x800EE9ECu: goto label_800EE9EC;
    case 0x800EE9F0u: goto label_800EE9F0;
    case 0x800EE9F4u: goto label_800EE9F4;
    case 0x800EE9F8u: goto label_800EE9F8;
    case 0x800EE9FCu: goto label_800EE9FC;
    case 0x800EEA00u: goto label_800EEA00;
    case 0x800EEA04u: goto label_800EEA04;
    case 0x800EEA08u: goto label_800EEA08;
    case 0x800EEA0Cu: goto label_800EEA0C;
    case 0x800EEA10u: goto label_800EEA10;
    case 0x800EEA14u: goto label_800EEA14;
    case 0x800EEA18u: goto label_800EEA18;
    case 0x800EEA1Cu: goto label_800EEA1C;
    case 0x800EEA20u: goto label_800EEA20;
    case 0x800EEA24u: goto label_800EEA24;
    case 0x800EEA28u: goto label_800EEA28;
    case 0x800EEA2Cu: goto label_800EEA2C;
    case 0x800EEA30u: goto label_800EEA30;
    case 0x800EEA34u: goto label_800EEA34;
    case 0x800EEA38u: goto label_800EEA38;
    case 0x800EEA3Cu: goto label_800EEA3C;
    case 0x800EEA40u: goto label_800EEA40;
    case 0x800EEA44u: goto label_800EEA44;
    case 0x800EEA48u: goto label_800EEA48;
    case 0x800EEA4Cu: goto label_800EEA4C;
    case 0x800EEA50u: goto label_800EEA50;
    case 0x800EEA54u: goto label_800EEA54;
    case 0x800EEA58u: goto label_800EEA58;
    case 0x800EEA5Cu: goto label_800EEA5C;
    case 0x800EEA60u: goto label_800EEA60;
    case 0x800EEA64u: goto label_800EEA64;
    case 0x800EEA68u: goto label_800EEA68;
    case 0x800EEA6Cu: goto label_800EEA6C;
    case 0x800EEA70u: goto label_800EEA70;
    case 0x800EEA74u: goto label_800EEA74;
    case 0x800EEA78u: goto label_800EEA78;
    case 0x800EEA7Cu: goto label_800EEA7C;
    case 0x800EEA80u: goto label_800EEA80;
    case 0x800EEA84u: goto label_800EEA84;
    case 0x800EEA88u: goto label_800EEA88;
    case 0x800EEA8Cu: goto label_800EEA8C;
    case 0x800EEA90u: goto label_800EEA90;
    case 0x800EEA94u: goto label_800EEA94;
    case 0x800EEA98u: goto label_800EEA98;
    case 0x800EEA9Cu: goto label_800EEA9C;
    case 0x800EEAA0u: goto label_800EEAA0;
    case 0x800EEAA4u: goto label_800EEAA4;
    case 0x800EEAA8u: goto label_800EEAA8;
    case 0x800EEAACu: goto label_800EEAAC;
    case 0x800EEAB0u: goto label_800EEAB0;
    case 0x800EEAB4u: goto label_800EEAB4;
    case 0x800EEAB8u: goto label_800EEAB8;
    case 0x800EEABCu: goto label_800EEABC;
    case 0x800EEAC0u: goto label_800EEAC0;
    case 0x800EEAC4u: goto label_800EEAC4;
    case 0x800EEAC8u: goto label_800EEAC8;
    case 0x800EEACCu: goto label_800EEACC;
    case 0x800EEAD0u: goto label_800EEAD0;
    case 0x800EEAD4u: goto label_800EEAD4;
    case 0x800EEAD8u: goto label_800EEAD8;
    case 0x800EEADCu: goto label_800EEADC;
    case 0x800EEAE0u: goto label_800EEAE0;
    case 0x800EEAE4u: goto label_800EEAE4;
    case 0x800EEAE8u: goto label_800EEAE8;
    case 0x800EEAECu: goto label_800EEAEC;
    case 0x800EEAF0u: goto label_800EEAF0;
    case 0x800EEAF4u: goto label_800EEAF4;
    case 0x800EEAF8u: goto label_800EEAF8;
    case 0x800EEAFCu: goto label_800EEAFC;
    case 0x800EEB00u: goto label_800EEB00;
    case 0x800EEB04u: goto label_800EEB04;
    case 0x800EEB08u: goto label_800EEB08;
    case 0x800EEB0Cu: goto label_800EEB0C;
    case 0x800EEB10u: goto label_800EEB10;
    case 0x800EEB14u: goto label_800EEB14;
    case 0x800EEB18u: goto label_800EEB18;
    case 0x800EEB1Cu: goto label_800EEB1C;
    case 0x800EEB20u: goto label_800EEB20;
    case 0x800EEB24u: goto label_800EEB24;
    case 0x800EEB28u: goto label_800EEB28;
    case 0x800EEB2Cu: goto label_800EEB2C;
    case 0x800EEB30u: goto label_800EEB30;
    case 0x800EEB34u: goto label_800EEB34;
    case 0x800EEB38u: goto label_800EEB38;
    case 0x800EEB3Cu: goto label_800EEB3C;
    case 0x800EEB40u: goto label_800EEB40;
    case 0x800EEB44u: goto label_800EEB44;
    case 0x800EEB48u: goto label_800EEB48;
    case 0x800EEB4Cu: goto label_800EEB4C;
    case 0x800EEB50u: goto label_800EEB50;
    case 0x800EEB54u: goto label_800EEB54;
    case 0x800EEB58u: goto label_800EEB58;
    case 0x800EEB5Cu: goto label_800EEB5C;
    case 0x800EEB60u: goto label_800EEB60;
    case 0x800EEB64u: goto label_800EEB64;
    case 0x800EEB68u: goto label_800EEB68;
    case 0x800EEB6Cu: goto label_800EEB6C;
    case 0x800EEB70u: goto label_800EEB70;
    case 0x800EEB74u: goto label_800EEB74;
    case 0x800EEB78u: goto label_800EEB78;
    case 0x800EEB7Cu: goto label_800EEB7C;
    case 0x800EEB80u: goto label_800EEB80;
    case 0x800EEB84u: goto label_800EEB84;
    case 0x800EEB88u: goto label_800EEB88;
    case 0x800EEB8Cu: goto label_800EEB8C;
    case 0x800EEB90u: goto label_800EEB90;
    case 0x800EEB94u: goto label_800EEB94;
    case 0x800EEB98u: goto label_800EEB98;
    case 0x800EEB9Cu: goto label_800EEB9C;
    case 0x800EEBA0u: goto label_800EEBA0;
    case 0x800EEBA4u: goto label_800EEBA4;
    case 0x800EEBA8u: goto label_800EEBA8;
    case 0x800EEBACu: goto label_800EEBAC;
    case 0x800EEBB0u: goto label_800EEBB0;
    case 0x800EEBB4u: goto label_800EEBB4;
    case 0x800EEBB8u: goto label_800EEBB8;
    case 0x800EEBBCu: goto label_800EEBBC;
    case 0x800EEBC0u: goto label_800EEBC0;
    case 0x800EEBC4u: goto label_800EEBC4;
    case 0x800EEBC8u: goto label_800EEBC8;
    case 0x800EEBCCu: goto label_800EEBCC;
    case 0x800EEBD0u: goto label_800EEBD0;
    case 0x800EEBD4u: goto label_800EEBD4;
    case 0x800EEBD8u: goto label_800EEBD8;
    case 0x800EEBDCu: goto label_800EEBDC;
    case 0x800EEBE0u: goto label_800EEBE0;
    case 0x800EEBE4u: goto label_800EEBE4;
    case 0x800EEBE8u: goto label_800EEBE8;
    case 0x800EEBECu: goto label_800EEBEC;
    case 0x800EEBF0u: goto label_800EEBF0;
    case 0x800EEBF4u: goto label_800EEBF4;
    case 0x800EEBF8u: goto label_800EEBF8;
    case 0x800EEBFCu: goto label_800EEBFC;
    case 0x800EEC00u: goto label_800EEC00;
    case 0x800EEC04u: goto label_800EEC04;
    case 0x800EEC08u: goto label_800EEC08;
    case 0x800EEC0Cu: goto label_800EEC0C;
    case 0x800EEC10u: goto label_800EEC10;
    case 0x800EEC14u: goto label_800EEC14;
    case 0x800EEC18u: goto label_800EEC18;
    case 0x800EEC1Cu: goto label_800EEC1C;
    case 0x800EEC20u: goto label_800EEC20;
    case 0x800EEC24u: goto label_800EEC24;
    case 0x800EEC28u: goto label_800EEC28;
    case 0x800EEC2Cu: goto label_800EEC2C;
    case 0x800EEC30u: goto label_800EEC30;
    case 0x800EEC34u: goto label_800EEC34;
    case 0x800EEC38u: goto label_800EEC38;
    case 0x800EEC3Cu: goto label_800EEC3C;
    case 0x800EEC40u: goto label_800EEC40;
    case 0x800EEC44u: goto label_800EEC44;
    case 0x800EEC48u: goto label_800EEC48;
    case 0x800EEC4Cu: goto label_800EEC4C;
    case 0x800EEC50u: goto label_800EEC50;
    case 0x800EEC54u: goto label_800EEC54;
    case 0x800EEC58u: goto label_800EEC58;
    case 0x800EEC5Cu: goto label_800EEC5C;
    case 0x800EEC60u: goto label_800EEC60;
    case 0x800EEC64u: goto label_800EEC64;
    case 0x800EEC68u: goto label_800EEC68;
    case 0x800EEC6Cu: goto label_800EEC6C;
    case 0x800EEC70u: goto label_800EEC70;
    case 0x800EEC74u: goto label_800EEC74;
    case 0x800EEC78u: goto label_800EEC78;
    case 0x800EEC7Cu: goto label_800EEC7C;
    case 0x800EEC80u: goto label_800EEC80;
    case 0x800EEC84u: goto label_800EEC84;
    case 0x800EEC88u: goto label_800EEC88;
    case 0x800EEC8Cu: goto label_800EEC8C;
    case 0x800EEC90u: goto label_800EEC90;
    case 0x800EEC94u: goto label_800EEC94;
    case 0x800EEC98u: goto label_800EEC98;
    case 0x800EEC9Cu: goto label_800EEC9C;
    case 0x800EECA0u: goto label_800EECA0;
    case 0x800EECA4u: goto label_800EECA4;
    case 0x800EECA8u: goto label_800EECA8;
    case 0x800EECACu: goto label_800EECAC;
    case 0x800EECB0u: goto label_800EECB0;
    case 0x800EECB4u: goto label_800EECB4;
    case 0x800EECB8u: goto label_800EECB8;
    case 0x800EECBCu: goto label_800EECBC;
    case 0x800EECC0u: goto label_800EECC0;
    case 0x800EECC4u: goto label_800EECC4;
    case 0x800EECC8u: goto label_800EECC8;
    case 0x800EECCCu: goto label_800EECCC;
    case 0x800EECD0u: goto label_800EECD0;
    case 0x800EECD4u: goto label_800EECD4;
    case 0x800EECD8u: goto label_800EECD8;
    case 0x800EECDCu: goto label_800EECDC;
    case 0x800EECE0u: goto label_800EECE0;
    case 0x800EECE4u: goto label_800EECE4;
    case 0x800EECE8u: goto label_800EECE8;
    case 0x800EECECu: goto label_800EECEC;
    case 0x800EECF0u: goto label_800EECF0;
    case 0x800EECF4u: goto label_800EECF4;
    case 0x800EECF8u: goto label_800EECF8;
    case 0x800EECFCu: goto label_800EECFC;
    case 0x800EED00u: goto label_800EED00;
    case 0x800EED04u: goto label_800EED04;
    case 0x800EED08u: goto label_800EED08;
    case 0x800EED0Cu: goto label_800EED0C;
    case 0x800EED10u: goto label_800EED10;
    case 0x800EED14u: goto label_800EED14;
    case 0x800EED18u: goto label_800EED18;
    case 0x800EED1Cu: goto label_800EED1C;
    case 0x800EED20u: goto label_800EED20;
    case 0x800EED24u: goto label_800EED24;
    case 0x800EED28u: goto label_800EED28;
    case 0x800EED2Cu: goto label_800EED2C;
    case 0x800EED30u: goto label_800EED30;
    case 0x800EED34u: goto label_800EED34;
    case 0x800EED38u: goto label_800EED38;
    case 0x800EED3Cu: goto label_800EED3C;
    case 0x800EED40u: goto label_800EED40;
    case 0x800EED44u: goto label_800EED44;
    case 0x800EED48u: goto label_800EED48;
    case 0x800EED4Cu: goto label_800EED4C;
    case 0x800EED50u: goto label_800EED50;
    case 0x800EED54u: goto label_800EED54;
    case 0x800EED58u: goto label_800EED58;
    case 0x800EED5Cu: goto label_800EED5C;
    case 0x800EED60u: goto label_800EED60;
    case 0x800EED64u: goto label_800EED64;
    case 0x800EED68u: goto label_800EED68;
    case 0x800EED6Cu: goto label_800EED6C;
    case 0x800EED70u: goto label_800EED70;
    case 0x800EED74u: goto label_800EED74;
    case 0x800EED78u: goto label_800EED78;
    case 0x800EED7Cu: goto label_800EED7C;
    case 0x800EED80u: goto label_800EED80;
    case 0x800EED84u: goto label_800EED84;
    case 0x800EED88u: goto label_800EED88;
    case 0x800EED8Cu: goto label_800EED8C;
    case 0x800EED90u: goto label_800EED90;
    case 0x800EED94u: goto label_800EED94;
    case 0x800EED98u: goto label_800EED98;
    case 0x800EED9Cu: goto label_800EED9C;
    case 0x800EEDA0u: goto label_800EEDA0;
    case 0x800EEDA4u: goto label_800EEDA4;
    case 0x800EEDA8u: goto label_800EEDA8;
    case 0x800EEDACu: goto label_800EEDAC;
    case 0x800EEDB0u: goto label_800EEDB0;
    case 0x800EEDB4u: goto label_800EEDB4;
    case 0x800EEDB8u: goto label_800EEDB8;
    case 0x800EEDBCu: goto label_800EEDBC;
    case 0x800EEDC0u: goto label_800EEDC0;
    case 0x800EEDC4u: goto label_800EEDC4;
    case 0x800EEDC8u: goto label_800EEDC8;
    case 0x800EEDCCu: goto label_800EEDCC;
    case 0x800EEDD0u: goto label_800EEDD0;
    case 0x800EEDD4u: goto label_800EEDD4;
    case 0x800EEDD8u: goto label_800EEDD8;
    case 0x800EEDDCu: goto label_800EEDDC;
    case 0x800EEDE0u: goto label_800EEDE0;
    case 0x800EEDE4u: goto label_800EEDE4;
    case 0x800EEDE8u: goto label_800EEDE8;
    case 0x800EEDECu: goto label_800EEDEC;
    case 0x800EEDF0u: goto label_800EEDF0;
    case 0x800EEDF4u: goto label_800EEDF4;
    case 0x800EEDF8u: goto label_800EEDF8;
    case 0x800EEDFCu: goto label_800EEDFC;
    case 0x800EEE00u: goto label_800EEE00;
    case 0x800EEE04u: goto label_800EEE04;
    case 0x800EEE08u: goto label_800EEE08;
    case 0x800EEE0Cu: goto label_800EEE0C;
    case 0x800EEE10u: goto label_800EEE10;
    case 0x800EEE14u: goto label_800EEE14;
    case 0x800EEE18u: goto label_800EEE18;
    case 0x800EEE1Cu: goto label_800EEE1C;
    case 0x800EEE20u: goto label_800EEE20;
    case 0x800EEE24u: goto label_800EEE24;
    case 0x800EEE28u: goto label_800EEE28;
    case 0x800EEE2Cu: goto label_800EEE2C;
    case 0x800EEE30u: goto label_800EEE30;
    case 0x800EEE34u: goto label_800EEE34;
    case 0x800EEE38u: goto label_800EEE38;
    case 0x800EEE3Cu: goto label_800EEE3C;
    case 0x800EEE40u: goto label_800EEE40;
    case 0x800EEE44u: goto label_800EEE44;
    case 0x800EEE48u: goto label_800EEE48;
    case 0x800EEE4Cu: goto label_800EEE4C;
    case 0x800EEE50u: goto label_800EEE50;
    case 0x800EEE54u: goto label_800EEE54;
    case 0x800EEE58u: goto label_800EEE58;
    case 0x800EEE5Cu: goto label_800EEE5C;
    case 0x800EEE60u: goto label_800EEE60;
    case 0x800EEE64u: goto label_800EEE64;
    case 0x800EEE68u: goto label_800EEE68;
    case 0x800EEE6Cu: goto label_800EEE6C;
    case 0x800EEE70u: goto label_800EEE70;
    case 0x800EEE74u: goto label_800EEE74;
    case 0x800EEE78u: goto label_800EEE78;
    case 0x800EEE7Cu: goto label_800EEE7C;
    case 0x800EEE80u: goto label_800EEE80;
    case 0x800EEE84u: goto label_800EEE84;
    case 0x800EEE88u: goto label_800EEE88;
    case 0x800EEE8Cu: goto label_800EEE8C;
    case 0x800EEE90u: goto label_800EEE90;
    case 0x800EEE94u: goto label_800EEE94;
    case 0x800EEE98u: goto label_800EEE98;
    case 0x800EEE9Cu: goto label_800EEE9C;
    case 0x800EEEA0u: goto label_800EEEA0;
    case 0x800EEEA4u: goto label_800EEEA4;
    case 0x800EEEA8u: goto label_800EEEA8;
    case 0x800EEEACu: goto label_800EEEAC;
    case 0x800EEEB0u: goto label_800EEEB0;
    case 0x800EEEB4u: goto label_800EEEB4;
    case 0x800EEEB8u: goto label_800EEEB8;
    case 0x800EEEBCu: goto label_800EEEBC;
    case 0x800EEEC0u: goto label_800EEEC0;
    case 0x800EEEC4u: goto label_800EEEC4;
    case 0x800EEEC8u: goto label_800EEEC8;
    case 0x800EEECCu: goto label_800EEECC;
    case 0x800EEED0u: goto label_800EEED0;
    case 0x800EEED4u: goto label_800EEED4;
    case 0x800EEED8u: goto label_800EEED8;
    case 0x800EEEDCu: goto label_800EEEDC;
    case 0x800EEEE0u: goto label_800EEEE0;
    case 0x800EEEE4u: goto label_800EEEE4;
    case 0x800EEEE8u: goto label_800EEEE8;
    case 0x800EEEECu: goto label_800EEEEC;
    case 0x800EEEF0u: goto label_800EEEF0;
    case 0x800EEEF4u: goto label_800EEEF4;
    case 0x800EEEF8u: goto label_800EEEF8;
    case 0x800EEEFCu: goto label_800EEEFC;
    case 0x800EEF00u: goto label_800EEF00;
    case 0x800EEF04u: goto label_800EEF04;
    case 0x800EEF08u: goto label_800EEF08;
    case 0x800EEF0Cu: goto label_800EEF0C;
    case 0x800EEF10u: goto label_800EEF10;
    case 0x800EEF14u: goto label_800EEF14;
    case 0x800EEF18u: goto label_800EEF18;
    case 0x800EEF1Cu: goto label_800EEF1C;
    case 0x800EEF20u: goto label_800EEF20;
    case 0x800EEF24u: goto label_800EEF24;
    case 0x800EEF28u: goto label_800EEF28;
    case 0x800EEF2Cu: goto label_800EEF2C;
    case 0x800EEF30u: goto label_800EEF30;
    case 0x800EEF34u: goto label_800EEF34;
    case 0x800EEF38u: goto label_800EEF38;
    case 0x800EEF3Cu: goto label_800EEF3C;
    case 0x800EEF40u: goto label_800EEF40;
    case 0x800EEF44u: goto label_800EEF44;
    case 0x800EEF48u: goto label_800EEF48;
    case 0x800EEF4Cu: goto label_800EEF4C;
    case 0x800EEF50u: goto label_800EEF50;
    case 0x800EEF54u: goto label_800EEF54;
    case 0x800EEF58u: goto label_800EEF58;
    case 0x800EEF5Cu: goto label_800EEF5C;
    case 0x800EEF60u: goto label_800EEF60;
    case 0x800EEF64u: goto label_800EEF64;
    case 0x800EEF68u: goto label_800EEF68;
    case 0x800EEF6Cu: goto label_800EEF6C;
    case 0x800EEF70u: goto label_800EEF70;
    case 0x800EEF74u: goto label_800EEF74;
    case 0x800EEF78u: goto label_800EEF78;
    case 0x800EEF7Cu: goto label_800EEF7C;
    case 0x800EEF80u: goto label_800EEF80;
    case 0x800EEF84u: goto label_800EEF84;
    case 0x800EEF88u: goto label_800EEF88;
    case 0x800EEF8Cu: goto label_800EEF8C;
    case 0x800EEF90u: goto label_800EEF90;
    case 0x800EEF94u: goto label_800EEF94;
    case 0x800EEF98u: goto label_800EEF98;
    case 0x800EEF9Cu: goto label_800EEF9C;
    case 0x800EEFA0u: goto label_800EEFA0;
    case 0x800EEFA4u: goto label_800EEFA4;
    case 0x800EEFA8u: goto label_800EEFA8;
    case 0x800EEFACu: goto label_800EEFAC;
    case 0x800EEFB0u: goto label_800EEFB0;
    case 0x800EEFB4u: goto label_800EEFB4;
    case 0x800EEFB8u: goto label_800EEFB8;
    case 0x800EEFBCu: goto label_800EEFBC;
    case 0x800EEFC0u: goto label_800EEFC0;
    case 0x800EEFC4u: goto label_800EEFC4;
    case 0x800EEFC8u: goto label_800EEFC8;
    case 0x800EEFCCu: goto label_800EEFCC;
    case 0x800EEFD0u: goto label_800EEFD0;
    case 0x800EEFD4u: goto label_800EEFD4;
    case 0x800EEFD8u: goto label_800EEFD8;
    case 0x800EEFDCu: goto label_800EEFDC;
    case 0x800EEFE0u: goto label_800EEFE0;
    case 0x800EEFE4u: goto label_800EEFE4;
    case 0x800EEFE8u: goto label_800EEFE8;
    case 0x800EEFECu: goto label_800EEFEC;
    case 0x800EEFF0u: goto label_800EEFF0;
    case 0x800EEFF4u: goto label_800EEFF4;
    case 0x800EEFF8u: goto label_800EEFF8;
    case 0x800EEFFCu: goto label_800EEFFC;
    case 0x800EF000u: goto label_800EF000;
    case 0x800EF004u: goto label_800EF004;
    case 0x800EF008u: goto label_800EF008;
    case 0x800EF00Cu: goto label_800EF00C;
    case 0x800EF010u: goto label_800EF010;
    case 0x800EF014u: goto label_800EF014;
    case 0x800EF018u: goto label_800EF018;
    case 0x800EF01Cu: goto label_800EF01C;
    case 0x800EF020u: goto label_800EF020;
    case 0x800EF024u: goto label_800EF024;
    case 0x800EF028u: goto label_800EF028;
    case 0x800EF02Cu: goto label_800EF02C;
    case 0x800EF030u: goto label_800EF030;
    case 0x800EF034u: goto label_800EF034;
    case 0x800EF038u: goto label_800EF038;
    case 0x800EF03Cu: goto label_800EF03C;
    case 0x800EF040u: goto label_800EF040;
    case 0x800EF044u: goto label_800EF044;
    case 0x800EF048u: goto label_800EF048;
    case 0x800EF04Cu: goto label_800EF04C;
    case 0x800EF050u: goto label_800EF050;
    case 0x800EF054u: goto label_800EF054;
    case 0x800EF058u: goto label_800EF058;
    case 0x800EF05Cu: goto label_800EF05C;
    case 0x800EF060u: goto label_800EF060;
    case 0x800EF064u: goto label_800EF064;
    case 0x800EF068u: goto label_800EF068;
    case 0x800EF06Cu: goto label_800EF06C;
    case 0x800EF070u: goto label_800EF070;
    case 0x800EF074u: goto label_800EF074;
    case 0x800EF078u: goto label_800EF078;
    case 0x800EF07Cu: goto label_800EF07C;
    case 0x800EF080u: goto label_800EF080;
    case 0x800EF084u: goto label_800EF084;
    case 0x800EF088u: goto label_800EF088;
    case 0x800EF08Cu: goto label_800EF08C;
    case 0x800EF090u: goto label_800EF090;
    case 0x800EF094u: goto label_800EF094;
    case 0x800EF098u: goto label_800EF098;
    case 0x800EF09Cu: goto label_800EF09C;
    case 0x800EF0A0u: goto label_800EF0A0;
    case 0x800EF0A4u: goto label_800EF0A4;
    case 0x800EF0A8u: goto label_800EF0A8;
    case 0x800EF0ACu: goto label_800EF0AC;
    case 0x800EF0B0u: goto label_800EF0B0;
    case 0x800EF0B4u: goto label_800EF0B4;
    case 0x800EF0B8u: goto label_800EF0B8;
    case 0x800EF0BCu: goto label_800EF0BC;
    case 0x800EF0C0u: goto label_800EF0C0;
    case 0x800EF0C4u: goto label_800EF0C4;
    case 0x800EF0C8u: goto label_800EF0C8;
    case 0x800EF0CCu: goto label_800EF0CC;
    case 0x800EF0D0u: goto label_800EF0D0;
    case 0x800EF0D4u: goto label_800EF0D4;
    case 0x800EF0D8u: goto label_800EF0D8;
    case 0x800EF0DCu: goto label_800EF0DC;
    case 0x800EF0E0u: goto label_800EF0E0;
    case 0x800EF0E4u: goto label_800EF0E4;
    case 0x800EF0E8u: goto label_800EF0E8;
    case 0x800EF0ECu: goto label_800EF0EC;
    case 0x800EF0F0u: goto label_800EF0F0;
    case 0x800EF0F4u: goto label_800EF0F4;
    case 0x800EF0F8u: goto label_800EF0F8;
    case 0x800EF0FCu: goto label_800EF0FC;
    case 0x800EF100u: goto label_800EF100;
    case 0x800EF104u: goto label_800EF104;
    case 0x800EF108u: goto label_800EF108;
    case 0x800EF10Cu: goto label_800EF10C;
    case 0x800EF110u: goto label_800EF110;
    case 0x800EF114u: goto label_800EF114;
    case 0x800EF118u: goto label_800EF118;
    case 0x800EF11Cu: goto label_800EF11C;
    case 0x800EF120u: goto label_800EF120;
    case 0x800EF124u: goto label_800EF124;
    case 0x800EF128u: goto label_800EF128;
    case 0x800EF12Cu: goto label_800EF12C;
    case 0x800EF130u: goto label_800EF130;
    case 0x800EF134u: goto label_800EF134;
    case 0x800EF138u: goto label_800EF138;
    case 0x800EF13Cu: goto label_800EF13C;
    case 0x800EF140u: goto label_800EF140;
    case 0x800EF144u: goto label_800EF144;
    case 0x800EF148u: goto label_800EF148;
    case 0x800EF14Cu: goto label_800EF14C;
    case 0x800EF150u: goto label_800EF150;
    case 0x800EF154u: goto label_800EF154;
    case 0x800EF158u: goto label_800EF158;
    case 0x800EF15Cu: goto label_800EF15C;
    case 0x800EF160u: goto label_800EF160;
    case 0x800EF164u: goto label_800EF164;
    case 0x800EF168u: goto label_800EF168;
    case 0x800EF16Cu: goto label_800EF16C;
    case 0x800EF170u: goto label_800EF170;
    case 0x800EF174u: goto label_800EF174;
    case 0x800EF178u: goto label_800EF178;
    case 0x800EF17Cu: goto label_800EF17C;
    case 0x800EF180u: goto label_800EF180;
    case 0x800EF184u: goto label_800EF184;
    case 0x800EF188u: goto label_800EF188;
    case 0x800EF18Cu: goto label_800EF18C;
    case 0x800EF190u: goto label_800EF190;
    case 0x800EF194u: goto label_800EF194;
    case 0x800EF198u: goto label_800EF198;
    case 0x800EF19Cu: goto label_800EF19C;
    case 0x800EF1A0u: goto label_800EF1A0;
    case 0x800EF1A4u: goto label_800EF1A4;
    case 0x800EF1A8u: goto label_800EF1A8;
    case 0x800EF1ACu: goto label_800EF1AC;
    case 0x800EF1B0u: goto label_800EF1B0;
    case 0x800EF1B4u: goto label_800EF1B4;
    case 0x800EF1B8u: goto label_800EF1B8;
    case 0x800EF1BCu: goto label_800EF1BC;
    case 0x800EF1C0u: goto label_800EF1C0;
    case 0x800EF1C4u: goto label_800EF1C4;
    case 0x800EF1C8u: goto label_800EF1C8;
    case 0x800EF1CCu: goto label_800EF1CC;
    case 0x800EF1D0u: goto label_800EF1D0;
    case 0x800EF1D4u: goto label_800EF1D4;
    case 0x800EF1D8u: goto label_800EF1D8;
    case 0x800EF1DCu: goto label_800EF1DC;
    case 0x800EF1E0u: goto label_800EF1E0;
    case 0x800EF1E4u: goto label_800EF1E4;
    case 0x800EF1E8u: goto label_800EF1E8;
    case 0x800EF1ECu: goto label_800EF1EC;
    case 0x800EF1F0u: goto label_800EF1F0;
    case 0x800EF1F4u: goto label_800EF1F4;
    case 0x800EF1F8u: goto label_800EF1F8;
    case 0x800EF1FCu: goto label_800EF1FC;
    case 0x800EF200u: goto label_800EF200;
    case 0x800EF204u: goto label_800EF204;
    case 0x800EF208u: goto label_800EF208;
    case 0x800EF20Cu: goto label_800EF20C;
    case 0x800EF210u: goto label_800EF210;
    case 0x800EF214u: goto label_800EF214;
    case 0x800EF218u: goto label_800EF218;
    case 0x800EF21Cu: goto label_800EF21C;
    case 0x800EF220u: goto label_800EF220;
    case 0x800EF224u: goto label_800EF224;
    case 0x800EF228u: goto label_800EF228;
    case 0x800EF22Cu: goto label_800EF22C;
    case 0x800EF230u: goto label_800EF230;
    case 0x800EF234u: goto label_800EF234;
    case 0x800EF238u: goto label_800EF238;
    case 0x800EF23Cu: goto label_800EF23C;
    case 0x800EF240u: goto label_800EF240;
    case 0x800EF244u: goto label_800EF244;
    case 0x800EF248u: goto label_800EF248;
    case 0x800EF24Cu: goto label_800EF24C;
    case 0x800EF250u: goto label_800EF250;
    case 0x800EF254u: goto label_800EF254;
    case 0x800EF258u: goto label_800EF258;
    case 0x800EF25Cu: goto label_800EF25C;
    case 0x800EF260u: goto label_800EF260;
    case 0x800EF264u: goto label_800EF264;
    case 0x800EF268u: goto label_800EF268;
    case 0x800EF26Cu: goto label_800EF26C;
    case 0x800EF270u: goto label_800EF270;
    case 0x800EF274u: goto label_800EF274;
    case 0x800EF278u: goto label_800EF278;
    case 0x800EF27Cu: goto label_800EF27C;
    case 0x800EF280u: goto label_800EF280;
    case 0x800EF284u: goto label_800EF284;
    case 0x800EF288u: goto label_800EF288;
    case 0x800EF28Cu: goto label_800EF28C;
    case 0x800EF290u: goto label_800EF290;
    case 0x800EF294u: goto label_800EF294;
    case 0x800EF298u: goto label_800EF298;
    case 0x800EF29Cu: goto label_800EF29C;
    case 0x800EF2A0u: goto label_800EF2A0;
    case 0x800EF2A4u: goto label_800EF2A4;
    case 0x800EF2A8u: goto label_800EF2A8;
    case 0x800EF2ACu: goto label_800EF2AC;
    case 0x800EF2B0u: goto label_800EF2B0;
    case 0x800EF2B4u: goto label_800EF2B4;
    case 0x800EF2B8u: goto label_800EF2B8;
    case 0x800EF2BCu: goto label_800EF2BC;
    case 0x800EF2C0u: goto label_800EF2C0;
    case 0x800EF2C4u: goto label_800EF2C4;
    case 0x800EF2C8u: goto label_800EF2C8;
    case 0x800EF2CCu: goto label_800EF2CC;
    case 0x800EF2D0u: goto label_800EF2D0;
    case 0x800EF2D4u: goto label_800EF2D4;
    case 0x800EF2D8u: goto label_800EF2D8;
    case 0x800EF2DCu: goto label_800EF2DC;
    case 0x800EF2E0u: goto label_800EF2E0;
    case 0x800EF2E4u: goto label_800EF2E4;
    case 0x800EF2E8u: goto label_800EF2E8;
    case 0x800EF2ECu: goto label_800EF2EC;
    case 0x800EF2F0u: goto label_800EF2F0;
    case 0x800EF2F4u: goto label_800EF2F4;
    case 0x800EF2F8u: goto label_800EF2F8;
    case 0x800EF2FCu: goto label_800EF2FC;
    case 0x800EF300u: goto label_800EF300;
    case 0x800EF304u: goto label_800EF304;
    case 0x800EF308u: goto label_800EF308;
    case 0x800EF30Cu: goto label_800EF30C;
    case 0x800EF310u: goto label_800EF310;
    case 0x800EF314u: goto label_800EF314;
    case 0x800EF318u: goto label_800EF318;
    case 0x800EF31Cu: goto label_800EF31C;
    case 0x800EF320u: goto label_800EF320;
    case 0x800EF324u: goto label_800EF324;
    case 0x800EF328u: goto label_800EF328;
    case 0x800EF32Cu: goto label_800EF32C;
    case 0x800EF330u: goto label_800EF330;
    case 0x800EF334u: goto label_800EF334;
    case 0x800EF338u: goto label_800EF338;
    case 0x800EF33Cu: goto label_800EF33C;
    case 0x800EF340u: goto label_800EF340;
    case 0x800EF344u: goto label_800EF344;
    case 0x800EF348u: goto label_800EF348;
    case 0x800EF34Cu: goto label_800EF34C;
    case 0x800EF350u: goto label_800EF350;
    case 0x800EF354u: goto label_800EF354;
    case 0x800EF358u: goto label_800EF358;
    case 0x800EF35Cu: goto label_800EF35C;
    case 0x800EF360u: goto label_800EF360;
    case 0x800EF364u: goto label_800EF364;
    case 0x800EF368u: goto label_800EF368;
    case 0x800EF36Cu: goto label_800EF36C;
    case 0x800EF370u: goto label_800EF370;
    case 0x800EF374u: goto label_800EF374;
    case 0x800EF378u: goto label_800EF378;
    case 0x800EF37Cu: goto label_800EF37C;
    case 0x800EF380u: goto label_800EF380;
    case 0x800EF384u: goto label_800EF384;
    case 0x800EF388u: goto label_800EF388;
    case 0x800EF38Cu: goto label_800EF38C;
    case 0x800EF390u: goto label_800EF390;
    case 0x800EF394u: goto label_800EF394;
    case 0x800EF398u: goto label_800EF398;
    case 0x800EF39Cu: goto label_800EF39C;
    case 0x800EF3A0u: goto label_800EF3A0;
    case 0x800EF3A4u: goto label_800EF3A4;
    case 0x800EF3A8u: goto label_800EF3A8;
    case 0x800EF3ACu: goto label_800EF3AC;
    case 0x800EF3B0u: goto label_800EF3B0;
    case 0x800EF3B4u: goto label_800EF3B4;
    case 0x800EF3B8u: goto label_800EF3B8;
    case 0x800EF3BCu: goto label_800EF3BC;
    case 0x800EF3C0u: goto label_800EF3C0;
    case 0x800EF3C4u: goto label_800EF3C4;
    case 0x800EF3C8u: goto label_800EF3C8;
    case 0x800EF3CCu: goto label_800EF3CC;
    case 0x800EF3D0u: goto label_800EF3D0;
    case 0x800EF3D4u: goto label_800EF3D4;
    case 0x800EF3D8u: goto label_800EF3D8;
    case 0x800EF3DCu: goto label_800EF3DC;
    case 0x800EF3E0u: goto label_800EF3E0;
    case 0x800EF3E4u: goto label_800EF3E4;
    case 0x800EF3E8u: goto label_800EF3E8;
    case 0x800EF3ECu: goto label_800EF3EC;
    case 0x800EF3F0u: goto label_800EF3F0;
    case 0x800EF3F4u: goto label_800EF3F4;
    case 0x800EF3F8u: goto label_800EF3F8;
    case 0x800EF3FCu: goto label_800EF3FC;
    case 0x800EF400u: goto label_800EF400;
    case 0x800EF404u: goto label_800EF404;
    case 0x800EF408u: goto label_800EF408;
    case 0x800EF40Cu: goto label_800EF40C;
    case 0x800EF410u: goto label_800EF410;
    case 0x800EF414u: goto label_800EF414;
    case 0x800EF418u: goto label_800EF418;
    case 0x800EF41Cu: goto label_800EF41C;
    case 0x800EF420u: goto label_800EF420;
    case 0x800EF424u: goto label_800EF424;
    case 0x800EF428u: goto label_800EF428;
    case 0x800EF42Cu: goto label_800EF42C;
    case 0x800EF430u: goto label_800EF430;
    case 0x800EF434u: goto label_800EF434;
    case 0x800EF438u: goto label_800EF438;
    case 0x800EF43Cu: goto label_800EF43C;
    case 0x800EF440u: goto label_800EF440;
    case 0x800EF444u: goto label_800EF444;
    case 0x800EF448u: goto label_800EF448;
    case 0x800EF44Cu: goto label_800EF44C;
    case 0x800EF450u: goto label_800EF450;
    case 0x800EF454u: goto label_800EF454;
    case 0x800EF458u: goto label_800EF458;
    case 0x800EF45Cu: goto label_800EF45C;
    case 0x800EF460u: goto label_800EF460;
    case 0x800EF464u: goto label_800EF464;
    case 0x800EF468u: goto label_800EF468;
    case 0x800EF46Cu: goto label_800EF46C;
    case 0x800EF470u: goto label_800EF470;
    case 0x800EF474u: goto label_800EF474;
    case 0x800EF478u: goto label_800EF478;
    case 0x800EF47Cu: goto label_800EF47C;
    case 0x800EF480u: goto label_800EF480;
    case 0x800EF484u: goto label_800EF484;
    case 0x800EF488u: goto label_800EF488;
    case 0x800EF48Cu: goto label_800EF48C;
    case 0x800EF490u: goto label_800EF490;
    case 0x800EF494u: goto label_800EF494;
    case 0x800EF498u: goto label_800EF498;
    case 0x800EF49Cu: goto label_800EF49C;
    case 0x800EF4A0u: goto label_800EF4A0;
    case 0x800EF4A4u: goto label_800EF4A4;
    case 0x800EF4A8u: goto label_800EF4A8;
    case 0x800EF4ACu: goto label_800EF4AC;
    case 0x800EF4B0u: goto label_800EF4B0;
    case 0x800EF4B4u: goto label_800EF4B4;
    case 0x800EF4B8u: goto label_800EF4B8;
    case 0x800EF4BCu: goto label_800EF4BC;
    case 0x800EF4C0u: goto label_800EF4C0;
    case 0x800EF4C4u: goto label_800EF4C4;
    case 0x800EF4C8u: goto label_800EF4C8;
    case 0x800EF4CCu: goto label_800EF4CC;
    case 0x800EF4D0u: goto label_800EF4D0;
    case 0x800EF4D4u: goto label_800EF4D4;
    case 0x800EF4D8u: goto label_800EF4D8;
    case 0x800EF4DCu: goto label_800EF4DC;
    case 0x800EF4E0u: goto label_800EF4E0;
    case 0x800EF4E4u: goto label_800EF4E4;
    case 0x800EF4E8u: goto label_800EF4E8;
    case 0x800EF4ECu: goto label_800EF4EC;
    case 0x800EF4F0u: goto label_800EF4F0;
    case 0x800EF4F4u: goto label_800EF4F4;
    case 0x800EF4F8u: goto label_800EF4F8;
    case 0x800EF4FCu: goto label_800EF4FC;
    case 0x800EF500u: goto label_800EF500;
    case 0x800EF504u: goto label_800EF504;
    case 0x800EF508u: goto label_800EF508;
    case 0x800EF50Cu: goto label_800EF50C;
    case 0x800EF510u: goto label_800EF510;
    case 0x800EF514u: goto label_800EF514;
    case 0x800EF518u: goto label_800EF518;
    case 0x800EF51Cu: goto label_800EF51C;
    case 0x800EF520u: goto label_800EF520;
    case 0x800EF524u: goto label_800EF524;
    case 0x800EF528u: goto label_800EF528;
    case 0x800EF52Cu: goto label_800EF52C;
    case 0x800EF530u: goto label_800EF530;
    case 0x800EF534u: goto label_800EF534;
    case 0x800EF538u: goto label_800EF538;
    case 0x800EF53Cu: goto label_800EF53C;
    case 0x800EF540u: goto label_800EF540;
    case 0x800EF544u: goto label_800EF544;
    case 0x800EF548u: goto label_800EF548;
    case 0x800EF54Cu: goto label_800EF54C;
    case 0x800EF550u: goto label_800EF550;
    case 0x800EF554u: goto label_800EF554;
    case 0x800EF558u: goto label_800EF558;
    case 0x800EF55Cu: goto label_800EF55C;
    case 0x800EF560u: goto label_800EF560;
    case 0x800EF564u: goto label_800EF564;
    case 0x800EF568u: goto label_800EF568;
    case 0x800EF56Cu: goto label_800EF56C;
    case 0x800EF570u: goto label_800EF570;
    case 0x800EF574u: goto label_800EF574;
    case 0x800EF578u: goto label_800EF578;
    case 0x800EF57Cu: goto label_800EF57C;
    case 0x800EF580u: goto label_800EF580;
    case 0x800EF584u: goto label_800EF584;
    case 0x800EF588u: goto label_800EF588;
    case 0x800EF58Cu: goto label_800EF58C;
    case 0x800EF590u: goto label_800EF590;
    case 0x800EF594u: goto label_800EF594;
    case 0x800EF598u: goto label_800EF598;
    case 0x800EF59Cu: goto label_800EF59C;
    case 0x800EF5A0u: goto label_800EF5A0;
    case 0x800EF5A4u: goto label_800EF5A4;
    case 0x800EF5A8u: goto label_800EF5A8;
    case 0x800EF5ACu: goto label_800EF5AC;
    case 0x800EF5B0u: goto label_800EF5B0;
    case 0x800EF5B4u: goto label_800EF5B4;
    case 0x800EF5B8u: goto label_800EF5B8;
    case 0x800EF5BCu: goto label_800EF5BC;
    case 0x800EF5C0u: goto label_800EF5C0;
    case 0x800EF5C4u: goto label_800EF5C4;
    case 0x800EF5C8u: goto label_800EF5C8;
    case 0x800EF5CCu: goto label_800EF5CC;
    case 0x800EF5D0u: goto label_800EF5D0;
    case 0x800EF5D4u: goto label_800EF5D4;
    case 0x800EF5D8u: goto label_800EF5D8;
    case 0x800EF5DCu: goto label_800EF5DC;
    case 0x800EF5E0u: goto label_800EF5E0;
    case 0x800EF5E4u: goto label_800EF5E4;
    case 0x800EF5E8u: goto label_800EF5E8;
    case 0x800EF5ECu: goto label_800EF5EC;
    case 0x800EF5F0u: goto label_800EF5F0;
    case 0x800EF5F4u: goto label_800EF5F4;
    case 0x800EF5F8u: goto label_800EF5F8;
    case 0x800EF5FCu: goto label_800EF5FC;
    case 0x800EF600u: goto label_800EF600;
    case 0x800EF604u: goto label_800EF604;
    case 0x800EF608u: goto label_800EF608;
    case 0x800EF60Cu: goto label_800EF60C;
    case 0x800EF610u: goto label_800EF610;
    case 0x800EF614u: goto label_800EF614;
    case 0x800EF618u: goto label_800EF618;
    case 0x800EF61Cu: goto label_800EF61C;
    case 0x800EF620u: goto label_800EF620;
    case 0x800EF624u: goto label_800EF624;
    case 0x800EF628u: goto label_800EF628;
    case 0x800EF62Cu: goto label_800EF62C;
    case 0x800EF630u: goto label_800EF630;
    case 0x800EF634u: goto label_800EF634;
    case 0x800EF638u: goto label_800EF638;
    case 0x800EF63Cu: goto label_800EF63C;
    case 0x800EF640u: goto label_800EF640;
    case 0x800EF644u: goto label_800EF644;
    case 0x800EF648u: goto label_800EF648;
    case 0x800EF64Cu: goto label_800EF64C;
    case 0x800EF650u: goto label_800EF650;
    case 0x800EF654u: goto label_800EF654;
    case 0x800EF658u: goto label_800EF658;
    case 0x800EF65Cu: goto label_800EF65C;
    case 0x800EF660u: goto label_800EF660;
    case 0x800EF664u: goto label_800EF664;
    case 0x800EF668u: goto label_800EF668;
    case 0x800EF66Cu: goto label_800EF66C;
    case 0x800EF670u: goto label_800EF670;
    case 0x800EF674u: goto label_800EF674;
    case 0x800EF678u: goto label_800EF678;
    case 0x800EF67Cu: goto label_800EF67C;
    case 0x800EF680u: goto label_800EF680;
    case 0x800EF684u: goto label_800EF684;
    case 0x800EF688u: goto label_800EF688;
    case 0x800EF68Cu: goto label_800EF68C;
    case 0x800EF690u: goto label_800EF690;
    case 0x800EF694u: goto label_800EF694;
    case 0x800EF698u: goto label_800EF698;
    case 0x800EF69Cu: goto label_800EF69C;
    case 0x800EF6A0u: goto label_800EF6A0;
    case 0x800EF6A4u: goto label_800EF6A4;
    case 0x800EF6A8u: goto label_800EF6A8;
    case 0x800EF6ACu: goto label_800EF6AC;
    case 0x800EF6B0u: goto label_800EF6B0;
    case 0x800EF6B4u: goto label_800EF6B4;
    case 0x800EF6B8u: goto label_800EF6B8;
    case 0x800EF6BCu: goto label_800EF6BC;
    case 0x800EF6C0u: goto label_800EF6C0;
    case 0x800EF6C4u: goto label_800EF6C4;
    case 0x800EF6C8u: goto label_800EF6C8;
    case 0x800EF6CCu: goto label_800EF6CC;
    case 0x800EF6D0u: goto label_800EF6D0;
    case 0x800EF6D4u: goto label_800EF6D4;
    case 0x800EF6D8u: goto label_800EF6D8;
    case 0x800EF6DCu: goto label_800EF6DC;
    case 0x800EF6E0u: goto label_800EF6E0;
    case 0x800EF6E4u: goto label_800EF6E4;
    case 0x800EF6E8u: goto label_800EF6E8;
    case 0x800EF6ECu: goto label_800EF6EC;
    case 0x800EF6F0u: goto label_800EF6F0;
    case 0x800EF6F4u: goto label_800EF6F4;
    case 0x800EF6F8u: goto label_800EF6F8;
    case 0x800EF6FCu: goto label_800EF6FC;
    case 0x800EF700u: goto label_800EF700;
    case 0x800EF704u: goto label_800EF704;
    case 0x800EF708u: goto label_800EF708;
    case 0x800EF70Cu: goto label_800EF70C;
    case 0x800EF710u: goto label_800EF710;
    case 0x800EF714u: goto label_800EF714;
    case 0x800EF718u: goto label_800EF718;
    case 0x800EF71Cu: goto label_800EF71C;
    case 0x800EF720u: goto label_800EF720;
    case 0x800EF724u: goto label_800EF724;
    case 0x800EF728u: goto label_800EF728;
    case 0x800EF72Cu: goto label_800EF72C;
    case 0x800EF730u: goto label_800EF730;
    case 0x800EF734u: goto label_800EF734;
    case 0x800EF738u: goto label_800EF738;
    case 0x800EF73Cu: goto label_800EF73C;
    case 0x800EF740u: goto label_800EF740;
    case 0x800EF744u: goto label_800EF744;
    case 0x800EF748u: goto label_800EF748;
    case 0x800EF74Cu: goto label_800EF74C;
    case 0x800EF750u: goto label_800EF750;
    case 0x800EF754u: goto label_800EF754;
    case 0x800EF758u: goto label_800EF758;
    case 0x800EF75Cu: goto label_800EF75C;
    case 0x800EF760u: goto label_800EF760;
    case 0x800EF764u: goto label_800EF764;
    case 0x800EF768u: goto label_800EF768;
    case 0x800EF76Cu: goto label_800EF76C;
    case 0x800EF770u: goto label_800EF770;
    case 0x800EF774u: goto label_800EF774;
    case 0x800EF778u: goto label_800EF778;
    case 0x800EF77Cu: goto label_800EF77C;
    case 0x800EF780u: goto label_800EF780;
    case 0x800EF784u: goto label_800EF784;
    case 0x800EF788u: goto label_800EF788;
    case 0x800EF78Cu: goto label_800EF78C;
    case 0x800EF790u: goto label_800EF790;
    case 0x800EF794u: goto label_800EF794;
    case 0x800EF798u: goto label_800EF798;
    case 0x800EF79Cu: goto label_800EF79C;
    case 0x800EF7A0u: goto label_800EF7A0;
    case 0x800EF7A4u: goto label_800EF7A4;
    case 0x800EF7A8u: goto label_800EF7A8;
    case 0x800EF7ACu: goto label_800EF7AC;
    case 0x800EF7B0u: goto label_800EF7B0;
    case 0x800EF7B4u: goto label_800EF7B4;
    case 0x800EF7B8u: goto label_800EF7B8;
    case 0x800EF7BCu: goto label_800EF7BC;
    case 0x800EF7C0u: goto label_800EF7C0;
    case 0x800EF7C4u: goto label_800EF7C4;
    case 0x800EF7C8u: goto label_800EF7C8;
    case 0x800EF7CCu: goto label_800EF7CC;
    case 0x800EF7D0u: goto label_800EF7D0;
    case 0x800EF7D4u: goto label_800EF7D4;
    case 0x800EF7D8u: goto label_800EF7D8;
    case 0x800EF7DCu: goto label_800EF7DC;
    case 0x800EF7E0u: goto label_800EF7E0;
    case 0x800EF7E4u: goto label_800EF7E4;
    case 0x800EF7E8u: goto label_800EF7E8;
    case 0x800EF7ECu: goto label_800EF7EC;
    case 0x800EF7F0u: goto label_800EF7F0;
    case 0x800EF7F4u: goto label_800EF7F4;
    case 0x800EF7F8u: goto label_800EF7F8;
    case 0x800EF7FCu: goto label_800EF7FC;
    case 0x800EF800u: goto label_800EF800;
    case 0x800EF804u: goto label_800EF804;
    case 0x800EF808u: goto label_800EF808;
    case 0x800EF80Cu: goto label_800EF80C;
    case 0x800EF810u: goto label_800EF810;
    case 0x800EF814u: goto label_800EF814;
    case 0x800EF818u: goto label_800EF818;
    case 0x800EF81Cu: goto label_800EF81C;
    case 0x800EF820u: goto label_800EF820;
    case 0x800EF824u: goto label_800EF824;
    case 0x800EF828u: goto label_800EF828;
    case 0x800EF82Cu: goto label_800EF82C;
    case 0x800EF830u: goto label_800EF830;
    case 0x800EF834u: goto label_800EF834;
    case 0x800EF838u: goto label_800EF838;
    case 0x800EF83Cu: goto label_800EF83C;
    case 0x800EF840u: goto label_800EF840;
    case 0x800EF844u: goto label_800EF844;
    case 0x800EF848u: goto label_800EF848;
    case 0x800EF84Cu: goto label_800EF84C;
    case 0x800EF850u: goto label_800EF850;
    case 0x800EF854u: goto label_800EF854;
    case 0x800EF858u: goto label_800EF858;
    case 0x800EF85Cu: goto label_800EF85C;
    case 0x800EF860u: goto label_800EF860;
    case 0x800EF864u: goto label_800EF864;
    case 0x800EF868u: goto label_800EF868;
    case 0x800EF86Cu: goto label_800EF86C;
    case 0x800EF870u: goto label_800EF870;
    case 0x800EF874u: goto label_800EF874;
    case 0x800EF878u: goto label_800EF878;
    case 0x800EF87Cu: goto label_800EF87C;
    case 0x800EF880u: goto label_800EF880;
    case 0x800EF884u: goto label_800EF884;
    case 0x800EF888u: goto label_800EF888;
    case 0x800EF88Cu: goto label_800EF88C;
    case 0x800EF890u: goto label_800EF890;
    case 0x800EF894u: goto label_800EF894;
    case 0x800EF898u: goto label_800EF898;
    case 0x800EF89Cu: goto label_800EF89C;
    case 0x800EF8A0u: goto label_800EF8A0;
    case 0x800EF8A4u: goto label_800EF8A4;
    case 0x800EF8A8u: goto label_800EF8A8;
    case 0x800EF8ACu: goto label_800EF8AC;
    case 0x800EF8B0u: goto label_800EF8B0;
    case 0x800EF8B4u: goto label_800EF8B4;
    case 0x800EF8B8u: goto label_800EF8B8;
    case 0x800EF8BCu: goto label_800EF8BC;
    case 0x800EF8C0u: goto label_800EF8C0;
    case 0x800EF8C4u: goto label_800EF8C4;
    case 0x800EF8C8u: goto label_800EF8C8;
    case 0x800EF8CCu: goto label_800EF8CC;
    case 0x800EF8D0u: goto label_800EF8D0;
    case 0x800EF8D4u: goto label_800EF8D4;
    case 0x800EF8D8u: goto label_800EF8D8;
    case 0x800EF8DCu: goto label_800EF8DC;
    case 0x800EF8E0u: goto label_800EF8E0;
    case 0x800EF8E4u: goto label_800EF8E4;
    case 0x800EF8E8u: goto label_800EF8E8;
    case 0x800EF8ECu: goto label_800EF8EC;
    case 0x800EF8F0u: goto label_800EF8F0;
    case 0x800EF8F4u: goto label_800EF8F4;
    case 0x800EF8F8u: goto label_800EF8F8;
    case 0x800EF8FCu: goto label_800EF8FC;
    case 0x800EF900u: goto label_800EF900;
    case 0x800EF904u: goto label_800EF904;
    case 0x800EF908u: goto label_800EF908;
    case 0x800EF90Cu: goto label_800EF90C;
    case 0x800EF910u: goto label_800EF910;
    case 0x800EF914u: goto label_800EF914;
    case 0x800EF918u: goto label_800EF918;
    case 0x800EF91Cu: goto label_800EF91C;
    case 0x800EF920u: goto label_800EF920;
    case 0x800EF924u: goto label_800EF924;
    case 0x800EF928u: goto label_800EF928;
    case 0x800EF92Cu: goto label_800EF92C;
    case 0x800EF930u: goto label_800EF930;
    case 0x800EF934u: goto label_800EF934;
    case 0x800EF938u: goto label_800EF938;
    case 0x800EF93Cu: goto label_800EF93C;
    case 0x800EF940u: goto label_800EF940;
    case 0x800EF944u: goto label_800EF944;
    case 0x800EF948u: goto label_800EF948;
    case 0x800EF94Cu: goto label_800EF94C;
    case 0x800EF950u: goto label_800EF950;
    case 0x800EF954u: goto label_800EF954;
    case 0x800EF958u: goto label_800EF958;
    case 0x800EF95Cu: goto label_800EF95C;
    case 0x800EF960u: goto label_800EF960;
    case 0x800EF964u: goto label_800EF964;
    case 0x800EF968u: goto label_800EF968;
    case 0x800EF96Cu: goto label_800EF96C;
    case 0x800EF970u: goto label_800EF970;
    case 0x800EF974u: goto label_800EF974;
    case 0x800EF978u: goto label_800EF978;
    case 0x800EF97Cu: goto label_800EF97C;
    case 0x800EF980u: goto label_800EF980;
    case 0x800EF984u: goto label_800EF984;
    case 0x800EF988u: goto label_800EF988;
    case 0x800EF98Cu: goto label_800EF98C;
    case 0x800EF990u: goto label_800EF990;
    case 0x800EF994u: goto label_800EF994;
    case 0x800EF998u: goto label_800EF998;
    case 0x800EF99Cu: goto label_800EF99C;
    case 0x800EF9A0u: goto label_800EF9A0;
    case 0x800EF9A4u: goto label_800EF9A4;
    case 0x800EF9A8u: goto label_800EF9A8;
    case 0x800EF9ACu: goto label_800EF9AC;
    case 0x800EF9B0u: goto label_800EF9B0;
    case 0x800EF9B4u: goto label_800EF9B4;
    case 0x800EF9B8u: goto label_800EF9B8;
    case 0x800EF9BCu: goto label_800EF9BC;
    case 0x800EF9C0u: goto label_800EF9C0;
    case 0x800EF9C4u: goto label_800EF9C4;
    case 0x800EF9C8u: goto label_800EF9C8;
    case 0x800EF9CCu: goto label_800EF9CC;
    case 0x800EF9D0u: goto label_800EF9D0;
    case 0x800EF9D4u: goto label_800EF9D4;
    case 0x800EF9D8u: goto label_800EF9D8;
    case 0x800EF9DCu: goto label_800EF9DC;
    case 0x800EF9E0u: goto label_800EF9E0;
    case 0x800EF9E4u: goto label_800EF9E4;
    case 0x800EF9E8u: goto label_800EF9E8;
    case 0x800EF9ECu: goto label_800EF9EC;
    case 0x800EF9F0u: goto label_800EF9F0;
    case 0x800EF9F4u: goto label_800EF9F4;
    case 0x800EF9F8u: goto label_800EF9F8;
    case 0x800EF9FCu: goto label_800EF9FC;
    case 0x800EFA00u: goto label_800EFA00;
    case 0x800EFA04u: goto label_800EFA04;
    case 0x800EFA08u: goto label_800EFA08;
    case 0x800EFA0Cu: goto label_800EFA0C;
    case 0x800EFA10u: goto label_800EFA10;
    case 0x800EFA14u: goto label_800EFA14;
    case 0x800EFA18u: goto label_800EFA18;
    case 0x800EFA1Cu: goto label_800EFA1C;
    case 0x800EFA20u: goto label_800EFA20;
    case 0x800EFA24u: goto label_800EFA24;
    case 0x800EFA28u: goto label_800EFA28;
    case 0x800EFA2Cu: goto label_800EFA2C;
    case 0x800EFA30u: goto label_800EFA30;
    case 0x800EFA34u: goto label_800EFA34;
    case 0x800EFA38u: goto label_800EFA38;
    case 0x800EFA3Cu: goto label_800EFA3C;
    case 0x800EFA40u: goto label_800EFA40;
    case 0x800EFA44u: goto label_800EFA44;
    case 0x800EFA48u: goto label_800EFA48;
    case 0x800EFA4Cu: goto label_800EFA4C;
    case 0x800EFA50u: goto label_800EFA50;
    case 0x800EFA54u: goto label_800EFA54;
    case 0x800EFA58u: goto label_800EFA58;
    case 0x800EFA5Cu: goto label_800EFA5C;
    case 0x800EFA60u: goto label_800EFA60;
    case 0x800EFA64u: goto label_800EFA64;
    case 0x800EFA68u: goto label_800EFA68;
    case 0x800EFA6Cu: goto label_800EFA6C;
    case 0x800EFA70u: goto label_800EFA70;
    case 0x800EFA74u: goto label_800EFA74;
    case 0x800EFA78u: goto label_800EFA78;
    case 0x800EFA7Cu: goto label_800EFA7C;
    case 0x800EFA80u: goto label_800EFA80;
    case 0x800EFA84u: goto label_800EFA84;
    case 0x800EFA88u: goto label_800EFA88;
    case 0x800EFA8Cu: goto label_800EFA8C;
    case 0x800EFA90u: goto label_800EFA90;
    case 0x800EFA94u: goto label_800EFA94;
    case 0x800EFA98u: goto label_800EFA98;
    case 0x800EFA9Cu: goto label_800EFA9C;
    case 0x800EFAA0u: goto label_800EFAA0;
    case 0x800EFAA4u: goto label_800EFAA4;
    case 0x800EFAA8u: goto label_800EFAA8;
    case 0x800EFAACu: goto label_800EFAAC;
    case 0x800EFAB0u: goto label_800EFAB0;
    case 0x800EFAB4u: goto label_800EFAB4;
    case 0x800EFAB8u: goto label_800EFAB8;
    case 0x800EFABCu: goto label_800EFABC;
    case 0x800EFAC0u: goto label_800EFAC0;
    case 0x800EFAC4u: goto label_800EFAC4;
    case 0x800EFAC8u: goto label_800EFAC8;
    case 0x800EFACCu: goto label_800EFACC;
    case 0x800EFAD0u: goto label_800EFAD0;
    case 0x800EFAD4u: goto label_800EFAD4;
    case 0x800EFAD8u: goto label_800EFAD8;
    case 0x800EFADCu: goto label_800EFADC;
    case 0x800EFAE0u: goto label_800EFAE0;
    case 0x800EFAE4u: goto label_800EFAE4;
    case 0x800EFAE8u: goto label_800EFAE8;
    case 0x800EFAECu: goto label_800EFAEC;
    case 0x800EFAF0u: goto label_800EFAF0;
    case 0x800EFAF4u: goto label_800EFAF4;
    case 0x800EFAF8u: goto label_800EFAF8;
    case 0x800EFAFCu: goto label_800EFAFC;
    case 0x800EFB00u: goto label_800EFB00;
    case 0x800EFB04u: goto label_800EFB04;
    case 0x800EFB08u: goto label_800EFB08;
    case 0x800EFB0Cu: goto label_800EFB0C;
    case 0x800EFB10u: goto label_800EFB10;
    case 0x800EFB14u: goto label_800EFB14;
    case 0x800EFB18u: goto label_800EFB18;
    case 0x800EFB1Cu: goto label_800EFB1C;
    case 0x800EFB20u: goto label_800EFB20;
    case 0x800EFB24u: goto label_800EFB24;
    case 0x800EFB28u: goto label_800EFB28;
    case 0x800EFB2Cu: goto label_800EFB2C;
    case 0x800EFB30u: goto label_800EFB30;
    case 0x800EFB34u: goto label_800EFB34;
    case 0x800EFB38u: goto label_800EFB38;
    case 0x800EFB3Cu: goto label_800EFB3C;
    case 0x800EFB40u: goto label_800EFB40;
    case 0x800EFB44u: goto label_800EFB44;
    case 0x800EFB48u: goto label_800EFB48;
    case 0x800EFB4Cu: goto label_800EFB4C;
    case 0x800EFB50u: goto label_800EFB50;
    case 0x800EFB54u: goto label_800EFB54;
    case 0x800EFB58u: goto label_800EFB58;
    case 0x800EFB5Cu: goto label_800EFB5C;
    case 0x800EFB60u: goto label_800EFB60;
    case 0x800EFB64u: goto label_800EFB64;
    case 0x800EFB68u: goto label_800EFB68;
    case 0x800EFB6Cu: goto label_800EFB6C;
    case 0x800EFB70u: goto label_800EFB70;
    case 0x800EFB74u: goto label_800EFB74;
    case 0x800EFB78u: goto label_800EFB78;
    case 0x800EFB7Cu: goto label_800EFB7C;
    case 0x800EFB80u: goto label_800EFB80;
    case 0x800EFB84u: goto label_800EFB84;
    case 0x800EFB88u: goto label_800EFB88;
    case 0x800EFB8Cu: goto label_800EFB8C;
    case 0x800EFB90u: goto label_800EFB90;
    case 0x800EFB94u: goto label_800EFB94;
    case 0x800EFB98u: goto label_800EFB98;
    case 0x800EFB9Cu: goto label_800EFB9C;
    case 0x800EFBA0u: goto label_800EFBA0;
    case 0x800EFBA4u: goto label_800EFBA4;
    case 0x800EFBA8u: goto label_800EFBA8;
    case 0x800EFBACu: goto label_800EFBAC;
    case 0x800EFBB0u: goto label_800EFBB0;
    case 0x800EFBB4u: goto label_800EFBB4;
    case 0x800EFBB8u: goto label_800EFBB8;
    case 0x800EFBBCu: goto label_800EFBBC;
    case 0x800EFBC0u: goto label_800EFBC0;
    case 0x800EFBC4u: goto label_800EFBC4;
    case 0x800EFBC8u: goto label_800EFBC8;
    case 0x800EFBCCu: goto label_800EFBCC;
    case 0x800EFBD0u: goto label_800EFBD0;
    case 0x800EFBD4u: goto label_800EFBD4;
    case 0x800EFBD8u: goto label_800EFBD8;
    case 0x800EFBDCu: goto label_800EFBDC;
    case 0x800EFBE0u: goto label_800EFBE0;
    case 0x800EFBE4u: goto label_800EFBE4;
    case 0x800EFBE8u: goto label_800EFBE8;
    case 0x800EFBECu: goto label_800EFBEC;
    case 0x800EFBF0u: goto label_800EFBF0;
    case 0x800EFBF4u: goto label_800EFBF4;
    case 0x800EFBF8u: goto label_800EFBF8;
    case 0x800EFBFCu: goto label_800EFBFC;
    case 0x800EFC00u: goto label_800EFC00;
    case 0x800EFC04u: goto label_800EFC04;
    case 0x800EFC08u: goto label_800EFC08;
    case 0x800EFC0Cu: goto label_800EFC0C;
    case 0x800EFC10u: goto label_800EFC10;
    case 0x800EFC14u: goto label_800EFC14;
    case 0x800EFC18u: goto label_800EFC18;
    case 0x800EFC1Cu: goto label_800EFC1C;
    case 0x800EFC20u: goto label_800EFC20;
    case 0x800EFC24u: goto label_800EFC24;
    case 0x800EFC28u: goto label_800EFC28;
    case 0x800EFC2Cu: goto label_800EFC2C;
    case 0x800EFC30u: goto label_800EFC30;
    case 0x800EFC34u: goto label_800EFC34;
    case 0x800EFC38u: goto label_800EFC38;
    case 0x800EFC3Cu: goto label_800EFC3C;
    case 0x800EFC40u: goto label_800EFC40;
    case 0x800EFC44u: goto label_800EFC44;
    case 0x800EFC48u: goto label_800EFC48;
    case 0x800EFC4Cu: goto label_800EFC4C;
    case 0x800EFC50u: goto label_800EFC50;
    case 0x800EFC54u: goto label_800EFC54;
    case 0x800EFC58u: goto label_800EFC58;
    case 0x800EFC5Cu: goto label_800EFC5C;
    case 0x800EFC60u: goto label_800EFC60;
    case 0x800EFC64u: goto label_800EFC64;
    case 0x800EFC68u: goto label_800EFC68;
    case 0x800EFC6Cu: goto label_800EFC6C;
    case 0x800EFC70u: goto label_800EFC70;
    case 0x800EFC74u: goto label_800EFC74;
    case 0x800EFC78u: goto label_800EFC78;
    case 0x800EFC7Cu: goto label_800EFC7C;
    case 0x800EFC80u: goto label_800EFC80;
    case 0x800EFC84u: goto label_800EFC84;
    case 0x800EFC88u: goto label_800EFC88;
    case 0x800EFC8Cu: goto label_800EFC8C;
    case 0x800EFC90u: goto label_800EFC90;
    case 0x800EFC94u: goto label_800EFC94;
    case 0x800EFC98u: goto label_800EFC98;
    case 0x800EFC9Cu: goto label_800EFC9C;
    case 0x800EFCA0u: goto label_800EFCA0;
    case 0x800EFCA4u: goto label_800EFCA4;
    case 0x800EFCA8u: goto label_800EFCA8;
    case 0x800EFCACu: goto label_800EFCAC;
    case 0x800EFCB0u: goto label_800EFCB0;
    case 0x800EFCB4u: goto label_800EFCB4;
    case 0x800EFCB8u: goto label_800EFCB8;
    case 0x800EFCBCu: goto label_800EFCBC;
    case 0x800EFCC0u: goto label_800EFCC0;
    case 0x800EFCC4u: goto label_800EFCC4;
    case 0x800EFCC8u: goto label_800EFCC8;
    case 0x800EFCCCu: goto label_800EFCCC;
    case 0x800EFCD0u: goto label_800EFCD0;
    case 0x800EFCD4u: goto label_800EFCD4;
    case 0x800EFCD8u: goto label_800EFCD8;
    case 0x800EFCDCu: goto label_800EFCDC;
    case 0x800EFCE0u: goto label_800EFCE0;
    case 0x800EFCE4u: goto label_800EFCE4;
    case 0x800EFCE8u: goto label_800EFCE8;
    case 0x800EFCECu: goto label_800EFCEC;
    case 0x800EFCF0u: goto label_800EFCF0;
    case 0x800EFCF4u: goto label_800EFCF4;
    case 0x800EFCF8u: goto label_800EFCF8;
    case 0x800EFCFCu: goto label_800EFCFC;
    case 0x800EFD00u: goto label_800EFD00;
    case 0x800EFD04u: goto label_800EFD04;
    case 0x800EFD08u: goto label_800EFD08;
    case 0x800EFD0Cu: goto label_800EFD0C;
    case 0x800EFD10u: goto label_800EFD10;
    case 0x800EFD14u: goto label_800EFD14;
    case 0x800EFD18u: goto label_800EFD18;
    case 0x800EFD1Cu: goto label_800EFD1C;
    case 0x800EFD20u: goto label_800EFD20;
    case 0x800EFD24u: goto label_800EFD24;
    case 0x800EFD28u: goto label_800EFD28;
    case 0x800EFD2Cu: goto label_800EFD2C;
    case 0x800EFD30u: goto label_800EFD30;
    case 0x800EFD34u: goto label_800EFD34;
    case 0x800EFD38u: goto label_800EFD38;
    case 0x800EFD3Cu: goto label_800EFD3C;
    case 0x800EFD40u: goto label_800EFD40;
    case 0x800EFD44u: goto label_800EFD44;
    case 0x800EFD48u: goto label_800EFD48;
    case 0x800EFD4Cu: goto label_800EFD4C;
    case 0x800EFD50u: goto label_800EFD50;
    case 0x800EFD54u: goto label_800EFD54;
    case 0x800EFD58u: goto label_800EFD58;
    case 0x800EFD5Cu: goto label_800EFD5C;
    case 0x800EFD60u: goto label_800EFD60;
    case 0x800EFD64u: goto label_800EFD64;
    case 0x800EFD68u: goto label_800EFD68;
    case 0x800EFD6Cu: goto label_800EFD6C;
    case 0x800EFD70u: goto label_800EFD70;
    case 0x800EFD74u: goto label_800EFD74;
    case 0x800EFD78u: goto label_800EFD78;
    case 0x800EFD7Cu: goto label_800EFD7C;
    case 0x800EFD80u: goto label_800EFD80;
    case 0x800EFD84u: goto label_800EFD84;
    case 0x800EFD88u: goto label_800EFD88;
    case 0x800EFD8Cu: goto label_800EFD8C;
    case 0x800EFD90u: goto label_800EFD90;
    case 0x800EFD94u: goto label_800EFD94;
    case 0x800EFD98u: goto label_800EFD98;
    case 0x800EFD9Cu: goto label_800EFD9C;
    case 0x800EFDA0u: goto label_800EFDA0;
    case 0x800EFDA4u: goto label_800EFDA4;
    case 0x800EFDA8u: goto label_800EFDA8;
    case 0x800EFDACu: goto label_800EFDAC;
    case 0x800EFDB0u: goto label_800EFDB0;
    case 0x800EFDB4u: goto label_800EFDB4;
    case 0x800EFDB8u: goto label_800EFDB8;
    case 0x800EFDBCu: goto label_800EFDBC;
    case 0x800EFDC0u: goto label_800EFDC0;
    case 0x800EFDC4u: goto label_800EFDC4;
    case 0x800EFDC8u: goto label_800EFDC8;
    case 0x800EFDCCu: goto label_800EFDCC;
    case 0x800EFDD0u: goto label_800EFDD0;
    case 0x800EFDD4u: goto label_800EFDD4;
    case 0x800EFDD8u: goto label_800EFDD8;
    case 0x800EFDDCu: goto label_800EFDDC;
    case 0x800EFDE0u: goto label_800EFDE0;
    case 0x800EFDE4u: goto label_800EFDE4;
    case 0x800EFDE8u: goto label_800EFDE8;
    case 0x800EFDECu: goto label_800EFDEC;
    case 0x800EFDF0u: goto label_800EFDF0;
    case 0x800EFDF4u: goto label_800EFDF4;
    case 0x800EFDF8u: goto label_800EFDF8;
    case 0x800EFDFCu: goto label_800EFDFC;
    case 0x800EFE00u: goto label_800EFE00;
    case 0x800EFE04u: goto label_800EFE04;
    case 0x800EFE08u: goto label_800EFE08;
    case 0x800EFE0Cu: goto label_800EFE0C;
    case 0x800EFE10u: goto label_800EFE10;
    case 0x800EFE14u: goto label_800EFE14;
    case 0x800EFE18u: goto label_800EFE18;
    case 0x800EFE1Cu: goto label_800EFE1C;
    case 0x800EFE20u: goto label_800EFE20;
    case 0x800EFE24u: goto label_800EFE24;
    case 0x800EFE28u: goto label_800EFE28;
    case 0x800EFE2Cu: goto label_800EFE2C;
    case 0x800EFE30u: goto label_800EFE30;
    case 0x800EFE34u: goto label_800EFE34;
    case 0x800EFE38u: goto label_800EFE38;
    case 0x800EFE3Cu: goto label_800EFE3C;
    case 0x800EFE40u: goto label_800EFE40;
    case 0x800EFE44u: goto label_800EFE44;
    case 0x800EFE48u: goto label_800EFE48;
    case 0x800EFE4Cu: goto label_800EFE4C;
    case 0x800EFE50u: goto label_800EFE50;
    case 0x800EFE54u: goto label_800EFE54;
    case 0x800EFE58u: goto label_800EFE58;
    case 0x800EFE5Cu: goto label_800EFE5C;
    case 0x800EFE60u: goto label_800EFE60;
    case 0x800EFE64u: goto label_800EFE64;
    case 0x800EFE68u: goto label_800EFE68;
    case 0x800EFE6Cu: goto label_800EFE6C;
    case 0x800EFE70u: goto label_800EFE70;
    case 0x800EFE74u: goto label_800EFE74;
    case 0x800EFE78u: goto label_800EFE78;
    case 0x800EFE7Cu: goto label_800EFE7C;
    case 0x800EFE80u: goto label_800EFE80;
    case 0x800EFE84u: goto label_800EFE84;
    case 0x800EFE88u: goto label_800EFE88;
    case 0x800EFE8Cu: goto label_800EFE8C;
    case 0x800EFE90u: goto label_800EFE90;
    case 0x800EFE94u: goto label_800EFE94;
    case 0x800EFE98u: goto label_800EFE98;
    case 0x800EFE9Cu: goto label_800EFE9C;
    case 0x800EFEA0u: goto label_800EFEA0;
    case 0x800EFEA4u: goto label_800EFEA4;
    case 0x800EFEA8u: goto label_800EFEA8;
    case 0x800EFEACu: goto label_800EFEAC;
    case 0x800EFEB0u: goto label_800EFEB0;
    case 0x800EFEB4u: goto label_800EFEB4;
    case 0x800EFEB8u: goto label_800EFEB8;
    case 0x800EFEBCu: goto label_800EFEBC;
    case 0x800EFEC0u: goto label_800EFEC0;
    case 0x800EFEC4u: goto label_800EFEC4;
    case 0x800EFEC8u: goto label_800EFEC8;
    case 0x800EFECCu: goto label_800EFECC;
    case 0x800EFED0u: goto label_800EFED0;
    case 0x800EFED4u: goto label_800EFED4;
    case 0x800EFED8u: goto label_800EFED8;
    case 0x800EFEDCu: goto label_800EFEDC;
    case 0x800EFEE0u: goto label_800EFEE0;
    case 0x800EFEE4u: goto label_800EFEE4;
    case 0x800EFEE8u: goto label_800EFEE8;
    case 0x800EFEECu: goto label_800EFEEC;
    case 0x800EFEF0u: goto label_800EFEF0;
    case 0x800EFEF4u: goto label_800EFEF4;
    case 0x800EFEF8u: goto label_800EFEF8;
    case 0x800EFEFCu: goto label_800EFEFC;
    case 0x800EFF00u: goto label_800EFF00;
    case 0x800EFF04u: goto label_800EFF04;
    case 0x800EFF08u: goto label_800EFF08;
    case 0x800EFF0Cu: goto label_800EFF0C;
    case 0x800EFF10u: goto label_800EFF10;
    case 0x800EFF14u: goto label_800EFF14;
    case 0x800EFF18u: goto label_800EFF18;
    case 0x800EFF1Cu: goto label_800EFF1C;
    case 0x800EFF20u: goto label_800EFF20;
    case 0x800EFF24u: goto label_800EFF24;
    case 0x800EFF28u: goto label_800EFF28;
    case 0x800EFF2Cu: goto label_800EFF2C;
    case 0x800EFF30u: goto label_800EFF30;
    case 0x800EFF34u: goto label_800EFF34;
    case 0x800EFF38u: goto label_800EFF38;
    case 0x800EFF3Cu: goto label_800EFF3C;
    case 0x800EFF40u: goto label_800EFF40;
    case 0x800EFF44u: goto label_800EFF44;
    case 0x800EFF48u: goto label_800EFF48;
    case 0x800EFF4Cu: goto label_800EFF4C;
    case 0x800EFF50u: goto label_800EFF50;
    case 0x800EFF54u: goto label_800EFF54;
    case 0x800EFF58u: goto label_800EFF58;
    case 0x800EFF5Cu: goto label_800EFF5C;
    case 0x800EFF60u: goto label_800EFF60;
    case 0x800EFF64u: goto label_800EFF64;
    case 0x800EFF68u: goto label_800EFF68;
    case 0x800EFF6Cu: goto label_800EFF6C;
    case 0x800EFF70u: goto label_800EFF70;
    case 0x800EFF74u: goto label_800EFF74;
    case 0x800EFF78u: goto label_800EFF78;
    case 0x800EFF7Cu: goto label_800EFF7C;
    case 0x800EFF80u: goto label_800EFF80;
    case 0x800EFF84u: goto label_800EFF84;
    case 0x800EFF88u: goto label_800EFF88;
    case 0x800EFF8Cu: goto label_800EFF8C;
    case 0x800EFF90u: goto label_800EFF90;
    case 0x800EFF94u: goto label_800EFF94;
    case 0x800EFF98u: goto label_800EFF98;
    case 0x800EFF9Cu: goto label_800EFF9C;
    case 0x800EFFA0u: goto label_800EFFA0;
    case 0x800EFFA4u: goto label_800EFFA4;
    case 0x800EFFA8u: goto label_800EFFA8;
    case 0x800EFFACu: goto label_800EFFAC;
    case 0x800EFFB0u: goto label_800EFFB0;
    case 0x800EFFB4u: goto label_800EFFB4;
    case 0x800EFFB8u: goto label_800EFFB8;
    case 0x800EFFBCu: goto label_800EFFBC;
    case 0x800EFFC0u: goto label_800EFFC0;
    case 0x800EFFC4u: goto label_800EFFC4;
    case 0x800EFFC8u: goto label_800EFFC8;
    case 0x800EFFCCu: goto label_800EFFCC;
    case 0x800EFFD0u: goto label_800EFFD0;
    case 0x800EFFD4u: goto label_800EFFD4;
    case 0x800EFFD8u: goto label_800EFFD8;
    case 0x800EFFDCu: goto label_800EFFDC;
    case 0x800EFFE0u: goto label_800EFFE0;
    case 0x800EFFE4u: goto label_800EFFE4;
    case 0x800EFFE8u: goto label_800EFFE8;
    case 0x800EFFECu: goto label_800EFFEC;
    case 0x800EFFF0u: goto label_800EFFF0;
    case 0x800EFFF4u: goto label_800EFFF4;
    case 0x800EFFF8u: goto label_800EFFF8;
    case 0x800EFFFCu: goto label_800EFFFC;
    case 0x800F0000u: goto label_800F0000;
    case 0x800F0004u: goto label_800F0004;
    case 0x800F0008u: goto label_800F0008;
    case 0x800F000Cu: goto label_800F000C;
    case 0x800F0010u: goto label_800F0010;
    case 0x800F0014u: goto label_800F0014;
    case 0x800F0018u: goto label_800F0018;
    case 0x800F001Cu: goto label_800F001C;
    case 0x800F0020u: goto label_800F0020;
    case 0x800F0024u: goto label_800F0024;
    case 0x800F0028u: goto label_800F0028;
    case 0x800F002Cu: goto label_800F002C;
    case 0x800F0030u: goto label_800F0030;
    case 0x800F0034u: goto label_800F0034;
    case 0x800F0038u: goto label_800F0038;
    case 0x800F003Cu: goto label_800F003C;
    case 0x800F0040u: goto label_800F0040;
    case 0x800F0044u: goto label_800F0044;
    case 0x800F0048u: goto label_800F0048;
    case 0x800F004Cu: goto label_800F004C;
    case 0x800F0050u: goto label_800F0050;
    case 0x800F0054u: goto label_800F0054;
    case 0x800F0058u: goto label_800F0058;
    case 0x800F005Cu: goto label_800F005C;
    case 0x800F0060u: goto label_800F0060;
    case 0x800F0064u: goto label_800F0064;
    case 0x800F0068u: goto label_800F0068;
    case 0x800F006Cu: goto label_800F006C;
    case 0x800F0070u: goto label_800F0070;
    case 0x800F0074u: goto label_800F0074;
    case 0x800F0078u: goto label_800F0078;
    case 0x800F007Cu: goto label_800F007C;
    case 0x800F0080u: goto label_800F0080;
    case 0x800F0084u: goto label_800F0084;
    case 0x800F0088u: goto label_800F0088;
    case 0x800F008Cu: goto label_800F008C;
    case 0x800F0090u: goto label_800F0090;
    case 0x800F0094u: goto label_800F0094;
    case 0x800F0098u: goto label_800F0098;
    case 0x800F009Cu: goto label_800F009C;
    case 0x800F00A0u: goto label_800F00A0;
    case 0x800F00A4u: goto label_800F00A4;
    case 0x800F00A8u: goto label_800F00A8;
    case 0x800F00ACu: goto label_800F00AC;
    case 0x800F00B0u: goto label_800F00B0;
    case 0x800F00B4u: goto label_800F00B4;
    case 0x800F00B8u: goto label_800F00B8;
    case 0x800F00BCu: goto label_800F00BC;
    case 0x800F00C0u: goto label_800F00C0;
    case 0x800F00C4u: goto label_800F00C4;
    case 0x800F00C8u: goto label_800F00C8;
    case 0x800F00CCu: goto label_800F00CC;
    case 0x800F00D0u: goto label_800F00D0;
    case 0x800F00D4u: goto label_800F00D4;
    case 0x800F00D8u: goto label_800F00D8;
    case 0x800F00DCu: goto label_800F00DC;
    case 0x800F00E0u: goto label_800F00E0;
    case 0x800F00E4u: goto label_800F00E4;
    case 0x800F00E8u: goto label_800F00E8;
    case 0x800F00ECu: goto label_800F00EC;
    case 0x800F00F0u: goto label_800F00F0;
    case 0x800F00F4u: goto label_800F00F4;
    case 0x800F00F8u: goto label_800F00F8;
    case 0x800F00FCu: goto label_800F00FC;
    case 0x800F0100u: goto label_800F0100;
    case 0x800F0104u: goto label_800F0104;
    case 0x800F0108u: goto label_800F0108;
    case 0x800F010Cu: goto label_800F010C;
    case 0x800F0110u: goto label_800F0110;
    case 0x800F0114u: goto label_800F0114;
    case 0x800F0118u: goto label_800F0118;
    case 0x800F011Cu: goto label_800F011C;
    case 0x800F0120u: goto label_800F0120;
    case 0x800F0124u: goto label_800F0124;
    case 0x800F0128u: goto label_800F0128;
    case 0x800F012Cu: goto label_800F012C;
    case 0x800F0130u: goto label_800F0130;
    case 0x800F0134u: goto label_800F0134;
    case 0x800F0138u: goto label_800F0138;
    case 0x800F013Cu: goto label_800F013C;
    case 0x800F0140u: goto label_800F0140;
    case 0x800F0144u: goto label_800F0144;
    case 0x800F0148u: goto label_800F0148;
    case 0x800F014Cu: goto label_800F014C;
    case 0x800F0150u: goto label_800F0150;
    case 0x800F0154u: goto label_800F0154;
    case 0x800F0158u: goto label_800F0158;
    case 0x800F015Cu: goto label_800F015C;
    case 0x800F0160u: goto label_800F0160;
    case 0x800F0164u: goto label_800F0164;
    case 0x800F0168u: goto label_800F0168;
    case 0x800F016Cu: goto label_800F016C;
    case 0x800F0170u: goto label_800F0170;
    case 0x800F0174u: goto label_800F0174;
    case 0x800F0178u: goto label_800F0178;
    case 0x800F017Cu: goto label_800F017C;
    case 0x800F0180u: goto label_800F0180;
    case 0x800F0184u: goto label_800F0184;
    case 0x800F0188u: goto label_800F0188;
    case 0x800F018Cu: goto label_800F018C;
    case 0x800F0190u: goto label_800F0190;
    case 0x800F0194u: goto label_800F0194;
    case 0x800F0198u: goto label_800F0198;
    case 0x800F019Cu: goto label_800F019C;
    case 0x800F01A0u: goto label_800F01A0;
    case 0x800F01A4u: goto label_800F01A4;
    case 0x800F01A8u: goto label_800F01A8;
    case 0x800F01ACu: goto label_800F01AC;
    case 0x800F01B0u: goto label_800F01B0;
    case 0x800F01B4u: goto label_800F01B4;
    case 0x800F01B8u: goto label_800F01B8;
    case 0x800F01BCu: goto label_800F01BC;
    case 0x800F01C0u: goto label_800F01C0;
    case 0x800F01C4u: goto label_800F01C4;
    case 0x800F01C8u: goto label_800F01C8;
    case 0x800F01CCu: goto label_800F01CC;
    case 0x800F01D0u: goto label_800F01D0;
    case 0x800F01D4u: goto label_800F01D4;
    case 0x800F01D8u: goto label_800F01D8;
    case 0x800F01DCu: goto label_800F01DC;
    case 0x800F01E0u: goto label_800F01E0;
    case 0x800F01E4u: goto label_800F01E4;
    case 0x800F01E8u: goto label_800F01E8;
    case 0x800F01ECu: goto label_800F01EC;
    case 0x800F01F0u: goto label_800F01F0;
    case 0x800F01F4u: goto label_800F01F4;
    case 0x800F01F8u: goto label_800F01F8;
    case 0x800F01FCu: goto label_800F01FC;
    case 0x800F0200u: goto label_800F0200;
    case 0x800F0204u: goto label_800F0204;
    case 0x800F0208u: goto label_800F0208;
    case 0x800F020Cu: goto label_800F020C;
    case 0x800F0210u: goto label_800F0210;
    case 0x800F0214u: goto label_800F0214;
    case 0x800F0218u: goto label_800F0218;
    case 0x800F021Cu: goto label_800F021C;
    case 0x800F0220u: goto label_800F0220;
    case 0x800F0224u: goto label_800F0224;
    case 0x800F0228u: goto label_800F0228;
    case 0x800F022Cu: goto label_800F022C;
    case 0x800F0230u: goto label_800F0230;
    case 0x800F0234u: goto label_800F0234;
    case 0x800F0238u: goto label_800F0238;
    case 0x800F023Cu: goto label_800F023C;
    case 0x800F0240u: goto label_800F0240;
    case 0x800F0244u: goto label_800F0244;
    case 0x800F0248u: goto label_800F0248;
    case 0x800F024Cu: goto label_800F024C;
    case 0x800F0250u: goto label_800F0250;
    case 0x800F0254u: goto label_800F0254;
    case 0x800F0258u: goto label_800F0258;
    case 0x800F025Cu: goto label_800F025C;
    case 0x800F0260u: goto label_800F0260;
    case 0x800F0264u: goto label_800F0264;
    case 0x800F0268u: goto label_800F0268;
    case 0x800F026Cu: goto label_800F026C;
    case 0x800F0270u: goto label_800F0270;
    case 0x800F0274u: goto label_800F0274;
    case 0x800F0278u: goto label_800F0278;
    case 0x800F027Cu: goto label_800F027C;
    case 0x800F0280u: goto label_800F0280;
    case 0x800F0284u: goto label_800F0284;
    case 0x800F0288u: goto label_800F0288;
    case 0x800F028Cu: goto label_800F028C;
    case 0x800F0290u: goto label_800F0290;
    case 0x800F0294u: goto label_800F0294;
    case 0x800F0298u: goto label_800F0298;
    case 0x800F029Cu: goto label_800F029C;
    case 0x800F02A0u: goto label_800F02A0;
    case 0x800F02A4u: goto label_800F02A4;
    case 0x800F02A8u: goto label_800F02A8;
    case 0x800F02ACu: goto label_800F02AC;
    case 0x800F02B0u: goto label_800F02B0;
    case 0x800F02B4u: goto label_800F02B4;
    case 0x800F02B8u: goto label_800F02B8;
    case 0x800F02BCu: goto label_800F02BC;
    case 0x800F02C0u: goto label_800F02C0;
    case 0x800F02C4u: goto label_800F02C4;
    case 0x800F02C8u: goto label_800F02C8;
    case 0x800F02CCu: goto label_800F02CC;
    case 0x800F02D0u: goto label_800F02D0;
    case 0x800F02D4u: goto label_800F02D4;
    case 0x800F02D8u: goto label_800F02D8;
    case 0x800F02DCu: goto label_800F02DC;
    case 0x800F02E0u: goto label_800F02E0;
    case 0x800F02E4u: goto label_800F02E4;
    case 0x800F02E8u: goto label_800F02E8;
    case 0x800F02ECu: goto label_800F02EC;
    case 0x800F02F0u: goto label_800F02F0;
    case 0x800F02F4u: goto label_800F02F4;
    case 0x800F02F8u: goto label_800F02F8;
    case 0x800F02FCu: goto label_800F02FC;
    case 0x800F0300u: goto label_800F0300;
    case 0x800F0304u: goto label_800F0304;
    case 0x800F0308u: goto label_800F0308;
    case 0x800F030Cu: goto label_800F030C;
    case 0x800F0310u: goto label_800F0310;
    case 0x800F0314u: goto label_800F0314;
    case 0x800F0318u: goto label_800F0318;
    case 0x800F031Cu: goto label_800F031C;
    case 0x800F0320u: goto label_800F0320;
    case 0x800F0324u: goto label_800F0324;
    case 0x800F0328u: goto label_800F0328;
    case 0x800F032Cu: goto label_800F032C;
    case 0x800F0330u: goto label_800F0330;
    case 0x800F0334u: goto label_800F0334;
    case 0x800F0338u: goto label_800F0338;
    case 0x800F033Cu: goto label_800F033C;
    case 0x800F0340u: goto label_800F0340;
    case 0x800F0344u: goto label_800F0344;
    case 0x800F0348u: goto label_800F0348;
    case 0x800F034Cu: goto label_800F034C;
    case 0x800F0350u: goto label_800F0350;
    case 0x800F0354u: goto label_800F0354;
    case 0x800F0358u: goto label_800F0358;
    case 0x800F035Cu: goto label_800F035C;
    case 0x800F0360u: goto label_800F0360;
    case 0x800F0364u: goto label_800F0364;
    case 0x800F0368u: goto label_800F0368;
    case 0x800F036Cu: goto label_800F036C;
    case 0x800F0370u: goto label_800F0370;
    case 0x800F0374u: goto label_800F0374;
    case 0x800F0378u: goto label_800F0378;
    case 0x800F037Cu: goto label_800F037C;
    case 0x800F0380u: goto label_800F0380;
    case 0x800F0384u: goto label_800F0384;
    case 0x800F0388u: goto label_800F0388;
    case 0x800F038Cu: goto label_800F038C;
    case 0x800F0390u: goto label_800F0390;
    case 0x800F0394u: goto label_800F0394;
    case 0x800F0398u: goto label_800F0398;
    case 0x800F039Cu: goto label_800F039C;
    case 0x800F03A0u: goto label_800F03A0;
    case 0x800F03A4u: goto label_800F03A4;
    case 0x800F03A8u: goto label_800F03A8;
    case 0x800F03ACu: goto label_800F03AC;
    case 0x800F03B0u: goto label_800F03B0;
    case 0x800F03B4u: goto label_800F03B4;
    case 0x800F03B8u: goto label_800F03B8;
    case 0x800F03BCu: goto label_800F03BC;
    case 0x800F03C0u: goto label_800F03C0;
    case 0x800F03C4u: goto label_800F03C4;
    case 0x800F03C8u: goto label_800F03C8;
    case 0x800F03CCu: goto label_800F03CC;
    case 0x800F03D0u: goto label_800F03D0;
    case 0x800F03D4u: goto label_800F03D4;
    case 0x800F03D8u: goto label_800F03D8;
    case 0x800F03DCu: goto label_800F03DC;
    case 0x800F03E0u: goto label_800F03E0;
    case 0x800F03E4u: goto label_800F03E4;
    case 0x800F03E8u: goto label_800F03E8;
    case 0x800F03ECu: goto label_800F03EC;
    case 0x800F03F0u: goto label_800F03F0;
    case 0x800F03F4u: goto label_800F03F4;
    case 0x800F03F8u: goto label_800F03F8;
    case 0x800F03FCu: goto label_800F03FC;
    case 0x800F0400u: goto label_800F0400;
    case 0x800F0404u: goto label_800F0404;
    case 0x800F0408u: goto label_800F0408;
    case 0x800F040Cu: goto label_800F040C;
    case 0x800F0410u: goto label_800F0410;
    case 0x800F0414u: goto label_800F0414;
    case 0x800F0418u: goto label_800F0418;
    case 0x800F041Cu: goto label_800F041C;
    case 0x800F0420u: goto label_800F0420;
    case 0x800F0424u: goto label_800F0424;
    case 0x800F0428u: goto label_800F0428;
    case 0x800F042Cu: goto label_800F042C;
    case 0x800F0430u: goto label_800F0430;
    case 0x800F0434u: goto label_800F0434;
    case 0x800F0438u: goto label_800F0438;
    case 0x800F043Cu: goto label_800F043C;
    case 0x800F0440u: goto label_800F0440;
    case 0x800F0444u: goto label_800F0444;
    case 0x800F0448u: goto label_800F0448;
    case 0x800F044Cu: goto label_800F044C;
    case 0x800F0450u: goto label_800F0450;
    case 0x800F0454u: goto label_800F0454;
    case 0x800F0458u: goto label_800F0458;
    case 0x800F045Cu: goto label_800F045C;
    case 0x800F0460u: goto label_800F0460;
    case 0x800F0464u: goto label_800F0464;
    case 0x800F0468u: goto label_800F0468;
    case 0x800F046Cu: goto label_800F046C;
    case 0x800F0470u: goto label_800F0470;
    case 0x800F0474u: goto label_800F0474;
    case 0x800F0478u: goto label_800F0478;
    case 0x800F047Cu: goto label_800F047C;
    case 0x800F0480u: goto label_800F0480;
    case 0x800F0484u: goto label_800F0484;
    case 0x800F0488u: goto label_800F0488;
    case 0x800F048Cu: goto label_800F048C;
    case 0x800F0490u: goto label_800F0490;
    case 0x800F0494u: goto label_800F0494;
    case 0x800F0498u: goto label_800F0498;
    case 0x800F049Cu: goto label_800F049C;
    case 0x800F04A0u: goto label_800F04A0;
    case 0x800F04A4u: goto label_800F04A4;
    case 0x800F04A8u: goto label_800F04A8;
    case 0x800F04ACu: goto label_800F04AC;
    case 0x800F04B0u: goto label_800F04B0;
    case 0x800F04B4u: goto label_800F04B4;
    case 0x800F04B8u: goto label_800F04B8;
    case 0x800F04BCu: goto label_800F04BC;
    case 0x800F04C0u: goto label_800F04C0;
    case 0x800F04C4u: goto label_800F04C4;
    case 0x800F04C8u: goto label_800F04C8;
    case 0x800F04CCu: goto label_800F04CC;
    case 0x800F04D0u: goto label_800F04D0;
    case 0x800F04D4u: goto label_800F04D4;
    case 0x800F04D8u: goto label_800F04D8;
    case 0x800F04DCu: goto label_800F04DC;
    case 0x800F04E0u: goto label_800F04E0;
    case 0x800F04E4u: goto label_800F04E4;
    case 0x800F04E8u: goto label_800F04E8;
    case 0x800F04ECu: goto label_800F04EC;
    case 0x800F04F0u: goto label_800F04F0;
    case 0x800F04F4u: goto label_800F04F4;
    case 0x800F04F8u: goto label_800F04F8;
    case 0x800F04FCu: goto label_800F04FC;
    case 0x800F0500u: goto label_800F0500;
    case 0x800F0504u: goto label_800F0504;
    case 0x800F0508u: goto label_800F0508;
    case 0x800F050Cu: goto label_800F050C;
    case 0x800F0510u: goto label_800F0510;
    case 0x800F0514u: goto label_800F0514;
    case 0x800F0518u: goto label_800F0518;
    case 0x800F051Cu: goto label_800F051C;
    case 0x800F0520u: goto label_800F0520;
    case 0x800F0524u: goto label_800F0524;
    case 0x800F0528u: goto label_800F0528;
    case 0x800F052Cu: goto label_800F052C;
    case 0x800F0530u: goto label_800F0530;
    case 0x800F0534u: goto label_800F0534;
    case 0x800F0538u: goto label_800F0538;
    case 0x800F053Cu: goto label_800F053C;
    case 0x800F0540u: goto label_800F0540;
    case 0x800F0544u: goto label_800F0544;
    case 0x800F0548u: goto label_800F0548;
    case 0x800F054Cu: goto label_800F054C;
    case 0x800F0550u: goto label_800F0550;
    case 0x800F0554u: goto label_800F0554;
    case 0x800F0558u: goto label_800F0558;
    case 0x800F055Cu: goto label_800F055C;
    case 0x800F0560u: goto label_800F0560;
    case 0x800F0564u: goto label_800F0564;
    case 0x800F0568u: goto label_800F0568;
    case 0x800F056Cu: goto label_800F056C;
    case 0x800F0570u: goto label_800F0570;
    case 0x800F0574u: goto label_800F0574;
    case 0x800F0578u: goto label_800F0578;
    case 0x800F057Cu: goto label_800F057C;
    case 0x800F0580u: goto label_800F0580;
    case 0x800F0584u: goto label_800F0584;
    case 0x800F0588u: goto label_800F0588;
    case 0x800F058Cu: goto label_800F058C;
    case 0x800F0590u: goto label_800F0590;
    case 0x800F0594u: goto label_800F0594;
    case 0x800F0598u: goto label_800F0598;
    case 0x800F059Cu: goto label_800F059C;
    case 0x800F05A0u: goto label_800F05A0;
    case 0x800F05A4u: goto label_800F05A4;
    case 0x800F05A8u: goto label_800F05A8;
    case 0x800F05ACu: goto label_800F05AC;
    case 0x800F05B0u: goto label_800F05B0;
    case 0x800F05B4u: goto label_800F05B4;
    case 0x800F05B8u: goto label_800F05B8;
    case 0x800F05BCu: goto label_800F05BC;
    case 0x800F05C0u: goto label_800F05C0;
    case 0x800F05C4u: goto label_800F05C4;
    case 0x800F05C8u: goto label_800F05C8;
    case 0x800F05CCu: goto label_800F05CC;
    case 0x800F05D0u: goto label_800F05D0;
    case 0x800F05D4u: goto label_800F05D4;
    case 0x800F05D8u: goto label_800F05D8;
    case 0x800F05DCu: goto label_800F05DC;
    case 0x800F05E0u: goto label_800F05E0;
    case 0x800F05E4u: goto label_800F05E4;
    case 0x800F05E8u: goto label_800F05E8;
    case 0x800F05ECu: goto label_800F05EC;
    case 0x800F05F0u: goto label_800F05F0;
    case 0x800F05F4u: goto label_800F05F4;
    case 0x800F05F8u: goto label_800F05F8;
    case 0x800F05FCu: goto label_800F05FC;
    case 0x800F0600u: goto label_800F0600;
    case 0x800F0604u: goto label_800F0604;
    case 0x800F0608u: goto label_800F0608;
    case 0x800F060Cu: goto label_800F060C;
    case 0x800F0610u: goto label_800F0610;
    case 0x800F0614u: goto label_800F0614;
    case 0x800F0618u: goto label_800F0618;
    case 0x800F061Cu: goto label_800F061C;
    case 0x800F0620u: goto label_800F0620;
    case 0x800F0624u: goto label_800F0624;
    case 0x800F0628u: goto label_800F0628;
    case 0x800F062Cu: goto label_800F062C;
    case 0x800F0630u: goto label_800F0630;
    case 0x800F0634u: goto label_800F0634;
    case 0x800F0638u: goto label_800F0638;
    case 0x800F063Cu: goto label_800F063C;
    case 0x800F0640u: goto label_800F0640;
    case 0x800F0644u: goto label_800F0644;
    case 0x800F0648u: goto label_800F0648;
    case 0x800F064Cu: goto label_800F064C;
    case 0x800F0650u: goto label_800F0650;
    case 0x800F0654u: goto label_800F0654;
    case 0x800F0658u: goto label_800F0658;
    case 0x800F065Cu: goto label_800F065C;
    case 0x800F0660u: goto label_800F0660;
    case 0x800F0664u: goto label_800F0664;
    case 0x800F0668u: goto label_800F0668;
    case 0x800F066Cu: goto label_800F066C;
    case 0x800F0670u: goto label_800F0670;
    case 0x800F0674u: goto label_800F0674;
    case 0x800F0678u: goto label_800F0678;
    case 0x800F067Cu: goto label_800F067C;
    case 0x800F0680u: goto label_800F0680;
    case 0x800F0684u: goto label_800F0684;
    case 0x800F0688u: goto label_800F0688;
    case 0x800F068Cu: goto label_800F068C;
    case 0x800F0690u: goto label_800F0690;
    case 0x800F0694u: goto label_800F0694;
    case 0x800F0698u: goto label_800F0698;
    case 0x800F069Cu: goto label_800F069C;
    case 0x800F06A0u: goto label_800F06A0;
    case 0x800F06A4u: goto label_800F06A4;
    case 0x800F06A8u: goto label_800F06A8;
    case 0x800F06ACu: goto label_800F06AC;
    case 0x800F06B0u: goto label_800F06B0;
    case 0x800F06B4u: goto label_800F06B4;
    case 0x800F06B8u: goto label_800F06B8;
    case 0x800F06BCu: goto label_800F06BC;
    case 0x800F06C0u: goto label_800F06C0;
    case 0x800F06C4u: goto label_800F06C4;
    case 0x800F06C8u: goto label_800F06C8;
    case 0x800F06CCu: goto label_800F06CC;
    case 0x800F06D0u: goto label_800F06D0;
    case 0x800F06D4u: goto label_800F06D4;
    case 0x800F06D8u: goto label_800F06D8;
    case 0x800F06DCu: goto label_800F06DC;
    case 0x800F06E0u: goto label_800F06E0;
    case 0x800F06E4u: goto label_800F06E4;
    case 0x800F06E8u: goto label_800F06E8;
    case 0x800F06ECu: goto label_800F06EC;
    case 0x800F06F0u: goto label_800F06F0;
    case 0x800F06F4u: goto label_800F06F4;
    case 0x800F06F8u: goto label_800F06F8;
    case 0x800F06FCu: goto label_800F06FC;
    case 0x800F0700u: goto label_800F0700;
    case 0x800F0704u: goto label_800F0704;
    case 0x800F0708u: goto label_800F0708;
    case 0x800F070Cu: goto label_800F070C;
    case 0x800F0710u: goto label_800F0710;
    case 0x800F0714u: goto label_800F0714;
    case 0x800F0718u: goto label_800F0718;
    case 0x800F071Cu: goto label_800F071C;
    case 0x800F0720u: goto label_800F0720;
    case 0x800F0724u: goto label_800F0724;
    case 0x800F0728u: goto label_800F0728;
    case 0x800F072Cu: goto label_800F072C;
    case 0x800F0730u: goto label_800F0730;
    case 0x800F0734u: goto label_800F0734;
    case 0x800F0738u: goto label_800F0738;
    case 0x800F073Cu: goto label_800F073C;
    case 0x800F0740u: goto label_800F0740;
    case 0x800F0744u: goto label_800F0744;
    case 0x800F0748u: goto label_800F0748;
    case 0x800F074Cu: goto label_800F074C;
    case 0x800F0750u: goto label_800F0750;
    case 0x800F0754u: goto label_800F0754;
    case 0x800F0758u: goto label_800F0758;
    case 0x800F075Cu: goto label_800F075C;
    case 0x800F0760u: goto label_800F0760;
    case 0x800F0764u: goto label_800F0764;
    case 0x800F0768u: goto label_800F0768;
    case 0x800F076Cu: goto label_800F076C;
    case 0x800F0770u: goto label_800F0770;
    case 0x800F0774u: goto label_800F0774;
    case 0x800F0778u: goto label_800F0778;
    case 0x800F077Cu: goto label_800F077C;
    case 0x800F0780u: goto label_800F0780;
    case 0x800F0784u: goto label_800F0784;
    case 0x800F0788u: goto label_800F0788;
    case 0x800F078Cu: goto label_800F078C;
    case 0x800F0790u: goto label_800F0790;
    case 0x800F0794u: goto label_800F0794;
    case 0x800F0798u: goto label_800F0798;
    case 0x800F079Cu: goto label_800F079C;
    case 0x800F07A0u: goto label_800F07A0;
    case 0x800F07A4u: goto label_800F07A4;
    case 0x800F07A8u: goto label_800F07A8;
    case 0x800F07ACu: goto label_800F07AC;
    case 0x800F07B0u: goto label_800F07B0;
    case 0x800F07B4u: goto label_800F07B4;
    case 0x800F07B8u: goto label_800F07B8;
    case 0x800F07BCu: goto label_800F07BC;
    case 0x800F07C0u: goto label_800F07C0;
    case 0x800F07C4u: goto label_800F07C4;
    case 0x800F07C8u: goto label_800F07C8;
    case 0x800F07CCu: goto label_800F07CC;
    case 0x800F07D0u: goto label_800F07D0;
    case 0x800F07D4u: goto label_800F07D4;
    case 0x800F07D8u: goto label_800F07D8;
    case 0x800F07DCu: goto label_800F07DC;
    case 0x800F07E0u: goto label_800F07E0;
    case 0x800F07E4u: goto label_800F07E4;
    case 0x800F07E8u: goto label_800F07E8;
    case 0x800F07ECu: goto label_800F07EC;
    case 0x800F07F0u: goto label_800F07F0;
    case 0x800F07F4u: goto label_800F07F4;
    case 0x800F07F8u: goto label_800F07F8;
    case 0x800F07FCu: goto label_800F07FC;
    case 0x800F0800u: goto label_800F0800;
    case 0x800F0804u: goto label_800F0804;
    case 0x800F0808u: goto label_800F0808;
    case 0x800F080Cu: goto label_800F080C;
    case 0x800F0810u: goto label_800F0810;
    case 0x800F0814u: goto label_800F0814;
    case 0x800F0818u: goto label_800F0818;
    case 0x800F081Cu: goto label_800F081C;
    case 0x800F0820u: goto label_800F0820;
    case 0x800F0824u: goto label_800F0824;
    case 0x800F0828u: goto label_800F0828;
    case 0x800F082Cu: goto label_800F082C;
    case 0x800F0830u: goto label_800F0830;
    case 0x800F0834u: goto label_800F0834;
    case 0x800F0838u: goto label_800F0838;
    case 0x800F083Cu: goto label_800F083C;
    case 0x800F0840u: goto label_800F0840;
    case 0x800F0844u: goto label_800F0844;
    case 0x800F0848u: goto label_800F0848;
    case 0x800F084Cu: goto label_800F084C;
    case 0x800F0850u: goto label_800F0850;
    case 0x800F0854u: goto label_800F0854;
    case 0x800F0858u: goto label_800F0858;
    case 0x800F085Cu: goto label_800F085C;
    case 0x800F0860u: goto label_800F0860;
    case 0x800F0864u: goto label_800F0864;
    case 0x800F0868u: goto label_800F0868;
    case 0x800F086Cu: goto label_800F086C;
    case 0x800F0870u: goto label_800F0870;
    case 0x800F0874u: goto label_800F0874;
    case 0x800F0878u: goto label_800F0878;
    case 0x800F087Cu: goto label_800F087C;
    case 0x800F0880u: goto label_800F0880;
    case 0x800F0884u: goto label_800F0884;
    case 0x800F0888u: goto label_800F0888;
    case 0x800F088Cu: goto label_800F088C;
    case 0x800F0890u: goto label_800F0890;
    case 0x800F0894u: goto label_800F0894;
    case 0x800F0898u: goto label_800F0898;
    case 0x800F089Cu: goto label_800F089C;
    case 0x800F08A0u: goto label_800F08A0;
    case 0x800F08A4u: goto label_800F08A4;
    case 0x800F08A8u: goto label_800F08A8;
    case 0x800F08ACu: goto label_800F08AC;
    case 0x800F08B0u: goto label_800F08B0;
    case 0x800F08B4u: goto label_800F08B4;
    case 0x800F08B8u: goto label_800F08B8;
    case 0x800F08BCu: goto label_800F08BC;
    case 0x800F08C0u: goto label_800F08C0;
    case 0x800F08C4u: goto label_800F08C4;
    case 0x800F08C8u: goto label_800F08C8;
    case 0x800F08CCu: goto label_800F08CC;
    case 0x800F08D0u: goto label_800F08D0;
    case 0x800F08D4u: goto label_800F08D4;
    case 0x800F08D8u: goto label_800F08D8;
    case 0x800F08DCu: goto label_800F08DC;
    case 0x800F08E0u: goto label_800F08E0;
    case 0x800F08E4u: goto label_800F08E4;
    case 0x800F08E8u: goto label_800F08E8;
    case 0x800F08ECu: goto label_800F08EC;
    case 0x800F08F0u: goto label_800F08F0;
    case 0x800F08F4u: goto label_800F08F4;
    case 0x800F08F8u: goto label_800F08F8;
    case 0x800F08FCu: goto label_800F08FC;
    case 0x800F0900u: goto label_800F0900;
    case 0x800F0904u: goto label_800F0904;
    case 0x800F0908u: goto label_800F0908;
    case 0x800F090Cu: goto label_800F090C;
    case 0x800F0910u: goto label_800F0910;
    case 0x800F0914u: goto label_800F0914;
    case 0x800F0918u: goto label_800F0918;
    case 0x800F091Cu: goto label_800F091C;
    case 0x800F0920u: goto label_800F0920;
    case 0x800F0924u: goto label_800F0924;
    case 0x800F0928u: goto label_800F0928;
    case 0x800F092Cu: goto label_800F092C;
    case 0x800F0930u: goto label_800F0930;
    case 0x800F0934u: goto label_800F0934;
    case 0x800F0938u: goto label_800F0938;
    case 0x800F093Cu: goto label_800F093C;
    case 0x800F0940u: goto label_800F0940;
    case 0x800F0944u: goto label_800F0944;
    case 0x800F0948u: goto label_800F0948;
    case 0x800F094Cu: goto label_800F094C;
    case 0x800F0950u: goto label_800F0950;
    case 0x800F0954u: goto label_800F0954;
    case 0x800F0958u: goto label_800F0958;
    case 0x800F095Cu: goto label_800F095C;
    case 0x800F0960u: goto label_800F0960;
    case 0x800F0964u: goto label_800F0964;
    case 0x800F0968u: goto label_800F0968;
    case 0x800F096Cu: goto label_800F096C;
    case 0x800F0970u: goto label_800F0970;
    case 0x800F0974u: goto label_800F0974;
    case 0x800F0978u: goto label_800F0978;
    case 0x800F097Cu: goto label_800F097C;
    case 0x800F0980u: goto label_800F0980;
    case 0x800F0984u: goto label_800F0984;
    case 0x800F0988u: goto label_800F0988;
    case 0x800F098Cu: goto label_800F098C;
    case 0x800F0990u: goto label_800F0990;
    case 0x800F0994u: goto label_800F0994;
    case 0x800F0998u: goto label_800F0998;
    case 0x800F099Cu: goto label_800F099C;
    case 0x800F09A0u: goto label_800F09A0;
    case 0x800F09A4u: goto label_800F09A4;
    case 0x800F09A8u: goto label_800F09A8;
    case 0x800F09ACu: goto label_800F09AC;
    case 0x800F09B0u: goto label_800F09B0;
    case 0x800F09B4u: goto label_800F09B4;
    case 0x800F09B8u: goto label_800F09B8;
    case 0x800F09BCu: goto label_800F09BC;
    case 0x800F09C0u: goto label_800F09C0;
    case 0x800F09C4u: goto label_800F09C4;
    case 0x800F09C8u: goto label_800F09C8;
    case 0x800F09CCu: goto label_800F09CC;
    case 0x800F09D0u: goto label_800F09D0;
    case 0x800F09D4u: goto label_800F09D4;
    case 0x800F09D8u: goto label_800F09D8;
    case 0x800F09DCu: goto label_800F09DC;
    case 0x800F09E0u: goto label_800F09E0;
    case 0x800F09E4u: goto label_800F09E4;
    case 0x800F09E8u: goto label_800F09E8;
    case 0x800F09ECu: goto label_800F09EC;
    case 0x800F09F0u: goto label_800F09F0;
    case 0x800F09F4u: goto label_800F09F4;
    case 0x800F09F8u: goto label_800F09F8;
    case 0x800F09FCu: goto label_800F09FC;
    case 0x800F0A00u: goto label_800F0A00;
    case 0x800F0A04u: goto label_800F0A04;
    case 0x800F0A08u: goto label_800F0A08;
    case 0x800F0A0Cu: goto label_800F0A0C;
    case 0x800F0A10u: goto label_800F0A10;
    case 0x800F0A14u: goto label_800F0A14;
    case 0x800F0A18u: goto label_800F0A18;
    case 0x800F0A1Cu: goto label_800F0A1C;
    case 0x800F0A20u: goto label_800F0A20;
    case 0x800F0A24u: goto label_800F0A24;
    case 0x800F0A28u: goto label_800F0A28;
    case 0x800F0A2Cu: goto label_800F0A2C;
    case 0x800F0A30u: goto label_800F0A30;
    case 0x800F0A34u: goto label_800F0A34;
    case 0x800F0A38u: goto label_800F0A38;
    case 0x800F0A3Cu: goto label_800F0A3C;
    case 0x800F0A40u: goto label_800F0A40;
    case 0x800F0A44u: goto label_800F0A44;
    case 0x800F0A48u: goto label_800F0A48;
    case 0x800F0A4Cu: goto label_800F0A4C;
    case 0x800F0A50u: goto label_800F0A50;
    case 0x800F0A54u: goto label_800F0A54;
    case 0x800F0A58u: goto label_800F0A58;
    case 0x800F0A5Cu: goto label_800F0A5C;
    case 0x800F0A60u: goto label_800F0A60;
    case 0x800F0A64u: goto label_800F0A64;
    case 0x800F0A68u: goto label_800F0A68;
    case 0x800F0A6Cu: goto label_800F0A6C;
    case 0x800F0A70u: goto label_800F0A70;
    case 0x800F0A74u: goto label_800F0A74;
    case 0x800F0A78u: goto label_800F0A78;
    case 0x800F0A7Cu: goto label_800F0A7C;
    case 0x800F0A80u: goto label_800F0A80;
    case 0x800F0A84u: goto label_800F0A84;
    case 0x800F0A88u: goto label_800F0A88;
    case 0x800F0A8Cu: goto label_800F0A8C;
    case 0x800F0A90u: goto label_800F0A90;
    case 0x800F0A94u: goto label_800F0A94;
    case 0x800F0A98u: goto label_800F0A98;
    case 0x800F0A9Cu: goto label_800F0A9C;
    case 0x800F0AA0u: goto label_800F0AA0;
    case 0x800F0AA4u: goto label_800F0AA4;
    case 0x800F0AA8u: goto label_800F0AA8;
    case 0x800F0AACu: goto label_800F0AAC;
    case 0x800F0AB0u: goto label_800F0AB0;
    case 0x800F0AB4u: goto label_800F0AB4;
    case 0x800F0AB8u: goto label_800F0AB8;
    case 0x800F0ABCu: goto label_800F0ABC;
    case 0x800F0AC0u: goto label_800F0AC0;
    case 0x800F0AC4u: goto label_800F0AC4;
    case 0x800F0AC8u: goto label_800F0AC8;
    case 0x800F0ACCu: goto label_800F0ACC;
    case 0x800F0AD0u: goto label_800F0AD0;
    case 0x800F0AD4u: goto label_800F0AD4;
    case 0x800F0AD8u: goto label_800F0AD8;
    case 0x800F0ADCu: goto label_800F0ADC;
    case 0x800F0AE0u: goto label_800F0AE0;
    case 0x800F0AE4u: goto label_800F0AE4;
    case 0x800F0AE8u: goto label_800F0AE8;
    case 0x800F0AECu: goto label_800F0AEC;
    case 0x800F0AF0u: goto label_800F0AF0;
    case 0x800F0AF4u: goto label_800F0AF4;
    case 0x800F0AF8u: goto label_800F0AF8;
    case 0x800F0AFCu: goto label_800F0AFC;
    case 0x800F0B00u: goto label_800F0B00;
    case 0x800F0B04u: goto label_800F0B04;
    case 0x800F0B08u: goto label_800F0B08;
    case 0x800F0B0Cu: goto label_800F0B0C;
    case 0x800F0B10u: goto label_800F0B10;
    case 0x800F0B14u: goto label_800F0B14;
    case 0x800F0B18u: goto label_800F0B18;
    case 0x800F0B1Cu: goto label_800F0B1C;
    case 0x800F0B20u: goto label_800F0B20;
    case 0x800F0B24u: goto label_800F0B24;
    case 0x800F0B28u: goto label_800F0B28;
    case 0x800F0B2Cu: goto label_800F0B2C;
    case 0x800F0B30u: goto label_800F0B30;
    case 0x800F0B34u: goto label_800F0B34;
    case 0x800F0B38u: goto label_800F0B38;
    case 0x800F0B3Cu: goto label_800F0B3C;
    case 0x800F0B40u: goto label_800F0B40;
    case 0x800F0B44u: goto label_800F0B44;
    case 0x800F0B48u: goto label_800F0B48;
    case 0x800F0B4Cu: goto label_800F0B4C;
    case 0x800F0B50u: goto label_800F0B50;
    case 0x800F0B54u: goto label_800F0B54;
    case 0x800F0B58u: goto label_800F0B58;
    case 0x800F0B5Cu: goto label_800F0B5C;
    case 0x800F0B60u: goto label_800F0B60;
    case 0x800F0B64u: goto label_800F0B64;
    case 0x800F0B68u: goto label_800F0B68;
    case 0x800F0B6Cu: goto label_800F0B6C;
    case 0x800F0B70u: goto label_800F0B70;
    case 0x800F0B74u: goto label_800F0B74;
    case 0x800F0B78u: goto label_800F0B78;
    case 0x800F0B7Cu: goto label_800F0B7C;
    case 0x800F0B80u: goto label_800F0B80;
    case 0x800F0B84u: goto label_800F0B84;
    case 0x800F0B88u: goto label_800F0B88;
    case 0x800F0B8Cu: goto label_800F0B8C;
    case 0x800F0B90u: goto label_800F0B90;
    case 0x800F0B94u: goto label_800F0B94;
    case 0x800F0B98u: goto label_800F0B98;
    case 0x800F0B9Cu: goto label_800F0B9C;
    case 0x800F0BA0u: goto label_800F0BA0;
    case 0x800F0BA4u: goto label_800F0BA4;
    case 0x800F0BA8u: goto label_800F0BA8;
    case 0x800F0BACu: goto label_800F0BAC;
    case 0x800F0BB0u: goto label_800F0BB0;
    case 0x800F0BB4u: goto label_800F0BB4;
    case 0x800F0BB8u: goto label_800F0BB8;
    case 0x800F0BBCu: goto label_800F0BBC;
    case 0x800F0BC0u: goto label_800F0BC0;
    case 0x800F0BC4u: goto label_800F0BC4;
    case 0x800F0BC8u: goto label_800F0BC8;
    case 0x800F0BCCu: goto label_800F0BCC;
    case 0x800F0BD0u: goto label_800F0BD0;
    case 0x800F0BD4u: goto label_800F0BD4;
    case 0x800F0BD8u: goto label_800F0BD8;
    case 0x800F0BDCu: goto label_800F0BDC;
    case 0x800F0BE0u: goto label_800F0BE0;
    case 0x800F0BE4u: goto label_800F0BE4;
    case 0x800F0BE8u: goto label_800F0BE8;
    case 0x800F0BECu: goto label_800F0BEC;
    case 0x800F0BF0u: goto label_800F0BF0;
    case 0x800F0BF4u: goto label_800F0BF4;
    case 0x800F0BF8u: goto label_800F0BF8;
    case 0x800F0BFCu: goto label_800F0BFC;
    case 0x800F0C00u: goto label_800F0C00;
    case 0x800F0C04u: goto label_800F0C04;
    case 0x800F0C08u: goto label_800F0C08;
    case 0x800F0C0Cu: goto label_800F0C0C;
    case 0x800F0C10u: goto label_800F0C10;
    case 0x800F0C14u: goto label_800F0C14;
    case 0x800F0C18u: goto label_800F0C18;
    case 0x800F0C1Cu: goto label_800F0C1C;
    case 0x800F0C20u: goto label_800F0C20;
    case 0x800F0C24u: goto label_800F0C24;
    case 0x800F0C28u: goto label_800F0C28;
    case 0x800F0C2Cu: goto label_800F0C2C;
    case 0x800F0C30u: goto label_800F0C30;
    case 0x800F0C34u: goto label_800F0C34;
    case 0x800F0C38u: goto label_800F0C38;
    case 0x800F0C3Cu: goto label_800F0C3C;
    case 0x800F0C40u: goto label_800F0C40;
    case 0x800F0C44u: goto label_800F0C44;
    case 0x800F0C48u: goto label_800F0C48;
    case 0x800F0C4Cu: goto label_800F0C4C;
    case 0x800F0C50u: goto label_800F0C50;
    case 0x800F0C54u: goto label_800F0C54;
    case 0x800F0C58u: goto label_800F0C58;
    case 0x800F0C5Cu: goto label_800F0C5C;
    case 0x800F0C60u: goto label_800F0C60;
    case 0x800F0C64u: goto label_800F0C64;
    case 0x800F0C68u: goto label_800F0C68;
    case 0x800F0C6Cu: goto label_800F0C6C;
    case 0x800F0C70u: goto label_800F0C70;
    case 0x800F0C74u: goto label_800F0C74;
    case 0x800F0C78u: goto label_800F0C78;
    case 0x800F0C7Cu: goto label_800F0C7C;
    case 0x800F0C80u: goto label_800F0C80;
    case 0x800F0C84u: goto label_800F0C84;
    case 0x800F0C88u: goto label_800F0C88;
    case 0x800F0C8Cu: goto label_800F0C8C;
    case 0x800F0C90u: goto label_800F0C90;
    case 0x800F0C94u: goto label_800F0C94;
    case 0x800F0C98u: goto label_800F0C98;
    case 0x800F0C9Cu: goto label_800F0C9C;
    case 0x800F0CA0u: goto label_800F0CA0;
    case 0x800F0CA4u: goto label_800F0CA4;
    case 0x800F0CA8u: goto label_800F0CA8;
    case 0x800F0CACu: goto label_800F0CAC;
    case 0x800F0CB0u: goto label_800F0CB0;
    case 0x800F0CB4u: goto label_800F0CB4;
    case 0x800F0CB8u: goto label_800F0CB8;
    case 0x800F0CBCu: goto label_800F0CBC;
    case 0x800F0CC0u: goto label_800F0CC0;
    case 0x800F0CC4u: goto label_800F0CC4;
    case 0x800F0CC8u: goto label_800F0CC8;
    case 0x800F0CCCu: goto label_800F0CCC;
    case 0x800F0CD0u: goto label_800F0CD0;
    case 0x800F0CD4u: goto label_800F0CD4;
    case 0x800F0CD8u: goto label_800F0CD8;
    case 0x800F0CDCu: goto label_800F0CDC;
    case 0x800F0CE0u: goto label_800F0CE0;
    case 0x800F0CE4u: goto label_800F0CE4;
    case 0x800F0CE8u: goto label_800F0CE8;
    case 0x800F0CECu: goto label_800F0CEC;
    case 0x800F0CF0u: goto label_800F0CF0;
    case 0x800F0CF4u: goto label_800F0CF4;
    case 0x800F0CF8u: goto label_800F0CF8;
    case 0x800F0CFCu: goto label_800F0CFC;
    case 0x800F0D00u: goto label_800F0D00;
    case 0x800F0D04u: goto label_800F0D04;
    case 0x800F0D08u: goto label_800F0D08;
    case 0x800F0D0Cu: goto label_800F0D0C;
    case 0x800F0D10u: goto label_800F0D10;
    case 0x800F0D14u: goto label_800F0D14;
    case 0x800F0D18u: goto label_800F0D18;
    case 0x800F0D1Cu: goto label_800F0D1C;
    case 0x800F0D20u: goto label_800F0D20;
    case 0x800F0D24u: goto label_800F0D24;
    case 0x800F0D28u: goto label_800F0D28;
    case 0x800F0D2Cu: goto label_800F0D2C;
    case 0x800F0D30u: goto label_800F0D30;
    case 0x800F0D34u: goto label_800F0D34;
    case 0x800F0D38u: goto label_800F0D38;
    case 0x800F0D3Cu: goto label_800F0D3C;
    case 0x800F0D40u: goto label_800F0D40;
    case 0x800F0D44u: goto label_800F0D44;
    case 0x800F0D48u: goto label_800F0D48;
    case 0x800F0D4Cu: goto label_800F0D4C;
    case 0x800F0D50u: goto label_800F0D50;
    case 0x800F0D54u: goto label_800F0D54;
    case 0x800F0D58u: goto label_800F0D58;
    case 0x800F0D5Cu: goto label_800F0D5C;
    case 0x800F0D60u: goto label_800F0D60;
    case 0x800F0D64u: goto label_800F0D64;
    case 0x800F0D68u: goto label_800F0D68;
    case 0x800F0D6Cu: goto label_800F0D6C;
    case 0x800F0D70u: goto label_800F0D70;
    case 0x800F0D74u: goto label_800F0D74;
    case 0x800F0D78u: goto label_800F0D78;
    case 0x800F0D7Cu: goto label_800F0D7C;
    case 0x800F0D80u: goto label_800F0D80;
    case 0x800F0D84u: goto label_800F0D84;
    case 0x800F0D88u: goto label_800F0D88;
    case 0x800F0D8Cu: goto label_800F0D8C;
    case 0x800F0D90u: goto label_800F0D90;
    case 0x800F0D94u: goto label_800F0D94;
    case 0x800F0D98u: goto label_800F0D98;
    case 0x800F0D9Cu: goto label_800F0D9C;
    case 0x800F0DA0u: goto label_800F0DA0;
    case 0x800F0DA4u: goto label_800F0DA4;
    case 0x800F0DA8u: goto label_800F0DA8;
    case 0x800F0DACu: goto label_800F0DAC;
    case 0x800F0DB0u: goto label_800F0DB0;
    case 0x800F0DB4u: goto label_800F0DB4;
    case 0x800F0DB8u: goto label_800F0DB8;
    case 0x800F0DBCu: goto label_800F0DBC;
    case 0x800F0DC0u: goto label_800F0DC0;
    case 0x800F0DC4u: goto label_800F0DC4;
    case 0x800F0DC8u: goto label_800F0DC8;
    case 0x800F0DCCu: goto label_800F0DCC;
    case 0x800F0DD0u: goto label_800F0DD0;
    case 0x800F0DD4u: goto label_800F0DD4;
    case 0x800F0DD8u: goto label_800F0DD8;
    case 0x800F0DDCu: goto label_800F0DDC;
    case 0x800F0DE0u: goto label_800F0DE0;
    case 0x800F0DE4u: goto label_800F0DE4;
    case 0x800F0DE8u: goto label_800F0DE8;
    case 0x800F0DECu: goto label_800F0DEC;
    case 0x800F0DF0u: goto label_800F0DF0;
    case 0x800F0DF4u: goto label_800F0DF4;
    case 0x800F0DF8u: goto label_800F0DF8;
    case 0x800F0DFCu: goto label_800F0DFC;
    case 0x800F0E00u: goto label_800F0E00;
    case 0x800F0E04u: goto label_800F0E04;
    case 0x800F0E08u: goto label_800F0E08;
    case 0x800F0E0Cu: goto label_800F0E0C;
    case 0x800F0E10u: goto label_800F0E10;
    case 0x800F0E14u: goto label_800F0E14;
    case 0x800F0E18u: goto label_800F0E18;
    case 0x800F0E1Cu: goto label_800F0E1C;
    case 0x800F0E20u: goto label_800F0E20;
    case 0x800F0E24u: goto label_800F0E24;
    case 0x800F0E28u: goto label_800F0E28;
    case 0x800F0E2Cu: goto label_800F0E2C;
    case 0x800F0E30u: goto label_800F0E30;
    case 0x800F0E34u: goto label_800F0E34;
    case 0x800F0E38u: goto label_800F0E38;
    case 0x800F0E3Cu: goto label_800F0E3C;
    case 0x800F0E40u: goto label_800F0E40;
    case 0x800F0E44u: goto label_800F0E44;
    case 0x800F0E48u: goto label_800F0E48;
    case 0x800F0E4Cu: goto label_800F0E4C;
    case 0x800F0E50u: goto label_800F0E50;
    case 0x800F0E54u: goto label_800F0E54;
    case 0x800F0E58u: goto label_800F0E58;
    case 0x800F0E5Cu: goto label_800F0E5C;
    case 0x800F0E60u: goto label_800F0E60;
    case 0x800F0E64u: goto label_800F0E64;
    case 0x800F0E68u: goto label_800F0E68;
    case 0x800F0E6Cu: goto label_800F0E6C;
    case 0x800F0E70u: goto label_800F0E70;
    case 0x800F0E74u: goto label_800F0E74;
    case 0x800F0E78u: goto label_800F0E78;
    case 0x800F0E7Cu: goto label_800F0E7C;
    case 0x800F0E80u: goto label_800F0E80;
    case 0x800F0E84u: goto label_800F0E84;
    case 0x800F0E88u: goto label_800F0E88;
    case 0x800F0E8Cu: goto label_800F0E8C;
    case 0x800F0E90u: goto label_800F0E90;
    case 0x800F0E94u: goto label_800F0E94;
    case 0x800F0E98u: goto label_800F0E98;
    case 0x800F0E9Cu: goto label_800F0E9C;
    case 0x800F0EA0u: goto label_800F0EA0;
    case 0x800F0EA4u: goto label_800F0EA4;
    case 0x800F0EA8u: goto label_800F0EA8;
    case 0x800F0EACu: goto label_800F0EAC;
    case 0x800F0EB0u: goto label_800F0EB0;
    case 0x800F0EB4u: goto label_800F0EB4;
    case 0x800F0EB8u: goto label_800F0EB8;
    case 0x800F0EBCu: goto label_800F0EBC;
    case 0x800F0EC0u: goto label_800F0EC0;
    case 0x800F0EC4u: goto label_800F0EC4;
    case 0x800F0EC8u: goto label_800F0EC8;
    case 0x800F0ECCu: goto label_800F0ECC;
    case 0x800F0ED0u: goto label_800F0ED0;
    case 0x800F0ED4u: goto label_800F0ED4;
    case 0x800F0ED8u: goto label_800F0ED8;
    case 0x800F0EDCu: goto label_800F0EDC;
    case 0x800F0EE0u: goto label_800F0EE0;
    case 0x800F0EE4u: goto label_800F0EE4;
    case 0x800F0EE8u: goto label_800F0EE8;
    case 0x800F0EECu: goto label_800F0EEC;
    case 0x800F0EF0u: goto label_800F0EF0;
    case 0x800F0EF4u: goto label_800F0EF4;
    case 0x800F0EF8u: goto label_800F0EF8;
    case 0x800F0EFCu: goto label_800F0EFC;
    case 0x800F0F00u: goto label_800F0F00;
    case 0x800F0F04u: goto label_800F0F04;
    case 0x800F0F08u: goto label_800F0F08;
    case 0x800F0F0Cu: goto label_800F0F0C;
    case 0x800F0F10u: goto label_800F0F10;
    case 0x800F0F14u: goto label_800F0F14;
    case 0x800F0F18u: goto label_800F0F18;
    case 0x800F0F1Cu: goto label_800F0F1C;
    case 0x800F0F20u: goto label_800F0F20;
    case 0x800F0F24u: goto label_800F0F24;
    case 0x800F0F28u: goto label_800F0F28;
    case 0x800F0F2Cu: goto label_800F0F2C;
    case 0x800F0F30u: goto label_800F0F30;
    case 0x800F0F34u: goto label_800F0F34;
    case 0x800F0F38u: goto label_800F0F38;
    case 0x800F0F3Cu: goto label_800F0F3C;
    case 0x800F0F40u: goto label_800F0F40;
    case 0x800F0F44u: goto label_800F0F44;
    case 0x800F0F48u: goto label_800F0F48;
    case 0x800F0F4Cu: goto label_800F0F4C;
    case 0x800F0F50u: goto label_800F0F50;
    case 0x800F0F54u: goto label_800F0F54;
    case 0x800F0F58u: goto label_800F0F58;
    case 0x800F0F5Cu: goto label_800F0F5C;
    case 0x800F0F60u: goto label_800F0F60;
    case 0x800F0F64u: goto label_800F0F64;
    case 0x800F0F68u: goto label_800F0F68;
    case 0x800F0F6Cu: goto label_800F0F6C;
    case 0x800F0F70u: goto label_800F0F70;
    case 0x800F0F74u: goto label_800F0F74;
    case 0x800F0F78u: goto label_800F0F78;
    case 0x800F0F7Cu: goto label_800F0F7C;
    case 0x800F0F80u: goto label_800F0F80;
    case 0x800F0F84u: goto label_800F0F84;
    case 0x800F0F88u: goto label_800F0F88;
    case 0x800F0F8Cu: goto label_800F0F8C;
    case 0x800F0F90u: goto label_800F0F90;
    case 0x800F0F94u: goto label_800F0F94;
    case 0x800F0F98u: goto label_800F0F98;
    case 0x800F0F9Cu: goto label_800F0F9C;
    case 0x800F0FA0u: goto label_800F0FA0;
    case 0x800F0FA4u: goto label_800F0FA4;
    case 0x800F0FA8u: goto label_800F0FA8;
    case 0x800F0FACu: goto label_800F0FAC;
    case 0x800F0FB0u: goto label_800F0FB0;
    case 0x800F0FB4u: goto label_800F0FB4;
    case 0x800F0FB8u: goto label_800F0FB8;
    case 0x800F0FBCu: goto label_800F0FBC;
    case 0x800F0FC0u: goto label_800F0FC0;
    case 0x800F0FC4u: goto label_800F0FC4;
    case 0x800F0FC8u: goto label_800F0FC8;
    case 0x800F0FCCu: goto label_800F0FCC;
    case 0x800F0FD0u: goto label_800F0FD0;
    case 0x800F0FD4u: goto label_800F0FD4;
    case 0x800F0FD8u: goto label_800F0FD8;
    case 0x800F0FDCu: goto label_800F0FDC;
    case 0x800F0FE0u: goto label_800F0FE0;
    case 0x800F0FE4u: goto label_800F0FE4;
    case 0x800F0FE8u: goto label_800F0FE8;
    case 0x800F0FECu: goto label_800F0FEC;
    case 0x800F0FF0u: goto label_800F0FF0;
    case 0x800F0FF4u: goto label_800F0FF4;
    case 0x800F0FF8u: goto label_800F0FF8;
    case 0x800F0FFCu: goto label_800F0FFC;
    case 0x800F1000u: goto label_800F1000;
    case 0x800F1004u: goto label_800F1004;
    case 0x800F1008u: goto label_800F1008;
    case 0x800F100Cu: goto label_800F100C;
    case 0x800F1010u: goto label_800F1010;
    case 0x800F1014u: goto label_800F1014;
    case 0x800F1018u: goto label_800F1018;
    case 0x800F101Cu: goto label_800F101C;
    case 0x800F1020u: goto label_800F1020;
    case 0x800F1024u: goto label_800F1024;
    case 0x800F1028u: goto label_800F1028;
    case 0x800F102Cu: goto label_800F102C;
    case 0x800F1030u: goto label_800F1030;
    case 0x800F1034u: goto label_800F1034;
    case 0x800F1038u: goto label_800F1038;
    case 0x800F103Cu: goto label_800F103C;
    case 0x800F1040u: goto label_800F1040;
    case 0x800F1044u: goto label_800F1044;
    case 0x800F1048u: goto label_800F1048;
    case 0x800F104Cu: goto label_800F104C;
    case 0x800F1050u: goto label_800F1050;
    case 0x800F1054u: goto label_800F1054;
    case 0x800F1058u: goto label_800F1058;
    case 0x800F105Cu: goto label_800F105C;
    case 0x800F1060u: goto label_800F1060;
    case 0x800F1064u: goto label_800F1064;
    case 0x800F1068u: goto label_800F1068;
    case 0x800F106Cu: goto label_800F106C;
    case 0x800F1070u: goto label_800F1070;
    case 0x800F1074u: goto label_800F1074;
    case 0x800F1078u: goto label_800F1078;
    case 0x800F107Cu: goto label_800F107C;
    case 0x800F1080u: goto label_800F1080;
    case 0x800F1084u: goto label_800F1084;
    case 0x800F1088u: goto label_800F1088;
    case 0x800F108Cu: goto label_800F108C;
    case 0x800F1090u: goto label_800F1090;
    case 0x800F1094u: goto label_800F1094;
    case 0x800F1098u: goto label_800F1098;
    case 0x800F109Cu: goto label_800F109C;
    case 0x800F10A0u: goto label_800F10A0;
    case 0x800F10A4u: goto label_800F10A4;
    case 0x800F10A8u: goto label_800F10A8;
    case 0x800F10ACu: goto label_800F10AC;
    case 0x800F10B0u: goto label_800F10B0;
    case 0x800F10B4u: goto label_800F10B4;
    case 0x800F10B8u: goto label_800F10B8;
    case 0x800F10BCu: goto label_800F10BC;
    case 0x800F10C0u: goto label_800F10C0;
    case 0x800F10C4u: goto label_800F10C4;
    case 0x800F10C8u: goto label_800F10C8;
    case 0x800F10CCu: goto label_800F10CC;
    case 0x800F10D0u: goto label_800F10D0;
    case 0x800F10D4u: goto label_800F10D4;
    case 0x800F10D8u: goto label_800F10D8;
    case 0x800F10DCu: goto label_800F10DC;
    case 0x800F10E0u: goto label_800F10E0;
    case 0x800F10E4u: goto label_800F10E4;
    case 0x800F10E8u: goto label_800F10E8;
    case 0x800F10ECu: goto label_800F10EC;
    case 0x800F10F0u: goto label_800F10F0;
    case 0x800F10F4u: goto label_800F10F4;
    case 0x800F10F8u: goto label_800F10F8;
    case 0x800F10FCu: goto label_800F10FC;
    case 0x800F1100u: goto label_800F1100;
    case 0x800F1104u: goto label_800F1104;
    case 0x800F1108u: goto label_800F1108;
    case 0x800F110Cu: goto label_800F110C;
    case 0x800F1110u: goto label_800F1110;
    case 0x800F1114u: goto label_800F1114;
    case 0x800F1118u: goto label_800F1118;
    case 0x800F111Cu: goto label_800F111C;
    case 0x800F1120u: goto label_800F1120;
    case 0x800F1124u: goto label_800F1124;
    case 0x800F1128u: goto label_800F1128;
    case 0x800F112Cu: goto label_800F112C;
    case 0x800F1130u: goto label_800F1130;
    case 0x800F1134u: goto label_800F1134;
    case 0x800F1138u: goto label_800F1138;
    case 0x800F113Cu: goto label_800F113C;
    case 0x800F1140u: goto label_800F1140;
    case 0x800F1144u: goto label_800F1144;
    case 0x800F1148u: goto label_800F1148;
    case 0x800F114Cu: goto label_800F114C;
    case 0x800F1150u: goto label_800F1150;
    case 0x800F1154u: goto label_800F1154;
    case 0x800F1158u: goto label_800F1158;
    case 0x800F115Cu: goto label_800F115C;
    case 0x800F1160u: goto label_800F1160;
    case 0x800F1164u: goto label_800F1164;
    case 0x800F1168u: goto label_800F1168;
    case 0x800F116Cu: goto label_800F116C;
    case 0x800F1170u: goto label_800F1170;
    case 0x800F1174u: goto label_800F1174;
    case 0x800F1178u: goto label_800F1178;
    case 0x800F117Cu: goto label_800F117C;
    case 0x800F1180u: goto label_800F1180;
    case 0x800F1184u: goto label_800F1184;
    case 0x800F1188u: goto label_800F1188;
    case 0x800F118Cu: goto label_800F118C;
    case 0x800F1190u: goto label_800F1190;
    case 0x800F1194u: goto label_800F1194;
    case 0x800F1198u: goto label_800F1198;
    case 0x800F119Cu: goto label_800F119C;
    case 0x800F11A0u: goto label_800F11A0;
    case 0x800F11A4u: goto label_800F11A4;
    case 0x800F11A8u: goto label_800F11A8;
    case 0x800F11ACu: goto label_800F11AC;
    case 0x800F11B0u: goto label_800F11B0;
    case 0x800F11B4u: goto label_800F11B4;
    case 0x800F11B8u: goto label_800F11B8;
    case 0x800F11BCu: goto label_800F11BC;
    case 0x800F11C0u: goto label_800F11C0;
    case 0x800F11C4u: goto label_800F11C4;
    case 0x800F11C8u: goto label_800F11C8;
    case 0x800F11CCu: goto label_800F11CC;
    case 0x800F11D0u: goto label_800F11D0;
    case 0x800F11D4u: goto label_800F11D4;
    case 0x800F11D8u: goto label_800F11D8;
    case 0x800F11DCu: goto label_800F11DC;
    case 0x800F11E0u: goto label_800F11E0;
    case 0x800F11E4u: goto label_800F11E4;
    case 0x800F11E8u: goto label_800F11E8;
    case 0x800F11ECu: goto label_800F11EC;
    case 0x800F11F0u: goto label_800F11F0;
    case 0x800F11F4u: goto label_800F11F4;
    case 0x800F11F8u: goto label_800F11F8;
    case 0x800F11FCu: goto label_800F11FC;
    case 0x800F1200u: goto label_800F1200;
    case 0x800F1204u: goto label_800F1204;
    case 0x800F1208u: goto label_800F1208;
    case 0x800F120Cu: goto label_800F120C;
    case 0x800F1210u: goto label_800F1210;
    case 0x800F1214u: goto label_800F1214;
    case 0x800F1218u: goto label_800F1218;
    case 0x800F121Cu: goto label_800F121C;
    case 0x800F1220u: goto label_800F1220;
    case 0x800F1224u: goto label_800F1224;
    case 0x800F1228u: goto label_800F1228;
    case 0x800F122Cu: goto label_800F122C;
    case 0x800F1230u: goto label_800F1230;
    case 0x800F1234u: goto label_800F1234;
    case 0x800F1238u: goto label_800F1238;
    case 0x800F123Cu: goto label_800F123C;
    case 0x800F1240u: goto label_800F1240;
    case 0x800F1244u: goto label_800F1244;
    case 0x800F1248u: goto label_800F1248;
    case 0x800F124Cu: goto label_800F124C;
    case 0x800F1250u: goto label_800F1250;
    case 0x800F1254u: goto label_800F1254;
    case 0x800F1258u: goto label_800F1258;
    case 0x800F125Cu: goto label_800F125C;
    case 0x800F1260u: goto label_800F1260;
    case 0x800F1264u: goto label_800F1264;
    case 0x800F1268u: goto label_800F1268;
    case 0x800F126Cu: goto label_800F126C;
    case 0x800F1270u: goto label_800F1270;
    case 0x800F1274u: goto label_800F1274;
    case 0x800F1278u: goto label_800F1278;
    case 0x800F127Cu: goto label_800F127C;
    case 0x800F1280u: goto label_800F1280;
    case 0x800F1284u: goto label_800F1284;
    case 0x800F1288u: goto label_800F1288;
    case 0x800F128Cu: goto label_800F128C;
    case 0x800F1290u: goto label_800F1290;
    case 0x800F1294u: goto label_800F1294;
    case 0x800F1298u: goto label_800F1298;
    case 0x800F129Cu: goto label_800F129C;
    case 0x800F12A0u: goto label_800F12A0;
    case 0x800F12A4u: goto label_800F12A4;
    case 0x800F12A8u: goto label_800F12A8;
    case 0x800F12ACu: goto label_800F12AC;
    case 0x800F12B0u: goto label_800F12B0;
    case 0x800F12B4u: goto label_800F12B4;
    case 0x800F12B8u: goto label_800F12B8;
    case 0x800F12BCu: goto label_800F12BC;
    case 0x800F12C0u: goto label_800F12C0;
    case 0x800F12C4u: goto label_800F12C4;
    case 0x800F12C8u: goto label_800F12C8;
    case 0x800F12CCu: goto label_800F12CC;
    case 0x800F12D0u: goto label_800F12D0;
    case 0x800F12D4u: goto label_800F12D4;
    case 0x800F12D8u: goto label_800F12D8;
    case 0x800F12DCu: goto label_800F12DC;
    case 0x800F12E0u: goto label_800F12E0;
    case 0x800F12E4u: goto label_800F12E4;
    case 0x800F12E8u: goto label_800F12E8;
    case 0x800F12ECu: goto label_800F12EC;
    case 0x800F12F0u: goto label_800F12F0;
    case 0x800F12F4u: goto label_800F12F4;
    case 0x800F12F8u: goto label_800F12F8;
    case 0x800F12FCu: goto label_800F12FC;
    case 0x800F1300u: goto label_800F1300;
    case 0x800F1304u: goto label_800F1304;
    case 0x800F1308u: goto label_800F1308;
    case 0x800F130Cu: goto label_800F130C;
    case 0x800F1310u: goto label_800F1310;
    case 0x800F1314u: goto label_800F1314;
    case 0x800F1318u: goto label_800F1318;
    case 0x800F131Cu: goto label_800F131C;
    case 0x800F1320u: goto label_800F1320;
    case 0x800F1324u: goto label_800F1324;
    case 0x800F1328u: goto label_800F1328;
    case 0x800F132Cu: goto label_800F132C;
    case 0x800F1330u: goto label_800F1330;
    case 0x800F1334u: goto label_800F1334;
    case 0x800F1338u: goto label_800F1338;
    case 0x800F133Cu: goto label_800F133C;
    case 0x800F1340u: goto label_800F1340;
    case 0x800F1344u: goto label_800F1344;
    case 0x800F1348u: goto label_800F1348;
    case 0x800F134Cu: goto label_800F134C;
    case 0x800F1350u: goto label_800F1350;
    case 0x800F1354u: goto label_800F1354;
    case 0x800F1358u: goto label_800F1358;
    case 0x800F135Cu: goto label_800F135C;
    case 0x800F1360u: goto label_800F1360;
    case 0x800F1364u: goto label_800F1364;
    case 0x800F1368u: goto label_800F1368;
    case 0x800F136Cu: goto label_800F136C;
    case 0x800F1370u: goto label_800F1370;
    case 0x800F1374u: goto label_800F1374;
    case 0x800F1378u: goto label_800F1378;
    case 0x800F137Cu: goto label_800F137C;
    case 0x800F1380u: goto label_800F1380;
    case 0x800F1384u: goto label_800F1384;
    case 0x800F1388u: goto label_800F1388;
    case 0x800F138Cu: goto label_800F138C;
    case 0x800F1390u: goto label_800F1390;
    case 0x800F1394u: goto label_800F1394;
    case 0x800F1398u: goto label_800F1398;
    case 0x800F139Cu: goto label_800F139C;
    case 0x800F13A0u: goto label_800F13A0;
    case 0x800F13A4u: goto label_800F13A4;
    case 0x800F13A8u: goto label_800F13A8;
    case 0x800F13ACu: goto label_800F13AC;
    case 0x800F13B0u: goto label_800F13B0;
    case 0x800F13B4u: goto label_800F13B4;
    case 0x800F13B8u: goto label_800F13B8;
    case 0x800F13BCu: goto label_800F13BC;
    case 0x800F13C0u: goto label_800F13C0;
    case 0x800F13C4u: goto label_800F13C4;
    case 0x800F13C8u: goto label_800F13C8;
    case 0x800F13CCu: goto label_800F13CC;
    case 0x800F13D0u: goto label_800F13D0;
    case 0x800F13D4u: goto label_800F13D4;
    case 0x800F13D8u: goto label_800F13D8;
    case 0x800F13DCu: goto label_800F13DC;
    case 0x800F13E0u: goto label_800F13E0;
    case 0x800F13E4u: goto label_800F13E4;
    case 0x800F13E8u: goto label_800F13E8;
    case 0x800F13ECu: goto label_800F13EC;
    case 0x800F13F0u: goto label_800F13F0;
    case 0x800F13F4u: goto label_800F13F4;
    case 0x800F13F8u: goto label_800F13F8;
    case 0x800F13FCu: goto label_800F13FC;
    case 0x800F1400u: goto label_800F1400;
    case 0x800F1404u: goto label_800F1404;
    case 0x800F1408u: goto label_800F1408;
    case 0x800F140Cu: goto label_800F140C;
    case 0x800F1410u: goto label_800F1410;
    case 0x800F1414u: goto label_800F1414;
    case 0x800F1418u: goto label_800F1418;
    case 0x800F141Cu: goto label_800F141C;
    case 0x800F1420u: goto label_800F1420;
    case 0x800F1424u: goto label_800F1424;
    case 0x800F1428u: goto label_800F1428;
    case 0x800F142Cu: goto label_800F142C;
    case 0x800F1430u: goto label_800F1430;
    case 0x800F1434u: goto label_800F1434;
    case 0x800F1438u: goto label_800F1438;
    case 0x800F143Cu: goto label_800F143C;
    case 0x800F1440u: goto label_800F1440;
    case 0x800F1444u: goto label_800F1444;
    case 0x800F1448u: goto label_800F1448;
    case 0x800F144Cu: goto label_800F144C;
    case 0x800F1450u: goto label_800F1450;
    case 0x800F1454u: goto label_800F1454;
    case 0x800F1458u: goto label_800F1458;
    case 0x800F145Cu: goto label_800F145C;
    case 0x800F1460u: goto label_800F1460;
    case 0x800F1464u: goto label_800F1464;
    case 0x800F1468u: goto label_800F1468;
    case 0x800F146Cu: goto label_800F146C;
    case 0x800F1470u: goto label_800F1470;
    case 0x800F1474u: goto label_800F1474;
    case 0x800F1478u: goto label_800F1478;
    case 0x800F147Cu: goto label_800F147C;
    case 0x800F1480u: goto label_800F1480;
    case 0x800F1484u: goto label_800F1484;
    case 0x800F1488u: goto label_800F1488;
    case 0x800F148Cu: goto label_800F148C;
    case 0x800F1490u: goto label_800F1490;
    case 0x800F1494u: goto label_800F1494;
    case 0x800F1498u: goto label_800F1498;
    case 0x800F149Cu: goto label_800F149C;
    case 0x800F14A0u: goto label_800F14A0;
    case 0x800F14A4u: goto label_800F14A4;
    case 0x800F14A8u: goto label_800F14A8;
    case 0x800F14ACu: goto label_800F14AC;
    case 0x800F14B0u: goto label_800F14B0;
    case 0x800F14B4u: goto label_800F14B4;
    case 0x800F14B8u: goto label_800F14B8;
    case 0x800F14BCu: goto label_800F14BC;
    case 0x800F14C0u: goto label_800F14C0;
    case 0x800F14C4u: goto label_800F14C4;
    case 0x800F14C8u: goto label_800F14C8;
    case 0x800F14CCu: goto label_800F14CC;
    case 0x800F14D0u: goto label_800F14D0;
    case 0x800F14D4u: goto label_800F14D4;
    case 0x800F14D8u: goto label_800F14D8;
    case 0x800F14DCu: goto label_800F14DC;
    case 0x800F14E0u: goto label_800F14E0;
    case 0x800F14E4u: goto label_800F14E4;
    case 0x800F14E8u: goto label_800F14E8;
    case 0x800F14ECu: goto label_800F14EC;
    case 0x800F14F0u: goto label_800F14F0;
    case 0x800F14F4u: goto label_800F14F4;
    case 0x800F14F8u: goto label_800F14F8;
    case 0x800F14FCu: goto label_800F14FC;
    case 0x800F1500u: goto label_800F1500;
    case 0x800F1504u: goto label_800F1504;
    case 0x800F1508u: goto label_800F1508;
    case 0x800F150Cu: goto label_800F150C;
    case 0x800F1510u: goto label_800F1510;
    case 0x800F1514u: goto label_800F1514;
    case 0x800F1518u: goto label_800F1518;
    case 0x800F151Cu: goto label_800F151C;
    case 0x800F1520u: goto label_800F1520;
    case 0x800F1524u: goto label_800F1524;
    case 0x800F1528u: goto label_800F1528;
    case 0x800F152Cu: goto label_800F152C;
    case 0x800F1530u: goto label_800F1530;
    case 0x800F1534u: goto label_800F1534;
    case 0x800F1538u: goto label_800F1538;
    case 0x800F153Cu: goto label_800F153C;
    case 0x800F1540u: goto label_800F1540;
    case 0x800F1544u: goto label_800F1544;
    case 0x800F1548u: goto label_800F1548;
    case 0x800F154Cu: goto label_800F154C;
    case 0x800F1550u: goto label_800F1550;
    case 0x800F1554u: goto label_800F1554;
    case 0x800F1558u: goto label_800F1558;
    case 0x800F155Cu: goto label_800F155C;
    case 0x800F1560u: goto label_800F1560;
    case 0x800F1564u: goto label_800F1564;
    case 0x800F1568u: goto label_800F1568;
    case 0x800F156Cu: goto label_800F156C;
    case 0x800F1570u: goto label_800F1570;
    case 0x800F1574u: goto label_800F1574;
    case 0x800F1578u: goto label_800F1578;
    case 0x800F157Cu: goto label_800F157C;
    case 0x800F1580u: goto label_800F1580;
    case 0x800F1584u: goto label_800F1584;
    case 0x800F1588u: goto label_800F1588;
    case 0x800F158Cu: goto label_800F158C;
    case 0x800F1590u: goto label_800F1590;
    case 0x800F1594u: goto label_800F1594;
    case 0x800F1598u: goto label_800F1598;
    case 0x800F159Cu: goto label_800F159C;
    case 0x800F15A0u: goto label_800F15A0;
    case 0x800F15A4u: goto label_800F15A4;
    case 0x800F15A8u: goto label_800F15A8;
    case 0x800F15ACu: goto label_800F15AC;
    case 0x800F15B0u: goto label_800F15B0;
    case 0x800F15B4u: goto label_800F15B4;
    case 0x800F15B8u: goto label_800F15B8;
    case 0x800F15BCu: goto label_800F15BC;
    case 0x800F15C0u: goto label_800F15C0;
    case 0x800F15C4u: goto label_800F15C4;
    case 0x800F15C8u: goto label_800F15C8;
    case 0x800F15CCu: goto label_800F15CC;
    case 0x800F15D0u: goto label_800F15D0;
    case 0x800F15D4u: goto label_800F15D4;
    case 0x800F15D8u: goto label_800F15D8;
    case 0x800F15DCu: goto label_800F15DC;
    case 0x800F15E0u: goto label_800F15E0;
    case 0x800F15E4u: goto label_800F15E4;
    case 0x800F15E8u: goto label_800F15E8;
    case 0x800F15ECu: goto label_800F15EC;
    case 0x800F15F0u: goto label_800F15F0;
    case 0x800F15F4u: goto label_800F15F4;
    case 0x800F15F8u: goto label_800F15F8;
    case 0x800F15FCu: goto label_800F15FC;
    case 0x800F1600u: goto label_800F1600;
    case 0x800F1604u: goto label_800F1604;
    case 0x800F1608u: goto label_800F1608;
    case 0x800F160Cu: goto label_800F160C;
    case 0x800F1610u: goto label_800F1610;
    case 0x800F1614u: goto label_800F1614;
    case 0x800F1618u: goto label_800F1618;
    case 0x800F161Cu: goto label_800F161C;
    case 0x800F1620u: goto label_800F1620;
    case 0x800F1624u: goto label_800F1624;
    case 0x800F1628u: goto label_800F1628;
    case 0x800F162Cu: goto label_800F162C;
    case 0x800F1630u: goto label_800F1630;
    case 0x800F1634u: goto label_800F1634;
    case 0x800F1638u: goto label_800F1638;
    case 0x800F163Cu: goto label_800F163C;
    case 0x800F1640u: goto label_800F1640;
    case 0x800F1644u: goto label_800F1644;
    case 0x800F1648u: goto label_800F1648;
    case 0x800F164Cu: goto label_800F164C;
    case 0x800F1650u: goto label_800F1650;
    case 0x800F1654u: goto label_800F1654;
    case 0x800F1658u: goto label_800F1658;
    case 0x800F165Cu: goto label_800F165C;
    case 0x800F1660u: goto label_800F1660;
    case 0x800F1664u: goto label_800F1664;
    case 0x800F1668u: goto label_800F1668;
    case 0x800F166Cu: goto label_800F166C;
    case 0x800F1670u: goto label_800F1670;
    case 0x800F1674u: goto label_800F1674;
    case 0x800F1678u: goto label_800F1678;
    case 0x800F167Cu: goto label_800F167C;
    case 0x800F1680u: goto label_800F1680;
    case 0x800F1684u: goto label_800F1684;
    case 0x800F1688u: goto label_800F1688;
    case 0x800F168Cu: goto label_800F168C;
    case 0x800F1690u: goto label_800F1690;
    case 0x800F1694u: goto label_800F1694;
    case 0x800F1698u: goto label_800F1698;
    case 0x800F169Cu: goto label_800F169C;
    case 0x800F16A0u: goto label_800F16A0;
    case 0x800F16A4u: goto label_800F16A4;
    case 0x800F16A8u: goto label_800F16A8;
    case 0x800F16ACu: goto label_800F16AC;
    case 0x800F16B0u: goto label_800F16B0;
    case 0x800F16B4u: goto label_800F16B4;
    case 0x800F16B8u: goto label_800F16B8;
    case 0x800F16BCu: goto label_800F16BC;
    case 0x800F16C0u: goto label_800F16C0;
    case 0x800F16C4u: goto label_800F16C4;
    case 0x800F16C8u: goto label_800F16C8;
    case 0x800F16CCu: goto label_800F16CC;
    case 0x800F16D0u: goto label_800F16D0;
    case 0x800F16D4u: goto label_800F16D4;
    case 0x800F16D8u: goto label_800F16D8;
    case 0x800F16DCu: goto label_800F16DC;
    case 0x800F16E0u: goto label_800F16E0;
    case 0x800F16E4u: goto label_800F16E4;
    case 0x800F16E8u: goto label_800F16E8;
    case 0x800F16ECu: goto label_800F16EC;
    case 0x800F16F0u: goto label_800F16F0;
    case 0x800F16F4u: goto label_800F16F4;
    case 0x800F16F8u: goto label_800F16F8;
    case 0x800F16FCu: goto label_800F16FC;
    case 0x800F1700u: goto label_800F1700;
    case 0x800F1704u: goto label_800F1704;
    case 0x800F1708u: goto label_800F1708;
    case 0x800F170Cu: goto label_800F170C;
    case 0x800F1710u: goto label_800F1710;
    case 0x800F1714u: goto label_800F1714;
    case 0x800F1718u: goto label_800F1718;
    case 0x800F171Cu: goto label_800F171C;
    case 0x800F1720u: goto label_800F1720;
    case 0x800F1724u: goto label_800F1724;
    case 0x800F1728u: goto label_800F1728;
    case 0x800F172Cu: goto label_800F172C;
    case 0x800F1730u: goto label_800F1730;
    case 0x800F1734u: goto label_800F1734;
    case 0x800F1738u: goto label_800F1738;
    case 0x800F173Cu: goto label_800F173C;
    case 0x800F1740u: goto label_800F1740;
    case 0x800F1744u: goto label_800F1744;
    case 0x800F1748u: goto label_800F1748;
    case 0x800F174Cu: goto label_800F174C;
    case 0x800F1750u: goto label_800F1750;
    case 0x800F1754u: goto label_800F1754;
    case 0x800F1758u: goto label_800F1758;
    case 0x800F175Cu: goto label_800F175C;
    case 0x800F1760u: goto label_800F1760;
    case 0x800F1764u: goto label_800F1764;
    case 0x800F1768u: goto label_800F1768;
    case 0x800F176Cu: goto label_800F176C;
    case 0x800F1770u: goto label_800F1770;
    case 0x800F1774u: goto label_800F1774;
    case 0x800F1778u: goto label_800F1778;
    case 0x800F177Cu: goto label_800F177C;
    case 0x800F1780u: goto label_800F1780;
    case 0x800F1784u: goto label_800F1784;
    case 0x800F1788u: goto label_800F1788;
    case 0x800F178Cu: goto label_800F178C;
    case 0x800F1790u: goto label_800F1790;
    case 0x800F1794u: goto label_800F1794;
    case 0x800F1798u: goto label_800F1798;
    case 0x800F179Cu: goto label_800F179C;
    case 0x800F17A0u: goto label_800F17A0;
    case 0x800F17A4u: goto label_800F17A4;
    case 0x800F17A8u: goto label_800F17A8;
    case 0x800F17ACu: goto label_800F17AC;
    case 0x800F17B0u: goto label_800F17B0;
    case 0x800F17B4u: goto label_800F17B4;
    case 0x800F17B8u: goto label_800F17B8;
    case 0x800F17BCu: goto label_800F17BC;
    case 0x800F17C0u: goto label_800F17C0;
    case 0x800F17C4u: goto label_800F17C4;
    case 0x800F17C8u: goto label_800F17C8;
    case 0x800F17CCu: goto label_800F17CC;
    case 0x800F17D0u: goto label_800F17D0;
    case 0x800F17D4u: goto label_800F17D4;
    case 0x800F17D8u: goto label_800F17D8;
    case 0x800F17DCu: goto label_800F17DC;
    case 0x800F17E0u: goto label_800F17E0;
    case 0x800F17E4u: goto label_800F17E4;
    case 0x800F17E8u: goto label_800F17E8;
    case 0x800F17ECu: goto label_800F17EC;
    case 0x800F17F0u: goto label_800F17F0;
    case 0x800F17F4u: goto label_800F17F4;
    case 0x800F17F8u: goto label_800F17F8;
    case 0x800F17FCu: goto label_800F17FC;
    case 0x800F1800u: goto label_800F1800;
    case 0x800F1804u: goto label_800F1804;
    case 0x800F1808u: goto label_800F1808;
    case 0x800F180Cu: goto label_800F180C;
    case 0x800F1810u: goto label_800F1810;
    case 0x800F1814u: goto label_800F1814;
    case 0x800F1818u: goto label_800F1818;
    case 0x800F181Cu: goto label_800F181C;
    case 0x800F1820u: goto label_800F1820;
    case 0x800F1824u: goto label_800F1824;
    case 0x800F1828u: goto label_800F1828;
    case 0x800F182Cu: goto label_800F182C;
    case 0x800F1830u: goto label_800F1830;
    case 0x800F1834u: goto label_800F1834;
    case 0x800F1838u: goto label_800F1838;
    case 0x800F183Cu: goto label_800F183C;
    case 0x800F1840u: goto label_800F1840;
    case 0x800F1844u: goto label_800F1844;
    case 0x800F1848u: goto label_800F1848;
    case 0x800F184Cu: goto label_800F184C;
    case 0x800F1850u: goto label_800F1850;
    case 0x800F1854u: goto label_800F1854;
    case 0x800F1858u: goto label_800F1858;
    case 0x800F185Cu: goto label_800F185C;
    case 0x800F1860u: goto label_800F1860;
    case 0x800F1864u: goto label_800F1864;
    case 0x800F1868u: goto label_800F1868;
    case 0x800F186Cu: goto label_800F186C;
    case 0x800F1870u: goto label_800F1870;
    case 0x800F1874u: goto label_800F1874;
    case 0x800F1878u: goto label_800F1878;
    case 0x800F187Cu: goto label_800F187C;
    case 0x800F1880u: goto label_800F1880;
    case 0x800F1884u: goto label_800F1884;
    case 0x800F1888u: goto label_800F1888;
    case 0x800F188Cu: goto label_800F188C;
    case 0x800F1890u: goto label_800F1890;
    case 0x800F1894u: goto label_800F1894;
    case 0x800F1898u: goto label_800F1898;
    case 0x800F189Cu: goto label_800F189C;
    case 0x800F18A0u: goto label_800F18A0;
    case 0x800F18A4u: goto label_800F18A4;
    case 0x800F18A8u: goto label_800F18A8;
    case 0x800F18ACu: goto label_800F18AC;
    case 0x800F18B0u: goto label_800F18B0;
    case 0x800F18B4u: goto label_800F18B4;
    case 0x800F18B8u: goto label_800F18B8;
    case 0x800F18BCu: goto label_800F18BC;
    case 0x800F18C0u: goto label_800F18C0;
    case 0x800F18C4u: goto label_800F18C4;
    case 0x800F18C8u: goto label_800F18C8;
    case 0x800F18CCu: goto label_800F18CC;
    case 0x800F18D0u: goto label_800F18D0;
    case 0x800F18D4u: goto label_800F18D4;
    case 0x800F18D8u: goto label_800F18D8;
    case 0x800F18DCu: goto label_800F18DC;
    case 0x800F18E0u: goto label_800F18E0;
    case 0x800F18E4u: goto label_800F18E4;
    case 0x800F18E8u: goto label_800F18E8;
    case 0x800F18ECu: goto label_800F18EC;
    case 0x800F18F0u: goto label_800F18F0;
    case 0x800F18F4u: goto label_800F18F4;
    case 0x800F18F8u: goto label_800F18F8;
    case 0x800F18FCu: goto label_800F18FC;
    case 0x800F1900u: goto label_800F1900;
    case 0x800F1904u: goto label_800F1904;
    case 0x800F1908u: goto label_800F1908;
    case 0x800F190Cu: goto label_800F190C;
    case 0x800F1910u: goto label_800F1910;
    case 0x800F1914u: goto label_800F1914;
    case 0x800F1918u: goto label_800F1918;
    case 0x800F191Cu: goto label_800F191C;
    case 0x800F1920u: goto label_800F1920;
    case 0x800F1924u: goto label_800F1924;
    case 0x800F1928u: goto label_800F1928;
    case 0x800F192Cu: goto label_800F192C;
    case 0x800F1930u: goto label_800F1930;
    case 0x800F1934u: goto label_800F1934;
    case 0x800F1938u: goto label_800F1938;
    case 0x800F193Cu: goto label_800F193C;
    case 0x800F1940u: goto label_800F1940;
    case 0x800F1944u: goto label_800F1944;
    case 0x800F1948u: goto label_800F1948;
    case 0x800F194Cu: goto label_800F194C;
    case 0x800F1950u: goto label_800F1950;
    case 0x800F1954u: goto label_800F1954;
    case 0x800F1958u: goto label_800F1958;
    case 0x800F195Cu: goto label_800F195C;
    case 0x800F1960u: goto label_800F1960;
    case 0x800F1964u: goto label_800F1964;
    case 0x800F1968u: goto label_800F1968;
    case 0x800F196Cu: goto label_800F196C;
    case 0x800F1970u: goto label_800F1970;
    case 0x800F1974u: goto label_800F1974;
    case 0x800F1978u: goto label_800F1978;
    case 0x800F197Cu: goto label_800F197C;
    case 0x800F1980u: goto label_800F1980;
    case 0x800F1984u: goto label_800F1984;
    case 0x800F1988u: goto label_800F1988;
    case 0x800F198Cu: goto label_800F198C;
    case 0x800F1990u: goto label_800F1990;
    case 0x800F1994u: goto label_800F1994;
    case 0x800F1998u: goto label_800F1998;
    case 0x800F199Cu: goto label_800F199C;
    case 0x800F19A0u: goto label_800F19A0;
    case 0x800F19A4u: goto label_800F19A4;
    case 0x800F19A8u: goto label_800F19A8;
    case 0x800F19ACu: goto label_800F19AC;
    case 0x800F19B0u: goto label_800F19B0;
    case 0x800F19B4u: goto label_800F19B4;
    case 0x800F19B8u: goto label_800F19B8;
    case 0x800F19BCu: goto label_800F19BC;
    case 0x800F19C0u: goto label_800F19C0;
    case 0x800F19C4u: goto label_800F19C4;
    case 0x800F19C8u: goto label_800F19C8;
    case 0x800F19CCu: goto label_800F19CC;
    case 0x800F19D0u: goto label_800F19D0;
    case 0x800F19D4u: goto label_800F19D4;
    case 0x800F19D8u: goto label_800F19D8;
    case 0x800F19DCu: goto label_800F19DC;
    case 0x800F19E0u: goto label_800F19E0;
    case 0x800F19E4u: goto label_800F19E4;
    case 0x800F19E8u: goto label_800F19E8;
    case 0x800F19ECu: goto label_800F19EC;
    case 0x800F19F0u: goto label_800F19F0;
    case 0x800F19F4u: goto label_800F19F4;
    case 0x800F19F8u: goto label_800F19F8;
    case 0x800F19FCu: goto label_800F19FC;
    case 0x800F1A00u: goto label_800F1A00;
    case 0x800F1A04u: goto label_800F1A04;
    case 0x800F1A08u: goto label_800F1A08;
    case 0x800F1A0Cu: goto label_800F1A0C;
    case 0x800F1A10u: goto label_800F1A10;
    case 0x800F1A14u: goto label_800F1A14;
    case 0x800F1A18u: goto label_800F1A18;
    case 0x800F1A1Cu: goto label_800F1A1C;
    case 0x800F1A20u: goto label_800F1A20;
    case 0x800F1A24u: goto label_800F1A24;
    case 0x800F1A28u: goto label_800F1A28;
    case 0x800F1A2Cu: goto label_800F1A2C;
    case 0x800F1A30u: goto label_800F1A30;
    case 0x800F1A34u: goto label_800F1A34;
    case 0x800F1A38u: goto label_800F1A38;
    case 0x800F1A3Cu: goto label_800F1A3C;
    case 0x800F1A40u: goto label_800F1A40;
    case 0x800F1A44u: goto label_800F1A44;
    case 0x800F1A48u: goto label_800F1A48;
    case 0x800F1A4Cu: goto label_800F1A4C;
    case 0x800F1A50u: goto label_800F1A50;
    case 0x800F1A54u: goto label_800F1A54;
    case 0x800F1A58u: goto label_800F1A58;
    case 0x800F1A5Cu: goto label_800F1A5C;
    case 0x800F1A60u: goto label_800F1A60;
    case 0x800F1A64u: goto label_800F1A64;
    case 0x800F1A68u: goto label_800F1A68;
    case 0x800F1A6Cu: goto label_800F1A6C;
    case 0x800F1A70u: goto label_800F1A70;
    case 0x800F1A74u: goto label_800F1A74;
    case 0x800F1A78u: goto label_800F1A78;
    case 0x800F1A7Cu: goto label_800F1A7C;
    case 0x800F1A80u: goto label_800F1A80;
    case 0x800F1A84u: goto label_800F1A84;
    case 0x800F1A88u: goto label_800F1A88;
    case 0x800F1A8Cu: goto label_800F1A8C;
    case 0x800F1A90u: goto label_800F1A90;
    case 0x800F1A94u: goto label_800F1A94;
    case 0x800F1A98u: goto label_800F1A98;
    case 0x800F1A9Cu: goto label_800F1A9C;
    case 0x800F1AA0u: goto label_800F1AA0;
    case 0x800F1AA4u: goto label_800F1AA4;
    case 0x800F1AA8u: goto label_800F1AA8;
    case 0x800F1AACu: goto label_800F1AAC;
    case 0x800F1AB0u: goto label_800F1AB0;
    case 0x800F1AB4u: goto label_800F1AB4;
    case 0x800F1AB8u: goto label_800F1AB8;
    case 0x800F1ABCu: goto label_800F1ABC;
    case 0x800F1AC0u: goto label_800F1AC0;
    case 0x800F1AC4u: goto label_800F1AC4;
    case 0x800F1AC8u: goto label_800F1AC8;
    case 0x800F1ACCu: goto label_800F1ACC;
    case 0x800F1AD0u: goto label_800F1AD0;
    case 0x800F1AD4u: goto label_800F1AD4;
    case 0x800F1AD8u: goto label_800F1AD8;
    case 0x800F1ADCu: goto label_800F1ADC;
    case 0x800F1AE0u: goto label_800F1AE0;
    case 0x800F1AE4u: goto label_800F1AE4;
    case 0x800F1AE8u: goto label_800F1AE8;
    case 0x800F1AECu: goto label_800F1AEC;
    case 0x800F1AF0u: goto label_800F1AF0;
    case 0x800F1AF4u: goto label_800F1AF4;
    case 0x800F1AF8u: goto label_800F1AF8;
    case 0x800F1AFCu: goto label_800F1AFC;
    case 0x800F1B00u: goto label_800F1B00;
    case 0x800F1B04u: goto label_800F1B04;
    case 0x800F1B08u: goto label_800F1B08;
    case 0x800F1B0Cu: goto label_800F1B0C;
    case 0x800F1B10u: goto label_800F1B10;
    case 0x800F1B14u: goto label_800F1B14;
    case 0x800F1B18u: goto label_800F1B18;
    case 0x800F1B1Cu: goto label_800F1B1C;
    case 0x800F1B20u: goto label_800F1B20;
    case 0x800F1B24u: goto label_800F1B24;
    case 0x800F1B28u: goto label_800F1B28;
    case 0x800F1B2Cu: goto label_800F1B2C;
    case 0x800F1B30u: goto label_800F1B30;
    case 0x800F1B34u: goto label_800F1B34;
    case 0x800F1B38u: goto label_800F1B38;
    case 0x800F1B3Cu: goto label_800F1B3C;
    case 0x800F1B40u: goto label_800F1B40;
    case 0x800F1B44u: goto label_800F1B44;
    case 0x800F1B48u: goto label_800F1B48;
    case 0x800F1B4Cu: goto label_800F1B4C;
    case 0x800F1B50u: goto label_800F1B50;
    case 0x800F1B54u: goto label_800F1B54;
    case 0x800F1B58u: goto label_800F1B58;
    case 0x800F1B5Cu: goto label_800F1B5C;
    case 0x800F1B60u: goto label_800F1B60;
    case 0x800F1B64u: goto label_800F1B64;
    case 0x800F1B68u: goto label_800F1B68;
    case 0x800F1B6Cu: goto label_800F1B6C;
    case 0x800F1B70u: goto label_800F1B70;
    case 0x800F1B74u: goto label_800F1B74;
    case 0x800F1B78u: goto label_800F1B78;
    case 0x800F1B7Cu: goto label_800F1B7C;
    case 0x800F1B80u: goto label_800F1B80;
    case 0x800F1B84u: goto label_800F1B84;
    case 0x800F1B88u: goto label_800F1B88;
    case 0x800F1B8Cu: goto label_800F1B8C;
    case 0x800F1B90u: goto label_800F1B90;
    case 0x800F1B94u: goto label_800F1B94;
    case 0x800F1B98u: goto label_800F1B98;
    case 0x800F1B9Cu: goto label_800F1B9C;
    case 0x800F1BA0u: goto label_800F1BA0;
    case 0x800F1BA4u: goto label_800F1BA4;
    case 0x800F1BA8u: goto label_800F1BA8;
    case 0x800F1BACu: goto label_800F1BAC;
    case 0x800F1BB0u: goto label_800F1BB0;
    case 0x800F1BB4u: goto label_800F1BB4;
    case 0x800F1BB8u: goto label_800F1BB8;
    case 0x800F1BBCu: goto label_800F1BBC;
    case 0x800F1BC0u: goto label_800F1BC0;
    case 0x800F1BC4u: goto label_800F1BC4;
    case 0x800F1BC8u: goto label_800F1BC8;
    case 0x800F1BCCu: goto label_800F1BCC;
    case 0x800F1BD0u: goto label_800F1BD0;
    case 0x800F1BD4u: goto label_800F1BD4;
    case 0x800F1BD8u: goto label_800F1BD8;
    case 0x800F1BDCu: goto label_800F1BDC;
    case 0x800F1BE0u: goto label_800F1BE0;
    case 0x800F1BE4u: goto label_800F1BE4;
    case 0x800F1BE8u: goto label_800F1BE8;
    case 0x800F1BECu: goto label_800F1BEC;
    case 0x800F1BF0u: goto label_800F1BF0;
    case 0x800F1BF4u: goto label_800F1BF4;
    case 0x800F1BF8u: goto label_800F1BF8;
    case 0x800F1BFCu: goto label_800F1BFC;
    case 0x800F1C00u: goto label_800F1C00;
    case 0x800F1C04u: goto label_800F1C04;
    case 0x800F1C08u: goto label_800F1C08;
    case 0x800F1C0Cu: goto label_800F1C0C;
    case 0x800F1C10u: goto label_800F1C10;
    case 0x800F1C14u: goto label_800F1C14;
    case 0x800F1C18u: goto label_800F1C18;
    case 0x800F1C1Cu: goto label_800F1C1C;
    case 0x800F1C20u: goto label_800F1C20;
    case 0x800F1C24u: goto label_800F1C24;
    case 0x800F1C28u: goto label_800F1C28;
    case 0x800F1C2Cu: goto label_800F1C2C;
    case 0x800F1C30u: goto label_800F1C30;
    case 0x800F1C34u: goto label_800F1C34;
    case 0x800F1C38u: goto label_800F1C38;
    case 0x800F1C3Cu: goto label_800F1C3C;
    case 0x800F1C40u: goto label_800F1C40;
    case 0x800F1C44u: goto label_800F1C44;
    case 0x800F1C48u: goto label_800F1C48;
    case 0x800F1C4Cu: goto label_800F1C4C;
    case 0x800F1C50u: goto label_800F1C50;
    case 0x800F1C54u: goto label_800F1C54;
    case 0x800F1C58u: goto label_800F1C58;
    case 0x800F1C5Cu: goto label_800F1C5C;
    case 0x800F1C60u: goto label_800F1C60;
    case 0x800F1C64u: goto label_800F1C64;
    case 0x800F1C68u: goto label_800F1C68;
    case 0x800F1C6Cu: goto label_800F1C6C;
    case 0x800F1C70u: goto label_800F1C70;
    case 0x800F1C74u: goto label_800F1C74;
    case 0x800F1C78u: goto label_800F1C78;
    case 0x800F1C7Cu: goto label_800F1C7C;
    case 0x800F1C80u: goto label_800F1C80;
    case 0x800F1C84u: goto label_800F1C84;
    case 0x800F1C88u: goto label_800F1C88;
    case 0x800F1C8Cu: goto label_800F1C8C;
    case 0x800F1C90u: goto label_800F1C90;
    case 0x800F1C94u: goto label_800F1C94;
    case 0x800F1C98u: goto label_800F1C98;
    case 0x800F1C9Cu: goto label_800F1C9C;
    case 0x800F1CA0u: goto label_800F1CA0;
    case 0x800F1CA4u: goto label_800F1CA4;
    case 0x800F1CA8u: goto label_800F1CA8;
    case 0x800F1CACu: goto label_800F1CAC;
    case 0x800F1CB0u: goto label_800F1CB0;
    case 0x800F1CB4u: goto label_800F1CB4;
    case 0x800F1CB8u: goto label_800F1CB8;
    case 0x800F1CBCu: goto label_800F1CBC;
    case 0x800F1CC0u: goto label_800F1CC0;
    case 0x800F1CC4u: goto label_800F1CC4;
    case 0x800F1CC8u: goto label_800F1CC8;
    case 0x800F1CCCu: goto label_800F1CCC;
    case 0x800F1CD0u: goto label_800F1CD0;
    case 0x800F1CD4u: goto label_800F1CD4;
    case 0x800F1CD8u: goto label_800F1CD8;
    case 0x800F1CDCu: goto label_800F1CDC;
    case 0x800F1CE0u: goto label_800F1CE0;
    case 0x800F1CE4u: goto label_800F1CE4;
    case 0x800F1CE8u: goto label_800F1CE8;
    case 0x800F1CECu: goto label_800F1CEC;
    case 0x800F1CF0u: goto label_800F1CF0;
    case 0x800F1CF4u: goto label_800F1CF4;
    case 0x800F1CF8u: goto label_800F1CF8;
    case 0x800F1CFCu: goto label_800F1CFC;
    case 0x800F1D00u: goto label_800F1D00;
    case 0x800F1D04u: goto label_800F1D04;
    case 0x800F1D08u: goto label_800F1D08;
    case 0x800F1D0Cu: goto label_800F1D0C;
    case 0x800F1D10u: goto label_800F1D10;
    case 0x800F1D14u: goto label_800F1D14;
    case 0x800F1D18u: goto label_800F1D18;
    case 0x800F1D1Cu: goto label_800F1D1C;
    case 0x800F1D20u: goto label_800F1D20;
    case 0x800F1D24u: goto label_800F1D24;
    case 0x800F1D28u: goto label_800F1D28;
    case 0x800F1D2Cu: goto label_800F1D2C;
    case 0x800F1D30u: goto label_800F1D30;
    case 0x800F1D34u: goto label_800F1D34;
    case 0x800F1D38u: goto label_800F1D38;
    case 0x800F1D3Cu: goto label_800F1D3C;
    case 0x800F1D40u: goto label_800F1D40;
    case 0x800F1D44u: goto label_800F1D44;
    case 0x800F1D48u: goto label_800F1D48;
    case 0x800F1D4Cu: goto label_800F1D4C;
    case 0x800F1D50u: goto label_800F1D50;
    case 0x800F1D54u: goto label_800F1D54;
    case 0x800F1D58u: goto label_800F1D58;
    case 0x800F1D5Cu: goto label_800F1D5C;
    case 0x800F1D60u: goto label_800F1D60;
    case 0x800F1D64u: goto label_800F1D64;
    case 0x800F1D68u: goto label_800F1D68;
    case 0x800F1D6Cu: goto label_800F1D6C;
    case 0x800F1D70u: goto label_800F1D70;
    case 0x800F1D74u: goto label_800F1D74;
    case 0x800F1D78u: goto label_800F1D78;
    case 0x800F1D7Cu: goto label_800F1D7C;
    case 0x800F1D80u: goto label_800F1D80;
    case 0x800F1D84u: goto label_800F1D84;
    case 0x800F1D88u: goto label_800F1D88;
    case 0x800F1D8Cu: goto label_800F1D8C;
    case 0x800F1D90u: goto label_800F1D90;
    case 0x800F1D94u: goto label_800F1D94;
    case 0x800F1D98u: goto label_800F1D98;
    case 0x800F1D9Cu: goto label_800F1D9C;
    case 0x800F1DA0u: goto label_800F1DA0;
    case 0x800F1DA4u: goto label_800F1DA4;
    case 0x800F1DA8u: goto label_800F1DA8;
    case 0x800F1DACu: goto label_800F1DAC;
    case 0x800F1DB0u: goto label_800F1DB0;
    case 0x800F1DB4u: goto label_800F1DB4;
    case 0x800F1DB8u: goto label_800F1DB8;
    case 0x800F1DBCu: goto label_800F1DBC;
    case 0x800F1DC0u: goto label_800F1DC0;
    case 0x800F1DC4u: goto label_800F1DC4;
    case 0x800F1DC8u: goto label_800F1DC8;
    case 0x800F1DCCu: goto label_800F1DCC;
    case 0x800F1DD0u: goto label_800F1DD0;
    case 0x800F1DD4u: goto label_800F1DD4;
    case 0x800F1DD8u: goto label_800F1DD8;
    case 0x800F1DDCu: goto label_800F1DDC;
    case 0x800F1DE0u: goto label_800F1DE0;
    case 0x800F1DE4u: goto label_800F1DE4;
    case 0x800F1DE8u: goto label_800F1DE8;
    case 0x800F1DECu: goto label_800F1DEC;
    case 0x800F1DF0u: goto label_800F1DF0;
    case 0x800F1DF4u: goto label_800F1DF4;
    case 0x800F1DF8u: goto label_800F1DF8;
    case 0x800F1DFCu: goto label_800F1DFC;
    case 0x800F1E00u: goto label_800F1E00;
    case 0x800F1E04u: goto label_800F1E04;
    case 0x800F1E08u: goto label_800F1E08;
    case 0x800F1E0Cu: goto label_800F1E0C;
    case 0x800F1E10u: goto label_800F1E10;
    case 0x800F1E14u: goto label_800F1E14;
    case 0x800F1E18u: goto label_800F1E18;
    case 0x800F1E1Cu: goto label_800F1E1C;
    case 0x800F1E20u: goto label_800F1E20;
    case 0x800F1E24u: goto label_800F1E24;
    case 0x800F1E28u: goto label_800F1E28;
    case 0x800F1E2Cu: goto label_800F1E2C;
    case 0x800F1E30u: goto label_800F1E30;
    case 0x800F1E34u: goto label_800F1E34;
    case 0x800F1E38u: goto label_800F1E38;
    case 0x800F1E3Cu: goto label_800F1E3C;
    case 0x800F1E40u: goto label_800F1E40;
    case 0x800F1E44u: goto label_800F1E44;
    case 0x800F1E48u: goto label_800F1E48;
    case 0x800F1E4Cu: goto label_800F1E4C;
    case 0x800F1E50u: goto label_800F1E50;
    case 0x800F1E54u: goto label_800F1E54;
    case 0x800F1E58u: goto label_800F1E58;
    case 0x800F1E5Cu: goto label_800F1E5C;
    case 0x800F1E60u: goto label_800F1E60;
    case 0x800F1E64u: goto label_800F1E64;
    case 0x800F1E68u: goto label_800F1E68;
    case 0x800F1E6Cu: goto label_800F1E6C;
    case 0x800F1E70u: goto label_800F1E70;
    case 0x800F1E74u: goto label_800F1E74;
    case 0x800F1E78u: goto label_800F1E78;
    case 0x800F1E7Cu: goto label_800F1E7C;
    case 0x800F1E80u: goto label_800F1E80;
    case 0x800F1E84u: goto label_800F1E84;
    case 0x800F1E88u: goto label_800F1E88;
    case 0x800F1E8Cu: goto label_800F1E8C;
    case 0x800F1E90u: goto label_800F1E90;
    case 0x800F1E94u: goto label_800F1E94;
    case 0x800F1E98u: goto label_800F1E98;
    case 0x800F1E9Cu: goto label_800F1E9C;
    case 0x800F1EA0u: goto label_800F1EA0;
    case 0x800F1EA4u: goto label_800F1EA4;
    case 0x800F1EA8u: goto label_800F1EA8;
    case 0x800F1EACu: goto label_800F1EAC;
    case 0x800F1EB0u: goto label_800F1EB0;
    case 0x800F1EB4u: goto label_800F1EB4;
    case 0x800F1EB8u: goto label_800F1EB8;
    case 0x800F1EBCu: goto label_800F1EBC;
    case 0x800F1EC0u: goto label_800F1EC0;
    case 0x800F1EC4u: goto label_800F1EC4;
    case 0x800F1EC8u: goto label_800F1EC8;
    case 0x800F1ECCu: goto label_800F1ECC;
    case 0x800F1ED0u: goto label_800F1ED0;
    case 0x800F1ED4u: goto label_800F1ED4;
    case 0x800F1ED8u: goto label_800F1ED8;
    case 0x800F1EDCu: goto label_800F1EDC;
    case 0x800F1EE0u: goto label_800F1EE0;
    case 0x800F1EE4u: goto label_800F1EE4;
    case 0x800F1EE8u: goto label_800F1EE8;
    case 0x800F1EECu: goto label_800F1EEC;
    case 0x800F1EF0u: goto label_800F1EF0;
    case 0x800F1EF4u: goto label_800F1EF4;
    case 0x800F1EF8u: goto label_800F1EF8;
    case 0x800F1EFCu: goto label_800F1EFC;
    case 0x800F1F00u: goto label_800F1F00;
    case 0x800F1F04u: goto label_800F1F04;
    case 0x800F1F08u: goto label_800F1F08;
    case 0x800F1F0Cu: goto label_800F1F0C;
    case 0x800F1F10u: goto label_800F1F10;
    case 0x800F1F14u: goto label_800F1F14;
    case 0x800F1F18u: goto label_800F1F18;
    case 0x800F1F1Cu: goto label_800F1F1C;
    case 0x800F1F20u: goto label_800F1F20;
    case 0x800F1F24u: goto label_800F1F24;
    case 0x800F1F28u: goto label_800F1F28;
    case 0x800F1F2Cu: goto label_800F1F2C;
    case 0x800F1F30u: goto label_800F1F30;
    case 0x800F1F34u: goto label_800F1F34;
    case 0x800F1F38u: goto label_800F1F38;
    case 0x800F1F3Cu: goto label_800F1F3C;
    case 0x800F1F40u: goto label_800F1F40;
    case 0x800F1F44u: goto label_800F1F44;
    case 0x800F1F48u: goto label_800F1F48;
    case 0x800F1F4Cu: goto label_800F1F4C;
    case 0x800F1F50u: goto label_800F1F50;
    case 0x800F1F54u: goto label_800F1F54;
    case 0x800F1F58u: goto label_800F1F58;
    case 0x800F1F5Cu: goto label_800F1F5C;
    case 0x800F1F60u: goto label_800F1F60;
    case 0x800F1F64u: goto label_800F1F64;
    case 0x800F1F68u: goto label_800F1F68;
    case 0x800F1F6Cu: goto label_800F1F6C;
    case 0x800F1F70u: goto label_800F1F70;
    case 0x800F1F74u: goto label_800F1F74;
    case 0x800F1F78u: goto label_800F1F78;
    case 0x800F1F7Cu: goto label_800F1F7C;
    case 0x800F1F80u: goto label_800F1F80;
    case 0x800F1F84u: goto label_800F1F84;
    case 0x800F1F88u: goto label_800F1F88;
    case 0x800F1F8Cu: goto label_800F1F8C;
    case 0x800F1F90u: goto label_800F1F90;
    case 0x800F1F94u: goto label_800F1F94;
    case 0x800F1F98u: goto label_800F1F98;
    case 0x800F1F9Cu: goto label_800F1F9C;
    case 0x800F1FA0u: goto label_800F1FA0;
    case 0x800F1FA4u: goto label_800F1FA4;
    case 0x800F1FA8u: goto label_800F1FA8;
    case 0x800F1FACu: goto label_800F1FAC;
    case 0x800F1FB0u: goto label_800F1FB0;
    case 0x800F1FB4u: goto label_800F1FB4;
    case 0x800F1FB8u: goto label_800F1FB8;
    case 0x800F1FBCu: goto label_800F1FBC;
    case 0x800F1FC0u: goto label_800F1FC0;
    case 0x800F1FC4u: goto label_800F1FC4;
    case 0x800F1FC8u: goto label_800F1FC8;
    case 0x800F1FCCu: goto label_800F1FCC;
    case 0x800F1FD0u: goto label_800F1FD0;
    case 0x800F1FD4u: goto label_800F1FD4;
    case 0x800F1FD8u: goto label_800F1FD8;
    case 0x800F1FDCu: goto label_800F1FDC;
    case 0x800F1FE0u: goto label_800F1FE0;
    case 0x800F1FE4u: goto label_800F1FE4;
    case 0x800F1FE8u: goto label_800F1FE8;
    case 0x800F1FECu: goto label_800F1FEC;
    case 0x800F1FF0u: goto label_800F1FF0;
    case 0x800F1FF4u: goto label_800F1FF4;
    case 0x800F1FF8u: goto label_800F1FF8;
    case 0x800F1FFCu: goto label_800F1FFC;
    case 0x800F2000u: goto label_800F2000;
    case 0x800F2004u: goto label_800F2004;
    case 0x800F2008u: goto label_800F2008;
    case 0x800F200Cu: goto label_800F200C;
    case 0x800F2010u: goto label_800F2010;
    case 0x800F2014u: goto label_800F2014;
    case 0x800F2018u: goto label_800F2018;
    case 0x800F201Cu: goto label_800F201C;
    case 0x800F2020u: goto label_800F2020;
    case 0x800F2024u: goto label_800F2024;
    case 0x800F2028u: goto label_800F2028;
    case 0x800F202Cu: goto label_800F202C;
    case 0x800F2030u: goto label_800F2030;
    case 0x800F2034u: goto label_800F2034;
    case 0x800F2038u: goto label_800F2038;
    case 0x800F203Cu: goto label_800F203C;
    case 0x800F2040u: goto label_800F2040;
    case 0x800F2044u: goto label_800F2044;
    case 0x800F2048u: goto label_800F2048;
    case 0x800F204Cu: goto label_800F204C;
    case 0x800F2050u: goto label_800F2050;
    case 0x800F2054u: goto label_800F2054;
    case 0x800F2058u: goto label_800F2058;
    case 0x800F205Cu: goto label_800F205C;
    case 0x800F2060u: goto label_800F2060;
    case 0x800F2064u: goto label_800F2064;
    case 0x800F2068u: goto label_800F2068;
    case 0x800F206Cu: goto label_800F206C;
    case 0x800F2070u: goto label_800F2070;
    case 0x800F2074u: goto label_800F2074;
    case 0x800F2078u: goto label_800F2078;
    case 0x800F207Cu: goto label_800F207C;
    case 0x800F2080u: goto label_800F2080;
    case 0x800F2084u: goto label_800F2084;
    case 0x800F2088u: goto label_800F2088;
    case 0x800F208Cu: goto label_800F208C;
    case 0x800F2090u: goto label_800F2090;
    case 0x800F2094u: goto label_800F2094;
    case 0x800F2098u: goto label_800F2098;
    case 0x800F209Cu: goto label_800F209C;
    case 0x800F20A0u: goto label_800F20A0;
    case 0x800F20A4u: goto label_800F20A4;
    case 0x800F20A8u: goto label_800F20A8;
    case 0x800F20ACu: goto label_800F20AC;
    case 0x800F20B0u: goto label_800F20B0;
    case 0x800F20B4u: goto label_800F20B4;
    case 0x800F20B8u: goto label_800F20B8;
    case 0x800F20BCu: goto label_800F20BC;
    case 0x800F20C0u: goto label_800F20C0;
    case 0x800F20C4u: goto label_800F20C4;
    case 0x800F20C8u: goto label_800F20C8;
    case 0x800F20CCu: goto label_800F20CC;
    case 0x800F20D0u: goto label_800F20D0;
    case 0x800F20D4u: goto label_800F20D4;
    case 0x800F20D8u: goto label_800F20D8;
    case 0x800F20DCu: goto label_800F20DC;
    case 0x800F20E0u: goto label_800F20E0;
    case 0x800F20E4u: goto label_800F20E4;
    case 0x800F20E8u: goto label_800F20E8;
    case 0x800F20ECu: goto label_800F20EC;
    case 0x800F20F0u: goto label_800F20F0;
    case 0x800F20F4u: goto label_800F20F4;
    case 0x800F20F8u: goto label_800F20F8;
    case 0x800F20FCu: goto label_800F20FC;
    case 0x800F2100u: goto label_800F2100;
    case 0x800F2104u: goto label_800F2104;
    case 0x800F2108u: goto label_800F2108;
    case 0x800F210Cu: goto label_800F210C;
    case 0x800F2110u: goto label_800F2110;
    case 0x800F2114u: goto label_800F2114;
    case 0x800F2118u: goto label_800F2118;
    case 0x800F211Cu: goto label_800F211C;
    case 0x800F2120u: goto label_800F2120;
    case 0x800F2124u: goto label_800F2124;
    case 0x800F2128u: goto label_800F2128;
    case 0x800F212Cu: goto label_800F212C;
    case 0x800F2130u: goto label_800F2130;
    case 0x800F2134u: goto label_800F2134;
    case 0x800F2138u: goto label_800F2138;
    case 0x800F213Cu: goto label_800F213C;
    case 0x800F2140u: goto label_800F2140;
    case 0x800F2144u: goto label_800F2144;
    case 0x800F2148u: goto label_800F2148;
    case 0x800F214Cu: goto label_800F214C;
    case 0x800F2150u: goto label_800F2150;
    case 0x800F2154u: goto label_800F2154;
    case 0x800F2158u: goto label_800F2158;
    case 0x800F215Cu: goto label_800F215C;
    case 0x800F2160u: goto label_800F2160;
    case 0x800F2164u: goto label_800F2164;
    case 0x800F2168u: goto label_800F2168;
    case 0x800F216Cu: goto label_800F216C;
    case 0x800F2170u: goto label_800F2170;
    case 0x800F2174u: goto label_800F2174;
    case 0x800F2178u: goto label_800F2178;
    case 0x800F217Cu: goto label_800F217C;
    case 0x800F2180u: goto label_800F2180;
    case 0x800F2184u: goto label_800F2184;
    case 0x800F2188u: goto label_800F2188;
    case 0x800F218Cu: goto label_800F218C;
    case 0x800F2190u: goto label_800F2190;
    case 0x800F2194u: goto label_800F2194;
    case 0x800F2198u: goto label_800F2198;
    case 0x800F219Cu: goto label_800F219C;
    case 0x800F21A0u: goto label_800F21A0;
    case 0x800F21A4u: goto label_800F21A4;
    case 0x800F21A8u: goto label_800F21A8;
    case 0x800F21ACu: goto label_800F21AC;
    case 0x800F21B0u: goto label_800F21B0;
    case 0x800F21B4u: goto label_800F21B4;
    case 0x800F21B8u: goto label_800F21B8;
    case 0x800F21BCu: goto label_800F21BC;
    case 0x800F21C0u: goto label_800F21C0;
    case 0x800F21C4u: goto label_800F21C4;
    case 0x800F21C8u: goto label_800F21C8;
    case 0x800F21CCu: goto label_800F21CC;
    case 0x800F21D0u: goto label_800F21D0;
    case 0x800F21D4u: goto label_800F21D4;
    case 0x800F21D8u: goto label_800F21D8;
    case 0x800F21DCu: goto label_800F21DC;
    case 0x800F21E0u: goto label_800F21E0;
    case 0x800F21E4u: goto label_800F21E4;
    case 0x800F21E8u: goto label_800F21E8;
    case 0x800F21ECu: goto label_800F21EC;
    case 0x800F21F0u: goto label_800F21F0;
    case 0x800F21F4u: goto label_800F21F4;
    case 0x800F21F8u: goto label_800F21F8;
    case 0x800F21FCu: goto label_800F21FC;
    case 0x800F2200u: goto label_800F2200;
    case 0x800F2204u: goto label_800F2204;
    case 0x800F2208u: goto label_800F2208;
    case 0x800F220Cu: goto label_800F220C;
    case 0x800F2210u: goto label_800F2210;
    case 0x800F2214u: goto label_800F2214;
    case 0x800F2218u: goto label_800F2218;
    case 0x800F221Cu: goto label_800F221C;
    case 0x800F2220u: goto label_800F2220;
    case 0x800F2224u: goto label_800F2224;
    case 0x800F2228u: goto label_800F2228;
    case 0x800F222Cu: goto label_800F222C;
    case 0x800F2230u: goto label_800F2230;
    case 0x800F2234u: goto label_800F2234;
    case 0x800F2238u: goto label_800F2238;
    case 0x800F223Cu: goto label_800F223C;
    case 0x800F2240u: goto label_800F2240;
    case 0x800F2244u: goto label_800F2244;
    case 0x800F2248u: goto label_800F2248;
    case 0x800F224Cu: goto label_800F224C;
    case 0x800F2250u: goto label_800F2250;
    case 0x800F2254u: goto label_800F2254;
    case 0x800F2258u: goto label_800F2258;
    case 0x800F225Cu: goto label_800F225C;
    case 0x800F2260u: goto label_800F2260;
    case 0x800F2264u: goto label_800F2264;
    case 0x800F2268u: goto label_800F2268;
    case 0x800F226Cu: goto label_800F226C;
    case 0x800F2270u: goto label_800F2270;
    case 0x800F2274u: goto label_800F2274;
    case 0x800F2278u: goto label_800F2278;
    case 0x800F227Cu: goto label_800F227C;
    case 0x800F2280u: goto label_800F2280;
    case 0x800F2284u: goto label_800F2284;
    case 0x800F2288u: goto label_800F2288;
    case 0x800F228Cu: goto label_800F228C;
    case 0x800F2290u: goto label_800F2290;
    case 0x800F2294u: goto label_800F2294;
    case 0x800F2298u: goto label_800F2298;
    case 0x800F229Cu: goto label_800F229C;
    case 0x800F22A0u: goto label_800F22A0;
    case 0x800F22A4u: goto label_800F22A4;
    case 0x800F22A8u: goto label_800F22A8;
    case 0x800F22ACu: goto label_800F22AC;
    case 0x800F22B0u: goto label_800F22B0;
    case 0x800F22B4u: goto label_800F22B4;
    case 0x800F22B8u: goto label_800F22B8;
    case 0x800F22BCu: goto label_800F22BC;
    case 0x800F22C0u: goto label_800F22C0;
    case 0x800F22C4u: goto label_800F22C4;
    case 0x800F22C8u: goto label_800F22C8;
    case 0x800F22CCu: goto label_800F22CC;
    case 0x800F22D0u: goto label_800F22D0;
    case 0x800F22D4u: goto label_800F22D4;
    case 0x800F22D8u: goto label_800F22D8;
    case 0x800F22DCu: goto label_800F22DC;
    case 0x800F22E0u: goto label_800F22E0;
    case 0x800F22E4u: goto label_800F22E4;
    case 0x800F22E8u: goto label_800F22E8;
    case 0x800F22ECu: goto label_800F22EC;
    case 0x800F22F0u: goto label_800F22F0;
    case 0x800F22F4u: goto label_800F22F4;
    case 0x800F22F8u: goto label_800F22F8;
    case 0x800F22FCu: goto label_800F22FC;
    case 0x800F2300u: goto label_800F2300;
    case 0x800F2304u: goto label_800F2304;
    case 0x800F2308u: goto label_800F2308;
    case 0x800F230Cu: goto label_800F230C;
    case 0x800F2310u: goto label_800F2310;
    case 0x800F2314u: goto label_800F2314;
    case 0x800F2318u: goto label_800F2318;
    case 0x800F231Cu: goto label_800F231C;
    case 0x800F2320u: goto label_800F2320;
    case 0x800F2324u: goto label_800F2324;
    case 0x800F2328u: goto label_800F2328;
    case 0x800F232Cu: goto label_800F232C;
    case 0x800F2330u: goto label_800F2330;
    case 0x800F2334u: goto label_800F2334;
    case 0x800F2338u: goto label_800F2338;
    case 0x800F233Cu: goto label_800F233C;
    case 0x800F2340u: goto label_800F2340;
    case 0x800F2344u: goto label_800F2344;
    case 0x800F2348u: goto label_800F2348;
    case 0x800F234Cu: goto label_800F234C;
    case 0x800F2350u: goto label_800F2350;
    case 0x800F2354u: goto label_800F2354;
    case 0x800F2358u: goto label_800F2358;
    case 0x800F235Cu: goto label_800F235C;
    case 0x800F2360u: goto label_800F2360;
    case 0x800F2364u: goto label_800F2364;
    case 0x800F2368u: goto label_800F2368;
    case 0x800F236Cu: goto label_800F236C;
    case 0x800F2370u: goto label_800F2370;
    case 0x800F2374u: goto label_800F2374;
    case 0x800F2378u: goto label_800F2378;
    case 0x800F237Cu: goto label_800F237C;
    case 0x800F2380u: goto label_800F2380;
    case 0x800F2384u: goto label_800F2384;
    case 0x800F2388u: goto label_800F2388;
    case 0x800F238Cu: goto label_800F238C;
    case 0x800F2390u: goto label_800F2390;
    case 0x800F2394u: goto label_800F2394;
    case 0x800F2398u: goto label_800F2398;
    case 0x800F239Cu: goto label_800F239C;
    case 0x800F23A0u: goto label_800F23A0;
    case 0x800F23A4u: goto label_800F23A4;
    case 0x800F23A8u: goto label_800F23A8;
    case 0x800F23ACu: goto label_800F23AC;
    case 0x800F23B0u: goto label_800F23B0;
    case 0x800F23B4u: goto label_800F23B4;
    case 0x800F23B8u: goto label_800F23B8;
    case 0x800F23BCu: goto label_800F23BC;
    case 0x800F23C0u: goto label_800F23C0;
    case 0x800F23C4u: goto label_800F23C4;
    case 0x800F23C8u: goto label_800F23C8;
    case 0x800F23CCu: goto label_800F23CC;
    case 0x800F23D0u: goto label_800F23D0;
    case 0x800F23D4u: goto label_800F23D4;
    case 0x800F23D8u: goto label_800F23D8;
    case 0x800F23DCu: goto label_800F23DC;
    case 0x800F23E0u: goto label_800F23E0;
    case 0x800F23E4u: goto label_800F23E4;
    case 0x800F23E8u: goto label_800F23E8;
    case 0x800F23ECu: goto label_800F23EC;
    case 0x800F23F0u: goto label_800F23F0;
    case 0x800F23F4u: goto label_800F23F4;
    case 0x800F23F8u: goto label_800F23F8;
    case 0x800F23FCu: goto label_800F23FC;
    case 0x800F2400u: goto label_800F2400;
    case 0x800F2404u: goto label_800F2404;
    case 0x800F2408u: goto label_800F2408;
    case 0x800F240Cu: goto label_800F240C;
    case 0x800F2410u: goto label_800F2410;
    case 0x800F2414u: goto label_800F2414;
    case 0x800F2418u: goto label_800F2418;
    case 0x800F241Cu: goto label_800F241C;
    case 0x800F2420u: goto label_800F2420;
    case 0x800F2424u: goto label_800F2424;
    case 0x800F2428u: goto label_800F2428;
    case 0x800F242Cu: goto label_800F242C;
    case 0x800F2430u: goto label_800F2430;
    case 0x800F2434u: goto label_800F2434;
    case 0x800F2438u: goto label_800F2438;
    case 0x800F243Cu: goto label_800F243C;
    case 0x800F2440u: goto label_800F2440;
    case 0x800F2444u: goto label_800F2444;
    case 0x800F2448u: goto label_800F2448;
    case 0x800F244Cu: goto label_800F244C;
    case 0x800F2450u: goto label_800F2450;
    case 0x800F2454u: goto label_800F2454;
    case 0x800F2458u: goto label_800F2458;
    case 0x800F245Cu: goto label_800F245C;
    case 0x800F2460u: goto label_800F2460;
    case 0x800F2464u: goto label_800F2464;
    case 0x800F2468u: goto label_800F2468;
    case 0x800F246Cu: goto label_800F246C;
    case 0x800F2470u: goto label_800F2470;
    case 0x800F2474u: goto label_800F2474;
    case 0x800F2478u: goto label_800F2478;
    case 0x800F247Cu: goto label_800F247C;
    case 0x800F2480u: goto label_800F2480;
    case 0x800F2484u: goto label_800F2484;
    case 0x800F2488u: goto label_800F2488;
    case 0x800F248Cu: goto label_800F248C;
    case 0x800F2490u: goto label_800F2490;
    case 0x800F2494u: goto label_800F2494;
    case 0x800F2498u: goto label_800F2498;
    case 0x800F249Cu: goto label_800F249C;
    case 0x800F24A0u: goto label_800F24A0;
    case 0x800F24A4u: goto label_800F24A4;
    case 0x800F24A8u: goto label_800F24A8;
    case 0x800F24ACu: goto label_800F24AC;
    case 0x800F24B0u: goto label_800F24B0;
    case 0x800F24B4u: goto label_800F24B4;
    case 0x800F24B8u: goto label_800F24B8;
    case 0x800F24BCu: goto label_800F24BC;
    case 0x800F24C0u: goto label_800F24C0;
    case 0x800F24C4u: goto label_800F24C4;
    case 0x800F24C8u: goto label_800F24C8;
    case 0x800F24CCu: goto label_800F24CC;
    case 0x800F24D0u: goto label_800F24D0;
    case 0x800F24D4u: goto label_800F24D4;
    case 0x800F24D8u: goto label_800F24D8;
    case 0x800F24DCu: goto label_800F24DC;
    case 0x800F24E0u: goto label_800F24E0;
    case 0x800F24E4u: goto label_800F24E4;
    case 0x800F24E8u: goto label_800F24E8;
    case 0x800F24ECu: goto label_800F24EC;
    case 0x800F24F0u: goto label_800F24F0;
    case 0x800F24F4u: goto label_800F24F4;
    case 0x800F24F8u: goto label_800F24F8;
    case 0x800F24FCu: goto label_800F24FC;
    case 0x800F2500u: goto label_800F2500;
    case 0x800F2504u: goto label_800F2504;
    case 0x800F2508u: goto label_800F2508;
    case 0x800F250Cu: goto label_800F250C;
    case 0x800F2510u: goto label_800F2510;
    case 0x800F2514u: goto label_800F2514;
    case 0x800F2518u: goto label_800F2518;
    case 0x800F251Cu: goto label_800F251C;
    case 0x800F2520u: goto label_800F2520;
    case 0x800F2524u: goto label_800F2524;
    case 0x800F2528u: goto label_800F2528;
    case 0x800F252Cu: goto label_800F252C;
    case 0x800F2530u: goto label_800F2530;
    case 0x800F2534u: goto label_800F2534;
    case 0x800F2538u: goto label_800F2538;
    case 0x800F253Cu: goto label_800F253C;
    case 0x800F2540u: goto label_800F2540;
    case 0x800F2544u: goto label_800F2544;
    case 0x800F2548u: goto label_800F2548;
    case 0x800F254Cu: goto label_800F254C;
    case 0x800F2550u: goto label_800F2550;
    case 0x800F2554u: goto label_800F2554;
    case 0x800F2558u: goto label_800F2558;
    case 0x800F255Cu: goto label_800F255C;
    case 0x800F2560u: goto label_800F2560;
    case 0x800F2564u: goto label_800F2564;
    case 0x800F2568u: goto label_800F2568;
    case 0x800F256Cu: goto label_800F256C;
    case 0x800F2570u: goto label_800F2570;
    case 0x800F2574u: goto label_800F2574;
    case 0x800F2578u: goto label_800F2578;
    case 0x800F257Cu: goto label_800F257C;
    case 0x800F2580u: goto label_800F2580;
    case 0x800F2584u: goto label_800F2584;
    case 0x800F2588u: goto label_800F2588;
    case 0x800F258Cu: goto label_800F258C;
    case 0x800F2590u: goto label_800F2590;
    case 0x800F2594u: goto label_800F2594;
    case 0x800F2598u: goto label_800F2598;
    case 0x800F259Cu: goto label_800F259C;
    case 0x800F25A0u: goto label_800F25A0;
    case 0x800F25A4u: goto label_800F25A4;
    case 0x800F25A8u: goto label_800F25A8;
    case 0x800F25ACu: goto label_800F25AC;
    case 0x800F25B0u: goto label_800F25B0;
    case 0x800F25B4u: goto label_800F25B4;
    case 0x800F25B8u: goto label_800F25B8;
    case 0x800F25BCu: goto label_800F25BC;
    case 0x800F25C0u: goto label_800F25C0;
    case 0x800F25C4u: goto label_800F25C4;
    case 0x800F25C8u: goto label_800F25C8;
    case 0x800F25CCu: goto label_800F25CC;
    case 0x800F25D0u: goto label_800F25D0;
    case 0x800F25D4u: goto label_800F25D4;
    case 0x800F25D8u: goto label_800F25D8;
    case 0x800F25DCu: goto label_800F25DC;
    case 0x800F25E0u: goto label_800F25E0;
    case 0x800F25E4u: goto label_800F25E4;
    case 0x800F25E8u: goto label_800F25E8;
    case 0x800F25ECu: goto label_800F25EC;
    case 0x800F25F0u: goto label_800F25F0;
    case 0x800F25F4u: goto label_800F25F4;
    case 0x800F25F8u: goto label_800F25F8;
    case 0x800F25FCu: goto label_800F25FC;
    case 0x800F2600u: goto label_800F2600;
    case 0x800F2604u: goto label_800F2604;
    case 0x800F2608u: goto label_800F2608;
    case 0x800F260Cu: goto label_800F260C;
    case 0x800F2610u: goto label_800F2610;
    case 0x800F2614u: goto label_800F2614;
    case 0x800F2618u: goto label_800F2618;
    case 0x800F261Cu: goto label_800F261C;
    case 0x800F2620u: goto label_800F2620;
    case 0x800F2624u: goto label_800F2624;
    case 0x800F2628u: goto label_800F2628;
    case 0x800F262Cu: goto label_800F262C;
    case 0x800F2630u: goto label_800F2630;
    case 0x800F2634u: goto label_800F2634;
    case 0x800F2638u: goto label_800F2638;
    case 0x800F263Cu: goto label_800F263C;
    case 0x800F2640u: goto label_800F2640;
    case 0x800F2644u: goto label_800F2644;
    case 0x800F2648u: goto label_800F2648;
    case 0x800F264Cu: goto label_800F264C;
    case 0x800F2650u: goto label_800F2650;
    case 0x800F2654u: goto label_800F2654;
    case 0x800F2658u: goto label_800F2658;
    case 0x800F265Cu: goto label_800F265C;
    case 0x800F2660u: goto label_800F2660;
    case 0x800F2664u: goto label_800F2664;
    case 0x800F2668u: goto label_800F2668;
    case 0x800F266Cu: goto label_800F266C;
    case 0x800F2670u: goto label_800F2670;
    case 0x800F2674u: goto label_800F2674;
    case 0x800F2678u: goto label_800F2678;
    case 0x800F267Cu: goto label_800F267C;
    case 0x800F2680u: goto label_800F2680;
    case 0x800F2684u: goto label_800F2684;
    case 0x800F2688u: goto label_800F2688;
    case 0x800F268Cu: goto label_800F268C;
    case 0x800F2690u: goto label_800F2690;
    case 0x800F2694u: goto label_800F2694;
    case 0x800F2698u: goto label_800F2698;
    case 0x800F269Cu: goto label_800F269C;
    case 0x800F26A0u: goto label_800F26A0;
    case 0x800F26A4u: goto label_800F26A4;
    case 0x800F26A8u: goto label_800F26A8;
    case 0x800F26ACu: goto label_800F26AC;
    case 0x800F26B0u: goto label_800F26B0;
    case 0x800F26B4u: goto label_800F26B4;
    case 0x800F26B8u: goto label_800F26B8;
    case 0x800F26BCu: goto label_800F26BC;
    case 0x800F26C0u: goto label_800F26C0;
    case 0x800F26C4u: goto label_800F26C4;
    case 0x800F26C8u: goto label_800F26C8;
    case 0x800F26CCu: goto label_800F26CC;
    case 0x800F26D0u: goto label_800F26D0;
    case 0x800F26D4u: goto label_800F26D4;
    case 0x800F26D8u: goto label_800F26D8;
    case 0x800F26DCu: goto label_800F26DC;
    case 0x800F26E0u: goto label_800F26E0;
    case 0x800F26E4u: goto label_800F26E4;
    case 0x800F26E8u: goto label_800F26E8;
    case 0x800F26ECu: goto label_800F26EC;
    case 0x800F26F0u: goto label_800F26F0;
    case 0x800F26F4u: goto label_800F26F4;
    case 0x800F26F8u: goto label_800F26F8;
    case 0x800F26FCu: goto label_800F26FC;
    case 0x800F2700u: goto label_800F2700;
    case 0x800F2704u: goto label_800F2704;
    case 0x800F2708u: goto label_800F2708;
    case 0x800F270Cu: goto label_800F270C;
    case 0x800F2710u: goto label_800F2710;
    case 0x800F2714u: goto label_800F2714;
    case 0x800F2718u: goto label_800F2718;
    case 0x800F271Cu: goto label_800F271C;
    case 0x800F2720u: goto label_800F2720;
    case 0x800F2724u: goto label_800F2724;
    case 0x800F2728u: goto label_800F2728;
    case 0x800F272Cu: goto label_800F272C;
    case 0x800F2730u: goto label_800F2730;
    case 0x800F2734u: goto label_800F2734;
    case 0x800F2738u: goto label_800F2738;
    case 0x800F273Cu: goto label_800F273C;
    case 0x800F2740u: goto label_800F2740;
    case 0x800F2744u: goto label_800F2744;
    case 0x800F2748u: goto label_800F2748;
    case 0x800F274Cu: goto label_800F274C;
    case 0x800F2750u: goto label_800F2750;
    case 0x800F2754u: goto label_800F2754;
    case 0x800F2758u: goto label_800F2758;
    case 0x800F275Cu: goto label_800F275C;
    case 0x800F2760u: goto label_800F2760;
    case 0x800F2764u: goto label_800F2764;
    case 0x800F2768u: goto label_800F2768;
    case 0x800F276Cu: goto label_800F276C;
    case 0x800F2770u: goto label_800F2770;
    case 0x800F2774u: goto label_800F2774;
    case 0x800F2778u: goto label_800F2778;
    case 0x800F277Cu: goto label_800F277C;
    case 0x800F2780u: goto label_800F2780;
    case 0x800F2784u: goto label_800F2784;
    case 0x800F2788u: goto label_800F2788;
    case 0x800F278Cu: goto label_800F278C;
    case 0x800F2790u: goto label_800F2790;
    case 0x800F2794u: goto label_800F2794;
    case 0x800F2798u: goto label_800F2798;
    case 0x800F279Cu: goto label_800F279C;
    case 0x800F27A0u: goto label_800F27A0;
    case 0x800F27A4u: goto label_800F27A4;
    case 0x800F27A8u: goto label_800F27A8;
    case 0x800F27ACu: goto label_800F27AC;
    case 0x800F27B0u: goto label_800F27B0;
    case 0x800F27B4u: goto label_800F27B4;
    case 0x800F27B8u: goto label_800F27B8;
    case 0x800F27BCu: goto label_800F27BC;
    case 0x800F27C0u: goto label_800F27C0;
    case 0x800F27C4u: goto label_800F27C4;
    case 0x800F27C8u: goto label_800F27C8;
    case 0x800F27CCu: goto label_800F27CC;
    case 0x800F27D0u: goto label_800F27D0;
    case 0x800F27D4u: goto label_800F27D4;
    case 0x800F27D8u: goto label_800F27D8;
    case 0x800F27DCu: goto label_800F27DC;
    case 0x800F27E0u: goto label_800F27E0;
    case 0x800F27E4u: goto label_800F27E4;
    case 0x800F27E8u: goto label_800F27E8;
    case 0x800F27ECu: goto label_800F27EC;
    case 0x800F27F0u: goto label_800F27F0;
    case 0x800F27F4u: goto label_800F27F4;
    case 0x800F27F8u: goto label_800F27F8;
    case 0x800F27FCu: goto label_800F27FC;
    case 0x800F2800u: goto label_800F2800;
    case 0x800F2804u: goto label_800F2804;
    case 0x800F2808u: goto label_800F2808;
    case 0x800F280Cu: goto label_800F280C;
    case 0x800F2810u: goto label_800F2810;
    case 0x800F2814u: goto label_800F2814;
    case 0x800F2818u: goto label_800F2818;
    case 0x800F281Cu: goto label_800F281C;
    case 0x800F2820u: goto label_800F2820;
    case 0x800F2824u: goto label_800F2824;
    case 0x800F2828u: goto label_800F2828;
    case 0x800F282Cu: goto label_800F282C;
    case 0x800F2830u: goto label_800F2830;
    case 0x800F2834u: goto label_800F2834;
    case 0x800F2838u: goto label_800F2838;
    case 0x800F283Cu: goto label_800F283C;
    case 0x800F2840u: goto label_800F2840;
    case 0x800F2844u: goto label_800F2844;
    case 0x800F2848u: goto label_800F2848;
    case 0x800F284Cu: goto label_800F284C;
    case 0x800F2850u: goto label_800F2850;
    case 0x800F2854u: goto label_800F2854;
    case 0x800F2858u: goto label_800F2858;
    case 0x800F285Cu: goto label_800F285C;
    default: return;
    }
label_800EE860:
    ctx->pc = 0x800EE860u;
    ctx->downcount -= 2;
    // 800EE860: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_800EE864:
    ctx->pc = 0x800EE864u;
    // 800EE864: bl      0x800BBB20
    {
            ctx->lr = 0x800EE868u;
            ctx->pc = 0x800BBB20u;
            return;
    }

label_800EE868:
    ctx->pc = 0x800EE868u;
    ctx->downcount -= 9;
    // 800EE868: lis     r3, -32712
    ctx->gpr[3] = ((u32)(s32)(-32712) << 16);

label_800EE86C:
    ctx->pc = 0x800EE86Cu;
    // 800EE86C: addi    r5, r3, -17300
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(-17300);

label_800EE870:
    ctx->pc = 0x800EE870u;
    // 800EE870: lwz     r4, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800EE874:
    ctx->pc = 0x800EE874u;
    // 800EE874: lwz     r3, 4(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(4);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800EE878:
    ctx->pc = 0x800EE878u;
    // 800EE878: lwz     r0, 8(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800EE87C:
    ctx->pc = 0x800EE87Cu;
    // 800EE87C: stw     r4, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800EE880:
    ctx->pc = 0x800EE880u;
    // 800EE880: stw     r3, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800EE884:
    ctx->pc = 0x800EE884u;
    // 800EE884: stw     r0, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800EE888:
    ctx->pc = 0x800EE888u;
    // 800EE888: bl      0x801255D0
    {
            ctx->lr = 0x800EE88Cu;
            ctx->pc = 0x801255D0u;
            return;
    }

label_800EE88C:
    ctx->pc = 0x800EE88Cu;
    ctx->downcount -= 1;
    // 800EE88C: bl      0x80074EA8
    {
            ctx->lr = 0x800EE890u;
            ctx->pc = 0x80074EA8u;
            return;
    }

label_800EE890:
    ctx->pc = 0x800EE890u;
    ctx->downcount -= 1;
    // 800EE890: bl      0x801255C0
    {
            ctx->lr = 0x800EE894u;
            ctx->pc = 0x801255C0u;
            return;
    }

label_800EE894:
    ctx->pc = 0x800EE894u;
    ctx->downcount -= 2;
    // 800EE894: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800EE898:
    ctx->pc = 0x800EE898u;
    // 800EE898: bl      0x8008B210
    {
            ctx->lr = 0x800EE89Cu;
            ctx->pc = 0x8008B210u;
            return;
    }

label_800EE89C:
    ctx->pc = 0x800EE89Cu;
    ctx->downcount -= 3;
    // 800EE89C: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800EE8A0:
    ctx->pc = 0x800EE8A0u;
    // 800EE8A0: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_800EE8A4:
    ctx->pc = 0x800EE8A4u;
    // 800EE8A4: bl      0x8000844C
    {
            ctx->lr = 0x800EE8A8u;
            ctx->pc = 0x8000844Cu;
            return;
    }

label_800EE8A8:
    ctx->pc = 0x800EE8A8u;
    ctx->downcount -= 2;
    // 800EE8A8: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800EE8AC:
    ctx->pc = 0x800EE8ACu;
    // 800EE8AC: bl      0x80008438
    {
            ctx->lr = 0x800EE8B0u;
            ctx->pc = 0x80008438u;
            return;
    }

label_800EE8B0:
    ctx->pc = 0x800EE8B0u;
    ctx->downcount -= 7;
    // 800EE8B0: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800EE8B4:
    ctx->pc = 0x800EE8B4u;
    // 800EE8B4: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800EE8B8:
    ctx->pc = 0x800EE8B8u;
    // 800EE8B8: addi    r4, r3, -9376
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800EE8BC:
    ctx->pc = 0x800EE8BCu;
    // 800EE8BC: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800EE8C0:
    ctx->pc = 0x800EE8C0u;
    // 800EE8C0: addis   r4, r4, 1
    ctx->gpr[4] = ctx->gpr[4] + ((u32)(s32)(1) << 16);

label_800EE8C4:
    ctx->pc = 0x800EE8C4u;
    // 800EE8C4: stb     r0, -1792(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-1792);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800EE8C8:
    ctx->pc = 0x800EE8C8u;
    // 800EE8C8: bl      0x800BFCCC
    {
            ctx->lr = 0x800EE8CCu;
            ctx->pc = 0x800BFCCCu;
            return;
    }

label_800EE8CC:
    ctx->pc = 0x800EE8CCu;
    ctx->downcount -= 4;
    // 800EE8CC: addi    r4, r1, 8
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(8);

label_800EE8D0:
    ctx->pc = 0x800EE8D0u;
    // 800EE8D0: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800EE8D4:
    ctx->pc = 0x800EE8D4u;
    // 800EE8D4: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_800EE8D8:
    ctx->pc = 0x800EE8D8u;
    // 800EE8D8: bl      0x8004C0CC
    {
            ctx->lr = 0x800EE8DCu;
            ctx->pc = 0x8004C0CCu;
            return;
    }

label_800EE8DC:
    ctx->pc = 0x800EE8DCu;
    ctx->downcount -= 7;
    // 800EE8DC: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800EE8E0:
    ctx->pc = 0x800EE8E0u;
    // 800EE8E0: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_800EE8E4:
    ctx->pc = 0x800EE8E4u;
    // 800EE8E4: lwz     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_800EE8E8:
    ctx->pc = 0x800EE8E8u;
    // 800EE8E8: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_800EE8EC:
    ctx->pc = 0x800EE8ECu;
    // 800EE8EC: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_800EE8F0:
    ctx->pc = 0x800EE8F0u;
    // 800EE8F0: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_800EE860;
        }
    }

label_800EE8F4:
    ctx->pc = 0x800EE8F4u;
    ctx->downcount -= 14;
    // 800EE8F4: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_800EE8F8:
    ctx->pc = 0x800EE8F8u;
    // 800EE8F8: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_800EE8FC:
    ctx->pc = 0x800EE8FCu;
    // 800EE8FC: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800EE900:
    ctx->pc = 0x800EE900u;
    // 800EE900: lis     r4, -32712
    ctx->gpr[4] = ((u32)(s32)(-32712) << 16);

label_800EE904:
    ctx->pc = 0x800EE904u;
    // 800EE904: stw     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800EE908:
    ctx->pc = 0x800EE908u;
    // 800EE908: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800EE90C:
    ctx->pc = 0x800EE90Cu;
    // 800EE90C: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800EE910:
    ctx->pc = 0x800EE910u;
    // 800EE910: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_800EE914:
    ctx->pc = 0x800EE914u;
    // 800EE914: addis   r3, r3, 1
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(1) << 16);

label_800EE918:
    ctx->pc = 0x800EE918u;
    // 800EE918: addi    r31, r4, -20192
    ctx->gpr[31] = ctx->gpr[4] + (u32)(s32)(-20192);

label_800EE91C:
    ctx->pc = 0x800EE91Cu;
    // 800EE91C: stw     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_800EE920:
    ctx->pc = 0x800EE920u;
    // 800EE920: stw     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_800EE924:
    ctx->pc = 0x800EE924u;
    // 800EE924: stb     r0, -1792(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-1792);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800EE928:
    ctx->pc = 0x800EE928u;
    // 800EE928: bl      0x80074EE8
    {
            ctx->lr = 0x800EE92Cu;
            ctx->pc = 0x80074EE8u;
            return;
    }

label_800EE92C:
    ctx->pc = 0x800EE92Cu;
    ctx->downcount -= 2;
    // 800EE92C: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800EE930:
    ctx->pc = 0x800EE930u;
    // 800EE930: bl      0x800BFCCC
    {
            ctx->lr = 0x800EE934u;
            ctx->pc = 0x800BFCCCu;
            return;
    }

label_800EE934:
    ctx->pc = 0x800EE934u;
    ctx->downcount -= 3;
    // 800EE934: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800EE938:
    ctx->pc = 0x800EE938u;
    // 800EE938: li      r4, 255
    ctx->gpr[4] = (u32)(s32)(255);

label_800EE93C:
    ctx->pc = 0x800EE93Cu;
    // 800EE93C: bl      0x80035238
    {
            ctx->lr = 0x800EE940u;
            ctx->pc = 0x80035238u;
            return;
    }

label_800EE940:
    ctx->pc = 0x800EE940u;
    ctx->downcount -= 2;
    // 800EE940: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800EE944:
    ctx->pc = 0x800EE944u;
    // 800EE944: bl      0x800FFFE4
    {
            ctx->lr = 0x800EE948u;
            ctx->pc = 0x800FFFE4u;
            return;
    }

label_800EE948:
    ctx->pc = 0x800EE948u;
    ctx->downcount -= 1;
    // 800EE948: bl      0x80095A04
    {
            ctx->lr = 0x800EE94Cu;
            ctx->pc = 0x80095A04u;
            return;
    }

label_800EE94C:
    ctx->pc = 0x800EE94Cu;
    ctx->downcount -= 1;
    // 800EE94C: bl      0x800D4E1C
    {
            ctx->lr = 0x800EE950u;
            ctx->pc = 0x800D4E1Cu;
            return;
    }

label_800EE950:
    ctx->pc = 0x800EE950u;
    ctx->downcount -= 7;
    // 800EE950: lis     r4, -32711
    ctx->gpr[4] = ((u32)(s32)(-32711) << 16);

label_800EE954:
    ctx->pc = 0x800EE954u;
    // 800EE954: addi    r3, r31, 2892
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(2892);

label_800EE958:
    ctx->pc = 0x800EE958u;
    // 800EE958: addi    r4, r4, -9376
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-9376);

label_800EE95C:
    ctx->pc = 0x800EE95Cu;
    // 800EE95C: addis   r29, r4, 4
    ctx->gpr[29] = ctx->gpr[4] + ((u32)(s32)(4) << 16);

label_800EE960:
    ctx->pc = 0x800EE960u;
    // 800EE960: addi    r29, r29, -11864
    ctx->gpr[29] = ctx->gpr[29] + (u32)(s32)(-11864);

label_800EE964:
    ctx->pc = 0x800EE964u;
    // 800EE964: or   r4, r29, r29
    {
        ctx->gpr[4] = ctx->gpr[29] | ctx->gpr[29];
    }

label_800EE968:
    ctx->pc = 0x800EE968u;
    // 800EE968: bl      0x800BC1A0
    {
            ctx->lr = 0x800EE96Cu;
            ctx->pc = 0x800BC1A0u;
            return;
    }

label_800EE96C:
    ctx->pc = 0x800EE96Cu;
    ctx->downcount -= 6;
    // 800EE96C: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800EE970:
    ctx->pc = 0x800EE970u;
    // 800EE970: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800EE974:
    ctx->pc = 0x800EE974u;
    // 800EE974: addis   r3, r3, 4
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(4) << 16);

label_800EE978:
    ctx->pc = 0x800EE978u;
    // 800EE978: lfs     f0, -11752(r3)
    if (!ppc_fp_available_inline(ctx, 0x800EE978u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-11752);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_800EE97C:
    ctx->pc = 0x800EE97Cu;
    // 800EE97C: stfs     f0, -23172(r13)
    if (!ppc_fp_available_inline(ctx, 0x800EE97Cu)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23172);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_800EE980:
    ctx->pc = 0x800EE980u;
    // 800EE980: bl      0x80080948
    {
            ctx->lr = 0x800EE984u;
            ctx->pc = 0x80080948u;
            return;
    }

label_800EE984:
    ctx->pc = 0x800EE984u;
    ctx->downcount -= 3;
    // 800EE984: li      r3, 255
    ctx->gpr[3] = (u32)(s32)(255);

label_800EE988:
    ctx->pc = 0x800EE988u;
    // 800EE988: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800EE98C:
    ctx->pc = 0x800EE98Cu;
    // 800EE98C: bl      0x8000A02C
    {
            ctx->lr = 0x800EE990u;
            ctx->pc = 0x8000A02Cu;
            return;
    }

label_800EE990:
    ctx->pc = 0x800EE990u;
    ctx->downcount -= 7;
    // 800EE990: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800EE994:
    ctx->pc = 0x800EE994u;
    // 800EE994: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800EE998:
    ctx->pc = 0x800EE998u;
    // 800EE998: addi    r4, r3, -9376
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800EE99C:
    ctx->pc = 0x800EE99Cu;
    // 800EE99C: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800EE9A0:
    ctx->pc = 0x800EE9A0u;
    // 800EE9A0: addis   r4, r4, 10
    ctx->gpr[4] = ctx->gpr[4] + ((u32)(s32)(10) << 16);

label_800EE9A4:
    ctx->pc = 0x800EE9A4u;
    // 800EE9A4: stw     r0, -11888(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11888);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800EE9A8:
    ctx->pc = 0x800EE9A8u;
    // 800EE9A8: bl      0x800E0104
    {
            ctx->lr = 0x800EE9ACu;
            ctx->pc = 0x800E0104u;
            return;
    }

label_800EE9AC:
    ctx->pc = 0x800EE9ACu;
    ctx->downcount -= 1;
    // 800EE9AC: bl      0x800AE9A0
    {
            ctx->lr = 0x800EE9B0u;
            ctx->pc = 0x800AE9A0u;
            return;
    }

label_800EE9B0:
    ctx->pc = 0x800EE9B0u;
    ctx->downcount -= 1;
    // 800EE9B0: bl      0x800ABFE4
    {
            ctx->lr = 0x800EE9B4u;
            ctx->pc = 0x800ABFE4u;
            return;
    }

label_800EE9B4:
    ctx->pc = 0x800EE9B4u;
    ctx->downcount -= 3;
    // 800EE9B4: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800EE9B8:
    ctx->pc = 0x800EE9B8u;
    // 800EE9B8: addi    r3, r3, 1460
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(1460);

label_800EE9BC:
    ctx->pc = 0x800EE9BCu;
    // 800EE9BC: bl      0x8006EDF0
    {
            ctx->lr = 0x800EE9C0u;
            ctx->pc = 0x8006EDF0u;
            return;
    }

label_800EE9C0:
    ctx->pc = 0x800EE9C0u;
    ctx->downcount -= 3;
    // 800EE9C0: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800EE9C4:
    ctx->pc = 0x800EE9C4u;
    // 800EE9C4: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800EE9C8:
    ctx->pc = 0x800EE9C8u;
    // 800EE9C8: bl      0x8000844C
    {
            ctx->lr = 0x800EE9CCu;
            ctx->pc = 0x8000844Cu;
            return;
    }

label_800EE9CC:
    ctx->pc = 0x800EE9CCu;
    ctx->downcount -= 2;
    // 800EE9CC: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800EE9D0:
    ctx->pc = 0x800EE9D0u;
    // 800EE9D0: bl      0x80008438
    {
            ctx->lr = 0x800EE9D4u;
            ctx->pc = 0x80008438u;
            return;
    }

label_800EE9D4:
    ctx->pc = 0x800EE9D4u;
    ctx->downcount -= 3;
    // 800EE9D4: lfs     f1, -14420(r2)
    if (!ppc_fp_available_inline(ctx, 0x800EE9D4u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14420);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800EE9D8:
    ctx->pc = 0x800EE9D8u;
    // 800EE9D8: li      r3, 10
    ctx->gpr[3] = (u32)(s32)(10);

label_800EE9DC:
    ctx->pc = 0x800EE9DCu;
    // 800EE9DC: bl      0x800619B8
    {
            ctx->lr = 0x800EE9E0u;
            ctx->pc = 0x800619B8u;
            return;
    }

label_800EE9E0:
    ctx->pc = 0x800EE9E0u;
    ctx->downcount -= 4;
    // 800EE9E0: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800EE9E4:
    ctx->pc = 0x800EE9E4u;
    // 800EE9E4: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800EE9E8:
    ctx->pc = 0x800EE9E8u;
    // 800EE9E8: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_800EE9EC:
    ctx->pc = 0x800EE9ECu;
    // 800EE9EC: bl      0x80063664
    {
            ctx->lr = 0x800EE9F0u;
            ctx->pc = 0x80063664u;
            return;
    }

label_800EE9F0:
    ctx->pc = 0x800EE9F0u;
    ctx->downcount -= 1;
    // 800EE9F0: bl      0x80061924
    {
            ctx->lr = 0x800EE9F4u;
            ctx->pc = 0x80061924u;
            return;
    }

label_800EE9F4:
    ctx->pc = 0x800EE9F4u;
    ctx->downcount -= 4;
    // 800EE9F4: li      r3, 176
    ctx->gpr[3] = (u32)(s32)(176);

label_800EE9F8:
    ctx->pc = 0x800EE9F8u;
    // 800EE9F8: li      r4, 176
    ctx->gpr[4] = (u32)(s32)(176);

label_800EE9FC:
    ctx->pc = 0x800EE9FCu;
    // 800EE9FC: li      r5, 176
    ctx->gpr[5] = (u32)(s32)(176);

label_800EEA00:
    ctx->pc = 0x800EEA00u;
    // 800EEA00: bl      0x80107FEC
    {
            ctx->lr = 0x800EEA04u;
            ctx->pc = 0x80107FECu;
            return;
    }

label_800EEA04:
    ctx->pc = 0x800EEA04u;
    ctx->downcount -= 1;
    // 800EEA04: bl      0x8004C09C
    {
            ctx->lr = 0x800EEA08u;
            ctx->pc = 0x8004C09Cu;
            return;
    }

label_800EEA08:
    ctx->pc = 0x800EEA08u;
    ctx->downcount -= 6;
    // 800EEA08: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800EEA0C:
    ctx->pc = 0x800EEA0Cu;
    // 800EEA0C: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800EEA10:
    ctx->pc = 0x800EEA10u;
    // 800EEA10: addis   r3, r3, 1
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(1) << 16);

label_800EEA14:
    ctx->pc = 0x800EEA14u;
    // 800EEA14: lbz     r0, -1956(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-1956);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800EEA18:
    ctx->pc = 0x800EEA18u;
    // 800EEA18: cmpwi   r0, 29
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(29);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800EEA1C:
    ctx->pc = 0x800EEA1Cu;
    // 800EEA1C: bc    4, 2, 0x800EEA34
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800EEA34;
        }
    }

label_800EEA20:
    ctx->pc = 0x800EEA20u;
    ctx->downcount -= 4;
    // 800EEA20: li      r3, 16
    ctx->gpr[3] = (u32)(s32)(16);

label_800EEA24:
    ctx->pc = 0x800EEA24u;
    // 800EEA24: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800EEA28:
    ctx->pc = 0x800EEA28u;
    // 800EEA28: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_800EEA2C:
    ctx->pc = 0x800EEA2Cu;
    // 800EEA2C: bl      0x8004C0CC
    {
            ctx->lr = 0x800EEA30u;
            ctx->pc = 0x8004C0CCu;
            return;
    }

label_800EEA30:
    ctx->pc = 0x800EEA30u;
    ctx->downcount -= 1;
    // 800EEA30: b       0x800EEA44
    {
            goto label_800EEA44;
    }

label_800EEA34:
    ctx->pc = 0x800EEA34u;
    ctx->downcount -= 4;
    // 800EEA34: li      r3, 14
    ctx->gpr[3] = (u32)(s32)(14);

label_800EEA38:
    ctx->pc = 0x800EEA38u;
    // 800EEA38: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800EEA3C:
    ctx->pc = 0x800EEA3Cu;
    // 800EEA3C: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_800EEA40:
    ctx->pc = 0x800EEA40u;
    // 800EEA40: bl      0x8004C0CC
    {
            ctx->lr = 0x800EEA44u;
            ctx->pc = 0x8004C0CCu;
            return;
    }

label_800EEA44:
    ctx->pc = 0x800EEA44u;
    ctx->downcount -= 3;
    // 800EEA44: addi    r3, r13, -23196
    ctx->gpr[3] = ctx->gpr[13] + (u32)(s32)(-23196);

label_800EEA48:
    ctx->pc = 0x800EEA48u;
    // 800EEA48: addi    r4, r13, -23200
    ctx->gpr[4] = ctx->gpr[13] + (u32)(s32)(-23200);

label_800EEA4C:
    ctx->pc = 0x800EEA4Cu;
    // 800EEA4C: bl      0x80107808
    {
            ctx->lr = 0x800EEA50u;
            ctx->pc = 0x80107808u;
            return;
    }

label_800EEA50:
    ctx->pc = 0x800EEA50u;
    ctx->downcount -= 3;
    // 800EEA50: lfs     f1, -14420(r2)
    if (!ppc_fp_available_inline(ctx, 0x800EEA50u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14420);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800EEA54:
    ctx->pc = 0x800EEA54u;
    // 800EEA54: fmr    f2, f1
    if (!ppc_fp_available_inline(ctx, 0x800EEA54u)) return;
    ctx->fpr[2] = ctx->fpr[1];

label_800EEA58:
    ctx->pc = 0x800EEA58u;
    // 800EEA58: bl      0x801077AC
    {
            ctx->lr = 0x800EEA5Cu;
            ctx->pc = 0x801077ACu;
            return;
    }

label_800EEA5C:
    ctx->pc = 0x800EEA5Cu;
    ctx->downcount -= 2;
    // 800EEA5C: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800EEA60:
    ctx->pc = 0x800EEA60u;
    // 800EEA60: bl      0x8000C58C
    {
            ctx->lr = 0x800EEA64u;
            ctx->pc = 0x8000C58Cu;
            return;
    }

label_800EEA64:
    ctx->pc = 0x800EEA64u;
    ctx->downcount -= 5;
    // 800EEA64: addi    r3, r31, 1744
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(1744);

label_800EEA68:
    ctx->pc = 0x800EEA68u;
    // 800EEA68: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800EEA6C:
    ctx->pc = 0x800EEA6Cu;
    // 800EEA6C: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_800EEA70:
    ctx->pc = 0x800EEA70u;
    // 800EEA70: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_800EEA74:
    ctx->pc = 0x800EEA74u;
    // 800EEA74: bl      0x801084D0
    {
            ctx->lr = 0x800EEA78u;
            ctx->pc = 0x801084D0u;
            return;
    }

label_800EEA78:
    ctx->pc = 0x800EEA78u;
    ctx->downcount -= 5;
    // 800EEA78: addi    r3, r31, 1528
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(1528);

label_800EEA7C:
    ctx->pc = 0x800EEA7Cu;
    // 800EEA7C: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800EEA80:
    ctx->pc = 0x800EEA80u;
    // 800EEA80: li      r5, 3
    ctx->gpr[5] = (u32)(s32)(3);

label_800EEA84:
    ctx->pc = 0x800EEA84u;
    // 800EEA84: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_800EEA88:
    ctx->pc = 0x800EEA88u;
    // 800EEA88: bl      0x801084D0
    {
            ctx->lr = 0x800EEA8Cu;
            ctx->pc = 0x801084D0u;
            return;
    }

label_800EEA8C:
    ctx->pc = 0x800EEA8Cu;
    ctx->downcount -= 1;
    // 800EEA8C: li      r30, 0
    ctx->gpr[30] = (u32)(s32)(0);

label_800EEA90:
    ctx->downcount -= 6;
    // 800EEA90: or   r4, r30, r30
    {
        ctx->gpr[4] = ctx->gpr[30] | ctx->gpr[30];
    }

label_800EEA94:
    // 800EEA94: addi    r3, r31, 1744
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(1744);

label_800EEA98:
    // 800EEA98: addi    r5, r1, 8
    ctx->gpr[5] = ctx->gpr[1] + (u32)(s32)(8);

label_800EEA9C:
    // 800EEA9C: addi    r6, r1, 9
    ctx->gpr[6] = ctx->gpr[1] + (u32)(s32)(9);

label_800EEAA0:
    // 800EEAA0: addi    r7, r1, 10
    ctx->gpr[7] = ctx->gpr[1] + (u32)(s32)(10);

label_800EEAA4:
    // 800EEAA4: bl      0x801078EC
    {
            ctx->lr = 0x800EEAA8u;
            ctx->pc = 0x801078ECu;
            return;
    }

label_800EEAA8:
    ctx->downcount -= 10;
    // 800EEAA8: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800EEAAC:
    // 800EEAAC: or   r4, r30, r30
    {
        ctx->gpr[4] = ctx->gpr[30] | ctx->gpr[30];
    }

label_800EEAB0:
    ctx->pc = 0x800EEAB0u;
    // 800EEAB0: stb     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800EEAB4:
    // 800EEAB4: addi    r3, r31, 1312
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(1312);

label_800EEAB8:
    // 800EEAB8: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_800EEABC:
    // 800EEABC: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_800EEAC0:
    ctx->pc = 0x800EEAC0u;
    // 800EEAC0: stb     r0, 9(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(9);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800EEAC4:
    // 800EEAC4: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_800EEAC8:
    ctx->pc = 0x800EEAC8u;
    // 800EEAC8: stb     r0, 10(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(10);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800EEACC:
    // 800EEACC: bl      0x80107920
    {
            ctx->lr = 0x800EEAD0u;
            ctx->pc = 0x80107920u;
            return;
    }

label_800EEAD0:
    ctx->downcount -= 6;
    // 800EEAD0: or   r4, r30, r30
    {
        ctx->gpr[4] = ctx->gpr[30] | ctx->gpr[30];
    }

label_800EEAD4:
    // 800EEAD4: addi    r3, r31, 1528
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(1528);

label_800EEAD8:
    // 800EEAD8: addi    r5, r1, 8
    ctx->gpr[5] = ctx->gpr[1] + (u32)(s32)(8);

label_800EEADC:
    // 800EEADC: addi    r6, r1, 9
    ctx->gpr[6] = ctx->gpr[1] + (u32)(s32)(9);

label_800EEAE0:
    // 800EEAE0: addi    r7, r1, 10
    ctx->gpr[7] = ctx->gpr[1] + (u32)(s32)(10);

label_800EEAE4:
    // 800EEAE4: bl      0x801078EC
    {
            ctx->lr = 0x800EEAE8u;
            ctx->pc = 0x801078ECu;
            return;
    }

label_800EEAE8:
    ctx->downcount -= 10;
    // 800EEAE8: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800EEAEC:
    // 800EEAEC: or   r4, r30, r30
    {
        ctx->gpr[4] = ctx->gpr[30] | ctx->gpr[30];
    }

label_800EEAF0:
    ctx->pc = 0x800EEAF0u;
    // 800EEAF0: stb     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800EEAF4:
    // 800EEAF4: addi    r3, r31, 1096
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(1096);

label_800EEAF8:
    // 800EEAF8: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_800EEAFC:
    // 800EEAFC: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_800EEB00:
    ctx->pc = 0x800EEB00u;
    // 800EEB00: stb     r0, 9(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(9);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800EEB04:
    // 800EEB04: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_800EEB08:
    ctx->pc = 0x800EEB08u;
    // 800EEB08: stb     r0, 10(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(10);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800EEB0C:
    // 800EEB0C: bl      0x80107920
    {
            ctx->lr = 0x800EEB10u;
            ctx->pc = 0x80107920u;
            return;
    }

label_800EEB10:
    ctx->downcount -= 3;
    // 800EEB10: addi    r30, r30, 1
    ctx->gpr[30] = ctx->gpr[30] + (u32)(s32)(1);

label_800EEB14:
    // 800EEB14: cmpwi   r30, 5
    {
        s32 val_a = (s32)(ctx->gpr[30]);
        s32 val_b = (s32)(5);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800EEB18:
    // 800EEB18: bc    12, 0, 0x800EEA90
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800EEA90u;
                return;
            }
            goto label_800EEA90;
        }
    }

label_800EEB1C:
    ctx->pc = 0x800EEB1Cu;
    ctx->downcount -= 5;
    // 800EEB1C: lfs     f1, -14416(r2)
    if (!ppc_fp_available_inline(ctx, 0x800EEB1Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14416);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800EEB20:
    ctx->pc = 0x800EEB20u;
    // 800EEB20: or   r3, r29, r29
    {
        ctx->gpr[3] = ctx->gpr[29] | ctx->gpr[29];
    }

label_800EEB24:
    ctx->pc = 0x800EEB24u;
    // 800EEB24: li      r4, 3
    ctx->gpr[4] = (u32)(s32)(3);

label_800EEB28:
    ctx->pc = 0x800EEB28u;
    // 800EEB28: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_800EEB2C:
    ctx->pc = 0x800EEB2Cu;
    // 800EEB2C: bl      0x800A80C8
    {
            ctx->lr = 0x800EEB30u;
            ctx->pc = 0x800A80C8u;
            return;
    }

label_800EEB30:
    ctx->pc = 0x800EEB30u;
    ctx->downcount -= 3;
    // 800EEB30: or   r3, r29, r29
    {
        ctx->gpr[3] = ctx->gpr[29] | ctx->gpr[29];
    }

label_800EEB34:
    ctx->pc = 0x800EEB34u;
    // 800EEB34: li      r4, 122
    ctx->gpr[4] = (u32)(s32)(122);

label_800EEB38:
    ctx->pc = 0x800EEB38u;
    // 800EEB38: bl      0x800AB30C
    {
            ctx->lr = 0x800EEB3Cu;
            ctx->pc = 0x800AB30Cu;
            return;
    }

label_800EEB3C:
    ctx->pc = 0x800EEB3Cu;
    ctx->downcount -= 2;
    // 800EEB3C: li      r31, 2
    ctx->gpr[31] = (u32)(s32)(2);

label_800EEB40:
    ctx->pc = 0x800EEB40u;
    // 800EEB40: bl      0x800ABFE4
    {
            ctx->lr = 0x800EEB44u;
            ctx->pc = 0x800ABFE4u;
            return;
    }

label_800EEB44:
    ctx->pc = 0x800EEB44u;
    ctx->downcount -= 11;
    // 800EEB44: lbz     r0, 13752(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(13752);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800EEB48:
    ctx->pc = 0x800EEB48u;
    // 800EEB48: rlwimi r0, r31, 4, 26, 27
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[31], 4u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0x00000030u) | (rot & 0x00000030u);
    }

label_800EEB4C:
    ctx->pc = 0x800EEB4Cu;
    // 800EEB4C: stb     r0, 13752(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(13752);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800EEB50:
    ctx->pc = 0x800EEB50u;
    // 800EEB50: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_800EEB54:
    ctx->pc = 0x800EEB54u;
    // 800EEB54: lwz     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_800EEB58:
    ctx->pc = 0x800EEB58u;
    // 800EEB58: lwz     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_800EEB5C:
    ctx->pc = 0x800EEB5Cu;
    // 800EEB5C: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800EEB60:
    ctx->pc = 0x800EEB60u;
    // 800EEB60: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_800EEB64:
    ctx->pc = 0x800EEB64u;
    // 800EEB64: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_800EEB68:
    ctx->pc = 0x800EEB68u;
    // 800EEB68: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_800EE860;
        }
    }

label_800EEB6C:
    ctx->pc = 0x800EEB6Cu;
    ctx->downcount -= 23;
    // 800EEB6C: stwu     r1, -144(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-144);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_800EEB70:
    ctx->pc = 0x800EEB70u;
    // 800EEB70: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_800EEB74:
    ctx->pc = 0x800EEB74u;
    // 800EEB74: stw     r0, 148(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(148);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800EEB78:
    ctx->pc = 0x800EEB78u;
    // 800EEB78: stfd     f31, 128(r1)
    if (!ppc_fp_available_inline(ctx, 0x800EEB78u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(128);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[31]));
    }

label_800EEB7C:
    ctx->pc = 0x800EEB7Cu;
    // 800EEB7C: psq_st   f31, 136(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x800EEB7Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(136);
        ppc_psq_store_inline(ctx, 31u, ea, false, 0u, false, 0x800EEB7Cu);
        if (ctx->exception) return;
    }

label_800EEB80:
    ctx->pc = 0x800EEB80u;
    // 800EEB80: stfd     f30, 112(r1)
    if (!ppc_fp_available_inline(ctx, 0x800EEB80u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(112);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[30]));
    }

label_800EEB84:
    ctx->pc = 0x800EEB84u;
    // 800EEB84: psq_st   f30, 120(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x800EEB84u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(120);
        ppc_psq_store_inline(ctx, 30u, ea, false, 0u, false, 0x800EEB84u);
        if (ctx->exception) return;
    }

label_800EEB88:
    ctx->pc = 0x800EEB88u;
    // 800EEB88: stfd     f29, 96(r1)
    if (!ppc_fp_available_inline(ctx, 0x800EEB88u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(96);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[29]));
    }

label_800EEB8C:
    ctx->pc = 0x800EEB8Cu;
    // 800EEB8C: psq_st   f29, 104(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x800EEB8Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ppc_psq_store_inline(ctx, 29u, ea, false, 0u, false, 0x800EEB8Cu);
        if (ctx->exception) return;
    }

label_800EEB90:
    ctx->pc = 0x800EEB90u;
    // 800EEB90: stmw     r20, 48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        for (u32 r = 20; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_800EEB94:
    ctx->pc = 0x800EEB94u;
    // 800EEB94: lis     r3, -32712
    ctx->gpr[3] = ((u32)(s32)(-32712) << 16);

label_800EEB98:
    ctx->pc = 0x800EEB98u;
    // 800EEB98: addi    r31, r3, -20192
    ctx->gpr[31] = ctx->gpr[3] + (u32)(s32)(-20192);

label_800EEB9C:
    ctx->pc = 0x800EEB9Cu;
    // 800EEB9C: bl      0x800ABFE4
    {
            ctx->lr = 0x800EEBA0u;
            ctx->pc = 0x800ABFE4u;
            return;
    }

label_800EEBA0:
    ctx->pc = 0x800EEBA0u;
    ctx->downcount -= 8;
    // 800EEBA0: lis     r4, -32711
    ctx->gpr[4] = ((u32)(s32)(-32711) << 16);

label_800EEBA4:
    ctx->pc = 0x800EEBA4u;
    // 800EEBA4: or   r21, r3, r3
    {
        ctx->gpr[21] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800EEBA8:
    ctx->pc = 0x800EEBA8u;
    // 800EEBA8: addi    r5, r4, -9376
    ctx->gpr[5] = ctx->gpr[4] + (u32)(s32)(-9376);

label_800EEBAC:
    ctx->pc = 0x800EEBACu;
    // 800EEBAC: addis   r29, r5, 1
    ctx->gpr[29] = ctx->gpr[5] + ((u32)(s32)(1) << 16);

label_800EEBB0:
    ctx->pc = 0x800EEBB0u;
    // 800EEBB0: lbz     r0, -1948(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1948);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800EEBB4:
    ctx->pc = 0x800EEBB4u;
    // 800EEBB4: extsb r0, r0
    {
        ctx->gpr[0] = (u32)(s32)(s8)ctx->gpr[0];
    }

label_800EEBB8:
    ctx->pc = 0x800EEBB8u;
    // 800EEBB8: cmpwi   r0, 3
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

label_800EEBBC:
    ctx->pc = 0x800EEBBCu;
    // 800EEBBC: bc    12, 2, 0x800EF2D4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800EF2D4;
        }
    }

label_800EEBC0:
    ctx->pc = 0x800EEBC0u;
    ctx->downcount -= 1;
    // 800EEBC0: bc    4, 0, 0x800EEBDC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800EEBDC;
        }
    }

label_800EEBC4:
    ctx->pc = 0x800EEBC4u;
    ctx->downcount -= 2;
    // 800EEBC4: cmpwi   r0, 1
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

label_800EEBC8:
    ctx->pc = 0x800EEBC8u;
    // 800EEBC8: bc    12, 2, 0x800EEE18
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800EEE18;
        }
    }

label_800EEBCC:
    ctx->pc = 0x800EEBCCu;
    ctx->downcount -= 1;
    // 800EEBCC: bc    4, 0, 0x800EF200
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800EF200;
        }
    }

label_800EEBD0:
    ctx->pc = 0x800EEBD0u;
    ctx->downcount -= 2;
    // 800EEBD0: cmpwi   r0, 0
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

label_800EEBD4:
    ctx->pc = 0x800EEBD4u;
    // 800EEBD4: bc    4, 0, 0x800EEBEC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800EEBEC;
        }
    }

label_800EEBD8:
    ctx->pc = 0x800EEBD8u;
    ctx->downcount -= 1;
    // 800EEBD8: b       0x800EF5EC
    {
            goto label_800EF5EC;
    }

label_800EEBDC:
    ctx->pc = 0x800EEBDCu;
    ctx->downcount -= 2;
    // 800EEBDC: cmpwi   r0, 5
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

label_800EEBE0:
    ctx->pc = 0x800EEBE0u;
    // 800EEBE0: bc    12, 2, 0x800EF4C0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800EF4C0;
        }
    }

label_800EEBE4:
    ctx->pc = 0x800EEBE4u;
    ctx->downcount -= 1;
    // 800EEBE4: bc    4, 0, 0x800EF5EC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800EF5EC;
        }
    }

label_800EEBE8:
    ctx->pc = 0x800EEBE8u;
    ctx->downcount -= 1;
    // 800EEBE8: b       0x800EF390
    {
            goto label_800EF390;
    }

label_800EEBEC:
    ctx->pc = 0x800EEBECu;
    ctx->downcount -= 3;
    // 800EEBEC: lwz     r0, -1944(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1944);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800EEBF0:
    ctx->pc = 0x800EEBF0u;
    // 800EEBF0: cmpwi   r0, 0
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

label_800EEBF4:
    ctx->pc = 0x800EEBF4u;
    // 800EEBF4: bc    4, 2, 0x800EEE08
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800EEE08;
        }
    }

label_800EEBF8:
    ctx->pc = 0x800EEBF8u;
    ctx->downcount -= 3;
    // 800EEBF8: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800EEBFC:
    ctx->pc = 0x800EEBFCu;
    // 800EEBFC: stb     r0, -1792(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1792);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800EEC00:
    ctx->pc = 0x800EEC00u;
    // 800EEC00: bl      0x80074EE8
    {
            ctx->lr = 0x800EEC04u;
            ctx->pc = 0x80074EE8u;
            return;
    }

label_800EEC04:
    ctx->pc = 0x800EEC04u;
    ctx->downcount -= 2;
    // 800EEC04: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800EEC08:
    ctx->pc = 0x800EEC08u;
    // 800EEC08: bl      0x800BFCCC
    {
            ctx->lr = 0x800EEC0Cu;
            ctx->pc = 0x800BFCCCu;
            return;
    }

label_800EEC0C:
    ctx->pc = 0x800EEC0Cu;
    ctx->downcount -= 1;
    // 800EEC0C: bl      0x8003525C
    {
            ctx->lr = 0x800EEC10u;
            ctx->pc = 0x8003525Cu;
            return;
    }

label_800EEC10:
    ctx->pc = 0x800EEC10u;
    ctx->downcount -= 2;
    // 800EEC10: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800EEC14:
    ctx->pc = 0x800EEC14u;
    // 800EEC14: bl      0x800FFFE4
    {
            ctx->lr = 0x800EEC18u;
            ctx->pc = 0x800FFFE4u;
            return;
    }

label_800EEC18:
    ctx->pc = 0x800EEC18u;
    ctx->downcount -= 1;
    // 800EEC18: bl      0x80095A04
    {
            ctx->lr = 0x800EEC1Cu;
            ctx->pc = 0x80095A04u;
            return;
    }

label_800EEC1C:
    ctx->pc = 0x800EEC1Cu;
    ctx->downcount -= 1;
    // 800EEC1C: bl      0x800D4E1C
    {
            ctx->lr = 0x800EEC20u;
            ctx->pc = 0x800D4E1Cu;
            return;
    }

label_800EEC20:
    ctx->pc = 0x800EEC20u;
    ctx->downcount -= 7;
    // 800EEC20: lis     r4, -32711
    ctx->gpr[4] = ((u32)(s32)(-32711) << 16);

label_800EEC24:
    ctx->pc = 0x800EEC24u;
    // 800EEC24: addi    r3, r31, 2892
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(2892);

label_800EEC28:
    ctx->pc = 0x800EEC28u;
    // 800EEC28: addi    r4, r4, -9376
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-9376);

label_800EEC2C:
    ctx->pc = 0x800EEC2Cu;
    // 800EEC2C: addis   r21, r4, 4
    ctx->gpr[21] = ctx->gpr[4] + ((u32)(s32)(4) << 16);

label_800EEC30:
    ctx->pc = 0x800EEC30u;
    // 800EEC30: addi    r21, r21, -11864
    ctx->gpr[21] = ctx->gpr[21] + (u32)(s32)(-11864);

label_800EEC34:
    ctx->pc = 0x800EEC34u;
    // 800EEC34: or   r4, r21, r21
    {
        ctx->gpr[4] = ctx->gpr[21] | ctx->gpr[21];
    }

label_800EEC38:
    ctx->pc = 0x800EEC38u;
    // 800EEC38: bl      0x800BC1A0
    {
            ctx->lr = 0x800EEC3Cu;
            ctx->pc = 0x800BC1A0u;
            return;
    }

label_800EEC3C:
    ctx->pc = 0x800EEC3Cu;
    ctx->downcount -= 6;
    // 800EEC3C: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800EEC40:
    ctx->pc = 0x800EEC40u;
    // 800EEC40: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800EEC44:
    ctx->pc = 0x800EEC44u;
    // 800EEC44: addis   r3, r3, 4
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(4) << 16);

label_800EEC48:
    ctx->pc = 0x800EEC48u;
    // 800EEC48: lfs     f0, -11752(r3)
    if (!ppc_fp_available_inline(ctx, 0x800EEC48u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-11752);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_800EEC4C:
    ctx->pc = 0x800EEC4Cu;
    // 800EEC4C: stfs     f0, -23172(r13)
    if (!ppc_fp_available_inline(ctx, 0x800EEC4Cu)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23172);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_800EEC50:
    ctx->pc = 0x800EEC50u;
    // 800EEC50: bl      0x800CAD3C
    {
            ctx->lr = 0x800EEC54u;
            ctx->pc = 0x800CAD3Cu;
            return;
    }

label_800EEC54:
    ctx->pc = 0x800EEC54u;
    ctx->downcount -= 1;
    // 800EEC54: bl      0x80080948
    {
            ctx->lr = 0x800EEC58u;
            ctx->pc = 0x80080948u;
            return;
    }

label_800EEC58:
    ctx->pc = 0x800EEC58u;
    ctx->downcount -= 5;
    // 800EEC58: lfs     f1, -14420(r2)
    if (!ppc_fp_available_inline(ctx, 0x800EEC58u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14420);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800EEC5C:
    ctx->pc = 0x800EEC5Cu;
    // 800EEC5C: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800EEC60:
    ctx->pc = 0x800EEC60u;
    // 800EEC60: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800EEC64:
    ctx->pc = 0x800EEC64u;
    // 800EEC64: li      r5, 2
    ctx->gpr[5] = (u32)(s32)(2);

label_800EEC68:
    ctx->pc = 0x800EEC68u;
    // 800EEC68: bl      0x800807D4
    {
            ctx->lr = 0x800EEC6Cu;
            ctx->pc = 0x800807D4u;
            return;
    }

label_800EEC6C:
    ctx->pc = 0x800EEC6Cu;
    ctx->downcount -= 7;
    // 800EEC6C: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800EEC70:
    ctx->pc = 0x800EEC70u;
    // 800EEC70: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800EEC74:
    ctx->pc = 0x800EEC74u;
    // 800EEC74: addi    r4, r3, -9376
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800EEC78:
    ctx->pc = 0x800EEC78u;
    // 800EEC78: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800EEC7C:
    ctx->pc = 0x800EEC7Cu;
    // 800EEC7C: addis   r4, r4, 10
    ctx->gpr[4] = ctx->gpr[4] + ((u32)(s32)(10) << 16);

label_800EEC80:
    ctx->pc = 0x800EEC80u;
    // 800EEC80: stw     r0, -11888(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11888);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800EEC84:
    ctx->pc = 0x800EEC84u;
    // 800EEC84: bl      0x800E0104
    {
            ctx->lr = 0x800EEC88u;
            ctx->pc = 0x800E0104u;
            return;
    }

label_800EEC88:
    ctx->pc = 0x800EEC88u;
    ctx->downcount -= 1;
    // 800EEC88: bl      0x800AE9A0
    {
            ctx->lr = 0x800EEC8Cu;
            ctx->pc = 0x800AE9A0u;
            return;
    }

label_800EEC8C:
    ctx->pc = 0x800EEC8Cu;
    ctx->downcount -= 1;
    // 800EEC8C: bl      0x800ABFE4
    {
            ctx->lr = 0x800EEC90u;
            ctx->pc = 0x800ABFE4u;
            return;
    }

label_800EEC90:
    ctx->pc = 0x800EEC90u;
    ctx->downcount -= 3;
    // 800EEC90: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800EEC94:
    ctx->pc = 0x800EEC94u;
    // 800EEC94: addi    r3, r3, 1460
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(1460);

label_800EEC98:
    ctx->pc = 0x800EEC98u;
    // 800EEC98: bl      0x8006EDF0
    {
            ctx->lr = 0x800EEC9Cu;
            ctx->pc = 0x8006EDF0u;
            return;
    }

label_800EEC9C:
    ctx->pc = 0x800EEC9Cu;
    ctx->downcount -= 3;
    // 800EEC9C: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800EECA0:
    ctx->pc = 0x800EECA0u;
    // 800EECA0: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800EECA4:
    ctx->pc = 0x800EECA4u;
    // 800EECA4: bl      0x8000844C
    {
            ctx->lr = 0x800EECA8u;
            ctx->pc = 0x8000844Cu;
            return;
    }

label_800EECA8:
    ctx->pc = 0x800EECA8u;
    ctx->downcount -= 2;
    // 800EECA8: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800EECAC:
    ctx->pc = 0x800EECACu;
    // 800EECAC: bl      0x80008438
    {
            ctx->lr = 0x800EECB0u;
            ctx->pc = 0x80008438u;
            return;
    }

label_800EECB0:
    ctx->pc = 0x800EECB0u;
    ctx->downcount -= 3;
    // 800EECB0: lfs     f1, -14420(r2)
    if (!ppc_fp_available_inline(ctx, 0x800EECB0u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14420);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800EECB4:
    ctx->pc = 0x800EECB4u;
    // 800EECB4: li      r3, 10
    ctx->gpr[3] = (u32)(s32)(10);

label_800EECB8:
    ctx->pc = 0x800EECB8u;
    // 800EECB8: bl      0x800619B8
    {
            ctx->lr = 0x800EECBCu;
            ctx->pc = 0x800619B8u;
            return;
    }

label_800EECBC:
    ctx->pc = 0x800EECBCu;
    ctx->downcount -= 4;
    // 800EECBC: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800EECC0:
    ctx->pc = 0x800EECC0u;
    // 800EECC0: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800EECC4:
    ctx->pc = 0x800EECC4u;
    // 800EECC4: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_800EECC8:
    ctx->pc = 0x800EECC8u;
    // 800EECC8: bl      0x80063664
    {
            ctx->lr = 0x800EECCCu;
            ctx->pc = 0x80063664u;
            return;
    }

label_800EECCC:
    ctx->pc = 0x800EECCCu;
    ctx->downcount -= 1;
    // 800EECCC: bl      0x80061924
    {
            ctx->lr = 0x800EECD0u;
            ctx->pc = 0x80061924u;
            return;
    }

label_800EECD0:
    ctx->pc = 0x800EECD0u;
    ctx->downcount -= 4;
    // 800EECD0: li      r3, 80
    ctx->gpr[3] = (u32)(s32)(80);

label_800EECD4:
    ctx->pc = 0x800EECD4u;
    // 800EECD4: li      r4, 80
    ctx->gpr[4] = (u32)(s32)(80);

label_800EECD8:
    ctx->pc = 0x800EECD8u;
    // 800EECD8: li      r5, 80
    ctx->gpr[5] = (u32)(s32)(80);

label_800EECDC:
    ctx->pc = 0x800EECDCu;
    // 800EECDC: bl      0x80107FEC
    {
            ctx->lr = 0x800EECE0u;
            ctx->pc = 0x80107FECu;
            return;
    }

label_800EECE0:
    ctx->pc = 0x800EECE0u;
    ctx->downcount -= 1;
    // 800EECE0: bl      0x8004C09C
    {
            ctx->lr = 0x800EECE4u;
            ctx->pc = 0x8004C09Cu;
            return;
    }

label_800EECE4:
    ctx->pc = 0x800EECE4u;
    ctx->downcount -= 4;
    // 800EECE4: li      r3, 14
    ctx->gpr[3] = (u32)(s32)(14);

label_800EECE8:
    ctx->pc = 0x800EECE8u;
    // 800EECE8: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800EECEC:
    ctx->pc = 0x800EECECu;
    // 800EECEC: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_800EECF0:
    ctx->pc = 0x800EECF0u;
    // 800EECF0: bl      0x8004C0CC
    {
            ctx->lr = 0x800EECF4u;
            ctx->pc = 0x8004C0CCu;
            return;
    }

label_800EECF4:
    ctx->pc = 0x800EECF4u;
    ctx->downcount -= 3;
    // 800EECF4: addi    r3, r13, -23196
    ctx->gpr[3] = ctx->gpr[13] + (u32)(s32)(-23196);

label_800EECF8:
    ctx->pc = 0x800EECF8u;
    // 800EECF8: addi    r4, r13, -23200
    ctx->gpr[4] = ctx->gpr[13] + (u32)(s32)(-23200);

label_800EECFC:
    ctx->pc = 0x800EECFCu;
    // 800EECFC: bl      0x80107808
    {
            ctx->lr = 0x800EED00u;
            ctx->pc = 0x80107808u;
            return;
    }

label_800EED00:
    ctx->pc = 0x800EED00u;
    ctx->downcount -= 3;
    // 800EED00: lfs     f1, -14420(r2)
    if (!ppc_fp_available_inline(ctx, 0x800EED00u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14420);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800EED04:
    ctx->pc = 0x800EED04u;
    // 800EED04: fmr    f2, f1
    if (!ppc_fp_available_inline(ctx, 0x800EED04u)) return;
    ctx->fpr[2] = ctx->fpr[1];

label_800EED08:
    ctx->pc = 0x800EED08u;
    // 800EED08: bl      0x801077AC
    {
            ctx->lr = 0x800EED0Cu;
            ctx->pc = 0x801077ACu;
            return;
    }

label_800EED0C:
    ctx->pc = 0x800EED0Cu;
    ctx->downcount -= 2;
    // 800EED0C: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800EED10:
    ctx->pc = 0x800EED10u;
    // 800EED10: bl      0x8000C58C
    {
            ctx->lr = 0x800EED14u;
            ctx->pc = 0x8000C58Cu;
            return;
    }

label_800EED14:
    ctx->pc = 0x800EED14u;
    ctx->downcount -= 5;
    // 800EED14: addi    r3, r31, 1744
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(1744);

label_800EED18:
    ctx->pc = 0x800EED18u;
    // 800EED18: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800EED1C:
    ctx->pc = 0x800EED1Cu;
    // 800EED1C: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_800EED20:
    ctx->pc = 0x800EED20u;
    // 800EED20: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_800EED24:
    ctx->pc = 0x800EED24u;
    // 800EED24: bl      0x801084D0
    {
            ctx->lr = 0x800EED28u;
            ctx->pc = 0x801084D0u;
            return;
    }

label_800EED28:
    ctx->pc = 0x800EED28u;
    ctx->downcount -= 5;
    // 800EED28: addi    r3, r31, 1528
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(1528);

label_800EED2C:
    ctx->pc = 0x800EED2Cu;
    // 800EED2C: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800EED30:
    ctx->pc = 0x800EED30u;
    // 800EED30: li      r5, 3
    ctx->gpr[5] = (u32)(s32)(3);

label_800EED34:
    ctx->pc = 0x800EED34u;
    // 800EED34: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_800EED38:
    ctx->pc = 0x800EED38u;
    // 800EED38: bl      0x801084D0
    {
            ctx->lr = 0x800EED3Cu;
            ctx->pc = 0x801084D0u;
            return;
    }

label_800EED3C:
    ctx->pc = 0x800EED3Cu;
    ctx->downcount -= 1;
    // 800EED3C: li      r20, 0
    ctx->gpr[20] = (u32)(s32)(0);

label_800EED40:
    ctx->downcount -= 6;
    // 800EED40: or   r4, r20, r20
    {
        ctx->gpr[4] = ctx->gpr[20] | ctx->gpr[20];
    }

label_800EED44:
    // 800EED44: addi    r3, r31, 1744
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(1744);

label_800EED48:
    // 800EED48: addi    r5, r1, 8
    ctx->gpr[5] = ctx->gpr[1] + (u32)(s32)(8);

label_800EED4C:
    // 800EED4C: addi    r6, r1, 9
    ctx->gpr[6] = ctx->gpr[1] + (u32)(s32)(9);

label_800EED50:
    // 800EED50: addi    r7, r1, 10
    ctx->gpr[7] = ctx->gpr[1] + (u32)(s32)(10);

label_800EED54:
    // 800EED54: bl      0x801078EC
    {
            ctx->lr = 0x800EED58u;
            ctx->pc = 0x801078ECu;
            return;
    }

label_800EED58:
    ctx->downcount -= 10;
    // 800EED58: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800EED5C:
    // 800EED5C: or   r4, r20, r20
    {
        ctx->gpr[4] = ctx->gpr[20] | ctx->gpr[20];
    }

label_800EED60:
    ctx->pc = 0x800EED60u;
    // 800EED60: stb     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800EED64:
    // 800EED64: addi    r3, r31, 1312
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(1312);

label_800EED68:
    // 800EED68: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_800EED6C:
    // 800EED6C: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_800EED70:
    ctx->pc = 0x800EED70u;
    // 800EED70: stb     r0, 9(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(9);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800EED74:
    // 800EED74: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_800EED78:
    ctx->pc = 0x800EED78u;
    // 800EED78: stb     r0, 10(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(10);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800EED7C:
    // 800EED7C: bl      0x80107920
    {
            ctx->lr = 0x800EED80u;
            ctx->pc = 0x80107920u;
            return;
    }

label_800EED80:
    ctx->downcount -= 6;
    // 800EED80: or   r4, r20, r20
    {
        ctx->gpr[4] = ctx->gpr[20] | ctx->gpr[20];
    }

label_800EED84:
    // 800EED84: addi    r3, r31, 1528
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(1528);

label_800EED88:
    // 800EED88: addi    r5, r1, 8
    ctx->gpr[5] = ctx->gpr[1] + (u32)(s32)(8);

label_800EED8C:
    // 800EED8C: addi    r6, r1, 9
    ctx->gpr[6] = ctx->gpr[1] + (u32)(s32)(9);

label_800EED90:
    // 800EED90: addi    r7, r1, 10
    ctx->gpr[7] = ctx->gpr[1] + (u32)(s32)(10);

label_800EED94:
    // 800EED94: bl      0x801078EC
    {
            ctx->lr = 0x800EED98u;
            ctx->pc = 0x801078ECu;
            return;
    }

label_800EED98:
    ctx->downcount -= 10;
    // 800EED98: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800EED9C:
    // 800EED9C: or   r4, r20, r20
    {
        ctx->gpr[4] = ctx->gpr[20] | ctx->gpr[20];
    }

label_800EEDA0:
    ctx->pc = 0x800EEDA0u;
    // 800EEDA0: stb     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800EEDA4:
    // 800EEDA4: addi    r3, r31, 1096
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(1096);

label_800EEDA8:
    // 800EEDA8: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_800EEDAC:
    // 800EEDAC: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_800EEDB0:
    ctx->pc = 0x800EEDB0u;
    // 800EEDB0: stb     r0, 9(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(9);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800EEDB4:
    // 800EEDB4: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_800EEDB8:
    ctx->pc = 0x800EEDB8u;
    // 800EEDB8: stb     r0, 10(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(10);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800EEDBC:
    // 800EEDBC: bl      0x80107920
    {
            ctx->lr = 0x800EEDC0u;
            ctx->pc = 0x80107920u;
            return;
    }

label_800EEDC0:
    ctx->downcount -= 3;
    // 800EEDC0: addi    r20, r20, 1
    ctx->gpr[20] = ctx->gpr[20] + (u32)(s32)(1);

label_800EEDC4:
    // 800EEDC4: cmpwi   r20, 5
    {
        s32 val_a = (s32)(ctx->gpr[20]);
        s32 val_b = (s32)(5);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800EEDC8:
    // 800EEDC8: bc    12, 0, 0x800EED40
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800EED40u;
                return;
            }
            goto label_800EED40;
        }
    }

label_800EEDCC:
    ctx->pc = 0x800EEDCCu;
    ctx->downcount -= 5;
    // 800EEDCC: lfs     f1, -14416(r2)
    if (!ppc_fp_available_inline(ctx, 0x800EEDCCu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14416);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800EEDD0:
    ctx->pc = 0x800EEDD0u;
    // 800EEDD0: or   r3, r21, r21
    {
        ctx->gpr[3] = ctx->gpr[21] | ctx->gpr[21];
    }

label_800EEDD4:
    ctx->pc = 0x800EEDD4u;
    // 800EEDD4: li      r4, 3
    ctx->gpr[4] = (u32)(s32)(3);

label_800EEDD8:
    ctx->pc = 0x800EEDD8u;
    // 800EEDD8: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_800EEDDC:
    ctx->pc = 0x800EEDDCu;
    // 800EEDDC: bl      0x800A80C8
    {
            ctx->lr = 0x800EEDE0u;
            ctx->pc = 0x800A80C8u;
            return;
    }

label_800EEDE0:
    ctx->pc = 0x800EEDE0u;
    ctx->downcount -= 3;
    // 800EEDE0: or   r3, r21, r21
    {
        ctx->gpr[3] = ctx->gpr[21] | ctx->gpr[21];
    }

label_800EEDE4:
    ctx->pc = 0x800EEDE4u;
    // 800EEDE4: li      r4, 122
    ctx->gpr[4] = (u32)(s32)(122);

label_800EEDE8:
    ctx->pc = 0x800EEDE8u;
    // 800EEDE8: bl      0x800AB30C
    {
            ctx->lr = 0x800EEDECu;
            ctx->pc = 0x800AB30Cu;
            return;
    }

label_800EEDEC:
    ctx->pc = 0x800EEDECu;
    ctx->downcount -= 2;
    // 800EEDEC: li      r20, 2
    ctx->gpr[20] = (u32)(s32)(2);

label_800EEDF0:
    ctx->pc = 0x800EEDF0u;
    // 800EEDF0: bl      0x800ABFE4
    {
            ctx->lr = 0x800EEDF4u;
            ctx->pc = 0x800ABFE4u;
            return;
    }

label_800EEDF4:
    ctx->pc = 0x800EEDF4u;
    ctx->downcount -= 5;
    // 800EEDF4: lbz     r4, 13752(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(13752);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_800EEDF8:
    ctx->pc = 0x800EEDF8u;
    // 800EEDF8: rlwimi r4, r20, 4, 26, 27
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[20], 4u);
        ctx->gpr[4] = (ctx->gpr[4] & ~0x00000030u) | (rot & 0x00000030u);
    }

label_800EEDFC:
    ctx->pc = 0x800EEDFCu;
    // 800EEDFC: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800EEE00:
    ctx->pc = 0x800EEE00u;
    // 800EEE00: stb     r4, 13752(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(13752);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800EEE04:
    ctx->pc = 0x800EEE04u;
    // 800EEE04: stw     r0, -23208(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23208);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800EEE08:
    ctx->pc = 0x800EEE08u;
    ctx->downcount -= 4;
    // 800EEE08: lbz     r3, -1948(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1948);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_800EEE0C:
    ctx->pc = 0x800EEE0Cu;
    // 800EEE0C: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_800EEE10:
    ctx->pc = 0x800EEE10u;
    // 800EEE10: stb     r0, -1948(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1948);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800EEE14:
    ctx->pc = 0x800EEE14u;
    // 800EEE14: b       0x800EF5EC
    {
            goto label_800EF5EC;
    }

label_800EEE18:
    ctx->pc = 0x800EEE18u;
    ctx->downcount -= 3;
    // 800EEE18: lwz     r0, -1944(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1944);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800EEE1C:
    ctx->pc = 0x800EEE1Cu;
    // 800EEE1C: cmpwi   r0, 0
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

label_800EEE20:
    ctx->pc = 0x800EEE20u;
    // 800EEE20: bc    4, 2, 0x800EF0E8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800EF0E8;
        }
    }

label_800EEE24:
    ctx->pc = 0x800EEE24u;
    ctx->downcount -= 2;
    // 800EEE24: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_800EEE28:
    ctx->pc = 0x800EEE28u;
    // 800EEE28: addi    r8, r31, 540
    ctx->gpr[8] = ctx->gpr[31] + (u32)(s32)(540);

label_800EEE2C:
    ctx->downcount -= 32;
    // 800EEE2C: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800EEE30:
    // 800EEE30: li      r4, 24
    ctx->gpr[4] = (u32)(s32)(24);

label_800EEE34:
    ctx->pc = 0x800EEE34u;
    // 800EEE34: stb     r3, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800EEE38:
    // 800EEE38: subfic  r0, r4, 26
    {
        u64 res = (u64)(u32)(s32)(26) + (u64)(~ctx->gpr[4]) + 1u;
        ctx->gpr[0] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_800EEE3C:
    // 800EEE3C: addi    r7, r8, 24
    ctx->gpr[7] = ctx->gpr[8] + (u32)(s32)(24);

label_800EEE40:
    ctx->pc = 0x800EEE40u;
    // 800EEE40: stb     r3, 1(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800EEE44:
    ctx->pc = 0x800EEE44u;
    // 800EEE44: stb     r3, 2(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800EEE48:
    ctx->pc = 0x800EEE48u;
    // 800EEE48: stb     r3, 3(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(3);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800EEE4C:
    ctx->pc = 0x800EEE4Cu;
    // 800EEE4C: stb     r3, 4(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(4);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800EEE50:
    ctx->pc = 0x800EEE50u;
    // 800EEE50: stb     r3, 5(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(5);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800EEE54:
    ctx->pc = 0x800EEE54u;
    // 800EEE54: stb     r3, 6(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(6);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800EEE58:
    ctx->pc = 0x800EEE58u;
    // 800EEE58: stb     r3, 7(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(7);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800EEE5C:
    ctx->pc = 0x800EEE5Cu;
    // 800EEE5C: stb     r3, 8(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(8);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800EEE60:
    ctx->pc = 0x800EEE60u;
    // 800EEE60: stb     r3, 9(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(9);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800EEE64:
    ctx->pc = 0x800EEE64u;
    // 800EEE64: stb     r3, 10(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(10);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800EEE68:
    ctx->pc = 0x800EEE68u;
    // 800EEE68: stb     r3, 11(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(11);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800EEE6C:
    ctx->pc = 0x800EEE6Cu;
    // 800EEE6C: stb     r3, 12(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(12);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800EEE70:
    ctx->pc = 0x800EEE70u;
    // 800EEE70: stb     r3, 13(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(13);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800EEE74:
    ctx->pc = 0x800EEE74u;
    // 800EEE74: stb     r3, 14(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(14);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800EEE78:
    ctx->pc = 0x800EEE78u;
    // 800EEE78: stb     r3, 15(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(15);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800EEE7C:
    ctx->pc = 0x800EEE7Cu;
    // 800EEE7C: stb     r3, 16(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(16);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800EEE80:
    ctx->pc = 0x800EEE80u;
    // 800EEE80: stb     r3, 17(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(17);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800EEE84:
    ctx->pc = 0x800EEE84u;
    // 800EEE84: stb     r3, 18(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(18);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800EEE88:
    ctx->pc = 0x800EEE88u;
    // 800EEE88: stb     r3, 19(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(19);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800EEE8C:
    ctx->pc = 0x800EEE8Cu;
    // 800EEE8C: stb     r3, 20(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(20);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800EEE90:
    ctx->pc = 0x800EEE90u;
    // 800EEE90: stb     r3, 21(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(21);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800EEE94:
    ctx->pc = 0x800EEE94u;
    // 800EEE94: stb     r3, 22(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(22);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800EEE98:
    ctx->pc = 0x800EEE98u;
    // 800EEE98: stb     r3, 23(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(23);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800EEE9C:
    ctx->pc = 0x800EEE9Cu;
    // 800EEE9C: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_800EEEA0:
    // 800EEEA0: cmpwi   r4, 26
    {
        s32 val_a = (s32)(ctx->gpr[4]);
        s32 val_b = (s32)(26);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800EEEA4:
    // 800EEEA4: bc    4, 0, 0x800EEEB8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800EEEB8;
        }
    }

label_800EEEA8:
    loop_800EEEA8(ctx);
    if (ctx->pc == 0x800EEEB8u) goto label_800EEEB8;
    return;
label_800EEEAC:
    // 800EEEAC: addi    r7, r7, 1
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(1);

label_800EEEB0:
    // 800EEEB0: addi    r4, r4, 1
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(1);

label_800EEEB4:
    // 800EEEB4: bc    16, 0, 0x800EEEA8
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800EEEA8u;
                return;
            }
            goto label_800EEEA8;
        }
    }

label_800EEEB8:
    ctx->downcount -= 4;
    // 800EEEB8: addi    r5, r5, 1
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(1);

label_800EEEBC:
    // 800EEEBC: addi    r8, r8, 26
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(26);

label_800EEEC0:
    // 800EEEC0: cmpwi   r5, 6
    {
        s32 val_a = (s32)(ctx->gpr[5]);
        s32 val_b = (s32)(6);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800EEEC4:
    // 800EEEC4: bc    12, 0, 0x800EEE2C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800EEE2Cu;
                return;
            }
            goto label_800EEE2C;
        }
    }

label_800EEEC8:
    ctx->pc = 0x800EEEC8u;
    ctx->downcount -= 6;
    // 800EEEC8: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800EEECC:
    ctx->pc = 0x800EEECCu;
    // 800EEECC: li      r26, 0
    ctx->gpr[26] = (u32)(s32)(0);

label_800EEED0:
    ctx->pc = 0x800EEED0u;
    // 800EEED0: addi    r27, r3, -9376
    ctx->gpr[27] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800EEED4:
    ctx->pc = 0x800EEED4u;
    // 800EEED4: or   r30, r27, r27
    {
        ctx->gpr[30] = ctx->gpr[27] | ctx->gpr[27];
    }

label_800EEED8:
    ctx->pc = 0x800EEED8u;
    // 800EEED8: addis   r28, r27, 10
    ctx->gpr[28] = ctx->gpr[27] + ((u32)(s32)(10) << 16);

label_800EEEDC:
    ctx->pc = 0x800EEEDCu;
    // 800EEEDC: b       0x800EEF4C
    {
            goto label_800EEF4C;
    }

label_800EEEE0:
    ctx->downcount -= 3;
    // 800EEEE0: addis   r3, r30, 10
    ctx->gpr[3] = ctx->gpr[30] + ((u32)(s32)(10) << 16);

label_800EEEE4:
    ctx->pc = 0x800EEEE4u;
    // 800EEEE4: lha     r3, -10424(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-10424);
        ctx->gpr[3] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_800EEEE8:
    // 800EEEE8: bl      0x80007D10
    {
            ctx->lr = 0x800EEEECu;
            ctx->pc = 0x80007D10u;
            return;
    }

label_800EEEEC:
    ctx->downcount -= 4;
    // 800EEEEC: addis   r4, r30, 10
    ctx->gpr[4] = ctx->gpr[30] + ((u32)(s32)(10) << 16);

label_800EEEF0:
    // 800EEEF0: or   r21, r3, r3
    {
        ctx->gpr[21] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800EEEF4:
    ctx->pc = 0x800EEEF4u;
    // 800EEEF4: lha     r3, -10424(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-10424);
        ctx->gpr[3] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_800EEEF8:
    // 800EEEF8: bl      0x80007D48
    {
            ctx->lr = 0x800EEEFCu;
            ctx->pc = 0x80007D48u;
            return;
    }

label_800EEEFC:
    ctx->downcount -= 4;
    // 800EEEFC: or   r20, r3, r3
    {
        ctx->gpr[20] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800EEF00:
    // 800EEF00: or   r3, r21, r21
    {
        ctx->gpr[3] = ctx->gpr[21] | ctx->gpr[21];
    }

label_800EEF04:
    // 800EEF04: or   r4, r20, r20
    {
        ctx->gpr[4] = ctx->gpr[20] | ctx->gpr[20];
    }

label_800EEF08:
    // 800EEF08: bl      0x80006BD8
    {
            ctx->lr = 0x800EEF0Cu;
            ctx->pc = 0x80006BD8u;
            return;
    }

label_800EEF0C:
    ctx->downcount -= 2;
    // 800EEF0C: cmplwi  r3, 0x0000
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

label_800EEF10:
    // 800EEF10: bc    12, 2, 0x800EEF44
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800EEF44;
        }
    }

label_800EEF14:
    ctx->downcount -= 16;
    // 800EEF14: mulli   r0, r20, 26
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[20] * (s64)(s32)26);

label_800EEF18:
    ctx->pc = 0x800EEF18u;
    // 800EEF18: lbz     r5, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_800EEF1C:
    // 800EEF1C: addi    r4, r31, 540
    ctx->gpr[4] = ctx->gpr[31] + (u32)(s32)(540);

label_800EEF20:
    // 800EEF20: rlwinm r5, r5, 28, 30, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 28u) & 0x00000003u;
    }

label_800EEF24:
    // 800EEF24: add   r6, r0, r21
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[21];
        u32 res = a + b;
        ctx->gpr[6] = res;
    }

label_800EEF28:
    ctx->pc = 0x800EEF28u;
    // 800EEF28: stbx    r5, r4, r6
    {
        u32 ea = ctx->gpr[4] + ctx->gpr[6];
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800EEF2C:
    ctx->pc = 0x800EEF2Cu;
    // 800EEF2C: lbz     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800EEF30:
    ctx->pc = 0x800EEF30u;
    // 800EEF30: lbzx    r3, r4, r6
    {
        u32 ea = ctx->gpr[4] + ctx->gpr[6];
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_800EEF34:
    // 800EEF34: rlwinm r0, r0, 29, 31, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 29u) & 0x00000001u;
    }

label_800EEF38:
    // 800EEF38: mulli   r0, r0, 10
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)10);

label_800EEF3C:
    // 800EEF3C: add   r0, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_800EEF40:
    ctx->pc = 0x800EEF40u;
    // 800EEF40: stbx    r0, r4, r6
    {
        u32 ea = ctx->gpr[4] + ctx->gpr[6];
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800EEF44:
    ctx->downcount -= 2;
    // 800EEF44: addi    r30, r30, 2
    ctx->gpr[30] = ctx->gpr[30] + (u32)(s32)(2);

label_800EEF48:
    // 800EEF48: addi    r26, r26, 1
    ctx->gpr[26] = ctx->gpr[26] + (u32)(s32)(1);

label_800EEF4C:
    ctx->pc = 0x800EEF4Cu;
    ctx->downcount -= 3;
    // 800EEF4C: lha     r0, -10110(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(-10110);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_800EEF50:
    // 800EEF50: cmpw    r26, r0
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

label_800EEF54:
    // 800EEF54: bc    12, 0, 0x800EEEE0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800EEEE0u;
                return;
            }
            goto label_800EEEE0;
        }
    }

label_800EEF58:
    ctx->pc = 0x800EEF58u;
    ctx->downcount -= 7;
    // 800EEF58: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800EEF5C:
    ctx->pc = 0x800EEF5Cu;
    // 800EEF5C: addi    r4, r3, -9376
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800EEF60:
    ctx->pc = 0x800EEF60u;
    // 800EEF60: addis   r3, r4, 10
    ctx->gpr[3] = ctx->gpr[4] + ((u32)(s32)(10) << 16);

label_800EEF64:
    ctx->pc = 0x800EEF64u;
    // 800EEF64: lha     r0, -10798(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-10798);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_800EEF68:
    ctx->pc = 0x800EEF68u;
    // 800EEF68: cmpwi   r0, 71
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(71);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800EEF6C:
    ctx->pc = 0x800EEF6Cu;
    // 800EEF6C: stw     r0, -23220(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23220);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800EEF70:
    ctx->pc = 0x800EEF70u;
    // 800EEF70: bc    4, 2, 0x800EEF84
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800EEF84;
        }
    }

label_800EEF74:
    ctx->pc = 0x800EEF74u;
    ctx->downcount -= 4;
    // 800EEF74: addis   r3, r4, 4
    ctx->gpr[3] = ctx->gpr[4] + ((u32)(s32)(4) << 16);

label_800EEF78:
    ctx->pc = 0x800EEF78u;
    // 800EEF78: lwz     r3, -11856(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-11856);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800EEF7C:
    ctx->pc = 0x800EEF7Cu;
    // 800EEF7C: lha     r0, 94(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(94);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_800EEF80:
    ctx->pc = 0x800EEF80u;
    // 800EEF80: stw     r0, -23220(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23220);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800EEF84:
    ctx->pc = 0x800EEF84u;
    ctx->downcount -= 2;
    // 800EEF84: lwz     r3, -23220(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23220);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800EEF88:
    ctx->pc = 0x800EEF88u;
    // 800EEF88: bl      0x80007D10
    {
            ctx->lr = 0x800EEF8Cu;
            ctx->pc = 0x80007D10u;
            return;
    }

label_800EEF8C:
    ctx->pc = 0x800EEF8Cu;
    ctx->downcount -= 3;
    // 800EEF8C: cmpwi   r3, 0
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

label_800EEF90:
    ctx->pc = 0x800EEF90u;
    // 800EEF90: stw     r3, -23232(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23232);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800EEF94:
    ctx->pc = 0x800EEF94u;
    // 800EEF94: bc    4, 2, 0x800EEFA0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800EEFA0;
        }
    }

label_800EEF98:
    ctx->pc = 0x800EEF98u;
    ctx->downcount -= 2;
    // 800EEF98: li      r0, 3
    ctx->gpr[0] = (u32)(s32)(3);

label_800EEF9C:
    ctx->pc = 0x800EEF9Cu;
    // 800EEF9C: stw     r0, -23232(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23232);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800EEFA0:
    ctx->pc = 0x800EEFA0u;
    ctx->downcount -= 2;
    // 800EEFA0: lwz     r3, -23220(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23220);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800EEFA4:
    ctx->pc = 0x800EEFA4u;
    // 800EEFA4: bl      0x80007D48
    {
            ctx->lr = 0x800EEFA8u;
            ctx->pc = 0x80007D48u;
            return;
    }

label_800EEFA8:
    ctx->pc = 0x800EEFA8u;
    ctx->downcount -= 66;
    // 800EEFA8: lwz     r5, -23232(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23232);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800EEFAC:
    ctx->pc = 0x800EEFACu;
    // 800EEFAC: lis     r4, 26214
    ctx->gpr[4] = ((u32)(s32)(26214) << 16);

label_800EEFB0:
    ctx->pc = 0x800EEFB0u;
    // 800EEFB0: mulli   r8, r3, 33
    ctx->gpr[8] = (u32)((s64)(s32)ctx->gpr[3] * (s64)(s32)33);

label_800EEFB4:
    ctx->pc = 0x800EEFB4u;
    // 800EEFB4: stw     r3, -23228(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23228);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800EEFB8:
    ctx->pc = 0x800EEFB8u;
    // 800EEFB8: addi    r0, r5, -1
    ctx->gpr[0] = ctx->gpr[5] + (u32)(s32)(-1);

label_800EEFBC:
    ctx->pc = 0x800EEFBCu;
    // 800EEFBC: addi    r4, r4, 26215
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(26215);

label_800EEFC0:
    ctx->pc = 0x800EEFC0u;
    // 800EEFC0: mulhw   r5, r4, r0
    {
        s64 product = (s64)(s32)ctx->gpr[4] * (s64)(s32)ctx->gpr[0];
        ctx->gpr[5] = (u32)(product >> 32);
    }

label_800EEFC4:
    ctx->pc = 0x800EEFC4u;
    // 800EEFC4: addi    r6, r31, 540
    ctx->gpr[6] = ctx->gpr[31] + (u32)(s32)(540);

label_800EEFC8:
    ctx->pc = 0x800EEFC8u;
    // 800EEFC8: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800EEFCC:
    ctx->pc = 0x800EEFCCu;
    // 800EEFCC: addi    r21, r8, 71
    ctx->gpr[21] = ctx->gpr[8] + (u32)(s32)(71);

label_800EEFD0:
    ctx->pc = 0x800EEFD0u;
    // 800EEFD0: addi    r7, r31, 1060
    ctx->gpr[7] = ctx->gpr[31] + (u32)(s32)(1060);

label_800EEFD4:
    ctx->pc = 0x800EEFD4u;
    // 800EEFD4: addi    r30, r31, 1040
    ctx->gpr[30] = ctx->gpr[31] + (u32)(s32)(1040);

label_800EEFD8:
    ctx->pc = 0x800EEFD8u;
    // 800EEFD8: srawi r9, r5, 1
    {
        u32 sh = 1u;
        u32 value = ctx->gpr[5];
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

label_800EEFDC:
    ctx->pc = 0x800EEFDCu;
    // 800EEFDC: or   r11, r4, r4
    {
        ctx->gpr[11] = ctx->gpr[4] | ctx->gpr[4];
    }

label_800EEFE0:
    ctx->pc = 0x800EEFE0u;
    // 800EEFE0: srawi r5, r5, 1
    {
        u32 sh = 1u;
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

label_800EEFE4:
    ctx->pc = 0x800EEFE4u;
    // 800EEFE4: rlwinm r8, r5, 1, 31, 31
    {
        ctx->gpr[8] = dolrecomp_rotl32(ctx->gpr[5], 1u) & 0x00000001u;
    }

label_800EEFE8:
    ctx->pc = 0x800EEFE8u;
    // 800EEFE8: rlwinm r10, r9, 1, 31, 31
    {
        ctx->gpr[10] = dolrecomp_rotl32(ctx->gpr[9], 1u) & 0x00000001u;
    }

label_800EEFEC:
    ctx->pc = 0x800EEFECu;
    // 800EEFEC: add   r5, r5, r8
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[8];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

label_800EEFF0:
    ctx->pc = 0x800EEFF0u;
    // 800EEFF0: mulli   r20, r5, 5
    ctx->gpr[20] = (u32)((s64)(s32)ctx->gpr[5] * (s64)(s32)5);

label_800EEFF4:
    ctx->pc = 0x800EEFF4u;
    // 800EEFF4: add   r12, r9, r10
    {
        u32 a = ctx->gpr[9];
        u32 b = ctx->gpr[10];
        u32 res = a + b;
        ctx->gpr[12] = res;
    }

label_800EEFF8:
    ctx->pc = 0x800EEFF8u;
    // 800EEFF8: stw     r5, -23232(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23232);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_800EEFFC:
    ctx->pc = 0x800EEFFCu;
    // 800EEFFC: addi    r5, r31, 872
    ctx->gpr[5] = ctx->gpr[31] + (u32)(s32)(872);

label_800EF000:
    ctx->pc = 0x800EF000u;
    // 800EF000: li      r10, 1
    ctx->gpr[10] = (u32)(s32)(1);

label_800EF004:
    ctx->pc = 0x800EF004u;
    // 800EF004: mulli   r3, r3, 26
    ctx->gpr[3] = (u32)((s64)(s32)ctx->gpr[3] * (s64)(s32)26);

label_800EF008:
    ctx->pc = 0x800EF008u;
    // 800EF008: addi    r22, r20, 1
    ctx->gpr[22] = ctx->gpr[20] + (u32)(s32)(1);

label_800EF00C:
    ctx->pc = 0x800EF00Cu;
    // 800EF00C: addi    r24, r20, 2
    ctx->gpr[24] = ctx->gpr[20] + (u32)(s32)(2);

label_800EF010:
    ctx->pc = 0x800EF010u;
    // 800EF010: add   r6, r6, r3
    {
        u32 a = ctx->gpr[6];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[6] = res;
    }

label_800EF014:
    ctx->pc = 0x800EF014u;
    // 800EF014: addi    r9, r20, 3
    ctx->gpr[9] = ctx->gpr[20] + (u32)(s32)(3);

label_800EF018:
    ctx->pc = 0x800EF018u;
    // 800EF018: lbzx    r23, r6, r22
    {
        u32 ea = ctx->gpr[6] + ctx->gpr[22];
        ctx->gpr[23] = mem_read8(ctx, ea);
    }

label_800EF01C:
    ctx->pc = 0x800EF01Cu;
    // 800EF01C: add   r22, r22, r21
    {
        u32 a = ctx->gpr[22];
        u32 b = ctx->gpr[21];
        u32 res = a + b;
        ctx->gpr[22] = res;
    }

label_800EF020:
    ctx->pc = 0x800EF020u;
    // 800EF020: lbzx    r25, r6, r24
    {
        u32 ea = ctx->gpr[6] + ctx->gpr[24];
        ctx->gpr[25] = mem_read8(ctx, ea);
    }

label_800EF024:
    ctx->pc = 0x800EF024u;
    // 800EF024: add   r24, r24, r21
    {
        u32 a = ctx->gpr[24];
        u32 b = ctx->gpr[21];
        u32 res = a + b;
        ctx->gpr[24] = res;
    }

label_800EF028:
    ctx->pc = 0x800EF028u;
    // 800EF028: lbzx    r26, r6, r9
    {
        u32 ea = ctx->gpr[6] + ctx->gpr[9];
        ctx->gpr[26] = mem_read8(ctx, ea);
    }

label_800EF02C:
    ctx->pc = 0x800EF02Cu;
    // 800EF02C: add   r9, r9, r21
    {
        u32 a = ctx->gpr[9];
        u32 b = ctx->gpr[21];
        u32 res = a + b;
        ctx->gpr[9] = res;
    }

label_800EF030:
    ctx->pc = 0x800EF030u;
    // 800EF030: addi    r8, r20, 4
    ctx->gpr[8] = ctx->gpr[20] + (u32)(s32)(4);

label_800EF034:
    ctx->pc = 0x800EF034u;
    // 800EF034: addi    r3, r20, 5
    ctx->gpr[3] = ctx->gpr[20] + (u32)(s32)(5);

label_800EF038:
    ctx->pc = 0x800EF038u;
    // 800EF038: mulli   r20, r12, 5
    ctx->gpr[20] = (u32)((s64)(s32)ctx->gpr[12] * (s64)(s32)5);

label_800EF03C:
    ctx->pc = 0x800EF03Cu;
    // 800EF03C: lbzx    r12, r6, r8
    {
        u32 ea = ctx->gpr[6] + ctx->gpr[8];
        ctx->gpr[12] = mem_read8(ctx, ea);
    }

label_800EF040:
    ctx->pc = 0x800EF040u;
    // 800EF040: stw     r22, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[22]);
    }

label_800EF044:
    ctx->pc = 0x800EF044u;
    // 800EF044: subf   r20, r20, r0
    {
        u32 a = ~ctx->gpr[20];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[20] = res;
    }

label_800EF048:
    ctx->pc = 0x800EF048u;
    // 800EF048: lbzx    r0, r6, r3
    {
        u32 ea = ctx->gpr[6] + ctx->gpr[3];
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800EF04C:
    ctx->pc = 0x800EF04Cu;
    // 800EF04C: add   r6, r8, r21
    {
        u32 a = ctx->gpr[8];
        u32 b = ctx->gpr[21];
        u32 res = a + b;
        ctx->gpr[6] = res;
    }

label_800EF050:
    ctx->pc = 0x800EF050u;
    // 800EF050: add   r3, r3, r21
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[21];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800EF054:
    ctx->pc = 0x800EF054u;
    // 800EF054: stw     r20, -23236(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23236);
        mem_write32(ctx, ea, (u32)ctx->gpr[20]);
    }

label_800EF058:
    ctx->pc = 0x800EF058u;
    // 800EF058: stw     r23, 1040(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(1040);
        mem_write32(ctx, ea, (u32)ctx->gpr[23]);
    }

label_800EF05C:
    ctx->pc = 0x800EF05Cu;
    // 800EF05C: stw     r24, 4(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[24]);
    }

label_800EF060:
    ctx->pc = 0x800EF060u;
    // 800EF060: stw     r25, 4(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[25]);
    }

label_800EF064:
    ctx->pc = 0x800EF064u;
    // 800EF064: stw     r9, 8(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[9]);
    }

label_800EF068:
    ctx->pc = 0x800EF068u;
    // 800EF068: stw     r26, 8(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[26]);
    }

label_800EF06C:
    ctx->pc = 0x800EF06Cu;
    // 800EF06C: stw     r6, 12(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_800EF070:
    ctx->pc = 0x800EF070u;
    // 800EF070: stw     r12, 12(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[12]);
    }

label_800EF074:
    ctx->pc = 0x800EF074u;
    // 800EF074: stw     r3, 16(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800EF078:
    ctx->pc = 0x800EF078u;
    // 800EF078: stw     r0, 16(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800EF07C:
    ctx->pc = 0x800EF07Cu;
    // 800EF07C: lha     r6, -10110(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(-10110);
        ctx->gpr[6] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_800EF080:
    ctx->downcount -= 6;
    // 800EF080: or   r8, r27, r27
    {
        ctx->gpr[8] = ctx->gpr[27] | ctx->gpr[27];
    }

label_800EF084:
    ctx->pc = 0x800EF084u;
    // 800EF084: stw     r11, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[11]);
    }

label_800EF088:
    ctx->pc = 0x800EF088u;
    // 800EF088: mtctr    r6
    ctx->ctr = ctx->gpr[6];

label_800EF08C:
    // 800EF08C: cmpwi   r6, 0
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

label_800EF090:
    // 800EF090: bc    4, 1, 0x800EF0B8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800EF0B8;
        }
    }

label_800EF094:
    ctx->downcount -= 5;
    // 800EF094: addis   r3, r8, 10
    ctx->gpr[3] = ctx->gpr[8] + ((u32)(s32)(10) << 16);

label_800EF098:
    ctx->pc = 0x800EF098u;
    // 800EF098: lwz     r0, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800EF09C:
    ctx->pc = 0x800EF09Cu;
    // 800EF09C: lha     r3, -10424(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-10424);
        ctx->gpr[3] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_800EF0A0:
    // 800EF0A0: cmpw    r3, r0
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

label_800EF0A4:
    // 800EF0A4: bc    4, 2, 0x800EF0B0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800EF0B0;
        }
    }

label_800EF0A8:
    ctx->pc = 0x800EF0A8u;
    ctx->downcount -= 2;
    // 800EF0A8: stw     r10, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_800EF0AC:
    // 800EF0AC: b       0x800EF0B8
    {
            goto label_800EF0B8;
    }

label_800EF0B0:
    ctx->downcount -= 2;
    // 800EF0B0: addi    r8, r8, 2
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(2);

label_800EF0B4:
    // 800EF0B4: bc    16, 0, 0x800EF094
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800EF094u;
                return;
            }
            goto label_800EF094;
        }
    }

label_800EF0B8:
    ctx->downcount -= 5;
    // 800EF0B8: addi    r4, r4, 1
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(1);

label_800EF0BC:
    // 800EF0BC: addi    r7, r7, 4
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(4);

label_800EF0C0:
    // 800EF0C0: cmpwi   r4, 5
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

label_800EF0C4:
    // 800EF0C4: addi    r5, r5, 4
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(4);

label_800EF0C8:
    // 800EF0C8: bc    12, 0, 0x800EF080
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800EF080u;
                return;
            }
            goto label_800EF080;
        }
    }

label_800EF0CC:
    ctx->pc = 0x800EF0CCu;
    ctx->downcount -= 1;
    // 800EF0CC: bl      0x800F3310
    {
            ctx->lr = 0x800EF0D0u;
            ctx->pc = 0x800F3310u;
            return;
    }

label_800EF0D0:
    ctx->pc = 0x800EF0D0u;
    ctx->downcount -= 2;
    // 800EF0D0: addi    r3, r31, 696
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(696);

label_800EF0D4:
    ctx->pc = 0x800EF0D4u;
    // 800EF0D4: bl      0x800F3A6C
    {
            ctx->lr = 0x800EF0D8u;
            ctx->pc = 0x800F3A6Cu;
            return;
    }

label_800EF0D8:
    ctx->pc = 0x800EF0D8u;
    ctx->downcount -= 4;
    // 800EF0D8: lfs     f1, -14412(r2)
    if (!ppc_fp_available_inline(ctx, 0x800EF0D8u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14412);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800EF0DC:
    ctx->pc = 0x800EF0DCu;
    // 800EF0DC: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800EF0E0:
    ctx->pc = 0x800EF0E0u;
    // 800EF0E0: li      r4, 2
    ctx->gpr[4] = (u32)(s32)(2);

label_800EF0E4:
    ctx->pc = 0x800EF0E4u;
    // 800EF0E4: bl      0x80080784
    {
            ctx->lr = 0x800EF0E8u;
            ctx->pc = 0x80080784u;
            return;
    }

label_800EF0E8:
    ctx->pc = 0x800EF0E8u;
    ctx->downcount -= 40;
    // 800EF0E8: lfs     f2, -1944(r29)
    if (!ppc_fp_available_inline(ctx, 0x800EF0E8u)) return;
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1944);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_800EF0EC:
    ctx->pc = 0x800EF0ECu;
    // 800EF0EC: lfd     f0, -14408(r2)
    if (!ppc_fp_available_inline(ctx, 0x800EF0ECu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14408);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800EF0F0:
    ctx->pc = 0x800EF0F0u;
    // 800EF0F0: lfd     f1, -14400(r2)
    if (!ppc_fp_available_inline(ctx, 0x800EF0F0u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14400);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800EF0F4:
    ctx->pc = 0x800EF0F4u;
    // 800EF0F4: fdiv   f2, f2, f0
    if (!ppc_fp_available_inline(ctx, 0x800EF0F4u)) return;
    ppc_fdiv(ctx, 2, 2, 0);

label_800EF0F8:
    ctx->pc = 0x800EF0F8u;
    // 800EF0F8: lfs     f0, -14420(r2)
    if (!ppc_fp_available_inline(ctx, 0x800EF0F8u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14420);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_800EF0FC:
    ctx->pc = 0x800EF0FCu;
    // 800EF0FC: frsp    f2, f2
    if (!ppc_fp_available_inline(ctx, 0x800EF0FCu)) return;
    ppc_frsp(ctx, 2, 2);

label_800EF100:
    ctx->pc = 0x800EF100u;
    // 800EF100: fsub   f1, f1, f2
    if (!ppc_fp_available_inline(ctx, 0x800EF100u)) return;
    ppc_fsub(ctx, 1, 1, 2);

label_800EF104:
    ctx->pc = 0x800EF104u;
    // 800EF104: frsp    f1, f1
    if (!ppc_fp_available_inline(ctx, 0x800EF104u)) return;
    ppc_frsp(ctx, 1, 1);

label_800EF108:
    ctx->pc = 0x800EF108u;
    // 800EF108: fcmpo   cr0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x800EF108u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[1], ctx->fpr[0], true);

label_800EF10C:
    ctx->pc = 0x800EF10Cu;
    // 800EF10C: bc    4, 0, 0x800EF114
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800EF114;
        }
    }

label_800EF110:
    ctx->pc = 0x800EF110u;
    ctx->downcount -= 1;
    // 800EF110: fmr    f1, f0
    if (!ppc_fp_available_inline(ctx, 0x800EF110u)) return;
    ctx->fpr[1] = ctx->fpr[0];

label_800EF114:
    ctx->pc = 0x800EF114u;
    ctx->downcount -= 3;
    // 800EF114: lfd     f0, -14400(r2)
    if (!ppc_fp_available_inline(ctx, 0x800EF114u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14400);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800EF118:
    ctx->pc = 0x800EF118u;
    // 800EF118: fcmpo   cr0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x800EF118u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[1], ctx->fpr[0], true);

label_800EF11C:
    ctx->pc = 0x800EF11Cu;
    // 800EF11C: bc    4, 1, 0x800EF124
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800EF124;
        }
    }

label_800EF120:
    ctx->pc = 0x800EF120u;
    ctx->downcount -= 1;
    // 800EF120: lfs     f1, -14392(r2)
    if (!ppc_fp_available_inline(ctx, 0x800EF120u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14392);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800EF124:
    ctx->pc = 0x800EF124u;
    ctx->downcount -= 10;
    // 800EF124: lfs     f0, -14388(r2)
    if (!ppc_fp_available_inline(ctx, 0x800EF124u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14388);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_800EF128:
    ctx->pc = 0x800EF128u;
    // 800EF128: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800EF12C:
    ctx->pc = 0x800EF12Cu;
    // 800EF12C: lfs     f31, -14384(r2)
    if (!ppc_fp_available_inline(ctx, 0x800EF12Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14384);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[31] = value;
        ctx->ps1[31] = value;
    }

label_800EF130:
    ctx->pc = 0x800EF130u;
    // 800EF130: addi    r22, r31, 1016
    ctx->gpr[22] = ctx->gpr[31] + (u32)(s32)(1016);

label_800EF134:
    ctx->pc = 0x800EF134u;
    // 800EF134: fmuls   f29, f0, f1
    if (!ppc_fp_available_inline(ctx, 0x800EF134u)) return;
    ppc_fmuls(ctx, 29, 0, 1);

label_800EF138:
    ctx->pc = 0x800EF138u;
    // 800EF138: lfs     f30, -14380(r2)
    if (!ppc_fp_available_inline(ctx, 0x800EF138u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14380);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[30] = value;
        ctx->ps1[30] = value;
    }

label_800EF13C:
    ctx->pc = 0x800EF13Cu;
    // 800EF13C: addi    r23, r31, 872
    ctx->gpr[23] = ctx->gpr[31] + (u32)(s32)(872);

label_800EF140:
    ctx->pc = 0x800EF140u;
    // 800EF140: addi    r26, r3, -9376
    ctx->gpr[26] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800EF144:
    ctx->pc = 0x800EF144u;
    // 800EF144: li      r21, 0
    ctx->gpr[21] = (u32)(s32)(0);

label_800EF148:
    ctx->pc = 0x800EF148u;
    // 800EF148: b       0x800EF1D4
    {
            goto label_800EF1D4;
    }

label_800EF14C:
    ctx->pc = 0x800EF14Cu;
    ctx->downcount -= 2;
    // 800EF14C: lfs     f1, 0(r22)
    if (!ppc_fp_available_inline(ctx, 0x800EF14Cu)) return;
    {
        u32 ea = ctx->gpr[22] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800EF150:
    // 800EF150: bl      0x8016D838
    {
            ctx->lr = 0x800EF154u;
            ctx->pc = 0x8016D838u;
            return;
    }

label_800EF154:
    ctx->pc = 0x800EF154u;
    ctx->downcount -= 5;
    // 800EF154: frsp    f0, f1
    if (!ppc_fp_available_inline(ctx, 0x800EF154u)) return;
    ppc_frsp(ctx, 0, 1);

label_800EF158:
    ctx->pc = 0x800EF158u;
    // 800EF158: lfs     f1, 0(r22)
    if (!ppc_fp_available_inline(ctx, 0x800EF158u)) return;
    {
        u32 ea = ctx->gpr[22] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800EF15C:
    ctx->pc = 0x800EF15Cu;
    // 800EF15C: fmuls   f0, f31, f0
    if (!ppc_fp_available_inline(ctx, 0x800EF15Cu)) return;
    ppc_fmuls(ctx, 0, 31, 0);

label_800EF160:
    ctx->pc = 0x800EF160u;
    // 800EF160: stfs     f0, 24(r1)
    if (!ppc_fp_available_inline(ctx, 0x800EF160u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_800EF164:
    // 800EF164: bl      0x8016D14C
    {
            ctx->lr = 0x800EF168u;
            ctx->pc = 0x8016D14Cu;
            return;
    }

label_800EF168:
    ctx->pc = 0x800EF168u;
    ctx->downcount -= 14;
    // 800EF168: frsp    f0, f1
    if (!ppc_fp_available_inline(ctx, 0x800EF168u)) return;
    ppc_frsp(ctx, 0, 1);

label_800EF16C:
    // 800EF16C: addi    r0, r21, 1
    ctx->gpr[0] = ctx->gpr[21] + (u32)(s32)(1);

label_800EF170:
    // 800EF170: mulli   r0, r0, 22904
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)22904);

label_800EF174:
    // 800EF174: addi    r4, r1, 24
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(24);

label_800EF178:
    ctx->pc = 0x800EF178u;
    // 800EF178: fmadds f0, f31, f0, f30
    if (!ppc_fp_available_inline(ctx, 0x800EF178u)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[31], ctx->fpr[0], ctx->fpr[30], true, false, false, &result))
            ctx->fpr[0] = ctx->ps1[0] = result;
    }

label_800EF17C:
    // 800EF17C: add   r3, r26, r0
    {
        u32 a = ctx->gpr[26];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800EF180:
    // 800EF180: addis   r20, r3, 4
    ctx->gpr[20] = ctx->gpr[3] + ((u32)(s32)(4) << 16);

label_800EF184:
    ctx->pc = 0x800EF184u;
    // 800EF184: fadds   f0, f29, f0
    if (!ppc_fp_available_inline(ctx, 0x800EF184u)) return;
    ppc_fadds(ctx, 0, 29, 0);

label_800EF188:
    // 800EF188: addi    r20, r20, -11864
    ctx->gpr[20] = ctx->gpr[20] + (u32)(s32)(-11864);

label_800EF18C:
    // 800EF18C: or   r3, r20, r20
    {
        ctx->gpr[3] = ctx->gpr[20] | ctx->gpr[20];
    }

label_800EF190:
    ctx->pc = 0x800EF190u;
    // 800EF190: stfs     f0, 32(r1)
    if (!ppc_fp_available_inline(ctx, 0x800EF190u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_800EF194:
    // 800EF194: bl      0x800BC1D0
    {
            ctx->lr = 0x800EF198u;
            ctx->pc = 0x800BC1D0u;
            return;
    }

label_800EF198:
    ctx->pc = 0x800EF198u;
    ctx->downcount -= 3;
    // 800EF198: lwz     r0, 0(r23)
    {
        u32 ea = ctx->gpr[23] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800EF19C:
    // 800EF19C: cmpwi   r0, 0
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

label_800EF1A0:
    // 800EF1A0: bc    12, 2, 0x800EF1B8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800EF1B8;
        }
    }

label_800EF1A4:
    ctx->downcount -= 4;
    // 800EF1A4: or   r5, r20, r20
    {
        ctx->gpr[5] = ctx->gpr[20] | ctx->gpr[20];
    }

label_800EF1A8:
    // 800EF1A8: addi    r3, r31, 1744
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(1744);

label_800EF1AC:
    // 800EF1AC: addi    r4, r31, 1528
    ctx->gpr[4] = ctx->gpr[31] + (u32)(s32)(1528);

label_800EF1B0:
    // 800EF1B0: bl      0x80108B14
    {
            ctx->lr = 0x800EF1B4u;
            ctx->pc = 0x80108B14u;
            return;
    }

label_800EF1B4:
    ctx->downcount -= 1;
    // 800EF1B4: b       0x800EF1C8
    {
            goto label_800EF1C8;
    }

label_800EF1B8:
    ctx->downcount -= 4;
    // 800EF1B8: or   r5, r20, r20
    {
        ctx->gpr[5] = ctx->gpr[20] | ctx->gpr[20];
    }

label_800EF1BC:
    // 800EF1BC: addi    r3, r31, 1312
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(1312);

label_800EF1C0:
    // 800EF1C0: addi    r4, r31, 1096
    ctx->gpr[4] = ctx->gpr[31] + (u32)(s32)(1096);

label_800EF1C4:
    // 800EF1C4: bl      0x80108B14
    {
            ctx->lr = 0x800EF1C8u;
            ctx->pc = 0x80108B14u;
            return;
    }

label_800EF1C8:
    ctx->downcount -= 3;
    // 800EF1C8: addi    r22, r22, 4
    ctx->gpr[22] = ctx->gpr[22] + (u32)(s32)(4);

label_800EF1CC:
    // 800EF1CC: addi    r23, r23, 4
    ctx->gpr[23] = ctx->gpr[23] + (u32)(s32)(4);

label_800EF1D0:
    // 800EF1D0: addi    r21, r21, 1
    ctx->gpr[21] = ctx->gpr[21] + (u32)(s32)(1);

label_800EF1D4:
    ctx->pc = 0x800EF1D4u;
    ctx->downcount -= 3;
    // 800EF1D4: lwz     r0, -23180(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23180);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800EF1D8:
    // 800EF1D8: cmpw    r21, r0
    {
        s32 val_a = (s32)(ctx->gpr[21]);
        s32 val_b = (s32)(ctx->gpr[0]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800EF1DC:
    // 800EF1DC: bc    12, 0, 0x800EF14C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800EF14Cu;
                return;
            }
            goto label_800EF14C;
        }
    }

label_800EF1E0:
    ctx->pc = 0x800EF1E0u;
    ctx->downcount -= 4;
    // 800EF1E0: lfs     f1, -1944(r29)
    if (!ppc_fp_available_inline(ctx, 0x800EF1E0u)) return;
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1944);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800EF1E4:
    ctx->pc = 0x800EF1E4u;
    // 800EF1E4: lfd     f0, -14408(r2)
    if (!ppc_fp_available_inline(ctx, 0x800EF1E4u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14408);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800EF1E8:
    ctx->pc = 0x800EF1E8u;
    // 800EF1E8: fcmpo   cr0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x800EF1E8u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[1], ctx->fpr[0], true);

label_800EF1EC:
    ctx->pc = 0x800EF1ECu;
    // 800EF1EC: bc    4, 1, 0x800EF5EC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800EF5EC;
        }
    }

label_800EF1F0:
    ctx->pc = 0x800EF1F0u;
    ctx->downcount -= 4;
    // 800EF1F0: lbz     r3, -1948(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1948);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_800EF1F4:
    ctx->pc = 0x800EF1F4u;
    // 800EF1F4: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_800EF1F8:
    ctx->pc = 0x800EF1F8u;
    // 800EF1F8: stb     r0, -1948(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1948);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800EF1FC:
    ctx->pc = 0x800EF1FCu;
    // 800EF1FC: b       0x800EF5EC
    {
            goto label_800EF5EC;
    }

label_800EF200:
    ctx->pc = 0x800EF200u;
    ctx->downcount -= 3;
    // 800EF200: lwz     r0, -1944(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1944);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800EF204:
    ctx->pc = 0x800EF204u;
    // 800EF204: cmpwi   r0, 0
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

label_800EF208:
    ctx->pc = 0x800EF208u;
    // 800EF208: bc    4, 2, 0x800EF294
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800EF294;
        }
    }

label_800EF20C:
    ctx->pc = 0x800EF20Cu;
    ctx->downcount -= 14;
    // 800EF20C: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_800EF210:
    ctx->pc = 0x800EF210u;
    // 800EF210: lis     r3, -32715
    ctx->gpr[3] = ((u32)(s32)(-32715) << 16);

label_800EF214:
    ctx->pc = 0x800EF214u;
    // 800EF214: stw     r6, -23176(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23176);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_800EF218:
    ctx->pc = 0x800EF218u;
    // 800EF218: addis   r5, r5, 10
    ctx->gpr[5] = ctx->gpr[5] + ((u32)(s32)(10) << 16);

label_800EF21C:
    ctx->pc = 0x800EF21Cu;
    // 800EF21C: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800EF220:
    ctx->pc = 0x800EF220u;
    // 800EF220: addi    r3, r3, 22672
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(22672);

label_800EF224:
    ctx->pc = 0x800EF224u;
    // 800EF224: stw     r6, -23256(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23256);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_800EF228:
    ctx->pc = 0x800EF228u;
    // 800EF228: li      r4, 23552
    ctx->gpr[4] = (u32)(s32)(23552);

label_800EF22C:
    ctx->pc = 0x800EF22Cu;
    // 800EF22C: stw     r6, -23244(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23244);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_800EF230:
    ctx->pc = 0x800EF230u;
    // 800EF230: stw     r6, -23276(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23276);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_800EF234:
    ctx->pc = 0x800EF234u;
    // 800EF234: lha     r5, -10110(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-10110);
        ctx->gpr[5] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_800EF238:
    ctx->pc = 0x800EF238u;
    // 800EF238: stw     r5, -23356(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23356);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_800EF23C:
    ctx->pc = 0x800EF23Cu;
    // 800EF23C: stw     r0, -23212(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23212);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800EF240:
    ctx->pc = 0x800EF240u;
    // 800EF240: bl      0x80032904
    {
            ctx->lr = 0x800EF244u;
            ctx->pc = 0x80032904u;
            return;
    }

label_800EF244:
    ctx->pc = 0x800EF244u;
    ctx->downcount -= 3;
    // 800EF244: lfs     f0, -14420(r2)
    if (!ppc_fp_available_inline(ctx, 0x800EF244u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14420);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_800EF248:
    ctx->pc = 0x800EF248u;
    // 800EF248: stfs     f0, -23292(r13)
    if (!ppc_fp_available_inline(ctx, 0x800EF248u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23292);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_800EF24C:
    ctx->pc = 0x800EF24Cu;
    // 800EF24C: bl      0x800F19B4
    {
            ctx->lr = 0x800EF250u;
            goto label_800F19B4;
    }

label_800EF250:
    ctx->pc = 0x800EF250u;
    ctx->downcount -= 6;
    // 800EF250: lwz     r4, -23272(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23272);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800EF254:
    ctx->pc = 0x800EF254u;
    // 800EF254: addi    r3, r31, 872
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(872);

label_800EF258:
    ctx->pc = 0x800EF258u;
    // 800EF258: rlwinm r0, r4, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 2u) & 0xFFFFFFFCu;
    }

label_800EF25C:
    ctx->pc = 0x800EF25Cu;
    // 800EF25C: lwzx    r0, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800EF260:
    ctx->pc = 0x800EF260u;
    // 800EF260: cmpwi   r0, 0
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

label_800EF264:
    ctx->pc = 0x800EF264u;
    // 800EF264: bc    12, 2, 0x800EF294
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800EF294;
        }
    }

label_800EF268:
    ctx->pc = 0x800EF268u;
    ctx->downcount -= 13;
    // 800EF268: addi    r0, r4, 1
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(1);

label_800EF26C:
    ctx->pc = 0x800EF26Cu;
    // 800EF26C: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800EF270:
    ctx->pc = 0x800EF270u;
    // 800EF270: mulli   r5, r0, 22904
    ctx->gpr[5] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)22904);

label_800EF274:
    ctx->pc = 0x800EF274u;
    // 800EF274: lfs     f1, -14376(r2)
    if (!ppc_fp_available_inline(ctx, 0x800EF274u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14376);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800EF278:
    ctx->pc = 0x800EF278u;
    // 800EF278: addi    r0, r3, -9376
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800EF27C:
    ctx->pc = 0x800EF27Cu;
    // 800EF27C: li      r4, 4
    ctx->gpr[4] = (u32)(s32)(4);

label_800EF280:
    ctx->pc = 0x800EF280u;
    // 800EF280: add   r3, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800EF284:
    ctx->pc = 0x800EF284u;
    // 800EF284: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_800EF288:
    ctx->pc = 0x800EF288u;
    // 800EF288: addis   r3, r3, 4
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(4) << 16);

label_800EF28C:
    ctx->pc = 0x800EF28Cu;
    // 800EF28C: addi    r3, r3, -11864
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-11864);

label_800EF290:
    ctx->pc = 0x800EF290u;
    // 800EF290: bl      0x800A80C8
    {
            ctx->lr = 0x800EF294u;
            ctx->pc = 0x800A80C8u;
            return;
    }

label_800EF294:
    ctx->pc = 0x800EF294u;
    ctx->downcount -= 2;
    // 800EF294: lfs     f1, -1944(r29)
    if (!ppc_fp_available_inline(ctx, 0x800EF294u)) return;
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1944);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800EF298:
    ctx->pc = 0x800EF298u;
    // 800EF298: bl      0x800F1F84
    {
            ctx->lr = 0x800EF29Cu;
            goto label_800F1F84;
    }

label_800EF29C:
    ctx->pc = 0x800EF29Cu;
    ctx->downcount -= 1;
    // 800EF29C: bl      0x800F1198
    {
            ctx->lr = 0x800EF2A0u;
            goto label_800F1198;
    }

label_800EF2A0:
    ctx->pc = 0x800EF2A0u;
    ctx->downcount -= 3;
    // 800EF2A0: lwz     r0, -23176(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23176);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800EF2A4:
    ctx->pc = 0x800EF2A4u;
    // 800EF2A4: cmpwi   r0, 2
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

label_800EF2A8:
    ctx->pc = 0x800EF2A8u;
    // 800EF2A8: bc    12, 2, 0x800EF2C4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800EF2C4;
        }
    }

label_800EF2AC:
    ctx->pc = 0x800EF2ACu;
    ctx->downcount -= 6;
    // 800EF2AC: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800EF2B0:
    ctx->pc = 0x800EF2B0u;
    // 800EF2B0: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800EF2B4:
    ctx->pc = 0x800EF2B4u;
    // 800EF2B4: addis   r3, r3, 1
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(1) << 16);

label_800EF2B8:
    ctx->pc = 0x800EF2B8u;
    // 800EF2B8: lwz     r0, -2824(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-2824);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800EF2BC:
    ctx->pc = 0x800EF2BCu;
    // 800EF2BC: cmpwi   r0, 0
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

label_800EF2C0:
    ctx->pc = 0x800EF2C0u;
    // 800EF2C0: bc    12, 2, 0x800EF5EC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800EF5EC;
        }
    }

label_800EF2C4:
    ctx->pc = 0x800EF2C4u;
    ctx->downcount -= 4;
    // 800EF2C4: lbz     r3, -1948(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1948);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_800EF2C8:
    ctx->pc = 0x800EF2C8u;
    // 800EF2C8: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_800EF2CC:
    ctx->pc = 0x800EF2CCu;
    // 800EF2CC: stb     r0, -1948(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1948);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800EF2D0:
    ctx->pc = 0x800EF2D0u;
    // 800EF2D0: b       0x800EF5EC
    {
            goto label_800EF5EC;
    }

label_800EF2D4:
    ctx->pc = 0x800EF2D4u;
    ctx->downcount -= 3;
    // 800EF2D4: lwz     r0, -1944(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1944);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800EF2D8:
    ctx->pc = 0x800EF2D8u;
    // 800EF2D8: cmpwi   r0, 0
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

label_800EF2DC:
    ctx->pc = 0x800EF2DCu;
    // 800EF2DC: bc    4, 2, 0x800EF34C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800EF34C;
        }
    }

label_800EF2E0:
    ctx->pc = 0x800EF2E0u;
    ctx->downcount -= 10;
    // 800EF2E0: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800EF2E4:
    ctx->pc = 0x800EF2E4u;
    // 800EF2E4: addis   r3, r5, 10
    ctx->gpr[3] = ctx->gpr[5] + ((u32)(s32)(10) << 16);

label_800EF2E8:
    ctx->pc = 0x800EF2E8u;
    // 800EF2E8: stw     r4, -23176(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23176);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800EF2EC:
    ctx->pc = 0x800EF2ECu;
    // 800EF2EC: stw     r4, -23256(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23256);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800EF2F0:
    ctx->pc = 0x800EF2F0u;
    // 800EF2F0: stw     r4, -23244(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23244);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800EF2F4:
    ctx->pc = 0x800EF2F4u;
    // 800EF2F4: stw     r4, -23276(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23276);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800EF2F8:
    ctx->pc = 0x800EF2F8u;
    // 800EF2F8: lha     r0, -10110(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-10110);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_800EF2FC:
    ctx->pc = 0x800EF2FCu;
    // 800EF2FC: stw     r0, -23356(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23356);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800EF300:
    ctx->pc = 0x800EF300u;
    // 800EF300: stw     r4, -23212(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23212);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800EF304:
    ctx->pc = 0x800EF304u;
    // 800EF304: bl      0x800F19B4
    {
            ctx->lr = 0x800EF308u;
            goto label_800F19B4;
    }

label_800EF308:
    ctx->pc = 0x800EF308u;
    ctx->downcount -= 6;
    // 800EF308: lwz     r4, -23272(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23272);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800EF30C:
    ctx->pc = 0x800EF30Cu;
    // 800EF30C: addi    r3, r31, 872
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(872);

label_800EF310:
    ctx->pc = 0x800EF310u;
    // 800EF310: rlwinm r0, r4, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 2u) & 0xFFFFFFFCu;
    }

label_800EF314:
    ctx->pc = 0x800EF314u;
    // 800EF314: lwzx    r0, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800EF318:
    ctx->pc = 0x800EF318u;
    // 800EF318: cmpwi   r0, 0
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

label_800EF31C:
    ctx->pc = 0x800EF31Cu;
    // 800EF31C: bc    12, 2, 0x800EF34C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800EF34C;
        }
    }

label_800EF320:
    ctx->pc = 0x800EF320u;
    ctx->downcount -= 13;
    // 800EF320: addi    r0, r4, 1
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(1);

label_800EF324:
    ctx->pc = 0x800EF324u;
    // 800EF324: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800EF328:
    ctx->pc = 0x800EF328u;
    // 800EF328: mulli   r5, r0, 22904
    ctx->gpr[5] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)22904);

label_800EF32C:
    ctx->pc = 0x800EF32Cu;
    // 800EF32C: lfs     f1, -14376(r2)
    if (!ppc_fp_available_inline(ctx, 0x800EF32Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14376);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800EF330:
    ctx->pc = 0x800EF330u;
    // 800EF330: addi    r0, r3, -9376
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800EF334:
    ctx->pc = 0x800EF334u;
    // 800EF334: li      r4, 4
    ctx->gpr[4] = (u32)(s32)(4);

label_800EF338:
    ctx->pc = 0x800EF338u;
    // 800EF338: add   r3, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800EF33C:
    ctx->pc = 0x800EF33Cu;
    // 800EF33C: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_800EF340:
    ctx->pc = 0x800EF340u;
    // 800EF340: addis   r3, r3, 4
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(4) << 16);

label_800EF344:
    ctx->pc = 0x800EF344u;
    // 800EF344: addi    r3, r3, -11864
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-11864);

label_800EF348:
    ctx->pc = 0x800EF348u;
    // 800EF348: bl      0x800A80C8
    {
            ctx->lr = 0x800EF34Cu;
            ctx->pc = 0x800A80C8u;
            return;
    }

label_800EF34C:
    ctx->pc = 0x800EF34Cu;
    ctx->downcount -= 2;
    // 800EF34C: lfs     f1, -1944(r29)
    if (!ppc_fp_available_inline(ctx, 0x800EF34Cu)) return;
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1944);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800EF350:
    ctx->pc = 0x800EF350u;
    // 800EF350: bl      0x800F1F84
    {
            ctx->lr = 0x800EF354u;
            goto label_800F1F84;
    }

label_800EF354:
    ctx->pc = 0x800EF354u;
    ctx->downcount -= 1;
    // 800EF354: bl      0x800F1198
    {
            ctx->lr = 0x800EF358u;
            goto label_800F1198;
    }

label_800EF358:
    ctx->pc = 0x800EF358u;
    ctx->downcount -= 3;
    // 800EF358: lwz     r0, -23176(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23176);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800EF35C:
    ctx->pc = 0x800EF35Cu;
    // 800EF35C: cmpwi   r0, 2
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

label_800EF360:
    ctx->pc = 0x800EF360u;
    // 800EF360: bc    12, 2, 0x800EF37C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800EF37C;
        }
    }

label_800EF364:
    ctx->pc = 0x800EF364u;
    ctx->downcount -= 6;
    // 800EF364: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800EF368:
    ctx->pc = 0x800EF368u;
    // 800EF368: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800EF36C:
    ctx->pc = 0x800EF36Cu;
    // 800EF36C: addis   r3, r3, 1
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(1) << 16);

label_800EF370:
    ctx->pc = 0x800EF370u;
    // 800EF370: lwz     r0, -2824(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-2824);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800EF374:
    ctx->pc = 0x800EF374u;
    // 800EF374: cmpwi   r0, 0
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

label_800EF378:
    ctx->pc = 0x800EF378u;
    // 800EF378: bc    12, 2, 0x800EF5EC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800EF5EC;
        }
    }

label_800EF37C:
    ctx->pc = 0x800EF37Cu;
    ctx->downcount -= 1;
    // 800EF37C: bl      0x800328E4
    {
            ctx->lr = 0x800EF380u;
            ctx->pc = 0x800328E4u;
            return;
    }

label_800EF380:
    ctx->pc = 0x800EF380u;
    ctx->downcount -= 4;
    // 800EF380: lbz     r3, -1948(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1948);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_800EF384:
    ctx->pc = 0x800EF384u;
    // 800EF384: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_800EF388:
    ctx->pc = 0x800EF388u;
    // 800EF388: stb     r0, -1948(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1948);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800EF38C:
    ctx->pc = 0x800EF38Cu;
    // 800EF38C: b       0x800EF5EC
    {
            goto label_800EF5EC;
    }

label_800EF390:
    ctx->pc = 0x800EF390u;
    ctx->downcount -= 3;
    // 800EF390: lwz     r0, -1944(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1944);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800EF394:
    ctx->pc = 0x800EF394u;
    // 800EF394: cmpwi   r0, 0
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

label_800EF398:
    ctx->pc = 0x800EF398u;
    // 800EF398: bc    4, 2, 0x800EF3B0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800EF3B0;
        }
    }

label_800EF39C:
    ctx->pc = 0x800EF39Cu;
    ctx->downcount -= 5;
    // 800EF39C: lfs     f1, -14412(r2)
    if (!ppc_fp_available_inline(ctx, 0x800EF39Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14412);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800EF3A0:
    ctx->pc = 0x800EF3A0u;
    // 800EF3A0: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800EF3A4:
    ctx->pc = 0x800EF3A4u;
    // 800EF3A4: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800EF3A8:
    ctx->pc = 0x800EF3A8u;
    // 800EF3A8: li      r5, 2
    ctx->gpr[5] = (u32)(s32)(2);

label_800EF3AC:
    ctx->pc = 0x800EF3ACu;
    // 800EF3AC: bl      0x800807D4
    {
            ctx->lr = 0x800EF3B0u;
            ctx->pc = 0x800807D4u;
            return;
    }

label_800EF3B0:
    ctx->pc = 0x800EF3B0u;
    ctx->downcount -= 37;
    // 800EF3B0: lfs     f2, -1944(r29)
    if (!ppc_fp_available_inline(ctx, 0x800EF3B0u)) return;
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1944);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_800EF3B4:
    ctx->pc = 0x800EF3B4u;
    // 800EF3B4: lfd     f1, -14408(r2)
    if (!ppc_fp_available_inline(ctx, 0x800EF3B4u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14408);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800EF3B8:
    ctx->pc = 0x800EF3B8u;
    // 800EF3B8: lfs     f0, -14420(r2)
    if (!ppc_fp_available_inline(ctx, 0x800EF3B8u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14420);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_800EF3BC:
    ctx->pc = 0x800EF3BCu;
    // 800EF3BC: fdiv   f1, f2, f1
    if (!ppc_fp_available_inline(ctx, 0x800EF3BCu)) return;
    ppc_fdiv(ctx, 1, 2, 1);

label_800EF3C0:
    ctx->pc = 0x800EF3C0u;
    // 800EF3C0: frsp    f1, f1
    if (!ppc_fp_available_inline(ctx, 0x800EF3C0u)) return;
    ppc_frsp(ctx, 1, 1);

label_800EF3C4:
    ctx->pc = 0x800EF3C4u;
    // 800EF3C4: fcmpo   cr0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x800EF3C4u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[1], ctx->fpr[0], true);

label_800EF3C8:
    ctx->pc = 0x800EF3C8u;
    // 800EF3C8: bc    4, 0, 0x800EF3D0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800EF3D0;
        }
    }

label_800EF3CC:
    ctx->pc = 0x800EF3CCu;
    ctx->downcount -= 1;
    // 800EF3CC: fmr    f1, f0
    if (!ppc_fp_available_inline(ctx, 0x800EF3CCu)) return;
    ctx->fpr[1] = ctx->fpr[0];

label_800EF3D0:
    ctx->pc = 0x800EF3D0u;
    ctx->downcount -= 3;
    // 800EF3D0: lfd     f0, -14400(r2)
    if (!ppc_fp_available_inline(ctx, 0x800EF3D0u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14400);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800EF3D4:
    ctx->pc = 0x800EF3D4u;
    // 800EF3D4: fcmpo   cr0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x800EF3D4u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[1], ctx->fpr[0], true);

label_800EF3D8:
    ctx->pc = 0x800EF3D8u;
    // 800EF3D8: bc    4, 1, 0x800EF3E0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800EF3E0;
        }
    }

label_800EF3DC:
    ctx->pc = 0x800EF3DCu;
    ctx->downcount -= 1;
    // 800EF3DC: lfs     f1, -14392(r2)
    if (!ppc_fp_available_inline(ctx, 0x800EF3DCu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14392);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800EF3E0:
    ctx->pc = 0x800EF3E0u;
    ctx->downcount -= 10;
    // 800EF3E0: lfs     f0, -14388(r2)
    if (!ppc_fp_available_inline(ctx, 0x800EF3E0u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14388);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_800EF3E4:
    ctx->pc = 0x800EF3E4u;
    // 800EF3E4: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800EF3E8:
    ctx->pc = 0x800EF3E8u;
    // 800EF3E8: lfs     f30, -14384(r2)
    if (!ppc_fp_available_inline(ctx, 0x800EF3E8u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14384);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[30] = value;
        ctx->ps1[30] = value;
    }

label_800EF3EC:
    ctx->pc = 0x800EF3ECu;
    // 800EF3EC: addi    r22, r31, 1016
    ctx->gpr[22] = ctx->gpr[31] + (u32)(s32)(1016);

label_800EF3F0:
    ctx->pc = 0x800EF3F0u;
    // 800EF3F0: fmuls   f29, f0, f1
    if (!ppc_fp_available_inline(ctx, 0x800EF3F0u)) return;
    ppc_fmuls(ctx, 29, 0, 1);

label_800EF3F4:
    ctx->pc = 0x800EF3F4u;
    // 800EF3F4: lfs     f31, -14380(r2)
    if (!ppc_fp_available_inline(ctx, 0x800EF3F4u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14380);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[31] = value;
        ctx->ps1[31] = value;
    }

label_800EF3F8:
    ctx->pc = 0x800EF3F8u;
    // 800EF3F8: addi    r23, r31, 872
    ctx->gpr[23] = ctx->gpr[31] + (u32)(s32)(872);

label_800EF3FC:
    ctx->pc = 0x800EF3FCu;
    // 800EF3FC: addi    r26, r3, -9376
    ctx->gpr[26] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800EF400:
    ctx->pc = 0x800EF400u;
    // 800EF400: li      r21, 0
    ctx->gpr[21] = (u32)(s32)(0);

label_800EF404:
    ctx->pc = 0x800EF404u;
    // 800EF404: b       0x800EF490
    {
            goto label_800EF490;
    }

label_800EF408:
    ctx->pc = 0x800EF408u;
    ctx->downcount -= 2;
    // 800EF408: lfs     f1, 0(r22)
    if (!ppc_fp_available_inline(ctx, 0x800EF408u)) return;
    {
        u32 ea = ctx->gpr[22] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800EF40C:
    // 800EF40C: bl      0x8016D838
    {
            ctx->lr = 0x800EF410u;
            ctx->pc = 0x8016D838u;
            return;
    }

label_800EF410:
    ctx->pc = 0x800EF410u;
    ctx->downcount -= 5;
    // 800EF410: frsp    f0, f1
    if (!ppc_fp_available_inline(ctx, 0x800EF410u)) return;
    ppc_frsp(ctx, 0, 1);

label_800EF414:
    ctx->pc = 0x800EF414u;
    // 800EF414: lfs     f1, 0(r22)
    if (!ppc_fp_available_inline(ctx, 0x800EF414u)) return;
    {
        u32 ea = ctx->gpr[22] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800EF418:
    ctx->pc = 0x800EF418u;
    // 800EF418: fmuls   f0, f30, f0
    if (!ppc_fp_available_inline(ctx, 0x800EF418u)) return;
    ppc_fmuls(ctx, 0, 30, 0);

label_800EF41C:
    ctx->pc = 0x800EF41Cu;
    // 800EF41C: stfs     f0, 12(r1)
    if (!ppc_fp_available_inline(ctx, 0x800EF41Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_800EF420:
    // 800EF420: bl      0x8016D14C
    {
            ctx->lr = 0x800EF424u;
            ctx->pc = 0x8016D14Cu;
            return;
    }

label_800EF424:
    ctx->pc = 0x800EF424u;
    ctx->downcount -= 14;
    // 800EF424: frsp    f0, f1
    if (!ppc_fp_available_inline(ctx, 0x800EF424u)) return;
    ppc_frsp(ctx, 0, 1);

label_800EF428:
    // 800EF428: addi    r0, r21, 1
    ctx->gpr[0] = ctx->gpr[21] + (u32)(s32)(1);

label_800EF42C:
    // 800EF42C: mulli   r0, r0, 22904
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)22904);

label_800EF430:
    // 800EF430: addi    r4, r1, 12
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(12);

label_800EF434:
    ctx->pc = 0x800EF434u;
    // 800EF434: fmadds f0, f30, f0, f31
    if (!ppc_fp_available_inline(ctx, 0x800EF434u)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[30], ctx->fpr[0], ctx->fpr[31], true, false, false, &result))
            ctx->fpr[0] = ctx->ps1[0] = result;
    }

label_800EF438:
    // 800EF438: add   r3, r26, r0
    {
        u32 a = ctx->gpr[26];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800EF43C:
    // 800EF43C: addis   r20, r3, 4
    ctx->gpr[20] = ctx->gpr[3] + ((u32)(s32)(4) << 16);

label_800EF440:
    ctx->pc = 0x800EF440u;
    // 800EF440: fadds   f0, f29, f0
    if (!ppc_fp_available_inline(ctx, 0x800EF440u)) return;
    ppc_fadds(ctx, 0, 29, 0);

label_800EF444:
    // 800EF444: addi    r20, r20, -11864
    ctx->gpr[20] = ctx->gpr[20] + (u32)(s32)(-11864);

label_800EF448:
    // 800EF448: or   r3, r20, r20
    {
        ctx->gpr[3] = ctx->gpr[20] | ctx->gpr[20];
    }

label_800EF44C:
    ctx->pc = 0x800EF44Cu;
    // 800EF44C: stfs     f0, 20(r1)
    if (!ppc_fp_available_inline(ctx, 0x800EF44Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_800EF450:
    // 800EF450: bl      0x800BC1D0
    {
            ctx->lr = 0x800EF454u;
            ctx->pc = 0x800BC1D0u;
            return;
    }

label_800EF454:
    ctx->pc = 0x800EF454u;
    ctx->downcount -= 3;
    // 800EF454: lwz     r0, 0(r23)
    {
        u32 ea = ctx->gpr[23] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800EF458:
    // 800EF458: cmpwi   r0, 0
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

label_800EF45C:
    // 800EF45C: bc    12, 2, 0x800EF474
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800EF474;
        }
    }

label_800EF460:
    ctx->downcount -= 4;
    // 800EF460: or   r5, r20, r20
    {
        ctx->gpr[5] = ctx->gpr[20] | ctx->gpr[20];
    }

label_800EF464:
    // 800EF464: addi    r3, r31, 1744
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(1744);

label_800EF468:
    // 800EF468: addi    r4, r31, 1528
    ctx->gpr[4] = ctx->gpr[31] + (u32)(s32)(1528);

label_800EF46C:
    // 800EF46C: bl      0x80108B14
    {
            ctx->lr = 0x800EF470u;
            ctx->pc = 0x80108B14u;
            return;
    }

label_800EF470:
    ctx->downcount -= 1;
    // 800EF470: b       0x800EF484
    {
            goto label_800EF484;
    }

label_800EF474:
    ctx->downcount -= 4;
    // 800EF474: or   r5, r20, r20
    {
        ctx->gpr[5] = ctx->gpr[20] | ctx->gpr[20];
    }

label_800EF478:
    // 800EF478: addi    r3, r31, 1312
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(1312);

label_800EF47C:
    // 800EF47C: addi    r4, r31, 1096
    ctx->gpr[4] = ctx->gpr[31] + (u32)(s32)(1096);

label_800EF480:
    // 800EF480: bl      0x80108B14
    {
            ctx->lr = 0x800EF484u;
            ctx->pc = 0x80108B14u;
            return;
    }

label_800EF484:
    ctx->downcount -= 3;
    // 800EF484: addi    r22, r22, 4
    ctx->gpr[22] = ctx->gpr[22] + (u32)(s32)(4);

label_800EF488:
    // 800EF488: addi    r23, r23, 4
    ctx->gpr[23] = ctx->gpr[23] + (u32)(s32)(4);

label_800EF48C:
    // 800EF48C: addi    r21, r21, 1
    ctx->gpr[21] = ctx->gpr[21] + (u32)(s32)(1);

label_800EF490:
    ctx->pc = 0x800EF490u;
    ctx->downcount -= 3;
    // 800EF490: lwz     r0, -23180(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23180);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800EF494:
    // 800EF494: cmpw    r21, r0
    {
        s32 val_a = (s32)(ctx->gpr[21]);
        s32 val_b = (s32)(ctx->gpr[0]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800EF498:
    // 800EF498: bc    12, 0, 0x800EF408
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800EF408u;
                return;
            }
            goto label_800EF408;
        }
    }

label_800EF49C:
    ctx->pc = 0x800EF49Cu;
    ctx->downcount -= 4;
    // 800EF49C: lfs     f1, -1944(r29)
    if (!ppc_fp_available_inline(ctx, 0x800EF49Cu)) return;
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1944);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800EF4A0:
    ctx->pc = 0x800EF4A0u;
    // 800EF4A0: lfd     f0, -14408(r2)
    if (!ppc_fp_available_inline(ctx, 0x800EF4A0u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14408);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800EF4A4:
    ctx->pc = 0x800EF4A4u;
    // 800EF4A4: fcmpo   cr0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x800EF4A4u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[1], ctx->fpr[0], true);

label_800EF4A8:
    ctx->pc = 0x800EF4A8u;
    // 800EF4A8: bc    4, 1, 0x800EF5EC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800EF5EC;
        }
    }

label_800EF4AC:
    ctx->pc = 0x800EF4ACu;
    ctx->downcount -= 1;
    // 800EF4AC: bl      0x800AF20C
    {
            ctx->lr = 0x800EF4B0u;
            ctx->pc = 0x800AF20Cu;
            return;
    }

label_800EF4B0:
    ctx->pc = 0x800EF4B0u;
    ctx->downcount -= 4;
    // 800EF4B0: lbz     r3, -1948(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1948);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_800EF4B4:
    ctx->pc = 0x800EF4B4u;
    // 800EF4B4: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_800EF4B8:
    ctx->pc = 0x800EF4B8u;
    // 800EF4B8: stb     r0, -1948(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1948);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800EF4BC:
    ctx->pc = 0x800EF4BCu;
    // 800EF4BC: b       0x800EF5EC
    {
            goto label_800EF5EC;
    }

label_800EF4C0:
    ctx->pc = 0x800EF4C0u;
    ctx->downcount -= 3;
    // 800EF4C0: lwz     r0, -1944(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1944);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800EF4C4:
    ctx->pc = 0x800EF4C4u;
    // 800EF4C4: cmpwi   r0, 0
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

label_800EF4C8:
    ctx->pc = 0x800EF4C8u;
    // 800EF4C8: bc    4, 2, 0x800EF5EC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800EF5EC;
        }
    }

label_800EF4CC:
    ctx->pc = 0x800EF4CCu;
    ctx->downcount -= 1;
    // 800EF4CC: bl      0x801072DC
    {
            ctx->lr = 0x800EF4D0u;
            ctx->pc = 0x801072DCu;
            return;
    }

label_800EF4D0:
    ctx->pc = 0x800EF4D0u;
    ctx->downcount -= 2;
    // 800EF4D0: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800EF4D4:
    ctx->pc = 0x800EF4D4u;
    // 800EF4D4: bl      0x80008438
    {
            ctx->lr = 0x800EF4D8u;
            ctx->pc = 0x80008438u;
            return;
    }

label_800EF4D8:
    ctx->pc = 0x800EF4D8u;
    ctx->downcount -= 4;
    // 800EF4D8: lbz     r3, -23214(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23214);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_800EF4DC:
    ctx->pc = 0x800EF4DCu;
    // 800EF4DC: lbz     r4, -23215(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23215);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_800EF4E0:
    ctx->pc = 0x800EF4E0u;
    // 800EF4E0: lbz     r5, -23216(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23216);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_800EF4E4:
    ctx->pc = 0x800EF4E4u;
    // 800EF4E4: bl      0x80107FEC
    {
            ctx->lr = 0x800EF4E8u;
            ctx->pc = 0x80107FECu;
            return;
    }

label_800EF4E8:
    ctx->pc = 0x800EF4E8u;
    ctx->downcount -= 3;
    // 800EF4E8: lfs     f1, -23196(r13)
    if (!ppc_fp_available_inline(ctx, 0x800EF4E8u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23196);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800EF4EC:
    ctx->pc = 0x800EF4ECu;
    // 800EF4EC: lfs     f2, -23200(r13)
    if (!ppc_fp_available_inline(ctx, 0x800EF4ECu)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23200);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_800EF4F0:
    ctx->pc = 0x800EF4F0u;
    // 800EF4F0: bl      0x801077AC
    {
            ctx->lr = 0x800EF4F4u;
            ctx->pc = 0x801077ACu;
            return;
    }

label_800EF4F4:
    ctx->pc = 0x800EF4F4u;
    ctx->downcount -= 2;
    // 800EF4F4: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800EF4F8:
    ctx->pc = 0x800EF4F8u;
    // 800EF4F8: bl      0x8000C58C
    {
            ctx->lr = 0x800EF4FCu;
            ctx->pc = 0x8000C58Cu;
            return;
    }

label_800EF4FC:
    ctx->pc = 0x800EF4FCu;
    ctx->downcount -= 1;
    // 800EF4FC: bl      0x800ABFE4
    {
            ctx->lr = 0x800EF500u;
            ctx->pc = 0x800ABFE4u;
            return;
    }

label_800EF500:
    ctx->pc = 0x800EF500u;
    ctx->downcount -= 3;
    // 800EF500: li      r4, 3
    ctx->gpr[4] = (u32)(s32)(3);

label_800EF504:
    ctx->pc = 0x800EF504u;
    // 800EF504: addi    r3, r3, 1460
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(1460);

label_800EF508:
    ctx->pc = 0x800EF508u;
    // 800EF508: bl      0x8006EDF0
    {
            ctx->lr = 0x800EF50Cu;
            ctx->pc = 0x8006EDF0u;
            return;
    }

label_800EF50C:
    ctx->pc = 0x800EF50Cu;
    ctx->downcount -= 1;
    // 800EF50C: bl      0x800CAD3C
    {
            ctx->lr = 0x800EF510u;
            ctx->pc = 0x800CAD3Cu;
            return;
    }

label_800EF510:
    ctx->pc = 0x800EF510u;
    ctx->downcount -= 7;
    // 800EF510: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800EF514:
    ctx->pc = 0x800EF514u;
    // 800EF514: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800EF518:
    ctx->pc = 0x800EF518u;
    // 800EF518: addi    r4, r3, -9376
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800EF51C:
    ctx->pc = 0x800EF51Cu;
    // 800EF51C: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800EF520:
    ctx->pc = 0x800EF520u;
    // 800EF520: addis   r4, r4, 10
    ctx->gpr[4] = ctx->gpr[4] + ((u32)(s32)(10) << 16);

label_800EF524:
    ctx->pc = 0x800EF524u;
    // 800EF524: stw     r0, -11888(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11888);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800EF528:
    ctx->pc = 0x800EF528u;
    // 800EF528: bl      0x800E0104
    {
            ctx->lr = 0x800EF52Cu;
            ctx->pc = 0x800E0104u;
            return;
    }

label_800EF52C:
    ctx->pc = 0x800EF52Cu;
    ctx->downcount -= 1;
    // 800EF52C: bl      0x801072DC
    {
            ctx->lr = 0x800EF530u;
            ctx->pc = 0x801072DCu;
            return;
    }

label_800EF530:
    ctx->pc = 0x800EF530u;
    ctx->downcount -= 1;
    // 800EF530: bl      0x801089EC
    {
            ctx->lr = 0x800EF534u;
            ctx->pc = 0x801089ECu;
            return;
    }

label_800EF534:
    ctx->pc = 0x800EF534u;
    ctx->downcount -= 4;
    // 800EF534: lfs     f1, -14392(r2)
    if (!ppc_fp_available_inline(ctx, 0x800EF534u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14392);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800EF538:
    ctx->pc = 0x800EF538u;
    // 800EF538: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800EF53C:
    ctx->pc = 0x800EF53Cu;
    // 800EF53C: li      r4, 3
    ctx->gpr[4] = (u32)(s32)(3);

label_800EF540:
    ctx->pc = 0x800EF540u;
    // 800EF540: bl      0x80080784
    {
            ctx->lr = 0x800EF544u;
            ctx->pc = 0x80080784u;
            return;
    }

label_800EF544:
    ctx->pc = 0x800EF544u;
    ctx->downcount -= 3;
    // 800EF544: or   r3, r21, r21
    {
        ctx->gpr[3] = ctx->gpr[21] | ctx->gpr[21];
    }

label_800EF548:
    ctx->pc = 0x800EF548u;
    // 800EF548: li      r4, 67
    ctx->gpr[4] = (u32)(s32)(67);

label_800EF54C:
    ctx->pc = 0x800EF54Cu;
    // 800EF54C: bl      0x800AB170
    {
            ctx->lr = 0x800EF550u;
            ctx->pc = 0x800AB170u;
            return;
    }

label_800EF550:
    ctx->pc = 0x800EF550u;
    ctx->downcount -= 11;
    // 800EF550: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800EF554:
    ctx->pc = 0x800EF554u;
    // 800EF554: lbz     r0, 13752(r21)
    {
        u32 ea = ctx->gpr[21] + (u32)(s32)(13752);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800EF558:
    ctx->pc = 0x800EF558u;
    // 800EF558: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800EF55C:
    ctx->pc = 0x800EF55Cu;
    // 800EF55C: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800EF560:
    ctx->pc = 0x800EF560u;
    // 800EF560: rlwimi r0, r4, 4, 26, 27
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[4], 4u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0x00000030u) | (rot & 0x00000030u);
    }

label_800EF564:
    ctx->pc = 0x800EF564u;
    // 800EF564: addi    r4, r31, 2892
    ctx->gpr[4] = ctx->gpr[31] + (u32)(s32)(2892);

label_800EF568:
    ctx->pc = 0x800EF568u;
    // 800EF568: addis   r20, r3, 4
    ctx->gpr[20] = ctx->gpr[3] + ((u32)(s32)(4) << 16);

label_800EF56C:
    ctx->pc = 0x800EF56Cu;
    // 800EF56C: stb     r0, 13752(r21)
    {
        u32 ea = ctx->gpr[21] + (u32)(s32)(13752);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800EF570:
    ctx->pc = 0x800EF570u;
    // 800EF570: addi    r20, r20, -11864
    ctx->gpr[20] = ctx->gpr[20] + (u32)(s32)(-11864);

label_800EF574:
    ctx->pc = 0x800EF574u;
    // 800EF574: or   r3, r20, r20
    {
        ctx->gpr[3] = ctx->gpr[20] | ctx->gpr[20];
    }

label_800EF578:
    ctx->pc = 0x800EF578u;
    // 800EF578: bl      0x800BB208
    {
            ctx->lr = 0x800EF57Cu;
            ctx->pc = 0x800BB208u;
            return;
    }

label_800EF57C:
    ctx->pc = 0x800EF57Cu;
    ctx->downcount -= 3;
    // 800EF57C: lfs     f1, -23172(r13)
    if (!ppc_fp_available_inline(ctx, 0x800EF57Cu)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23172);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800EF580:
    ctx->pc = 0x800EF580u;
    // 800EF580: or   r3, r20, r20
    {
        ctx->gpr[3] = ctx->gpr[20] | ctx->gpr[20];
    }

label_800EF584:
    ctx->pc = 0x800EF584u;
    // 800EF584: bl      0x800BBB20
    {
            ctx->lr = 0x800EF588u;
            ctx->pc = 0x800BBB20u;
            return;
    }

label_800EF588:
    ctx->pc = 0x800EF588u;
    ctx->downcount -= 7;
    // 800EF588: lwz     r4, 2892(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(2892);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800EF58C:
    ctx->pc = 0x800EF58Cu;
    // 800EF58C: lwz     r3, 2896(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(2896);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800EF590:
    ctx->pc = 0x800EF590u;
    // 800EF590: lwz     r0, 2900(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(2900);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800EF594:
    ctx->pc = 0x800EF594u;
    // 800EF594: stw     r4, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800EF598:
    ctx->pc = 0x800EF598u;
    // 800EF598: stw     r3, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800EF59C:
    ctx->pc = 0x800EF59Cu;
    // 800EF59C: stw     r0, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800EF5A0:
    ctx->pc = 0x800EF5A0u;
    // 800EF5A0: bl      0x80074EA8
    {
            ctx->lr = 0x800EF5A4u;
            ctx->pc = 0x80074EA8u;
            return;
    }

label_800EF5A4:
    ctx->pc = 0x800EF5A4u;
    ctx->downcount -= 2;
    // 800EF5A4: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800EF5A8:
    ctx->pc = 0x800EF5A8u;
    // 800EF5A8: bl      0x8008B210
    {
            ctx->lr = 0x800EF5ACu;
            ctx->pc = 0x8008B210u;
            return;
    }

label_800EF5AC:
    ctx->pc = 0x800EF5ACu;
    ctx->downcount -= 3;
    // 800EF5AC: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800EF5B0:
    ctx->pc = 0x800EF5B0u;
    // 800EF5B0: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_800EF5B4:
    ctx->pc = 0x800EF5B4u;
    // 800EF5B4: bl      0x8000844C
    {
            ctx->lr = 0x800EF5B8u;
            ctx->pc = 0x8000844Cu;
            return;
    }

label_800EF5B8:
    ctx->pc = 0x800EF5B8u;
    ctx->downcount -= 2;
    // 800EF5B8: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800EF5BC:
    ctx->pc = 0x800EF5BCu;
    // 800EF5BC: bl      0x80008438
    {
            ctx->lr = 0x800EF5C0u;
            ctx->pc = 0x80008438u;
            return;
    }

label_800EF5C0:
    ctx->pc = 0x800EF5C0u;
    ctx->downcount -= 7;
    // 800EF5C0: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800EF5C4:
    ctx->pc = 0x800EF5C4u;
    // 800EF5C4: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800EF5C8:
    ctx->pc = 0x800EF5C8u;
    // 800EF5C8: addi    r4, r3, -9376
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800EF5CC:
    ctx->pc = 0x800EF5CCu;
    // 800EF5CC: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800EF5D0:
    ctx->pc = 0x800EF5D0u;
    // 800EF5D0: addis   r4, r4, 1
    ctx->gpr[4] = ctx->gpr[4] + ((u32)(s32)(1) << 16);

label_800EF5D4:
    ctx->pc = 0x800EF5D4u;
    // 800EF5D4: stb     r0, -1792(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-1792);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800EF5D8:
    ctx->pc = 0x800EF5D8u;
    // 800EF5D8: bl      0x800BFCCC
    {
            ctx->lr = 0x800EF5DCu;
            ctx->pc = 0x800BFCCCu;
            return;
    }

label_800EF5DC:
    ctx->pc = 0x800EF5DCu;
    ctx->downcount -= 4;
    // 800EF5DC: addi    r4, r1, 36
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(36);

label_800EF5E0:
    ctx->pc = 0x800EF5E0u;
    // 800EF5E0: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800EF5E4:
    ctx->pc = 0x800EF5E4u;
    // 800EF5E4: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_800EF5E8:
    ctx->pc = 0x800EF5E8u;
    // 800EF5E8: bl      0x8004C0CC
    {
            ctx->lr = 0x800EF5ECu;
            ctx->pc = 0x8004C0CCu;
            return;
    }

label_800EF5EC:
    ctx->pc = 0x800EF5ECu;
    ctx->downcount -= 22;
    // 800EF5EC: psq_l   f31, 136(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x800EF5ECu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(136);
        ppc_psq_load_inline(ctx, 31u, ea, false, 0u, false, 0x800EF5ECu);
        if (ctx->exception) return;
    }

label_800EF5F0:
    ctx->pc = 0x800EF5F0u;
    // 800EF5F0: lfd     f31, 128(r1)
    if (!ppc_fp_available_inline(ctx, 0x800EF5F0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(128);
        ctx->fpr[31] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800EF5F4:
    ctx->pc = 0x800EF5F4u;
    // 800EF5F4: psq_l   f30, 120(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x800EF5F4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(120);
        ppc_psq_load_inline(ctx, 30u, ea, false, 0u, false, 0x800EF5F4u);
        if (ctx->exception) return;
    }

label_800EF5F8:
    ctx->pc = 0x800EF5F8u;
    // 800EF5F8: lfd     f30, 112(r1)
    if (!ppc_fp_available_inline(ctx, 0x800EF5F8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(112);
        ctx->fpr[30] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800EF5FC:
    ctx->pc = 0x800EF5FCu;
    // 800EF5FC: psq_l   f29, 104(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x800EF5FCu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ppc_psq_load_inline(ctx, 29u, ea, false, 0u, false, 0x800EF5FCu);
        if (ctx->exception) return;
    }

label_800EF600:
    ctx->pc = 0x800EF600u;
    // 800EF600: lfd     f29, 96(r1)
    if (!ppc_fp_available_inline(ctx, 0x800EF600u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(96);
        ctx->fpr[29] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800EF604:
    ctx->pc = 0x800EF604u;
    // 800EF604: lmw     r20, 48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        for (u32 r = 20; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_800EF608:
    ctx->pc = 0x800EF608u;
    // 800EF608: lwz     r0, 148(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(148);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800EF60C:
    ctx->pc = 0x800EF60Cu;
    // 800EF60C: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_800EF610:
    ctx->pc = 0x800EF610u;
    // 800EF610: addi    r1, r1, 144
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(144);

label_800EF614:
    ctx->pc = 0x800EF614u;
    // 800EF614: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_800EE860;
        }
    }

label_800EF618:
    ctx->pc = 0x800EF618u;
    ctx->downcount -= 18;
    // 800EF618: stwu     r1, -384(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-384);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_800EF61C:
    ctx->pc = 0x800EF61Cu;
    // 800EF61C: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_800EF620:
    ctx->pc = 0x800EF620u;
    // 800EF620: lis     r3, -32712
    ctx->gpr[3] = ((u32)(s32)(-32712) << 16);

label_800EF624:
    ctx->pc = 0x800EF624u;
    // 800EF624: stw     r0, 388(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(388);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800EF628:
    ctx->pc = 0x800EF628u;
    // 800EF628: stmw     r23, 348(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(348);
        for (u32 r = 23; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_800EF62C:
    ctx->pc = 0x800EF62Cu;
    // 800EF62C: li      r31, 0
    ctx->gpr[31] = (u32)(s32)(0);

label_800EF630:
    ctx->pc = 0x800EF630u;
    // 800EF630: addi    r30, r3, -20192
    ctx->gpr[30] = ctx->gpr[3] + (u32)(s32)(-20192);

label_800EF634:
    ctx->pc = 0x800EF634u;
    // 800EF634: bl      0x800ABFE4
    {
            ctx->lr = 0x800EF638u;
            ctx->pc = 0x800ABFE4u;
            return;
    }

label_800EF638:
    ctx->pc = 0x800EF638u;
    ctx->downcount -= 7;
    // 800EF638: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800EF63C:
    ctx->pc = 0x800EF63Cu;
    // 800EF63C: lfd     f1, -14368(r2)
    if (!ppc_fp_available_inline(ctx, 0x800EF63Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14368);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800EF640:
    ctx->pc = 0x800EF640u;
    // 800EF640: addi    r4, r3, -9376
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800EF644:
    ctx->pc = 0x800EF644u;
    // 800EF644: addis   r3, r4, 1
    ctx->gpr[3] = ctx->gpr[4] + ((u32)(s32)(1) << 16);

label_800EF648:
    ctx->pc = 0x800EF648u;
    // 800EF648: lfs     f0, -1940(r3)
    if (!ppc_fp_available_inline(ctx, 0x800EF648u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-1940);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_800EF64C:
    ctx->pc = 0x800EF64Cu;
    // 800EF64C: fcmpu   cr0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x800EF64Cu)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[1], ctx->fpr[0], false);

label_800EF650:
    ctx->pc = 0x800EF650u;
    // 800EF650: bc    4, 2, 0x800EF85C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800EF85C;
        }
    }

label_800EF654:
    ctx->pc = 0x800EF654u;
    ctx->downcount -= 4;
    // 800EF654: addis   r3, r4, 10
    ctx->gpr[3] = ctx->gpr[4] + ((u32)(s32)(10) << 16);

label_800EF658:
    ctx->pc = 0x800EF658u;
    // 800EF658: lwz     r0, -8848(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-8848);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800EF65C:
    ctx->pc = 0x800EF65Cu;
    // 800EF65C: rlwinm. r0, r0, 0, 29, 29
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

label_800EF660:
    ctx->pc = 0x800EF660u;
    // 800EF660: bc    12, 2, 0x800EF85C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800EF85C;
        }
    }

label_800EF664:
    ctx->pc = 0x800EF664u;
    ctx->downcount -= 2;
    // 800EF664: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800EF668:
    ctx->pc = 0x800EF668u;
    // 800EF668: bl      0x800BFCCC
    {
            ctx->lr = 0x800EF66Cu;
            ctx->pc = 0x800BFCCCu;
            return;
    }

label_800EF66C:
    ctx->pc = 0x800EF66Cu;
    ctx->downcount -= 1;
    // 800EF66C: bl      0x8003525C
    {
            ctx->lr = 0x800EF670u;
            ctx->pc = 0x8003525Cu;
            return;
    }

label_800EF670:
    ctx->pc = 0x800EF670u;
    ctx->downcount -= 2;
    // 800EF670: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800EF674:
    ctx->pc = 0x800EF674u;
    // 800EF674: bl      0x800FFFE4
    {
            ctx->lr = 0x800EF678u;
            ctx->pc = 0x800FFFE4u;
            return;
    }

label_800EF678:
    ctx->pc = 0x800EF678u;
    ctx->downcount -= 1;
    // 800EF678: bl      0x80095A04
    {
            ctx->lr = 0x800EF67Cu;
            ctx->pc = 0x80095A04u;
            return;
    }

label_800EF67C:
    ctx->pc = 0x800EF67Cu;
    ctx->downcount -= 1;
    // 800EF67C: bl      0x800D4E1C
    {
            ctx->lr = 0x800EF680u;
            ctx->pc = 0x800D4E1Cu;
            return;
    }

label_800EF680:
    ctx->pc = 0x800EF680u;
    ctx->downcount -= 7;
    // 800EF680: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800EF684:
    ctx->pc = 0x800EF684u;
    // 800EF684: lfs     f1, -14360(r2)
    if (!ppc_fp_available_inline(ctx, 0x800EF684u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14360);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800EF688:
    ctx->pc = 0x800EF688u;
    // 800EF688: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800EF68C:
    ctx->pc = 0x800EF68Cu;
    // 800EF68C: addis   r23, r3, 4
    ctx->gpr[23] = ctx->gpr[3] + ((u32)(s32)(4) << 16);

label_800EF690:
    ctx->pc = 0x800EF690u;
    // 800EF690: addi    r23, r23, -11864
    ctx->gpr[23] = ctx->gpr[23] + (u32)(s32)(-11864);

label_800EF694:
    ctx->pc = 0x800EF694u;
    // 800EF694: or   r3, r23, r23
    {
        ctx->gpr[3] = ctx->gpr[23] | ctx->gpr[23];
    }

label_800EF698:
    ctx->pc = 0x800EF698u;
    // 800EF698: bl      0x800BBB20
    {
            ctx->lr = 0x800EF69Cu;
            ctx->pc = 0x800BBB20u;
            return;
    }

label_800EF69C:
    ctx->pc = 0x800EF69Cu;
    ctx->downcount -= 3;
    // 800EF69C: or   r3, r23, r23
    {
        ctx->gpr[3] = ctx->gpr[23] | ctx->gpr[23];
    }

label_800EF6A0:
    ctx->pc = 0x800EF6A0u;
    // 800EF6A0: li      r4, 61
    ctx->gpr[4] = (u32)(s32)(61);

label_800EF6A4:
    ctx->pc = 0x800EF6A4u;
    // 800EF6A4: bl      0x800AB30C
    {
            ctx->lr = 0x800EF6A8u;
            ctx->pc = 0x800AB30Cu;
            return;
    }

label_800EF6A8:
    ctx->pc = 0x800EF6A8u;
    ctx->downcount -= 6;
    // 800EF6A8: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800EF6AC:
    ctx->pc = 0x800EF6ACu;
    // 800EF6AC: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800EF6B0:
    ctx->pc = 0x800EF6B0u;
    // 800EF6B0: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800EF6B4:
    ctx->pc = 0x800EF6B4u;
    // 800EF6B4: addis   r3, r3, 1
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(1) << 16);

label_800EF6B8:
    ctx->pc = 0x800EF6B8u;
    // 800EF6B8: stb     r0, -1792(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-1792);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800EF6BC:
    ctx->pc = 0x800EF6BCu;
    // 800EF6BC: bl      0x80074EE8
    {
            ctx->lr = 0x800EF6C0u;
            ctx->pc = 0x80074EE8u;
            return;
    }

label_800EF6C0:
    ctx->pc = 0x800EF6C0u;
    ctx->downcount -= 7;
    // 800EF6C0: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800EF6C4:
    ctx->pc = 0x800EF6C4u;
    // 800EF6C4: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800EF6C8:
    ctx->pc = 0x800EF6C8u;
    // 800EF6C8: addi    r4, r3, -9376
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800EF6CC:
    ctx->pc = 0x800EF6CCu;
    // 800EF6CC: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800EF6D0:
    ctx->pc = 0x800EF6D0u;
    // 800EF6D0: addis   r4, r4, 10
    ctx->gpr[4] = ctx->gpr[4] + ((u32)(s32)(10) << 16);

label_800EF6D4:
    ctx->pc = 0x800EF6D4u;
    // 800EF6D4: stw     r0, -11888(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11888);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800EF6D8:
    ctx->pc = 0x800EF6D8u;
    // 800EF6D8: bl      0x800E0104
    {
            ctx->lr = 0x800EF6DCu;
            ctx->pc = 0x800E0104u;
            return;
    }

label_800EF6DC:
    ctx->pc = 0x800EF6DCu;
    ctx->downcount -= 1;
    // 800EF6DC: bl      0x800ABFE4
    {
            ctx->lr = 0x800EF6E0u;
            ctx->pc = 0x800ABFE4u;
            return;
    }

label_800EF6E0:
    ctx->pc = 0x800EF6E0u;
    ctx->downcount -= 3;
    // 800EF6E0: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800EF6E4:
    ctx->pc = 0x800EF6E4u;
    // 800EF6E4: addi    r3, r3, 1460
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(1460);

label_800EF6E8:
    ctx->pc = 0x800EF6E8u;
    // 800EF6E8: bl      0x8006EDF0
    {
            ctx->lr = 0x800EF6ECu;
            ctx->pc = 0x8006EDF0u;
            return;
    }

label_800EF6EC:
    ctx->pc = 0x800EF6ECu;
    ctx->downcount -= 1;
    // 800EF6EC: bl      0x800ABFE4
    {
            ctx->lr = 0x800EF6F0u;
            ctx->pc = 0x800ABFE4u;
            return;
    }

label_800EF6F0:
    ctx->pc = 0x800EF6F0u;
    ctx->downcount -= 2;
    // 800EF6F0: li      r4, 61
    ctx->gpr[4] = (u32)(s32)(61);

label_800EF6F4:
    ctx->pc = 0x800EF6F4u;
    // 800EF6F4: bl      0x800AB30C
    {
            ctx->lr = 0x800EF6F8u;
            ctx->pc = 0x800AB30Cu;
            return;
    }

label_800EF6F8:
    ctx->pc = 0x800EF6F8u;
    ctx->downcount -= 3;
    // 800EF6F8: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800EF6FC:
    ctx->pc = 0x800EF6FCu;
    // 800EF6FC: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800EF700:
    ctx->pc = 0x800EF700u;
    // 800EF700: bl      0x8000844C
    {
            ctx->lr = 0x800EF704u;
            ctx->pc = 0x8000844Cu;
            return;
    }

label_800EF704:
    ctx->pc = 0x800EF704u;
    ctx->downcount -= 2;
    // 800EF704: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800EF708:
    ctx->pc = 0x800EF708u;
    // 800EF708: bl      0x80008438
    {
            ctx->lr = 0x800EF70Cu;
            ctx->pc = 0x80008438u;
            return;
    }

label_800EF70C:
    ctx->pc = 0x800EF70Cu;
    ctx->downcount -= 4;
    // 800EF70C: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800EF710:
    ctx->pc = 0x800EF710u;
    // 800EF710: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800EF714:
    ctx->pc = 0x800EF714u;
    // 800EF714: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_800EF718:
    ctx->pc = 0x800EF718u;
    // 800EF718: bl      0x80107FEC
    {
            ctx->lr = 0x800EF71Cu;
            ctx->pc = 0x80107FECu;
            return;
    }

label_800EF71C:
    ctx->pc = 0x800EF71Cu;
    ctx->downcount -= 4;
    // 800EF71C: li      r3, 14
    ctx->gpr[3] = (u32)(s32)(14);

label_800EF720:
    ctx->pc = 0x800EF720u;
    // 800EF720: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800EF724:
    ctx->pc = 0x800EF724u;
    // 800EF724: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_800EF728:
    ctx->pc = 0x800EF728u;
    // 800EF728: bl      0x8004C0CC
    {
            ctx->lr = 0x800EF72Cu;
            ctx->pc = 0x8004C0CCu;
            return;
    }

label_800EF72C:
    ctx->pc = 0x800EF72Cu;
    ctx->downcount -= 3;
    // 800EF72C: addi    r3, r13, -23196
    ctx->gpr[3] = ctx->gpr[13] + (u32)(s32)(-23196);

label_800EF730:
    ctx->pc = 0x800EF730u;
    // 800EF730: addi    r4, r13, -23200
    ctx->gpr[4] = ctx->gpr[13] + (u32)(s32)(-23200);

label_800EF734:
    ctx->pc = 0x800EF734u;
    // 800EF734: bl      0x80107808
    {
            ctx->lr = 0x800EF738u;
            ctx->pc = 0x80107808u;
            return;
    }

label_800EF738:
    ctx->pc = 0x800EF738u;
    ctx->downcount -= 3;
    // 800EF738: lfs     f1, -14420(r2)
    if (!ppc_fp_available_inline(ctx, 0x800EF738u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14420);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800EF73C:
    ctx->pc = 0x800EF73Cu;
    // 800EF73C: fmr    f2, f1
    if (!ppc_fp_available_inline(ctx, 0x800EF73Cu)) return;
    ctx->fpr[2] = ctx->fpr[1];

label_800EF740:
    ctx->pc = 0x800EF740u;
    // 800EF740: bl      0x801077AC
    {
            ctx->lr = 0x800EF744u;
            ctx->pc = 0x801077ACu;
            return;
    }

label_800EF744:
    ctx->pc = 0x800EF744u;
    ctx->downcount -= 2;
    // 800EF744: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800EF748:
    ctx->pc = 0x800EF748u;
    // 800EF748: bl      0x8000C58C
    {
            ctx->lr = 0x800EF74Cu;
            ctx->pc = 0x8000C58Cu;
            return;
    }

label_800EF74C:
    ctx->pc = 0x800EF74Cu;
    ctx->downcount -= 5;
    // 800EF74C: addi    r3, r30, 1744
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(1744);

label_800EF750:
    ctx->pc = 0x800EF750u;
    // 800EF750: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800EF754:
    ctx->pc = 0x800EF754u;
    // 800EF754: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_800EF758:
    ctx->pc = 0x800EF758u;
    // 800EF758: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_800EF75C:
    ctx->pc = 0x800EF75Cu;
    // 800EF75C: bl      0x801084D0
    {
            ctx->lr = 0x800EF760u;
            ctx->pc = 0x801084D0u;
            return;
    }

label_800EF760:
    ctx->pc = 0x800EF760u;
    ctx->downcount -= 5;
    // 800EF760: addi    r3, r30, 1528
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(1528);

label_800EF764:
    ctx->pc = 0x800EF764u;
    // 800EF764: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800EF768:
    ctx->pc = 0x800EF768u;
    // 800EF768: li      r5, 3
    ctx->gpr[5] = (u32)(s32)(3);

label_800EF76C:
    ctx->pc = 0x800EF76Cu;
    // 800EF76C: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_800EF770:
    ctx->pc = 0x800EF770u;
    // 800EF770: bl      0x801084D0
    {
            ctx->lr = 0x800EF774u;
            ctx->pc = 0x801084D0u;
            return;
    }

label_800EF774:
    ctx->pc = 0x800EF774u;
    ctx->downcount -= 1;
    // 800EF774: li      r26, 0
    ctx->gpr[26] = (u32)(s32)(0);

label_800EF778:
    ctx->downcount -= 6;
    // 800EF778: or   r4, r26, r26
    {
        ctx->gpr[4] = ctx->gpr[26] | ctx->gpr[26];
    }

label_800EF77C:
    // 800EF77C: addi    r3, r30, 1744
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(1744);

label_800EF780:
    // 800EF780: addi    r5, r1, 27
    ctx->gpr[5] = ctx->gpr[1] + (u32)(s32)(27);

label_800EF784:
    // 800EF784: addi    r6, r1, 28
    ctx->gpr[6] = ctx->gpr[1] + (u32)(s32)(28);

label_800EF788:
    // 800EF788: addi    r7, r1, 29
    ctx->gpr[7] = ctx->gpr[1] + (u32)(s32)(29);

label_800EF78C:
    // 800EF78C: bl      0x801078EC
    {
            ctx->lr = 0x800EF790u;
            ctx->pc = 0x801078ECu;
            return;
    }

label_800EF790:
    ctx->downcount -= 10;
    // 800EF790: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800EF794:
    // 800EF794: or   r4, r26, r26
    {
        ctx->gpr[4] = ctx->gpr[26] | ctx->gpr[26];
    }

label_800EF798:
    ctx->pc = 0x800EF798u;
    // 800EF798: stb     r0, 27(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(27);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800EF79C:
    // 800EF79C: addi    r3, r30, 1312
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(1312);

label_800EF7A0:
    // 800EF7A0: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_800EF7A4:
    // 800EF7A4: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_800EF7A8:
    ctx->pc = 0x800EF7A8u;
    // 800EF7A8: stb     r0, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800EF7AC:
    // 800EF7AC: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_800EF7B0:
    ctx->pc = 0x800EF7B0u;
    // 800EF7B0: stb     r0, 29(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800EF7B4:
    // 800EF7B4: bl      0x80107920
    {
            ctx->lr = 0x800EF7B8u;
            ctx->pc = 0x80107920u;
            return;
    }

label_800EF7B8:
    ctx->downcount -= 6;
    // 800EF7B8: or   r4, r26, r26
    {
        ctx->gpr[4] = ctx->gpr[26] | ctx->gpr[26];
    }

label_800EF7BC:
    // 800EF7BC: addi    r3, r30, 1528
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(1528);

label_800EF7C0:
    // 800EF7C0: addi    r5, r1, 27
    ctx->gpr[5] = ctx->gpr[1] + (u32)(s32)(27);

label_800EF7C4:
    // 800EF7C4: addi    r6, r1, 28
    ctx->gpr[6] = ctx->gpr[1] + (u32)(s32)(28);

label_800EF7C8:
    // 800EF7C8: addi    r7, r1, 29
    ctx->gpr[7] = ctx->gpr[1] + (u32)(s32)(29);

label_800EF7CC:
    // 800EF7CC: bl      0x801078EC
    {
            ctx->lr = 0x800EF7D0u;
            ctx->pc = 0x801078ECu;
            return;
    }

label_800EF7D0:
    ctx->downcount -= 10;
    // 800EF7D0: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800EF7D4:
    // 800EF7D4: or   r4, r26, r26
    {
        ctx->gpr[4] = ctx->gpr[26] | ctx->gpr[26];
    }

label_800EF7D8:
    ctx->pc = 0x800EF7D8u;
    // 800EF7D8: stb     r0, 27(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(27);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800EF7DC:
    // 800EF7DC: addi    r3, r30, 1096
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(1096);

label_800EF7E0:
    // 800EF7E0: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_800EF7E4:
    // 800EF7E4: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_800EF7E8:
    ctx->pc = 0x800EF7E8u;
    // 800EF7E8: stb     r0, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800EF7EC:
    // 800EF7EC: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_800EF7F0:
    ctx->pc = 0x800EF7F0u;
    // 800EF7F0: stb     r0, 29(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800EF7F4:
    // 800EF7F4: bl      0x80107920
    {
            ctx->lr = 0x800EF7F8u;
            ctx->pc = 0x80107920u;
            return;
    }

label_800EF7F8:
    ctx->downcount -= 3;
    // 800EF7F8: addi    r26, r26, 1
    ctx->gpr[26] = ctx->gpr[26] + (u32)(s32)(1);

label_800EF7FC:
    // 800EF7FC: cmpwi   r26, 5
    {
        s32 val_a = (s32)(ctx->gpr[26]);
        s32 val_b = (s32)(5);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800EF800:
    // 800EF800: bc    12, 0, 0x800EF778
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800EF778u;
                return;
            }
            goto label_800EF778;
        }
    }

label_800EF804:
    ctx->pc = 0x800EF804u;
    ctx->downcount -= 5;
    // 800EF804: lfs     f1, -14416(r2)
    if (!ppc_fp_available_inline(ctx, 0x800EF804u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14416);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800EF808:
    ctx->pc = 0x800EF808u;
    // 800EF808: or   r3, r23, r23
    {
        ctx->gpr[3] = ctx->gpr[23] | ctx->gpr[23];
    }

label_800EF80C:
    ctx->pc = 0x800EF80Cu;
    // 800EF80C: li      r4, 3
    ctx->gpr[4] = (u32)(s32)(3);

label_800EF810:
    ctx->pc = 0x800EF810u;
    // 800EF810: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_800EF814:
    ctx->pc = 0x800EF814u;
    // 800EF814: bl      0x800A80C8
    {
            ctx->lr = 0x800EF818u;
            ctx->pc = 0x800A80C8u;
            return;
    }

label_800EF818:
    ctx->pc = 0x800EF818u;
    ctx->downcount -= 3;
    // 800EF818: or   r3, r23, r23
    {
        ctx->gpr[3] = ctx->gpr[23] | ctx->gpr[23];
    }

label_800EF81C:
    ctx->pc = 0x800EF81Cu;
    // 800EF81C: li      r4, 122
    ctx->gpr[4] = (u32)(s32)(122);

label_800EF820:
    ctx->pc = 0x800EF820u;
    // 800EF820: bl      0x800AB30C
    {
            ctx->lr = 0x800EF824u;
            ctx->pc = 0x800AB30Cu;
            return;
    }

label_800EF824:
    ctx->pc = 0x800EF824u;
    ctx->downcount -= 2;
    // 800EF824: li      r26, 2
    ctx->gpr[26] = (u32)(s32)(2);

label_800EF828:
    ctx->pc = 0x800EF828u;
    // 800EF828: bl      0x800ABFE4
    {
            ctx->lr = 0x800EF82Cu;
            ctx->pc = 0x800ABFE4u;
            return;
    }

label_800EF82C:
    ctx->pc = 0x800EF82Cu;
    ctx->downcount -= 4;
    // 800EF82C: lbz     r0, 13752(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(13752);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800EF830:
    ctx->pc = 0x800EF830u;
    // 800EF830: rlwimi r0, r26, 4, 26, 27
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[26], 4u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0x00000030u) | (rot & 0x00000030u);
    }

label_800EF834:
    ctx->pc = 0x800EF834u;
    // 800EF834: stb     r0, 13752(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(13752);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800EF838:
    ctx->pc = 0x800EF838u;
    // 800EF838: bl      0x800AE9A0
    {
            ctx->lr = 0x800EF83Cu;
            ctx->pc = 0x800AE9A0u;
            return;
    }

label_800EF83C:
    ctx->pc = 0x800EF83Cu;
    ctx->downcount -= 3;
    // 800EF83C: li      r3, 240
    ctx->gpr[3] = (u32)(s32)(240);

label_800EF840:
    ctx->pc = 0x800EF840u;
    // 800EF840: li      r4, 182
    ctx->gpr[4] = (u32)(s32)(182);

label_800EF844:
    ctx->pc = 0x800EF844u;
    // 800EF844: bl      0x80035280
    {
            ctx->lr = 0x800EF848u;
            ctx->pc = 0x80035280u;
            return;
    }

label_800EF848:
    ctx->pc = 0x800EF848u;
    ctx->downcount -= 5;
    // 800EF848: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800EF84C:
    ctx->pc = 0x800EF84Cu;
    // 800EF84C: li      r0, 11
    ctx->gpr[0] = (u32)(s32)(11);

label_800EF850:
    ctx->pc = 0x800EF850u;
    // 800EF850: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800EF854:
    ctx->pc = 0x800EF854u;
    // 800EF854: addis   r3, r3, 1
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(1) << 16);

label_800EF858:
    ctx->pc = 0x800EF858u;
    // 800EF858: stb     r0, -1948(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-1948);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800EF85C:
    ctx->pc = 0x800EF85Cu;
    ctx->downcount -= 7;
    // 800EF85C: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800EF860:
    ctx->pc = 0x800EF860u;
    // 800EF860: addi    r5, r3, -9376
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800EF864:
    ctx->pc = 0x800EF864u;
    // 800EF864: addis   r29, r5, 1
    ctx->gpr[29] = ctx->gpr[5] + ((u32)(s32)(1) << 16);

label_800EF868:
    ctx->pc = 0x800EF868u;
    // 800EF868: lbz     r4, -1948(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1948);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_800EF86C:
    ctx->pc = 0x800EF86Cu;
    // 800EF86C: extsb r0, r4
    {
        ctx->gpr[0] = (u32)(s32)(s8)ctx->gpr[4];
    }

label_800EF870:
    ctx->pc = 0x800EF870u;
    // 800EF870: cmplwi  r0, 0x000E
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(0x000Eu);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800EF874:
    ctx->pc = 0x800EF874u;
    // 800EF874: bc    12, 1, 0x800F1184
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800F1184;
        }
    }

label_800EF878:
    ctx->pc = 0x800EF878u;
    ctx->downcount -= 7;
    // 800EF878: lis     r3, -32727
    ctx->gpr[3] = ((u32)(s32)(-32727) << 16);

label_800EF87C:
    ctx->pc = 0x800EF87Cu;
    // 800EF87C: rlwinm r0, r0, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_800EF880:
    ctx->pc = 0x800EF880u;
    // 800EF880: addi    r3, r3, -10260
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-10260);

label_800EF884:
    ctx->pc = 0x800EF884u;
    // 800EF884: lwzx    r0, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800EF888:
    ctx->pc = 0x800EF888u;
    // 800EF888: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_800EF88C:
    ctx->pc = 0x800EF88Cu;
    // 800EF88C: bctr
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            return;
        }
    }

label_800EF890:
    ctx->pc = 0x800EF890u;
    ctx->downcount -= 3;
    // 800EF890: lbz     r0, -1791(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1791);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800EF894:
    ctx->pc = 0x800EF894u;
    // 800EF894: cmpwi   r0, 2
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

label_800EF898:
    ctx->pc = 0x800EF898u;
    // 800EF898: bc    4, 2, 0x800EF8B0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800EF8B0;
        }
    }

label_800EF89C:
    ctx->pc = 0x800EF89Cu;
    ctx->downcount -= 1;
    // 800EF89C: bl      0x800ABFE4
    {
            ctx->lr = 0x800EF8A0u;
            ctx->pc = 0x800ABFE4u;
            return;
    }

label_800EF8A0:
    ctx->pc = 0x800EF8A0u;
    ctx->downcount -= 4;
    // 800EF8A0: lfs     f1, 148(r3)
    if (!ppc_fp_available_inline(ctx, 0x800EF8A0u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(148);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800EF8A4:
    ctx->pc = 0x800EF8A4u;
    // 800EF8A4: lfs     f0, -14384(r2)
    if (!ppc_fp_available_inline(ctx, 0x800EF8A4u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14384);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_800EF8A8:
    ctx->pc = 0x800EF8A8u;
    // 800EF8A8: fadds   f0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x800EF8A8u)) return;
    ppc_fadds(ctx, 0, 1, 0);

label_800EF8AC:
    ctx->pc = 0x800EF8ACu;
    // 800EF8AC: stfs     f0, 148(r3)
    if (!ppc_fp_available_inline(ctx, 0x800EF8ACu)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(148);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_800EF8B0:
    ctx->pc = 0x800EF8B0u;
    ctx->downcount -= 6;
    // 800EF8B0: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800EF8B4:
    ctx->pc = 0x800EF8B4u;
    // 800EF8B4: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800EF8B8:
    ctx->pc = 0x800EF8B8u;
    // 800EF8B8: addis   r3, r3, 1
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(1) << 16);

label_800EF8BC:
    ctx->pc = 0x800EF8BCu;
    // 800EF8BC: lwz     r0, -1944(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-1944);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800EF8C0:
    ctx->pc = 0x800EF8C0u;
    // 800EF8C0: cmpwi   r0, 0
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

label_800EF8C4:
    ctx->pc = 0x800EF8C4u;
    // 800EF8C4: bc    4, 2, 0x800EF9A8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800EF9A8;
        }
    }

label_800EF8C8:
    ctx->pc = 0x800EF8C8u;
    ctx->downcount -= 2;
    // 800EF8C8: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800EF8CC:
    ctx->pc = 0x800EF8CCu;
    // 800EF8CC: bl      0x800BFCCC
    {
            ctx->lr = 0x800EF8D0u;
            ctx->pc = 0x800BFCCCu;
            return;
    }

label_800EF8D0:
    ctx->pc = 0x800EF8D0u;
    ctx->downcount -= 1;
    // 800EF8D0: bl      0x8003525C
    {
            ctx->lr = 0x800EF8D4u;
            ctx->pc = 0x8003525Cu;
            return;
    }

label_800EF8D4:
    ctx->pc = 0x800EF8D4u;
    ctx->downcount -= 2;
    // 800EF8D4: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800EF8D8:
    ctx->pc = 0x800EF8D8u;
    // 800EF8D8: bl      0x800FFFE4
    {
            ctx->lr = 0x800EF8DCu;
            ctx->pc = 0x800FFFE4u;
            return;
    }

label_800EF8DC:
    ctx->pc = 0x800EF8DCu;
    ctx->downcount -= 1;
    // 800EF8DC: bl      0x80095A04
    {
            ctx->lr = 0x800EF8E0u;
            ctx->pc = 0x80095A04u;
            return;
    }

label_800EF8E0:
    ctx->pc = 0x800EF8E0u;
    ctx->downcount -= 1;
    // 800EF8E0: bl      0x800D4E1C
    {
            ctx->lr = 0x800EF8E4u;
            ctx->pc = 0x800D4E1Cu;
            return;
    }

label_800EF8E4:
    ctx->pc = 0x800EF8E4u;
    ctx->downcount -= 4;
    // 800EF8E4: lfs     f1, -14356(r2)
    if (!ppc_fp_available_inline(ctx, 0x800EF8E4u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14356);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800EF8E8:
    ctx->pc = 0x800EF8E8u;
    // 800EF8E8: li      r3, -1
    ctx->gpr[3] = (u32)(s32)(-1);

label_800EF8EC:
    ctx->pc = 0x800EF8ECu;
    // 800EF8EC: lfs     f2, -14420(r2)
    if (!ppc_fp_available_inline(ctx, 0x800EF8ECu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14420);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_800EF8F0:
    ctx->pc = 0x800EF8F0u;
    // 800EF8F0: bl      0x800E4CA4
    {
            ctx->lr = 0x800EF8F4u;
            ctx->pc = 0x800E4CA4u;
            return;
    }

label_800EF8F4:
    ctx->pc = 0x800EF8F4u;
    ctx->downcount -= 9;
    // 800EF8F4: lwz     r5, -23632(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23632);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800EF8F8:
    ctx->pc = 0x800EF8F8u;
    // 800EF8F8: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800EF8FC:
    ctx->pc = 0x800EF8FCu;
    // 800EF8FC: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800EF900:
    ctx->pc = 0x800EF900u;
    // 800EF900: lfs     f0, 12(r5)
    if (!ppc_fp_available_inline(ctx, 0x800EF900u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(12);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_800EF904:
    ctx->pc = 0x800EF904u;
    // 800EF904: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800EF908:
    ctx->pc = 0x800EF908u;
    // 800EF908: stfs     f0, 8(r5)
    if (!ppc_fp_available_inline(ctx, 0x800EF908u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(8);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_800EF90C:
    ctx->pc = 0x800EF90Cu;
    // 800EF90C: lwz     r3, -11856(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11856);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800EF910:
    ctx->pc = 0x800EF910u;
    // 800EF910: lwz     r4, -11852(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11852);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800EF914:
    ctx->pc = 0x800EF914u;
    // 800EF914: bl      0x80163138
    {
            ctx->lr = 0x800EF918u;
            ctx->pc = 0x80163138u;
            return;
    }

label_800EF918:
    ctx->pc = 0x800EF918u;
    ctx->downcount -= 14;
    // 800EF918: lfs     f0, -14352(r2)
    if (!ppc_fp_available_inline(ctx, 0x800EF918u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14352);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_800EF91C:
    ctx->pc = 0x800EF91Cu;
    // 800EF91C: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800EF920:
    ctx->pc = 0x800EF920u;
    // 800EF920: lwz     r5, -23632(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23632);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800EF924:
    ctx->pc = 0x800EF924u;
    // 800EF924: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800EF928:
    ctx->pc = 0x800EF928u;
    // 800EF928: fmuls   f3, f0, f1
    if (!ppc_fp_available_inline(ctx, 0x800EF928u)) return;
    ppc_fmuls(ctx, 3, 0, 1);

label_800EF92C:
    ctx->pc = 0x800EF92Cu;
    // 800EF92C: lfs     f2, -14348(r2)
    if (!ppc_fp_available_inline(ctx, 0x800EF92Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14348);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_800EF930:
    ctx->pc = 0x800EF930u;
    // 800EF930: lfs     f0, -14420(r2)
    if (!ppc_fp_available_inline(ctx, 0x800EF930u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14420);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_800EF934:
    ctx->pc = 0x800EF934u;
    // 800EF934: lfs     f1, -14344(r2)
    if (!ppc_fp_available_inline(ctx, 0x800EF934u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14344);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800EF938:
    ctx->pc = 0x800EF938u;
    // 800EF938: stfs     f3, 0(r5)
    if (!ppc_fp_available_inline(ctx, 0x800EF938u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[3]));
    }

label_800EF93C:
    ctx->pc = 0x800EF93Cu;
    // 800EF93C: lwz     r5, -23632(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23632);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800EF940:
    ctx->pc = 0x800EF940u;
    // 800EF940: stfs     f2, 4(r5)
    if (!ppc_fp_available_inline(ctx, 0x800EF940u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(4);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[2]));
    }

label_800EF944:
    ctx->pc = 0x800EF944u;
    // 800EF944: lwz     r5, -23632(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23632);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800EF948:
    ctx->pc = 0x800EF948u;
    // 800EF948: stfs     f0, 16(r5)
    if (!ppc_fp_available_inline(ctx, 0x800EF948u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(16);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_800EF94C:
    ctx->pc = 0x800EF94Cu;
    // 800EF94C: bl      0x8000B9A8
    {
            ctx->lr = 0x800EF950u;
            ctx->pc = 0x8000B9A8u;
            return;
    }

label_800EF950:
    ctx->pc = 0x800EF950u;
    ctx->downcount -= 5;
    // 800EF950: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800EF954:
    ctx->pc = 0x800EF954u;
    // 800EF954: li      r4, 40
    ctx->gpr[4] = (u32)(s32)(40);

label_800EF958:
    ctx->pc = 0x800EF958u;
    // 800EF958: li      r5, 40
    ctx->gpr[5] = (u32)(s32)(40);

label_800EF95C:
    ctx->pc = 0x800EF95Cu;
    // 800EF95C: li      r6, 110
    ctx->gpr[6] = (u32)(s32)(110);

label_800EF960:
    ctx->pc = 0x800EF960u;
    // 800EF960: bl      0x8000B8F0
    {
            ctx->lr = 0x800EF964u;
            ctx->pc = 0x8000B8F0u;
            return;
    }

label_800EF964:
    ctx->pc = 0x800EF964u;
    ctx->downcount -= 6;
    // 800EF964: lis     r4, -32711
    ctx->gpr[4] = ((u32)(s32)(-32711) << 16);

label_800EF968:
    ctx->pc = 0x800EF968u;
    // 800EF968: addi    r3, r30, 2892
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(2892);

label_800EF96C:
    ctx->pc = 0x800EF96Cu;
    // 800EF96C: addi    r4, r4, -9376
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-9376);

label_800EF970:
    ctx->pc = 0x800EF970u;
    // 800EF970: addis   r4, r4, 4
    ctx->gpr[4] = ctx->gpr[4] + ((u32)(s32)(4) << 16);

label_800EF974:
    ctx->pc = 0x800EF974u;
    // 800EF974: addi    r4, r4, -11864
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-11864);

label_800EF978:
    ctx->pc = 0x800EF978u;
    // 800EF978: bl      0x800BC1A0
    {
            ctx->lr = 0x800EF97Cu;
            ctx->pc = 0x800BC1A0u;
            return;
    }

label_800EF97C:
    ctx->pc = 0x800EF97Cu;
    ctx->downcount -= 11;
    // 800EF97C: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800EF980:
    ctx->pc = 0x800EF980u;
    // 800EF980: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800EF984:
    ctx->pc = 0x800EF984u;
    // 800EF984: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800EF988:
    ctx->pc = 0x800EF988u;
    // 800EF988: stw     r0, -23208(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23208);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800EF98C:
    ctx->pc = 0x800EF98Cu;
    // 800EF98C: addis   r4, r3, 4
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(4) << 16);

label_800EF990:
    ctx->pc = 0x800EF990u;
    // 800EF990: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800EF994:
    ctx->pc = 0x800EF994u;
    // 800EF994: lfs     f0, -11752(r4)
    if (!ppc_fp_available_inline(ctx, 0x800EF994u)) return;
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11752);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_800EF998:
    ctx->pc = 0x800EF998u;
    // 800EF998: li      r4, 160
    ctx->gpr[4] = (u32)(s32)(160);

label_800EF99C:
    ctx->pc = 0x800EF99Cu;
    // 800EF99C: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_800EF9A0:
    ctx->pc = 0x800EF9A0u;
    // 800EF9A0: stfs     f0, -23172(r13)
    if (!ppc_fp_available_inline(ctx, 0x800EF9A0u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23172);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_800EF9A4:
    ctx->pc = 0x800EF9A4u;
    // 800EF9A4: bl      0x800E2B5C
    {
            ctx->lr = 0x800EF9A8u;
            ctx->pc = 0x800E2B5Cu;
            return;
    }

label_800EF9A8:
    ctx->pc = 0x800EF9A8u;
    ctx->downcount -= 2;
    // 800EF9A8: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800EF9AC:
    ctx->pc = 0x800EF9ACu;
    // 800EF9AC: bl      0x8000B8B0
    {
            ctx->lr = 0x800EF9B0u;
            ctx->pc = 0x8000B8B0u;
            return;
    }

label_800EF9B0:
    ctx->pc = 0x800EF9B0u;
    ctx->downcount -= 2;
    // 800EF9B0: cmplwi  r3, 0x0000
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

label_800EF9B4:
    ctx->pc = 0x800EF9B4u;
    // 800EF9B4: bc    4, 2, 0x800F1184
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F1184;
        }
    }

label_800EF9B8:
    ctx->pc = 0x800EF9B8u;
    ctx->downcount -= 4;
    // 800EF9B8: lbz     r3, -1948(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1948);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_800EF9BC:
    ctx->pc = 0x800EF9BCu;
    // 800EF9BC: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_800EF9C0:
    ctx->pc = 0x800EF9C0u;
    // 800EF9C0: stb     r0, -1948(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1948);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800EF9C4:
    ctx->pc = 0x800EF9C4u;
    // 800EF9C4: b       0x800F1184
    {
            goto label_800F1184;
    }

label_800EF9C8:
    ctx->pc = 0x800EF9C8u;
    ctx->downcount -= 3;
    // 800EF9C8: lwz     r0, -1944(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1944);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800EF9CC:
    ctx->pc = 0x800EF9CCu;
    // 800EF9CC: cmpwi   r0, 0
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

label_800EF9D0:
    ctx->pc = 0x800EF9D0u;
    // 800EF9D0: bc    4, 2, 0x800EFEB0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800EFEB0;
        }
    }

label_800EF9D4:
    ctx->pc = 0x800EF9D4u;
    ctx->downcount -= 5;
    // 800EF9D4: addis   r23, r5, 4
    ctx->gpr[23] = ctx->gpr[5] + ((u32)(s32)(4) << 16);

label_800EF9D8:
    ctx->pc = 0x800EF9D8u;
    // 800EF9D8: li      r4, 61
    ctx->gpr[4] = (u32)(s32)(61);

label_800EF9DC:
    ctx->pc = 0x800EF9DCu;
    // 800EF9DC: addi    r23, r23, -11864
    ctx->gpr[23] = ctx->gpr[23] + (u32)(s32)(-11864);

label_800EF9E0:
    ctx->pc = 0x800EF9E0u;
    // 800EF9E0: or   r3, r23, r23
    {
        ctx->gpr[3] = ctx->gpr[23] | ctx->gpr[23];
    }

label_800EF9E4:
    ctx->pc = 0x800EF9E4u;
    // 800EF9E4: bl      0x800AB30C
    {
            ctx->lr = 0x800EF9E8u;
            ctx->pc = 0x800AB30Cu;
            return;
    }

label_800EF9E8:
    ctx->pc = 0x800EF9E8u;
    ctx->downcount -= 6;
    // 800EF9E8: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800EF9EC:
    ctx->pc = 0x800EF9ECu;
    // 800EF9EC: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800EF9F0:
    ctx->pc = 0x800EF9F0u;
    // 800EF9F0: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800EF9F4:
    ctx->pc = 0x800EF9F4u;
    // 800EF9F4: addis   r3, r3, 1
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(1) << 16);

label_800EF9F8:
    ctx->pc = 0x800EF9F8u;
    // 800EF9F8: stb     r0, -1792(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-1792);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800EF9FC:
    ctx->pc = 0x800EF9FCu;
    // 800EF9FC: bl      0x80074EE8
    {
            ctx->lr = 0x800EFA00u;
            ctx->pc = 0x80074EE8u;
            return;
    }

label_800EFA00:
    ctx->pc = 0x800EFA00u;
    ctx->downcount -= 2;
    // 800EFA00: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800EFA04:
    ctx->pc = 0x800EFA04u;
    // 800EFA04: bl      0x8000B82C
    {
            ctx->lr = 0x800EFA08u;
            ctx->pc = 0x8000B82Cu;
            return;
    }

label_800EFA08:
    ctx->pc = 0x800EFA08u;
    ctx->downcount -= 1;
    // 800EFA08: bl      0x800CAD3C
    {
            ctx->lr = 0x800EFA0Cu;
            ctx->pc = 0x800CAD3Cu;
            return;
    }

label_800EFA0C:
    ctx->pc = 0x800EFA0Cu;
    ctx->downcount -= 7;
    // 800EFA0C: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800EFA10:
    ctx->pc = 0x800EFA10u;
    // 800EFA10: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800EFA14:
    ctx->pc = 0x800EFA14u;
    // 800EFA14: addi    r4, r3, -9376
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800EFA18:
    ctx->pc = 0x800EFA18u;
    // 800EFA18: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800EFA1C:
    ctx->pc = 0x800EFA1Cu;
    // 800EFA1C: addis   r4, r4, 10
    ctx->gpr[4] = ctx->gpr[4] + ((u32)(s32)(10) << 16);

label_800EFA20:
    ctx->pc = 0x800EFA20u;
    // 800EFA20: stw     r0, -11888(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11888);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800EFA24:
    ctx->pc = 0x800EFA24u;
    // 800EFA24: bl      0x800E0104
    {
            ctx->lr = 0x800EFA28u;
            ctx->pc = 0x800E0104u;
            return;
    }

label_800EFA28:
    ctx->pc = 0x800EFA28u;
    ctx->downcount -= 1;
    // 800EFA28: bl      0x800AC71C
    {
            ctx->lr = 0x800EFA2Cu;
            ctx->pc = 0x800AC71Cu;
            return;
    }

label_800EFA2C:
    ctx->pc = 0x800EFA2Cu;
    ctx->downcount -= 1;
    // 800EFA2C: bl      0x800ABFE4
    {
            ctx->lr = 0x800EFA30u;
            ctx->pc = 0x800ABFE4u;
            return;
    }

label_800EFA30:
    ctx->pc = 0x800EFA30u;
    ctx->downcount -= 3;
    // 800EFA30: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800EFA34:
    ctx->pc = 0x800EFA34u;
    // 800EFA34: addi    r3, r3, 1460
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(1460);

label_800EFA38:
    ctx->pc = 0x800EFA38u;
    // 800EFA38: bl      0x8006EDF0
    {
            ctx->lr = 0x800EFA3Cu;
            ctx->pc = 0x8006EDF0u;
            return;
    }

label_800EFA3C:
    ctx->pc = 0x800EFA3Cu;
    ctx->downcount -= 1;
    // 800EFA3C: bl      0x800ABFE4
    {
            ctx->lr = 0x800EFA40u;
            ctx->pc = 0x800ABFE4u;
            return;
    }

label_800EFA40:
    ctx->pc = 0x800EFA40u;
    ctx->downcount -= 2;
    // 800EFA40: li      r4, 61
    ctx->gpr[4] = (u32)(s32)(61);

label_800EFA44:
    ctx->pc = 0x800EFA44u;
    // 800EFA44: bl      0x800AB30C
    {
            ctx->lr = 0x800EFA48u;
            ctx->pc = 0x800AB30Cu;
            return;
    }

label_800EFA48:
    ctx->pc = 0x800EFA48u;
    ctx->downcount -= 3;
    // 800EFA48: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800EFA4C:
    ctx->pc = 0x800EFA4Cu;
    // 800EFA4C: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800EFA50:
    ctx->pc = 0x800EFA50u;
    // 800EFA50: bl      0x8000844C
    {
            ctx->lr = 0x800EFA54u;
            ctx->pc = 0x8000844Cu;
            return;
    }

label_800EFA54:
    ctx->pc = 0x800EFA54u;
    ctx->downcount -= 2;
    // 800EFA54: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800EFA58:
    ctx->pc = 0x800EFA58u;
    // 800EFA58: bl      0x80008438
    {
            ctx->lr = 0x800EFA5Cu;
            ctx->pc = 0x80008438u;
            return;
    }

label_800EFA5C:
    ctx->pc = 0x800EFA5Cu;
    ctx->downcount -= 4;
    // 800EFA5C: li      r3, 40
    ctx->gpr[3] = (u32)(s32)(40);

label_800EFA60:
    ctx->pc = 0x800EFA60u;
    // 800EFA60: li      r4, 40
    ctx->gpr[4] = (u32)(s32)(40);

label_800EFA64:
    ctx->pc = 0x800EFA64u;
    // 800EFA64: li      r5, 110
    ctx->gpr[5] = (u32)(s32)(110);

label_800EFA68:
    ctx->pc = 0x800EFA68u;
    // 800EFA68: bl      0x80107FEC
    {
            ctx->lr = 0x800EFA6Cu;
            ctx->pc = 0x80107FECu;
            return;
    }

label_800EFA6C:
    ctx->pc = 0x800EFA6Cu;
    ctx->downcount -= 4;
    // 800EFA6C: li      r3, 14
    ctx->gpr[3] = (u32)(s32)(14);

label_800EFA70:
    ctx->pc = 0x800EFA70u;
    // 800EFA70: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800EFA74:
    ctx->pc = 0x800EFA74u;
    // 800EFA74: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_800EFA78:
    ctx->pc = 0x800EFA78u;
    // 800EFA78: bl      0x8004C0CC
    {
            ctx->lr = 0x800EFA7Cu;
            ctx->pc = 0x8004C0CCu;
            return;
    }

label_800EFA7C:
    ctx->pc = 0x800EFA7Cu;
    ctx->downcount -= 3;
    // 800EFA7C: addi    r3, r13, -23196
    ctx->gpr[3] = ctx->gpr[13] + (u32)(s32)(-23196);

label_800EFA80:
    ctx->pc = 0x800EFA80u;
    // 800EFA80: addi    r4, r13, -23200
    ctx->gpr[4] = ctx->gpr[13] + (u32)(s32)(-23200);

label_800EFA84:
    ctx->pc = 0x800EFA84u;
    // 800EFA84: bl      0x80107808
    {
            ctx->lr = 0x800EFA88u;
            ctx->pc = 0x80107808u;
            return;
    }

label_800EFA88:
    ctx->pc = 0x800EFA88u;
    ctx->downcount -= 3;
    // 800EFA88: lfs     f1, -14420(r2)
    if (!ppc_fp_available_inline(ctx, 0x800EFA88u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14420);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800EFA8C:
    ctx->pc = 0x800EFA8Cu;
    // 800EFA8C: fmr    f2, f1
    if (!ppc_fp_available_inline(ctx, 0x800EFA8Cu)) return;
    ctx->fpr[2] = ctx->fpr[1];

label_800EFA90:
    ctx->pc = 0x800EFA90u;
    // 800EFA90: bl      0x801077AC
    {
            ctx->lr = 0x800EFA94u;
            ctx->pc = 0x801077ACu;
            return;
    }

label_800EFA94:
    ctx->pc = 0x800EFA94u;
    ctx->downcount -= 2;
    // 800EFA94: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800EFA98:
    ctx->pc = 0x800EFA98u;
    // 800EFA98: bl      0x8000C58C
    {
            ctx->lr = 0x800EFA9Cu;
            ctx->pc = 0x8000C58Cu;
            return;
    }

label_800EFA9C:
    ctx->pc = 0x800EFA9Cu;
    ctx->downcount -= 5;
    // 800EFA9C: addi    r3, r30, 1744
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(1744);

label_800EFAA0:
    ctx->pc = 0x800EFAA0u;
    // 800EFAA0: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800EFAA4:
    ctx->pc = 0x800EFAA4u;
    // 800EFAA4: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_800EFAA8:
    ctx->pc = 0x800EFAA8u;
    // 800EFAA8: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_800EFAAC:
    ctx->pc = 0x800EFAACu;
    // 800EFAAC: bl      0x801084D0
    {
            ctx->lr = 0x800EFAB0u;
            ctx->pc = 0x801084D0u;
            return;
    }

label_800EFAB0:
    ctx->pc = 0x800EFAB0u;
    ctx->downcount -= 5;
    // 800EFAB0: addi    r3, r30, 1528
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(1528);

label_800EFAB4:
    ctx->pc = 0x800EFAB4u;
    // 800EFAB4: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800EFAB8:
    ctx->pc = 0x800EFAB8u;
    // 800EFAB8: li      r5, 3
    ctx->gpr[5] = (u32)(s32)(3);

label_800EFABC:
    ctx->pc = 0x800EFABCu;
    // 800EFABC: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_800EFAC0:
    ctx->pc = 0x800EFAC0u;
    // 800EFAC0: bl      0x801084D0
    {
            ctx->lr = 0x800EFAC4u;
            ctx->pc = 0x801084D0u;
            return;
    }

label_800EFAC4:
    ctx->pc = 0x800EFAC4u;
    ctx->downcount -= 1;
    // 800EFAC4: li      r26, 0
    ctx->gpr[26] = (u32)(s32)(0);

label_800EFAC8:
    ctx->downcount -= 6;
    // 800EFAC8: or   r4, r26, r26
    {
        ctx->gpr[4] = ctx->gpr[26] | ctx->gpr[26];
    }

label_800EFACC:
    // 800EFACC: addi    r3, r30, 1744
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(1744);

label_800EFAD0:
    // 800EFAD0: addi    r5, r1, 24
    ctx->gpr[5] = ctx->gpr[1] + (u32)(s32)(24);

label_800EFAD4:
    // 800EFAD4: addi    r6, r1, 25
    ctx->gpr[6] = ctx->gpr[1] + (u32)(s32)(25);

label_800EFAD8:
    // 800EFAD8: addi    r7, r1, 26
    ctx->gpr[7] = ctx->gpr[1] + (u32)(s32)(26);

label_800EFADC:
    // 800EFADC: bl      0x801078EC
    {
            ctx->lr = 0x800EFAE0u;
            ctx->pc = 0x801078ECu;
            return;
    }

label_800EFAE0:
    ctx->downcount -= 10;
    // 800EFAE0: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800EFAE4:
    // 800EFAE4: or   r4, r26, r26
    {
        ctx->gpr[4] = ctx->gpr[26] | ctx->gpr[26];
    }

label_800EFAE8:
    ctx->pc = 0x800EFAE8u;
    // 800EFAE8: stb     r0, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800EFAEC:
    // 800EFAEC: addi    r3, r30, 1312
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(1312);

label_800EFAF0:
    // 800EFAF0: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_800EFAF4:
    // 800EFAF4: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_800EFAF8:
    ctx->pc = 0x800EFAF8u;
    // 800EFAF8: stb     r0, 25(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(25);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800EFAFC:
    // 800EFAFC: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_800EFB00:
    ctx->pc = 0x800EFB00u;
    // 800EFB00: stb     r0, 26(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(26);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800EFB04:
    // 800EFB04: bl      0x80107920
    {
            ctx->lr = 0x800EFB08u;
            ctx->pc = 0x80107920u;
            return;
    }

label_800EFB08:
    ctx->downcount -= 6;
    // 800EFB08: or   r4, r26, r26
    {
        ctx->gpr[4] = ctx->gpr[26] | ctx->gpr[26];
    }

label_800EFB0C:
    // 800EFB0C: addi    r3, r30, 1528
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(1528);

label_800EFB10:
    // 800EFB10: addi    r5, r1, 24
    ctx->gpr[5] = ctx->gpr[1] + (u32)(s32)(24);

label_800EFB14:
    // 800EFB14: addi    r6, r1, 25
    ctx->gpr[6] = ctx->gpr[1] + (u32)(s32)(25);

label_800EFB18:
    // 800EFB18: addi    r7, r1, 26
    ctx->gpr[7] = ctx->gpr[1] + (u32)(s32)(26);

label_800EFB1C:
    // 800EFB1C: bl      0x801078EC
    {
            ctx->lr = 0x800EFB20u;
            ctx->pc = 0x801078ECu;
            return;
    }

label_800EFB20:
    ctx->downcount -= 10;
    // 800EFB20: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800EFB24:
    // 800EFB24: or   r4, r26, r26
    {
        ctx->gpr[4] = ctx->gpr[26] | ctx->gpr[26];
    }

label_800EFB28:
    ctx->pc = 0x800EFB28u;
    // 800EFB28: stb     r0, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800EFB2C:
    // 800EFB2C: addi    r3, r30, 1096
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(1096);

label_800EFB30:
    // 800EFB30: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_800EFB34:
    // 800EFB34: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_800EFB38:
    ctx->pc = 0x800EFB38u;
    // 800EFB38: stb     r0, 25(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(25);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800EFB3C:
    // 800EFB3C: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_800EFB40:
    ctx->pc = 0x800EFB40u;
    // 800EFB40: stb     r0, 26(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(26);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800EFB44:
    // 800EFB44: bl      0x80107920
    {
            ctx->lr = 0x800EFB48u;
            ctx->pc = 0x80107920u;
            return;
    }

label_800EFB48:
    ctx->downcount -= 3;
    // 800EFB48: addi    r26, r26, 1
    ctx->gpr[26] = ctx->gpr[26] + (u32)(s32)(1);

label_800EFB4C:
    // 800EFB4C: cmpwi   r26, 5
    {
        s32 val_a = (s32)(ctx->gpr[26]);
        s32 val_b = (s32)(5);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800EFB50:
    // 800EFB50: bc    12, 0, 0x800EFAC8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800EFAC8u;
                return;
            }
            goto label_800EFAC8;
        }
    }

label_800EFB54:
    ctx->pc = 0x800EFB54u;
    ctx->downcount -= 5;
    // 800EFB54: lfs     f1, -14416(r2)
    if (!ppc_fp_available_inline(ctx, 0x800EFB54u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14416);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800EFB58:
    ctx->pc = 0x800EFB58u;
    // 800EFB58: or   r3, r23, r23
    {
        ctx->gpr[3] = ctx->gpr[23] | ctx->gpr[23];
    }

label_800EFB5C:
    ctx->pc = 0x800EFB5Cu;
    // 800EFB5C: li      r4, 3
    ctx->gpr[4] = (u32)(s32)(3);

label_800EFB60:
    ctx->pc = 0x800EFB60u;
    // 800EFB60: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_800EFB64:
    ctx->pc = 0x800EFB64u;
    // 800EFB64: bl      0x800A80C8
    {
            ctx->lr = 0x800EFB68u;
            ctx->pc = 0x800A80C8u;
            return;
    }

label_800EFB68:
    ctx->pc = 0x800EFB68u;
    ctx->downcount -= 3;
    // 800EFB68: or   r3, r23, r23
    {
        ctx->gpr[3] = ctx->gpr[23] | ctx->gpr[23];
    }

label_800EFB6C:
    ctx->pc = 0x800EFB6Cu;
    // 800EFB6C: li      r4, 122
    ctx->gpr[4] = (u32)(s32)(122);

label_800EFB70:
    ctx->pc = 0x800EFB70u;
    // 800EFB70: bl      0x800AB30C
    {
            ctx->lr = 0x800EFB74u;
            ctx->pc = 0x800AB30Cu;
            return;
    }

label_800EFB74:
    ctx->pc = 0x800EFB74u;
    ctx->downcount -= 2;
    // 800EFB74: li      r26, 2
    ctx->gpr[26] = (u32)(s32)(2);

label_800EFB78:
    ctx->pc = 0x800EFB78u;
    // 800EFB78: bl      0x800ABFE4
    {
            ctx->lr = 0x800EFB7Cu;
            ctx->pc = 0x800ABFE4u;
            return;
    }

label_800EFB7C:
    ctx->pc = 0x800EFB7Cu;
    ctx->downcount -= 4;
    // 800EFB7C: lbz     r0, 13752(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(13752);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800EFB80:
    ctx->pc = 0x800EFB80u;
    // 800EFB80: rlwimi r0, r26, 4, 26, 27
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[26], 4u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0x00000030u) | (rot & 0x00000030u);
    }

label_800EFB84:
    ctx->pc = 0x800EFB84u;
    // 800EFB84: stb     r0, 13752(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(13752);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800EFB88:
    ctx->pc = 0x800EFB88u;
    // 800EFB88: bl      0x800AE9A0
    {
            ctx->lr = 0x800EFB8Cu;
            ctx->pc = 0x800AE9A0u;
            return;
    }

label_800EFB8C:
    ctx->pc = 0x800EFB8Cu;
    ctx->downcount -= 5;
    // 800EFB8C: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800EFB90:
    ctx->pc = 0x800EFB90u;
    // 800EFB90: addi    r31, r3, 17336
    ctx->gpr[31] = ctx->gpr[3] + (u32)(s32)(17336);

label_800EFB94:
    ctx->pc = 0x800EFB94u;
    // 800EFB94: lwz     r0, 168(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(168);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800EFB98:
    ctx->pc = 0x800EFB98u;
    // 800EFB98: cmpwi   r0, -1
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(-1);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800EFB9C:
    ctx->pc = 0x800EFB9Cu;
    // 800EFB9C: bc    12, 2, 0x800EFE68
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800EFE68;
        }
    }

label_800EFBA0:
    ctx->pc = 0x800EFBA0u;
    ctx->downcount -= 9;
    // 800EFBA0: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_800EFBA4:
    ctx->pc = 0x800EFBA4u;
    // 800EFBA4: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800EFBA8:
    ctx->pc = 0x800EFBA8u;
    // 800EFBA8: stw     r5, -23340(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23340);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_800EFBAC:
    ctx->pc = 0x800EFBACu;
    // 800EFBAC: addi    r3, r30, 184
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(184);

label_800EFBB0:
    ctx->pc = 0x800EFBB0u;
    // 800EFBB0: li      r4, 420
    ctx->gpr[4] = (u32)(s32)(420);

label_800EFBB4:
    ctx->pc = 0x800EFBB4u;
    // 800EFBB4: stw     r5, -23344(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23344);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_800EFBB8:
    ctx->pc = 0x800EFBB8u;
    // 800EFBB8: stw     r5, -23348(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23348);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_800EFBBC:
    ctx->pc = 0x800EFBBCu;
    // 800EFBBC: stw     r0, -23352(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23352);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800EFBC0:
    ctx->pc = 0x800EFBC0u;
    // 800EFBC0: bl      0x8000B0A0
    {
            ctx->lr = 0x800EFBC4u;
            ctx->pc = 0x8000B0A0u;
            return;
    }

label_800EFBC4:
    ctx->pc = 0x800EFBC4u;
    ctx->downcount -= 9;
    // 800EFBC4: lwz     r26, -23344(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23344);
        ctx->gpr[26] = mem_read32(ctx, ea);
    }

label_800EFBC8:
    ctx->pc = 0x800EFBC8u;
    // 800EFBC8: addi    r23, r30, 2252
    ctx->gpr[23] = ctx->gpr[30] + (u32)(s32)(2252);

label_800EFBCC:
    ctx->pc = 0x800EFBCCu;
    // 800EFBCC: addi    r4, r30, 184
    ctx->gpr[4] = ctx->gpr[30] + (u32)(s32)(184);

label_800EFBD0:
    ctx->pc = 0x800EFBD0u;
    // 800EFBD0: addi    r3, r26, 1
    ctx->gpr[3] = ctx->gpr[26] + (u32)(s32)(1);

label_800EFBD4:
    ctx->pc = 0x800EFBD4u;
    // 800EFBD4: rlwinm r0, r26, 6, 0, 25
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[26], 6u) & 0xFFFFFFC0u;
    }

label_800EFBD8:
    ctx->pc = 0x800EFBD8u;
    // 800EFBD8: add   r23, r23, r0
    {
        u32 a = ctx->gpr[23];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[23] = res;
    }

label_800EFBDC:
    ctx->pc = 0x800EFBDCu;
    // 800EFBDC: stw     r3, -23344(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23344);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800EFBE0:
    ctx->pc = 0x800EFBE0u;
    // 800EFBE0: or   r3, r23, r23
    {
        ctx->gpr[3] = ctx->gpr[23] | ctx->gpr[23];
    }

label_800EFBE4:
    ctx->pc = 0x800EFBE4u;
    // 800EFBE4: bl      0x80168A04
    {
            ctx->lr = 0x800EFBE8u;
            ctx->pc = 0x80168A04u;
            return;
    }

label_800EFBE8:
    ctx->pc = 0x800EFBE8u;
    ctx->downcount -= 4;
    // 800EFBE8: or   r3, r23, r23
    {
        ctx->gpr[3] = ctx->gpr[23] | ctx->gpr[23];
    }

label_800EFBEC:
    ctx->pc = 0x800EFBECu;
    // 800EFBEC: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_800EFBF0:
    ctx->pc = 0x800EFBF0u;
    // 800EFBF0: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_800EFBF4:
    ctx->pc = 0x800EFBF4u;
    // 800EFBF4: bl      0x8000A80C
    {
            ctx->lr = 0x800EFBF8u;
            ctx->pc = 0x8000A80Cu;
            return;
    }

label_800EFBF8:
    ctx->pc = 0x800EFBF8u;
    ctx->downcount -= 7;
    // 800EFBF8: lwz     r0, -23352(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23352);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800EFBFC:
    ctx->pc = 0x800EFBFCu;
    // 800EFBFC: rlwinm r4, r3, 0, 16, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x0000FFFFu;
    }

label_800EFC00:
    ctx->pc = 0x800EFC00u;
    // 800EFC00: rlwinm r6, r26, 2, 0, 29
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[26], 2u) & 0xFFFFFFFCu;
    }

label_800EFC04:
    ctx->pc = 0x800EFC04u;
    // 800EFC04: addi    r3, r30, 2012
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(2012);

label_800EFC08:
    ctx->pc = 0x800EFC08u;
    // 800EFC08: cmpwi   r0, 0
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

label_800EFC0C:
    ctx->pc = 0x800EFC0Cu;
    // 800EFC0C: stwx    r4, r3, r6
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[6];
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800EFC10:
    ctx->pc = 0x800EFC10u;
    // 800EFC10: bc    12, 2, 0x800EFC28
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800EFC28;
        }
    }

label_800EFC14:
    ctx->pc = 0x800EFC14u;
    ctx->downcount -= 5;
    // 800EFC14: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800EFC18:
    ctx->pc = 0x800EFC18u;
    // 800EFC18: addi    r3, r30, 1972
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(1972);

label_800EFC1C:
    ctx->pc = 0x800EFC1Cu;
    // 800EFC1C: stwx    r0, r3, r6
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[6];
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800EFC20:
    ctx->pc = 0x800EFC20u;
    // 800EFC20: stw     r0, -23352(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23352);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800EFC24:
    ctx->pc = 0x800EFC24u;
    // 800EFC24: b       0x800EFC48
    {
            goto label_800EFC48;
    }

label_800EFC28:
    ctx->pc = 0x800EFC28u;
    ctx->downcount -= 8;
    // 800EFC28: addi    r5, r30, 1972
    ctx->gpr[5] = ctx->gpr[30] + (u32)(s32)(1972);

label_800EFC2C:
    ctx->pc = 0x800EFC2Cu;
    // 800EFC2C: add   r3, r3, r6
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[6];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800EFC30:
    ctx->pc = 0x800EFC30u;
    // 800EFC30: add   r4, r5, r6
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[6];
        u32 res = a + b;
        ctx->gpr[4] = res;
    }

label_800EFC34:
    ctx->pc = 0x800EFC34u;
    // 800EFC34: lwz     r3, -4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-4);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800EFC38:
    ctx->pc = 0x800EFC38u;
    // 800EFC38: lwz     r4, -4(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-4);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800EFC3C:
    ctx->pc = 0x800EFC3Cu;
    // 800EFC3C: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_800EFC40:
    ctx->pc = 0x800EFC40u;
    // 800EFC40: add   r0, r4, r0
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_800EFC44:
    ctx->pc = 0x800EFC44u;
    // 800EFC44: stwx    r0, r5, r6
    {
        u32 ea = ctx->gpr[5] + ctx->gpr[6];
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800EFC48:
    ctx->pc = 0x800EFC48u;
    ctx->downcount -= 3;
    // 800EFC48: lwz     r4, 168(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(168);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800EFC4C:
    ctx->pc = 0x800EFC4Cu;
    // 800EFC4C: addi    r3, r30, 184
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(184);

label_800EFC50:
    ctx->pc = 0x800EFC50u;
    // 800EFC50: bl      0x8000B0A0
    {
            ctx->lr = 0x800EFC54u;
            ctx->pc = 0x8000B0A0u;
            return;
    }

label_800EFC54:
    ctx->pc = 0x800EFC54u;
    ctx->downcount -= 9;
    // 800EFC54: lwz     r26, -23344(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23344);
        ctx->gpr[26] = mem_read32(ctx, ea);
    }

label_800EFC58:
    ctx->pc = 0x800EFC58u;
    // 800EFC58: addi    r23, r30, 2252
    ctx->gpr[23] = ctx->gpr[30] + (u32)(s32)(2252);

label_800EFC5C:
    ctx->pc = 0x800EFC5Cu;
    // 800EFC5C: addi    r4, r30, 184
    ctx->gpr[4] = ctx->gpr[30] + (u32)(s32)(184);

label_800EFC60:
    ctx->pc = 0x800EFC60u;
    // 800EFC60: addi    r3, r26, 1
    ctx->gpr[3] = ctx->gpr[26] + (u32)(s32)(1);

label_800EFC64:
    ctx->pc = 0x800EFC64u;
    // 800EFC64: rlwinm r0, r26, 6, 0, 25
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[26], 6u) & 0xFFFFFFC0u;
    }

label_800EFC68:
    ctx->pc = 0x800EFC68u;
    // 800EFC68: add   r23, r23, r0
    {
        u32 a = ctx->gpr[23];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[23] = res;
    }

label_800EFC6C:
    ctx->pc = 0x800EFC6Cu;
    // 800EFC6C: stw     r3, -23344(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23344);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800EFC70:
    ctx->pc = 0x800EFC70u;
    // 800EFC70: or   r3, r23, r23
    {
        ctx->gpr[3] = ctx->gpr[23] | ctx->gpr[23];
    }

label_800EFC74:
    ctx->pc = 0x800EFC74u;
    // 800EFC74: bl      0x80168A04
    {
            ctx->lr = 0x800EFC78u;
            ctx->pc = 0x80168A04u;
            return;
    }

label_800EFC78:
    ctx->pc = 0x800EFC78u;
    ctx->downcount -= 4;
    // 800EFC78: or   r3, r23, r23
    {
        ctx->gpr[3] = ctx->gpr[23] | ctx->gpr[23];
    }

label_800EFC7C:
    ctx->pc = 0x800EFC7Cu;
    // 800EFC7C: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_800EFC80:
    ctx->pc = 0x800EFC80u;
    // 800EFC80: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_800EFC84:
    ctx->pc = 0x800EFC84u;
    // 800EFC84: bl      0x8000A80C
    {
            ctx->lr = 0x800EFC88u;
            ctx->pc = 0x8000A80Cu;
            return;
    }

label_800EFC88:
    ctx->pc = 0x800EFC88u;
    ctx->downcount -= 7;
    // 800EFC88: lwz     r0, -23352(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23352);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800EFC8C:
    ctx->pc = 0x800EFC8Cu;
    // 800EFC8C: rlwinm r4, r3, 0, 16, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x0000FFFFu;
    }

label_800EFC90:
    ctx->pc = 0x800EFC90u;
    // 800EFC90: rlwinm r6, r26, 2, 0, 29
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[26], 2u) & 0xFFFFFFFCu;
    }

label_800EFC94:
    ctx->pc = 0x800EFC94u;
    // 800EFC94: addi    r3, r30, 2012
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(2012);

label_800EFC98:
    ctx->pc = 0x800EFC98u;
    // 800EFC98: cmpwi   r0, 0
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

label_800EFC9C:
    ctx->pc = 0x800EFC9Cu;
    // 800EFC9C: stwx    r4, r3, r6
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[6];
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800EFCA0:
    ctx->pc = 0x800EFCA0u;
    // 800EFCA0: bc    12, 2, 0x800EFCB8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800EFCB8;
        }
    }

label_800EFCA4:
    ctx->pc = 0x800EFCA4u;
    ctx->downcount -= 5;
    // 800EFCA4: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800EFCA8:
    ctx->pc = 0x800EFCA8u;
    // 800EFCA8: addi    r3, r30, 1972
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(1972);

label_800EFCAC:
    ctx->pc = 0x800EFCACu;
    // 800EFCAC: stwx    r0, r3, r6
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[6];
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800EFCB0:
    ctx->pc = 0x800EFCB0u;
    // 800EFCB0: stw     r0, -23352(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23352);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800EFCB4:
    ctx->pc = 0x800EFCB4u;
    // 800EFCB4: b       0x800EFCD8
    {
            goto label_800EFCD8;
    }

label_800EFCB8:
    ctx->pc = 0x800EFCB8u;
    ctx->downcount -= 8;
    // 800EFCB8: addi    r5, r30, 1972
    ctx->gpr[5] = ctx->gpr[30] + (u32)(s32)(1972);

label_800EFCBC:
    ctx->pc = 0x800EFCBCu;
    // 800EFCBC: add   r3, r3, r6
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[6];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800EFCC0:
    ctx->pc = 0x800EFCC0u;
    // 800EFCC0: add   r4, r5, r6
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[6];
        u32 res = a + b;
        ctx->gpr[4] = res;
    }

label_800EFCC4:
    ctx->pc = 0x800EFCC4u;
    // 800EFCC4: lwz     r3, -4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-4);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800EFCC8:
    ctx->pc = 0x800EFCC8u;
    // 800EFCC8: lwz     r4, -4(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-4);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800EFCCC:
    ctx->pc = 0x800EFCCCu;
    // 800EFCCC: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_800EFCD0:
    ctx->pc = 0x800EFCD0u;
    // 800EFCD0: add   r0, r4, r0
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_800EFCD4:
    ctx->pc = 0x800EFCD4u;
    // 800EFCD4: stwx    r0, r5, r6
    {
        u32 ea = ctx->gpr[5] + ctx->gpr[6];
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800EFCD8:
    ctx->pc = 0x800EFCD8u;
    ctx->downcount -= 3;
    // 800EFCD8: addi    r3, r30, 184
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(184);

label_800EFCDC:
    ctx->pc = 0x800EFCDCu;
    // 800EFCDC: li      r4, 301
    ctx->gpr[4] = (u32)(s32)(301);

label_800EFCE0:
    ctx->pc = 0x800EFCE0u;
    // 800EFCE0: bl      0x8000B0A0
    {
            ctx->lr = 0x800EFCE4u;
            ctx->pc = 0x8000B0A0u;
            return;
    }

label_800EFCE4:
    ctx->pc = 0x800EFCE4u;
    ctx->downcount -= 9;
    // 800EFCE4: lwz     r26, -23344(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23344);
        ctx->gpr[26] = mem_read32(ctx, ea);
    }

label_800EFCE8:
    ctx->pc = 0x800EFCE8u;
    // 800EFCE8: addi    r23, r30, 2252
    ctx->gpr[23] = ctx->gpr[30] + (u32)(s32)(2252);

label_800EFCEC:
    ctx->pc = 0x800EFCECu;
    // 800EFCEC: addi    r4, r30, 184
    ctx->gpr[4] = ctx->gpr[30] + (u32)(s32)(184);

label_800EFCF0:
    ctx->pc = 0x800EFCF0u;
    // 800EFCF0: addi    r3, r26, 1
    ctx->gpr[3] = ctx->gpr[26] + (u32)(s32)(1);

label_800EFCF4:
    ctx->pc = 0x800EFCF4u;
    // 800EFCF4: rlwinm r0, r26, 6, 0, 25
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[26], 6u) & 0xFFFFFFC0u;
    }

label_800EFCF8:
    ctx->pc = 0x800EFCF8u;
    // 800EFCF8: add   r23, r23, r0
    {
        u32 a = ctx->gpr[23];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[23] = res;
    }

label_800EFCFC:
    ctx->pc = 0x800EFCFCu;
    // 800EFCFC: stw     r3, -23344(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23344);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800EFD00:
    ctx->pc = 0x800EFD00u;
    // 800EFD00: or   r3, r23, r23
    {
        ctx->gpr[3] = ctx->gpr[23] | ctx->gpr[23];
    }

label_800EFD04:
    ctx->pc = 0x800EFD04u;
    // 800EFD04: bl      0x80168A04
    {
            ctx->lr = 0x800EFD08u;
            ctx->pc = 0x80168A04u;
            return;
    }

label_800EFD08:
    ctx->pc = 0x800EFD08u;
    ctx->downcount -= 4;
    // 800EFD08: or   r3, r23, r23
    {
        ctx->gpr[3] = ctx->gpr[23] | ctx->gpr[23];
    }

label_800EFD0C:
    ctx->pc = 0x800EFD0Cu;
    // 800EFD0C: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_800EFD10:
    ctx->pc = 0x800EFD10u;
    // 800EFD10: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_800EFD14:
    ctx->pc = 0x800EFD14u;
    // 800EFD14: bl      0x8000A80C
    {
            ctx->lr = 0x800EFD18u;
            ctx->pc = 0x8000A80Cu;
            return;
    }

label_800EFD18:
    ctx->pc = 0x800EFD18u;
    ctx->downcount -= 7;
    // 800EFD18: lwz     r0, -23352(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23352);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800EFD1C:
    ctx->pc = 0x800EFD1Cu;
    // 800EFD1C: rlwinm r4, r3, 0, 16, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x0000FFFFu;
    }

label_800EFD20:
    ctx->pc = 0x800EFD20u;
    // 800EFD20: rlwinm r6, r26, 2, 0, 29
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[26], 2u) & 0xFFFFFFFCu;
    }

label_800EFD24:
    ctx->pc = 0x800EFD24u;
    // 800EFD24: addi    r3, r30, 2012
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(2012);

label_800EFD28:
    ctx->pc = 0x800EFD28u;
    // 800EFD28: cmpwi   r0, 0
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

label_800EFD2C:
    ctx->pc = 0x800EFD2Cu;
    // 800EFD2C: stwx    r4, r3, r6
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[6];
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800EFD30:
    ctx->pc = 0x800EFD30u;
    // 800EFD30: bc    12, 2, 0x800EFD48
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800EFD48;
        }
    }

label_800EFD34:
    ctx->pc = 0x800EFD34u;
    ctx->downcount -= 5;
    // 800EFD34: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800EFD38:
    ctx->pc = 0x800EFD38u;
    // 800EFD38: addi    r3, r30, 1972
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(1972);

label_800EFD3C:
    ctx->pc = 0x800EFD3Cu;
    // 800EFD3C: stwx    r0, r3, r6
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[6];
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800EFD40:
    ctx->pc = 0x800EFD40u;
    // 800EFD40: stw     r0, -23352(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23352);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800EFD44:
    ctx->pc = 0x800EFD44u;
    // 800EFD44: b       0x800EFD68
    {
            goto label_800EFD68;
    }

label_800EFD48:
    ctx->pc = 0x800EFD48u;
    ctx->downcount -= 8;
    // 800EFD48: addi    r5, r30, 1972
    ctx->gpr[5] = ctx->gpr[30] + (u32)(s32)(1972);

label_800EFD4C:
    ctx->pc = 0x800EFD4Cu;
    // 800EFD4C: add   r3, r3, r6
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[6];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800EFD50:
    ctx->pc = 0x800EFD50u;
    // 800EFD50: add   r4, r5, r6
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[6];
        u32 res = a + b;
        ctx->gpr[4] = res;
    }

label_800EFD54:
    ctx->pc = 0x800EFD54u;
    // 800EFD54: lwz     r3, -4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-4);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800EFD58:
    ctx->pc = 0x800EFD58u;
    // 800EFD58: lwz     r4, -4(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-4);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800EFD5C:
    ctx->pc = 0x800EFD5Cu;
    // 800EFD5C: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_800EFD60:
    ctx->pc = 0x800EFD60u;
    // 800EFD60: add   r0, r4, r0
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_800EFD64:
    ctx->pc = 0x800EFD64u;
    // 800EFD64: stwx    r0, r5, r6
    {
        u32 ea = ctx->gpr[5] + ctx->gpr[6];
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800EFD68:
    ctx->pc = 0x800EFD68u;
    ctx->downcount -= 9;
    // 800EFD68: lwz     r3, -23340(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23340);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800EFD6C:
    ctx->pc = 0x800EFD6Cu;
    // 800EFD6C: addi    r4, r30, 2012
    ctx->gpr[4] = ctx->gpr[30] + (u32)(s32)(2012);

label_800EFD70:
    ctx->pc = 0x800EFD70u;
    // 800EFD70: lwz     r8, -23344(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23344);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_800EFD74:
    ctx->pc = 0x800EFD74u;
    // 800EFD74: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_800EFD78:
    ctx->pc = 0x800EFD78u;
    // 800EFD78: rlwinm r0, r3, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 2u) & 0xFFFFFFFCu;
    }

label_800EFD7C:
    ctx->pc = 0x800EFD7Cu;
    // 800EFD7C: cmpw    r3, r8
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(ctx->gpr[8]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800EFD80:
    ctx->pc = 0x800EFD80u;
    // 800EFD80: subf   r3, r3, r8
    {
        u32 a = ~ctx->gpr[3];
        u32 b = ctx->gpr[8];
        u32 res = a + b + 1u;
        ctx->gpr[3] = res;
    }

label_800EFD84:
    ctx->pc = 0x800EFD84u;
    // 800EFD84: add   r4, r4, r0
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[4] = res;
    }

label_800EFD88:
    ctx->pc = 0x800EFD88u;
    // 800EFD88: bc    4, 0, 0x800EFE20
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800EFE20;
        }
    }

label_800EFD8C:
    ctx->pc = 0x800EFD8Cu;
    ctx->downcount -= 4;
    // 800EFD8C: rlwinm. r0, r3, 29, 3, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 29u) & 0x1FFFFFFFu;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_800EFD90:
    ctx->pc = 0x800EFD90u;
    // 800EFD90: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_800EFD94:
    ctx->pc = 0x800EFD94u;
    // 800EFD94: bc    12, 2, 0x800EFE08
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800EFE08;
        }
    }

label_800EFD98:
    loop_800EFD98(ctx);
    if (ctx->pc == 0x800EFE00u) goto label_800EFE00;
    return;
label_800EFD9C:
    // 800EFD9C: add   r5, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

label_800EFDA0:
    ctx->pc = 0x800EFDA0u;
    // 800EFDA0: lwz     r0, 4(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800EFDA4:
    // 800EFDA4: addi    r5, r5, 1
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(1);

label_800EFDA8:
    // 800EFDA8: add   r5, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

label_800EFDAC:
    ctx->pc = 0x800EFDACu;
    // 800EFDAC: lwz     r0, 8(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800EFDB0:
    // 800EFDB0: addi    r5, r5, 1
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(1);

label_800EFDB4:
    // 800EFDB4: add   r5, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

label_800EFDB8:
    ctx->pc = 0x800EFDB8u;
    // 800EFDB8: lwz     r0, 12(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800EFDBC:
    // 800EFDBC: addi    r5, r5, 1
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(1);

label_800EFDC0:
    // 800EFDC0: add   r5, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

label_800EFDC4:
    ctx->pc = 0x800EFDC4u;
    // 800EFDC4: lwz     r0, 16(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(16);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800EFDC8:
    // 800EFDC8: addi    r5, r5, 1
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(1);

label_800EFDCC:
    // 800EFDCC: add   r5, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

label_800EFDD0:
    ctx->pc = 0x800EFDD0u;
    // 800EFDD0: lwz     r0, 20(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800EFDD4:
    // 800EFDD4: addi    r5, r5, 1
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(1);

label_800EFDD8:
    // 800EFDD8: add   r5, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

label_800EFDDC:
    ctx->pc = 0x800EFDDCu;
    // 800EFDDC: lwz     r0, 24(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(24);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800EFDE0:
    // 800EFDE0: addi    r5, r5, 1
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(1);

label_800EFDE4:
    // 800EFDE4: add   r5, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

label_800EFDE8:
    ctx->pc = 0x800EFDE8u;
    // 800EFDE8: lwz     r0, 28(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(28);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800EFDEC:
    // 800EFDEC: addi    r5, r5, 1
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(1);

label_800EFDF0:
    // 800EFDF0: addi    r4, r4, 32
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(32);

label_800EFDF4:
    // 800EFDF4: add   r5, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

label_800EFDF8:
    // 800EFDF8: addi    r5, r5, 1
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(1);

label_800EFDFC:
    // 800EFDFC: bc    16, 0, 0x800EFD98
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800EFD98u;
                return;
            }
            goto label_800EFD98;
        }
    }

label_800EFE00:
    ctx->pc = 0x800EFE00u;
    ctx->downcount -= 2;
    // 800EFE00: andi.   r3, r3, 0x0007
    {
        ctx->gpr[3] = ctx->gpr[3] & 0x0007u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[3];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_800EFE04:
    ctx->pc = 0x800EFE04u;
    // 800EFE04: bc    12, 2, 0x800EFE20
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800EFE20;
        }
    }

label_800EFE08:
    ctx->pc = 0x800EFE08u;
    ctx->downcount -= 2;
    // 800EFE08: mtctr    r3
    ctx->ctr = ctx->gpr[3];

label_800EFE0C:
    loop_800EFE0C(ctx);
    if (ctx->pc == 0x800EFE20u) goto label_800EFE20;
    return;
label_800EFE10:
    // 800EFE10: addi    r4, r4, 4
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(4);

label_800EFE14:
    // 800EFE14: add   r5, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

label_800EFE18:
    // 800EFE18: addi    r5, r5, 1
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(1);

label_800EFE1C:
    // 800EFE1C: bc    16, 0, 0x800EFE0C
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800EFE0Cu;
                return;
            }
            goto label_800EFE0C;
        }
    }

label_800EFE20:
    ctx->pc = 0x800EFE20u;
    ctx->downcount -= 18;
    // 800EFE20: lis     r4, -32711
    ctx->gpr[4] = ((u32)(s32)(-32711) << 16);

label_800EFE24:
    ctx->pc = 0x800EFE24u;
    // 800EFE24: lwz     r3, -23348(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23348);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800EFE28:
    ctx->pc = 0x800EFE28u;
    // 800EFE28: addi    r4, r4, -9376
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-9376);

label_800EFE2C:
    ctx->pc = 0x800EFE2Cu;
    // 800EFE2C: addi    r7, r5, -1
    ctx->gpr[7] = ctx->gpr[5] + (u32)(s32)(-1);

label_800EFE30:
    ctx->pc = 0x800EFE30u;
    // 800EFE30: addis   r4, r4, 10
    ctx->gpr[4] = ctx->gpr[4] + ((u32)(s32)(10) << 16);

label_800EFE34:
    ctx->pc = 0x800EFE34u;
    // 800EFE34: rlwinm r5, r3, 2, 0, 29
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[3], 2u) & 0xFFFFFFFCu;
    }

label_800EFE38:
    ctx->pc = 0x800EFE38u;
    // 800EFE38: lwz     r6, -8448(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-8448);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_800EFE3C:
    ctx->pc = 0x800EFE3Cu;
    // 800EFE3C: addi    r3, r3, 1
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(1);

label_800EFE40:
    ctx->pc = 0x800EFE40u;
    // 800EFE40: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800EFE44:
    ctx->pc = 0x800EFE44u;
    // 800EFE44: addi    r4, r30, 1960
    ctx->gpr[4] = ctx->gpr[30] + (u32)(s32)(1960);

label_800EFE48:
    ctx->pc = 0x800EFE48u;
    // 800EFE48: subf   r7, r7, r6
    {
        u32 a = ~ctx->gpr[7];
        u32 b = ctx->gpr[6];
        u32 res = a + b + 1u;
        ctx->gpr[7] = res;
    }

label_800EFE4C:
    ctx->pc = 0x800EFE4Cu;
    // 800EFE4C: stw     r8, -23340(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23340);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_800EFE50:
    ctx->pc = 0x800EFE50u;
    // 800EFE50: rlwinm r6, r7, 1, 31, 31
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[7], 1u) & 0x00000001u;
    }

label_800EFE54:
    ctx->pc = 0x800EFE54u;
    // 800EFE54: add   r6, r6, r7
    {
        u32 a = ctx->gpr[6];
        u32 b = ctx->gpr[7];
        u32 res = a + b;
        ctx->gpr[6] = res;
    }

label_800EFE58:
    ctx->pc = 0x800EFE58u;
    // 800EFE58: stw     r3, -23348(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23348);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800EFE5C:
    ctx->pc = 0x800EFE5Cu;
    // 800EFE5C: srawi r3, r6, 1
    {
        u32 sh = 1u;
        u32 value = ctx->gpr[6];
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

label_800EFE60:
    ctx->pc = 0x800EFE60u;
    // 800EFE60: stwx    r3, r4, r5
    {
        u32 ea = ctx->gpr[4] + ctx->gpr[5];
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800EFE64:
    ctx->pc = 0x800EFE64u;
    // 800EFE64: stw     r0, -23352(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23352);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800EFE68:
    ctx->pc = 0x800EFE68u;
    ctx->downcount -= 6;
    // 800EFE68: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800EFE6C:
    ctx->pc = 0x800EFE6Cu;
    // 800EFE6C: addi    r4, r3, -9376
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800EFE70:
    ctx->pc = 0x800EFE70u;
    // 800EFE70: addis   r3, r4, 1
    ctx->gpr[3] = ctx->gpr[4] + ((u32)(s32)(1) << 16);

label_800EFE74:
    ctx->pc = 0x800EFE74u;
    // 800EFE74: lbz     r0, -1791(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-1791);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800EFE78:
    ctx->pc = 0x800EFE78u;
    // 800EFE78: cmpwi   r0, 2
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

label_800EFE7C:
    ctx->pc = 0x800EFE7Cu;
    // 800EFE7C: bc    4, 2, 0x800EFEA0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800EFEA0;
        }
    }

label_800EFE80:
    ctx->pc = 0x800EFE80u;
    ctx->downcount -= 8;
    // 800EFE80: addis   r4, r4, 4
    ctx->gpr[4] = ctx->gpr[4] + ((u32)(s32)(4) << 16);

label_800EFE84:
    ctx->pc = 0x800EFE84u;
    // 800EFE84: li      r0, 9
    ctx->gpr[0] = (u32)(s32)(9);

label_800EFE88:
    ctx->pc = 0x800EFE88u;
    // 800EFE88: lbz     r3, 1888(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1888);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_800EFE8C:
    ctx->pc = 0x800EFE8Cu;
    // 800EFE8C: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_800EFE90:
    ctx->pc = 0x800EFE90u;
    // 800EFE90: rlwimi r3, r5, 4, 26, 27
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[5], 4u);
        ctx->gpr[3] = (ctx->gpr[3] & ~0x00000030u) | (rot & 0x00000030u);
    }

label_800EFE94:
    ctx->pc = 0x800EFE94u;
    // 800EFE94: stb     r0, -1948(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1948);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800EFE98:
    ctx->pc = 0x800EFE98u;
    // 800EFE98: stb     r3, 1888(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1888);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800EFE9C:
    ctx->pc = 0x800EFE9Cu;
    // 800EFE9C: b       0x800F1184
    {
            goto label_800F1184;
    }

label_800EFEA0:
    ctx->pc = 0x800EFEA0u;
    ctx->downcount -= 4;
    // 800EFEA0: lfs     f1, -14376(r2)
    if (!ppc_fp_available_inline(ctx, 0x800EFEA0u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14376);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800EFEA4:
    ctx->pc = 0x800EFEA4u;
    // 800EFEA4: li      r3, 123
    ctx->gpr[3] = (u32)(s32)(123);

label_800EFEA8:
    ctx->pc = 0x800EFEA8u;
    // 800EFEA8: lfs     f2, -14392(r2)
    if (!ppc_fp_available_inline(ctx, 0x800EFEA8u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14392);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_800EFEAC:
    ctx->pc = 0x800EFEACu;
    // 800EFEAC: bl      0x800E4CA4
    {
            ctx->lr = 0x800EFEB0u;
            ctx->pc = 0x800E4CA4u;
            return;
    }

label_800EFEB0:
    ctx->pc = 0x800EFEB0u;
    ctx->downcount -= 4;
    // 800EFEB0: lfs     f2, -1944(r29)
    if (!ppc_fp_available_inline(ctx, 0x800EFEB0u)) return;
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1944);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_800EFEB4:
    ctx->pc = 0x800EFEB4u;
    // 800EFEB4: lfd     f1, -14400(r2)
    if (!ppc_fp_available_inline(ctx, 0x800EFEB4u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14400);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800EFEB8:
    ctx->pc = 0x800EFEB8u;
    // 800EFEB8: fcmpo   cr0, f2, f1
    if (!ppc_fp_available_inline(ctx, 0x800EFEB8u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[2], ctx->fpr[1], true);

label_800EFEBC:
    ctx->pc = 0x800EFEBCu;
    // 800EFEBC: bc    4, 0, 0x800EFEC4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800EFEC4;
        }
    }

label_800EFEC0:
    ctx->pc = 0x800EFEC0u;
    ctx->downcount -= 1;
    // 800EFEC0: b       0x800EFEE8
    {
            goto label_800EFEE8;
    }

label_800EFEC4:
    ctx->pc = 0x800EFEC4u;
    ctx->downcount -= 3;
    // 800EFEC4: lfd     f0, -14336(r2)
    if (!ppc_fp_available_inline(ctx, 0x800EFEC4u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14336);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800EFEC8:
    ctx->pc = 0x800EFEC8u;
    // 800EFEC8: fcmpo   cr0, f2, f0
    if (!ppc_fp_available_inline(ctx, 0x800EFEC8u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[2], ctx->fpr[0], true);

label_800EFECC:
    ctx->pc = 0x800EFECCu;
    // 800EFECC: bc    4, 0, 0x800EFED8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800EFED8;
        }
    }

label_800EFED0:
    ctx->pc = 0x800EFED0u;
    ctx->downcount -= 2;
    // 800EFED0: lfs     f2, -14392(r2)
    if (!ppc_fp_available_inline(ctx, 0x800EFED0u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14392);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_800EFED4:
    ctx->pc = 0x800EFED4u;
    // 800EFED4: b       0x800EFEE8
    {
            goto label_800EFEE8;
    }

label_800EFED8:
    ctx->pc = 0x800EFED8u;
    ctx->downcount -= 4;
    // 800EFED8: fsub   f0, f2, f0
    if (!ppc_fp_available_inline(ctx, 0x800EFED8u)) return;
    ppc_fsub(ctx, 0, 2, 0);

label_800EFEDC:
    ctx->pc = 0x800EFEDCu;
    // 800EFEDC: frsp    f0, f0
    if (!ppc_fp_available_inline(ctx, 0x800EFEDCu)) return;
    ppc_frsp(ctx, 0, 0);

label_800EFEE0:
    ctx->pc = 0x800EFEE0u;
    // 800EFEE0: fsub   f2, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x800EFEE0u)) return;
    ppc_fsub(ctx, 2, 1, 0);

label_800EFEE4:
    ctx->pc = 0x800EFEE4u;
    // 800EFEE4: frsp    f2, f2
    if (!ppc_fp_available_inline(ctx, 0x800EFEE4u)) return;
    ppc_frsp(ctx, 2, 2);

label_800EFEE8:
    ctx->pc = 0x800EFEE8u;
    ctx->downcount -= 3;
    // 800EFEE8: lfs     f0, -14420(r2)
    if (!ppc_fp_available_inline(ctx, 0x800EFEE8u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14420);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_800EFEEC:
    ctx->pc = 0x800EFEECu;
    // 800EFEEC: fcmpo   cr0, f2, f0
    if (!ppc_fp_available_inline(ctx, 0x800EFEECu)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[2], ctx->fpr[0], true);

label_800EFEF0:
    ctx->pc = 0x800EFEF0u;
    // 800EFEF0: bc    4, 0, 0x800EFEF8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800EFEF8;
        }
    }

label_800EFEF4:
    ctx->pc = 0x800EFEF4u;
    ctx->downcount -= 1;
    // 800EFEF4: fmr    f2, f0
    if (!ppc_fp_available_inline(ctx, 0x800EFEF4u)) return;
    ctx->fpr[2] = ctx->fpr[0];

label_800EFEF8:
    ctx->pc = 0x800EFEF8u;
    ctx->downcount -= 11;
    // 800EFEF8: lfs     f0, -14328(r2)
    if (!ppc_fp_available_inline(ctx, 0x800EFEF8u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14328);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_800EFEFC:
    ctx->pc = 0x800EFEFCu;
    // 800EFEFC: li      r31, 0
    ctx->gpr[31] = (u32)(s32)(0);

label_800EFF00:
    ctx->pc = 0x800EFF00u;
    // 800EFF00: or   r27, r31, r31
    {
        ctx->gpr[27] = ctx->gpr[31] | ctx->gpr[31];
    }

label_800EFF04:
    ctx->pc = 0x800EFF04u;
    // 800EFF04: addi    r25, r30, 2252
    ctx->gpr[25] = ctx->gpr[30] + (u32)(s32)(2252);

label_800EFF08:
    ctx->pc = 0x800EFF08u;
    // 800EFF08: fmuls   f0, f0, f2
    if (!ppc_fp_available_inline(ctx, 0x800EFF08u)) return;
    ppc_fmuls(ctx, 0, 0, 2);

label_800EFF0C:
    ctx->pc = 0x800EFF0Cu;
    // 800EFF0C: addi    r24, r30, 1972
    ctx->gpr[24] = ctx->gpr[30] + (u32)(s32)(1972);

label_800EFF10:
    ctx->pc = 0x800EFF10u;
    // 800EFF10: li      r26, 64
    ctx->gpr[26] = (u32)(s32)(64);

label_800EFF14:
    ctx->pc = 0x800EFF14u;
    // 800EFF14: fctiwz    f0, f0
    if (!ppc_fp_available_inline(ctx, 0x800EFF14u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[0], true, &result)) ctx->fpr[0] = dolrecomp_f64_from_bits(result); }

label_800EFF18:
    ctx->pc = 0x800EFF18u;
    // 800EFF18: stfd     f0, 312(r1)
    if (!ppc_fp_available_inline(ctx, 0x800EFF18u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(312);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_800EFF1C:
    ctx->pc = 0x800EFF1Cu;
    // 800EFF1C: lwz     r0, 316(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(316);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800EFF20:
    ctx->pc = 0x800EFF20u;
    // 800EFF20: rlwinm r28, r0, 0, 24, 31
    {
        ctx->gpr[28] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x000000FFu;
    }

label_800EFF24:
    ctx->pc = 0x800EFF24u;
    ctx->downcount -= 15;
    // 800EFF24: stw     r28, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_800EFF28:
    // 800EFF28: or   r5, r25, r25
    {
        ctx->gpr[5] = ctx->gpr[25] | ctx->gpr[25];
    }

label_800EFF2C:
    // 800EFF2C: li      r4, 80
    ctx->gpr[4] = (u32)(s32)(80);

label_800EFF30:
    // 800EFF30: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_800EFF34:
    ctx->pc = 0x800EFF34u;
    // 800EFF34: stw     r27, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[27]);
    }

label_800EFF38:
    // 800EFF38: li      r7, 1
    ctx->gpr[7] = (u32)(s32)(1);

label_800EFF3C:
    // 800EFF3C: li      r8, 168
    ctx->gpr[8] = (u32)(s32)(168);

label_800EFF40:
    // 800EFF40: li      r9, 168
    ctx->gpr[9] = (u32)(s32)(168);

label_800EFF44:
    ctx->pc = 0x800EFF44u;
    // 800EFF44: stw     r26, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[26]);
    }

label_800EFF48:
    // 800EFF48: li      r10, 168
    ctx->gpr[10] = (u32)(s32)(168);

label_800EFF4C:
    ctx->pc = 0x800EFF4Cu;
    // 800EFF4C: lwz     r3, 1960(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(1960);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800EFF50:
    ctx->pc = 0x800EFF50u;
    // 800EFF50: lwz     r0, 0(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800EFF54:
    // 800EFF54: add   r0, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_800EFF58:
    // 800EFF58: extsh r3, r0
    {
        ctx->gpr[3] = (u32)(s32)(s16)ctx->gpr[0];
    }

label_800EFF5C:
    // 800EFF5C: bl      0x80009B14
    {
            ctx->lr = 0x800EFF60u;
            ctx->pc = 0x80009B14u;
            return;
    }

label_800EFF60:
    ctx->downcount -= 5;
    // 800EFF60: addi    r31, r31, 1
    ctx->gpr[31] = ctx->gpr[31] + (u32)(s32)(1);

label_800EFF64:
    // 800EFF64: addi    r24, r24, 4
    ctx->gpr[24] = ctx->gpr[24] + (u32)(s32)(4);

label_800EFF68:
    // 800EFF68: cmpwi   r31, 3
    {
        s32 val_a = (s32)(ctx->gpr[31]);
        s32 val_b = (s32)(3);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800EFF6C:
    // 800EFF6C: addi    r25, r25, 64
    ctx->gpr[25] = ctx->gpr[25] + (u32)(s32)(64);

label_800EFF70:
    // 800EFF70: bc    12, 0, 0x800EFF24
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800EFF24u;
                return;
            }
            goto label_800EFF24;
        }
    }

label_800EFF74:
    ctx->pc = 0x800EFF74u;
    ctx->downcount -= 4;
    // 800EFF74: lfs     f1, -1944(r29)
    if (!ppc_fp_available_inline(ctx, 0x800EFF74u)) return;
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1944);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800EFF78:
    ctx->pc = 0x800EFF78u;
    // 800EFF78: lfs     f0, -14348(r2)
    if (!ppc_fp_available_inline(ctx, 0x800EFF78u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14348);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_800EFF7C:
    ctx->pc = 0x800EFF7Cu;
    // 800EFF7C: fcmpo   cr0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x800EFF7Cu)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[1], ctx->fpr[0], true);

label_800EFF80:
    ctx->pc = 0x800EFF80u;
    // 800EFF80: bc    4, 1, 0x800F1184
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F1184;
        }
    }

label_800EFF84:
    ctx->pc = 0x800EFF84u;
    ctx->downcount -= 4;
    // 800EFF84: lbz     r3, -1948(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1948);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_800EFF88:
    ctx->pc = 0x800EFF88u;
    // 800EFF88: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_800EFF8C:
    ctx->pc = 0x800EFF8Cu;
    // 800EFF8C: stb     r0, -1948(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1948);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800EFF90:
    ctx->pc = 0x800EFF90u;
    // 800EFF90: b       0x800F1184
    {
            goto label_800F1184;
    }

label_800EFF94:
    ctx->pc = 0x800EFF94u;
    ctx->downcount -= 4;
    // 800EFF94: lfs     f1, -1944(r29)
    if (!ppc_fp_available_inline(ctx, 0x800EFF94u)) return;
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1944);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800EFF98:
    ctx->pc = 0x800EFF98u;
    // 800EFF98: lfd     f0, -14408(r2)
    if (!ppc_fp_available_inline(ctx, 0x800EFF98u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14408);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800EFF9C:
    ctx->pc = 0x800EFF9Cu;
    // 800EFF9C: fcmpo   cr0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x800EFF9Cu)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[1], ctx->fpr[0], true);

label_800EFFA0:
    ctx->pc = 0x800EFFA0u;
    // 800EFFA0: bc    4, 1, 0x800F1184
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F1184;
        }
    }

label_800EFFA4:
    ctx->pc = 0x800EFFA4u;
    ctx->downcount -= 3;
    // 800EFFA4: addi    r0, r4, 1
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(1);

label_800EFFA8:
    ctx->pc = 0x800EFFA8u;
    // 800EFFA8: stb     r0, -1948(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1948);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800EFFAC:
    ctx->pc = 0x800EFFACu;
    // 800EFFAC: b       0x800F1184
    {
            goto label_800F1184;
    }

label_800EFFB0:
    ctx->pc = 0x800EFFB0u;
    ctx->downcount -= 3;
    // 800EFFB0: lwz     r0, -1944(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1944);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800EFFB4:
    ctx->pc = 0x800EFFB4u;
    // 800EFFB4: cmpwi   r0, 0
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

label_800EFFB8:
    ctx->pc = 0x800EFFB8u;
    // 800EFFB8: bc    4, 2, 0x800F0114
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F0114;
        }
    }

label_800EFFBC:
    ctx->pc = 0x800EFFBCu;
    ctx->downcount -= 6;
    // 800EFFBC: addis   r5, r5, 10
    ctx->gpr[5] = ctx->gpr[5] + ((u32)(s32)(10) << 16);

label_800EFFC0:
    ctx->pc = 0x800EFFC0u;
    // 800EFFC0: addi    r3, r30, 2252
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(2252);

label_800EFFC4:
    ctx->pc = 0x800EFFC4u;
    // 800EFFC4: addi    r4, r2, -14324
    ctx->gpr[4] = ctx->gpr[2] + (u32)(s32)(-14324);

label_800EFFC8:
    ctx->pc = 0x800EFFC8u;
    // 800EFFC8: crxor   6, 6, 6
    {
        u32 a = (ctx->cr >> (31u - 6u)) & 1u;
        u32 b = (ctx->cr >> (31u - 6u)) & 1u;
        u32 mask = 0x80000000u >> 6;
        u32 value = (a ^ b) & 1u;
        ctx->cr = (ctx->cr & ~mask) | (value ? mask : 0u);
    }

label_800EFFCC:
    ctx->pc = 0x800EFFCCu;
    // 800EFFCC: addi    r5, r5, -10796
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(-10796);

label_800EFFD0:
    ctx->pc = 0x800EFFD0u;
    // 800EFFD0: bl      0x801666F0
    {
            ctx->lr = 0x800EFFD4u;
            ctx->pc = 0x801666F0u;
            return;
    }

label_800EFFD4:
    ctx->pc = 0x800EFFD4u;
    ctx->downcount -= 4;
    // 800EFFD4: addi    r3, r30, 2252
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(2252);

label_800EFFD8:
    ctx->pc = 0x800EFFD8u;
    // 800EFFD8: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_800EFFDC:
    ctx->pc = 0x800EFFDCu;
    // 800EFFDC: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_800EFFE0:
    ctx->pc = 0x800EFFE0u;
    // 800EFFE0: bl      0x8000A80C
    {
            ctx->lr = 0x800EFFE4u;
            ctx->pc = 0x8000A80Cu;
            return;
    }

label_800EFFE4:
    ctx->pc = 0x800EFFE4u;
    ctx->downcount -= 9;
    // 800EFFE4: rlwinm r3, r3, 0, 16, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x0000FFFFu;
    }

label_800EFFE8:
    ctx->pc = 0x800EFFE8u;
    // 800EFFE8: addi    r23, r30, 2252
    ctx->gpr[23] = ctx->gpr[30] + (u32)(s32)(2252);

label_800EFFEC:
    ctx->pc = 0x800EFFECu;
    // 800EFFEC: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800EFFF0:
    ctx->pc = 0x800EFFF0u;
    // 800EFFF0: stw     r3, 2012(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(2012);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800EFFF4:
    ctx->pc = 0x800EFFF4u;
    // 800EFFF4: addi    r23, r23, 64
    ctx->gpr[23] = ctx->gpr[23] + (u32)(s32)(64);

label_800EFFF8:
    ctx->pc = 0x800EFFF8u;
    // 800EFFF8: li      r4, 44
    ctx->gpr[4] = (u32)(s32)(44);

label_800EFFFC:
    ctx->pc = 0x800EFFFCu;
    // 800EFFFC: stw     r0, 1972(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(1972);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F0000:
    ctx->pc = 0x800F0000u;
    // 800F0000: or   r3, r23, r23
    {
        ctx->gpr[3] = ctx->gpr[23] | ctx->gpr[23];
    }

label_800F0004:
    ctx->pc = 0x800F0004u;
    // 800F0004: bl      0x8000B0A0
    {
            ctx->lr = 0x800F0008u;
            ctx->pc = 0x8000B0A0u;
            return;
    }

label_800F0008:
    ctx->pc = 0x800F0008u;
    ctx->downcount -= 4;
    // 800F0008: or   r3, r23, r23
    {
        ctx->gpr[3] = ctx->gpr[23] | ctx->gpr[23];
    }

label_800F000C:
    ctx->pc = 0x800F000Cu;
    // 800F000C: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_800F0010:
    ctx->pc = 0x800F0010u;
    // 800F0010: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_800F0014:
    ctx->pc = 0x800F0014u;
    // 800F0014: bl      0x8000A80C
    {
            ctx->lr = 0x800F0018u;
            ctx->pc = 0x8000A80Cu;
            return;
    }

label_800F0018:
    ctx->pc = 0x800F0018u;
    ctx->downcount -= 16;
    // 800F0018: lwz     r4, 2012(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(2012);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800F001C:
    ctx->pc = 0x800F001Cu;
    // 800F001C: addi    r23, r30, 2252
    ctx->gpr[23] = ctx->gpr[30] + (u32)(s32)(2252);

label_800F0020:
    ctx->pc = 0x800F0020u;
    // 800F0020: lwz     r5, 1972(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(1972);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800F0024:
    ctx->pc = 0x800F0024u;
    // 800F0024: rlwinm r3, r3, 0, 16, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x0000FFFFu;
    }

label_800F0028:
    ctx->pc = 0x800F0028u;
    // 800F0028: addi    r0, r4, 1
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(1);

label_800F002C:
    ctx->pc = 0x800F002Cu;
    // 800F002C: addi    r31, r30, 2012
    ctx->gpr[31] = ctx->gpr[30] + (u32)(s32)(2012);

label_800F0030:
    ctx->pc = 0x800F0030u;
    // 800F0030: add   r0, r5, r0
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_800F0034:
    ctx->pc = 0x800F0034u;
    // 800F0034: addi    r5, r30, 1972
    ctx->gpr[5] = ctx->gpr[30] + (u32)(s32)(1972);

label_800F0038:
    ctx->pc = 0x800F0038u;
    // 800F0038: stw     r0, 4(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F003C:
    ctx->pc = 0x800F003Cu;
    // 800F003C: addi    r23, r23, 128
    ctx->gpr[23] = ctx->gpr[23] + (u32)(s32)(128);

label_800F0040:
    ctx->pc = 0x800F0040u;
    // 800F0040: addi    r4, r2, -14324
    ctx->gpr[4] = ctx->gpr[2] + (u32)(s32)(-14324);

label_800F0044:
    ctx->pc = 0x800F0044u;
    // 800F0044: addi    r5, r2, -14320
    ctx->gpr[5] = ctx->gpr[2] + (u32)(s32)(-14320);

label_800F0048:
    ctx->pc = 0x800F0048u;
    // 800F0048: stw     r3, 4(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800F004C:
    ctx->pc = 0x800F004Cu;
    // 800F004C: or   r3, r23, r23
    {
        ctx->gpr[3] = ctx->gpr[23] | ctx->gpr[23];
    }

label_800F0050:
    ctx->pc = 0x800F0050u;
    // 800F0050: crxor   6, 6, 6
    {
        u32 a = (ctx->cr >> (31u - 6u)) & 1u;
        u32 b = (ctx->cr >> (31u - 6u)) & 1u;
        u32 mask = 0x80000000u >> 6;
        u32 value = (a ^ b) & 1u;
        ctx->cr = (ctx->cr & ~mask) | (value ? mask : 0u);
    }

label_800F0054:
    ctx->pc = 0x800F0054u;
    // 800F0054: bl      0x801666F0
    {
            ctx->lr = 0x800F0058u;
            ctx->pc = 0x801666F0u;
            return;
    }

label_800F0058:
    ctx->pc = 0x800F0058u;
    ctx->downcount -= 4;
    // 800F0058: or   r3, r23, r23
    {
        ctx->gpr[3] = ctx->gpr[23] | ctx->gpr[23];
    }

label_800F005C:
    ctx->pc = 0x800F005Cu;
    // 800F005C: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_800F0060:
    ctx->pc = 0x800F0060u;
    // 800F0060: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_800F0064:
    ctx->pc = 0x800F0064u;
    // 800F0064: bl      0x8000A80C
    {
            ctx->lr = 0x800F0068u;
            ctx->pc = 0x8000A80Cu;
            return;
    }

label_800F0068:
    ctx->pc = 0x800F0068u;
    ctx->downcount -= 11;
    // 800F0068: addi    r23, r30, 2252
    ctx->gpr[23] = ctx->gpr[30] + (u32)(s32)(2252);

label_800F006C:
    ctx->pc = 0x800F006Cu;
    // 800F006C: rlwinm r3, r3, 0, 16, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x0000FFFFu;
    }

label_800F0070:
    ctx->pc = 0x800F0070u;
    // 800F0070: addi    r25, r30, 1972
    ctx->gpr[25] = ctx->gpr[30] + (u32)(s32)(1972);

label_800F0074:
    ctx->pc = 0x800F0074u;
    // 800F0074: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800F0078:
    ctx->pc = 0x800F0078u;
    // 800F0078: stw     r3, 8(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800F007C:
    ctx->pc = 0x800F007Cu;
    // 800F007C: addi    r23, r23, 192
    ctx->gpr[23] = ctx->gpr[23] + (u32)(s32)(192);

label_800F0080:
    ctx->pc = 0x800F0080u;
    // 800F0080: or   r24, r31, r31
    {
        ctx->gpr[24] = ctx->gpr[31] | ctx->gpr[31];
    }

label_800F0084:
    ctx->pc = 0x800F0084u;
    // 800F0084: li      r4, 46
    ctx->gpr[4] = (u32)(s32)(46);

label_800F0088:
    ctx->pc = 0x800F0088u;
    // 800F0088: stw     r0, 8(r25)
    {
        u32 ea = ctx->gpr[25] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F008C:
    ctx->pc = 0x800F008Cu;
    // 800F008C: or   r3, r23, r23
    {
        ctx->gpr[3] = ctx->gpr[23] | ctx->gpr[23];
    }

label_800F0090:
    ctx->pc = 0x800F0090u;
    // 800F0090: bl      0x8000B0A0
    {
            ctx->lr = 0x800F0094u;
            ctx->pc = 0x8000B0A0u;
            return;
    }

label_800F0094:
    ctx->pc = 0x800F0094u;
    ctx->downcount -= 4;
    // 800F0094: or   r3, r23, r23
    {
        ctx->gpr[3] = ctx->gpr[23] | ctx->gpr[23];
    }

label_800F0098:
    ctx->pc = 0x800F0098u;
    // 800F0098: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_800F009C:
    ctx->pc = 0x800F009Cu;
    // 800F009C: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_800F00A0:
    ctx->pc = 0x800F00A0u;
    // 800F00A0: bl      0x8000A80C
    {
            ctx->lr = 0x800F00A4u;
            ctx->pc = 0x8000A80Cu;
            return;
    }

label_800F00A4:
    ctx->pc = 0x800F00A4u;
    ctx->downcount -= 28;
    // 800F00A4: lwz     r8, 8(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(8);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_800F00A8:
    ctx->pc = 0x800F00A8u;
    // 800F00A8: rlwinm r6, r3, 0, 16, 31
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x0000FFFFu;
    }

label_800F00AC:
    ctx->pc = 0x800F00ACu;
    // 800F00AC: lwz     r4, 8(r25)
    {
        u32 ea = ctx->gpr[25] + (u32)(s32)(8);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800F00B0:
    ctx->pc = 0x800F00B0u;
    // 800F00B0: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800F00B4:
    ctx->pc = 0x800F00B4u;
    // 800F00B4: addi    r0, r8, 1
    ctx->gpr[0] = ctx->gpr[8] + (u32)(s32)(1);

label_800F00B8:
    ctx->pc = 0x800F00B8u;
    // 800F00B8: stw     r6, 12(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_800F00BC:
    ctx->pc = 0x800F00BCu;
    // 800F00BC: add   r0, r4, r0
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_800F00C0:
    ctx->pc = 0x800F00C0u;
    // 800F00C0: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800F00C4:
    ctx->pc = 0x800F00C4u;
    // 800F00C4: stw     r0, 12(r25)
    {
        u32 ea = ctx->gpr[25] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F00C8:
    ctx->pc = 0x800F00C8u;
    // 800F00C8: addis   r5, r3, 10
    ctx->gpr[5] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800F00CC:
    ctx->pc = 0x800F00CCu;
    // 800F00CC: add   r4, r8, r6
    {
        u32 a = ctx->gpr[8];
        u32 b = ctx->gpr[6];
        u32 res = a + b;
        ctx->gpr[4] = res;
    }

label_800F00D0:
    ctx->pc = 0x800F00D0u;
    // 800F00D0: lwz     r7, 2012(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(2012);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_800F00D4:
    ctx->pc = 0x800F00D4u;
    // 800F00D4: lwz     r8, -8448(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-8448);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_800F00D8:
    ctx->pc = 0x800F00D8u;
    // 800F00D8: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800F00DC:
    ctx->pc = 0x800F00DCu;
    // 800F00DC: lwz     r6, 4(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(4);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_800F00E0:
    ctx->pc = 0x800F00E0u;
    // 800F00E0: addi    r3, r30, 1960
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(1960);

label_800F00E4:
    ctx->pc = 0x800F00E4u;
    // 800F00E4: subf   r4, r4, r8
    {
        u32 a = ~ctx->gpr[4];
        u32 b = ctx->gpr[8];
        u32 res = a + b + 1u;
        ctx->gpr[4] = res;
    }

label_800F00E8:
    ctx->pc = 0x800F00E8u;
    // 800F00E8: stw     r0, -23204(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23204);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F00EC:
    ctx->pc = 0x800F00ECu;
    // 800F00EC: add   r5, r7, r6
    {
        u32 a = ctx->gpr[7];
        u32 b = ctx->gpr[6];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

label_800F00F0:
    ctx->pc = 0x800F00F0u;
    // 800F00F0: subf   r6, r5, r8
    {
        u32 a = ~ctx->gpr[5];
        u32 b = ctx->gpr[8];
        u32 res = a + b + 1u;
        ctx->gpr[6] = res;
    }

label_800F00F4:
    ctx->pc = 0x800F00F4u;
    // 800F00F4: rlwinm r0, r4, 1, 31, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 1u) & 0x00000001u;
    }

label_800F00F8:
    ctx->pc = 0x800F00F8u;
    // 800F00F8: rlwinm r5, r6, 1, 31, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[6], 1u) & 0x00000001u;
    }

label_800F00FC:
    ctx->pc = 0x800F00FCu;
    // 800F00FC: add   r5, r5, r6
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[6];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

label_800F0100:
    ctx->pc = 0x800F0100u;
    // 800F0100: add   r0, r0, r4
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_800F0104:
    ctx->pc = 0x800F0104u;
    // 800F0104: srawi r5, r5, 1
    {
        u32 sh = 1u;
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

label_800F0108:
    ctx->pc = 0x800F0108u;
    // 800F0108: srawi r0, r0, 1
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

label_800F010C:
    ctx->pc = 0x800F010Cu;
    // 800F010C: stw     r5, 1960(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(1960);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_800F0110:
    ctx->pc = 0x800F0110u;
    // 800F0110: stw     r0, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F0114:
    ctx->pc = 0x800F0114u;
    ctx->downcount -= 15;
    // 800F0114: lfs     f1, -14312(r2)
    if (!ppc_fp_available_inline(ctx, 0x800F0114u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14312);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800F0118:
    ctx->pc = 0x800F0118u;
    // 800F0118: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800F011C:
    ctx->pc = 0x800F011Cu;
    // 800F011C: lfs     f0, -1944(r29)
    if (!ppc_fp_available_inline(ctx, 0x800F011Cu)) return;
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1944);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_800F0120:
    ctx->pc = 0x800F0120u;
    // 800F0120: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800F0124:
    ctx->pc = 0x800F0124u;
    // 800F0124: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800F0128:
    ctx->pc = 0x800F0128u;
    // 800F0128: fmuls   f0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x800F0128u)) return;
    ppc_fmuls(ctx, 0, 1, 0);

label_800F012C:
    ctx->pc = 0x800F012Cu;
    // 800F012C: lwz     r3, -9484(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-9484);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800F0130:
    ctx->pc = 0x800F0130u;
    // 800F0130: fctiwz    f0, f0
    if (!ppc_fp_available_inline(ctx, 0x800F0130u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[0], true, &result)) ctx->fpr[0] = dolrecomp_f64_from_bits(result); }

label_800F0134:
    ctx->pc = 0x800F0134u;
    // 800F0134: stfd     f0, 312(r1)
    if (!ppc_fp_available_inline(ctx, 0x800F0134u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(312);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_800F0138:
    ctx->pc = 0x800F0138u;
    // 800F0138: lwz     r0, 316(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(316);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F013C:
    ctx->pc = 0x800F013Cu;
    // 800F013C: add   r0, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_800F0140:
    ctx->pc = 0x800F0140u;
    // 800F0140: stw     r0, -23356(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23356);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F0144:
    ctx->pc = 0x800F0144u;
    // 800F0144: lha     r3, -10110(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-10110);
        ctx->gpr[3] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_800F0148:
    ctx->pc = 0x800F0148u;
    // 800F0148: cmpw    r0, r3
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(ctx->gpr[3]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800F014C:
    ctx->pc = 0x800F014Cu;
    // 800F014C: bc    4, 1, 0x800F015C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F015C;
        }
    }

label_800F0150:
    ctx->pc = 0x800F0150u;
    ctx->downcount -= 3;
    // 800F0150: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800F0154:
    ctx->pc = 0x800F0154u;
    // 800F0154: stw     r3, -23356(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23356);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800F0158:
    ctx->pc = 0x800F0158u;
    // 800F0158: stw     r0, -23204(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23204);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F015C:
    ctx->pc = 0x800F015Cu;
    ctx->downcount -= 5;
    // 800F015C: lwz     r5, -23356(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23356);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800F0160:
    ctx->pc = 0x800F0160u;
    // 800F0160: addi    r3, r1, 32
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(32);

label_800F0164:
    ctx->pc = 0x800F0164u;
    // 800F0164: addi    r4, r2, -14308
    ctx->gpr[4] = ctx->gpr[2] + (u32)(s32)(-14308);

label_800F0168:
    ctx->pc = 0x800F0168u;
    // 800F0168: crxor   6, 6, 6
    {
        u32 a = (ctx->cr >> (31u - 6u)) & 1u;
        u32 b = (ctx->cr >> (31u - 6u)) & 1u;
        u32 mask = 0x80000000u >> 6;
        u32 value = (a ^ b) & 1u;
        ctx->cr = (ctx->cr & ~mask) | (value ? mask : 0u);
    }

label_800F016C:
    ctx->pc = 0x800F016Cu;
    // 800F016C: bl      0x801666F0
    {
            ctx->lr = 0x800F0170u;
            ctx->pc = 0x801666F0u;
            return;
    }

label_800F0170:
    ctx->pc = 0x800F0170u;
    ctx->downcount -= 5;
    // 800F0170: addi    r31, r30, 2252
    ctx->gpr[31] = ctx->gpr[30] + (u32)(s32)(2252);

label_800F0174:
    ctx->pc = 0x800F0174u;
    // 800F0174: addi    r4, r1, 32
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(32);

label_800F0178:
    ctx->pc = 0x800F0178u;
    // 800F0178: addi    r31, r31, 128
    ctx->gpr[31] = ctx->gpr[31] + (u32)(s32)(128);

label_800F017C:
    ctx->pc = 0x800F017Cu;
    // 800F017C: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_800F0180:
    ctx->pc = 0x800F0180u;
    // 800F0180: bl      0x8000A2B8
    {
            ctx->lr = 0x800F0184u;
            ctx->pc = 0x8000A2B8u;
            return;
    }

label_800F0184:
    ctx->pc = 0x800F0184u;
    ctx->downcount -= 6;
    // 800F0184: li      r25, 0
    ctx->gpr[25] = (u32)(s32)(0);

label_800F0188:
    ctx->pc = 0x800F0188u;
    // 800F0188: addi    r24, r30, 2252
    ctx->gpr[24] = ctx->gpr[30] + (u32)(s32)(2252);

label_800F018C:
    ctx->pc = 0x800F018Cu;
    // 800F018C: or   r28, r25, r25
    {
        ctx->gpr[28] = ctx->gpr[25] | ctx->gpr[25];
    }

label_800F0190:
    ctx->pc = 0x800F0190u;
    // 800F0190: addi    r23, r30, 1972
    ctx->gpr[23] = ctx->gpr[30] + (u32)(s32)(1972);

label_800F0194:
    ctx->pc = 0x800F0194u;
    // 800F0194: li      r26, 255
    ctx->gpr[26] = (u32)(s32)(255);

label_800F0198:
    ctx->pc = 0x800F0198u;
    // 800F0198: li      r27, 64
    ctx->gpr[27] = (u32)(s32)(64);

label_800F019C:
    ctx->pc = 0x800F019Cu;
    ctx->downcount -= 15;
    // 800F019C: stw     r26, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[26]);
    }

label_800F01A0:
    // 800F01A0: or   r5, r24, r24
    {
        ctx->gpr[5] = ctx->gpr[24] | ctx->gpr[24];
    }

label_800F01A4:
    // 800F01A4: li      r4, 72
    ctx->gpr[4] = (u32)(s32)(72);

label_800F01A8:
    // 800F01A8: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_800F01AC:
    ctx->pc = 0x800F01ACu;
    // 800F01AC: stw     r28, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_800F01B0:
    // 800F01B0: li      r7, 1
    ctx->gpr[7] = (u32)(s32)(1);

label_800F01B4:
    // 800F01B4: li      r8, 104
    ctx->gpr[8] = (u32)(s32)(104);

label_800F01B8:
    // 800F01B8: li      r9, 139
    ctx->gpr[9] = (u32)(s32)(139);

label_800F01BC:
    ctx->pc = 0x800F01BCu;
    // 800F01BC: stw     r27, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[27]);
    }

label_800F01C0:
    // 800F01C0: li      r10, 255
    ctx->gpr[10] = (u32)(s32)(255);

label_800F01C4:
    ctx->pc = 0x800F01C4u;
    // 800F01C4: lwz     r3, 1960(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(1960);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800F01C8:
    ctx->pc = 0x800F01C8u;
    // 800F01C8: lwz     r0, 0(r23)
    {
        u32 ea = ctx->gpr[23] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F01CC:
    // 800F01CC: add   r0, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_800F01D0:
    // 800F01D0: extsh r3, r0
    {
        ctx->gpr[3] = (u32)(s32)(s16)ctx->gpr[0];
    }

label_800F01D4:
    // 800F01D4: bl      0x80009B14
    {
            ctx->lr = 0x800F01D8u;
            ctx->pc = 0x80009B14u;
            return;
    }

label_800F01D8:
    ctx->downcount -= 5;
    // 800F01D8: addi    r25, r25, 1
    ctx->gpr[25] = ctx->gpr[25] + (u32)(s32)(1);

label_800F01DC:
    // 800F01DC: addi    r23, r23, 4
    ctx->gpr[23] = ctx->gpr[23] + (u32)(s32)(4);

label_800F01E0:
    // 800F01E0: cmpwi   r25, 2
    {
        s32 val_a = (s32)(ctx->gpr[25]);
        s32 val_b = (s32)(2);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800F01E4:
    // 800F01E4: addi    r24, r24, 64
    ctx->gpr[24] = ctx->gpr[24] + (u32)(s32)(64);

label_800F01E8:
    // 800F01E8: bc    12, 0, 0x800F019C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800F019Cu;
                return;
            }
            goto label_800F019C;
        }
    }

label_800F01EC:
    ctx->pc = 0x800F01ECu;
    ctx->downcount -= 7;
    // 800F01EC: addi    r23, r30, 1972
    ctx->gpr[23] = ctx->gpr[30] + (u32)(s32)(1972);

label_800F01F0:
    ctx->pc = 0x800F01F0u;
    // 800F01F0: addi    r24, r30, 1960
    ctx->gpr[24] = ctx->gpr[30] + (u32)(s32)(1960);

label_800F01F4:
    ctx->pc = 0x800F01F4u;
    // 800F01F4: li      r25, 2
    ctx->gpr[25] = (u32)(s32)(2);

label_800F01F8:
    ctx->pc = 0x800F01F8u;
    // 800F01F8: li      r30, 255
    ctx->gpr[30] = (u32)(s32)(255);

label_800F01FC:
    ctx->pc = 0x800F01FCu;
    // 800F01FC: li      r28, 0
    ctx->gpr[28] = (u32)(s32)(0);

label_800F0200:
    ctx->pc = 0x800F0200u;
    // 800F0200: li      r27, 64
    ctx->gpr[27] = (u32)(s32)(64);

label_800F0204:
    ctx->pc = 0x800F0204u;
    // 800F0204: addi    r23, r23, 8
    ctx->gpr[23] = ctx->gpr[23] + (u32)(s32)(8);

label_800F0208:
    ctx->pc = 0x800F0208u;
    ctx->downcount -= 15;
    // 800F0208: stw     r30, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_800F020C:
    // 800F020C: or   r5, r31, r31
    {
        ctx->gpr[5] = ctx->gpr[31] | ctx->gpr[31];
    }

label_800F0210:
    // 800F0210: li      r4, 89
    ctx->gpr[4] = (u32)(s32)(89);

label_800F0214:
    // 800F0214: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_800F0218:
    ctx->pc = 0x800F0218u;
    // 800F0218: stw     r28, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_800F021C:
    // 800F021C: li      r7, 1
    ctx->gpr[7] = (u32)(s32)(1);

label_800F0220:
    // 800F0220: li      r8, 168
    ctx->gpr[8] = (u32)(s32)(168);

label_800F0224:
    // 800F0224: li      r9, 168
    ctx->gpr[9] = (u32)(s32)(168);

label_800F0228:
    ctx->pc = 0x800F0228u;
    // 800F0228: stw     r27, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[27]);
    }

label_800F022C:
    // 800F022C: li      r10, 168
    ctx->gpr[10] = (u32)(s32)(168);

label_800F0230:
    ctx->pc = 0x800F0230u;
    // 800F0230: lwz     r3, 4(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(4);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800F0234:
    ctx->pc = 0x800F0234u;
    // 800F0234: lwz     r0, 0(r23)
    {
        u32 ea = ctx->gpr[23] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F0238:
    // 800F0238: add   r0, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_800F023C:
    // 800F023C: extsh r3, r0
    {
        ctx->gpr[3] = (u32)(s32)(s16)ctx->gpr[0];
    }

label_800F0240:
    // 800F0240: bl      0x80009B14
    {
            ctx->lr = 0x800F0244u;
            ctx->pc = 0x80009B14u;
            return;
    }

label_800F0244:
    ctx->downcount -= 5;
    // 800F0244: addi    r25, r25, 1
    ctx->gpr[25] = ctx->gpr[25] + (u32)(s32)(1);

label_800F0248:
    // 800F0248: addi    r23, r23, 4
    ctx->gpr[23] = ctx->gpr[23] + (u32)(s32)(4);

label_800F024C:
    // 800F024C: cmpwi   r25, 4
    {
        s32 val_a = (s32)(ctx->gpr[25]);
        s32 val_b = (s32)(4);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800F0250:
    // 800F0250: addi    r31, r31, 64
    ctx->gpr[31] = ctx->gpr[31] + (u32)(s32)(64);

label_800F0254:
    // 800F0254: bc    12, 0, 0x800F0208
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800F0208u;
                return;
            }
            goto label_800F0208;
        }
    }

label_800F0258:
    ctx->pc = 0x800F0258u;
    ctx->downcount -= 3;
    // 800F0258: lwz     r0, -23204(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23204);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F025C:
    ctx->pc = 0x800F025Cu;
    // 800F025C: cmpwi   r0, 0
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

label_800F0260:
    ctx->pc = 0x800F0260u;
    // 800F0260: bc    12, 2, 0x800F1184
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800F1184;
        }
    }

label_800F0264:
    ctx->pc = 0x800F0264u;
    ctx->downcount -= 4;
    // 800F0264: lbz     r3, -1948(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1948);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_800F0268:
    ctx->pc = 0x800F0268u;
    // 800F0268: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_800F026C:
    ctx->pc = 0x800F026Cu;
    // 800F026C: stb     r0, -1948(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1948);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800F0270:
    ctx->pc = 0x800F0270u;
    // 800F0270: b       0x800F1184
    {
            goto label_800F1184;
    }

label_800F0274:
    ctx->pc = 0x800F0274u;
    ctx->downcount -= 6;
    // 800F0274: li      r25, 0
    ctx->gpr[25] = (u32)(s32)(0);

label_800F0278:
    ctx->pc = 0x800F0278u;
    // 800F0278: addi    r23, r30, 2252
    ctx->gpr[23] = ctx->gpr[30] + (u32)(s32)(2252);

label_800F027C:
    ctx->pc = 0x800F027Cu;
    // 800F027C: or   r28, r25, r25
    {
        ctx->gpr[28] = ctx->gpr[25] | ctx->gpr[25];
    }

label_800F0280:
    ctx->pc = 0x800F0280u;
    // 800F0280: addi    r24, r30, 1972
    ctx->gpr[24] = ctx->gpr[30] + (u32)(s32)(1972);

label_800F0284:
    ctx->pc = 0x800F0284u;
    // 800F0284: li      r31, 255
    ctx->gpr[31] = (u32)(s32)(255);

label_800F0288:
    ctx->pc = 0x800F0288u;
    // 800F0288: li      r27, 64
    ctx->gpr[27] = (u32)(s32)(64);

label_800F028C:
    ctx->pc = 0x800F028Cu;
    ctx->downcount -= 15;
    // 800F028C: stw     r31, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_800F0290:
    // 800F0290: or   r5, r23, r23
    {
        ctx->gpr[5] = ctx->gpr[23] | ctx->gpr[23];
    }

label_800F0294:
    // 800F0294: li      r4, 72
    ctx->gpr[4] = (u32)(s32)(72);

label_800F0298:
    // 800F0298: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_800F029C:
    ctx->pc = 0x800F029Cu;
    // 800F029C: stw     r28, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_800F02A0:
    // 800F02A0: li      r7, 1
    ctx->gpr[7] = (u32)(s32)(1);

label_800F02A4:
    // 800F02A4: li      r8, 104
    ctx->gpr[8] = (u32)(s32)(104);

label_800F02A8:
    // 800F02A8: li      r9, 139
    ctx->gpr[9] = (u32)(s32)(139);

label_800F02AC:
    ctx->pc = 0x800F02ACu;
    // 800F02AC: stw     r27, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[27]);
    }

label_800F02B0:
    // 800F02B0: li      r10, 255
    ctx->gpr[10] = (u32)(s32)(255);

label_800F02B4:
    ctx->pc = 0x800F02B4u;
    // 800F02B4: lwz     r3, 1960(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(1960);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800F02B8:
    ctx->pc = 0x800F02B8u;
    // 800F02B8: lwz     r0, 0(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F02BC:
    // 800F02BC: add   r0, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_800F02C0:
    // 800F02C0: extsh r3, r0
    {
        ctx->gpr[3] = (u32)(s32)(s16)ctx->gpr[0];
    }

label_800F02C4:
    // 800F02C4: bl      0x80009B14
    {
            ctx->lr = 0x800F02C8u;
            ctx->pc = 0x80009B14u;
            return;
    }

label_800F02C8:
    ctx->downcount -= 5;
    // 800F02C8: addi    r25, r25, 1
    ctx->gpr[25] = ctx->gpr[25] + (u32)(s32)(1);

label_800F02CC:
    // 800F02CC: addi    r24, r24, 4
    ctx->gpr[24] = ctx->gpr[24] + (u32)(s32)(4);

label_800F02D0:
    // 800F02D0: cmpwi   r25, 2
    {
        s32 val_a = (s32)(ctx->gpr[25]);
        s32 val_b = (s32)(2);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800F02D4:
    // 800F02D4: addi    r23, r23, 64
    ctx->gpr[23] = ctx->gpr[23] + (u32)(s32)(64);

label_800F02D8:
    // 800F02D8: bc    12, 0, 0x800F028C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800F028Cu;
                return;
            }
            goto label_800F028C;
        }
    }

label_800F02DC:
    ctx->pc = 0x800F02DCu;
    ctx->downcount -= 9;
    // 800F02DC: addi    r23, r30, 2252
    ctx->gpr[23] = ctx->gpr[30] + (u32)(s32)(2252);

label_800F02E0:
    ctx->pc = 0x800F02E0u;
    // 800F02E0: addi    r24, r30, 1972
    ctx->gpr[24] = ctx->gpr[30] + (u32)(s32)(1972);

label_800F02E4:
    ctx->pc = 0x800F02E4u;
    // 800F02E4: addi    r25, r30, 1960
    ctx->gpr[25] = ctx->gpr[30] + (u32)(s32)(1960);

label_800F02E8:
    ctx->pc = 0x800F02E8u;
    // 800F02E8: li      r26, 2
    ctx->gpr[26] = (u32)(s32)(2);

label_800F02EC:
    ctx->pc = 0x800F02ECu;
    // 800F02EC: li      r30, 255
    ctx->gpr[30] = (u32)(s32)(255);

label_800F02F0:
    ctx->pc = 0x800F02F0u;
    // 800F02F0: li      r28, 0
    ctx->gpr[28] = (u32)(s32)(0);

label_800F02F4:
    ctx->pc = 0x800F02F4u;
    // 800F02F4: li      r27, 64
    ctx->gpr[27] = (u32)(s32)(64);

label_800F02F8:
    ctx->pc = 0x800F02F8u;
    // 800F02F8: addi    r23, r23, 128
    ctx->gpr[23] = ctx->gpr[23] + (u32)(s32)(128);

label_800F02FC:
    ctx->pc = 0x800F02FCu;
    // 800F02FC: addi    r24, r24, 8
    ctx->gpr[24] = ctx->gpr[24] + (u32)(s32)(8);

label_800F0300:
    ctx->pc = 0x800F0300u;
    ctx->downcount -= 15;
    // 800F0300: stw     r30, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_800F0304:
    // 800F0304: or   r5, r23, r23
    {
        ctx->gpr[5] = ctx->gpr[23] | ctx->gpr[23];
    }

label_800F0308:
    // 800F0308: li      r4, 89
    ctx->gpr[4] = (u32)(s32)(89);

label_800F030C:
    // 800F030C: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_800F0310:
    ctx->pc = 0x800F0310u;
    // 800F0310: stw     r28, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_800F0314:
    // 800F0314: li      r7, 1
    ctx->gpr[7] = (u32)(s32)(1);

label_800F0318:
    // 800F0318: li      r8, 168
    ctx->gpr[8] = (u32)(s32)(168);

label_800F031C:
    // 800F031C: li      r9, 168
    ctx->gpr[9] = (u32)(s32)(168);

label_800F0320:
    ctx->pc = 0x800F0320u;
    // 800F0320: stw     r27, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[27]);
    }

label_800F0324:
    // 800F0324: li      r10, 168
    ctx->gpr[10] = (u32)(s32)(168);

label_800F0328:
    ctx->pc = 0x800F0328u;
    // 800F0328: lwz     r3, 4(r25)
    {
        u32 ea = ctx->gpr[25] + (u32)(s32)(4);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800F032C:
    ctx->pc = 0x800F032Cu;
    // 800F032C: lwz     r0, 0(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F0330:
    // 800F0330: add   r0, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_800F0334:
    // 800F0334: extsh r3, r0
    {
        ctx->gpr[3] = (u32)(s32)(s16)ctx->gpr[0];
    }

label_800F0338:
    // 800F0338: bl      0x80009B14
    {
            ctx->lr = 0x800F033Cu;
            ctx->pc = 0x80009B14u;
            return;
    }

label_800F033C:
    ctx->downcount -= 5;
    // 800F033C: addi    r26, r26, 1
    ctx->gpr[26] = ctx->gpr[26] + (u32)(s32)(1);

label_800F0340:
    // 800F0340: addi    r24, r24, 4
    ctx->gpr[24] = ctx->gpr[24] + (u32)(s32)(4);

label_800F0344:
    // 800F0344: cmpwi   r26, 4
    {
        s32 val_a = (s32)(ctx->gpr[26]);
        s32 val_b = (s32)(4);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800F0348:
    // 800F0348: addi    r23, r23, 64
    ctx->gpr[23] = ctx->gpr[23] + (u32)(s32)(64);

label_800F034C:
    // 800F034C: bc    12, 0, 0x800F0300
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800F0300u;
                return;
            }
            goto label_800F0300;
        }
    }

label_800F0350:
    ctx->pc = 0x800F0350u;
    ctx->downcount -= 7;
    // 800F0350: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800F0354:
    ctx->pc = 0x800F0354u;
    // 800F0354: lfs     f0, -14344(r2)
    if (!ppc_fp_available_inline(ctx, 0x800F0354u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14344);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_800F0358:
    ctx->pc = 0x800F0358u;
    // 800F0358: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800F035C:
    ctx->pc = 0x800F035Cu;
    // 800F035C: addis   r3, r3, 1
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(1) << 16);

label_800F0360:
    ctx->pc = 0x800F0360u;
    // 800F0360: lfs     f1, -1944(r3)
    if (!ppc_fp_available_inline(ctx, 0x800F0360u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-1944);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800F0364:
    ctx->pc = 0x800F0364u;
    // 800F0364: fcmpo   cr0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x800F0364u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[1], ctx->fpr[0], true);

label_800F0368:
    ctx->pc = 0x800F0368u;
    // 800F0368: bc    4, 1, 0x800F1184
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F1184;
        }
    }

label_800F036C:
    ctx->pc = 0x800F036Cu;
    ctx->downcount -= 4;
    // 800F036C: lbz     r3, -1948(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1948);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_800F0370:
    ctx->pc = 0x800F0370u;
    // 800F0370: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_800F0374:
    ctx->pc = 0x800F0374u;
    // 800F0374: stb     r0, -1948(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1948);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800F0378:
    ctx->pc = 0x800F0378u;
    // 800F0378: b       0x800F1184
    {
            goto label_800F1184;
    }

label_800F037C:
    ctx->pc = 0x800F037Cu;
    ctx->downcount -= 3;
    // 800F037C: lwz     r0, -1944(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1944);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F0380:
    ctx->pc = 0x800F0380u;
    // 800F0380: cmpwi   r0, 0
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

label_800F0384:
    ctx->pc = 0x800F0384u;
    // 800F0384: bc    4, 2, 0x800F03A4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F03A4;
        }
    }

label_800F0388:
    ctx->pc = 0x800F0388u;
    ctx->downcount -= 3;
    // 800F0388: li      r3, 6
    ctx->gpr[3] = (u32)(s32)(6);

label_800F038C:
    ctx->pc = 0x800F038Cu;
    // 800F038C: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800F0390:
    ctx->pc = 0x800F0390u;
    // 800F0390: bl      0x8000A02C
    {
            ctx->lr = 0x800F0394u;
            ctx->pc = 0x8000A02Cu;
            return;
    }

label_800F0394:
    ctx->pc = 0x800F0394u;
    ctx->downcount -= 4;
    // 800F0394: li      r3, 40
    ctx->gpr[3] = (u32)(s32)(40);

label_800F0398:
    ctx->pc = 0x800F0398u;
    // 800F0398: li      r4, 40
    ctx->gpr[4] = (u32)(s32)(40);

label_800F039C:
    ctx->pc = 0x800F039Cu;
    // 800F039C: li      r5, 110
    ctx->gpr[5] = (u32)(s32)(110);

label_800F03A0:
    ctx->pc = 0x800F03A0u;
    // 800F03A0: bl      0x8000A010
    {
            ctx->lr = 0x800F03A4u;
            ctx->pc = 0x8000A010u;
            return;
    }

label_800F03A4:
    ctx->pc = 0x800F03A4u;
    ctx->downcount -= 1;
    // 800F03A4: bl      0x8000A0F0
    {
            ctx->lr = 0x800F03A8u;
            ctx->pc = 0x8000A0F0u;
            return;
    }

label_800F03A8:
    ctx->pc = 0x800F03A8u;
    ctx->downcount -= 3;
    // 800F03A8: extsh r0, r3
    {
        ctx->gpr[0] = (u32)(s32)(s16)ctx->gpr[3];
    }

label_800F03AC:
    ctx->pc = 0x800F03ACu;
    // 800F03AC: cmpwi   r0, 255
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

label_800F03B0:
    ctx->pc = 0x800F03B0u;
    // 800F03B0: bc    4, 2, 0x800F1184
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F1184;
        }
    }

label_800F03B4:
    ctx->pc = 0x800F03B4u;
    ctx->downcount -= 4;
    // 800F03B4: li      r3, 176
    ctx->gpr[3] = (u32)(s32)(176);

label_800F03B8:
    ctx->pc = 0x800F03B8u;
    // 800F03B8: li      r4, 176
    ctx->gpr[4] = (u32)(s32)(176);

label_800F03BC:
    ctx->pc = 0x800F03BCu;
    // 800F03BC: li      r5, 176
    ctx->gpr[5] = (u32)(s32)(176);

label_800F03C0:
    ctx->pc = 0x800F03C0u;
    // 800F03C0: bl      0x80107FEC
    {
            ctx->lr = 0x800F03C4u;
            ctx->pc = 0x80107FECu;
            return;
    }

label_800F03C4:
    ctx->pc = 0x800F03C4u;
    ctx->downcount -= 3;
    // 800F03C4: li      r3, 6
    ctx->gpr[3] = (u32)(s32)(6);

label_800F03C8:
    ctx->pc = 0x800F03C8u;
    // 800F03C8: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800F03CC:
    ctx->pc = 0x800F03CCu;
    // 800F03CC: bl      0x8000A084
    {
            ctx->lr = 0x800F03D0u;
            ctx->pc = 0x8000A084u;
            return;
    }

label_800F03D0:
    ctx->pc = 0x800F03D0u;
    ctx->downcount -= 4;
    // 800F03D0: li      r3, 40
    ctx->gpr[3] = (u32)(s32)(40);

label_800F03D4:
    ctx->pc = 0x800F03D4u;
    // 800F03D4: li      r4, 40
    ctx->gpr[4] = (u32)(s32)(40);

label_800F03D8:
    ctx->pc = 0x800F03D8u;
    // 800F03D8: li      r5, 110
    ctx->gpr[5] = (u32)(s32)(110);

label_800F03DC:
    ctx->pc = 0x800F03DCu;
    // 800F03DC: bl      0x8000A010
    {
            ctx->lr = 0x800F03E0u;
            ctx->pc = 0x8000A010u;
            return;
    }

label_800F03E0:
    ctx->pc = 0x800F03E0u;
    ctx->downcount -= 4;
    // 800F03E0: lbz     r3, -1948(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1948);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_800F03E4:
    ctx->pc = 0x800F03E4u;
    // 800F03E4: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_800F03E8:
    ctx->pc = 0x800F03E8u;
    // 800F03E8: stb     r0, -1948(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1948);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800F03EC:
    ctx->pc = 0x800F03ECu;
    // 800F03EC: b       0x800F1184
    {
            goto label_800F1184;
    }

label_800F03F0:
    ctx->pc = 0x800F03F0u;
    ctx->downcount -= 3;
    // 800F03F0: lwz     r0, -1944(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1944);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F03F4:
    ctx->pc = 0x800F03F4u;
    // 800F03F4: cmpwi   r0, 0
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

label_800F03F8:
    ctx->pc = 0x800F03F8u;
    // 800F03F8: bc    4, 2, 0x800F0420
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F0420;
        }
    }

label_800F03FC:
    ctx->pc = 0x800F03FCu;
    ctx->downcount -= 4;
    // 800F03FC: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800F0400:
    ctx->pc = 0x800F0400u;
    // 800F0400: stw     r0, -23176(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23176);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F0404:
    ctx->pc = 0x800F0404u;
    // 800F0404: stw     r0, -23180(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23180);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F0408:
    ctx->pc = 0x800F0408u;
    // 800F0408: bl      0x800AF20C
    {
            ctx->lr = 0x800F040Cu;
            ctx->pc = 0x800AF20Cu;
            return;
    }

label_800F040C:
    ctx->pc = 0x800F040Cu;
    ctx->downcount -= 4;
    // 800F040C: li      r3, 16
    ctx->gpr[3] = (u32)(s32)(16);

label_800F0410:
    ctx->pc = 0x800F0410u;
    // 800F0410: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800F0414:
    ctx->pc = 0x800F0414u;
    // 800F0414: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_800F0418:
    ctx->pc = 0x800F0418u;
    // 800F0418: bl      0x8004C0CC
    {
            ctx->lr = 0x800F041Cu;
            ctx->pc = 0x8004C0CCu;
            return;
    }

label_800F041C:
    ctx->pc = 0x800F041Cu;
    ctx->downcount -= 1;
    // 800F041C: bl      0x8011C960
    {
            ctx->lr = 0x800F0420u;
            ctx->pc = 0x8011C960u;
            return;
    }

label_800F0420:
    ctx->pc = 0x800F0420u;
    ctx->downcount -= 3;
    // 800F0420: lwz     r0, -23176(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23176);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F0424:
    ctx->pc = 0x800F0424u;
    // 800F0424: cmpwi   r0, 1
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

label_800F0428:
    ctx->pc = 0x800F0428u;
    // 800F0428: bc    12, 2, 0x800F047C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800F047C;
        }
    }

label_800F042C:
    ctx->pc = 0x800F042Cu;
    ctx->downcount -= 1;
    // 800F042C: bc    4, 0, 0x800F04C8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F04C8;
        }
    }

label_800F0430:
    ctx->pc = 0x800F0430u;
    ctx->downcount -= 2;
    // 800F0430: cmpwi   r0, 0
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

label_800F0434:
    ctx->pc = 0x800F0434u;
    // 800F0434: bc    4, 0, 0x800F043C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F043C;
        }
    }

label_800F0438:
    ctx->pc = 0x800F0438u;
    ctx->downcount -= 1;
    // 800F0438: b       0x800F04C8
    {
            goto label_800F04C8;
    }

label_800F043C:
    ctx->pc = 0x800F043Cu;
    ctx->downcount -= 3;
    // 800F043C: lis     r3, 1
    ctx->gpr[3] = ((u32)(s32)(1) << 16);

label_800F0440:
    ctx->pc = 0x800F0440u;
    // 800F0440: addi    r3, r3, -32768
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-32768);

label_800F0444:
    ctx->pc = 0x800F0444u;
    // 800F0444: bl      0x8011D0E8
    {
            ctx->lr = 0x800F0448u;
            ctx->pc = 0x8011D0E8u;
            return;
    }

label_800F0448:
    ctx->pc = 0x800F0448u;
    ctx->downcount -= 2;
    // 800F0448: cmplwi  r3, 0x0000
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

label_800F044C:
    ctx->pc = 0x800F044Cu;
    // 800F044C: bc    12, 2, 0x800F04C8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800F04C8;
        }
    }

label_800F0450:
    ctx->pc = 0x800F0450u;
    ctx->downcount -= 3;
    // 800F0450: li      r3, 6
    ctx->gpr[3] = (u32)(s32)(6);

label_800F0454:
    ctx->pc = 0x800F0454u;
    // 800F0454: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800F0458:
    ctx->pc = 0x800F0458u;
    // 800F0458: bl      0x8000A02C
    {
            ctx->lr = 0x800F045Cu;
            ctx->pc = 0x8000A02Cu;
            return;
    }

label_800F045C:
    ctx->pc = 0x800F045Cu;
    ctx->downcount -= 4;
    // 800F045C: li      r3, 40
    ctx->gpr[3] = (u32)(s32)(40);

label_800F0460:
    ctx->pc = 0x800F0460u;
    // 800F0460: li      r4, 40
    ctx->gpr[4] = (u32)(s32)(40);

label_800F0464:
    ctx->pc = 0x800F0464u;
    // 800F0464: li      r5, 110
    ctx->gpr[5] = (u32)(s32)(110);

label_800F0468:
    ctx->pc = 0x800F0468u;
    // 800F0468: bl      0x8000A010
    {
            ctx->lr = 0x800F046Cu;
            ctx->pc = 0x8000A010u;
            return;
    }

label_800F046C:
    ctx->pc = 0x800F046Cu;
    ctx->downcount -= 4;
    // 800F046C: lwz     r3, -23176(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23176);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800F0470:
    ctx->pc = 0x800F0470u;
    // 800F0470: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_800F0474:
    ctx->pc = 0x800F0474u;
    // 800F0474: stw     r0, -23176(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23176);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F0478:
    ctx->pc = 0x800F0478u;
    // 800F0478: b       0x800F04C8
    {
            goto label_800F04C8;
    }

label_800F047C:
    ctx->pc = 0x800F047Cu;
    ctx->downcount -= 1;
    // 800F047C: bl      0x8000A0F0
    {
            ctx->lr = 0x800F0480u;
            ctx->pc = 0x8000A0F0u;
            return;
    }

label_800F0480:
    ctx->pc = 0x800F0480u;
    ctx->downcount -= 3;
    // 800F0480: extsh r0, r3
    {
        ctx->gpr[0] = (u32)(s32)(s16)ctx->gpr[3];
    }

label_800F0484:
    ctx->pc = 0x800F0484u;
    // 800F0484: cmpwi   r0, 255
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

label_800F0488:
    ctx->pc = 0x800F0488u;
    // 800F0488: bc    4, 2, 0x800F04C8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F04C8;
        }
    }

label_800F048C:
    ctx->pc = 0x800F048Cu;
    ctx->downcount -= 4;
    // 800F048C: li      r3, 40
    ctx->gpr[3] = (u32)(s32)(40);

label_800F0490:
    ctx->pc = 0x800F0490u;
    // 800F0490: li      r4, 40
    ctx->gpr[4] = (u32)(s32)(40);

label_800F0494:
    ctx->pc = 0x800F0494u;
    // 800F0494: li      r5, 110
    ctx->gpr[5] = (u32)(s32)(110);

label_800F0498:
    ctx->pc = 0x800F0498u;
    // 800F0498: bl      0x80107FEC
    {
            ctx->lr = 0x800F049Cu;
            ctx->pc = 0x80107FECu;
            return;
    }

label_800F049C:
    ctx->pc = 0x800F049Cu;
    ctx->downcount -= 3;
    // 800F049C: li      r3, 6
    ctx->gpr[3] = (u32)(s32)(6);

label_800F04A0:
    ctx->pc = 0x800F04A0u;
    // 800F04A0: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800F04A4:
    ctx->pc = 0x800F04A4u;
    // 800F04A4: bl      0x8000A084
    {
            ctx->lr = 0x800F04A8u;
            ctx->pc = 0x8000A084u;
            return;
    }

label_800F04A8:
    ctx->pc = 0x800F04A8u;
    ctx->downcount -= 4;
    // 800F04A8: li      r3, 40
    ctx->gpr[3] = (u32)(s32)(40);

label_800F04AC:
    ctx->pc = 0x800F04ACu;
    // 800F04AC: li      r4, 40
    ctx->gpr[4] = (u32)(s32)(40);

label_800F04B0:
    ctx->pc = 0x800F04B0u;
    // 800F04B0: li      r5, 110
    ctx->gpr[5] = (u32)(s32)(110);

label_800F04B4:
    ctx->pc = 0x800F04B4u;
    // 800F04B4: bl      0x8000A010
    {
            ctx->lr = 0x800F04B8u;
            ctx->pc = 0x8000A010u;
            return;
    }

label_800F04B8:
    ctx->pc = 0x800F04B8u;
    ctx->downcount -= 1;
    // 800F04B8: bl      0x8011C938
    {
            ctx->lr = 0x800F04BCu;
            ctx->pc = 0x8011C938u;
            return;
    }

label_800F04BC:
    ctx->pc = 0x800F04BCu;
    ctx->downcount -= 3;
    // 800F04BC: lbz     r3, -1948(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1948);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_800F04C0:
    ctx->pc = 0x800F04C0u;
    // 800F04C0: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_800F04C4:
    ctx->pc = 0x800F04C4u;
    // 800F04C4: stb     r0, -1948(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1948);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800F04C8:
    ctx->pc = 0x800F04C8u;
    ctx->downcount -= 2;
    // 800F04C8: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800F04CC:
    ctx->pc = 0x800F04CCu;
    // 800F04CC: bl      0x8011BE60
    {
            ctx->lr = 0x800F04D0u;
            ctx->pc = 0x8011BE60u;
            return;
    }

label_800F04D0:
    ctx->pc = 0x800F04D0u;
    ctx->downcount -= 1;
    // 800F04D0: b       0x800F1184
    {
            goto label_800F1184;
    }

label_800F04D4:
    ctx->pc = 0x800F04D4u;
    ctx->downcount -= 4;
    // 800F04D4: lfs     f1, -1944(r29)
    if (!ppc_fp_available_inline(ctx, 0x800F04D4u)) return;
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1944);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800F04D8:
    ctx->pc = 0x800F04D8u;
    // 800F04D8: lfd     f0, -14408(r2)
    if (!ppc_fp_available_inline(ctx, 0x800F04D8u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14408);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800F04DC:
    ctx->pc = 0x800F04DCu;
    // 800F04DC: fcmpo   cr0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x800F04DCu)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[1], ctx->fpr[0], true);

label_800F04E0:
    ctx->pc = 0x800F04E0u;
    // 800F04E0: bc    4, 1, 0x800F1184
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F1184;
        }
    }

label_800F04E4:
    ctx->pc = 0x800F04E4u;
    ctx->downcount -= 3;
    // 800F04E4: addi    r0, r4, 1
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(1);

label_800F04E8:
    ctx->pc = 0x800F04E8u;
    // 800F04E8: stb     r0, -1948(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1948);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800F04EC:
    ctx->pc = 0x800F04ECu;
    // 800F04EC: b       0x800F1184
    {
            goto label_800F1184;
    }

label_800F04F0:
    ctx->pc = 0x800F04F0u;
    ctx->downcount -= 3;
    // 800F04F0: lwz     r0, -1944(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1944);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F04F4:
    ctx->pc = 0x800F04F4u;
    // 800F04F4: cmpwi   r0, 0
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

label_800F04F8:
    ctx->pc = 0x800F04F8u;
    // 800F04F8: bc    4, 2, 0x800F065C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F065C;
        }
    }

label_800F04FC:
    ctx->pc = 0x800F04FCu;
    ctx->downcount -= 1;
    // 800F04FC: bl      0x800AF20C
    {
            ctx->lr = 0x800F0500u;
            ctx->pc = 0x800AF20Cu;
            return;
    }

label_800F0500:
    ctx->pc = 0x800F0500u;
    ctx->downcount -= 8;
    // 800F0500: lis     r4, -32711
    ctx->gpr[4] = ((u32)(s32)(-32711) << 16);

label_800F0504:
    ctx->pc = 0x800F0504u;
    // 800F0504: addi    r3, r30, 2252
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(2252);

label_800F0508:
    ctx->pc = 0x800F0508u;
    // 800F0508: addi    r5, r4, -9376
    ctx->gpr[5] = ctx->gpr[4] + (u32)(s32)(-9376);

label_800F050C:
    ctx->pc = 0x800F050Cu;
    // 800F050C: addi    r4, r2, -14304
    ctx->gpr[4] = ctx->gpr[2] + (u32)(s32)(-14304);

label_800F0510:
    ctx->pc = 0x800F0510u;
    // 800F0510: addis   r5, r5, 10
    ctx->gpr[5] = ctx->gpr[5] + ((u32)(s32)(10) << 16);

label_800F0514:
    ctx->pc = 0x800F0514u;
    // 800F0514: crxor   6, 6, 6
    {
        u32 a = (ctx->cr >> (31u - 6u)) & 1u;
        u32 b = (ctx->cr >> (31u - 6u)) & 1u;
        u32 mask = 0x80000000u >> 6;
        u32 value = (a ^ b) & 1u;
        ctx->cr = (ctx->cr & ~mask) | (value ? mask : 0u);
    }

label_800F0518:
    ctx->pc = 0x800F0518u;
    // 800F0518: addi    r5, r5, -10796
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(-10796);

label_800F051C:
    ctx->pc = 0x800F051Cu;
    // 800F051C: bl      0x801666F0
    {
            ctx->lr = 0x800F0520u;
            ctx->pc = 0x801666F0u;
            return;
    }

label_800F0520:
    ctx->pc = 0x800F0520u;
    ctx->downcount -= 4;
    // 800F0520: addi    r3, r30, 2252
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(2252);

label_800F0524:
    ctx->pc = 0x800F0524u;
    // 800F0524: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_800F0528:
    ctx->pc = 0x800F0528u;
    // 800F0528: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_800F052C:
    ctx->pc = 0x800F052Cu;
    // 800F052C: bl      0x8000A80C
    {
            ctx->lr = 0x800F0530u;
            ctx->pc = 0x8000A80Cu;
            return;
    }

label_800F0530:
    ctx->pc = 0x800F0530u;
    ctx->downcount -= 9;
    // 800F0530: rlwinm r4, r3, 0, 16, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x0000FFFFu;
    }

label_800F0534:
    ctx->pc = 0x800F0534u;
    // 800F0534: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800F0538:
    ctx->pc = 0x800F0538u;
    // 800F0538: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800F053C:
    ctx->pc = 0x800F053Cu;
    // 800F053C: stw     r4, 2012(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(2012);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800F0540:
    ctx->pc = 0x800F0540u;
    // 800F0540: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800F0544:
    ctx->pc = 0x800F0544u;
    // 800F0544: stw     r0, 1972(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(1972);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F0548:
    ctx->pc = 0x800F0548u;
    // 800F0548: addis   r31, r3, 10
    ctx->gpr[31] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800F054C:
    ctx->pc = 0x800F054Cu;
    // 800F054C: lha     r3, -10110(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-10110);
        ctx->gpr[3] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_800F0550:
    ctx->pc = 0x800F0550u;
    // 800F0550: bl      0x800C0B88
    {
            ctx->lr = 0x800F0554u;
            ctx->pc = 0x800C0B88u;
            return;
    }

label_800F0554:
    ctx->pc = 0x800F0554u;
    ctx->downcount -= 5;
    // 800F0554: addi    r23, r30, 2252
    ctx->gpr[23] = ctx->gpr[30] + (u32)(s32)(2252);

label_800F0558:
    ctx->pc = 0x800F0558u;
    // 800F0558: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800F055C:
    ctx->pc = 0x800F055Cu;
    // 800F055C: addi    r23, r23, 64
    ctx->gpr[23] = ctx->gpr[23] + (u32)(s32)(64);

label_800F0560:
    ctx->pc = 0x800F0560u;
    // 800F0560: or   r3, r23, r23
    {
        ctx->gpr[3] = ctx->gpr[23] | ctx->gpr[23];
    }

label_800F0564:
    ctx->pc = 0x800F0564u;
    // 800F0564: bl      0x80168A04
    {
            ctx->lr = 0x800F0568u;
            ctx->pc = 0x80168A04u;
            return;
    }

label_800F0568:
    ctx->pc = 0x800F0568u;
    ctx->downcount -= 4;
    // 800F0568: or   r3, r23, r23
    {
        ctx->gpr[3] = ctx->gpr[23] | ctx->gpr[23];
    }

label_800F056C:
    ctx->pc = 0x800F056Cu;
    // 800F056C: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_800F0570:
    ctx->pc = 0x800F0570u;
    // 800F0570: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_800F0574:
    ctx->pc = 0x800F0574u;
    // 800F0574: bl      0x8000A80C
    {
            ctx->lr = 0x800F0578u;
            ctx->pc = 0x8000A80Cu;
            return;
    }

label_800F0578:
    ctx->pc = 0x800F0578u;
    ctx->downcount -= 12;
    // 800F0578: lwz     r4, 2012(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(2012);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800F057C:
    ctx->pc = 0x800F057Cu;
    // 800F057C: rlwinm r5, r3, 0, 16, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x0000FFFFu;
    }

label_800F0580:
    ctx->pc = 0x800F0580u;
    // 800F0580: lwz     r3, 1972(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(1972);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800F0584:
    ctx->pc = 0x800F0584u;
    // 800F0584: addi    r23, r30, 2012
    ctx->gpr[23] = ctx->gpr[30] + (u32)(s32)(2012);

label_800F0588:
    ctx->pc = 0x800F0588u;
    // 800F0588: addi    r0, r4, 1
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(1);

label_800F058C:
    ctx->pc = 0x800F058Cu;
    // 800F058C: addi    r24, r30, 1972
    ctx->gpr[24] = ctx->gpr[30] + (u32)(s32)(1972);

label_800F0590:
    ctx->pc = 0x800F0590u;
    // 800F0590: add   r0, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_800F0594:
    ctx->pc = 0x800F0594u;
    // 800F0594: stw     r5, 4(r23)
    {
        u32 ea = ctx->gpr[23] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_800F0598:
    ctx->pc = 0x800F0598u;
    // 800F0598: stw     r0, 4(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F059C:
    ctx->pc = 0x800F059Cu;
    // 800F059C: lha     r0, -10110(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-10110);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_800F05A0:
    ctx->pc = 0x800F05A0u;
    // 800F05A0: cmpwi   r0, 1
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

label_800F05A4:
    ctx->pc = 0x800F05A4u;
    // 800F05A4: bc    4, 2, 0x800F05BC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F05BC;
        }
    }

label_800F05A8:
    ctx->pc = 0x800F05A8u;
    ctx->downcount -= 4;
    // 800F05A8: addi    r3, r30, 2252
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(2252);

label_800F05AC:
    ctx->pc = 0x800F05ACu;
    // 800F05AC: li      r4, 127
    ctx->gpr[4] = (u32)(s32)(127);

label_800F05B0:
    ctx->pc = 0x800F05B0u;
    // 800F05B0: addi    r3, r3, 128
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(128);

label_800F05B4:
    ctx->pc = 0x800F05B4u;
    // 800F05B4: bl      0x8000B0A0
    {
            ctx->lr = 0x800F05B8u;
            ctx->pc = 0x8000B0A0u;
            return;
    }

label_800F05B8:
    ctx->pc = 0x800F05B8u;
    ctx->downcount -= 1;
    // 800F05B8: b       0x800F05CC
    {
            goto label_800F05CC;
    }

label_800F05BC:
    ctx->pc = 0x800F05BCu;
    ctx->downcount -= 4;
    // 800F05BC: addi    r3, r30, 2252
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(2252);

label_800F05C0:
    ctx->pc = 0x800F05C0u;
    // 800F05C0: li      r4, 126
    ctx->gpr[4] = (u32)(s32)(126);

label_800F05C4:
    ctx->pc = 0x800F05C4u;
    // 800F05C4: addi    r3, r3, 128
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(128);

label_800F05C8:
    ctx->pc = 0x800F05C8u;
    // 800F05C8: bl      0x8000B0A0
    {
            ctx->lr = 0x800F05CCu;
            ctx->pc = 0x8000B0A0u;
            return;
    }

label_800F05CC:
    ctx->pc = 0x800F05CCu;
    ctx->downcount -= 5;
    // 800F05CC: addi    r3, r30, 2252
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(2252);

label_800F05D0:
    ctx->pc = 0x800F05D0u;
    // 800F05D0: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_800F05D4:
    ctx->pc = 0x800F05D4u;
    // 800F05D4: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_800F05D8:
    ctx->pc = 0x800F05D8u;
    // 800F05D8: addi    r3, r3, 128
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(128);

label_800F05DC:
    ctx->pc = 0x800F05DCu;
    // 800F05DC: bl      0x8000A80C
    {
            ctx->lr = 0x800F05E0u;
            ctx->pc = 0x8000A80Cu;
            return;
    }

label_800F05E0:
    ctx->pc = 0x800F05E0u;
    ctx->downcount -= 24;
    // 800F05E0: lwz     r8, 4(r23)
    {
        u32 ea = ctx->gpr[23] + (u32)(s32)(4);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_800F05E4:
    ctx->pc = 0x800F05E4u;
    // 800F05E4: rlwinm r7, r3, 0, 16, 31
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x0000FFFFu;
    }

label_800F05E8:
    ctx->pc = 0x800F05E8u;
    // 800F05E8: lwz     r4, 4(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(4);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800F05EC:
    ctx->pc = 0x800F05ECu;
    // 800F05EC: addi    r5, r30, 2012
    ctx->gpr[5] = ctx->gpr[30] + (u32)(s32)(2012);

label_800F05F0:
    ctx->pc = 0x800F05F0u;
    // 800F05F0: addi    r0, r8, 1
    ctx->gpr[0] = ctx->gpr[8] + (u32)(s32)(1);

label_800F05F4:
    ctx->pc = 0x800F05F4u;
    // 800F05F4: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800F05F8:
    ctx->pc = 0x800F05F8u;
    // 800F05F8: add   r0, r4, r0
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_800F05FC:
    ctx->pc = 0x800F05FCu;
    // 800F05FC: addi    r6, r30, 1972
    ctx->gpr[6] = ctx->gpr[30] + (u32)(s32)(1972);

label_800F0600:
    ctx->pc = 0x800F0600u;
    // 800F0600: addi    r4, r3, -9376
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800F0604:
    ctx->pc = 0x800F0604u;
    // 800F0604: stw     r7, 8(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_800F0608:
    ctx->pc = 0x800F0608u;
    // 800F0608: addis   r3, r4, 10
    ctx->gpr[3] = ctx->gpr[4] + ((u32)(s32)(10) << 16);

label_800F060C:
    ctx->pc = 0x800F060Cu;
    // 800F060C: lwz     r5, 2012(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(2012);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800F0610:
    ctx->pc = 0x800F0610u;
    // 800F0610: stw     r0, 8(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F0614:
    ctx->pc = 0x800F0614u;
    // 800F0614: add   r0, r8, r7
    {
        u32 a = ctx->gpr[8];
        u32 b = ctx->gpr[7];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_800F0618:
    ctx->pc = 0x800F0618u;
    // 800F0618: add   r5, r5, r0
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

label_800F061C:
    ctx->pc = 0x800F061Cu;
    // 800F061C: lwz     r0, -8448(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-8448);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F0620:
    ctx->pc = 0x800F0620u;
    // 800F0620: subf   r3, r5, r0
    {
        u32 a = ~ctx->gpr[5];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[3] = res;
    }

label_800F0624:
    ctx->pc = 0x800F0624u;
    // 800F0624: rlwinm r0, r3, 1, 31, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 1u) & 0x00000001u;
    }

label_800F0628:
    ctx->pc = 0x800F0628u;
    // 800F0628: add   r0, r0, r3
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_800F062C:
    ctx->pc = 0x800F062Cu;
    // 800F062C: srawi r0, r0, 1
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

label_800F0630:
    ctx->pc = 0x800F0630u;
    // 800F0630: stw     r0, 1960(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(1960);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F0634:
    ctx->pc = 0x800F0634u;
    // 800F0634: lha     r0, -10110(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-10110);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_800F0638:
    ctx->pc = 0x800F0638u;
    // 800F0638: cmpwi   r0, 150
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

label_800F063C:
    ctx->pc = 0x800F063Cu;
    // 800F063C: bc    4, 2, 0x800F065C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F065C;
        }
    }

label_800F0640:
    ctx->pc = 0x800F0640u;
    ctx->downcount -= 7;
    // 800F0640: addis   r4, r4, 4
    ctx->gpr[4] = ctx->gpr[4] + ((u32)(s32)(4) << 16);

label_800F0644:
    ctx->pc = 0x800F0644u;
    // 800F0644: li      r0, 9
    ctx->gpr[0] = (u32)(s32)(9);

label_800F0648:
    ctx->pc = 0x800F0648u;
    // 800F0648: lbz     r3, 1888(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1888);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_800F064C:
    ctx->pc = 0x800F064Cu;
    // 800F064C: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_800F0650:
    ctx->pc = 0x800F0650u;
    // 800F0650: rlwimi r3, r5, 4, 26, 27
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[5], 4u);
        ctx->gpr[3] = (ctx->gpr[3] & ~0x00000030u) | (rot & 0x00000030u);
    }

label_800F0654:
    ctx->pc = 0x800F0654u;
    // 800F0654: stb     r0, -1948(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1948);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800F0658:
    ctx->pc = 0x800F0658u;
    // 800F0658: stb     r3, 1888(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1888);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800F065C:
    ctx->pc = 0x800F065Cu;
    ctx->downcount -= 4;
    // 800F065C: lfs     f2, -1944(r29)
    if (!ppc_fp_available_inline(ctx, 0x800F065Cu)) return;
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1944);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_800F0660:
    ctx->pc = 0x800F0660u;
    // 800F0660: lfd     f1, -14400(r2)
    if (!ppc_fp_available_inline(ctx, 0x800F0660u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14400);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800F0664:
    ctx->pc = 0x800F0664u;
    // 800F0664: fcmpo   cr0, f2, f1
    if (!ppc_fp_available_inline(ctx, 0x800F0664u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[2], ctx->fpr[1], true);

label_800F0668:
    ctx->pc = 0x800F0668u;
    // 800F0668: bc    4, 0, 0x800F0670
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F0670;
        }
    }

label_800F066C:
    ctx->pc = 0x800F066Cu;
    ctx->downcount -= 1;
    // 800F066C: b       0x800F0694
    {
            goto label_800F0694;
    }

label_800F0670:
    ctx->pc = 0x800F0670u;
    ctx->downcount -= 3;
    // 800F0670: lfd     f0, -14336(r2)
    if (!ppc_fp_available_inline(ctx, 0x800F0670u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14336);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800F0674:
    ctx->pc = 0x800F0674u;
    // 800F0674: fcmpo   cr0, f2, f0
    if (!ppc_fp_available_inline(ctx, 0x800F0674u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[2], ctx->fpr[0], true);

label_800F0678:
    ctx->pc = 0x800F0678u;
    // 800F0678: bc    4, 0, 0x800F0684
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F0684;
        }
    }

label_800F067C:
    ctx->pc = 0x800F067Cu;
    ctx->downcount -= 2;
    // 800F067C: lfs     f2, -14392(r2)
    if (!ppc_fp_available_inline(ctx, 0x800F067Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14392);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_800F0680:
    ctx->pc = 0x800F0680u;
    // 800F0680: b       0x800F0694
    {
            goto label_800F0694;
    }

label_800F0684:
    ctx->pc = 0x800F0684u;
    ctx->downcount -= 4;
    // 800F0684: fsub   f0, f2, f0
    if (!ppc_fp_available_inline(ctx, 0x800F0684u)) return;
    ppc_fsub(ctx, 0, 2, 0);

label_800F0688:
    ctx->pc = 0x800F0688u;
    // 800F0688: frsp    f0, f0
    if (!ppc_fp_available_inline(ctx, 0x800F0688u)) return;
    ppc_frsp(ctx, 0, 0);

label_800F068C:
    ctx->pc = 0x800F068Cu;
    // 800F068C: fsub   f2, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x800F068Cu)) return;
    ppc_fsub(ctx, 2, 1, 0);

label_800F0690:
    ctx->pc = 0x800F0690u;
    // 800F0690: frsp    f2, f2
    if (!ppc_fp_available_inline(ctx, 0x800F0690u)) return;
    ppc_frsp(ctx, 2, 2);

label_800F0694:
    ctx->pc = 0x800F0694u;
    ctx->downcount -= 3;
    // 800F0694: lfs     f0, -14420(r2)
    if (!ppc_fp_available_inline(ctx, 0x800F0694u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14420);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_800F0698:
    ctx->pc = 0x800F0698u;
    // 800F0698: fcmpo   cr0, f2, f0
    if (!ppc_fp_available_inline(ctx, 0x800F0698u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[2], ctx->fpr[0], true);

label_800F069C:
    ctx->pc = 0x800F069Cu;
    // 800F069C: bc    4, 0, 0x800F06A4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F06A4;
        }
    }

label_800F06A0:
    ctx->pc = 0x800F06A0u;
    ctx->downcount -= 1;
    // 800F06A0: fmr    f2, f0
    if (!ppc_fp_available_inline(ctx, 0x800F06A0u)) return;
    ctx->fpr[2] = ctx->fpr[0];

label_800F06A4:
    ctx->pc = 0x800F06A4u;
    ctx->downcount -= 11;
    // 800F06A4: lfs     f0, -14328(r2)
    if (!ppc_fp_available_inline(ctx, 0x800F06A4u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14328);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_800F06A8:
    ctx->pc = 0x800F06A8u;
    // 800F06A8: li      r25, 0
    ctx->gpr[25] = (u32)(s32)(0);

label_800F06AC:
    ctx->pc = 0x800F06ACu;
    // 800F06AC: or   r31, r25, r25
    {
        ctx->gpr[31] = ctx->gpr[25] | ctx->gpr[25];
    }

label_800F06B0:
    ctx->pc = 0x800F06B0u;
    // 800F06B0: addi    r23, r30, 2252
    ctx->gpr[23] = ctx->gpr[30] + (u32)(s32)(2252);

label_800F06B4:
    ctx->pc = 0x800F06B4u;
    // 800F06B4: fmuls   f0, f0, f2
    if (!ppc_fp_available_inline(ctx, 0x800F06B4u)) return;
    ppc_fmuls(ctx, 0, 0, 2);

label_800F06B8:
    ctx->pc = 0x800F06B8u;
    // 800F06B8: addi    r24, r30, 1972
    ctx->gpr[24] = ctx->gpr[30] + (u32)(s32)(1972);

label_800F06BC:
    ctx->pc = 0x800F06BCu;
    // 800F06BC: li      r28, 64
    ctx->gpr[28] = (u32)(s32)(64);

label_800F06C0:
    ctx->pc = 0x800F06C0u;
    // 800F06C0: fctiwz    f0, f0
    if (!ppc_fp_available_inline(ctx, 0x800F06C0u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[0], true, &result)) ctx->fpr[0] = dolrecomp_f64_from_bits(result); }

label_800F06C4:
    ctx->pc = 0x800F06C4u;
    // 800F06C4: stfd     f0, 312(r1)
    if (!ppc_fp_available_inline(ctx, 0x800F06C4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(312);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_800F06C8:
    ctx->pc = 0x800F06C8u;
    // 800F06C8: lwz     r0, 316(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(316);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F06CC:
    ctx->pc = 0x800F06CCu;
    // 800F06CC: rlwinm r27, r0, 0, 24, 31
    {
        ctx->gpr[27] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x000000FFu;
    }

label_800F06D0:
    ctx->pc = 0x800F06D0u;
    ctx->downcount -= 15;
    // 800F06D0: stw     r27, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[27]);
    }

label_800F06D4:
    // 800F06D4: or   r5, r23, r23
    {
        ctx->gpr[5] = ctx->gpr[23] | ctx->gpr[23];
    }

label_800F06D8:
    // 800F06D8: li      r4, 80
    ctx->gpr[4] = (u32)(s32)(80);

label_800F06DC:
    // 800F06DC: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_800F06E0:
    ctx->pc = 0x800F06E0u;
    // 800F06E0: stw     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_800F06E4:
    // 800F06E4: li      r7, 1
    ctx->gpr[7] = (u32)(s32)(1);

label_800F06E8:
    // 800F06E8: li      r8, 168
    ctx->gpr[8] = (u32)(s32)(168);

label_800F06EC:
    // 800F06EC: li      r9, 168
    ctx->gpr[9] = (u32)(s32)(168);

label_800F06F0:
    ctx->pc = 0x800F06F0u;
    // 800F06F0: stw     r28, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_800F06F4:
    // 800F06F4: li      r10, 168
    ctx->gpr[10] = (u32)(s32)(168);

label_800F06F8:
    ctx->pc = 0x800F06F8u;
    // 800F06F8: lwz     r3, 1960(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(1960);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800F06FC:
    ctx->pc = 0x800F06FCu;
    // 800F06FC: lwz     r0, 0(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F0700:
    // 800F0700: add   r0, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_800F0704:
    // 800F0704: extsh r3, r0
    {
        ctx->gpr[3] = (u32)(s32)(s16)ctx->gpr[0];
    }

label_800F0708:
    // 800F0708: bl      0x80009B14
    {
            ctx->lr = 0x800F070Cu;
            ctx->pc = 0x80009B14u;
            return;
    }

label_800F070C:
    ctx->downcount -= 5;
    // 800F070C: addi    r25, r25, 1
    ctx->gpr[25] = ctx->gpr[25] + (u32)(s32)(1);

label_800F0710:
    // 800F0710: addi    r24, r24, 4
    ctx->gpr[24] = ctx->gpr[24] + (u32)(s32)(4);

label_800F0714:
    // 800F0714: cmpwi   r25, 3
    {
        s32 val_a = (s32)(ctx->gpr[25]);
        s32 val_b = (s32)(3);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800F0718:
    // 800F0718: addi    r23, r23, 64
    ctx->gpr[23] = ctx->gpr[23] + (u32)(s32)(64);

label_800F071C:
    // 800F071C: bc    12, 0, 0x800F06D0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800F06D0u;
                return;
            }
            goto label_800F06D0;
        }
    }

label_800F0720:
    ctx->pc = 0x800F0720u;
    ctx->downcount -= 4;
    // 800F0720: lfs     f1, -1944(r29)
    if (!ppc_fp_available_inline(ctx, 0x800F0720u)) return;
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1944);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800F0724:
    ctx->pc = 0x800F0724u;
    // 800F0724: lfs     f0, -14348(r2)
    if (!ppc_fp_available_inline(ctx, 0x800F0724u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14348);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_800F0728:
    ctx->pc = 0x800F0728u;
    // 800F0728: fcmpo   cr0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x800F0728u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[1], ctx->fpr[0], true);

label_800F072C:
    ctx->pc = 0x800F072Cu;
    // 800F072C: bc    4, 1, 0x800F1184
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F1184;
        }
    }

label_800F0730:
    ctx->pc = 0x800F0730u;
    ctx->downcount -= 10;
    // 800F0730: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800F0734:
    ctx->pc = 0x800F0734u;
    // 800F0734: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_800F0738:
    ctx->pc = 0x800F0738u;
    // 800F0738: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800F073C:
    ctx->pc = 0x800F073Cu;
    // 800F073C: addis   r4, r3, 4
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(4) << 16);

label_800F0740:
    ctx->pc = 0x800F0740u;
    // 800F0740: lbz     r0, 1888(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1888);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800F0744:
    ctx->pc = 0x800F0744u;
    // 800F0744: rlwimi r0, r5, 4, 26, 27
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[5], 4u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0x00000030u) | (rot & 0x00000030u);
    }

label_800F0748:
    ctx->pc = 0x800F0748u;
    // 800F0748: addis   r3, r3, 1
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(1) << 16);

label_800F074C:
    ctx->pc = 0x800F074Cu;
    // 800F074C: stb     r0, 1888(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1888);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800F0750:
    ctx->pc = 0x800F0750u;
    // 800F0750: lwz     r3, -4096(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-4096);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800F0754:
    ctx->pc = 0x800F0754u;
    // 800F0754: bl      0x800C58A8
    {
            ctx->lr = 0x800F0758u;
            ctx->pc = 0x800C58A8u;
            return;
    }

label_800F0758:
    ctx->pc = 0x800F0758u;
    ctx->downcount -= 2;
    // 800F0758: cmpwi   r3, 38
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(38);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800F075C:
    ctx->pc = 0x800F075Cu;
    // 800F075C: bc    4, 2, 0x800F0770
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F0770;
        }
    }

label_800F0760:
    ctx->pc = 0x800F0760u;
    ctx->downcount -= 4;
    // 800F0760: lbz     r3, -1948(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1948);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_800F0764:
    ctx->pc = 0x800F0764u;
    // 800F0764: addi    r0, r3, 2
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(2);

label_800F0768:
    ctx->pc = 0x800F0768u;
    // 800F0768: stb     r0, -1948(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1948);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800F076C:
    ctx->pc = 0x800F076Cu;
    // 800F076C: b       0x800F1184
    {
            goto label_800F1184;
    }

label_800F0770:
    ctx->pc = 0x800F0770u;
    ctx->downcount -= 4;
    // 800F0770: lbz     r3, -1948(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1948);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_800F0774:
    ctx->pc = 0x800F0774u;
    // 800F0774: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_800F0778:
    ctx->pc = 0x800F0778u;
    // 800F0778: stb     r0, -1948(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1948);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800F077C:
    ctx->pc = 0x800F077Cu;
    // 800F077C: b       0x800F1184
    {
            goto label_800F1184;
    }

label_800F0780:
    ctx->pc = 0x800F0780u;
    ctx->downcount -= 3;
    // 800F0780: lwz     r0, -1944(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1944);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F0784:
    ctx->pc = 0x800F0784u;
    // 800F0784: cmpwi   r0, 0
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

label_800F0788:
    ctx->pc = 0x800F0788u;
    // 800F0788: bc    4, 2, 0x800F0834
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F0834;
        }
    }

label_800F078C:
    ctx->pc = 0x800F078Cu;
    ctx->downcount -= 3;
    // 800F078C: lbz     r0, -1791(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1791);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800F0790:
    ctx->pc = 0x800F0790u;
    // 800F0790: cmpwi   r0, 2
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

label_800F0794:
    ctx->pc = 0x800F0794u;
    // 800F0794: bc    4, 2, 0x800F07D0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F07D0;
        }
    }

label_800F0798:
    ctx->pc = 0x800F0798u;
    ctx->downcount -= 4;
    // 800F0798: addis   r23, r5, 10
    ctx->gpr[23] = ctx->gpr[5] + ((u32)(s32)(10) << 16);

label_800F079C:
    ctx->pc = 0x800F079Cu;
    // 800F079C: lwz     r3, -10428(r23)
    {
        u32 ea = ctx->gpr[23] + (u32)(s32)(-10428);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800F07A0:
    ctx->pc = 0x800F07A0u;
    // 800F07A0: lwz     r4, -10752(r23)
    {
        u32 ea = ctx->gpr[23] + (u32)(s32)(-10752);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800F07A4:
    ctx->pc = 0x800F07A4u;
    // 800F07A4: bl      0x800B388C
    {
            ctx->lr = 0x800F07A8u;
            ctx->pc = 0x800B388Cu;
            return;
    }

label_800F07A8:
    ctx->pc = 0x800F07A8u;
    ctx->downcount -= 3;
    // 800F07A8: lwz     r4, -10428(r23)
    {
        u32 ea = ctx->gpr[23] + (u32)(s32)(-10428);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800F07AC:
    ctx->pc = 0x800F07ACu;
    // 800F07AC: lwz     r5, -10752(r23)
    {
        u32 ea = ctx->gpr[23] + (u32)(s32)(-10752);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800F07B0:
    ctx->pc = 0x800F07B0u;
    // 800F07B0: bl      0x800070C4
    {
            ctx->lr = 0x800F07B4u;
            ctx->pc = 0x800070C4u;
            return;
    }

label_800F07B4:
    ctx->pc = 0x800F07B4u;
    ctx->downcount -= 7;
    // 800F07B4: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800F07B8:
    ctx->pc = 0x800F07B8u;
    // 800F07B8: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800F07BC:
    ctx->pc = 0x800F07BCu;
    // 800F07BC: addis   r3, r3, 10
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800F07C0:
    ctx->pc = 0x800F07C0u;
    // 800F07C0: lwz     r0, -10488(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-10488);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F07C4:
    ctx->pc = 0x800F07C4u;
    // 800F07C4: rlwinm r0, r0, 0, 0, 30
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFFFEu;
    }

label_800F07C8:
    ctx->pc = 0x800F07C8u;
    // 800F07C8: stw     r0, -10488(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-10488);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F07CC:
    ctx->pc = 0x800F07CCu;
    // 800F07CC: bl      0x800A8A8C
    {
            ctx->lr = 0x800F07D0u;
            ctx->pc = 0x800A8A8Cu;
            return;
    }

label_800F07D0:
    ctx->pc = 0x800F07D0u;
    ctx->downcount -= 1;
    // 800F07D0: bl      0x80132E44
    {
            ctx->lr = 0x800F07D4u;
            ctx->pc = 0x80132E44u;
            return;
    }

label_800F07D4:
    ctx->pc = 0x800F07D4u;
    ctx->downcount -= 2;
    // 800F07D4: cmplwi  r3, 0x0000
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

label_800F07D8:
    ctx->pc = 0x800F07D8u;
    // 800F07D8: bc    4, 2, 0x800F07EC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F07EC;
        }
    }

label_800F07DC:
    ctx->pc = 0x800F07DCu;
    ctx->downcount -= 4;
    // 800F07DC: lbz     r3, -1948(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1948);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_800F07E0:
    ctx->pc = 0x800F07E0u;
    // 800F07E0: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_800F07E4:
    ctx->pc = 0x800F07E4u;
    // 800F07E4: stb     r0, -1948(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1948);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800F07E8:
    ctx->pc = 0x800F07E8u;
    // 800F07E8: b       0x800F1184
    {
            goto label_800F1184;
    }

label_800F07EC:
    ctx->pc = 0x800F07ECu;
    ctx->downcount -= 4;
    // 800F07EC: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800F07F0:
    ctx->pc = 0x800F07F0u;
    // 800F07F0: li      r4, 108
    ctx->gpr[4] = (u32)(s32)(108);

label_800F07F4:
    ctx->pc = 0x800F07F4u;
    // 800F07F4: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_800F07F8:
    ctx->pc = 0x800F07F8u;
    // 800F07F8: bl      0x800E2B5C
    {
            ctx->lr = 0x800F07FCu;
            ctx->pc = 0x800E2B5Cu;
            return;
    }

label_800F07FC:
    ctx->pc = 0x800F07FCu;
    ctx->downcount -= 2;
    // 800F07FC: li      r3, 263
    ctx->gpr[3] = (u32)(s32)(263);

label_800F0800:
    ctx->pc = 0x800F0800u;
    // 800F0800: bl      0x8000B1AC
    {
            ctx->lr = 0x800F0804u;
            ctx->pc = 0x8000B1ACu;
            return;
    }

label_800F0804:
    ctx->pc = 0x800F0804u;
    ctx->downcount -= 10;
    // 800F0804: lis     r3, -32715
    ctx->gpr[3] = ((u32)(s32)(-32715) << 16);

label_800F0808:
    ctx->pc = 0x800F0808u;
    // 800F0808: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800F080C:
    ctx->pc = 0x800F080Cu;
    // 800F080C: addi    r3, r3, 14112
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(14112);

label_800F0810:
    ctx->pc = 0x800F0810u;
    // 800F0810: li      r5, 190
    ctx->gpr[5] = (u32)(s32)(190);

label_800F0814:
    ctx->pc = 0x800F0814u;
    // 800F0814: li      r6, 190
    ctx->gpr[6] = (u32)(s32)(190);

label_800F0818:
    ctx->pc = 0x800F0818u;
    // 800F0818: li      r7, 190
    ctx->gpr[7] = (u32)(s32)(190);

label_800F081C:
    ctx->pc = 0x800F081Cu;
    // 800F081C: li      r8, 255
    ctx->gpr[8] = (u32)(s32)(255);

label_800F0820:
    ctx->pc = 0x800F0820u;
    // 800F0820: li      r9, 0
    ctx->gpr[9] = (u32)(s32)(0);

label_800F0824:
    ctx->pc = 0x800F0824u;
    // 800F0824: li      r10, 1
    ctx->gpr[10] = (u32)(s32)(1);

label_800F0828:
    ctx->pc = 0x800F0828u;
    // 800F0828: bl      0x80009028
    {
            ctx->lr = 0x800F082Cu;
            ctx->pc = 0x80009028u;
            return;
    }

label_800F082C:
    ctx->pc = 0x800F082Cu;
    ctx->downcount -= 2;
    // 800F082C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800F0830:
    ctx->pc = 0x800F0830u;
    // 800F0830: stw     r0, -23360(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23360);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F0834:
    ctx->pc = 0x800F0834u;
    ctx->downcount -= 6;
    // 800F0834: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800F0838:
    ctx->pc = 0x800F0838u;
    // 800F0838: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800F083C:
    ctx->pc = 0x800F083Cu;
    // 800F083C: addis   r4, r3, 1
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(1) << 16);

label_800F0840:
    ctx->pc = 0x800F0840u;
    // 800F0840: lbz     r0, -1791(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-1791);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800F0844:
    ctx->pc = 0x800F0844u;
    // 800F0844: cmpwi   r0, 2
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

label_800F0848:
    ctx->pc = 0x800F0848u;
    // 800F0848: bc    12, 2, 0x800F0864
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800F0864;
        }
    }

label_800F084C:
    ctx->pc = 0x800F084Cu;
    ctx->downcount -= 6;
    // 800F084C: addis   r3, r3, 10
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800F0850:
    ctx->pc = 0x800F0850u;
    // 800F0850: lwz     r0, -8848(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-8848);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F0854:
    ctx->pc = 0x800F0854u;
    // 800F0854: ori     r0, r0, 0x0004
    ctx->gpr[0] = ctx->gpr[0] | 0x0004u;

label_800F0858:
    ctx->pc = 0x800F0858u;
    // 800F0858: stw     r0, -8848(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-8848);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F085C:
    ctx->pc = 0x800F085Cu;
    // 800F085C: lwz     r0, -4088(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-4088);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F0860:
    ctx->pc = 0x800F0860u;
    // 800F0860: stb     r0, -8851(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-8851);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800F0864:
    ctx->pc = 0x800F0864u;
    ctx->downcount -= 7;
    // 800F0864: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800F0868:
    ctx->pc = 0x800F0868u;
    // 800F0868: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800F086C:
    ctx->pc = 0x800F086Cu;
    // 800F086C: addis   r30, r3, 10
    ctx->gpr[30] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800F0870:
    ctx->pc = 0x800F0870u;
    // 800F0870: lwz     r0, -8848(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(-8848);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F0874:
    ctx->pc = 0x800F0874u;
    // 800F0874: rlwinm r0, r0, 0, 28, 26
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFFEFu;
    }

label_800F0878:
    ctx->pc = 0x800F0878u;
    // 800F0878: stw     r0, -8848(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(-8848);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F087C:
    ctx->pc = 0x800F087Cu;
    // 800F087C: bl      0x80008C04
    {
            ctx->lr = 0x800F0880u;
            ctx->pc = 0x80008C04u;
            return;
    }

label_800F0880:
    ctx->pc = 0x800F0880u;
    ctx->downcount -= 3;
    // 800F0880: cmpwi   r3, 0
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

label_800F0884:
    ctx->pc = 0x800F0884u;
    // 800F0884: stw     r3, -23184(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23184);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800F0888:
    ctx->pc = 0x800F0888u;
    // 800F0888: bc    12, 2, 0x800F1184
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800F1184;
        }
    }

label_800F088C:
    ctx->pc = 0x800F088Cu;
    ctx->downcount -= 2;
    // 800F088C: cmpwi   r3, 1
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(1);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800F0890:
    ctx->pc = 0x800F0890u;
    // 800F0890: bc    4, 2, 0x800F08A0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F08A0;
        }
    }

label_800F0894:
    ctx->pc = 0x800F0894u;
    ctx->downcount -= 3;
    // 800F0894: lwz     r0, -23360(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23360);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F0898:
    ctx->pc = 0x800F0898u;
    // 800F0898: cmpwi   r0, 0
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

label_800F089C:
    ctx->pc = 0x800F089Cu;
    // 800F089C: bc    12, 2, 0x800F08C0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800F08C0;
        }
    }

label_800F08A0:
    ctx->pc = 0x800F08A0u;
    ctx->downcount -= 2;
    // 800F08A0: cmpwi   r3, 2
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

label_800F08A4:
    ctx->pc = 0x800F08A4u;
    // 800F08A4: bc    4, 2, 0x800F08B4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F08B4;
        }
    }

label_800F08A8:
    ctx->pc = 0x800F08A8u;
    ctx->downcount -= 3;
    // 800F08A8: lwz     r0, -23360(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23360);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F08AC:
    ctx->pc = 0x800F08ACu;
    // 800F08AC: cmpwi   r0, 1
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

label_800F08B0:
    ctx->pc = 0x800F08B0u;
    // 800F08B0: bc    12, 2, 0x800F08C0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800F08C0;
        }
    }

label_800F08B4:
    ctx->pc = 0x800F08B4u;
    ctx->downcount -= 3;
    // 800F08B4: lwz     r0, -23360(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23360);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F08B8:
    ctx->pc = 0x800F08B8u;
    // 800F08B8: cmpwi   r0, 2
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

label_800F08BC:
    ctx->pc = 0x800F08BCu;
    // 800F08BC: bc    4, 2, 0x800F0D34
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F0D34;
        }
    }

label_800F08C0:
    ctx->pc = 0x800F08C0u;
    ctx->downcount -= 1;
    // 800F08C0: bl      0x8013277C
    {
            ctx->lr = 0x800F08C4u;
            ctx->pc = 0x8013277Cu;
            return;
    }

label_800F08C4:
    ctx->pc = 0x800F08C4u;
    ctx->downcount -= 2;
    // 800F08C4: or   r28, r3, r3
    {
        ctx->gpr[28] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800F08C8:
    ctx->pc = 0x800F08C8u;
    // 800F08C8: bl      0x80132DF4
    {
            ctx->lr = 0x800F08CCu;
            ctx->pc = 0x80132DF4u;
            return;
    }

label_800F08CC:
    ctx->pc = 0x800F08CCu;
    ctx->downcount -= 3;
    // 800F08CC: cmpwi   r28, -3
    {
        s32 val_a = (s32)(ctx->gpr[28]);
        s32 val_b = (s32)(-3);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800F08D0:
    ctx->pc = 0x800F08D0u;
    // 800F08D0: or   r31, r3, r3
    {
        ctx->gpr[31] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800F08D4:
    ctx->pc = 0x800F08D4u;
    // 800F08D4: bc    4, 2, 0x800F0950
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F0950;
        }
    }

label_800F08D8:
    ctx->pc = 0x800F08D8u;
    ctx->downcount -= 2;
    // 800F08D8: li      r3, 802
    ctx->gpr[3] = (u32)(s32)(802);

label_800F08DC:
    ctx->pc = 0x800F08DCu;
    // 800F08DC: bl      0x8000B124
    {
            ctx->lr = 0x800F08E0u;
            ctx->pc = 0x8000B124u;
            return;
    }

label_800F08E0:
    ctx->pc = 0x800F08E0u;
    ctx->downcount -= 3;
    // 800F08E0: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800F08E4:
    ctx->pc = 0x800F08E4u;
    // 800F08E4: addi    r3, r1, 52
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(52);

label_800F08E8:
    ctx->pc = 0x800F08E8u;
    // 800F08E8: bl      0x80168A04
    {
            ctx->lr = 0x800F08ECu;
            ctx->pc = 0x80168A04u;
            return;
    }

label_800F08EC:
    ctx->pc = 0x800F08ECu;
    ctx->downcount -= 5;
    // 800F08EC: lis     r3, -32735
    ctx->gpr[3] = ((u32)(s32)(-32735) << 16);

label_800F08F0:
    ctx->pc = 0x800F08F0u;
    // 800F08F0: rlwinm r0, r31, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[31], 2u) & 0xFFFFFFFCu;
    }

label_800F08F4:
    ctx->pc = 0x800F08F4u;
    // 800F08F4: addi    r3, r3, 21312
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(21312);

label_800F08F8:
    ctx->pc = 0x800F08F8u;
    // 800F08F8: lwzx    r3, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800F08FC:
    ctx->pc = 0x800F08FCu;
    // 800F08FC: bl      0x8000B124
    {
            ctx->lr = 0x800F0900u;
            ctx->pc = 0x8000B124u;
            return;
    }

label_800F0900:
    ctx->pc = 0x800F0900u;
    ctx->downcount -= 3;
    // 800F0900: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800F0904:
    ctx->pc = 0x800F0904u;
    // 800F0904: addi    r3, r1, 52
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(52);

label_800F0908:
    ctx->pc = 0x800F0908u;
    // 800F0908: bl      0x80168994
    {
            ctx->lr = 0x800F090Cu;
            ctx->pc = 0x80168994u;
            return;
    }

label_800F090C:
    ctx->pc = 0x800F090Cu;
    ctx->downcount -= 2;
    // 800F090C: li      r3, 803
    ctx->gpr[3] = (u32)(s32)(803);

label_800F0910:
    ctx->pc = 0x800F0910u;
    // 800F0910: bl      0x8000B124
    {
            ctx->lr = 0x800F0914u;
            ctx->pc = 0x8000B124u;
            return;
    }

label_800F0914:
    ctx->pc = 0x800F0914u;
    ctx->downcount -= 3;
    // 800F0914: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800F0918:
    ctx->pc = 0x800F0918u;
    // 800F0918: addi    r3, r1, 52
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(52);

label_800F091C:
    ctx->pc = 0x800F091Cu;
    // 800F091C: bl      0x80168994
    {
            ctx->lr = 0x800F0920u;
            ctx->pc = 0x80168994u;
            return;
    }

label_800F0920:
    ctx->pc = 0x800F0920u;
    ctx->downcount -= 9;
    // 800F0920: addi    r3, r1, 52
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(52);

label_800F0924:
    ctx->pc = 0x800F0924u;
    // 800F0924: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800F0928:
    ctx->pc = 0x800F0928u;
    // 800F0928: li      r5, 190
    ctx->gpr[5] = (u32)(s32)(190);

label_800F092C:
    ctx->pc = 0x800F092Cu;
    // 800F092C: li      r6, 190
    ctx->gpr[6] = (u32)(s32)(190);

label_800F0930:
    ctx->pc = 0x800F0930u;
    // 800F0930: li      r7, 190
    ctx->gpr[7] = (u32)(s32)(190);

label_800F0934:
    ctx->pc = 0x800F0934u;
    // 800F0934: li      r8, 255
    ctx->gpr[8] = (u32)(s32)(255);

label_800F0938:
    ctx->pc = 0x800F0938u;
    // 800F0938: li      r9, 3
    ctx->gpr[9] = (u32)(s32)(3);

label_800F093C:
    ctx->pc = 0x800F093Cu;
    // 800F093C: li      r10, 1
    ctx->gpr[10] = (u32)(s32)(1);

label_800F0940:
    ctx->pc = 0x800F0940u;
    // 800F0940: bl      0x80009028
    {
            ctx->lr = 0x800F0944u;
            ctx->pc = 0x80009028u;
            return;
    }

label_800F0944:
    ctx->pc = 0x800F0944u;
    ctx->downcount -= 3;
    // 800F0944: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800F0948:
    ctx->pc = 0x800F0948u;
    // 800F0948: stw     r0, -23360(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23360);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F094C:
    ctx->pc = 0x800F094Cu;
    // 800F094C: b       0x800F1184
    {
            goto label_800F1184;
    }

label_800F0950:
    ctx->pc = 0x800F0950u;
    ctx->downcount -= 2;
    // 800F0950: cmpwi   r28, -4
    {
        s32 val_a = (s32)(ctx->gpr[28]);
        s32 val_b = (s32)(-4);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800F0954:
    ctx->pc = 0x800F0954u;
    // 800F0954: bc    4, 2, 0x800F09D0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F09D0;
        }
    }

label_800F0958:
    ctx->pc = 0x800F0958u;
    ctx->downcount -= 2;
    // 800F0958: li      r3, 804
    ctx->gpr[3] = (u32)(s32)(804);

label_800F095C:
    ctx->pc = 0x800F095Cu;
    // 800F095C: bl      0x8000B124
    {
            ctx->lr = 0x800F0960u;
            ctx->pc = 0x8000B124u;
            return;
    }

label_800F0960:
    ctx->pc = 0x800F0960u;
    ctx->downcount -= 3;
    // 800F0960: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800F0964:
    ctx->pc = 0x800F0964u;
    // 800F0964: addi    r3, r1, 52
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(52);

label_800F0968:
    ctx->pc = 0x800F0968u;
    // 800F0968: bl      0x80168A04
    {
            ctx->lr = 0x800F096Cu;
            ctx->pc = 0x80168A04u;
            return;
    }

label_800F096C:
    ctx->pc = 0x800F096Cu;
    ctx->downcount -= 5;
    // 800F096C: lis     r3, -32735
    ctx->gpr[3] = ((u32)(s32)(-32735) << 16);

label_800F0970:
    ctx->pc = 0x800F0970u;
    // 800F0970: rlwinm r0, r31, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[31], 2u) & 0xFFFFFFFCu;
    }

label_800F0974:
    ctx->pc = 0x800F0974u;
    // 800F0974: addi    r3, r3, 21312
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(21312);

label_800F0978:
    ctx->pc = 0x800F0978u;
    // 800F0978: lwzx    r3, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800F097C:
    ctx->pc = 0x800F097Cu;
    // 800F097C: bl      0x8000B124
    {
            ctx->lr = 0x800F0980u;
            ctx->pc = 0x8000B124u;
            return;
    }

label_800F0980:
    ctx->pc = 0x800F0980u;
    ctx->downcount -= 3;
    // 800F0980: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800F0984:
    ctx->pc = 0x800F0984u;
    // 800F0984: addi    r3, r1, 52
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(52);

label_800F0988:
    ctx->pc = 0x800F0988u;
    // 800F0988: bl      0x80168994
    {
            ctx->lr = 0x800F098Cu;
            ctx->pc = 0x80168994u;
            return;
    }

label_800F098C:
    ctx->pc = 0x800F098Cu;
    ctx->downcount -= 2;
    // 800F098C: li      r3, 805
    ctx->gpr[3] = (u32)(s32)(805);

label_800F0990:
    ctx->pc = 0x800F0990u;
    // 800F0990: bl      0x8000B124
    {
            ctx->lr = 0x800F0994u;
            ctx->pc = 0x8000B124u;
            return;
    }

label_800F0994:
    ctx->pc = 0x800F0994u;
    ctx->downcount -= 3;
    // 800F0994: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800F0998:
    ctx->pc = 0x800F0998u;
    // 800F0998: addi    r3, r1, 52
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(52);

label_800F099C:
    ctx->pc = 0x800F099Cu;
    // 800F099C: bl      0x80168994
    {
            ctx->lr = 0x800F09A0u;
            ctx->pc = 0x80168994u;
            return;
    }

label_800F09A0:
    ctx->pc = 0x800F09A0u;
    ctx->downcount -= 9;
    // 800F09A0: addi    r3, r1, 52
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(52);

label_800F09A4:
    ctx->pc = 0x800F09A4u;
    // 800F09A4: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800F09A8:
    ctx->pc = 0x800F09A8u;
    // 800F09A8: li      r5, 190
    ctx->gpr[5] = (u32)(s32)(190);

label_800F09AC:
    ctx->pc = 0x800F09ACu;
    // 800F09AC: li      r6, 190
    ctx->gpr[6] = (u32)(s32)(190);

label_800F09B0:
    ctx->pc = 0x800F09B0u;
    // 800F09B0: li      r7, 190
    ctx->gpr[7] = (u32)(s32)(190);

label_800F09B4:
    ctx->pc = 0x800F09B4u;
    // 800F09B4: li      r8, 255
    ctx->gpr[8] = (u32)(s32)(255);

label_800F09B8:
    ctx->pc = 0x800F09B8u;
    // 800F09B8: li      r9, 3
    ctx->gpr[9] = (u32)(s32)(3);

label_800F09BC:
    ctx->pc = 0x800F09BCu;
    // 800F09BC: li      r10, 1
    ctx->gpr[10] = (u32)(s32)(1);

label_800F09C0:
    ctx->pc = 0x800F09C0u;
    // 800F09C0: bl      0x80009028
    {
            ctx->lr = 0x800F09C4u;
            ctx->pc = 0x80009028u;
            return;
    }

label_800F09C4:
    ctx->pc = 0x800F09C4u;
    ctx->downcount -= 3;
    // 800F09C4: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800F09C8:
    ctx->pc = 0x800F09C8u;
    // 800F09C8: stw     r0, -23360(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23360);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F09CC:
    ctx->pc = 0x800F09CCu;
    // 800F09CC: b       0x800F1184
    {
            goto label_800F1184;
    }

label_800F09D0:
    ctx->pc = 0x800F09D0u;
    ctx->downcount -= 2;
    // 800F09D0: cmpwi   r28, -2
    {
        s32 val_a = (s32)(ctx->gpr[28]);
        s32 val_b = (s32)(-2);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800F09D4:
    ctx->pc = 0x800F09D4u;
    // 800F09D4: bc    4, 2, 0x800F0A50
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F0A50;
        }
    }

label_800F09D8:
    ctx->pc = 0x800F09D8u;
    ctx->downcount -= 2;
    // 800F09D8: li      r3, 806
    ctx->gpr[3] = (u32)(s32)(806);

label_800F09DC:
    ctx->pc = 0x800F09DCu;
    // 800F09DC: bl      0x8000B124
    {
            ctx->lr = 0x800F09E0u;
            ctx->pc = 0x8000B124u;
            return;
    }

label_800F09E0:
    ctx->pc = 0x800F09E0u;
    ctx->downcount -= 3;
    // 800F09E0: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800F09E4:
    ctx->pc = 0x800F09E4u;
    // 800F09E4: addi    r3, r1, 52
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(52);

label_800F09E8:
    ctx->pc = 0x800F09E8u;
    // 800F09E8: bl      0x80168A04
    {
            ctx->lr = 0x800F09ECu;
            ctx->pc = 0x80168A04u;
            return;
    }

label_800F09EC:
    ctx->pc = 0x800F09ECu;
    ctx->downcount -= 5;
    // 800F09EC: lis     r3, -32735
    ctx->gpr[3] = ((u32)(s32)(-32735) << 16);

label_800F09F0:
    ctx->pc = 0x800F09F0u;
    // 800F09F0: rlwinm r0, r31, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[31], 2u) & 0xFFFFFFFCu;
    }

label_800F09F4:
    ctx->pc = 0x800F09F4u;
    // 800F09F4: addi    r3, r3, 21312
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(21312);

label_800F09F8:
    ctx->pc = 0x800F09F8u;
    // 800F09F8: lwzx    r3, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800F09FC:
    ctx->pc = 0x800F09FCu;
    // 800F09FC: bl      0x8000B124
    {
            ctx->lr = 0x800F0A00u;
            ctx->pc = 0x8000B124u;
            return;
    }

label_800F0A00:
    ctx->pc = 0x800F0A00u;
    ctx->downcount -= 3;
    // 800F0A00: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800F0A04:
    ctx->pc = 0x800F0A04u;
    // 800F0A04: addi    r3, r1, 52
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(52);

label_800F0A08:
    ctx->pc = 0x800F0A08u;
    // 800F0A08: bl      0x80168994
    {
            ctx->lr = 0x800F0A0Cu;
            ctx->pc = 0x80168994u;
            return;
    }

label_800F0A0C:
    ctx->pc = 0x800F0A0Cu;
    ctx->downcount -= 2;
    // 800F0A0C: li      r3, 807
    ctx->gpr[3] = (u32)(s32)(807);

label_800F0A10:
    ctx->pc = 0x800F0A10u;
    // 800F0A10: bl      0x8000B124
    {
            ctx->lr = 0x800F0A14u;
            ctx->pc = 0x8000B124u;
            return;
    }

label_800F0A14:
    ctx->pc = 0x800F0A14u;
    ctx->downcount -= 3;
    // 800F0A14: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800F0A18:
    ctx->pc = 0x800F0A18u;
    // 800F0A18: addi    r3, r1, 52
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(52);

label_800F0A1C:
    ctx->pc = 0x800F0A1Cu;
    // 800F0A1C: bl      0x80168994
    {
            ctx->lr = 0x800F0A20u;
            ctx->pc = 0x80168994u;
            return;
    }

label_800F0A20:
    ctx->pc = 0x800F0A20u;
    ctx->downcount -= 9;
    // 800F0A20: addi    r3, r1, 52
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(52);

label_800F0A24:
    ctx->pc = 0x800F0A24u;
    // 800F0A24: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800F0A28:
    ctx->pc = 0x800F0A28u;
    // 800F0A28: li      r5, 190
    ctx->gpr[5] = (u32)(s32)(190);

label_800F0A2C:
    ctx->pc = 0x800F0A2Cu;
    // 800F0A2C: li      r6, 190
    ctx->gpr[6] = (u32)(s32)(190);

label_800F0A30:
    ctx->pc = 0x800F0A30u;
    // 800F0A30: li      r7, 190
    ctx->gpr[7] = (u32)(s32)(190);

label_800F0A34:
    ctx->pc = 0x800F0A34u;
    // 800F0A34: li      r8, 255
    ctx->gpr[8] = (u32)(s32)(255);

label_800F0A38:
    ctx->pc = 0x800F0A38u;
    // 800F0A38: li      r9, 3
    ctx->gpr[9] = (u32)(s32)(3);

label_800F0A3C:
    ctx->pc = 0x800F0A3Cu;
    // 800F0A3C: li      r10, 1
    ctx->gpr[10] = (u32)(s32)(1);

label_800F0A40:
    ctx->pc = 0x800F0A40u;
    // 800F0A40: bl      0x80009028
    {
            ctx->lr = 0x800F0A44u;
            ctx->pc = 0x80009028u;
            return;
    }

label_800F0A44:
    ctx->pc = 0x800F0A44u;
    ctx->downcount -= 3;
    // 800F0A44: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800F0A48:
    ctx->pc = 0x800F0A48u;
    // 800F0A48: stw     r0, -23360(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23360);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F0A4C:
    ctx->pc = 0x800F0A4Cu;
    // 800F0A4C: b       0x800F1184
    {
            goto label_800F1184;
    }

label_800F0A50:
    ctx->pc = 0x800F0A50u;
    ctx->downcount -= 2;
    // 800F0A50: cmpwi   r28, -128
    {
        s32 val_a = (s32)(ctx->gpr[28]);
        s32 val_b = (s32)(-128);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800F0A54:
    ctx->pc = 0x800F0A54u;
    // 800F0A54: bc    4, 2, 0x800F0AD0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F0AD0;
        }
    }

label_800F0A58:
    ctx->pc = 0x800F0A58u;
    ctx->downcount -= 2;
    // 800F0A58: li      r3, 810
    ctx->gpr[3] = (u32)(s32)(810);

label_800F0A5C:
    ctx->pc = 0x800F0A5Cu;
    // 800F0A5C: bl      0x8000B124
    {
            ctx->lr = 0x800F0A60u;
            ctx->pc = 0x8000B124u;
            return;
    }

label_800F0A60:
    ctx->pc = 0x800F0A60u;
    ctx->downcount -= 3;
    // 800F0A60: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800F0A64:
    ctx->pc = 0x800F0A64u;
    // 800F0A64: addi    r3, r1, 52
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(52);

label_800F0A68:
    ctx->pc = 0x800F0A68u;
    // 800F0A68: bl      0x80168A04
    {
            ctx->lr = 0x800F0A6Cu;
            ctx->pc = 0x80168A04u;
            return;
    }

label_800F0A6C:
    ctx->pc = 0x800F0A6Cu;
    ctx->downcount -= 5;
    // 800F0A6C: lis     r3, -32735
    ctx->gpr[3] = ((u32)(s32)(-32735) << 16);

label_800F0A70:
    ctx->pc = 0x800F0A70u;
    // 800F0A70: rlwinm r0, r31, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[31], 2u) & 0xFFFFFFFCu;
    }

label_800F0A74:
    ctx->pc = 0x800F0A74u;
    // 800F0A74: addi    r3, r3, 21312
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(21312);

label_800F0A78:
    ctx->pc = 0x800F0A78u;
    // 800F0A78: lwzx    r3, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800F0A7C:
    ctx->pc = 0x800F0A7Cu;
    // 800F0A7C: bl      0x8000B124
    {
            ctx->lr = 0x800F0A80u;
            ctx->pc = 0x8000B124u;
            return;
    }

label_800F0A80:
    ctx->pc = 0x800F0A80u;
    ctx->downcount -= 3;
    // 800F0A80: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800F0A84:
    ctx->pc = 0x800F0A84u;
    // 800F0A84: addi    r3, r1, 52
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(52);

label_800F0A88:
    ctx->pc = 0x800F0A88u;
    // 800F0A88: bl      0x80168994
    {
            ctx->lr = 0x800F0A8Cu;
            ctx->pc = 0x80168994u;
            return;
    }

label_800F0A8C:
    ctx->pc = 0x800F0A8Cu;
    ctx->downcount -= 2;
    // 800F0A8C: li      r3, 811
    ctx->gpr[3] = (u32)(s32)(811);

label_800F0A90:
    ctx->pc = 0x800F0A90u;
    // 800F0A90: bl      0x8000B124
    {
            ctx->lr = 0x800F0A94u;
            ctx->pc = 0x8000B124u;
            return;
    }

label_800F0A94:
    ctx->pc = 0x800F0A94u;
    ctx->downcount -= 3;
    // 800F0A94: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800F0A98:
    ctx->pc = 0x800F0A98u;
    // 800F0A98: addi    r3, r1, 52
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(52);

label_800F0A9C:
    ctx->pc = 0x800F0A9Cu;
    // 800F0A9C: bl      0x80168994
    {
            ctx->lr = 0x800F0AA0u;
            ctx->pc = 0x80168994u;
            return;
    }

label_800F0AA0:
    ctx->pc = 0x800F0AA0u;
    ctx->downcount -= 9;
    // 800F0AA0: addi    r3, r1, 52
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(52);

label_800F0AA4:
    ctx->pc = 0x800F0AA4u;
    // 800F0AA4: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800F0AA8:
    ctx->pc = 0x800F0AA8u;
    // 800F0AA8: li      r5, 190
    ctx->gpr[5] = (u32)(s32)(190);

label_800F0AAC:
    ctx->pc = 0x800F0AACu;
    // 800F0AAC: li      r6, 190
    ctx->gpr[6] = (u32)(s32)(190);

label_800F0AB0:
    ctx->pc = 0x800F0AB0u;
    // 800F0AB0: li      r7, 190
    ctx->gpr[7] = (u32)(s32)(190);

label_800F0AB4:
    ctx->pc = 0x800F0AB4u;
    // 800F0AB4: li      r8, 255
    ctx->gpr[8] = (u32)(s32)(255);

label_800F0AB8:
    ctx->pc = 0x800F0AB8u;
    // 800F0AB8: li      r9, 3
    ctx->gpr[9] = (u32)(s32)(3);

label_800F0ABC:
    ctx->pc = 0x800F0ABCu;
    // 800F0ABC: li      r10, 1
    ctx->gpr[10] = (u32)(s32)(1);

label_800F0AC0:
    ctx->pc = 0x800F0AC0u;
    // 800F0AC0: bl      0x80009028
    {
            ctx->lr = 0x800F0AC4u;
            ctx->pc = 0x80009028u;
            return;
    }

label_800F0AC4:
    ctx->pc = 0x800F0AC4u;
    ctx->downcount -= 3;
    // 800F0AC4: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800F0AC8:
    ctx->pc = 0x800F0AC8u;
    // 800F0AC8: stw     r0, -23360(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23360);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F0ACC:
    ctx->pc = 0x800F0ACCu;
    // 800F0ACC: b       0x800F1184
    {
            goto label_800F1184;
    }

label_800F0AD0:
    ctx->pc = 0x800F0AD0u;
    ctx->downcount -= 2;
    // 800F0AD0: cmpwi   r28, -13
    {
        s32 val_a = (s32)(ctx->gpr[28]);
        s32 val_b = (s32)(-13);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800F0AD4:
    ctx->pc = 0x800F0AD4u;
    // 800F0AD4: bc    4, 2, 0x800F0B50
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F0B50;
        }
    }

label_800F0AD8:
    ctx->pc = 0x800F0AD8u;
    ctx->downcount -= 2;
    // 800F0AD8: li      r3, 812
    ctx->gpr[3] = (u32)(s32)(812);

label_800F0ADC:
    ctx->pc = 0x800F0ADCu;
    // 800F0ADC: bl      0x8000B124
    {
            ctx->lr = 0x800F0AE0u;
            ctx->pc = 0x8000B124u;
            return;
    }

label_800F0AE0:
    ctx->pc = 0x800F0AE0u;
    ctx->downcount -= 3;
    // 800F0AE0: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800F0AE4:
    ctx->pc = 0x800F0AE4u;
    // 800F0AE4: addi    r3, r1, 52
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(52);

label_800F0AE8:
    ctx->pc = 0x800F0AE8u;
    // 800F0AE8: bl      0x80168A04
    {
            ctx->lr = 0x800F0AECu;
            ctx->pc = 0x80168A04u;
            return;
    }

label_800F0AEC:
    ctx->pc = 0x800F0AECu;
    ctx->downcount -= 5;
    // 800F0AEC: lis     r3, -32735
    ctx->gpr[3] = ((u32)(s32)(-32735) << 16);

label_800F0AF0:
    ctx->pc = 0x800F0AF0u;
    // 800F0AF0: rlwinm r0, r31, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[31], 2u) & 0xFFFFFFFCu;
    }

label_800F0AF4:
    ctx->pc = 0x800F0AF4u;
    // 800F0AF4: addi    r3, r3, 21312
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(21312);

label_800F0AF8:
    ctx->pc = 0x800F0AF8u;
    // 800F0AF8: lwzx    r3, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800F0AFC:
    ctx->pc = 0x800F0AFCu;
    // 800F0AFC: bl      0x8000B124
    {
            ctx->lr = 0x800F0B00u;
            ctx->pc = 0x8000B124u;
            return;
    }

label_800F0B00:
    ctx->pc = 0x800F0B00u;
    ctx->downcount -= 3;
    // 800F0B00: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800F0B04:
    ctx->pc = 0x800F0B04u;
    // 800F0B04: addi    r3, r1, 52
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(52);

label_800F0B08:
    ctx->pc = 0x800F0B08u;
    // 800F0B08: bl      0x80168994
    {
            ctx->lr = 0x800F0B0Cu;
            ctx->pc = 0x80168994u;
            return;
    }

label_800F0B0C:
    ctx->pc = 0x800F0B0Cu;
    ctx->downcount -= 2;
    // 800F0B0C: li      r3, 813
    ctx->gpr[3] = (u32)(s32)(813);

label_800F0B10:
    ctx->pc = 0x800F0B10u;
    // 800F0B10: bl      0x8000B124
    {
            ctx->lr = 0x800F0B14u;
            ctx->pc = 0x8000B124u;
            return;
    }

label_800F0B14:
    ctx->pc = 0x800F0B14u;
    ctx->downcount -= 3;
    // 800F0B14: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800F0B18:
    ctx->pc = 0x800F0B18u;
    // 800F0B18: addi    r3, r1, 52
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(52);

label_800F0B1C:
    ctx->pc = 0x800F0B1Cu;
    // 800F0B1C: bl      0x80168994
    {
            ctx->lr = 0x800F0B20u;
            ctx->pc = 0x80168994u;
            return;
    }

label_800F0B20:
    ctx->pc = 0x800F0B20u;
    ctx->downcount -= 9;
    // 800F0B20: addi    r3, r1, 52
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(52);

label_800F0B24:
    ctx->pc = 0x800F0B24u;
    // 800F0B24: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800F0B28:
    ctx->pc = 0x800F0B28u;
    // 800F0B28: li      r5, 190
    ctx->gpr[5] = (u32)(s32)(190);

label_800F0B2C:
    ctx->pc = 0x800F0B2Cu;
    // 800F0B2C: li      r6, 190
    ctx->gpr[6] = (u32)(s32)(190);

label_800F0B30:
    ctx->pc = 0x800F0B30u;
    // 800F0B30: li      r7, 190
    ctx->gpr[7] = (u32)(s32)(190);

label_800F0B34:
    ctx->pc = 0x800F0B34u;
    // 800F0B34: li      r8, 255
    ctx->gpr[8] = (u32)(s32)(255);

label_800F0B38:
    ctx->pc = 0x800F0B38u;
    // 800F0B38: li      r9, 3
    ctx->gpr[9] = (u32)(s32)(3);

label_800F0B3C:
    ctx->pc = 0x800F0B3Cu;
    // 800F0B3C: li      r10, 1
    ctx->gpr[10] = (u32)(s32)(1);

label_800F0B40:
    ctx->pc = 0x800F0B40u;
    // 800F0B40: bl      0x80009028
    {
            ctx->lr = 0x800F0B44u;
            ctx->pc = 0x80009028u;
            return;
    }

label_800F0B44:
    ctx->pc = 0x800F0B44u;
    ctx->downcount -= 3;
    // 800F0B44: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800F0B48:
    ctx->pc = 0x800F0B48u;
    // 800F0B48: stw     r0, -23360(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23360);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F0B4C:
    ctx->pc = 0x800F0B4Cu;
    // 800F0B4C: b       0x800F1184
    {
            goto label_800F1184;
    }

label_800F0B50:
    ctx->pc = 0x800F0B50u;
    ctx->downcount -= 2;
    // 800F0B50: cmpwi   r28, -6
    {
        s32 val_a = (s32)(ctx->gpr[28]);
        s32 val_b = (s32)(-6);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800F0B54:
    ctx->pc = 0x800F0B54u;
    // 800F0B54: bc    4, 2, 0x800F0BD0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F0BD0;
        }
    }

label_800F0B58:
    ctx->pc = 0x800F0B58u;
    ctx->downcount -= 2;
    // 800F0B58: li      r3, 808
    ctx->gpr[3] = (u32)(s32)(808);

label_800F0B5C:
    ctx->pc = 0x800F0B5Cu;
    // 800F0B5C: bl      0x8000B124
    {
            ctx->lr = 0x800F0B60u;
            ctx->pc = 0x8000B124u;
            return;
    }

label_800F0B60:
    ctx->pc = 0x800F0B60u;
    ctx->downcount -= 3;
    // 800F0B60: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800F0B64:
    ctx->pc = 0x800F0B64u;
    // 800F0B64: addi    r3, r1, 52
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(52);

label_800F0B68:
    ctx->pc = 0x800F0B68u;
    // 800F0B68: bl      0x80168A04
    {
            ctx->lr = 0x800F0B6Cu;
            ctx->pc = 0x80168A04u;
            return;
    }

label_800F0B6C:
    ctx->pc = 0x800F0B6Cu;
    ctx->downcount -= 5;
    // 800F0B6C: lis     r3, -32735
    ctx->gpr[3] = ((u32)(s32)(-32735) << 16);

label_800F0B70:
    ctx->pc = 0x800F0B70u;
    // 800F0B70: rlwinm r0, r31, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[31], 2u) & 0xFFFFFFFCu;
    }

label_800F0B74:
    ctx->pc = 0x800F0B74u;
    // 800F0B74: addi    r3, r3, 21312
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(21312);

label_800F0B78:
    ctx->pc = 0x800F0B78u;
    // 800F0B78: lwzx    r3, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800F0B7C:
    ctx->pc = 0x800F0B7Cu;
    // 800F0B7C: bl      0x8000B124
    {
            ctx->lr = 0x800F0B80u;
            ctx->pc = 0x8000B124u;
            return;
    }

label_800F0B80:
    ctx->pc = 0x800F0B80u;
    ctx->downcount -= 3;
    // 800F0B80: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800F0B84:
    ctx->pc = 0x800F0B84u;
    // 800F0B84: addi    r3, r1, 52
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(52);

label_800F0B88:
    ctx->pc = 0x800F0B88u;
    // 800F0B88: bl      0x80168994
    {
            ctx->lr = 0x800F0B8Cu;
            ctx->pc = 0x80168994u;
            return;
    }

label_800F0B8C:
    ctx->pc = 0x800F0B8Cu;
    ctx->downcount -= 2;
    // 800F0B8C: li      r3, 809
    ctx->gpr[3] = (u32)(s32)(809);

label_800F0B90:
    ctx->pc = 0x800F0B90u;
    // 800F0B90: bl      0x8000B124
    {
            ctx->lr = 0x800F0B94u;
            ctx->pc = 0x8000B124u;
            return;
    }

label_800F0B94:
    ctx->pc = 0x800F0B94u;
    ctx->downcount -= 3;
    // 800F0B94: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800F0B98:
    ctx->pc = 0x800F0B98u;
    // 800F0B98: addi    r3, r1, 52
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(52);

label_800F0B9C:
    ctx->pc = 0x800F0B9Cu;
    // 800F0B9C: bl      0x80168994
    {
            ctx->lr = 0x800F0BA0u;
            ctx->pc = 0x80168994u;
            return;
    }

label_800F0BA0:
    ctx->pc = 0x800F0BA0u;
    ctx->downcount -= 9;
    // 800F0BA0: addi    r3, r1, 52
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(52);

label_800F0BA4:
    ctx->pc = 0x800F0BA4u;
    // 800F0BA4: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800F0BA8:
    ctx->pc = 0x800F0BA8u;
    // 800F0BA8: li      r5, 190
    ctx->gpr[5] = (u32)(s32)(190);

label_800F0BAC:
    ctx->pc = 0x800F0BACu;
    // 800F0BAC: li      r6, 190
    ctx->gpr[6] = (u32)(s32)(190);

label_800F0BB0:
    ctx->pc = 0x800F0BB0u;
    // 800F0BB0: li      r7, 190
    ctx->gpr[7] = (u32)(s32)(190);

label_800F0BB4:
    ctx->pc = 0x800F0BB4u;
    // 800F0BB4: li      r8, 255
    ctx->gpr[8] = (u32)(s32)(255);

label_800F0BB8:
    ctx->pc = 0x800F0BB8u;
    // 800F0BB8: li      r9, 3
    ctx->gpr[9] = (u32)(s32)(3);

label_800F0BBC:
    ctx->pc = 0x800F0BBCu;
    // 800F0BBC: li      r10, 1
    ctx->gpr[10] = (u32)(s32)(1);

label_800F0BC0:
    ctx->pc = 0x800F0BC0u;
    // 800F0BC0: bl      0x80009028
    {
            ctx->lr = 0x800F0BC4u;
            ctx->pc = 0x80009028u;
            return;
    }

label_800F0BC4:
    ctx->pc = 0x800F0BC4u;
    ctx->downcount -= 3;
    // 800F0BC4: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800F0BC8:
    ctx->pc = 0x800F0BC8u;
    // 800F0BC8: stw     r0, -23360(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23360);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F0BCC:
    ctx->pc = 0x800F0BCCu;
    // 800F0BCC: b       0x800F1184
    {
            goto label_800F1184;
    }

label_800F0BD0:
    ctx->pc = 0x800F0BD0u;
    ctx->downcount -= 3;
    // 800F0BD0: lwz     r0, -23360(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23360);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F0BD4:
    ctx->pc = 0x800F0BD4u;
    // 800F0BD4: cmpwi   r0, 2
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

label_800F0BD8:
    ctx->pc = 0x800F0BD8u;
    // 800F0BD8: bc    4, 2, 0x800F0C54
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F0C54;
        }
    }

label_800F0BDC:
    ctx->pc = 0x800F0BDCu;
    ctx->downcount -= 2;
    // 800F0BDC: li      r3, 810
    ctx->gpr[3] = (u32)(s32)(810);

label_800F0BE0:
    ctx->pc = 0x800F0BE0u;
    // 800F0BE0: bl      0x8000B124
    {
            ctx->lr = 0x800F0BE4u;
            ctx->pc = 0x8000B124u;
            return;
    }

label_800F0BE4:
    ctx->pc = 0x800F0BE4u;
    ctx->downcount -= 3;
    // 800F0BE4: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800F0BE8:
    ctx->pc = 0x800F0BE8u;
    // 800F0BE8: addi    r3, r1, 52
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(52);

label_800F0BEC:
    ctx->pc = 0x800F0BECu;
    // 800F0BEC: bl      0x80168A04
    {
            ctx->lr = 0x800F0BF0u;
            ctx->pc = 0x80168A04u;
            return;
    }

label_800F0BF0:
    ctx->pc = 0x800F0BF0u;
    ctx->downcount -= 5;
    // 800F0BF0: lis     r3, -32735
    ctx->gpr[3] = ((u32)(s32)(-32735) << 16);

label_800F0BF4:
    ctx->pc = 0x800F0BF4u;
    // 800F0BF4: rlwinm r0, r31, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[31], 2u) & 0xFFFFFFFCu;
    }

label_800F0BF8:
    ctx->pc = 0x800F0BF8u;
    // 800F0BF8: addi    r3, r3, 21312
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(21312);

label_800F0BFC:
    ctx->pc = 0x800F0BFCu;
    // 800F0BFC: lwzx    r3, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800F0C00:
    ctx->pc = 0x800F0C00u;
    // 800F0C00: bl      0x8000B124
    {
            ctx->lr = 0x800F0C04u;
            ctx->pc = 0x8000B124u;
            return;
    }

label_800F0C04:
    ctx->pc = 0x800F0C04u;
    ctx->downcount -= 3;
    // 800F0C04: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800F0C08:
    ctx->pc = 0x800F0C08u;
    // 800F0C08: addi    r3, r1, 52
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(52);

label_800F0C0C:
    ctx->pc = 0x800F0C0Cu;
    // 800F0C0C: bl      0x80168994
    {
            ctx->lr = 0x800F0C10u;
            ctx->pc = 0x80168994u;
            return;
    }

label_800F0C10:
    ctx->pc = 0x800F0C10u;
    ctx->downcount -= 2;
    // 800F0C10: li      r3, 811
    ctx->gpr[3] = (u32)(s32)(811);

label_800F0C14:
    ctx->pc = 0x800F0C14u;
    // 800F0C14: bl      0x8000B124
    {
            ctx->lr = 0x800F0C18u;
            ctx->pc = 0x8000B124u;
            return;
    }

label_800F0C18:
    ctx->pc = 0x800F0C18u;
    ctx->downcount -= 3;
    // 800F0C18: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800F0C1C:
    ctx->pc = 0x800F0C1Cu;
    // 800F0C1C: addi    r3, r1, 52
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(52);

label_800F0C20:
    ctx->pc = 0x800F0C20u;
    // 800F0C20: bl      0x80168994
    {
            ctx->lr = 0x800F0C24u;
            ctx->pc = 0x80168994u;
            return;
    }

label_800F0C24:
    ctx->pc = 0x800F0C24u;
    ctx->downcount -= 9;
    // 800F0C24: addi    r3, r1, 52
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(52);

label_800F0C28:
    ctx->pc = 0x800F0C28u;
    // 800F0C28: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800F0C2C:
    ctx->pc = 0x800F0C2Cu;
    // 800F0C2C: li      r5, 190
    ctx->gpr[5] = (u32)(s32)(190);

label_800F0C30:
    ctx->pc = 0x800F0C30u;
    // 800F0C30: li      r6, 190
    ctx->gpr[6] = (u32)(s32)(190);

label_800F0C34:
    ctx->pc = 0x800F0C34u;
    // 800F0C34: li      r7, 190
    ctx->gpr[7] = (u32)(s32)(190);

label_800F0C38:
    ctx->pc = 0x800F0C38u;
    // 800F0C38: li      r8, 255
    ctx->gpr[8] = (u32)(s32)(255);

label_800F0C3C:
    ctx->pc = 0x800F0C3Cu;
    // 800F0C3C: li      r9, 3
    ctx->gpr[9] = (u32)(s32)(3);

label_800F0C40:
    ctx->pc = 0x800F0C40u;
    // 800F0C40: li      r10, 1
    ctx->gpr[10] = (u32)(s32)(1);

label_800F0C44:
    ctx->pc = 0x800F0C44u;
    // 800F0C44: bl      0x80009028
    {
            ctx->lr = 0x800F0C48u;
            ctx->pc = 0x80009028u;
            return;
    }

label_800F0C48:
    ctx->pc = 0x800F0C48u;
    ctx->downcount -= 3;
    // 800F0C48: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800F0C4C:
    ctx->pc = 0x800F0C4Cu;
    // 800F0C4C: stw     r0, -23360(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23360);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F0C50:
    ctx->pc = 0x800F0C50u;
    // 800F0C50: b       0x800F1184
    {
            goto label_800F1184;
    }

label_800F0C54:
    ctx->pc = 0x800F0C54u;
    ctx->downcount -= 2;
    // 800F0C54: li      r3, 800
    ctx->gpr[3] = (u32)(s32)(800);

label_800F0C58:
    ctx->pc = 0x800F0C58u;
    // 800F0C58: bl      0x8000B124
    {
            ctx->lr = 0x800F0C5Cu;
            ctx->pc = 0x8000B124u;
            return;
    }

label_800F0C5C:
    ctx->pc = 0x800F0C5Cu;
    ctx->downcount -= 3;
    // 800F0C5C: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800F0C60:
    ctx->pc = 0x800F0C60u;
    // 800F0C60: addi    r3, r1, 52
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(52);

label_800F0C64:
    ctx->pc = 0x800F0C64u;
    // 800F0C64: bl      0x80168A04
    {
            ctx->lr = 0x800F0C68u;
            ctx->pc = 0x80168A04u;
            return;
    }

label_800F0C68:
    ctx->pc = 0x800F0C68u;
    ctx->downcount -= 5;
    // 800F0C68: lis     r3, -32735
    ctx->gpr[3] = ((u32)(s32)(-32735) << 16);

label_800F0C6C:
    ctx->pc = 0x800F0C6Cu;
    // 800F0C6C: rlwinm r0, r31, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[31], 2u) & 0xFFFFFFFCu;
    }

label_800F0C70:
    ctx->pc = 0x800F0C70u;
    // 800F0C70: addi    r3, r3, 21312
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(21312);

label_800F0C74:
    ctx->pc = 0x800F0C74u;
    // 800F0C74: lwzx    r3, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800F0C78:
    ctx->pc = 0x800F0C78u;
    // 800F0C78: bl      0x8000B124
    {
            ctx->lr = 0x800F0C7Cu;
            ctx->pc = 0x8000B124u;
            return;
    }

label_800F0C7C:
    ctx->pc = 0x800F0C7Cu;
    ctx->downcount -= 3;
    // 800F0C7C: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800F0C80:
    ctx->pc = 0x800F0C80u;
    // 800F0C80: addi    r3, r1, 52
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(52);

label_800F0C84:
    ctx->pc = 0x800F0C84u;
    // 800F0C84: bl      0x80168994
    {
            ctx->lr = 0x800F0C88u;
            ctx->pc = 0x80168994u;
            return;
    }

label_800F0C88:
    ctx->pc = 0x800F0C88u;
    ctx->downcount -= 2;
    // 800F0C88: li      r3, 801
    ctx->gpr[3] = (u32)(s32)(801);

label_800F0C8C:
    ctx->pc = 0x800F0C8Cu;
    // 800F0C8C: bl      0x8000B124
    {
            ctx->lr = 0x800F0C90u;
            ctx->pc = 0x8000B124u;
            return;
    }

label_800F0C90:
    ctx->pc = 0x800F0C90u;
    ctx->downcount -= 3;
    // 800F0C90: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800F0C94:
    ctx->pc = 0x800F0C94u;
    // 800F0C94: addi    r3, r1, 52
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(52);

label_800F0C98:
    ctx->pc = 0x800F0C98u;
    // 800F0C98: bl      0x80168994
    {
            ctx->lr = 0x800F0C9Cu;
            ctx->pc = 0x80168994u;
            return;
    }

label_800F0C9C:
    ctx->pc = 0x800F0C9Cu;
    ctx->downcount -= 1;
    // 800F0C9C: bl      0x80008BF8
    {
            ctx->lr = 0x800F0CA0u;
            ctx->pc = 0x80008BF8u;
            return;
    }

label_800F0CA0:
    ctx->pc = 0x800F0CA0u;
    ctx->downcount -= 2;
    // 800F0CA0: addi    r4, r1, 52
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(52);

label_800F0CA4:
    ctx->pc = 0x800F0CA4u;
    // 800F0CA4: bl      0x8016886C
    {
            ctx->lr = 0x800F0CA8u;
            ctx->pc = 0x8016886Cu;
            return;
    }

label_800F0CA8:
    ctx->pc = 0x800F0CA8u;
    ctx->downcount -= 2;
    // 800F0CA8: cmpwi   r3, 0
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

label_800F0CAC:
    ctx->pc = 0x800F0CACu;
    // 800F0CAC: bc    12, 2, 0x800F0CE0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800F0CE0;
        }
    }

label_800F0CB0:
    ctx->pc = 0x800F0CB0u;
    ctx->downcount -= 9;
    // 800F0CB0: addi    r3, r1, 52
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(52);

label_800F0CB4:
    ctx->pc = 0x800F0CB4u;
    // 800F0CB4: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800F0CB8:
    ctx->pc = 0x800F0CB8u;
    // 800F0CB8: li      r5, 190
    ctx->gpr[5] = (u32)(s32)(190);

label_800F0CBC:
    ctx->pc = 0x800F0CBCu;
    // 800F0CBC: li      r6, 190
    ctx->gpr[6] = (u32)(s32)(190);

label_800F0CC0:
    ctx->pc = 0x800F0CC0u;
    // 800F0CC0: li      r7, 190
    ctx->gpr[7] = (u32)(s32)(190);

label_800F0CC4:
    ctx->pc = 0x800F0CC4u;
    // 800F0CC4: li      r8, 255
    ctx->gpr[8] = (u32)(s32)(255);

label_800F0CC8:
    ctx->pc = 0x800F0CC8u;
    // 800F0CC8: li      r9, 2
    ctx->gpr[9] = (u32)(s32)(2);

label_800F0CCC:
    ctx->pc = 0x800F0CCCu;
    // 800F0CCC: li      r10, 1
    ctx->gpr[10] = (u32)(s32)(1);

label_800F0CD0:
    ctx->pc = 0x800F0CD0u;
    // 800F0CD0: bl      0x80009028
    {
            ctx->lr = 0x800F0CD4u;
            ctx->pc = 0x80009028u;
            return;
    }

label_800F0CD4:
    ctx->pc = 0x800F0CD4u;
    ctx->downcount -= 3;
    // 800F0CD4: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800F0CD8:
    ctx->pc = 0x800F0CD8u;
    // 800F0CD8: stw     r0, -23360(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23360);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F0CDC:
    ctx->pc = 0x800F0CDCu;
    // 800F0CDC: b       0x800F1184
    {
            goto label_800F1184;
    }

label_800F0CE0:
    ctx->pc = 0x800F0CE0u;
    ctx->downcount -= 2;
    // 800F0CE0: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800F0CE4:
    ctx->pc = 0x800F0CE4u;
    // 800F0CE4: bl      0x801317B8
    {
            ctx->lr = 0x800F0CE8u;
            ctx->pc = 0x801317B8u;
            return;
    }

label_800F0CE8:
    ctx->pc = 0x800F0CE8u;
    ctx->downcount -= 2;
    // 800F0CE8: cmplwi  r3, 0x0000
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

label_800F0CEC:
    ctx->pc = 0x800F0CECu;
    // 800F0CEC: bc    4, 2, 0x800F0D08
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F0D08;
        }
    }

label_800F0CF0:
    ctx->pc = 0x800F0CF0u;
    ctx->downcount -= 1;
    // 800F0CF0: bl      0x801313D4
    {
            ctx->lr = 0x800F0CF4u;
            ctx->pc = 0x801313D4u;
            return;
    }

label_800F0CF4:
    ctx->pc = 0x800F0CF4u;
    ctx->downcount -= 2;
    // 800F0CF4: cmplwi  r3, 0x0000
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

label_800F0CF8:
    ctx->pc = 0x800F0CF8u;
    // 800F0CF8: bc    4, 2, 0x800F0D08
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F0D08;
        }
    }

label_800F0CFC:
    ctx->pc = 0x800F0CFCu;
    ctx->downcount -= 3;
    // 800F0CFC: li      r0, 2
    ctx->gpr[0] = (u32)(s32)(2);

label_800F0D00:
    ctx->pc = 0x800F0D00u;
    // 800F0D00: stw     r0, -23360(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23360);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F0D04:
    ctx->pc = 0x800F0D04u;
    // 800F0D04: b       0x800F1184
    {
            goto label_800F1184;
    }

label_800F0D08:
    ctx->pc = 0x800F0D08u;
    ctx->downcount -= 6;
    // 800F0D08: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800F0D0C:
    ctx->pc = 0x800F0D0Cu;
    // 800F0D0C: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800F0D10:
    ctx->pc = 0x800F0D10u;
    // 800F0D10: addis   r3, r3, 1
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(1) << 16);

label_800F0D14:
    ctx->pc = 0x800F0D14u;
    // 800F0D14: lbz     r3, -4020(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-4020);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_800F0D18:
    ctx->pc = 0x800F0D18u;
    // 800F0D18: extsb r3, r3
    {
        ctx->gpr[3] = (u32)(s32)(s8)ctx->gpr[3];
    }

label_800F0D1C:
    ctx->pc = 0x800F0D1Cu;
    // 800F0D1C: bl      0x800DBEF0
    {
            ctx->lr = 0x800F0D20u;
            ctx->pc = 0x800DBEF0u;
            return;
    }

label_800F0D20:
    ctx->pc = 0x800F0D20u;
    ctx->downcount -= 2;
    // 800F0D20: cmpwi   r3, 0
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

label_800F0D24:
    ctx->pc = 0x800F0D24u;
    // 800F0D24: bc    12, 2, 0x800F0D34
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800F0D34;
        }
    }

label_800F0D28:
    ctx->pc = 0x800F0D28u;
    ctx->downcount -= 3;
    // 800F0D28: li      r0, 2
    ctx->gpr[0] = (u32)(s32)(2);

label_800F0D2C:
    ctx->pc = 0x800F0D2Cu;
    // 800F0D2C: stw     r0, -23360(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23360);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F0D30:
    ctx->pc = 0x800F0D30u;
    // 800F0D30: b       0x800F1184
    {
            goto label_800F1184;
    }

label_800F0D34:
    ctx->pc = 0x800F0D34u;
    ctx->downcount -= 7;
    // 800F0D34: lwz     r0, -8848(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(-8848);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F0D38:
    ctx->pc = 0x800F0D38u;
    // 800F0D38: rlwinm r0, r0, 0, 30, 28
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFFFBu;
    }

label_800F0D3C:
    ctx->pc = 0x800F0D3Cu;
    // 800F0D3C: stw     r0, -8848(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(-8848);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F0D40:
    ctx->pc = 0x800F0D40u;
    // 800F0D40: lbz     r3, -1948(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1948);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_800F0D44:
    ctx->pc = 0x800F0D44u;
    // 800F0D44: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_800F0D48:
    ctx->pc = 0x800F0D48u;
    // 800F0D48: stb     r0, -1948(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1948);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800F0D4C:
    ctx->pc = 0x800F0D4Cu;
    // 800F0D4C: b       0x800F1184
    {
            goto label_800F1184;
    }

label_800F0D50:
    ctx->pc = 0x800F0D50u;
    ctx->downcount -= 3;
    // 800F0D50: lwz     r0, -1944(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1944);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F0D54:
    ctx->pc = 0x800F0D54u;
    // 800F0D54: cmpwi   r0, 0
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

label_800F0D58:
    ctx->pc = 0x800F0D58u;
    // 800F0D58: bc    4, 2, 0x800F0D6C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F0D6C;
        }
    }

label_800F0D5C:
    ctx->pc = 0x800F0D5Cu;
    ctx->downcount -= 4;
    // 800F0D5C: lfs     f1, -14296(r2)
    if (!ppc_fp_available_inline(ctx, 0x800F0D5Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14296);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800F0D60:
    ctx->pc = 0x800F0D60u;
    // 800F0D60: li      r3, -1
    ctx->gpr[3] = (u32)(s32)(-1);

label_800F0D64:
    ctx->pc = 0x800F0D64u;
    // 800F0D64: lfs     f2, -14420(r2)
    if (!ppc_fp_available_inline(ctx, 0x800F0D64u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14420);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_800F0D68:
    ctx->pc = 0x800F0D68u;
    // 800F0D68: bl      0x800E4CA4
    {
            ctx->lr = 0x800F0D6Cu;
            ctx->pc = 0x800E4CA4u;
            return;
    }

label_800F0D6C:
    ctx->pc = 0x800F0D6Cu;
    ctx->downcount -= 40;
    // 800F0D6C: lfs     f2, -1944(r29)
    if (!ppc_fp_available_inline(ctx, 0x800F0D6Cu)) return;
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1944);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_800F0D70:
    ctx->pc = 0x800F0D70u;
    // 800F0D70: lfd     f0, -14288(r2)
    if (!ppc_fp_available_inline(ctx, 0x800F0D70u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14288);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800F0D74:
    ctx->pc = 0x800F0D74u;
    // 800F0D74: lfd     f1, -14400(r2)
    if (!ppc_fp_available_inline(ctx, 0x800F0D74u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14400);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800F0D78:
    ctx->pc = 0x800F0D78u;
    // 800F0D78: fdiv   f2, f2, f0
    if (!ppc_fp_available_inline(ctx, 0x800F0D78u)) return;
    ppc_fdiv(ctx, 2, 2, 0);

label_800F0D7C:
    ctx->pc = 0x800F0D7Cu;
    // 800F0D7C: lfs     f0, -14420(r2)
    if (!ppc_fp_available_inline(ctx, 0x800F0D7Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14420);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_800F0D80:
    ctx->pc = 0x800F0D80u;
    // 800F0D80: frsp    f2, f2
    if (!ppc_fp_available_inline(ctx, 0x800F0D80u)) return;
    ppc_frsp(ctx, 2, 2);

label_800F0D84:
    ctx->pc = 0x800F0D84u;
    // 800F0D84: fsub   f2, f1, f2
    if (!ppc_fp_available_inline(ctx, 0x800F0D84u)) return;
    ppc_fsub(ctx, 2, 1, 2);

label_800F0D88:
    ctx->pc = 0x800F0D88u;
    // 800F0D88: frsp    f2, f2
    if (!ppc_fp_available_inline(ctx, 0x800F0D88u)) return;
    ppc_frsp(ctx, 2, 2);

label_800F0D8C:
    ctx->pc = 0x800F0D8Cu;
    // 800F0D8C: fcmpo   cr0, f2, f0
    if (!ppc_fp_available_inline(ctx, 0x800F0D8Cu)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[2], ctx->fpr[0], true);

label_800F0D90:
    ctx->pc = 0x800F0D90u;
    // 800F0D90: bc    4, 0, 0x800F0D98
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F0D98;
        }
    }

label_800F0D94:
    ctx->pc = 0x800F0D94u;
    ctx->downcount -= 1;
    // 800F0D94: fmr    f2, f0
    if (!ppc_fp_available_inline(ctx, 0x800F0D94u)) return;
    ctx->fpr[2] = ctx->fpr[0];

label_800F0D98:
    ctx->pc = 0x800F0D98u;
    ctx->downcount -= 13;
    // 800F0D98: lfs     f1, -14280(r2)
    if (!ppc_fp_available_inline(ctx, 0x800F0D98u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14280);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800F0D9C:
    ctx->pc = 0x800F0D9Cu;
    // 800F0D9C: lfs     f0, -14276(r2)
    if (!ppc_fp_available_inline(ctx, 0x800F0D9Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14276);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_800F0DA0:
    ctx->pc = 0x800F0DA0u;
    // 800F0DA0: fmuls   f1, f1, f2
    if (!ppc_fp_available_inline(ctx, 0x800F0DA0u)) return;
    ppc_fmuls(ctx, 1, 1, 2);

label_800F0DA4:
    ctx->pc = 0x800F0DA4u;
    // 800F0DA4: fmuls   f0, f0, f2
    if (!ppc_fp_available_inline(ctx, 0x800F0DA4u)) return;
    ppc_fmuls(ctx, 0, 0, 2);

label_800F0DA8:
    ctx->pc = 0x800F0DA8u;
    // 800F0DA8: fctiwz    f1, f1
    if (!ppc_fp_available_inline(ctx, 0x800F0DA8u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[1], true, &result)) ctx->fpr[1] = dolrecomp_f64_from_bits(result); }

label_800F0DAC:
    ctx->pc = 0x800F0DACu;
    // 800F0DAC: fctiwz    f0, f0
    if (!ppc_fp_available_inline(ctx, 0x800F0DACu)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[0], true, &result)) ctx->fpr[0] = dolrecomp_f64_from_bits(result); }

label_800F0DB0:
    ctx->pc = 0x800F0DB0u;
    // 800F0DB0: stfd     f1, 312(r1)
    if (!ppc_fp_available_inline(ctx, 0x800F0DB0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(312);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[1]));
    }

label_800F0DB4:
    ctx->pc = 0x800F0DB4u;
    // 800F0DB4: stfd     f1, 320(r1)
    if (!ppc_fp_available_inline(ctx, 0x800F0DB4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(320);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[1]));
    }

label_800F0DB8:
    ctx->pc = 0x800F0DB8u;
    // 800F0DB8: lwz     r3, 316(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(316);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800F0DBC:
    ctx->pc = 0x800F0DBCu;
    // 800F0DBC: stfd     f0, 328(r1)
    if (!ppc_fp_available_inline(ctx, 0x800F0DBCu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(328);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_800F0DC0:
    ctx->pc = 0x800F0DC0u;
    // 800F0DC0: lwz     r4, 324(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(324);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800F0DC4:
    ctx->pc = 0x800F0DC4u;
    // 800F0DC4: lwz     r5, 332(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(332);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800F0DC8:
    ctx->pc = 0x800F0DC8u;
    // 800F0DC8: bl      0x80107FEC
    {
            ctx->lr = 0x800F0DCCu;
            ctx->pc = 0x80107FECu;
            return;
    }

label_800F0DCC:
    ctx->pc = 0x800F0DCCu;
    ctx->downcount -= 4;
    // 800F0DCC: lfs     f1, -1944(r29)
    if (!ppc_fp_available_inline(ctx, 0x800F0DCCu)) return;
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1944);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800F0DD0:
    ctx->pc = 0x800F0DD0u;
    // 800F0DD0: lfd     f0, -14288(r2)
    if (!ppc_fp_available_inline(ctx, 0x800F0DD0u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14288);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800F0DD4:
    ctx->pc = 0x800F0DD4u;
    // 800F0DD4: fcmpo   cr0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x800F0DD4u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[1], ctx->fpr[0], true);

label_800F0DD8:
    ctx->pc = 0x800F0DD8u;
    // 800F0DD8: bc    4, 1, 0x800F1184
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F1184;
        }
    }

label_800F0DDC:
    ctx->pc = 0x800F0DDCu;
    ctx->downcount -= 6;
    // 800F0DDC: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800F0DE0:
    ctx->pc = 0x800F0DE0u;
    // 800F0DE0: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800F0DE4:
    ctx->pc = 0x800F0DE4u;
    // 800F0DE4: addis   r3, r3, 1
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(1) << 16);

label_800F0DE8:
    ctx->pc = 0x800F0DE8u;
    // 800F0DE8: lbz     r0, -1791(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-1791);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800F0DEC:
    ctx->pc = 0x800F0DECu;
    // 800F0DEC: cmpwi   r0, 2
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

label_800F0DF0:
    ctx->pc = 0x800F0DF0u;
    // 800F0DF0: bc    4, 2, 0x800F0E00
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F0E00;
        }
    }

label_800F0DF4:
    ctx->pc = 0x800F0DF4u;
    ctx->downcount -= 3;
    // 800F0DF4: li      r0, 14
    ctx->gpr[0] = (u32)(s32)(14);

label_800F0DF8:
    ctx->pc = 0x800F0DF8u;
    // 800F0DF8: stb     r0, -1948(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1948);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800F0DFC:
    ctx->pc = 0x800F0DFCu;
    // 800F0DFC: b       0x800F1184
    {
            goto label_800F1184;
    }

label_800F0E00:
    ctx->pc = 0x800F0E00u;
    ctx->downcount -= 4;
    // 800F0E00: lbz     r3, -1948(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1948);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_800F0E04:
    ctx->pc = 0x800F0E04u;
    // 800F0E04: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_800F0E08:
    ctx->pc = 0x800F0E08u;
    // 800F0E08: stb     r0, -1948(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1948);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800F0E0C:
    ctx->pc = 0x800F0E0Cu;
    // 800F0E0C: b       0x800F1184
    {
            goto label_800F1184;
    }

label_800F0E10:
    ctx->pc = 0x800F0E10u;
    ctx->downcount -= 3;
    // 800F0E10: lwz     r0, -1944(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1944);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F0E14:
    ctx->pc = 0x800F0E14u;
    // 800F0E14: cmpwi   r0, 0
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

label_800F0E18:
    ctx->pc = 0x800F0E18u;
    // 800F0E18: bc    4, 2, 0x800F0E5C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F0E5C;
        }
    }

label_800F0E1C:
    ctx->pc = 0x800F0E1Cu;
    ctx->downcount -= 4;
    // 800F0E1C: li      r3, 15
    ctx->gpr[3] = (u32)(s32)(15);

label_800F0E20:
    ctx->pc = 0x800F0E20u;
    // 800F0E20: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800F0E24:
    ctx->pc = 0x800F0E24u;
    // 800F0E24: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_800F0E28:
    ctx->pc = 0x800F0E28u;
    // 800F0E28: bl      0x8004C0CC
    {
            ctx->lr = 0x800F0E2Cu;
            ctx->pc = 0x8004C0CCu;
            return;
    }

label_800F0E2C:
    ctx->pc = 0x800F0E2Cu;
    ctx->downcount -= 1;
    // 800F0E2C: bl      0x800ABFE4
    {
            ctx->lr = 0x800F0E30u;
            ctx->pc = 0x800ABFE4u;
            return;
    }

label_800F0E30:
    ctx->pc = 0x800F0E30u;
    ctx->downcount -= 3;
    // 800F0E30: li      r4, 3
    ctx->gpr[4] = (u32)(s32)(3);

label_800F0E34:
    ctx->pc = 0x800F0E34u;
    // 800F0E34: addi    r3, r3, 1460
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(1460);

label_800F0E38:
    ctx->pc = 0x800F0E38u;
    // 800F0E38: bl      0x8006EDF0
    {
            ctx->lr = 0x800F0E3Cu;
            ctx->pc = 0x8006EDF0u;
            return;
    }

label_800F0E3C:
    ctx->pc = 0x800F0E3Cu;
    ctx->downcount -= 6;
    // 800F0E3C: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800F0E40:
    ctx->pc = 0x800F0E40u;
    // 800F0E40: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800F0E44:
    ctx->pc = 0x800F0E44u;
    // 800F0E44: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800F0E48:
    ctx->pc = 0x800F0E48u;
    // 800F0E48: lwz     r3, -8848(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-8848);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800F0E4C:
    ctx->pc = 0x800F0E4Cu;
    // 800F0E4C: rlwinm. r0, r3, 0, 29, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00000004u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_800F0E50:
    ctx->pc = 0x800F0E50u;
    // 800F0E50: bc    12, 2, 0x800F0E5C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800F0E5C;
        }
    }

label_800F0E54:
    ctx->pc = 0x800F0E54u;
    ctx->downcount -= 2;
    // 800F0E54: rlwinm r0, r3, 0, 30, 28
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFFFFFFBu;
    }

label_800F0E58:
    ctx->pc = 0x800F0E58u;
    // 800F0E58: stw     r0, -8848(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-8848);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F0E5C:
    ctx->pc = 0x800F0E5Cu;
    ctx->downcount -= 10;
    // 800F0E5C: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800F0E60:
    ctx->pc = 0x800F0E60u;
    // 800F0E60: lfs     f0, -14420(r2)
    if (!ppc_fp_available_inline(ctx, 0x800F0E60u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14420);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_800F0E64:
    ctx->pc = 0x800F0E64u;
    // 800F0E64: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800F0E68:
    ctx->pc = 0x800F0E68u;
    // 800F0E68: addi    r4, r1, 40
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(40);

label_800F0E6C:
    ctx->pc = 0x800F0E6Cu;
    // 800F0E6C: addis   r23, r3, 4
    ctx->gpr[23] = ctx->gpr[3] + ((u32)(s32)(4) << 16);

label_800F0E70:
    ctx->pc = 0x800F0E70u;
    // 800F0E70: stfs     f0, 40(r1)
    if (!ppc_fp_available_inline(ctx, 0x800F0E70u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_800F0E74:
    ctx->pc = 0x800F0E74u;
    // 800F0E74: addi    r23, r23, -11864
    ctx->gpr[23] = ctx->gpr[23] + (u32)(s32)(-11864);

label_800F0E78:
    ctx->pc = 0x800F0E78u;
    // 800F0E78: stfs     f0, 48(r1)
    if (!ppc_fp_available_inline(ctx, 0x800F0E78u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_800F0E7C:
    ctx->pc = 0x800F0E7Cu;
    // 800F0E7C: or   r3, r23, r23
    {
        ctx->gpr[3] = ctx->gpr[23] | ctx->gpr[23];
    }

label_800F0E80:
    ctx->pc = 0x800F0E80u;
    // 800F0E80: bl      0x800BC1D0
    {
            ctx->lr = 0x800F0E84u;
            ctx->pc = 0x800BC1D0u;
            return;
    }

label_800F0E84:
    ctx->pc = 0x800F0E84u;
    ctx->downcount -= 3;
    // 800F0E84: lfs     f1, -14360(r2)
    if (!ppc_fp_available_inline(ctx, 0x800F0E84u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14360);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800F0E88:
    ctx->pc = 0x800F0E88u;
    // 800F0E88: or   r3, r23, r23
    {
        ctx->gpr[3] = ctx->gpr[23] | ctx->gpr[23];
    }

label_800F0E8C:
    ctx->pc = 0x800F0E8Cu;
    // 800F0E8C: bl      0x800BBB20
    {
            ctx->lr = 0x800F0E90u;
            ctx->pc = 0x800BBB20u;
            return;
    }

label_800F0E90:
    ctx->pc = 0x800F0E90u;
    ctx->downcount -= 4;
    // 800F0E90: lfs     f1, -1944(r29)
    if (!ppc_fp_available_inline(ctx, 0x800F0E90u)) return;
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1944);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800F0E94:
    ctx->pc = 0x800F0E94u;
    // 800F0E94: lfd     f0, -14400(r2)
    if (!ppc_fp_available_inline(ctx, 0x800F0E94u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14400);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800F0E98:
    ctx->pc = 0x800F0E98u;
    // 800F0E98: fcmpo   cr0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x800F0E98u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[1], ctx->fpr[0], true);

label_800F0E9C:
    ctx->pc = 0x800F0E9Cu;
    // 800F0E9C: bc    4, 1, 0x800F1184
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F1184;
        }
    }

label_800F0EA0:
    ctx->pc = 0x800F0EA0u;
    ctx->downcount -= 4;
    // 800F0EA0: lbz     r3, -1948(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1948);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_800F0EA4:
    ctx->pc = 0x800F0EA4u;
    // 800F0EA4: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_800F0EA8:
    ctx->pc = 0x800F0EA8u;
    // 800F0EA8: stb     r0, -1948(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1948);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800F0EAC:
    ctx->pc = 0x800F0EACu;
    // 800F0EAC: b       0x800F1184
    {
            goto label_800F1184;
    }

label_800F0EB0:
    ctx->pc = 0x800F0EB0u;
    ctx->downcount -= 3;
    // 800F0EB0: lwz     r0, -1944(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1944);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F0EB4:
    ctx->pc = 0x800F0EB4u;
    // 800F0EB4: cmpwi   r0, 0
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

label_800F0EB8:
    ctx->pc = 0x800F0EB8u;
    // 800F0EB8: bc    4, 2, 0x800F0FB0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F0FB0;
        }
    }

label_800F0EBC:
    ctx->pc = 0x800F0EBCu;
    ctx->downcount -= 7;
    // 800F0EBC: addis   r4, r5, 10
    ctx->gpr[4] = ctx->gpr[5] + ((u32)(s32)(10) << 16);

label_800F0EC0:
    ctx->pc = 0x800F0EC0u;
    // 800F0EC0: lis     r3, -32715
    ctx->gpr[3] = ((u32)(s32)(-32715) << 16);

label_800F0EC4:
    ctx->pc = 0x800F0EC4u;
    // 800F0EC4: lha     r5, -10110(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-10110);
        ctx->gpr[5] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_800F0EC8:
    ctx->pc = 0x800F0EC8u;
    // 800F0EC8: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800F0ECC:
    ctx->pc = 0x800F0ECCu;
    // 800F0ECC: lbzu     r0, 7472(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(7472);
        ctx->gpr[0] = mem_read8(ctx, ea);
        ctx->gpr[3] = ea;
    }

label_800F0ED0:
    ctx->pc = 0x800F0ED0u;
    // 800F0ED0: cmpw    r5, r0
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

label_800F0ED4:
    ctx->pc = 0x800F0ED4u;
    // 800F0ED4: bc    4, 1, 0x800F0F0C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F0F0C;
        }
    }

label_800F0ED8:
    ctx->pc = 0x800F0ED8u;
    ctx->downcount -= 4;
    // 800F0ED8: lbzu     r0, 1(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1);
        ctx->gpr[0] = mem_read8(ctx, ea);
        ctx->gpr[3] = ea;
    }

label_800F0EDC:
    ctx->pc = 0x800F0EDCu;
    // 800F0EDC: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_800F0EE0:
    ctx->pc = 0x800F0EE0u;
    // 800F0EE0: cmpw    r5, r0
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

label_800F0EE4:
    ctx->pc = 0x800F0EE4u;
    // 800F0EE4: bc    4, 1, 0x800F0F0C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F0F0C;
        }
    }

label_800F0EE8:
    ctx->pc = 0x800F0EE8u;
    ctx->downcount -= 4;
    // 800F0EE8: lbzu     r0, 1(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1);
        ctx->gpr[0] = mem_read8(ctx, ea);
        ctx->gpr[3] = ea;
    }

label_800F0EEC:
    ctx->pc = 0x800F0EECu;
    // 800F0EEC: li      r4, 2
    ctx->gpr[4] = (u32)(s32)(2);

label_800F0EF0:
    ctx->pc = 0x800F0EF0u;
    // 800F0EF0: cmpw    r5, r0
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

label_800F0EF4:
    ctx->pc = 0x800F0EF4u;
    // 800F0EF4: bc    4, 1, 0x800F0F0C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F0F0C;
        }
    }

label_800F0EF8:
    ctx->pc = 0x800F0EF8u;
    ctx->downcount -= 4;
    // 800F0EF8: lbz     r0, 1(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800F0EFC:
    ctx->pc = 0x800F0EFCu;
    // 800F0EFC: li      r4, 3
    ctx->gpr[4] = (u32)(s32)(3);

label_800F0F00:
    ctx->pc = 0x800F0F00u;
    // 800F0F00: cmpw    r5, r0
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

label_800F0F04:
    ctx->pc = 0x800F0F04u;
    // 800F0F04: bc    4, 1, 0x800F0F0C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F0F0C;
        }
    }

label_800F0F08:
    ctx->pc = 0x800F0F08u;
    ctx->downcount -= 1;
    // 800F0F08: li      r4, 4
    ctx->gpr[4] = (u32)(s32)(4);

label_800F0F0C:
    ctx->pc = 0x800F0F0Cu;
    ctx->downcount -= 7;
    // 800F0F0C: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800F0F10:
    ctx->pc = 0x800F0F10u;
    // 800F0F10: rlwinm r0, r4, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 2u) & 0xFFFFFFFCu;
    }

label_800F0F14:
    ctx->pc = 0x800F0F14u;
    // 800F0F14: addi    r3, r3, 17336
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(17336);

label_800F0F18:
    ctx->pc = 0x800F0F18u;
    // 800F0F18: add   r3, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800F0F1C:
    ctx->pc = 0x800F0F1Cu;
    // 800F0F1C: lwz     r31, 172(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(172);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_800F0F20:
    ctx->pc = 0x800F0F20u;
    // 800F0F20: cmpwi   r31, -1
    {
        s32 val_a = (s32)(ctx->gpr[31]);
        s32 val_b = (s32)(-1);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800F0F24:
    ctx->pc = 0x800F0F24u;
    // 800F0F24: bc    12, 2, 0x800F0FB0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800F0FB0;
        }
    }

label_800F0F28:
    ctx->pc = 0x800F0F28u;
    ctx->downcount -= 13;
    // 800F0F28: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800F0F2C:
    ctx->pc = 0x800F0F2Cu;
    // 800F0F2C: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800F0F30:
    ctx->pc = 0x800F0F30u;
    // 800F0F30: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800F0F34:
    ctx->pc = 0x800F0F34u;
    // 800F0F34: addi    r0, r4, -10796
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(-10796);

label_800F0F38:
    ctx->pc = 0x800F0F38u;
    // 800F0F38: stw     r0, -23192(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23192);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F0F3C:
    ctx->pc = 0x800F0F3Cu;
    // 800F0F3C: lwz     r3, -10752(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-10752);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800F0F40:
    ctx->pc = 0x800F0F40u;
    // 800F0F40: rlwinm r0, r3, 30, 0, 1
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 30u) & 0xC0000000u;
    }

label_800F0F44:
    ctx->pc = 0x800F0F44u;
    // 800F0F44: rlwinm r3, r3, 1, 31, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 1u) & 0x00000001u;
    }

label_800F0F48:
    ctx->pc = 0x800F0F48u;
    // 800F0F48: subf   r0, r3, r0
    {
        u32 a = ~ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_800F0F4C:
    ctx->pc = 0x800F0F4Cu;
    // 800F0F4C: rlwinm r0, r0, 2, 0, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFFu;
    }

label_800F0F50:
    ctx->pc = 0x800F0F50u;
    // 800F0F50: add   r0, r0, r3
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_800F0F54:
    ctx->pc = 0x800F0F54u;
    // 800F0F54: cmpwi   r0, 3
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

label_800F0F58:
    ctx->pc = 0x800F0F58u;
    // 800F0F58: bc    12, 0, 0x800F0F7C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800F0F7C;
        }
    }

label_800F0F5C:
    ctx->pc = 0x800F0F5Cu;
    ctx->downcount -= 8;
    // 800F0F5C: lbz     r0, -8852(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-8852);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800F0F60:
    ctx->pc = 0x800F0F60u;
    // 800F0F60: lis     r3, -32727
    ctx->gpr[3] = ((u32)(s32)(-32727) << 16);

label_800F0F64:
    ctx->pc = 0x800F0F64u;
    // 800F0F64: addi    r4, r3, -10328
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(-10328);

label_800F0F68:
    ctx->pc = 0x800F0F68u;
    // 800F0F68: addi    r3, r13, -23192
    ctx->gpr[3] = ctx->gpr[13] + (u32)(s32)(-23192);

label_800F0F6C:
    ctx->pc = 0x800F0F6Cu;
    // 800F0F6C: rlwinm r0, r0, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_800F0F70:
    ctx->pc = 0x800F0F70u;
    // 800F0F70: lwzx    r0, r4, r0
    {
        u32 ea = ctx->gpr[4] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F0F74:
    ctx->pc = 0x800F0F74u;
    // 800F0F74: stw     r0, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F0F78:
    ctx->pc = 0x800F0F78u;
    // 800F0F78: b       0x800F0F94
    {
            goto label_800F0F94;
    }

label_800F0F7C:
    ctx->pc = 0x800F0F7Cu;
    ctx->downcount -= 6;
    // 800F0F7C: lis     r3, -32727
    ctx->gpr[3] = ((u32)(s32)(-32727) << 16);

label_800F0F80:
    ctx->pc = 0x800F0F80u;
    // 800F0F80: rlwinm r0, r0, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_800F0F84:
    ctx->pc = 0x800F0F84u;
    // 800F0F84: addi    r4, r3, -10328
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(-10328);

label_800F0F88:
    ctx->pc = 0x800F0F88u;
    // 800F0F88: addi    r3, r13, -23192
    ctx->gpr[3] = ctx->gpr[13] + (u32)(s32)(-23192);

label_800F0F8C:
    ctx->pc = 0x800F0F8Cu;
    // 800F0F8C: lwzx    r0, r4, r0
    {
        u32 ea = ctx->gpr[4] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F0F90:
    ctx->pc = 0x800F0F90u;
    // 800F0F90: stw     r0, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F0F94:
    ctx->pc = 0x800F0F94u;
    ctx->downcount -= 7;
    // 800F0F94: lis     r3, -32712
    ctx->gpr[3] = ((u32)(s32)(-32712) << 16);

label_800F0F98:
    ctx->pc = 0x800F0F98u;
    // 800F0F98: or   r5, r31, r31
    {
        ctx->gpr[5] = ctx->gpr[31] | ctx->gpr[31];
    }

label_800F0F9C:
    ctx->pc = 0x800F0F9Cu;
    // 800F0F9C: addi    r7, r3, 11808
    ctx->gpr[7] = ctx->gpr[3] + (u32)(s32)(11808);

label_800F0FA0:
    ctx->pc = 0x800F0FA0u;
    // 800F0FA0: li      r4, 82
    ctx->gpr[4] = (u32)(s32)(82);

label_800F0FA4:
    ctx->pc = 0x800F0FA4u;
    // 800F0FA4: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800F0FA8:
    ctx->pc = 0x800F0FA8u;
    // 800F0FA8: addi    r6, r13, -23192
    ctx->gpr[6] = ctx->gpr[13] + (u32)(s32)(-23192);

label_800F0FAC:
    ctx->pc = 0x800F0FACu;
    // 800F0FAC: bl      0x80035300
    {
            ctx->lr = 0x800F0FB0u;
            ctx->pc = 0x80035300u;
            return;
    }

label_800F0FB0:
    ctx->pc = 0x800F0FB0u;
    ctx->downcount -= 10;
    // 800F0FB0: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800F0FB4:
    ctx->pc = 0x800F0FB4u;
    // 800F0FB4: lfs     f0, -14420(r2)
    if (!ppc_fp_available_inline(ctx, 0x800F0FB4u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14420);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_800F0FB8:
    ctx->pc = 0x800F0FB8u;
    // 800F0FB8: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800F0FBC:
    ctx->pc = 0x800F0FBCu;
    // 800F0FBC: addi    r4, r1, 40
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(40);

label_800F0FC0:
    ctx->pc = 0x800F0FC0u;
    // 800F0FC0: addis   r23, r3, 4
    ctx->gpr[23] = ctx->gpr[3] + ((u32)(s32)(4) << 16);

label_800F0FC4:
    ctx->pc = 0x800F0FC4u;
    // 800F0FC4: stfs     f0, 40(r1)
    if (!ppc_fp_available_inline(ctx, 0x800F0FC4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_800F0FC8:
    ctx->pc = 0x800F0FC8u;
    // 800F0FC8: addi    r23, r23, -11864
    ctx->gpr[23] = ctx->gpr[23] + (u32)(s32)(-11864);

label_800F0FCC:
    ctx->pc = 0x800F0FCCu;
    // 800F0FCC: stfs     f0, 48(r1)
    if (!ppc_fp_available_inline(ctx, 0x800F0FCCu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_800F0FD0:
    ctx->pc = 0x800F0FD0u;
    // 800F0FD0: or   r3, r23, r23
    {
        ctx->gpr[3] = ctx->gpr[23] | ctx->gpr[23];
    }

label_800F0FD4:
    ctx->pc = 0x800F0FD4u;
    // 800F0FD4: bl      0x800BC1D0
    {
            ctx->lr = 0x800F0FD8u;
            ctx->pc = 0x800BC1D0u;
            return;
    }

label_800F0FD8:
    ctx->pc = 0x800F0FD8u;
    ctx->downcount -= 3;
    // 800F0FD8: lfs     f1, -14360(r2)
    if (!ppc_fp_available_inline(ctx, 0x800F0FD8u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14360);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800F0FDC:
    ctx->pc = 0x800F0FDCu;
    // 800F0FDC: or   r3, r23, r23
    {
        ctx->gpr[3] = ctx->gpr[23] | ctx->gpr[23];
    }

label_800F0FE0:
    ctx->pc = 0x800F0FE0u;
    // 800F0FE0: bl      0x800BBB20
    {
            ctx->lr = 0x800F0FE4u;
            ctx->pc = 0x800BBB20u;
            return;
    }

label_800F0FE4:
    ctx->pc = 0x800F0FE4u;
    ctx->downcount -= 1;
    // 800F0FE4: bl      0x800352F4
    {
            ctx->lr = 0x800F0FE8u;
            ctx->pc = 0x800352F4u;
            return;
    }

label_800F0FE8:
    ctx->pc = 0x800F0FE8u;
    ctx->downcount -= 2;
    // 800F0FE8: cmplwi  r3, 0x0000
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

label_800F0FEC:
    ctx->pc = 0x800F0FECu;
    // 800F0FEC: bc    12, 2, 0x800F0FF8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800F0FF8;
        }
    }

label_800F0FF0:
    ctx->pc = 0x800F0FF0u;
    ctx->downcount -= 2;
    // 800F0FF0: cmpwi   r31, -1
    {
        s32 val_a = (s32)(ctx->gpr[31]);
        s32 val_b = (s32)(-1);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800F0FF4:
    ctx->pc = 0x800F0FF4u;
    // 800F0FF4: bc    4, 2, 0x800F1184
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F1184;
        }
    }

label_800F0FF8:
    ctx->pc = 0x800F0FF8u;
    ctx->downcount -= 4;
    // 800F0FF8: lbz     r3, -1948(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1948);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_800F0FFC:
    ctx->pc = 0x800F0FFCu;
    // 800F0FFC: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_800F1000:
    ctx->pc = 0x800F1000u;
    // 800F1000: stb     r0, -1948(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1948);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800F1004:
    ctx->pc = 0x800F1004u;
    // 800F1004: b       0x800F1184
    {
            goto label_800F1184;
    }

label_800F1008:
    ctx->pc = 0x800F1008u;
    ctx->downcount -= 8;
    // 800F1008: lfs     f0, -14420(r2)
    if (!ppc_fp_available_inline(ctx, 0x800F1008u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14420);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_800F100C:
    ctx->pc = 0x800F100Cu;
    // 800F100C: addis   r23, r5, 4
    ctx->gpr[23] = ctx->gpr[5] + ((u32)(s32)(4) << 16);

label_800F1010:
    ctx->pc = 0x800F1010u;
    // 800F1010: addi    r23, r23, -11864
    ctx->gpr[23] = ctx->gpr[23] + (u32)(s32)(-11864);

label_800F1014:
    ctx->pc = 0x800F1014u;
    // 800F1014: addi    r4, r1, 40
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(40);

label_800F1018:
    ctx->pc = 0x800F1018u;
    // 800F1018: stfs     f0, 40(r1)
    if (!ppc_fp_available_inline(ctx, 0x800F1018u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_800F101C:
    ctx->pc = 0x800F101Cu;
    // 800F101C: or   r3, r23, r23
    {
        ctx->gpr[3] = ctx->gpr[23] | ctx->gpr[23];
    }

label_800F1020:
    ctx->pc = 0x800F1020u;
    // 800F1020: stfs     f0, 48(r1)
    if (!ppc_fp_available_inline(ctx, 0x800F1020u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_800F1024:
    ctx->pc = 0x800F1024u;
    // 800F1024: bl      0x800BC1D0
    {
            ctx->lr = 0x800F1028u;
            ctx->pc = 0x800BC1D0u;
            return;
    }

label_800F1028:
    ctx->pc = 0x800F1028u;
    ctx->downcount -= 3;
    // 800F1028: lfs     f1, -14360(r2)
    if (!ppc_fp_available_inline(ctx, 0x800F1028u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14360);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800F102C:
    ctx->pc = 0x800F102Cu;
    // 800F102C: or   r3, r23, r23
    {
        ctx->gpr[3] = ctx->gpr[23] | ctx->gpr[23];
    }

label_800F1030:
    ctx->pc = 0x800F1030u;
    // 800F1030: bl      0x800BBB20
    {
            ctx->lr = 0x800F1034u;
            ctx->pc = 0x800BBB20u;
            return;
    }

label_800F1034:
    ctx->pc = 0x800F1034u;
    ctx->downcount -= 7;
    // 800F1034: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800F1038:
    ctx->pc = 0x800F1038u;
    // 800F1038: lfd     f0, -14400(r2)
    if (!ppc_fp_available_inline(ctx, 0x800F1038u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14400);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800F103C:
    ctx->pc = 0x800F103Cu;
    // 800F103C: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800F1040:
    ctx->pc = 0x800F1040u;
    // 800F1040: addis   r3, r3, 1
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(1) << 16);

label_800F1044:
    ctx->pc = 0x800F1044u;
    // 800F1044: lfs     f1, -1944(r3)
    if (!ppc_fp_available_inline(ctx, 0x800F1044u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-1944);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800F1048:
    ctx->pc = 0x800F1048u;
    // 800F1048: fcmpo   cr0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x800F1048u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[1], ctx->fpr[0], true);

label_800F104C:
    ctx->pc = 0x800F104Cu;
    // 800F104C: bc    4, 1, 0x800F1184
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F1184;
        }
    }

label_800F1050:
    ctx->pc = 0x800F1050u;
    ctx->downcount -= 1;
    // 800F1050: bl      0x800ABFE4
    {
            ctx->lr = 0x800F1054u;
            ctx->pc = 0x800ABFE4u;
            return;
    }

label_800F1054:
    ctx->pc = 0x800F1054u;
    ctx->downcount -= 3;
    // 800F1054: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800F1058:
    ctx->pc = 0x800F1058u;
    // 800F1058: addi    r3, r3, 1460
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(1460);

label_800F105C:
    ctx->pc = 0x800F105Cu;
    // 800F105C: bl      0x8006EDF0
    {
            ctx->lr = 0x800F1060u;
            ctx->pc = 0x8006EDF0u;
            return;
    }

label_800F1060:
    ctx->pc = 0x800F1060u;
    ctx->downcount -= 4;
    // 800F1060: lbz     r3, -1948(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1948);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_800F1064:
    ctx->pc = 0x800F1064u;
    // 800F1064: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_800F1068:
    ctx->pc = 0x800F1068u;
    // 800F1068: stb     r0, -1948(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1948);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800F106C:
    ctx->pc = 0x800F106Cu;
    // 800F106C: b       0x800F1184
    {
            goto label_800F1184;
    }

label_800F1070:
    ctx->pc = 0x800F1070u;
    ctx->downcount -= 3;
    // 800F1070: lwz     r0, -1944(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-1944);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F1074:
    ctx->pc = 0x800F1074u;
    // 800F1074: cmpwi   r0, 0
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

label_800F1078:
    ctx->pc = 0x800F1078u;
    // 800F1078: bc    4, 2, 0x800F1184
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F1184;
        }
    }

label_800F107C:
    ctx->pc = 0x800F107Cu;
    ctx->downcount -= 4;
    // 800F107C: lfs     f1, -14392(r2)
    if (!ppc_fp_available_inline(ctx, 0x800F107Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14392);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800F1080:
    ctx->pc = 0x800F1080u;
    // 800F1080: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800F1084:
    ctx->pc = 0x800F1084u;
    // 800F1084: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_800F1088:
    ctx->pc = 0x800F1088u;
    // 800F1088: bl      0x8000B9A8
    {
            ctx->lr = 0x800F108Cu;
            ctx->pc = 0x8000B9A8u;
            return;
    }

label_800F108C:
    ctx->pc = 0x800F108Cu;
    ctx->downcount -= 1;
    // 800F108C: bl      0x801072DC
    {
            ctx->lr = 0x800F1090u;
            ctx->pc = 0x801072DCu;
            return;
    }

label_800F1090:
    ctx->pc = 0x800F1090u;
    ctx->downcount -= 2;
    // 800F1090: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800F1094:
    ctx->pc = 0x800F1094u;
    // 800F1094: bl      0x800E0104
    {
            ctx->lr = 0x800F1098u;
            ctx->pc = 0x800E0104u;
            return;
    }

label_800F1098:
    ctx->pc = 0x800F1098u;
    ctx->downcount -= 6;
    // 800F1098: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800F109C:
    ctx->pc = 0x800F109Cu;
    // 800F109C: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800F10A0:
    ctx->pc = 0x800F10A0u;
    // 800F10A0: addis   r3, r3, 1
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(1) << 16);

label_800F10A4:
    ctx->pc = 0x800F10A4u;
    // 800F10A4: lbz     r0, -1791(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-1791);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800F10A8:
    ctx->pc = 0x800F10A8u;
    // 800F10A8: cmpwi   r0, 2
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

label_800F10AC:
    ctx->pc = 0x800F10ACu;
    // 800F10AC: bc    4, 2, 0x800F10BC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F10BC;
        }
    }

label_800F10B0:
    ctx->pc = 0x800F10B0u;
    ctx->downcount -= 2;
    // 800F10B0: li      r3, 3
    ctx->gpr[3] = (u32)(s32)(3);

label_800F10B4:
    ctx->pc = 0x800F10B4u;
    // 800F10B4: bl      0x800DF03C
    {
            ctx->lr = 0x800F10B8u;
            ctx->pc = 0x800DF03Cu;
            return;
    }

label_800F10B8:
    ctx->pc = 0x800F10B8u;
    ctx->downcount -= 1;
    // 800F10B8: b       0x800F10C4
    {
            goto label_800F10C4;
    }

label_800F10BC:
    ctx->pc = 0x800F10BCu;
    ctx->downcount -= 2;
    // 800F10BC: li      r3, 4
    ctx->gpr[3] = (u32)(s32)(4);

label_800F10C0:
    ctx->pc = 0x800F10C0u;
    // 800F10C0: bl      0x800DF03C
    {
            ctx->lr = 0x800F10C4u;
            ctx->pc = 0x800DF03Cu;
            return;
    }

label_800F10C4:
    ctx->pc = 0x800F10C4u;
    ctx->downcount -= 1;
    // 800F10C4: bl      0x800ABFE4
    {
            ctx->lr = 0x800F10C8u;
            ctx->pc = 0x800ABFE4u;
            return;
    }

label_800F10C8:
    ctx->pc = 0x800F10C8u;
    ctx->downcount -= 3;
    // 800F10C8: li      r4, 3
    ctx->gpr[4] = (u32)(s32)(3);

label_800F10CC:
    ctx->pc = 0x800F10CCu;
    // 800F10CC: addi    r3, r3, 1460
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(1460);

label_800F10D0:
    ctx->pc = 0x800F10D0u;
    // 800F10D0: bl      0x8006EDF0
    {
            ctx->lr = 0x800F10D4u;
            ctx->pc = 0x8006EDF0u;
            return;
    }

label_800F10D4:
    ctx->pc = 0x800F10D4u;
    ctx->downcount -= 2;
    // 800F10D4: lfs     f1, -14348(r2)
    if (!ppc_fp_available_inline(ctx, 0x800F10D4u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14348);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800F10D8:
    ctx->pc = 0x800F10D8u;
    // 800F10D8: bl      0x800E4F48
    {
            ctx->lr = 0x800F10DCu;
            ctx->pc = 0x800E4F48u;
            return;
    }

label_800F10DC:
    ctx->pc = 0x800F10DCu;
    ctx->downcount -= 9;
    // 800F10DC: lwz     r5, -23632(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23632);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800F10E0:
    ctx->pc = 0x800F10E0u;
    // 800F10E0: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800F10E4:
    ctx->pc = 0x800F10E4u;
    // 800F10E4: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800F10E8:
    ctx->pc = 0x800F10E8u;
    // 800F10E8: lfs     f0, 12(r5)
    if (!ppc_fp_available_inline(ctx, 0x800F10E8u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(12);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_800F10EC:
    ctx->pc = 0x800F10ECu;
    // 800F10EC: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800F10F0:
    ctx->pc = 0x800F10F0u;
    // 800F10F0: stfs     f0, 8(r5)
    if (!ppc_fp_available_inline(ctx, 0x800F10F0u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(8);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_800F10F4:
    ctx->pc = 0x800F10F4u;
    // 800F10F4: lwz     r3, -11856(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11856);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800F10F8:
    ctx->pc = 0x800F10F8u;
    // 800F10F8: lwz     r4, -11852(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11852);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800F10FC:
    ctx->pc = 0x800F10FCu;
    // 800F10FC: bl      0x80163138
    {
            ctx->lr = 0x800F1100u;
            ctx->pc = 0x80163138u;
            return;
    }

label_800F1100:
    ctx->pc = 0x800F1100u;
    ctx->downcount -= 16;
    // 800F1100: lfs     f0, -14352(r2)
    if (!ppc_fp_available_inline(ctx, 0x800F1100u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14352);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_800F1104:
    ctx->pc = 0x800F1104u;
    // 800F1104: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800F1108:
    ctx->pc = 0x800F1108u;
    // 800F1108: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800F110C:
    ctx->pc = 0x800F110Cu;
    // 800F110C: lwz     r4, -23632(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23632);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800F1110:
    ctx->pc = 0x800F1110u;
    // 800F1110: fmuls   f2, f0, f1
    if (!ppc_fp_available_inline(ctx, 0x800F1110u)) return;
    ppc_fmuls(ctx, 2, 0, 1);

label_800F1114:
    ctx->pc = 0x800F1114u;
    // 800F1114: lfs     f1, -14348(r2)
    if (!ppc_fp_available_inline(ctx, 0x800F1114u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14348);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800F1118:
    ctx->pc = 0x800F1118u;
    // 800F1118: lfs     f0, -14392(r2)
    if (!ppc_fp_available_inline(ctx, 0x800F1118u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14392);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_800F111C:
    ctx->pc = 0x800F111Cu;
    // 800F111C: addis   r3, r3, 1
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(1) << 16);

label_800F1120:
    ctx->pc = 0x800F1120u;
    // 800F1120: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800F1124:
    ctx->pc = 0x800F1124u;
    // 800F1124: stfs     f2, 0(r4)
    if (!ppc_fp_available_inline(ctx, 0x800F1124u)) return;
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[2]));
    }

label_800F1128:
    ctx->pc = 0x800F1128u;
    // 800F1128: lwz     r4, -23632(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23632);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800F112C:
    ctx->pc = 0x800F112Cu;
    // 800F112C: stfs     f1, 4(r4)
    if (!ppc_fp_available_inline(ctx, 0x800F112Cu)) return;
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(4);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_800F1130:
    ctx->pc = 0x800F1130u;
    // 800F1130: lwz     r4, -23632(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23632);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800F1134:
    ctx->pc = 0x800F1134u;
    // 800F1134: stfs     f0, 16(r4)
    if (!ppc_fp_available_inline(ctx, 0x800F1134u)) return;
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(16);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_800F1138:
    ctx->pc = 0x800F1138u;
    // 800F1138: stb     r0, -1792(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-1792);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800F113C:
    ctx->pc = 0x800F113Cu;
    // 800F113C: bl      0x80074EA8
    {
            ctx->lr = 0x800F1140u;
            ctx->pc = 0x80074EA8u;
            return;
    }

label_800F1140:
    ctx->pc = 0x800F1140u;
    ctx->downcount -= 6;
    // 800F1140: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800F1144:
    ctx->pc = 0x800F1144u;
    // 800F1144: li      r4, 67
    ctx->gpr[4] = (u32)(s32)(67);

label_800F1148:
    ctx->pc = 0x800F1148u;
    // 800F1148: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800F114C:
    ctx->pc = 0x800F114Cu;
    // 800F114C: addis   r3, r3, 4
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(4) << 16);

label_800F1150:
    ctx->pc = 0x800F1150u;
    // 800F1150: addi    r3, r3, -11864
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-11864);

label_800F1154:
    ctx->pc = 0x800F1154u;
    // 800F1154: bl      0x800AB30C
    {
            ctx->lr = 0x800F1158u;
            ctx->pc = 0x800AB30Cu;
            return;
    }

label_800F1158:
    ctx->pc = 0x800F1158u;
    ctx->downcount -= 3;
    // 800F1158: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800F115C:
    ctx->pc = 0x800F115Cu;
    // 800F115C: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_800F1160:
    ctx->pc = 0x800F1160u;
    // 800F1160: bl      0x8000844C
    {
            ctx->lr = 0x800F1164u;
            ctx->pc = 0x8000844Cu;
            return;
    }

label_800F1164:
    ctx->pc = 0x800F1164u;
    ctx->downcount -= 2;
    // 800F1164: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800F1168:
    ctx->pc = 0x800F1168u;
    // 800F1168: bl      0x80008438
    {
            ctx->lr = 0x800F116Cu;
            ctx->pc = 0x80008438u;
            return;
    }

label_800F116C:
    ctx->pc = 0x800F116Cu;
    ctx->downcount -= 4;
    // 800F116C: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800F1170:
    ctx->pc = 0x800F1170u;
    // 800F1170: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800F1174:
    ctx->pc = 0x800F1174u;
    // 800F1174: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_800F1178:
    ctx->pc = 0x800F1178u;
    // 800F1178: bl      0x8004C0CC
    {
            ctx->lr = 0x800F117Cu;
            ctx->pc = 0x8004C0CCu;
            return;
    }

label_800F117C:
    ctx->pc = 0x800F117Cu;
    ctx->downcount -= 2;
    // 800F117C: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800F1180:
    ctx->pc = 0x800F1180u;
    // 800F1180: bl      0x800BFCCC
    {
            ctx->lr = 0x800F1184u;
            ctx->pc = 0x800BFCCCu;
            return;
    }

label_800F1184:
    ctx->pc = 0x800F1184u;
    ctx->downcount -= 16;
    // 800F1184: lmw     r23, 348(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(348);
        for (u32 r = 23; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_800F1188:
    ctx->pc = 0x800F1188u;
    // 800F1188: lwz     r0, 388(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(388);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F118C:
    ctx->pc = 0x800F118Cu;
    // 800F118C: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_800F1190:
    ctx->pc = 0x800F1190u;
    // 800F1190: addi    r1, r1, 384
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(384);

label_800F1194:
    ctx->pc = 0x800F1194u;
    // 800F1194: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_800EE860;
        }
    }

label_800F1198:
    ctx->pc = 0x800F1198u;
    ctx->downcount -= 33;
    // 800F1198: stwu     r1, -96(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-96);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_800F119C:
    ctx->pc = 0x800F119Cu;
    // 800F119C: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_800F11A0:
    ctx->pc = 0x800F11A0u;
    // 800F11A0: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800F11A4:
    ctx->pc = 0x800F11A4u;
    // 800F11A4: lis     r4, -32712
    ctx->gpr[4] = ((u32)(s32)(-32712) << 16);

label_800F11A8:
    ctx->pc = 0x800F11A8u;
    // 800F11A8: stw     r0, 100(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(100);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F11AC:
    ctx->pc = 0x800F11ACu;
    // 800F11AC: li      r0, 255
    ctx->gpr[0] = (u32)(s32)(255);

label_800F11B0:
    ctx->pc = 0x800F11B0u;
    // 800F11B0: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_800F11B4:
    ctx->pc = 0x800F11B4u;
    // 800F11B4: li      r7, 1
    ctx->gpr[7] = (u32)(s32)(1);

label_800F11B8:
    ctx->pc = 0x800F11B8u;
    // 800F11B8: stmw     r17, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        for (u32 r = 17; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_800F11BC:
    ctx->pc = 0x800F11BCu;
    // 800F11BC: addi    r30, r4, -20192
    ctx->gpr[30] = ctx->gpr[4] + (u32)(s32)(-20192);

label_800F11C0:
    ctx->pc = 0x800F11C0u;
    // 800F11C0: addi    r5, r30, 2252
    ctx->gpr[5] = ctx->gpr[30] + (u32)(s32)(2252);

label_800F11C4:
    ctx->pc = 0x800F11C4u;
    // 800F11C4: li      r4, 18
    ctx->gpr[4] = (u32)(s32)(18);

label_800F11C8:
    ctx->pc = 0x800F11C8u;
    // 800F11C8: li      r8, 168
    ctx->gpr[8] = (u32)(s32)(168);

label_800F11CC:
    ctx->pc = 0x800F11CCu;
    // 800F11CC: li      r9, 168
    ctx->gpr[9] = (u32)(s32)(168);

label_800F11D0:
    ctx->pc = 0x800F11D0u;
    // 800F11D0: li      r10, 168
    ctx->gpr[10] = (u32)(s32)(168);

label_800F11D4:
    ctx->pc = 0x800F11D4u;
    // 800F11D4: addi    r5, r5, 64
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(64);

label_800F11D8:
    ctx->pc = 0x800F11D8u;
    // 800F11D8: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F11DC:
    ctx->pc = 0x800F11DCu;
    // 800F11DC: li      r0, 64
    ctx->gpr[0] = (u32)(s32)(64);

label_800F11E0:
    ctx->pc = 0x800F11E0u;
    // 800F11E0: stw     r3, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800F11E4:
    ctx->pc = 0x800F11E4u;
    // 800F11E4: stw     r0, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F11E8:
    ctx->pc = 0x800F11E8u;
    // 800F11E8: lwz     r0, -23224(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23224);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F11EC:
    ctx->pc = 0x800F11ECu;
    // 800F11EC: extsh r3, r0
    {
        ctx->gpr[3] = (u32)(s32)(s16)ctx->gpr[0];
    }

label_800F11F0:
    ctx->pc = 0x800F11F0u;
    // 800F11F0: bl      0x80009B14
    {
            ctx->lr = 0x800F11F4u;
            ctx->pc = 0x80009B14u;
            return;
    }

label_800F11F4:
    ctx->pc = 0x800F11F4u;
    ctx->downcount -= 16;
    // 800F11F4: li      r0, 255
    ctx->gpr[0] = (u32)(s32)(255);

label_800F11F8:
    ctx->pc = 0x800F11F8u;
    // 800F11F8: addi    r5, r30, 2252
    ctx->gpr[5] = ctx->gpr[30] + (u32)(s32)(2252);

label_800F11FC:
    ctx->pc = 0x800F11FCu;
    // 800F11FC: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F1200:
    ctx->pc = 0x800F1200u;
    // 800F1200: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800F1204:
    ctx->pc = 0x800F1204u;
    // 800F1204: li      r0, 64
    ctx->gpr[0] = (u32)(s32)(64);

label_800F1208:
    ctx->pc = 0x800F1208u;
    // 800F1208: li      r4, 3
    ctx->gpr[4] = (u32)(s32)(3);

label_800F120C:
    ctx->pc = 0x800F120Cu;
    // 800F120C: stw     r3, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800F1210:
    ctx->pc = 0x800F1210u;
    // 800F1210: li      r3, 87
    ctx->gpr[3] = (u32)(s32)(87);

label_800F1214:
    ctx->pc = 0x800F1214u;
    // 800F1214: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_800F1218:
    ctx->pc = 0x800F1218u;
    // 800F1218: li      r7, 1
    ctx->gpr[7] = (u32)(s32)(1);

label_800F121C:
    ctx->pc = 0x800F121Cu;
    // 800F121C: stw     r0, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F1220:
    ctx->pc = 0x800F1220u;
    // 800F1220: li      r8, 168
    ctx->gpr[8] = (u32)(s32)(168);

label_800F1224:
    ctx->pc = 0x800F1224u;
    // 800F1224: li      r9, 168
    ctx->gpr[9] = (u32)(s32)(168);

label_800F1228:
    ctx->pc = 0x800F1228u;
    // 800F1228: li      r10, 168
    ctx->gpr[10] = (u32)(s32)(168);

label_800F122C:
    ctx->pc = 0x800F122Cu;
    // 800F122C: addi    r5, r5, 128
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(128);

label_800F1230:
    ctx->pc = 0x800F1230u;
    // 800F1230: bl      0x80009B14
    {
            ctx->lr = 0x800F1234u;
            ctx->pc = 0x80009B14u;
            return;
    }

label_800F1234:
    ctx->pc = 0x800F1234u;
    ctx->downcount -= 16;
    // 800F1234: li      r0, 255
    ctx->gpr[0] = (u32)(s32)(255);

label_800F1238:
    ctx->pc = 0x800F1238u;
    // 800F1238: addi    r5, r30, 2252
    ctx->gpr[5] = ctx->gpr[30] + (u32)(s32)(2252);

label_800F123C:
    ctx->pc = 0x800F123Cu;
    // 800F123C: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F1240:
    ctx->pc = 0x800F1240u;
    // 800F1240: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800F1244:
    ctx->pc = 0x800F1244u;
    // 800F1244: li      r0, 64
    ctx->gpr[0] = (u32)(s32)(64);

label_800F1248:
    ctx->pc = 0x800F1248u;
    // 800F1248: li      r4, 3
    ctx->gpr[4] = (u32)(s32)(3);

label_800F124C:
    ctx->pc = 0x800F124Cu;
    // 800F124C: stw     r3, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800F1250:
    ctx->pc = 0x800F1250u;
    // 800F1250: li      r3, 99
    ctx->gpr[3] = (u32)(s32)(99);

label_800F1254:
    ctx->pc = 0x800F1254u;
    // 800F1254: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_800F1258:
    ctx->pc = 0x800F1258u;
    // 800F1258: li      r7, 1
    ctx->gpr[7] = (u32)(s32)(1);

label_800F125C:
    ctx->pc = 0x800F125Cu;
    // 800F125C: stw     r0, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F1260:
    ctx->pc = 0x800F1260u;
    // 800F1260: li      r8, 168
    ctx->gpr[8] = (u32)(s32)(168);

label_800F1264:
    ctx->pc = 0x800F1264u;
    // 800F1264: li      r9, 168
    ctx->gpr[9] = (u32)(s32)(168);

label_800F1268:
    ctx->pc = 0x800F1268u;
    // 800F1268: li      r10, 168
    ctx->gpr[10] = (u32)(s32)(168);

label_800F126C:
    ctx->pc = 0x800F126Cu;
    // 800F126C: addi    r5, r5, 192
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(192);

label_800F1270:
    ctx->pc = 0x800F1270u;
    // 800F1270: bl      0x80009B14
    {
            ctx->lr = 0x800F1274u;
            ctx->pc = 0x80009B14u;
            return;
    }

label_800F1274:
    ctx->pc = 0x800F1274u;
    ctx->downcount -= 16;
    // 800F1274: li      r0, 255
    ctx->gpr[0] = (u32)(s32)(255);

label_800F1278:
    ctx->pc = 0x800F1278u;
    // 800F1278: addi    r5, r30, 2252
    ctx->gpr[5] = ctx->gpr[30] + (u32)(s32)(2252);

label_800F127C:
    ctx->pc = 0x800F127Cu;
    // 800F127C: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F1280:
    ctx->pc = 0x800F1280u;
    // 800F1280: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800F1284:
    ctx->pc = 0x800F1284u;
    // 800F1284: li      r0, 64
    ctx->gpr[0] = (u32)(s32)(64);

label_800F1288:
    ctx->pc = 0x800F1288u;
    // 800F1288: li      r4, 3
    ctx->gpr[4] = (u32)(s32)(3);

label_800F128C:
    ctx->pc = 0x800F128Cu;
    // 800F128C: stw     r3, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800F1290:
    ctx->pc = 0x800F1290u;
    // 800F1290: li      r3, 114
    ctx->gpr[3] = (u32)(s32)(114);

label_800F1294:
    ctx->pc = 0x800F1294u;
    // 800F1294: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_800F1298:
    ctx->pc = 0x800F1298u;
    // 800F1298: li      r7, 1
    ctx->gpr[7] = (u32)(s32)(1);

label_800F129C:
    ctx->pc = 0x800F129Cu;
    // 800F129C: stw     r0, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F12A0:
    ctx->pc = 0x800F12A0u;
    // 800F12A0: li      r8, 168
    ctx->gpr[8] = (u32)(s32)(168);

label_800F12A4:
    ctx->pc = 0x800F12A4u;
    // 800F12A4: li      r9, 168
    ctx->gpr[9] = (u32)(s32)(168);

label_800F12A8:
    ctx->pc = 0x800F12A8u;
    // 800F12A8: li      r10, 168
    ctx->gpr[10] = (u32)(s32)(168);

label_800F12AC:
    ctx->pc = 0x800F12ACu;
    // 800F12AC: addi    r5, r5, 256
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(256);

label_800F12B0:
    ctx->pc = 0x800F12B0u;
    // 800F12B0: bl      0x80009B14
    {
            ctx->lr = 0x800F12B4u;
            ctx->pc = 0x80009B14u;
            return;
    }

label_800F12B4:
    ctx->pc = 0x800F12B4u;
    ctx->downcount -= 16;
    // 800F12B4: li      r0, 255
    ctx->gpr[0] = (u32)(s32)(255);

label_800F12B8:
    ctx->pc = 0x800F12B8u;
    // 800F12B8: addi    r5, r30, 2252
    ctx->gpr[5] = ctx->gpr[30] + (u32)(s32)(2252);

label_800F12BC:
    ctx->pc = 0x800F12BCu;
    // 800F12BC: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F12C0:
    ctx->pc = 0x800F12C0u;
    // 800F12C0: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800F12C4:
    ctx->pc = 0x800F12C4u;
    // 800F12C4: li      r0, 64
    ctx->gpr[0] = (u32)(s32)(64);

label_800F12C8:
    ctx->pc = 0x800F12C8u;
    // 800F12C8: li      r4, 3
    ctx->gpr[4] = (u32)(s32)(3);

label_800F12CC:
    ctx->pc = 0x800F12CCu;
    // 800F12CC: stw     r3, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800F12D0:
    ctx->pc = 0x800F12D0u;
    // 800F12D0: li      r3, 141
    ctx->gpr[3] = (u32)(s32)(141);

label_800F12D4:
    ctx->pc = 0x800F12D4u;
    // 800F12D4: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_800F12D8:
    ctx->pc = 0x800F12D8u;
    // 800F12D8: li      r7, 1
    ctx->gpr[7] = (u32)(s32)(1);

label_800F12DC:
    ctx->pc = 0x800F12DCu;
    // 800F12DC: stw     r0, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F12E0:
    ctx->pc = 0x800F12E0u;
    // 800F12E0: li      r8, 168
    ctx->gpr[8] = (u32)(s32)(168);

label_800F12E4:
    ctx->pc = 0x800F12E4u;
    // 800F12E4: li      r9, 168
    ctx->gpr[9] = (u32)(s32)(168);

label_800F12E8:
    ctx->pc = 0x800F12E8u;
    // 800F12E8: li      r10, 168
    ctx->gpr[10] = (u32)(s32)(168);

label_800F12EC:
    ctx->pc = 0x800F12ECu;
    // 800F12EC: addi    r5, r5, 320
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(320);

label_800F12F0:
    ctx->pc = 0x800F12F0u;
    // 800F12F0: bl      0x80009B14
    {
            ctx->lr = 0x800F12F4u;
            ctx->pc = 0x80009B14u;
            return;
    }

label_800F12F4:
    ctx->pc = 0x800F12F4u;
    ctx->downcount -= 16;
    // 800F12F4: li      r0, 255
    ctx->gpr[0] = (u32)(s32)(255);

label_800F12F8:
    ctx->pc = 0x800F12F8u;
    // 800F12F8: addi    r5, r30, 2252
    ctx->gpr[5] = ctx->gpr[30] + (u32)(s32)(2252);

label_800F12FC:
    ctx->pc = 0x800F12FCu;
    // 800F12FC: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F1300:
    ctx->pc = 0x800F1300u;
    // 800F1300: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800F1304:
    ctx->pc = 0x800F1304u;
    // 800F1304: li      r0, 64
    ctx->gpr[0] = (u32)(s32)(64);

label_800F1308:
    ctx->pc = 0x800F1308u;
    // 800F1308: li      r4, 3
    ctx->gpr[4] = (u32)(s32)(3);

label_800F130C:
    ctx->pc = 0x800F130Cu;
    // 800F130C: stw     r3, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800F1310:
    ctx->pc = 0x800F1310u;
    // 800F1310: li      r3, 7
    ctx->gpr[3] = (u32)(s32)(7);

label_800F1314:
    ctx->pc = 0x800F1314u;
    // 800F1314: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_800F1318:
    ctx->pc = 0x800F1318u;
    // 800F1318: li      r7, 1
    ctx->gpr[7] = (u32)(s32)(1);

label_800F131C:
    ctx->pc = 0x800F131Cu;
    // 800F131C: stw     r0, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F1320:
    ctx->pc = 0x800F1320u;
    // 800F1320: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_800F1324:
    ctx->pc = 0x800F1324u;
    // 800F1324: li      r9, 187
    ctx->gpr[9] = (u32)(s32)(187);

label_800F1328:
    ctx->pc = 0x800F1328u;
    // 800F1328: li      r10, 26
    ctx->gpr[10] = (u32)(s32)(26);

label_800F132C:
    ctx->pc = 0x800F132Cu;
    // 800F132C: addi    r5, r5, 384
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(384);

label_800F1330:
    ctx->pc = 0x800F1330u;
    // 800F1330: bl      0x80009B14
    {
            ctx->lr = 0x800F1334u;
            ctx->pc = 0x80009B14u;
            return;
    }

label_800F1334:
    ctx->pc = 0x800F1334u;
    ctx->downcount -= 17;
    // 800F1334: li      r0, 255
    ctx->gpr[0] = (u32)(s32)(255);

label_800F1338:
    ctx->pc = 0x800F1338u;
    // 800F1338: addi    r5, r30, 2252
    ctx->gpr[5] = ctx->gpr[30] + (u32)(s32)(2252);

label_800F133C:
    ctx->pc = 0x800F133Cu;
    // 800F133C: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F1340:
    ctx->pc = 0x800F1340u;
    // 800F1340: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800F1344:
    ctx->pc = 0x800F1344u;
    // 800F1344: li      r0, 64
    ctx->gpr[0] = (u32)(s32)(64);

label_800F1348:
    ctx->pc = 0x800F1348u;
    // 800F1348: li      r4, 3
    ctx->gpr[4] = (u32)(s32)(3);

label_800F134C:
    ctx->pc = 0x800F134Cu;
    // 800F134C: stw     r3, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800F1350:
    ctx->pc = 0x800F1350u;
    // 800F1350: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_800F1354:
    ctx->pc = 0x800F1354u;
    // 800F1354: li      r7, 1
    ctx->gpr[7] = (u32)(s32)(1);

label_800F1358:
    ctx->pc = 0x800F1358u;
    // 800F1358: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_800F135C:
    ctx->pc = 0x800F135Cu;
    // 800F135C: stw     r0, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F1360:
    ctx->pc = 0x800F1360u;
    // 800F1360: li      r9, 187
    ctx->gpr[9] = (u32)(s32)(187);

label_800F1364:
    ctx->pc = 0x800F1364u;
    // 800F1364: li      r10, 26
    ctx->gpr[10] = (u32)(s32)(26);

label_800F1368:
    ctx->pc = 0x800F1368u;
    // 800F1368: addi    r5, r5, 448
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(448);

label_800F136C:
    ctx->pc = 0x800F136Cu;
    // 800F136C: lwz     r0, 1080(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(1080);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F1370:
    ctx->pc = 0x800F1370u;
    // 800F1370: extsh r3, r0
    {
        ctx->gpr[3] = (u32)(s32)(s16)ctx->gpr[0];
    }

label_800F1374:
    ctx->pc = 0x800F1374u;
    // 800F1374: bl      0x80009B14
    {
            ctx->lr = 0x800F1378u;
            ctx->pc = 0x80009B14u;
            return;
    }

label_800F1378:
    ctx->pc = 0x800F1378u;
    ctx->downcount -= 16;
    // 800F1378: li      r0, 255
    ctx->gpr[0] = (u32)(s32)(255);

label_800F137C:
    ctx->pc = 0x800F137Cu;
    // 800F137C: addi    r5, r30, 2252
    ctx->gpr[5] = ctx->gpr[30] + (u32)(s32)(2252);

label_800F1380:
    ctx->pc = 0x800F1380u;
    // 800F1380: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F1384:
    ctx->pc = 0x800F1384u;
    // 800F1384: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800F1388:
    ctx->pc = 0x800F1388u;
    // 800F1388: li      r0, 64
    ctx->gpr[0] = (u32)(s32)(64);

label_800F138C:
    ctx->pc = 0x800F138Cu;
    // 800F138C: li      r4, 18
    ctx->gpr[4] = (u32)(s32)(18);

label_800F1390:
    ctx->pc = 0x800F1390u;
    // 800F1390: stw     r3, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800F1394:
    ctx->pc = 0x800F1394u;
    // 800F1394: li      r3, 7
    ctx->gpr[3] = (u32)(s32)(7);

label_800F1398:
    ctx->pc = 0x800F1398u;
    // 800F1398: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_800F139C:
    ctx->pc = 0x800F139Cu;
    // 800F139C: li      r7, 1
    ctx->gpr[7] = (u32)(s32)(1);

label_800F13A0:
    ctx->pc = 0x800F13A0u;
    // 800F13A0: stw     r0, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F13A4:
    ctx->pc = 0x800F13A4u;
    // 800F13A4: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_800F13A8:
    ctx->pc = 0x800F13A8u;
    // 800F13A8: li      r9, 187
    ctx->gpr[9] = (u32)(s32)(187);

label_800F13AC:
    ctx->pc = 0x800F13ACu;
    // 800F13AC: li      r10, 26
    ctx->gpr[10] = (u32)(s32)(26);

label_800F13B0:
    ctx->pc = 0x800F13B0u;
    // 800F13B0: addi    r5, r5, 512
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(512);

label_800F13B4:
    ctx->pc = 0x800F13B4u;
    // 800F13B4: bl      0x80009B14
    {
            ctx->lr = 0x800F13B8u;
            ctx->pc = 0x80009B14u;
            return;
    }

label_800F13B8:
    ctx->pc = 0x800F13B8u;
    ctx->downcount -= 18;
    // 800F13B8: li      r0, 255
    ctx->gpr[0] = (u32)(s32)(255);

label_800F13BC:
    ctx->pc = 0x800F13BCu;
    // 800F13BC: addi    r5, r30, 2252
    ctx->gpr[5] = ctx->gpr[30] + (u32)(s32)(2252);

label_800F13C0:
    ctx->pc = 0x800F13C0u;
    // 800F13C0: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F13C4:
    ctx->pc = 0x800F13C4u;
    // 800F13C4: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_800F13C8:
    ctx->pc = 0x800F13C8u;
    // 800F13C8: li      r0, 64
    ctx->gpr[0] = (u32)(s32)(64);

label_800F13CC:
    ctx->pc = 0x800F13CCu;
    // 800F13CC: addi    r3, r30, 1080
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(1080);

label_800F13D0:
    ctx->pc = 0x800F13D0u;
    // 800F13D0: stw     r4, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800F13D4:
    ctx->pc = 0x800F13D4u;
    // 800F13D4: li      r4, 18
    ctx->gpr[4] = (u32)(s32)(18);

label_800F13D8:
    ctx->pc = 0x800F13D8u;
    // 800F13D8: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_800F13DC:
    ctx->pc = 0x800F13DCu;
    // 800F13DC: li      r7, 1
    ctx->gpr[7] = (u32)(s32)(1);

label_800F13E0:
    ctx->pc = 0x800F13E0u;
    // 800F13E0: stw     r0, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F13E4:
    ctx->pc = 0x800F13E4u;
    // 800F13E4: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_800F13E8:
    ctx->pc = 0x800F13E8u;
    // 800F13E8: li      r9, 187
    ctx->gpr[9] = (u32)(s32)(187);

label_800F13EC:
    ctx->pc = 0x800F13ECu;
    // 800F13EC: li      r10, 26
    ctx->gpr[10] = (u32)(s32)(26);

label_800F13F0:
    ctx->pc = 0x800F13F0u;
    // 800F13F0: lwz     r0, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F13F4:
    ctx->pc = 0x800F13F4u;
    // 800F13F4: addi    r5, r5, 576
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(576);

label_800F13F8:
    ctx->pc = 0x800F13F8u;
    // 800F13F8: extsh r3, r0
    {
        ctx->gpr[3] = (u32)(s32)(s16)ctx->gpr[0];
    }

label_800F13FC:
    ctx->pc = 0x800F13FCu;
    // 800F13FC: bl      0x80009B14
    {
            ctx->lr = 0x800F1400u;
            ctx->pc = 0x80009B14u;
            return;
    }

label_800F1400:
    ctx->pc = 0x800F1400u;
    ctx->downcount -= 16;
    // 800F1400: li      r0, 255
    ctx->gpr[0] = (u32)(s32)(255);

label_800F1404:
    ctx->pc = 0x800F1404u;
    // 800F1404: addi    r5, r30, 2052
    ctx->gpr[5] = ctx->gpr[30] + (u32)(s32)(2052);

label_800F1408:
    ctx->pc = 0x800F1408u;
    // 800F1408: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F140C:
    ctx->pc = 0x800F140Cu;
    // 800F140C: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800F1410:
    ctx->pc = 0x800F1410u;
    // 800F1410: li      r0, 64
    ctx->gpr[0] = (u32)(s32)(64);

label_800F1414:
    ctx->pc = 0x800F1414u;
    // 800F1414: li      r4, 3
    ctx->gpr[4] = (u32)(s32)(3);

label_800F1418:
    ctx->pc = 0x800F1418u;
    // 800F1418: stw     r3, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800F141C:
    ctx->pc = 0x800F141Cu;
    // 800F141C: li      r3, 199
    ctx->gpr[3] = (u32)(s32)(199);

label_800F1420:
    ctx->pc = 0x800F1420u;
    // 800F1420: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_800F1424:
    ctx->pc = 0x800F1424u;
    // 800F1424: li      r7, 1
    ctx->gpr[7] = (u32)(s32)(1);

label_800F1428:
    ctx->pc = 0x800F1428u;
    // 800F1428: stw     r0, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F142C:
    ctx->pc = 0x800F142Cu;
    // 800F142C: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_800F1430:
    ctx->pc = 0x800F1430u;
    // 800F1430: li      r9, 187
    ctx->gpr[9] = (u32)(s32)(187);

label_800F1434:
    ctx->pc = 0x800F1434u;
    // 800F1434: li      r10, 26
    ctx->gpr[10] = (u32)(s32)(26);

label_800F1438:
    ctx->pc = 0x800F1438u;
    // 800F1438: addi    r5, r5, 40
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(40);

label_800F143C:
    ctx->pc = 0x800F143Cu;
    // 800F143C: bl      0x80009B14
    {
            ctx->lr = 0x800F1440u;
            ctx->pc = 0x80009B14u;
            return;
    }

label_800F1440:
    ctx->pc = 0x800F1440u;
    ctx->downcount -= 9;
    // 800F1440: lwz     r0, -23296(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23296);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F1444:
    ctx->pc = 0x800F1444u;
    // 800F1444: li      r3, 257
    ctx->gpr[3] = (u32)(s32)(257);

label_800F1448:
    ctx->pc = 0x800F1448u;
    // 800F1448: li      r4, 3
    ctx->gpr[4] = (u32)(s32)(3);

label_800F144C:
    ctx->pc = 0x800F144Cu;
    // 800F144C: li      r6, 168
    ctx->gpr[6] = (u32)(s32)(168);

label_800F1450:
    ctx->pc = 0x800F1450u;
    // 800F1450: rlwinm r5, r0, 0, 24, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x000000FFu;
    }

label_800F1454:
    ctx->pc = 0x800F1454u;
    // 800F1454: li      r7, 168
    ctx->gpr[7] = (u32)(s32)(168);

label_800F1458:
    ctx->pc = 0x800F1458u;
    // 800F1458: li      r8, 168
    ctx->gpr[8] = (u32)(s32)(168);

label_800F145C:
    ctx->pc = 0x800F145Cu;
    // 800F145C: li      r9, 255
    ctx->gpr[9] = (u32)(s32)(255);

label_800F1460:
    ctx->pc = 0x800F1460u;
    // 800F1460: bl      0x80032924
    {
            ctx->lr = 0x800F1464u;
            ctx->pc = 0x80032924u;
            return;
    }

label_800F1464:
    ctx->pc = 0x800F1464u;
    ctx->downcount -= 16;
    // 800F1464: li      r0, 255
    ctx->gpr[0] = (u32)(s32)(255);

label_800F1468:
    ctx->pc = 0x800F1468u;
    // 800F1468: addi    r5, r30, 2052
    ctx->gpr[5] = ctx->gpr[30] + (u32)(s32)(2052);

label_800F146C:
    ctx->pc = 0x800F146Cu;
    // 800F146C: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F1470:
    ctx->pc = 0x800F1470u;
    // 800F1470: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800F1474:
    ctx->pc = 0x800F1474u;
    // 800F1474: li      r0, 64
    ctx->gpr[0] = (u32)(s32)(64);

label_800F1478:
    ctx->pc = 0x800F1478u;
    // 800F1478: li      r4, 18
    ctx->gpr[4] = (u32)(s32)(18);

label_800F147C:
    ctx->pc = 0x800F147Cu;
    // 800F147C: stw     r3, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800F1480:
    ctx->pc = 0x800F1480u;
    // 800F1480: li      r3, 199
    ctx->gpr[3] = (u32)(s32)(199);

label_800F1484:
    ctx->pc = 0x800F1484u;
    // 800F1484: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_800F1488:
    ctx->pc = 0x800F1488u;
    // 800F1488: li      r7, 1
    ctx->gpr[7] = (u32)(s32)(1);

label_800F148C:
    ctx->pc = 0x800F148Cu;
    // 800F148C: stw     r0, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F1490:
    ctx->pc = 0x800F1490u;
    // 800F1490: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_800F1494:
    ctx->pc = 0x800F1494u;
    // 800F1494: li      r9, 187
    ctx->gpr[9] = (u32)(s32)(187);

label_800F1498:
    ctx->pc = 0x800F1498u;
    // 800F1498: li      r10, 26
    ctx->gpr[10] = (u32)(s32)(26);

label_800F149C:
    ctx->pc = 0x800F149Cu;
    // 800F149C: addi    r5, r5, 60
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(60);

label_800F14A0:
    ctx->pc = 0x800F14A0u;
    // 800F14A0: bl      0x80009B14
    {
            ctx->lr = 0x800F14A4u;
            ctx->pc = 0x80009B14u;
            return;
    }

label_800F14A4:
    ctx->pc = 0x800F14A4u;
    ctx->downcount -= 9;
    // 800F14A4: lwz     r0, -23300(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23300);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F14A8:
    ctx->pc = 0x800F14A8u;
    // 800F14A8: li      r3, 257
    ctx->gpr[3] = (u32)(s32)(257);

label_800F14AC:
    ctx->pc = 0x800F14ACu;
    // 800F14AC: li      r4, 18
    ctx->gpr[4] = (u32)(s32)(18);

label_800F14B0:
    ctx->pc = 0x800F14B0u;
    // 800F14B0: li      r6, 168
    ctx->gpr[6] = (u32)(s32)(168);

label_800F14B4:
    ctx->pc = 0x800F14B4u;
    // 800F14B4: rlwinm r5, r0, 0, 24, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x000000FFu;
    }

label_800F14B8:
    ctx->pc = 0x800F14B8u;
    // 800F14B8: li      r7, 168
    ctx->gpr[7] = (u32)(s32)(168);

label_800F14BC:
    ctx->pc = 0x800F14BCu;
    // 800F14BC: li      r8, 168
    ctx->gpr[8] = (u32)(s32)(168);

label_800F14C0:
    ctx->pc = 0x800F14C0u;
    // 800F14C0: li      r9, 255
    ctx->gpr[9] = (u32)(s32)(255);

label_800F14C4:
    ctx->pc = 0x800F14C4u;
    // 800F14C4: bl      0x80032924
    {
            ctx->lr = 0x800F14C8u;
            ctx->pc = 0x80032924u;
            return;
    }

label_800F14C8:
    ctx->pc = 0x800F14C8u;
    ctx->downcount -= 16;
    // 800F14C8: li      r0, 255
    ctx->gpr[0] = (u32)(s32)(255);

label_800F14CC:
    ctx->pc = 0x800F14CCu;
    // 800F14CC: addi    r5, r30, 2052
    ctx->gpr[5] = ctx->gpr[30] + (u32)(s32)(2052);

label_800F14D0:
    ctx->pc = 0x800F14D0u;
    // 800F14D0: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F14D4:
    ctx->pc = 0x800F14D4u;
    // 800F14D4: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800F14D8:
    ctx->pc = 0x800F14D8u;
    // 800F14D8: li      r0, 64
    ctx->gpr[0] = (u32)(s32)(64);

label_800F14DC:
    ctx->pc = 0x800F14DCu;
    // 800F14DC: li      r4, 34
    ctx->gpr[4] = (u32)(s32)(34);

label_800F14E0:
    ctx->pc = 0x800F14E0u;
    // 800F14E0: stw     r3, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800F14E4:
    ctx->pc = 0x800F14E4u;
    // 800F14E4: li      r3, 199
    ctx->gpr[3] = (u32)(s32)(199);

label_800F14E8:
    ctx->pc = 0x800F14E8u;
    // 800F14E8: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_800F14EC:
    ctx->pc = 0x800F14ECu;
    // 800F14EC: li      r7, 1
    ctx->gpr[7] = (u32)(s32)(1);

label_800F14F0:
    ctx->pc = 0x800F14F0u;
    // 800F14F0: stw     r0, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F14F4:
    ctx->pc = 0x800F14F4u;
    // 800F14F4: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_800F14F8:
    ctx->pc = 0x800F14F8u;
    // 800F14F8: li      r9, 187
    ctx->gpr[9] = (u32)(s32)(187);

label_800F14FC:
    ctx->pc = 0x800F14FCu;
    // 800F14FC: li      r10, 26
    ctx->gpr[10] = (u32)(s32)(26);

label_800F1500:
    ctx->pc = 0x800F1500u;
    // 800F1500: addi    r5, r5, 80
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(80);

label_800F1504:
    ctx->pc = 0x800F1504u;
    // 800F1504: bl      0x80009B14
    {
            ctx->lr = 0x800F1508u;
            ctx->pc = 0x80009B14u;
            return;
    }

label_800F1508:
    ctx->pc = 0x800F1508u;
    ctx->downcount -= 9;
    // 800F1508: lwz     r0, -23304(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23304);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F150C:
    ctx->pc = 0x800F150Cu;
    // 800F150C: li      r3, 257
    ctx->gpr[3] = (u32)(s32)(257);

label_800F1510:
    ctx->pc = 0x800F1510u;
    // 800F1510: li      r4, 34
    ctx->gpr[4] = (u32)(s32)(34);

label_800F1514:
    ctx->pc = 0x800F1514u;
    // 800F1514: li      r6, 168
    ctx->gpr[6] = (u32)(s32)(168);

label_800F1518:
    ctx->pc = 0x800F1518u;
    // 800F1518: rlwinm r5, r0, 0, 24, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x000000FFu;
    }

label_800F151C:
    ctx->pc = 0x800F151Cu;
    // 800F151C: li      r7, 168
    ctx->gpr[7] = (u32)(s32)(168);

label_800F1520:
    ctx->pc = 0x800F1520u;
    // 800F1520: li      r8, 168
    ctx->gpr[8] = (u32)(s32)(168);

label_800F1524:
    ctx->pc = 0x800F1524u;
    // 800F1524: li      r9, 255
    ctx->gpr[9] = (u32)(s32)(255);

label_800F1528:
    ctx->pc = 0x800F1528u;
    // 800F1528: bl      0x80032924
    {
            ctx->lr = 0x800F152Cu;
            ctx->pc = 0x80032924u;
            return;
    }

label_800F152C:
    ctx->pc = 0x800F152Cu;
    ctx->downcount -= 16;
    // 800F152C: li      r0, 255
    ctx->gpr[0] = (u32)(s32)(255);

label_800F1530:
    ctx->pc = 0x800F1530u;
    // 800F1530: addi    r5, r30, 2052
    ctx->gpr[5] = ctx->gpr[30] + (u32)(s32)(2052);

label_800F1534:
    ctx->pc = 0x800F1534u;
    // 800F1534: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F1538:
    ctx->pc = 0x800F1538u;
    // 800F1538: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800F153C:
    ctx->pc = 0x800F153Cu;
    // 800F153C: li      r0, 64
    ctx->gpr[0] = (u32)(s32)(64);

label_800F1540:
    ctx->pc = 0x800F1540u;
    // 800F1540: li      r4, 48
    ctx->gpr[4] = (u32)(s32)(48);

label_800F1544:
    ctx->pc = 0x800F1544u;
    // 800F1544: stw     r3, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800F1548:
    ctx->pc = 0x800F1548u;
    // 800F1548: li      r3, 199
    ctx->gpr[3] = (u32)(s32)(199);

label_800F154C:
    ctx->pc = 0x800F154Cu;
    // 800F154C: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_800F1550:
    ctx->pc = 0x800F1550u;
    // 800F1550: li      r7, 1
    ctx->gpr[7] = (u32)(s32)(1);

label_800F1554:
    ctx->pc = 0x800F1554u;
    // 800F1554: stw     r0, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F1558:
    ctx->pc = 0x800F1558u;
    // 800F1558: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_800F155C:
    ctx->pc = 0x800F155Cu;
    // 800F155C: li      r9, 187
    ctx->gpr[9] = (u32)(s32)(187);

label_800F1560:
    ctx->pc = 0x800F1560u;
    // 800F1560: li      r10, 26
    ctx->gpr[10] = (u32)(s32)(26);

label_800F1564:
    ctx->pc = 0x800F1564u;
    // 800F1564: addi    r5, r5, 100
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(100);

label_800F1568:
    ctx->pc = 0x800F1568u;
    // 800F1568: bl      0x80009B14
    {
            ctx->lr = 0x800F156Cu;
            ctx->pc = 0x80009B14u;
            return;
    }

label_800F156C:
    ctx->pc = 0x800F156Cu;
    ctx->downcount -= 9;
    // 800F156C: lwz     r0, -23308(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23308);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F1570:
    ctx->pc = 0x800F1570u;
    // 800F1570: li      r3, 257
    ctx->gpr[3] = (u32)(s32)(257);

label_800F1574:
    ctx->pc = 0x800F1574u;
    // 800F1574: li      r4, 48
    ctx->gpr[4] = (u32)(s32)(48);

label_800F1578:
    ctx->pc = 0x800F1578u;
    // 800F1578: li      r6, 168
    ctx->gpr[6] = (u32)(s32)(168);

label_800F157C:
    ctx->pc = 0x800F157Cu;
    // 800F157C: rlwinm r5, r0, 0, 24, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x000000FFu;
    }

label_800F1580:
    ctx->pc = 0x800F1580u;
    // 800F1580: li      r7, 168
    ctx->gpr[7] = (u32)(s32)(168);

label_800F1584:
    ctx->pc = 0x800F1584u;
    // 800F1584: li      r8, 168
    ctx->gpr[8] = (u32)(s32)(168);

label_800F1588:
    ctx->pc = 0x800F1588u;
    // 800F1588: li      r9, 255
    ctx->gpr[9] = (u32)(s32)(255);

label_800F158C:
    ctx->pc = 0x800F158Cu;
    // 800F158C: bl      0x80032924
    {
            ctx->lr = 0x800F1590u;
            ctx->pc = 0x80032924u;
            return;
    }

label_800F1590:
    ctx->pc = 0x800F1590u;
    ctx->downcount -= 16;
    // 800F1590: li      r0, 255
    ctx->gpr[0] = (u32)(s32)(255);

label_800F1594:
    ctx->pc = 0x800F1594u;
    // 800F1594: addi    r5, r30, 2052
    ctx->gpr[5] = ctx->gpr[30] + (u32)(s32)(2052);

label_800F1598:
    ctx->pc = 0x800F1598u;
    // 800F1598: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F159C:
    ctx->pc = 0x800F159Cu;
    // 800F159C: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800F15A0:
    ctx->pc = 0x800F15A0u;
    // 800F15A0: li      r0, 64
    ctx->gpr[0] = (u32)(s32)(64);

label_800F15A4:
    ctx->pc = 0x800F15A4u;
    // 800F15A4: li      r4, 63
    ctx->gpr[4] = (u32)(s32)(63);

label_800F15A8:
    ctx->pc = 0x800F15A8u;
    // 800F15A8: stw     r3, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800F15AC:
    ctx->pc = 0x800F15ACu;
    // 800F15AC: li      r3, 199
    ctx->gpr[3] = (u32)(s32)(199);

label_800F15B0:
    ctx->pc = 0x800F15B0u;
    // 800F15B0: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_800F15B4:
    ctx->pc = 0x800F15B4u;
    // 800F15B4: li      r7, 1
    ctx->gpr[7] = (u32)(s32)(1);

label_800F15B8:
    ctx->pc = 0x800F15B8u;
    // 800F15B8: stw     r0, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F15BC:
    ctx->pc = 0x800F15BCu;
    // 800F15BC: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_800F15C0:
    ctx->pc = 0x800F15C0u;
    // 800F15C0: li      r9, 187
    ctx->gpr[9] = (u32)(s32)(187);

label_800F15C4:
    ctx->pc = 0x800F15C4u;
    // 800F15C4: li      r10, 26
    ctx->gpr[10] = (u32)(s32)(26);

label_800F15C8:
    ctx->pc = 0x800F15C8u;
    // 800F15C8: addi    r5, r5, 120
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(120);

label_800F15CC:
    ctx->pc = 0x800F15CCu;
    // 800F15CC: bl      0x80009B14
    {
            ctx->lr = 0x800F15D0u;
            ctx->pc = 0x80009B14u;
            return;
    }

label_800F15D0:
    ctx->pc = 0x800F15D0u;
    ctx->downcount -= 9;
    // 800F15D0: lwz     r0, -23312(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23312);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F15D4:
    ctx->pc = 0x800F15D4u;
    // 800F15D4: li      r3, 257
    ctx->gpr[3] = (u32)(s32)(257);

label_800F15D8:
    ctx->pc = 0x800F15D8u;
    // 800F15D8: li      r4, 63
    ctx->gpr[4] = (u32)(s32)(63);

label_800F15DC:
    ctx->pc = 0x800F15DCu;
    // 800F15DC: li      r6, 168
    ctx->gpr[6] = (u32)(s32)(168);

label_800F15E0:
    ctx->pc = 0x800F15E0u;
    // 800F15E0: rlwinm r5, r0, 0, 24, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x000000FFu;
    }

label_800F15E4:
    ctx->pc = 0x800F15E4u;
    // 800F15E4: li      r7, 168
    ctx->gpr[7] = (u32)(s32)(168);

label_800F15E8:
    ctx->pc = 0x800F15E8u;
    // 800F15E8: li      r8, 168
    ctx->gpr[8] = (u32)(s32)(168);

label_800F15EC:
    ctx->pc = 0x800F15ECu;
    // 800F15EC: li      r9, 255
    ctx->gpr[9] = (u32)(s32)(255);

label_800F15F0:
    ctx->pc = 0x800F15F0u;
    // 800F15F0: bl      0x80032924
    {
            ctx->lr = 0x800F15F4u;
            ctx->pc = 0x80032924u;
            return;
    }

label_800F15F4:
    ctx->pc = 0x800F15F4u;
    ctx->downcount -= 17;
    // 800F15F4: li      r0, 255
    ctx->gpr[0] = (u32)(s32)(255);

label_800F15F8:
    ctx->pc = 0x800F15F8u;
    // 800F15F8: addi    r5, r30, 2052
    ctx->gpr[5] = ctx->gpr[30] + (u32)(s32)(2052);

label_800F15FC:
    ctx->pc = 0x800F15FCu;
    // 800F15FC: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F1600:
    ctx->pc = 0x800F1600u;
    // 800F1600: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800F1604:
    ctx->pc = 0x800F1604u;
    // 800F1604: li      r0, 64
    ctx->gpr[0] = (u32)(s32)(64);

label_800F1608:
    ctx->pc = 0x800F1608u;
    // 800F1608: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_800F160C:
    ctx->pc = 0x800F160Cu;
    // 800F160C: stw     r3, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800F1610:
    ctx->pc = 0x800F1610u;
    // 800F1610: li      r3, 222
    ctx->gpr[3] = (u32)(s32)(222);

label_800F1614:
    ctx->pc = 0x800F1614u;
    // 800F1614: li      r7, 1
    ctx->gpr[7] = (u32)(s32)(1);

label_800F1618:
    ctx->pc = 0x800F1618u;
    // 800F1618: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_800F161C:
    ctx->pc = 0x800F161Cu;
    // 800F161C: stw     r0, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F1620:
    ctx->pc = 0x800F1620u;
    // 800F1620: li      r9, 187
    ctx->gpr[9] = (u32)(s32)(187);

label_800F1624:
    ctx->pc = 0x800F1624u;
    // 800F1624: li      r10, 26
    ctx->gpr[10] = (u32)(s32)(26);

label_800F1628:
    ctx->pc = 0x800F1628u;
    // 800F1628: addi    r5, r5, 140
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(140);

label_800F162C:
    ctx->pc = 0x800F162Cu;
    // 800F162C: lwz     r0, -23316(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23316);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F1630:
    ctx->pc = 0x800F1630u;
    // 800F1630: extsh r4, r0
    {
        ctx->gpr[4] = (u32)(s32)(s16)ctx->gpr[0];
    }

label_800F1634:
    ctx->pc = 0x800F1634u;
    // 800F1634: bl      0x80009B14
    {
            ctx->lr = 0x800F1638u;
            ctx->pc = 0x80009B14u;
            return;
    }

label_800F1638:
    ctx->pc = 0x800F1638u;
    ctx->downcount -= 17;
    // 800F1638: li      r0, 255
    ctx->gpr[0] = (u32)(s32)(255);

label_800F163C:
    ctx->pc = 0x800F163Cu;
    // 800F163C: addi    r5, r30, 2052
    ctx->gpr[5] = ctx->gpr[30] + (u32)(s32)(2052);

label_800F1640:
    ctx->pc = 0x800F1640u;
    // 800F1640: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F1644:
    ctx->pc = 0x800F1644u;
    // 800F1644: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800F1648:
    ctx->pc = 0x800F1648u;
    // 800F1648: li      r0, 64
    ctx->gpr[0] = (u32)(s32)(64);

label_800F164C:
    ctx->pc = 0x800F164Cu;
    // 800F164C: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_800F1650:
    ctx->pc = 0x800F1650u;
    // 800F1650: stw     r3, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800F1654:
    ctx->pc = 0x800F1654u;
    // 800F1654: li      r3, 234
    ctx->gpr[3] = (u32)(s32)(234);

label_800F1658:
    ctx->pc = 0x800F1658u;
    // 800F1658: li      r7, 1
    ctx->gpr[7] = (u32)(s32)(1);

label_800F165C:
    ctx->pc = 0x800F165Cu;
    // 800F165C: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_800F1660:
    ctx->pc = 0x800F1660u;
    // 800F1660: stw     r0, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F1664:
    ctx->pc = 0x800F1664u;
    // 800F1664: li      r9, 187
    ctx->gpr[9] = (u32)(s32)(187);

label_800F1668:
    ctx->pc = 0x800F1668u;
    // 800F1668: li      r10, 26
    ctx->gpr[10] = (u32)(s32)(26);

label_800F166C:
    ctx->pc = 0x800F166Cu;
    // 800F166C: addi    r5, r5, 160
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(160);

label_800F1670:
    ctx->pc = 0x800F1670u;
    // 800F1670: lwz     r0, -23320(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23320);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F1674:
    ctx->pc = 0x800F1674u;
    // 800F1674: extsh r4, r0
    {
        ctx->gpr[4] = (u32)(s32)(s16)ctx->gpr[0];
    }

label_800F1678:
    ctx->pc = 0x800F1678u;
    // 800F1678: bl      0x80009B14
    {
            ctx->lr = 0x800F167Cu;
            ctx->pc = 0x80009B14u;
            return;
    }

label_800F167C:
    ctx->pc = 0x800F167Cu;
    ctx->downcount -= 4;
    // 800F167C: lfs     f2, -23292(r13)
    if (!ppc_fp_available_inline(ctx, 0x800F167Cu)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23292);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_800F1680:
    ctx->pc = 0x800F1680u;
    // 800F1680: lfd     f0, -14400(r2)
    if (!ppc_fp_available_inline(ctx, 0x800F1680u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14400);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800F1684:
    ctx->pc = 0x800F1684u;
    // 800F1684: fcmpo   cr0, f2, f0
    if (!ppc_fp_available_inline(ctx, 0x800F1684u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[2], ctx->fpr[0], true);

label_800F1688:
    ctx->pc = 0x800F1688u;
    // 800F1688: bc    4, 1, 0x800F169C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F169C;
        }
    }

label_800F168C:
    ctx->pc = 0x800F168Cu;
    ctx->downcount -= 4;
    // 800F168C: lfs     f0, -14420(r2)
    if (!ppc_fp_available_inline(ctx, 0x800F168Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14420);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_800F1690:
    ctx->pc = 0x800F1690u;
    // 800F1690: li      r20, 1
    ctx->gpr[20] = (u32)(s32)(1);

label_800F1694:
    ctx->pc = 0x800F1694u;
    // 800F1694: stfs     f0, -23292(r13)
    if (!ppc_fp_available_inline(ctx, 0x800F1694u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23292);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_800F1698:
    ctx->pc = 0x800F1698u;
    // 800F1698: b       0x800F16CC
    {
            goto label_800F16CC;
    }

label_800F169C:
    ctx->pc = 0x800F169Cu;
    ctx->downcount -= 9;
    // 800F169C: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800F16A0:
    ctx->pc = 0x800F16A0u;
    // 800F16A0: lfd     f0, -14408(r2)
    if (!ppc_fp_available_inline(ctx, 0x800F16A0u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14408);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800F16A4:
    ctx->pc = 0x800F16A4u;
    // 800F16A4: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800F16A8:
    ctx->pc = 0x800F16A8u;
    // 800F16A8: addis   r3, r3, 1
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(1) << 16);

label_800F16AC:
    ctx->pc = 0x800F16ACu;
    // 800F16AC: lfs     f1, -3932(r3)
    if (!ppc_fp_available_inline(ctx, 0x800F16ACu)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-3932);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800F16B0:
    ctx->pc = 0x800F16B0u;
    // 800F16B0: fadds   f1, f2, f1
    if (!ppc_fp_available_inline(ctx, 0x800F16B0u)) return;
    ppc_fadds(ctx, 1, 2, 1);

label_800F16B4:
    ctx->pc = 0x800F16B4u;
    // 800F16B4: fcmpo   cr0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x800F16B4u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[1], ctx->fpr[0], true);

label_800F16B8:
    ctx->pc = 0x800F16B8u;
    // 800F16B8: stfs     f1, -23292(r13)
    if (!ppc_fp_available_inline(ctx, 0x800F16B8u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23292);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_800F16BC:
    ctx->pc = 0x800F16BCu;
    // 800F16BC: bc    4, 0, 0x800F16C8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F16C8;
        }
    }

label_800F16C0:
    ctx->pc = 0x800F16C0u;
    ctx->downcount -= 2;
    // 800F16C0: li      r20, 1
    ctx->gpr[20] = (u32)(s32)(1);

label_800F16C4:
    ctx->pc = 0x800F16C4u;
    // 800F16C4: b       0x800F16CC
    {
            goto label_800F16CC;
    }

label_800F16C8:
    ctx->pc = 0x800F16C8u;
    ctx->downcount -= 1;
    // 800F16C8: li      r20, 0
    ctx->gpr[20] = (u32)(s32)(0);

label_800F16CC:
    ctx->pc = 0x800F16CCu;
    ctx->downcount -= 5;
    // 800F16CC: addi    r31, r30, 696
    ctx->gpr[31] = ctx->gpr[30] + (u32)(s32)(696);

label_800F16D0:
    ctx->pc = 0x800F16D0u;
    // 800F16D0: li      r24, 0
    ctx->gpr[24] = (u32)(s32)(0);

label_800F16D4:
    ctx->pc = 0x800F16D4u;
    // 800F16D4: li      r26, 8
    ctx->gpr[26] = (u32)(s32)(8);

label_800F16D8:
    ctx->pc = 0x800F16D8u;
    // 800F16D8: li      r25, 0
    ctx->gpr[25] = (u32)(s32)(0);

label_800F16DC:
    ctx->pc = 0x800F16DCu;
    // 800F16DC: b       0x800F1800
    {
            goto label_800F1800;
    }

label_800F16E0:
    ctx->downcount -= 2;
    // 800F16E0: li      r23, 0
    ctx->gpr[23] = (u32)(s32)(0);

label_800F16E4:
    // 800F16E4: li      r27, 0
    ctx->gpr[27] = (u32)(s32)(0);

label_800F16E8:
    ctx->downcount -= 10;
    // 800F16E8: subfic  r0, r23, 5
    {
        u64 res = (u64)(u32)(s32)(5) + (u64)(~ctx->gpr[23]) + 1u;
        ctx->gpr[0] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_800F16EC:
    ctx->pc = 0x800F16ECu;
    // 800F16EC: lwz     r3, -23324(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23324);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800F16F0:
    // 800F16F0: mulli   r0, r0, 26
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)26);

label_800F16F4:
    // 800F16F4: or   r29, r26, r26
    {
        ctx->gpr[29] = ctx->gpr[26] | ctx->gpr[26];
    }

label_800F16F8:
    // 800F16F8: add   r21, r3, r27
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[27];
        u32 res = a + b;
        ctx->gpr[21] = res;
    }

label_800F16FC:
    // 800F16FC: li      r22, 0
    ctx->gpr[22] = (u32)(s32)(0);

label_800F1700:
    // 800F1700: add   r28, r0, r25
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[25];
        u32 res = a + b;
        ctx->gpr[28] = res;
    }

label_800F1704:
    // 800F1704: add   r28, r31, r28
    {
        u32 a = ctx->gpr[31];
        u32 b = ctx->gpr[28];
        u32 res = a + b;
        ctx->gpr[28] = res;
    }

label_800F1708:
    ctx->pc = 0x800F1708u;
    ctx->downcount -= 3;
    // 800F1708: lbz     r3, 1(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(1);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_800F170C:
    // 800F170C: cmplwi  r3, 0x0000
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

label_800F1710:
    // 800F1710: bc    4, 2, 0x800F1724
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F1724;
        }
    }

label_800F1714:
    ctx->downcount -= 4;
    // 800F1714: li      r19, 125
    ctx->gpr[19] = (u32)(s32)(125);

label_800F1718:
    // 800F1718: li      r18, 125
    ctx->gpr[18] = (u32)(s32)(125);

label_800F171C:
    // 800F171C: li      r17, 125
    ctx->gpr[17] = (u32)(s32)(125);

label_800F1720:
    // 800F1720: b       0x800F1758
    {
            goto label_800F1758;
    }

label_800F1724:
    ctx->downcount -= 2;
    // 800F1724: rlwinm. r0, r3, 0, 29, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00000004u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_800F1728:
    // 800F1728: bc    12, 2, 0x800F173C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800F173C;
        }
    }

label_800F172C:
    ctx->downcount -= 4;
    // 800F172C: li      r19, 255
    ctx->gpr[19] = (u32)(s32)(255);

label_800F1730:
    // 800F1730: li      r18, 0
    ctx->gpr[18] = (u32)(s32)(0);

label_800F1734:
    // 800F1734: li      r17, 0
    ctx->gpr[17] = (u32)(s32)(0);

label_800F1738:
    // 800F1738: b       0x800F1758
    {
            goto label_800F1758;
    }

label_800F173C:
    ctx->downcount -= 2;
    // 800F173C: rlwinm. r0, r3, 0, 30, 30
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00000002u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_800F1740:
    // 800F1740: bc    4, 2, 0x800F174C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F174C;
        }
    }

label_800F1744:
    ctx->downcount -= 2;
    // 800F1744: rlwinm. r0, r3, 0, 31, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00000001u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_800F1748:
    // 800F1748: bc    12, 2, 0x800F1758
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800F1758;
        }
    }

label_800F174C:
    ctx->downcount -= 3;
    // 800F174C: li      r19, 0
    ctx->gpr[19] = (u32)(s32)(0);

label_800F1750:
    // 800F1750: li      r18, 255
    ctx->gpr[18] = (u32)(s32)(255);

label_800F1754:
    // 800F1754: li      r17, 0
    ctx->gpr[17] = (u32)(s32)(0);

label_800F1758:
    ctx->downcount -= 2;
    // 800F1758: rlwinm. r0, r3, 0, 30, 30
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00000002u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_800F175C:
    // 800F175C: bc    12, 2, 0x800F17B0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800F17B0;
        }
    }

label_800F1760:
    ctx->downcount -= 2;
    // 800F1760: cmpwi   r20, 0
    {
        s32 val_a = (s32)(ctx->gpr[20]);
        s32 val_b = (s32)(0);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800F1764:
    // 800F1764: bc    12, 2, 0x800F178C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800F178C;
        }
    }

label_800F1768:
    ctx->downcount -= 8;
    // 800F1768: or   r6, r19, r19
    {
        ctx->gpr[6] = ctx->gpr[19] | ctx->gpr[19];
    }

label_800F176C:
    // 800F176C: or   r7, r18, r18
    {
        ctx->gpr[7] = ctx->gpr[18] | ctx->gpr[18];
    }

label_800F1770:
    // 800F1770: or   r8, r17, r17
    {
        ctx->gpr[8] = ctx->gpr[17] | ctx->gpr[17];
    }

label_800F1774:
    // 800F1774: extsh r3, r29
    {
        ctx->gpr[3] = (u32)(s32)(s16)ctx->gpr[29];
    }

label_800F1778:
    // 800F1778: extsh r4, r21
    {
        ctx->gpr[4] = (u32)(s32)(s16)ctx->gpr[21];
    }

label_800F177C:
    // 800F177C: li      r5, 2
    ctx->gpr[5] = (u32)(s32)(2);

label_800F1780:
    // 800F1780: li      r9, 255
    ctx->gpr[9] = (u32)(s32)(255);

label_800F1784:
    // 800F1784: bl      0x80032924
    {
            ctx->lr = 0x800F1788u;
            ctx->pc = 0x80032924u;
            return;
    }

label_800F1788:
    ctx->downcount -= 1;
    // 800F1788: b       0x800F17D0
    {
            goto label_800F17D0;
    }

label_800F178C:
    ctx->downcount -= 8;
    // 800F178C: extsh r3, r29
    {
        ctx->gpr[3] = (u32)(s32)(s16)ctx->gpr[29];
    }

label_800F1790:
    // 800F1790: extsh r4, r21
    {
        ctx->gpr[4] = (u32)(s32)(s16)ctx->gpr[21];
    }

label_800F1794:
    // 800F1794: li      r5, 2
    ctx->gpr[5] = (u32)(s32)(2);

label_800F1798:
    // 800F1798: li      r6, 125
    ctx->gpr[6] = (u32)(s32)(125);

label_800F179C:
    // 800F179C: li      r7, 125
    ctx->gpr[7] = (u32)(s32)(125);

label_800F17A0:
    // 800F17A0: li      r8, 125
    ctx->gpr[8] = (u32)(s32)(125);

label_800F17A4:
    // 800F17A4: li      r9, 255
    ctx->gpr[9] = (u32)(s32)(255);

label_800F17A8:
    // 800F17A8: bl      0x80032924
    {
            ctx->lr = 0x800F17ACu;
            ctx->pc = 0x80032924u;
            return;
    }

label_800F17AC:
    ctx->downcount -= 1;
    // 800F17AC: b       0x800F17D0
    {
            goto label_800F17D0;
    }

label_800F17B0:
    ctx->downcount -= 8;
    // 800F17B0: or   r6, r19, r19
    {
        ctx->gpr[6] = ctx->gpr[19] | ctx->gpr[19];
    }

label_800F17B4:
    // 800F17B4: or   r7, r18, r18
    {
        ctx->gpr[7] = ctx->gpr[18] | ctx->gpr[18];
    }

label_800F17B8:
    // 800F17B8: or   r8, r17, r17
    {
        ctx->gpr[8] = ctx->gpr[17] | ctx->gpr[17];
    }

label_800F17BC:
    // 800F17BC: extsh r3, r29
    {
        ctx->gpr[3] = (u32)(s32)(s16)ctx->gpr[29];
    }

label_800F17C0:
    // 800F17C0: extsh r4, r21
    {
        ctx->gpr[4] = (u32)(s32)(s16)ctx->gpr[21];
    }

label_800F17C4:
    // 800F17C4: li      r5, 2
    ctx->gpr[5] = (u32)(s32)(2);

label_800F17C8:
    // 800F17C8: li      r9, 255
    ctx->gpr[9] = (u32)(s32)(255);

label_800F17CC:
    // 800F17CC: bl      0x80032924
    {
            ctx->lr = 0x800F17D0u;
            ctx->pc = 0x80032924u;
            return;
    }

label_800F17D0:
    ctx->downcount -= 5;
    // 800F17D0: addi    r22, r22, 1
    ctx->gpr[22] = ctx->gpr[22] + (u32)(s32)(1);

label_800F17D4:
    // 800F17D4: addi    r28, r28, 1
    ctx->gpr[28] = ctx->gpr[28] + (u32)(s32)(1);

label_800F17D8:
    // 800F17D8: cmpwi   r22, 5
    {
        s32 val_a = (s32)(ctx->gpr[22]);
        s32 val_b = (s32)(5);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800F17DC:
    // 800F17DC: addi    r29, r29, 8
    ctx->gpr[29] = ctx->gpr[29] + (u32)(s32)(8);

label_800F17E0:
    // 800F17E0: bc    12, 0, 0x800F1708
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800F1708u;
                return;
            }
            goto label_800F1708;
        }
    }

label_800F17E4:
    ctx->downcount -= 4;
    // 800F17E4: addi    r23, r23, 1
    ctx->gpr[23] = ctx->gpr[23] + (u32)(s32)(1);

label_800F17E8:
    // 800F17E8: addi    r27, r27, 5
    ctx->gpr[27] = ctx->gpr[27] + (u32)(s32)(5);

label_800F17EC:
    // 800F17EC: cmpwi   r23, 6
    {
        s32 val_a = (s32)(ctx->gpr[23]);
        s32 val_b = (s32)(6);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800F17F0:
    // 800F17F0: bc    12, 0, 0x800F16E8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800F16E8u;
                return;
            }
            goto label_800F16E8;
        }
    }

label_800F17F4:
    ctx->downcount -= 3;
    // 800F17F4: addi    r26, r26, 43
    ctx->gpr[26] = ctx->gpr[26] + (u32)(s32)(43);

label_800F17F8:
    // 800F17F8: addi    r25, r25, 5
    ctx->gpr[25] = ctx->gpr[25] + (u32)(s32)(5);

label_800F17FC:
    // 800F17FC: addi    r24, r24, 1
    ctx->gpr[24] = ctx->gpr[24] + (u32)(s32)(1);

label_800F1800:
    ctx->pc = 0x800F1800u;
    ctx->downcount -= 3;
    // 800F1800: lwz     r0, -23332(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23332);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F1804:
    // 800F1804: cmpw    r24, r0
    {
        s32 val_a = (s32)(ctx->gpr[24]);
        s32 val_b = (s32)(ctx->gpr[0]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800F1808:
    // 800F1808: bc    12, 0, 0x800F16E0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800F16E0u;
                return;
            }
            goto label_800F16E0;
        }
    }

label_800F180C:
    ctx->pc = 0x800F180Cu;
    ctx->downcount -= 21;
    // 800F180C: lwz     r0, -23228(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23228);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F1810:
    ctx->pc = 0x800F1810u;
    // 800F1810: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_800F1814:
    ctx->pc = 0x800F1814u;
    // 800F1814: lwz     r10, -23232(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23232);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_800F1818:
    ctx->pc = 0x800F1818u;
    // 800F1818: li      r6, 168
    ctx->gpr[6] = (u32)(s32)(168);

label_800F181C:
    ctx->pc = 0x800F181Cu;
    // 800F181C: subfic  r0, r0, 5
    {
        u64 res = (u64)(u32)(s32)(5) + (u64)(~ctx->gpr[0]) + 1u;
        ctx->gpr[0] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_800F1820:
    ctx->pc = 0x800F1820u;
    // 800F1820: lwz     r4, -23324(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23324);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800F1824:
    ctx->pc = 0x800F1824u;
    // 800F1824: mulli   r3, r0, 5
    ctx->gpr[3] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)5);

label_800F1828:
    ctx->pc = 0x800F1828u;
    // 800F1828: li      r7, 168
    ctx->gpr[7] = (u32)(s32)(168);

label_800F182C:
    ctx->pc = 0x800F182Cu;
    // 800F182C: li      r8, 168
    ctx->gpr[8] = (u32)(s32)(168);

label_800F1830:
    ctx->pc = 0x800F1830u;
    // 800F1830: li      r9, 255
    ctx->gpr[9] = (u32)(s32)(255);

label_800F1834:
    ctx->pc = 0x800F1834u;
    // 800F1834: mulli   r10, r10, 43
    ctx->gpr[10] = (u32)((s64)(s32)ctx->gpr[10] * (s64)(s32)43);

label_800F1838:
    ctx->pc = 0x800F1838u;
    // 800F1838: addi    r0, r3, -2
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-2);

label_800F183C:
    ctx->pc = 0x800F183Cu;
    // 800F183C: addi    r3, r10, 5
    ctx->gpr[3] = ctx->gpr[10] + (u32)(s32)(5);

label_800F1840:
    ctx->pc = 0x800F1840u;
    // 800F1840: add   r0, r4, r0
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_800F1844:
    ctx->pc = 0x800F1844u;
    // 800F1844: extsh r3, r3
    {
        ctx->gpr[3] = (u32)(s32)(s16)ctx->gpr[3];
    }

label_800F1848:
    ctx->pc = 0x800F1848u;
    // 800F1848: extsh r4, r0
    {
        ctx->gpr[4] = (u32)(s32)(s16)ctx->gpr[0];
    }

label_800F184C:
    ctx->pc = 0x800F184Cu;
    // 800F184C: bl      0x80032924
    {
            ctx->lr = 0x800F1850u;
            ctx->pc = 0x80032924u;
            return;
    }

label_800F1850:
    ctx->pc = 0x800F1850u;
    ctx->downcount -= 24;
    // 800F1850: lwz     r0, -23228(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23228);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F1854:
    ctx->pc = 0x800F1854u;
    // 800F1854: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_800F1858:
    ctx->pc = 0x800F1858u;
    // 800F1858: lwz     r8, -23232(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23232);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_800F185C:
    ctx->pc = 0x800F185Cu;
    // 800F185C: li      r6, 168
    ctx->gpr[6] = (u32)(s32)(168);

label_800F1860:
    ctx->pc = 0x800F1860u;
    // 800F1860: subfic  r0, r0, 5
    {
        u64 res = (u64)(u32)(s32)(5) + (u64)(~ctx->gpr[0]) + 1u;
        ctx->gpr[0] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_800F1864:
    ctx->pc = 0x800F1864u;
    // 800F1864: lwz     r7, -23272(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23272);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_800F1868:
    ctx->pc = 0x800F1868u;
    // 800F1868: mulli   r3, r0, 5
    ctx->gpr[3] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)5);

label_800F186C:
    ctx->pc = 0x800F186Cu;
    // 800F186C: lwz     r4, -23324(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23324);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800F1870:
    ctx->pc = 0x800F1870u;
    // 800F1870: rlwinm r10, r7, 3, 0, 28
    {
        ctx->gpr[10] = dolrecomp_rotl32(ctx->gpr[7], 3u) & 0xFFFFFFF8u;
    }

label_800F1874:
    ctx->pc = 0x800F1874u;
    // 800F1874: li      r7, 168
    ctx->gpr[7] = (u32)(s32)(168);

label_800F1878:
    ctx->pc = 0x800F1878u;
    // 800F1878: mulli   r11, r8, 43
    ctx->gpr[11] = (u32)((s64)(s32)ctx->gpr[8] * (s64)(s32)43);

label_800F187C:
    ctx->pc = 0x800F187Cu;
    // 800F187C: li      r8, 168
    ctx->gpr[8] = (u32)(s32)(168);

label_800F1880:
    ctx->pc = 0x800F1880u;
    // 800F1880: addi    r0, r3, -3
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-3);

label_800F1884:
    ctx->pc = 0x800F1884u;
    // 800F1884: li      r9, 255
    ctx->gpr[9] = (u32)(s32)(255);

label_800F1888:
    ctx->pc = 0x800F1888u;
    // 800F1888: add   r3, r11, r10
    {
        u32 a = ctx->gpr[11];
        u32 b = ctx->gpr[10];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800F188C:
    ctx->pc = 0x800F188Cu;
    // 800F188C: add   r0, r4, r0
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_800F1890:
    ctx->pc = 0x800F1890u;
    // 800F1890: addi    r3, r3, 5
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(5);

label_800F1894:
    ctx->pc = 0x800F1894u;
    // 800F1894: extsh r3, r3
    {
        ctx->gpr[3] = (u32)(s32)(s16)ctx->gpr[3];
    }

label_800F1898:
    ctx->pc = 0x800F1898u;
    // 800F1898: extsh r4, r0
    {
        ctx->gpr[4] = (u32)(s32)(s16)ctx->gpr[0];
    }

label_800F189C:
    ctx->pc = 0x800F189Cu;
    // 800F189C: bl      0x80032924
    {
            ctx->lr = 0x800F18A0u;
            ctx->pc = 0x80032924u;
            return;
    }

label_800F18A0:
    ctx->pc = 0x800F18A0u;
    ctx->downcount -= 3;
    // 800F18A0: lwz     r0, -23208(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23208);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F18A4:
    ctx->pc = 0x800F18A4u;
    // 800F18A4: cmpwi   r0, 1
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

label_800F18A8:
    ctx->pc = 0x800F18A8u;
    // 800F18A8: bc    4, 2, 0x800F1908
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F1908;
        }
    }

label_800F18AC:
    ctx->pc = 0x800F18ACu;
    ctx->downcount -= 8;
    // 800F18AC: li      r3, 4
    ctx->gpr[3] = (u32)(s32)(4);

label_800F18B0:
    ctx->pc = 0x800F18B0u;
    // 800F18B0: li      r4, 170
    ctx->gpr[4] = (u32)(s32)(170);

label_800F18B4:
    ctx->pc = 0x800F18B4u;
    // 800F18B4: li      r5, 16
    ctx->gpr[5] = (u32)(s32)(16);

label_800F18B8:
    ctx->pc = 0x800F18B8u;
    // 800F18B8: li      r6, 168
    ctx->gpr[6] = (u32)(s32)(168);

label_800F18BC:
    ctx->pc = 0x800F18BCu;
    // 800F18BC: li      r7, 168
    ctx->gpr[7] = (u32)(s32)(168);

label_800F18C0:
    ctx->pc = 0x800F18C0u;
    // 800F18C0: li      r8, 168
    ctx->gpr[8] = (u32)(s32)(168);

label_800F18C4:
    ctx->pc = 0x800F18C4u;
    // 800F18C4: li      r9, 255
    ctx->gpr[9] = (u32)(s32)(255);

label_800F18C8:
    ctx->pc = 0x800F18C8u;
    // 800F18C8: bl      0x80032924
    {
            ctx->lr = 0x800F18CCu;
            ctx->pc = 0x80032924u;
            return;
    }

label_800F18CC:
    ctx->pc = 0x800F18CCu;
    ctx->downcount -= 15;
    // 800F18CC: li      r0, 255
    ctx->gpr[0] = (u32)(s32)(255);

label_800F18D0:
    ctx->pc = 0x800F18D0u;
    // 800F18D0: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_800F18D4:
    ctx->pc = 0x800F18D4u;
    // 800F18D4: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F18D8:
    ctx->pc = 0x800F18D8u;
    // 800F18D8: li      r0, 64
    ctx->gpr[0] = (u32)(s32)(64);

label_800F18DC:
    ctx->pc = 0x800F18DCu;
    // 800F18DC: addi    r5, r30, 248
    ctx->gpr[5] = ctx->gpr[30] + (u32)(s32)(248);

label_800F18E0:
    ctx->pc = 0x800F18E0u;
    // 800F18E0: li      r3, 14
    ctx->gpr[3] = (u32)(s32)(14);

label_800F18E4:
    ctx->pc = 0x800F18E4u;
    // 800F18E4: stw     r4, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800F18E8:
    ctx->pc = 0x800F18E8u;
    // 800F18E8: li      r4, 177
    ctx->gpr[4] = (u32)(s32)(177);

label_800F18EC:
    ctx->pc = 0x800F18ECu;
    // 800F18EC: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_800F18F0:
    ctx->pc = 0x800F18F0u;
    // 800F18F0: li      r7, 2
    ctx->gpr[7] = (u32)(s32)(2);

label_800F18F4:
    ctx->pc = 0x800F18F4u;
    // 800F18F4: stw     r0, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F18F8:
    ctx->pc = 0x800F18F8u;
    // 800F18F8: li      r8, 168
    ctx->gpr[8] = (u32)(s32)(168);

label_800F18FC:
    ctx->pc = 0x800F18FCu;
    // 800F18FC: li      r9, 168
    ctx->gpr[9] = (u32)(s32)(168);

label_800F1900:
    ctx->pc = 0x800F1900u;
    // 800F1900: li      r10, 168
    ctx->gpr[10] = (u32)(s32)(168);

label_800F1904:
    ctx->pc = 0x800F1904u;
    // 800F1904: bl      0x80009B14
    {
            ctx->lr = 0x800F1908u;
            ctx->pc = 0x80009B14u;
            return;
    }

label_800F1908:
    ctx->pc = 0x800F1908u;
    ctx->downcount -= 11;
    // 800F1908: lwz     r3, -23228(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23228);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800F190C:
    ctx->pc = 0x800F190Cu;
    // 800F190C: addi    r17, r30, 696
    ctx->gpr[17] = ctx->gpr[30] + (u32)(s32)(696);

label_800F1910:
    ctx->pc = 0x800F1910u;
    // 800F1910: lwz     r0, -23328(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23328);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F1914:
    ctx->pc = 0x800F1914u;
    // 800F1914: addi    r17, r17, 1
    ctx->gpr[17] = ctx->gpr[17] + (u32)(s32)(1);

label_800F1918:
    ctx->pc = 0x800F1918u;
    // 800F1918: mulli   r3, r3, 26
    ctx->gpr[3] = (u32)((s64)(s32)ctx->gpr[3] * (s64)(s32)26);

label_800F191C:
    ctx->pc = 0x800F191Cu;
    // 800F191C: add   r0, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_800F1920:
    ctx->pc = 0x800F1920u;
    // 800F1920: lbzx    r0, r17, r0
    {
        u32 ea = ctx->gpr[17] + ctx->gpr[0];
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800F1924:
    ctx->pc = 0x800F1924u;
    // 800F1924: rlwinm. r0, r0, 0, 30, 30
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00000002u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_800F1928:
    ctx->pc = 0x800F1928u;
    // 800F1928: bc    12, 2, 0x800F1954
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800F1954;
        }
    }

label_800F192C:
    ctx->pc = 0x800F192Cu;
    ctx->downcount -= 2;
    // 800F192C: cmpwi   r20, 0
    {
        s32 val_a = (s32)(ctx->gpr[20]);
        s32 val_b = (s32)(0);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800F1930:
    ctx->pc = 0x800F1930u;
    // 800F1930: bc    12, 2, 0x800F1954
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800F1954;
        }
    }

label_800F1934:
    ctx->pc = 0x800F1934u;
    ctx->downcount -= 8;
    // 800F1934: li      r3, 113
    ctx->gpr[3] = (u32)(s32)(113);

label_800F1938:
    ctx->pc = 0x800F1938u;
    // 800F1938: li      r4, 32
    ctx->gpr[4] = (u32)(s32)(32);

label_800F193C:
    ctx->pc = 0x800F193Cu;
    // 800F193C: li      r5, 18
    ctx->gpr[5] = (u32)(s32)(18);

label_800F1940:
    ctx->pc = 0x800F1940u;
    // 800F1940: li      r6, 168
    ctx->gpr[6] = (u32)(s32)(168);

label_800F1944:
    ctx->pc = 0x800F1944u;
    // 800F1944: li      r7, 168
    ctx->gpr[7] = (u32)(s32)(168);

label_800F1948:
    ctx->pc = 0x800F1948u;
    // 800F1948: li      r8, 168
    ctx->gpr[8] = (u32)(s32)(168);

label_800F194C:
    ctx->pc = 0x800F194Cu;
    // 800F194C: li      r9, 255
    ctx->gpr[9] = (u32)(s32)(255);

label_800F1950:
    ctx->pc = 0x800F1950u;
    // 800F1950: bl      0x80032924
    {
            ctx->lr = 0x800F1954u;
            ctx->pc = 0x80032924u;
            return;
    }

label_800F1954:
    ctx->pc = 0x800F1954u;
    ctx->downcount -= 9;
    // 800F1954: lwz     r3, -23228(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23228);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800F1958:
    ctx->pc = 0x800F1958u;
    // 800F1958: lwz     r0, -23328(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23328);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F195C:
    ctx->pc = 0x800F195Cu;
    // 800F195C: mulli   r3, r3, 26
    ctx->gpr[3] = (u32)((s64)(s32)ctx->gpr[3] * (s64)(s32)26);

label_800F1960:
    ctx->pc = 0x800F1960u;
    // 800F1960: add   r0, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_800F1964:
    ctx->pc = 0x800F1964u;
    // 800F1964: lbzx    r0, r17, r0
    {
        u32 ea = ctx->gpr[17] + ctx->gpr[0];
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800F1968:
    ctx->pc = 0x800F1968u;
    // 800F1968: rlwinm. r0, r0, 0, 29, 29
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

label_800F196C:
    ctx->pc = 0x800F196Cu;
    // 800F196C: bc    12, 2, 0x800F1990
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800F1990;
        }
    }

label_800F1970:
    ctx->pc = 0x800F1970u;
    ctx->downcount -= 8;
    // 800F1970: li      r3, 107
    ctx->gpr[3] = (u32)(s32)(107);

label_800F1974:
    ctx->pc = 0x800F1974u;
    // 800F1974: li      r4, 50
    ctx->gpr[4] = (u32)(s32)(50);

label_800F1978:
    ctx->pc = 0x800F1978u;
    // 800F1978: li      r5, 19
    ctx->gpr[5] = (u32)(s32)(19);

label_800F197C:
    ctx->pc = 0x800F197Cu;
    // 800F197C: li      r6, 168
    ctx->gpr[6] = (u32)(s32)(168);

label_800F1980:
    ctx->pc = 0x800F1980u;
    // 800F1980: li      r7, 168
    ctx->gpr[7] = (u32)(s32)(168);

label_800F1984:
    ctx->pc = 0x800F1984u;
    // 800F1984: li      r8, 168
    ctx->gpr[8] = (u32)(s32)(168);

label_800F1988:
    ctx->pc = 0x800F1988u;
    // 800F1988: li      r9, 255
    ctx->gpr[9] = (u32)(s32)(255);

label_800F198C:
    ctx->pc = 0x800F198Cu;
    // 800F198C: bl      0x80032924
    {
            ctx->lr = 0x800F1990u;
            ctx->pc = 0x80032924u;
            return;
    }

label_800F1990:
    ctx->pc = 0x800F1990u;
    ctx->downcount -= 3;
    // 800F1990: lwz     r0, -23208(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23208);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F1994:
    ctx->pc = 0x800F1994u;
    // 800F1994: cmpwi   r0, 0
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

label_800F1998:
    ctx->pc = 0x800F1998u;
    // 800F1998: bc    4, 2, 0x800F19A0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F19A0;
        }
    }

label_800F199C:
    ctx->pc = 0x800F199Cu;
    ctx->downcount -= 1;
    // 800F199C: bl      0x80035294
    {
            ctx->lr = 0x800F19A0u;
            ctx->pc = 0x80035294u;
            return;
    }

label_800F19A0:
    ctx->pc = 0x800F19A0u;
    ctx->downcount -= 16;
    // 800F19A0: lmw     r17, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        for (u32 r = 17; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_800F19A4:
    ctx->pc = 0x800F19A4u;
    // 800F19A4: lwz     r0, 100(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(100);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F19A8:
    ctx->pc = 0x800F19A8u;
    // 800F19A8: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_800F19AC:
    ctx->pc = 0x800F19ACu;
    // 800F19AC: addi    r1, r1, 96
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(96);

label_800F19B0:
    ctx->pc = 0x800F19B0u;
    // 800F19B0: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_800EE860;
        }
    }

label_800F19B4:
    ctx->pc = 0x800F19B4u;
    ctx->downcount -= 13;
    // 800F19B4: stwu     r1, -48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-48);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_800F19B8:
    ctx->pc = 0x800F19B8u;
    // 800F19B8: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_800F19BC:
    ctx->pc = 0x800F19BCu;
    // 800F19BC: lis     r3, -32712
    ctx->gpr[3] = ((u32)(s32)(-32712) << 16);

label_800F19C0:
    ctx->pc = 0x800F19C0u;
    // 800F19C0: stw     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F19C4:
    ctx->pc = 0x800F19C4u;
    // 800F19C4: stw     r31, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_800F19C8:
    ctx->pc = 0x800F19C8u;
    // 800F19C8: addi    r31, r3, -20192
    ctx->gpr[31] = ctx->gpr[3] + (u32)(s32)(-20192);

label_800F19CC:
    ctx->pc = 0x800F19CCu;
    // 800F19CC: addi    r3, r31, 872
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(872);

label_800F19D0:
    ctx->pc = 0x800F19D0u;
    // 800F19D0: stw     r30, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_800F19D4:
    ctx->pc = 0x800F19D4u;
    // 800F19D4: lwz     r4, -23272(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23272);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800F19D8:
    ctx->pc = 0x800F19D8u;
    // 800F19D8: rlwinm r0, r4, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 2u) & 0xFFFFFFFCu;
    }

label_800F19DC:
    ctx->pc = 0x800F19DCu;
    // 800F19DC: lwzx    r0, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F19E0:
    ctx->pc = 0x800F19E0u;
    // 800F19E0: cmpwi   r0, 0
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

label_800F19E4:
    ctx->pc = 0x800F19E4u;
    // 800F19E4: bc    12, 2, 0x800F1A1C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800F1A1C;
        }
    }

label_800F19E8:
    ctx->pc = 0x800F19E8u;
    ctx->downcount -= 14;
    // 800F19E8: addi    r0, r4, 1
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(1);

label_800F19EC:
    ctx->pc = 0x800F19ECu;
    // 800F19EC: lis     r4, -32711
    ctx->gpr[4] = ((u32)(s32)(-32711) << 16);

label_800F19F0:
    ctx->pc = 0x800F19F0u;
    // 800F19F0: mulli   r5, r0, 22904
    ctx->gpr[5] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)22904);

label_800F19F4:
    ctx->pc = 0x800F19F4u;
    // 800F19F4: addi    r3, r31, 2252
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(2252);

label_800F19F8:
    ctx->pc = 0x800F19F8u;
    // 800F19F8: addi    r0, r4, -9376
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(-9376);

label_800F19FC:
    ctx->pc = 0x800F19FCu;
    // 800F19FC: addi    r4, r2, -14324
    ctx->gpr[4] = ctx->gpr[2] + (u32)(s32)(-14324);

label_800F1A00:
    ctx->pc = 0x800F1A00u;
    // 800F1A00: add   r5, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

label_800F1A04:
    ctx->pc = 0x800F1A04u;
    // 800F1A04: addis   r5, r5, 4
    ctx->gpr[5] = ctx->gpr[5] + ((u32)(s32)(4) << 16);

label_800F1A08:
    ctx->pc = 0x800F1A08u;
    // 800F1A08: crxor   6, 6, 6
    {
        u32 a = (ctx->cr >> (31u - 6u)) & 1u;
        u32 b = (ctx->cr >> (31u - 6u)) & 1u;
        u32 mask = 0x80000000u >> 6;
        u32 value = (a ^ b) & 1u;
        ctx->cr = (ctx->cr & ~mask) | (value ? mask : 0u);
    }

label_800F1A0C:
    ctx->pc = 0x800F1A0Cu;
    // 800F1A0C: addi    r3, r3, 64
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(64);

label_800F1A10:
    ctx->pc = 0x800F1A10u;
    // 800F1A10: addi    r5, r5, 1924
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(1924);

label_800F1A14:
    ctx->pc = 0x800F1A14u;
    // 800F1A14: bl      0x801666F0
    {
            ctx->lr = 0x800F1A18u;
            ctx->pc = 0x801666F0u;
            return;
    }

label_800F1A18:
    ctx->pc = 0x800F1A18u;
    ctx->downcount -= 1;
    // 800F1A18: b       0x800F1A30
    {
            goto label_800F1A30;
    }

label_800F1A1C:
    ctx->pc = 0x800F1A1Cu;
    ctx->downcount -= 5;
    // 800F1A1C: addi    r3, r31, 2252
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(2252);

label_800F1A20:
    ctx->pc = 0x800F1A20u;
    // 800F1A20: addi    r4, r2, -14272
    ctx->gpr[4] = ctx->gpr[2] + (u32)(s32)(-14272);

label_800F1A24:
    ctx->pc = 0x800F1A24u;
    // 800F1A24: crxor   6, 6, 6
    {
        u32 a = (ctx->cr >> (31u - 6u)) & 1u;
        u32 b = (ctx->cr >> (31u - 6u)) & 1u;
        u32 mask = 0x80000000u >> 6;
        u32 value = (a ^ b) & 1u;
        ctx->cr = (ctx->cr & ~mask) | (value ? mask : 0u);
    }

label_800F1A28:
    ctx->pc = 0x800F1A28u;
    // 800F1A28: addi    r3, r3, 64
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(64);

label_800F1A2C:
    ctx->pc = 0x800F1A2Cu;
    // 800F1A2C: bl      0x801666F0
    {
            ctx->lr = 0x800F1A30u;
            ctx->pc = 0x801666F0u;
            return;
    }

label_800F1A30:
    ctx->pc = 0x800F1A30u;
    ctx->downcount -= 5;
    // 800F1A30: addi    r3, r31, 2252
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(2252);

label_800F1A34:
    ctx->pc = 0x800F1A34u;
    // 800F1A34: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_800F1A38:
    ctx->pc = 0x800F1A38u;
    // 800F1A38: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_800F1A3C:
    ctx->pc = 0x800F1A3Cu;
    // 800F1A3C: addi    r3, r3, 64
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(64);

label_800F1A40:
    ctx->pc = 0x800F1A40u;
    // 800F1A40: bl      0x8000A80C
    {
            ctx->lr = 0x800F1A44u;
            ctx->pc = 0x8000A80Cu;
            return;
    }

label_800F1A44:
    ctx->pc = 0x800F1A44u;
    ctx->downcount -= 15;
    // 800F1A44: lis     r4, -32711
    ctx->gpr[4] = ((u32)(s32)(-32711) << 16);

label_800F1A48:
    ctx->pc = 0x800F1A48u;
    // 800F1A48: rlwinm r6, r3, 0, 16, 31
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x0000FFFFu;
    }

label_800F1A4C:
    ctx->pc = 0x800F1A4Cu;
    // 800F1A4C: addi    r3, r4, -9376
    ctx->gpr[3] = ctx->gpr[4] + (u32)(s32)(-9376);

label_800F1A50:
    ctx->pc = 0x800F1A50u;
    // 800F1A50: lwz     r4, -23228(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23228);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800F1A54:
    ctx->pc = 0x800F1A54u;
    // 800F1A54: addis   r5, r3, 10
    ctx->gpr[5] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800F1A58:
    ctx->pc = 0x800F1A58u;
    // 800F1A58: lwz     r0, -8448(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-8448);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F1A5C:
    ctx->pc = 0x800F1A5Cu;
    // 800F1A5C: addi    r3, r31, 2252
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(2252);

label_800F1A60:
    ctx->pc = 0x800F1A60u;
    // 800F1A60: addi    r4, r4, 1
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(1);

label_800F1A64:
    ctx->pc = 0x800F1A64u;
    // 800F1A64: subf   r5, r6, r0
    {
        u32 a = ~ctx->gpr[6];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[5] = res;
    }

label_800F1A68:
    ctx->pc = 0x800F1A68u;
    // 800F1A68: addi    r3, r3, 128
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(128);

label_800F1A6C:
    ctx->pc = 0x800F1A6Cu;
    // 800F1A6C: rlwinm r0, r5, 1, 31, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[5], 1u) & 0x00000001u;
    }

label_800F1A70:
    ctx->pc = 0x800F1A70u;
    // 800F1A70: add   r0, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_800F1A74:
    ctx->pc = 0x800F1A74u;
    // 800F1A74: srawi r0, r0, 1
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

label_800F1A78:
    ctx->pc = 0x800F1A78u;
    // 800F1A78: stw     r0, -23224(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23224);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F1A7C:
    ctx->pc = 0x800F1A7Cu;
    // 800F1A7C: bl      0x8000A45C
    {
            ctx->lr = 0x800F1A80u;
            ctx->pc = 0x8000A45Cu;
            return;
    }

label_800F1A80:
    ctx->pc = 0x800F1A80u;
    ctx->downcount -= 4;
    // 800F1A80: addi    r3, r31, 2252
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(2252);

label_800F1A84:
    ctx->pc = 0x800F1A84u;
    // 800F1A84: li      r4, 279
    ctx->gpr[4] = (u32)(s32)(279);

label_800F1A88:
    ctx->pc = 0x800F1A88u;
    // 800F1A88: addi    r3, r3, 192
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(192);

label_800F1A8C:
    ctx->pc = 0x800F1A8Cu;
    // 800F1A8C: bl      0x8000B0A0
    {
            ctx->lr = 0x800F1A90u;
            ctx->pc = 0x8000B0A0u;
            return;
    }

label_800F1A90:
    ctx->pc = 0x800F1A90u;
    ctx->downcount -= 3;
    // 800F1A90: lwz     r0, -23232(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23232);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F1A94:
    ctx->pc = 0x800F1A94u;
    // 800F1A94: cmpwi   r0, 2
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

label_800F1A98:
    ctx->pc = 0x800F1A98u;
    // 800F1A98: bc    12, 2, 0x800F1AE8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800F1AE8;
        }
    }

label_800F1A9C:
    ctx->pc = 0x800F1A9Cu;
    ctx->downcount -= 1;
    // 800F1A9C: bc    4, 0, 0x800F1AB0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F1AB0;
        }
    }

label_800F1AA0:
    ctx->pc = 0x800F1AA0u;
    ctx->downcount -= 2;
    // 800F1AA0: cmpwi   r0, 0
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

label_800F1AA4:
    ctx->pc = 0x800F1AA4u;
    // 800F1AA4: bc    12, 2, 0x800F1AC0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800F1AC0;
        }
    }

label_800F1AA8:
    ctx->pc = 0x800F1AA8u;
    ctx->downcount -= 1;
    // 800F1AA8: bc    4, 0, 0x800F1AD4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F1AD4;
        }
    }

label_800F1AAC:
    ctx->pc = 0x800F1AACu;
    ctx->downcount -= 1;
    // 800F1AAC: b       0x800F1B20
    {
            goto label_800F1B20;
    }

label_800F1AB0:
    ctx->pc = 0x800F1AB0u;
    ctx->downcount -= 2;
    // 800F1AB0: cmpwi   r0, 4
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

label_800F1AB4:
    ctx->pc = 0x800F1AB4u;
    // 800F1AB4: bc    12, 2, 0x800F1B10
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800F1B10;
        }
    }

label_800F1AB8:
    ctx->pc = 0x800F1AB8u;
    ctx->downcount -= 1;
    // 800F1AB8: bc    4, 0, 0x800F1B20
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F1B20;
        }
    }

label_800F1ABC:
    ctx->pc = 0x800F1ABCu;
    ctx->downcount -= 1;
    // 800F1ABC: b       0x800F1AFC
    {
            goto label_800F1AFC;
    }

label_800F1AC0:
    ctx->pc = 0x800F1AC0u;
    ctx->downcount -= 4;
    // 800F1AC0: addi    r3, r31, 2252
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(2252);

label_800F1AC4:
    ctx->pc = 0x800F1AC4u;
    // 800F1AC4: li      r4, 306
    ctx->gpr[4] = (u32)(s32)(306);

label_800F1AC8:
    ctx->pc = 0x800F1AC8u;
    // 800F1AC8: addi    r3, r3, 256
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(256);

label_800F1ACC:
    ctx->pc = 0x800F1ACCu;
    // 800F1ACC: bl      0x8000B0A0
    {
            ctx->lr = 0x800F1AD0u;
            ctx->pc = 0x8000B0A0u;
            return;
    }

label_800F1AD0:
    ctx->pc = 0x800F1AD0u;
    ctx->downcount -= 1;
    // 800F1AD0: b       0x800F1B20
    {
            goto label_800F1B20;
    }

label_800F1AD4:
    ctx->pc = 0x800F1AD4u;
    ctx->downcount -= 4;
    // 800F1AD4: addi    r3, r31, 2252
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(2252);

label_800F1AD8:
    ctx->pc = 0x800F1AD8u;
    // 800F1AD8: li      r4, 313
    ctx->gpr[4] = (u32)(s32)(313);

label_800F1ADC:
    ctx->pc = 0x800F1ADCu;
    // 800F1ADC: addi    r3, r3, 256
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(256);

label_800F1AE0:
    ctx->pc = 0x800F1AE0u;
    // 800F1AE0: bl      0x8000B0A0
    {
            ctx->lr = 0x800F1AE4u;
            ctx->pc = 0x8000B0A0u;
            return;
    }

label_800F1AE4:
    ctx->pc = 0x800F1AE4u;
    ctx->downcount -= 1;
    // 800F1AE4: b       0x800F1B20
    {
            goto label_800F1B20;
    }

label_800F1AE8:
    ctx->pc = 0x800F1AE8u;
    ctx->downcount -= 4;
    // 800F1AE8: addi    r3, r31, 2252
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(2252);

label_800F1AEC:
    ctx->pc = 0x800F1AECu;
    // 800F1AEC: li      r4, 309
    ctx->gpr[4] = (u32)(s32)(309);

label_800F1AF0:
    ctx->pc = 0x800F1AF0u;
    // 800F1AF0: addi    r3, r3, 256
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(256);

label_800F1AF4:
    ctx->pc = 0x800F1AF4u;
    // 800F1AF4: bl      0x8000B0A0
    {
            ctx->lr = 0x800F1AF8u;
            ctx->pc = 0x8000B0A0u;
            return;
    }

label_800F1AF8:
    ctx->pc = 0x800F1AF8u;
    ctx->downcount -= 1;
    // 800F1AF8: b       0x800F1B20
    {
            goto label_800F1B20;
    }

label_800F1AFC:
    ctx->pc = 0x800F1AFCu;
    ctx->downcount -= 4;
    // 800F1AFC: addi    r3, r31, 2252
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(2252);

label_800F1B00:
    ctx->pc = 0x800F1B00u;
    // 800F1B00: li      r4, 314
    ctx->gpr[4] = (u32)(s32)(314);

label_800F1B04:
    ctx->pc = 0x800F1B04u;
    // 800F1B04: addi    r3, r3, 256
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(256);

label_800F1B08:
    ctx->pc = 0x800F1B08u;
    // 800F1B08: bl      0x8000B0A0
    {
            ctx->lr = 0x800F1B0Cu;
            ctx->pc = 0x8000B0A0u;
            return;
    }

label_800F1B0C:
    ctx->pc = 0x800F1B0Cu;
    ctx->downcount -= 1;
    // 800F1B0C: b       0x800F1B20
    {
            goto label_800F1B20;
    }

label_800F1B10:
    ctx->pc = 0x800F1B10u;
    ctx->downcount -= 4;
    // 800F1B10: addi    r3, r31, 2252
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(2252);

label_800F1B14:
    ctx->pc = 0x800F1B14u;
    // 800F1B14: li      r4, 311
    ctx->gpr[4] = (u32)(s32)(311);

label_800F1B18:
    ctx->pc = 0x800F1B18u;
    // 800F1B18: addi    r3, r3, 256
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(256);

label_800F1B1C:
    ctx->pc = 0x800F1B1Cu;
    // 800F1B1C: bl      0x8000B0A0
    {
            ctx->lr = 0x800F1B20u;
            ctx->pc = 0x8000B0A0u;
            return;
    }

label_800F1B20:
    ctx->pc = 0x800F1B20u;
    ctx->downcount -= 4;
    // 800F1B20: addi    r3, r31, 2252
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(2252);

label_800F1B24:
    ctx->pc = 0x800F1B24u;
    // 800F1B24: li      r4, 312
    ctx->gpr[4] = (u32)(s32)(312);

label_800F1B28:
    ctx->pc = 0x800F1B28u;
    // 800F1B28: addi    r3, r3, 320
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(320);

label_800F1B2C:
    ctx->pc = 0x800F1B2Cu;
    // 800F1B2C: bl      0x8000B0A0
    {
            ctx->lr = 0x800F1B30u;
            ctx->pc = 0x8000B0A0u;
            return;
    }

label_800F1B30:
    ctx->pc = 0x800F1B30u;
    ctx->downcount -= 6;
    // 800F1B30: addi    r3, r31, 2252
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(2252);

label_800F1B34:
    ctx->pc = 0x800F1B34u;
    // 800F1B34: addi    r4, r2, -14324
    ctx->gpr[4] = ctx->gpr[2] + (u32)(s32)(-14324);

label_800F1B38:
    ctx->pc = 0x800F1B38u;
    // 800F1B38: addi    r5, r2, -14264
    ctx->gpr[5] = ctx->gpr[2] + (u32)(s32)(-14264);

label_800F1B3C:
    ctx->pc = 0x800F1B3Cu;
    // 800F1B3C: crxor   6, 6, 6
    {
        u32 a = (ctx->cr >> (31u - 6u)) & 1u;
        u32 b = (ctx->cr >> (31u - 6u)) & 1u;
        u32 mask = 0x80000000u >> 6;
        u32 value = (a ^ b) & 1u;
        ctx->cr = (ctx->cr & ~mask) | (value ? mask : 0u);
    }

label_800F1B40:
    ctx->pc = 0x800F1B40u;
    // 800F1B40: addi    r3, r3, 384
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(384);

label_800F1B44:
    ctx->pc = 0x800F1B44u;
    // 800F1B44: bl      0x801666F0
    {
            ctx->lr = 0x800F1B48u;
            ctx->pc = 0x801666F0u;
            return;
    }

label_800F1B48:
    ctx->pc = 0x800F1B48u;
    ctx->downcount -= 6;
    // 800F1B48: lwz     r6, -23272(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23272);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_800F1B4C:
    ctx->pc = 0x800F1B4Cu;
    // 800F1B4C: addi    r3, r31, 872
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(872);

label_800F1B50:
    ctx->pc = 0x800F1B50u;
    // 800F1B50: rlwinm r0, r6, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[6], 2u) & 0xFFFFFFFCu;
    }

label_800F1B54:
    ctx->pc = 0x800F1B54u;
    // 800F1B54: lwzx    r0, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F1B58:
    ctx->pc = 0x800F1B58u;
    // 800F1B58: cmpwi   r0, 0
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

label_800F1B5C:
    ctx->pc = 0x800F1B5Cu;
    // 800F1B5C: bc    12, 2, 0x800F1BCC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800F1BCC;
        }
    }

label_800F1B60:
    ctx->pc = 0x800F1B60u;
    ctx->downcount -= 15;
    // 800F1B60: lis     r4, -32711
    ctx->gpr[4] = ((u32)(s32)(-32711) << 16);

label_800F1B64:
    ctx->pc = 0x800F1B64u;
    // 800F1B64: addi    r3, r1, 8
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(8);

label_800F1B68:
    ctx->pc = 0x800F1B68u;
    // 800F1B68: addi    r5, r4, -9376
    ctx->gpr[5] = ctx->gpr[4] + (u32)(s32)(-9376);

label_800F1B6C:
    ctx->pc = 0x800F1B6Cu;
    // 800F1B6C: addi    r4, r2, -14308
    ctx->gpr[4] = ctx->gpr[2] + (u32)(s32)(-14308);

label_800F1B70:
    ctx->pc = 0x800F1B70u;
    // 800F1B70: mulli   r0, r6, 22904
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[6] * (s64)(s32)22904);

label_800F1B74:
    ctx->pc = 0x800F1B74u;
    // 800F1B74: addis   r5, r5, 4
    ctx->gpr[5] = ctx->gpr[5] + ((u32)(s32)(4) << 16);

label_800F1B78:
    ctx->pc = 0x800F1B78u;
    // 800F1B78: add   r5, r5, r0
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

label_800F1B7C:
    ctx->pc = 0x800F1B7Cu;
    // 800F1B7C: lfs     f0, 24860(r5)
    if (!ppc_fp_available_inline(ctx, 0x800F1B7Cu)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(24860);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_800F1B80:
    ctx->pc = 0x800F1B80u;
    // 800F1B80: fctiwz    f0, f0
    if (!ppc_fp_available_inline(ctx, 0x800F1B80u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[0], true, &result)) ctx->fpr[0] = dolrecomp_f64_from_bits(result); }

label_800F1B84:
    ctx->pc = 0x800F1B84u;
    // 800F1B84: stfd     f0, 24(r1)
    if (!ppc_fp_available_inline(ctx, 0x800F1B84u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_800F1B88:
    ctx->pc = 0x800F1B88u;
    // 800F1B88: lwz     r5, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800F1B8C:
    ctx->pc = 0x800F1B8Cu;
    // 800F1B8C: crxor   6, 6, 6
    {
        u32 a = (ctx->cr >> (31u - 6u)) & 1u;
        u32 b = (ctx->cr >> (31u - 6u)) & 1u;
        u32 mask = 0x80000000u >> 6;
        u32 value = (a ^ b) & 1u;
        ctx->cr = (ctx->cr & ~mask) | (value ? mask : 0u);
    }

label_800F1B90:
    ctx->pc = 0x800F1B90u;
    // 800F1B90: bl      0x801666F0
    {
            ctx->lr = 0x800F1B94u;
            ctx->pc = 0x801666F0u;
            return;
    }

label_800F1B94:
    ctx->pc = 0x800F1B94u;
    ctx->downcount -= 5;
    // 800F1B94: addi    r30, r31, 2252
    ctx->gpr[30] = ctx->gpr[31] + (u32)(s32)(2252);

label_800F1B98:
    ctx->pc = 0x800F1B98u;
    // 800F1B98: addi    r4, r1, 8
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(8);

label_800F1B9C:
    ctx->pc = 0x800F1B9Cu;
    // 800F1B9C: addi    r30, r30, 448
    ctx->gpr[30] = ctx->gpr[30] + (u32)(s32)(448);

label_800F1BA0:
    ctx->pc = 0x800F1BA0u;
    // 800F1BA0: or   r3, r30, r30
    {
        ctx->gpr[3] = ctx->gpr[30] | ctx->gpr[30];
    }

label_800F1BA4:
    ctx->pc = 0x800F1BA4u;
    // 800F1BA4: bl      0x8000A2B8
    {
            ctx->lr = 0x800F1BA8u;
            ctx->pc = 0x8000A2B8u;
            return;
    }

label_800F1BA8:
    ctx->pc = 0x800F1BA8u;
    ctx->downcount -= 4;
    // 800F1BA8: or   r3, r30, r30
    {
        ctx->gpr[3] = ctx->gpr[30] | ctx->gpr[30];
    }

label_800F1BAC:
    ctx->pc = 0x800F1BACu;
    // 800F1BAC: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_800F1BB0:
    ctx->pc = 0x800F1BB0u;
    // 800F1BB0: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_800F1BB4:
    ctx->pc = 0x800F1BB4u;
    // 800F1BB4: bl      0x8000A80C
    {
            ctx->lr = 0x800F1BB8u;
            ctx->pc = 0x8000A80Cu;
            return;
    }

label_800F1BB8:
    ctx->pc = 0x800F1BB8u;
    ctx->downcount -= 5;
    // 800F1BB8: rlwinm r0, r3, 0, 16, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x0000FFFFu;
    }

label_800F1BBC:
    ctx->pc = 0x800F1BBCu;
    // 800F1BBC: stw     r0, 1080(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(1080);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F1BC0:
    ctx->pc = 0x800F1BC0u;
    // 800F1BC0: subfic  r0, r0, 69
    {
        u64 res = (u64)(u32)(s32)(69) + (u64)(~ctx->gpr[0]) + 1u;
        ctx->gpr[0] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_800F1BC4:
    ctx->pc = 0x800F1BC4u;
    // 800F1BC4: stw     r0, 1080(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(1080);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F1BC8:
    ctx->pc = 0x800F1BC8u;
    // 800F1BC8: b       0x800F1C08
    {
            goto label_800F1C08;
    }

label_800F1BCC:
    ctx->pc = 0x800F1BCCu;
    ctx->downcount -= 7;
    // 800F1BCC: addi    r30, r31, 2252
    ctx->gpr[30] = ctx->gpr[31] + (u32)(s32)(2252);

label_800F1BD0:
    ctx->pc = 0x800F1BD0u;
    // 800F1BD0: addi    r4, r2, -14324
    ctx->gpr[4] = ctx->gpr[2] + (u32)(s32)(-14324);

label_800F1BD4:
    ctx->pc = 0x800F1BD4u;
    // 800F1BD4: addi    r30, r30, 448
    ctx->gpr[30] = ctx->gpr[30] + (u32)(s32)(448);

label_800F1BD8:
    ctx->pc = 0x800F1BD8u;
    // 800F1BD8: addi    r5, r2, -14256
    ctx->gpr[5] = ctx->gpr[2] + (u32)(s32)(-14256);

label_800F1BDC:
    ctx->pc = 0x800F1BDCu;
    // 800F1BDC: or   r3, r30, r30
    {
        ctx->gpr[3] = ctx->gpr[30] | ctx->gpr[30];
    }

label_800F1BE0:
    ctx->pc = 0x800F1BE0u;
    // 800F1BE0: crxor   6, 6, 6
    {
        u32 a = (ctx->cr >> (31u - 6u)) & 1u;
        u32 b = (ctx->cr >> (31u - 6u)) & 1u;
        u32 mask = 0x80000000u >> 6;
        u32 value = (a ^ b) & 1u;
        ctx->cr = (ctx->cr & ~mask) | (value ? mask : 0u);
    }

label_800F1BE4:
    ctx->pc = 0x800F1BE4u;
    // 800F1BE4: bl      0x801666F0
    {
            ctx->lr = 0x800F1BE8u;
            ctx->pc = 0x801666F0u;
            return;
    }

label_800F1BE8:
    ctx->pc = 0x800F1BE8u;
    ctx->downcount -= 4;
    // 800F1BE8: or   r3, r30, r30
    {
        ctx->gpr[3] = ctx->gpr[30] | ctx->gpr[30];
    }

label_800F1BEC:
    ctx->pc = 0x800F1BECu;
    // 800F1BEC: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_800F1BF0:
    ctx->pc = 0x800F1BF0u;
    // 800F1BF0: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_800F1BF4:
    ctx->pc = 0x800F1BF4u;
    // 800F1BF4: bl      0x8000A80C
    {
            ctx->lr = 0x800F1BF8u;
            ctx->pc = 0x8000A80Cu;
            return;
    }

label_800F1BF8:
    ctx->pc = 0x800F1BF8u;
    ctx->downcount -= 4;
    // 800F1BF8: rlwinm r0, r3, 0, 16, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x0000FFFFu;
    }

label_800F1BFC:
    ctx->pc = 0x800F1BFCu;
    // 800F1BFC: stw     r0, 1080(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(1080);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F1C00:
    ctx->pc = 0x800F1C00u;
    // 800F1C00: subfic  r0, r0, 69
    {
        u64 res = (u64)(u32)(s32)(69) + (u64)(~ctx->gpr[0]) + 1u;
        ctx->gpr[0] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_800F1C04:
    ctx->pc = 0x800F1C04u;
    // 800F1C04: stw     r0, 1080(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(1080);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F1C08:
    ctx->pc = 0x800F1C08u;
    ctx->downcount -= 4;
    // 800F1C08: addi    r3, r31, 2252
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(2252);

label_800F1C0C:
    ctx->pc = 0x800F1C0Cu;
    // 800F1C0C: li      r4, 272
    ctx->gpr[4] = (u32)(s32)(272);

label_800F1C10:
    ctx->pc = 0x800F1C10u;
    // 800F1C10: addi    r3, r3, 512
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(512);

label_800F1C14:
    ctx->pc = 0x800F1C14u;
    // 800F1C14: bl      0x8000B0A0
    {
            ctx->lr = 0x800F1C18u;
            ctx->pc = 0x8000B0A0u;
            return;
    }

label_800F1C18:
    ctx->pc = 0x800F1C18u;
    ctx->downcount -= 6;
    // 800F1C18: lwz     r6, -23272(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23272);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_800F1C1C:
    ctx->pc = 0x800F1C1Cu;
    // 800F1C1C: addi    r3, r31, 872
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(872);

label_800F1C20:
    ctx->pc = 0x800F1C20u;
    // 800F1C20: rlwinm r0, r6, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[6], 2u) & 0xFFFFFFFCu;
    }

label_800F1C24:
    ctx->pc = 0x800F1C24u;
    // 800F1C24: lwzx    r0, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F1C28:
    ctx->pc = 0x800F1C28u;
    // 800F1C28: cmpwi   r0, 0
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

label_800F1C2C:
    ctx->pc = 0x800F1C2Cu;
    // 800F1C2C: bc    12, 2, 0x800F1CA0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800F1CA0;
        }
    }

label_800F1C30:
    ctx->pc = 0x800F1C30u;
    ctx->downcount -= 15;
    // 800F1C30: lis     r4, -32711
    ctx->gpr[4] = ((u32)(s32)(-32711) << 16);

label_800F1C34:
    ctx->pc = 0x800F1C34u;
    // 800F1C34: addi    r3, r1, 8
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(8);

label_800F1C38:
    ctx->pc = 0x800F1C38u;
    // 800F1C38: addi    r5, r4, -9376
    ctx->gpr[5] = ctx->gpr[4] + (u32)(s32)(-9376);

label_800F1C3C:
    ctx->pc = 0x800F1C3Cu;
    // 800F1C3C: addi    r4, r2, -14308
    ctx->gpr[4] = ctx->gpr[2] + (u32)(s32)(-14308);

label_800F1C40:
    ctx->pc = 0x800F1C40u;
    // 800F1C40: mulli   r0, r6, 22904
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[6] * (s64)(s32)22904);

label_800F1C44:
    ctx->pc = 0x800F1C44u;
    // 800F1C44: addis   r5, r5, 5
    ctx->gpr[5] = ctx->gpr[5] + ((u32)(s32)(5) << 16);

label_800F1C48:
    ctx->pc = 0x800F1C48u;
    // 800F1C48: add   r5, r5, r0
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

label_800F1C4C:
    ctx->pc = 0x800F1C4Cu;
    // 800F1C4C: lfs     f0, -32408(r5)
    if (!ppc_fp_available_inline(ctx, 0x800F1C4Cu)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32408);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_800F1C50:
    ctx->pc = 0x800F1C50u;
    // 800F1C50: fctiwz    f0, f0
    if (!ppc_fp_available_inline(ctx, 0x800F1C50u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[0], true, &result)) ctx->fpr[0] = dolrecomp_f64_from_bits(result); }

label_800F1C54:
    ctx->pc = 0x800F1C54u;
    // 800F1C54: stfd     f0, 24(r1)
    if (!ppc_fp_available_inline(ctx, 0x800F1C54u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_800F1C58:
    ctx->pc = 0x800F1C58u;
    // 800F1C58: lwz     r5, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800F1C5C:
    ctx->pc = 0x800F1C5Cu;
    // 800F1C5C: crxor   6, 6, 6
    {
        u32 a = (ctx->cr >> (31u - 6u)) & 1u;
        u32 b = (ctx->cr >> (31u - 6u)) & 1u;
        u32 mask = 0x80000000u >> 6;
        u32 value = (a ^ b) & 1u;
        ctx->cr = (ctx->cr & ~mask) | (value ? mask : 0u);
    }

label_800F1C60:
    ctx->pc = 0x800F1C60u;
    // 800F1C60: bl      0x801666F0
    {
            ctx->lr = 0x800F1C64u;
            ctx->pc = 0x801666F0u;
            return;
    }

label_800F1C64:
    ctx->pc = 0x800F1C64u;
    ctx->downcount -= 5;
    // 800F1C64: addi    r30, r31, 2252
    ctx->gpr[30] = ctx->gpr[31] + (u32)(s32)(2252);

label_800F1C68:
    ctx->pc = 0x800F1C68u;
    // 800F1C68: addi    r4, r1, 8
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(8);

label_800F1C6C:
    ctx->pc = 0x800F1C6Cu;
    // 800F1C6C: addi    r30, r30, 576
    ctx->gpr[30] = ctx->gpr[30] + (u32)(s32)(576);

label_800F1C70:
    ctx->pc = 0x800F1C70u;
    // 800F1C70: or   r3, r30, r30
    {
        ctx->gpr[3] = ctx->gpr[30] | ctx->gpr[30];
    }

label_800F1C74:
    ctx->pc = 0x800F1C74u;
    // 800F1C74: bl      0x8000A2B8
    {
            ctx->lr = 0x800F1C78u;
            ctx->pc = 0x8000A2B8u;
            return;
    }

label_800F1C78:
    ctx->pc = 0x800F1C78u;
    ctx->downcount -= 4;
    // 800F1C78: or   r3, r30, r30
    {
        ctx->gpr[3] = ctx->gpr[30] | ctx->gpr[30];
    }

label_800F1C7C:
    ctx->pc = 0x800F1C7Cu;
    // 800F1C7C: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_800F1C80:
    ctx->pc = 0x800F1C80u;
    // 800F1C80: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_800F1C84:
    ctx->pc = 0x800F1C84u;
    // 800F1C84: bl      0x8000A80C
    {
            ctx->lr = 0x800F1C88u;
            ctx->pc = 0x8000A80Cu;
            return;
    }

label_800F1C88:
    ctx->pc = 0x800F1C88u;
    ctx->downcount -= 6;
    // 800F1C88: rlwinm r0, r3, 0, 16, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x0000FFFFu;
    }

label_800F1C8C:
    ctx->pc = 0x800F1C8Cu;
    // 800F1C8C: addi    r3, r31, 1080
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(1080);

label_800F1C90:
    ctx->pc = 0x800F1C90u;
    // 800F1C90: stw     r0, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F1C94:
    ctx->pc = 0x800F1C94u;
    // 800F1C94: subfic  r0, r0, 69
    {
        u64 res = (u64)(u32)(s32)(69) + (u64)(~ctx->gpr[0]) + 1u;
        ctx->gpr[0] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_800F1C98:
    ctx->pc = 0x800F1C98u;
    // 800F1C98: stw     r0, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F1C9C:
    ctx->pc = 0x800F1C9Cu;
    // 800F1C9C: b       0x800F1CE0
    {
            goto label_800F1CE0;
    }

label_800F1CA0:
    ctx->pc = 0x800F1CA0u;
    ctx->downcount -= 7;
    // 800F1CA0: addi    r30, r31, 2252
    ctx->gpr[30] = ctx->gpr[31] + (u32)(s32)(2252);

label_800F1CA4:
    ctx->pc = 0x800F1CA4u;
    // 800F1CA4: addi    r4, r2, -14324
    ctx->gpr[4] = ctx->gpr[2] + (u32)(s32)(-14324);

label_800F1CA8:
    ctx->pc = 0x800F1CA8u;
    // 800F1CA8: addi    r30, r30, 576
    ctx->gpr[30] = ctx->gpr[30] + (u32)(s32)(576);

label_800F1CAC:
    ctx->pc = 0x800F1CACu;
    // 800F1CAC: addi    r5, r2, -14256
    ctx->gpr[5] = ctx->gpr[2] + (u32)(s32)(-14256);

label_800F1CB0:
    ctx->pc = 0x800F1CB0u;
    // 800F1CB0: or   r3, r30, r30
    {
        ctx->gpr[3] = ctx->gpr[30] | ctx->gpr[30];
    }

label_800F1CB4:
    ctx->pc = 0x800F1CB4u;
    // 800F1CB4: crxor   6, 6, 6
    {
        u32 a = (ctx->cr >> (31u - 6u)) & 1u;
        u32 b = (ctx->cr >> (31u - 6u)) & 1u;
        u32 mask = 0x80000000u >> 6;
        u32 value = (a ^ b) & 1u;
        ctx->cr = (ctx->cr & ~mask) | (value ? mask : 0u);
    }

label_800F1CB8:
    ctx->pc = 0x800F1CB8u;
    // 800F1CB8: bl      0x801666F0
    {
            ctx->lr = 0x800F1CBCu;
            ctx->pc = 0x801666F0u;
            return;
    }

label_800F1CBC:
    ctx->pc = 0x800F1CBCu;
    ctx->downcount -= 4;
    // 800F1CBC: or   r3, r30, r30
    {
        ctx->gpr[3] = ctx->gpr[30] | ctx->gpr[30];
    }

label_800F1CC0:
    ctx->pc = 0x800F1CC0u;
    // 800F1CC0: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_800F1CC4:
    ctx->pc = 0x800F1CC4u;
    // 800F1CC4: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_800F1CC8:
    ctx->pc = 0x800F1CC8u;
    // 800F1CC8: bl      0x8000A80C
    {
            ctx->lr = 0x800F1CCCu;
            ctx->pc = 0x8000A80Cu;
            return;
    }

label_800F1CCC:
    ctx->pc = 0x800F1CCCu;
    ctx->downcount -= 5;
    // 800F1CCC: rlwinm r0, r3, 0, 16, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x0000FFFFu;
    }

label_800F1CD0:
    ctx->pc = 0x800F1CD0u;
    // 800F1CD0: addi    r3, r31, 1080
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(1080);

label_800F1CD4:
    ctx->pc = 0x800F1CD4u;
    // 800F1CD4: stw     r0, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F1CD8:
    ctx->pc = 0x800F1CD8u;
    // 800F1CD8: subfic  r0, r0, 69
    {
        u64 res = (u64)(u32)(s32)(69) + (u64)(~ctx->gpr[0]) + 1u;
        ctx->gpr[0] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_800F1CDC:
    ctx->pc = 0x800F1CDCu;
    // 800F1CDC: stw     r0, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F1CE0:
    ctx->pc = 0x800F1CE0u;
    ctx->downcount -= 12;
    // 800F1CE0: lwz     r5, -23272(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23272);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800F1CE4:
    ctx->pc = 0x800F1CE4u;
    // 800F1CE4: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800F1CE8:
    ctx->pc = 0x800F1CE8u;
    // 800F1CE8: addi    r0, r3, -9376
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800F1CEC:
    ctx->pc = 0x800F1CECu;
    // 800F1CEC: addi    r4, r31, 348
    ctx->gpr[4] = ctx->gpr[31] + (u32)(s32)(348);

label_800F1CF0:
    ctx->pc = 0x800F1CF0u;
    // 800F1CF0: addi    r3, r5, 1
    ctx->gpr[3] = ctx->gpr[5] + (u32)(s32)(1);

label_800F1CF4:
    ctx->pc = 0x800F1CF4u;
    // 800F1CF4: mulli   r3, r3, 22904
    ctx->gpr[3] = (u32)((s64)(s32)ctx->gpr[3] * (s64)(s32)22904);

label_800F1CF8:
    ctx->pc = 0x800F1CF8u;
    // 800F1CF8: add   r3, r0, r3
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800F1CFC:
    ctx->pc = 0x800F1CFCu;
    // 800F1CFC: addis   r3, r3, 4
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(4) << 16);

label_800F1D00:
    ctx->pc = 0x800F1D00u;
    // 800F1D00: addi    r3, r3, -11864
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-11864);

label_800F1D04:
    ctx->pc = 0x800F1D04u;
    // 800F1D04: bl      0x800AB788
    {
            ctx->lr = 0x800F1D08u;
            ctx->pc = 0x800AB788u;
            return;
    }

label_800F1D08:
    ctx->pc = 0x800F1D08u;
    ctx->downcount -= 4;
    // 800F1D08: addi    r3, r31, 2052
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(2052);

label_800F1D0C:
    ctx->pc = 0x800F1D0Cu;
    // 800F1D0C: li      r4, 275
    ctx->gpr[4] = (u32)(s32)(275);

label_800F1D10:
    ctx->pc = 0x800F1D10u;
    // 800F1D10: addi    r3, r3, 40
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(40);

label_800F1D14:
    ctx->pc = 0x800F1D14u;
    // 800F1D14: bl      0x8000B0A0
    {
            ctx->lr = 0x800F1D18u;
            ctx->pc = 0x8000B0A0u;
            return;
    }

label_800F1D18:
    ctx->pc = 0x800F1D18u;
    ctx->downcount -= 7;
    // 800F1D18: lis     r4, -32736
    ctx->gpr[4] = ((u32)(s32)(-32736) << 16);

label_800F1D1C:
    ctx->pc = 0x800F1D1Cu;
    // 800F1D1C: addi    r3, r31, 2052
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(2052);

label_800F1D20:
    ctx->pc = 0x800F1D20u;
    // 800F1D20: addi    r5, r4, -3704
    ctx->gpr[5] = ctx->gpr[4] + (u32)(s32)(-3704);

label_800F1D24:
    ctx->pc = 0x800F1D24u;
    // 800F1D24: addi    r4, r2, -14324
    ctx->gpr[4] = ctx->gpr[2] + (u32)(s32)(-14324);

label_800F1D28:
    ctx->pc = 0x800F1D28u;
    // 800F1D28: crxor   6, 6, 6
    {
        u32 a = (ctx->cr >> (31u - 6u)) & 1u;
        u32 b = (ctx->cr >> (31u - 6u)) & 1u;
        u32 mask = 0x80000000u >> 6;
        u32 value = (a ^ b) & 1u;
        ctx->cr = (ctx->cr & ~mask) | (value ? mask : 0u);
    }

label_800F1D2C:
    ctx->pc = 0x800F1D2Cu;
    // 800F1D2C: addi    r3, r3, 60
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(60);

label_800F1D30:
    ctx->pc = 0x800F1D30u;
    // 800F1D30: bl      0x801666F0
    {
            ctx->lr = 0x800F1D34u;
            ctx->pc = 0x801666F0u;
            return;
    }

label_800F1D34:
    ctx->pc = 0x800F1D34u;
    ctx->downcount -= 4;
    // 800F1D34: addi    r3, r31, 2052
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(2052);

label_800F1D38:
    ctx->pc = 0x800F1D38u;
    // 800F1D38: li      r4, 276
    ctx->gpr[4] = (u32)(s32)(276);

label_800F1D3C:
    ctx->pc = 0x800F1D3Cu;
    // 800F1D3C: addi    r3, r3, 80
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(80);

label_800F1D40:
    ctx->pc = 0x800F1D40u;
    // 800F1D40: bl      0x8000B0A0
    {
            ctx->lr = 0x800F1D44u;
            ctx->pc = 0x8000B0A0u;
            return;
    }

label_800F1D44:
    ctx->pc = 0x800F1D44u;
    ctx->downcount -= 6;
    // 800F1D44: addi    r3, r31, 2052
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(2052);

label_800F1D48:
    ctx->pc = 0x800F1D48u;
    // 800F1D48: addi    r4, r2, -14324
    ctx->gpr[4] = ctx->gpr[2] + (u32)(s32)(-14324);

label_800F1D4C:
    ctx->pc = 0x800F1D4Cu;
    // 800F1D4C: addi    r5, r2, -14248
    ctx->gpr[5] = ctx->gpr[2] + (u32)(s32)(-14248);

label_800F1D50:
    ctx->pc = 0x800F1D50u;
    // 800F1D50: crxor   6, 6, 6
    {
        u32 a = (ctx->cr >> (31u - 6u)) & 1u;
        u32 b = (ctx->cr >> (31u - 6u)) & 1u;
        u32 mask = 0x80000000u >> 6;
        u32 value = (a ^ b) & 1u;
        ctx->cr = (ctx->cr & ~mask) | (value ? mask : 0u);
    }

label_800F1D54:
    ctx->pc = 0x800F1D54u;
    // 800F1D54: addi    r3, r3, 100
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(100);

label_800F1D58:
    ctx->pc = 0x800F1D58u;
    // 800F1D58: bl      0x801666F0
    {
            ctx->lr = 0x800F1D5Cu;
            ctx->pc = 0x801666F0u;
            return;
    }

label_800F1D5C:
    ctx->pc = 0x800F1D5Cu;
    ctx->downcount -= 4;
    // 800F1D5C: addi    r3, r31, 2052
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(2052);

label_800F1D60:
    ctx->pc = 0x800F1D60u;
    // 800F1D60: li      r4, 277
    ctx->gpr[4] = (u32)(s32)(277);

label_800F1D64:
    ctx->pc = 0x800F1D64u;
    // 800F1D64: addi    r3, r3, 120
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(120);

label_800F1D68:
    ctx->pc = 0x800F1D68u;
    // 800F1D68: bl      0x8000B0A0
    {
            ctx->lr = 0x800F1D6Cu;
            ctx->pc = 0x8000B0A0u;
            return;
    }

label_800F1D6C:
    ctx->pc = 0x800F1D6Cu;
    ctx->downcount -= 6;
    // 800F1D6C: lwz     r0, -23272(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23272);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F1D70:
    ctx->pc = 0x800F1D70u;
    // 800F1D70: addi    r3, r31, 872
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(872);

label_800F1D74:
    ctx->pc = 0x800F1D74u;
    // 800F1D74: rlwinm r0, r0, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_800F1D78:
    ctx->pc = 0x800F1D78u;
    // 800F1D78: lwzx    r0, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F1D7C:
    ctx->pc = 0x800F1D7Cu;
    // 800F1D7C: cmpwi   r0, 0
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

label_800F1D80:
    ctx->pc = 0x800F1D80u;
    // 800F1D80: bc    12, 2, 0x800F1DDC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800F1DDC;
        }
    }

label_800F1D84:
    ctx->pc = 0x800F1D84u;
    ctx->downcount -= 22;
    // 800F1D84: addi    r6, r31, 348
    ctx->gpr[6] = ctx->gpr[31] + (u32)(s32)(348);

label_800F1D88:
    ctx->pc = 0x800F1D88u;
    // 800F1D88: lbz     r0, 348(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(348);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800F1D8C:
    ctx->pc = 0x800F1D8Cu;
    // 800F1D8C: lbz     r3, 8(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(8);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_800F1D90:
    ctx->pc = 0x800F1D90u;
    // 800F1D90: extsb r4, r0
    {
        ctx->gpr[4] = (u32)(s32)(s8)ctx->gpr[0];
    }

label_800F1D94:
    ctx->pc = 0x800F1D94u;
    // 800F1D94: lbz     r0, 16(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(16);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800F1D98:
    ctx->pc = 0x800F1D98u;
    // 800F1D98: subfic  r7, r4, 8
    {
        u64 res = (u64)(u32)(s32)(8) + (u64)(~ctx->gpr[4]) + 1u;
        ctx->gpr[7] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_800F1D9C:
    ctx->pc = 0x800F1D9Cu;
    // 800F1D9C: extsb r4, r3
    {
        ctx->gpr[4] = (u32)(s32)(s8)ctx->gpr[3];
    }

label_800F1DA0:
    ctx->pc = 0x800F1DA0u;
    // 800F1DA0: lbz     r3, 24(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(24);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_800F1DA4:
    ctx->pc = 0x800F1DA4u;
    // 800F1DA4: subfic  r5, r4, 8
    {
        u64 res = (u64)(u32)(s32)(8) + (u64)(~ctx->gpr[4]) + 1u;
        ctx->gpr[5] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_800F1DA8:
    ctx->pc = 0x800F1DA8u;
    // 800F1DA8: extsb r4, r0
    {
        ctx->gpr[4] = (u32)(s32)(s8)ctx->gpr[0];
    }

label_800F1DAC:
    ctx->pc = 0x800F1DACu;
    // 800F1DAC: lbz     r0, 32(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(32);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800F1DB0:
    ctx->pc = 0x800F1DB0u;
    // 800F1DB0: subfic  r4, r4, 8
    {
        u64 res = (u64)(u32)(s32)(8) + (u64)(~ctx->gpr[4]) + 1u;
        ctx->gpr[4] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_800F1DB4:
    ctx->pc = 0x800F1DB4u;
    // 800F1DB4: extsb r3, r3
    {
        ctx->gpr[3] = (u32)(s32)(s8)ctx->gpr[3];
    }

label_800F1DB8:
    ctx->pc = 0x800F1DB8u;
    // 800F1DB8: subfic  r3, r3, 8
    {
        u64 res = (u64)(u32)(s32)(8) + (u64)(~ctx->gpr[3]) + 1u;
        ctx->gpr[3] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_800F1DBC:
    ctx->pc = 0x800F1DBCu;
    // 800F1DBC: extsb r0, r0
    {
        ctx->gpr[0] = (u32)(s32)(s8)ctx->gpr[0];
    }

label_800F1DC0:
    ctx->pc = 0x800F1DC0u;
    // 800F1DC0: subfic  r0, r0, 8
    {
        u64 res = (u64)(u32)(s32)(8) + (u64)(~ctx->gpr[0]) + 1u;
        ctx->gpr[0] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_800F1DC4:
    ctx->pc = 0x800F1DC4u;
    // 800F1DC4: stw     r7, -23296(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23296);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_800F1DC8:
    ctx->pc = 0x800F1DC8u;
    // 800F1DC8: stw     r5, -23300(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23300);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_800F1DCC:
    ctx->pc = 0x800F1DCCu;
    // 800F1DCC: stw     r4, -23304(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23304);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800F1DD0:
    ctx->pc = 0x800F1DD0u;
    // 800F1DD0: stw     r3, -23308(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23308);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800F1DD4:
    ctx->pc = 0x800F1DD4u;
    // 800F1DD4: stw     r0, -23312(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23312);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F1DD8:
    ctx->pc = 0x800F1DD8u;
    // 800F1DD8: b       0x800F1DF4
    {
            goto label_800F1DF4;
    }

label_800F1DDC:
    ctx->pc = 0x800F1DDCu;
    ctx->downcount -= 6;
    // 800F1DDC: li      r0, 10
    ctx->gpr[0] = (u32)(s32)(10);

label_800F1DE0:
    ctx->pc = 0x800F1DE0u;
    // 800F1DE0: stw     r0, -23296(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23296);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F1DE4:
    ctx->pc = 0x800F1DE4u;
    // 800F1DE4: stw     r0, -23300(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23300);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F1DE8:
    ctx->pc = 0x800F1DE8u;
    // 800F1DE8: stw     r0, -23304(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23304);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F1DEC:
    ctx->pc = 0x800F1DECu;
    // 800F1DEC: stw     r0, -23308(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23308);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F1DF0:
    ctx->pc = 0x800F1DF0u;
    // 800F1DF0: stw     r0, -23312(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23312);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F1DF4:
    ctx->pc = 0x800F1DF4u;
    ctx->downcount -= 4;
    // 800F1DF4: addi    r3, r31, 2052
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(2052);

label_800F1DF8:
    ctx->pc = 0x800F1DF8u;
    // 800F1DF8: li      r4, 274
    ctx->gpr[4] = (u32)(s32)(274);

label_800F1DFC:
    ctx->pc = 0x800F1DFCu;
    // 800F1DFC: addi    r3, r3, 140
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(140);

label_800F1E00:
    ctx->pc = 0x800F1E00u;
    // 800F1E00: bl      0x8000B0A0
    {
            ctx->lr = 0x800F1E04u;
            ctx->pc = 0x8000B0A0u;
            return;
    }

label_800F1E04:
    ctx->pc = 0x800F1E04u;
    ctx->downcount -= 5;
    // 800F1E04: lwz     r5, -23356(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23356);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800F1E08:
    ctx->pc = 0x800F1E08u;
    // 800F1E08: addi    r3, r1, 8
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(8);

label_800F1E0C:
    ctx->pc = 0x800F1E0Cu;
    // 800F1E0C: addi    r4, r2, -14308
    ctx->gpr[4] = ctx->gpr[2] + (u32)(s32)(-14308);

label_800F1E10:
    ctx->pc = 0x800F1E10u;
    // 800F1E10: crxor   6, 6, 6
    {
        u32 a = (ctx->cr >> (31u - 6u)) & 1u;
        u32 b = (ctx->cr >> (31u - 6u)) & 1u;
        u32 mask = 0x80000000u >> 6;
        u32 value = (a ^ b) & 1u;
        ctx->cr = (ctx->cr & ~mask) | (value ? mask : 0u);
    }

label_800F1E14:
    ctx->pc = 0x800F1E14u;
    // 800F1E14: bl      0x801666F0
    {
            ctx->lr = 0x800F1E18u;
            ctx->pc = 0x801666F0u;
            return;
    }

label_800F1E18:
    ctx->pc = 0x800F1E18u;
    ctx->downcount -= 4;
    // 800F1E18: addi    r3, r31, 2052
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(2052);

label_800F1E1C:
    ctx->pc = 0x800F1E1Cu;
    // 800F1E1C: addi    r4, r1, 8
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(8);

label_800F1E20:
    ctx->pc = 0x800F1E20u;
    // 800F1E20: addi    r3, r3, 160
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(160);

label_800F1E24:
    ctx->pc = 0x800F1E24u;
    // 800F1E24: bl      0x8000A2B8
    {
            ctx->lr = 0x800F1E28u;
            ctx->pc = 0x8000A2B8u;
            return;
    }

label_800F1E28:
    ctx->pc = 0x800F1E28u;
    ctx->downcount -= 11;
    // 800F1E28: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800F1E2C:
    ctx->pc = 0x800F1E2Cu;
    // 800F1E2C: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800F1E30:
    ctx->pc = 0x800F1E30u;
    // 800F1E30: addis   r3, r3, 10
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800F1E34:
    ctx->pc = 0x800F1E34u;
    // 800F1E34: lwz     r3, -10752(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-10752);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800F1E38:
    ctx->pc = 0x800F1E38u;
    // 800F1E38: rlwinm r0, r3, 30, 0, 1
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 30u) & 0xC0000000u;
    }

label_800F1E3C:
    ctx->pc = 0x800F1E3Cu;
    // 800F1E3C: rlwinm r3, r3, 1, 31, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 1u) & 0x00000001u;
    }

label_800F1E40:
    ctx->pc = 0x800F1E40u;
    // 800F1E40: subf   r0, r3, r0
    {
        u32 a = ~ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_800F1E44:
    ctx->pc = 0x800F1E44u;
    // 800F1E44: rlwinm r0, r0, 2, 0, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFFu;
    }

label_800F1E48:
    ctx->pc = 0x800F1E48u;
    // 800F1E48: add   r0, r0, r3
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_800F1E4C:
    ctx->pc = 0x800F1E4Cu;
    // 800F1E4C: cmpwi   r0, 1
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

label_800F1E50:
    ctx->pc = 0x800F1E50u;
    // 800F1E50: bc    12, 2, 0x800F1E7C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800F1E7C;
        }
    }

label_800F1E54:
    ctx->pc = 0x800F1E54u;
    ctx->downcount -= 1;
    // 800F1E54: bc    4, 0, 0x800F1E64
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F1E64;
        }
    }

label_800F1E58:
    ctx->pc = 0x800F1E58u;
    ctx->downcount -= 2;
    // 800F1E58: cmpwi   r0, 0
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

label_800F1E5C:
    ctx->pc = 0x800F1E5Cu;
    // 800F1E5C: bc    4, 0, 0x800F1E70
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F1E70;
        }
    }

label_800F1E60:
    ctx->pc = 0x800F1E60u;
    ctx->downcount -= 1;
    // 800F1E60: b       0x800F1E90
    {
            goto label_800F1E90;
    }

label_800F1E64:
    ctx->pc = 0x800F1E64u;
    ctx->downcount -= 2;
    // 800F1E64: cmpwi   r0, 4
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

label_800F1E68:
    ctx->pc = 0x800F1E68u;
    // 800F1E68: bc    4, 0, 0x800F1E90
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F1E90;
        }
    }

label_800F1E6C:
    ctx->pc = 0x800F1E6Cu;
    ctx->downcount -= 1;
    // 800F1E6C: b       0x800F1E88
    {
            goto label_800F1E88;
    }

label_800F1E70:
    ctx->pc = 0x800F1E70u;
    ctx->downcount -= 3;
    // 800F1E70: li      r0, 2
    ctx->gpr[0] = (u32)(s32)(2);

label_800F1E74:
    ctx->pc = 0x800F1E74u;
    // 800F1E74: stw     r0, -23332(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23332);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F1E78:
    ctx->pc = 0x800F1E78u;
    // 800F1E78: b       0x800F1E90
    {
            goto label_800F1E90;
    }

label_800F1E7C:
    ctx->pc = 0x800F1E7Cu;
    ctx->downcount -= 3;
    // 800F1E7C: li      r0, 3
    ctx->gpr[0] = (u32)(s32)(3);

label_800F1E80:
    ctx->pc = 0x800F1E80u;
    // 800F1E80: stw     r0, -23332(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23332);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F1E84:
    ctx->pc = 0x800F1E84u;
    // 800F1E84: b       0x800F1E90
    {
            goto label_800F1E90;
    }

label_800F1E88:
    ctx->pc = 0x800F1E88u;
    ctx->downcount -= 2;
    // 800F1E88: li      r0, 5
    ctx->gpr[0] = (u32)(s32)(5);

label_800F1E8C:
    ctx->pc = 0x800F1E8Cu;
    // 800F1E8C: stw     r0, -23332(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23332);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F1E90:
    ctx->pc = 0x800F1E90u;
    ctx->downcount -= 9;
    // 800F1E90: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800F1E94:
    ctx->pc = 0x800F1E94u;
    // 800F1E94: lwz     r4, -23332(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23332);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800F1E98:
    ctx->pc = 0x800F1E98u;
    // 800F1E98: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800F1E9C:
    ctx->pc = 0x800F1E9Cu;
    // 800F1E9C: addis   r3, r3, 10
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800F1EA0:
    ctx->pc = 0x800F1EA0u;
    // 800F1EA0: lbz     r0, -9476(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-9476);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800F1EA4:
    ctx->pc = 0x800F1EA4u;
    // 800F1EA4: extsb r3, r0
    {
        ctx->gpr[3] = (u32)(s32)(s8)ctx->gpr[0];
    }

label_800F1EA8:
    ctx->pc = 0x800F1EA8u;
    // 800F1EA8: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_800F1EAC:
    ctx->pc = 0x800F1EACu;
    // 800F1EAC: cmpw    r4, r0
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

label_800F1EB0:
    ctx->pc = 0x800F1EB0u;
    // 800F1EB0: bc    4, 0, 0x800F1EB8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F1EB8;
        }
    }

label_800F1EB4:
    ctx->pc = 0x800F1EB4u;
    ctx->downcount -= 1;
    // 800F1EB4: stw     r0, -23332(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23332);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F1EB8:
    ctx->pc = 0x800F1EB8u;
    ctx->downcount -= 10;
    // 800F1EB8: lwz     r3, -23232(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23232);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800F1EBC:
    ctx->pc = 0x800F1EBCu;
    // 800F1EBC: lwz     r0, -23208(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23208);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F1EC0:
    ctx->pc = 0x800F1EC0u;
    // 800F1EC0: mulli   r3, r3, 5
    ctx->gpr[3] = (u32)((s64)(s32)ctx->gpr[3] * (s64)(s32)5);

label_800F1EC4:
    ctx->pc = 0x800F1EC4u;
    // 800F1EC4: lwz     r7, -23272(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23272);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_800F1EC8:
    ctx->pc = 0x800F1EC8u;
    // 800F1EC8: cmpwi   r0, 1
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

label_800F1ECC:
    ctx->pc = 0x800F1ECCu;
    // 800F1ECC: add   r6, r7, r3
    {
        u32 a = ctx->gpr[7];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[6] = res;
    }

label_800F1ED0:
    ctx->pc = 0x800F1ED0u;
    // 800F1ED0: stw     r6, -23328(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23328);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_800F1ED4:
    ctx->pc = 0x800F1ED4u;
    // 800F1ED4: bc    4, 2, 0x800F1F48
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F1F48;
        }
    }

label_800F1ED8:
    ctx->pc = 0x800F1ED8u;
    ctx->downcount -= 9;
    // 800F1ED8: lwz     r0, -23220(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23220);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F1EDC:
    ctx->pc = 0x800F1EDCu;
    // 800F1EDC: li      r5, 140
    ctx->gpr[5] = (u32)(s32)(140);

label_800F1EE0:
    ctx->pc = 0x800F1EE0u;
    // 800F1EE0: li      r4, 153
    ctx->gpr[4] = (u32)(s32)(153);

label_800F1EE4:
    ctx->pc = 0x800F1EE4u;
    // 800F1EE4: li      r3, 136
    ctx->gpr[3] = (u32)(s32)(136);

label_800F1EE8:
    ctx->pc = 0x800F1EE8u;
    // 800F1EE8: cmpwi   r0, 71
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(71);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800F1EEC:
    ctx->pc = 0x800F1EECu;
    // 800F1EEC: stw     r5, -23316(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23316);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_800F1EF0:
    ctx->pc = 0x800F1EF0u;
    // 800F1EF0: stw     r4, -23320(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23320);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800F1EF4:
    ctx->pc = 0x800F1EF4u;
    // 800F1EF4: stw     r3, -23324(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23324);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800F1EF8:
    ctx->pc = 0x800F1EF8u;
    // 800F1EF8: bc    4, 2, 0x800F1F0C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F1F0C;
        }
    }

label_800F1EFC:
    ctx->pc = 0x800F1EFCu;
    ctx->downcount -= 3;
    // 800F1EFC: addi    r3, r31, 248
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(248);

label_800F1F00:
    ctx->pc = 0x800F1F00u;
    // 800F1F00: li      r4, 587
    ctx->gpr[4] = (u32)(s32)(587);

label_800F1F04:
    ctx->pc = 0x800F1F04u;
    // 800F1F04: bl      0x8000B0A0
    {
            ctx->lr = 0x800F1F08u;
            ctx->pc = 0x8000B0A0u;
            return;
    }

label_800F1F08:
    ctx->pc = 0x800F1F08u;
    ctx->downcount -= 1;
    // 800F1F08: b       0x800F1F6C
    {
            goto label_800F1F6C;
    }

label_800F1F0C:
    ctx->pc = 0x800F1F0Cu;
    ctx->downcount -= 5;
    // 800F1F0C: rlwinm r0, r7, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[7], 2u) & 0xFFFFFFFCu;
    }

label_800F1F10:
    ctx->pc = 0x800F1F10u;
    // 800F1F10: addi    r3, r31, 872
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(872);

label_800F1F14:
    ctx->pc = 0x800F1F14u;
    // 800F1F14: lwzx    r0, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F1F18:
    ctx->pc = 0x800F1F18u;
    // 800F1F18: cmpwi   r0, 0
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

label_800F1F1C:
    ctx->pc = 0x800F1F1Cu;
    // 800F1F1C: bc    12, 2, 0x800F1F30
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800F1F30;
        }
    }

label_800F1F20:
    ctx->pc = 0x800F1F20u;
    ctx->downcount -= 3;
    // 800F1F20: addi    r3, r31, 248
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(248);

label_800F1F24:
    ctx->pc = 0x800F1F24u;
    // 800F1F24: addi    r4, r6, 562
    ctx->gpr[4] = ctx->gpr[6] + (u32)(s32)(562);

label_800F1F28:
    ctx->pc = 0x800F1F28u;
    // 800F1F28: bl      0x8000B0A0
    {
            ctx->lr = 0x800F1F2Cu;
            ctx->pc = 0x8000B0A0u;
            return;
    }

label_800F1F2C:
    ctx->pc = 0x800F1F2Cu;
    ctx->downcount -= 1;
    // 800F1F2C: b       0x800F1F6C
    {
            goto label_800F1F6C;
    }

label_800F1F30:
    ctx->pc = 0x800F1F30u;
    ctx->downcount -= 5;
    // 800F1F30: addi    r3, r31, 248
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(248);

label_800F1F34:
    ctx->pc = 0x800F1F34u;
    // 800F1F34: addi    r4, r2, -14324
    ctx->gpr[4] = ctx->gpr[2] + (u32)(s32)(-14324);

label_800F1F38:
    ctx->pc = 0x800F1F38u;
    // 800F1F38: addi    r5, r2, -14272
    ctx->gpr[5] = ctx->gpr[2] + (u32)(s32)(-14272);

label_800F1F3C:
    ctx->pc = 0x800F1F3Cu;
    // 800F1F3C: crxor   6, 6, 6
    {
        u32 a = (ctx->cr >> (31u - 6u)) & 1u;
        u32 b = (ctx->cr >> (31u - 6u)) & 1u;
        u32 mask = 0x80000000u >> 6;
        u32 value = (a ^ b) & 1u;
        ctx->cr = (ctx->cr & ~mask) | (value ? mask : 0u);
    }

label_800F1F40:
    ctx->pc = 0x800F1F40u;
    // 800F1F40: bl      0x801666F0
    {
            ctx->lr = 0x800F1F44u;
            ctx->pc = 0x801666F0u;
            return;
    }

label_800F1F44:
    ctx->pc = 0x800F1F44u;
    ctx->downcount -= 1;
    // 800F1F44: b       0x800F1F6C
    {
            goto label_800F1F6C;
    }

label_800F1F48:
    ctx->pc = 0x800F1F48u;
    ctx->downcount -= 9;
    // 800F1F48: li      r3, 155
    ctx->gpr[3] = (u32)(s32)(155);

label_800F1F4C:
    ctx->pc = 0x800F1F4Cu;
    // 800F1F4C: li      r5, 167
    ctx->gpr[5] = (u32)(s32)(167);

label_800F1F50:
    ctx->pc = 0x800F1F50u;
    // 800F1F50: li      r0, 153
    ctx->gpr[0] = (u32)(s32)(153);

label_800F1F54:
    ctx->pc = 0x800F1F54u;
    // 800F1F54: stw     r3, -23316(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23316);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800F1F58:
    ctx->pc = 0x800F1F58u;
    // 800F1F58: li      r3, 240
    ctx->gpr[3] = (u32)(s32)(240);

label_800F1F5C:
    ctx->pc = 0x800F1F5Cu;
    // 800F1F5C: li      r4, 182
    ctx->gpr[4] = (u32)(s32)(182);

label_800F1F60:
    ctx->pc = 0x800F1F60u;
    // 800F1F60: stw     r5, -23320(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23320);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_800F1F64:
    ctx->pc = 0x800F1F64u;
    // 800F1F64: stw     r0, -23324(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23324);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F1F68:
    ctx->pc = 0x800F1F68u;
    // 800F1F68: bl      0x80035280
    {
            ctx->lr = 0x800F1F6Cu;
            ctx->pc = 0x80035280u;
            return;
    }

label_800F1F6C:
    ctx->pc = 0x800F1F6Cu;
    ctx->downcount -= 7;
    // 800F1F6C: lwz     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F1F70:
    ctx->pc = 0x800F1F70u;
    // 800F1F70: lwz     r31, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_800F1F74:
    ctx->pc = 0x800F1F74u;
    // 800F1F74: lwz     r30, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_800F1F78:
    ctx->pc = 0x800F1F78u;
    // 800F1F78: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_800F1F7C:
    ctx->pc = 0x800F1F7Cu;
    // 800F1F7C: addi    r1, r1, 48
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(48);

label_800F1F80:
    ctx->pc = 0x800F1F80u;
    // 800F1F80: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_800EE860;
        }
    }

label_800F1F84:
    ctx->pc = 0x800F1F84u;
    ctx->downcount -= 37;
    // 800F1F84: stwu     r1, -240(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-240);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_800F1F88:
    ctx->pc = 0x800F1F88u;
    // 800F1F88: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_800F1F8C:
    ctx->pc = 0x800F1F8Cu;
    // 800F1F8C: stw     r0, 244(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(244);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F1F90:
    ctx->pc = 0x800F1F90u;
    // 800F1F90: stfd     f31, 224(r1)
    if (!ppc_fp_available_inline(ctx, 0x800F1F90u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(224);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[31]));
    }

label_800F1F94:
    ctx->pc = 0x800F1F94u;
    // 800F1F94: psq_st   f31, 232(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x800F1F94u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(232);
        ppc_psq_store_inline(ctx, 31u, ea, false, 0u, false, 0x800F1F94u);
        if (ctx->exception) return;
    }

label_800F1F98:
    ctx->pc = 0x800F1F98u;
    // 800F1F98: stfd     f30, 208(r1)
    if (!ppc_fp_available_inline(ctx, 0x800F1F98u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(208);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[30]));
    }

label_800F1F9C:
    ctx->pc = 0x800F1F9Cu;
    // 800F1F9C: psq_st   f30, 216(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x800F1F9Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(216);
        ppc_psq_store_inline(ctx, 30u, ea, false, 0u, false, 0x800F1F9Cu);
        if (ctx->exception) return;
    }

label_800F1FA0:
    ctx->pc = 0x800F1FA0u;
    // 800F1FA0: stfd     f29, 192(r1)
    if (!ppc_fp_available_inline(ctx, 0x800F1FA0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(192);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[29]));
    }

label_800F1FA4:
    ctx->pc = 0x800F1FA4u;
    // 800F1FA4: psq_st   f29, 200(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x800F1FA4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(200);
        ppc_psq_store_inline(ctx, 29u, ea, false, 0u, false, 0x800F1FA4u);
        if (ctx->exception) return;
    }

label_800F1FA8:
    ctx->pc = 0x800F1FA8u;
    // 800F1FA8: stfd     f28, 176(r1)
    if (!ppc_fp_available_inline(ctx, 0x800F1FA8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(176);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[28]));
    }

label_800F1FAC:
    ctx->pc = 0x800F1FACu;
    // 800F1FAC: psq_st   f28, 184(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x800F1FACu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(184);
        ppc_psq_store_inline(ctx, 28u, ea, false, 0u, false, 0x800F1FACu);
        if (ctx->exception) return;
    }

label_800F1FB0:
    ctx->pc = 0x800F1FB0u;
    // 800F1FB0: stfd     f27, 160(r1)
    if (!ppc_fp_available_inline(ctx, 0x800F1FB0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(160);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[27]));
    }

label_800F1FB4:
    ctx->pc = 0x800F1FB4u;
    // 800F1FB4: psq_st   f27, 168(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x800F1FB4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(168);
        ppc_psq_store_inline(ctx, 27u, ea, false, 0u, false, 0x800F1FB4u);
        if (ctx->exception) return;
    }

label_800F1FB8:
    ctx->pc = 0x800F1FB8u;
    // 800F1FB8: stfd     f26, 144(r1)
    if (!ppc_fp_available_inline(ctx, 0x800F1FB8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(144);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[26]));
    }

label_800F1FBC:
    ctx->pc = 0x800F1FBCu;
    // 800F1FBC: psq_st   f26, 152(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x800F1FBCu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(152);
        ppc_psq_store_inline(ctx, 26u, ea, false, 0u, false, 0x800F1FBCu);
        if (ctx->exception) return;
    }

label_800F1FC0:
    ctx->pc = 0x800F1FC0u;
    // 800F1FC0: stfd     f25, 128(r1)
    if (!ppc_fp_available_inline(ctx, 0x800F1FC0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(128);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[25]));
    }

label_800F1FC4:
    ctx->pc = 0x800F1FC4u;
    // 800F1FC4: psq_st   f25, 136(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x800F1FC4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(136);
        ppc_psq_store_inline(ctx, 25u, ea, false, 0u, false, 0x800F1FC4u);
        if (ctx->exception) return;
    }

label_800F1FC8:
    ctx->pc = 0x800F1FC8u;
    // 800F1FC8: stmw     r22, 88(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(88);
        for (u32 r = 22; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_800F1FCC:
    ctx->pc = 0x800F1FCCu;
    // 800F1FCC: lwz     r0, -23212(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23212);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F1FD0:
    ctx->pc = 0x800F1FD0u;
    // 800F1FD0: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800F1FD4:
    ctx->pc = 0x800F1FD4u;
    // 800F1FD4: addi    r4, r3, -9376
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800F1FD8:
    ctx->pc = 0x800F1FD8u;
    // 800F1FD8: lis     r3, -32712
    ctx->gpr[3] = ((u32)(s32)(-32712) << 16);

label_800F1FDC:
    ctx->pc = 0x800F1FDCu;
    // 800F1FDC: fmr    f29, f1
    if (!ppc_fp_available_inline(ctx, 0x800F1FDCu)) return;
    ctx->fpr[29] = ctx->fpr[1];

label_800F1FE0:
    ctx->pc = 0x800F1FE0u;
    // 800F1FE0: cmpwi   r0, 0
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

label_800F1FE4:
    ctx->pc = 0x800F1FE4u;
    // 800F1FE4: lhz     r22, 29006(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(29006);
        ctx->gpr[22] = mem_read16(ctx, ea);
    }

label_800F1FE8:
    ctx->pc = 0x800F1FE8u;
    // 800F1FE8: addi    r31, r3, -20192
    ctx->gpr[31] = ctx->gpr[3] + (u32)(s32)(-20192);

label_800F1FEC:
    ctx->pc = 0x800F1FECu;
    // 800F1FEC: bc    12, 2, 0x800F20D0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800F20D0;
        }
    }

label_800F1FF0:
    ctx->pc = 0x800F1FF0u;
    ctx->downcount -= 4;
    // 800F1FF0: lwz     r5, -23268(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23268);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800F1FF4:
    ctx->pc = 0x800F1FF4u;
    // 800F1FF4: lwz     r0, -23236(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23236);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F1FF8:
    ctx->pc = 0x800F1FF8u;
    // 800F1FF8: cmpw    r5, r0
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

label_800F1FFC:
    ctx->pc = 0x800F1FFCu;
    // 800F1FFC: bc    4, 0, 0x800F2064
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F2064;
        }
    }

label_800F2000:
    ctx->pc = 0x800F2000u;
    ctx->downcount -= 3;
    // 800F2000: lwz     r0, -23244(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23244);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F2004:
    ctx->pc = 0x800F2004u;
    // 800F2004: cmpwi   r0, 0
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

label_800F2008:
    ctx->pc = 0x800F2008u;
    // 800F2008: bc    4, 2, 0x800F2508
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F2508;
        }
    }

label_800F200C:
    ctx->pc = 0x800F200Cu;
    ctx->downcount -= 3;
    // 800F200C: lwz     r0, -23276(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23276);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F2010:
    ctx->pc = 0x800F2010u;
    // 800F2010: cmpwi   r0, 0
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

label_800F2014:
    ctx->pc = 0x800F2014u;
    // 800F2014: bc    4, 2, 0x800F2508
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F2508;
        }
    }

label_800F2018:
    ctx->pc = 0x800F2018u;
    ctx->downcount -= 3;
    // 800F2018: lwz     r0, -23176(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23176);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F201C:
    ctx->pc = 0x800F201Cu;
    // 800F201C: cmpwi   r0, 0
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

label_800F2020:
    ctx->pc = 0x800F2020u;
    // 800F2020: bc    4, 2, 0x800F2508
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F2508;
        }
    }

label_800F2024:
    ctx->pc = 0x800F2024u;
    ctx->downcount -= 4;
    // 800F2024: lwz     r3, -23180(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23180);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800F2028:
    ctx->pc = 0x800F2028u;
    // 800F2028: addi    r0, r3, -1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-1);

label_800F202C:
    ctx->pc = 0x800F202Cu;
    // 800F202C: cmpw    r5, r0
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

label_800F2030:
    ctx->pc = 0x800F2030u;
    // 800F2030: bc    4, 0, 0x800F2508
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F2508;
        }
    }

label_800F2034:
    ctx->pc = 0x800F2034u;
    ctx->downcount -= 4;
    // 800F2034: addis   r4, r4, 10
    ctx->gpr[4] = ctx->gpr[4] + ((u32)(s32)(10) << 16);

label_800F2038:
    ctx->pc = 0x800F2038u;
    // 800F2038: lwz     r3, -11856(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11856);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800F203C:
    ctx->pc = 0x800F203Cu;
    // 800F203C: lwz     r4, -11852(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11852);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800F2040:
    ctx->pc = 0x800F2040u;
    // 800F2040: bl      0x80163138
    {
            ctx->lr = 0x800F2044u;
            ctx->pc = 0x80163138u;
            return;
    }

label_800F2044:
    ctx->pc = 0x800F2044u;
    ctx->downcount -= 7;
    // 800F2044: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800F2048:
    ctx->pc = 0x800F2048u;
    // 800F2048: stfs     f1, -23248(r13)
    if (!ppc_fp_available_inline(ctx, 0x800F2048u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23248);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_800F204C:
    ctx->pc = 0x800F204Cu;
    // 800F204C: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800F2050:
    ctx->pc = 0x800F2050u;
    // 800F2050: li      r4, 8
    ctx->gpr[4] = (u32)(s32)(8);

label_800F2054:
    ctx->pc = 0x800F2054u;
    // 800F2054: stw     r0, -23244(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23244);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F2058:
    ctx->pc = 0x800F2058u;
    // 800F2058: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_800F205C:
    ctx->pc = 0x800F205Cu;
    // 800F205C: bl      0x800E2B5C
    {
            ctx->lr = 0x800F2060u;
            ctx->pc = 0x800E2B5Cu;
            return;
    }

label_800F2060:
    ctx->pc = 0x800F2060u;
    ctx->downcount -= 1;
    // 800F2060: b       0x800F2508
    {
            goto label_800F2508;
    }

label_800F2064:
    ctx->pc = 0x800F2064u;
    ctx->downcount -= 1;
    // 800F2064: bc    4, 1, 0x800F20C4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F20C4;
        }
    }

label_800F2068:
    ctx->pc = 0x800F2068u;
    ctx->downcount -= 3;
    // 800F2068: lwz     r0, -23244(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23244);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F206C:
    ctx->pc = 0x800F206Cu;
    // 800F206C: cmpwi   r0, 0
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

label_800F2070:
    ctx->pc = 0x800F2070u;
    // 800F2070: bc    4, 2, 0x800F2508
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F2508;
        }
    }

label_800F2074:
    ctx->pc = 0x800F2074u;
    ctx->downcount -= 3;
    // 800F2074: lwz     r0, -23276(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23276);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F2078:
    ctx->pc = 0x800F2078u;
    // 800F2078: cmpwi   r0, 0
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

label_800F207C:
    ctx->pc = 0x800F207Cu;
    // 800F207C: bc    4, 2, 0x800F2508
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F2508;
        }
    }

label_800F2080:
    ctx->pc = 0x800F2080u;
    ctx->downcount -= 3;
    // 800F2080: lwz     r0, -23176(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23176);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F2084:
    ctx->pc = 0x800F2084u;
    // 800F2084: cmpwi   r0, 0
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

label_800F2088:
    ctx->pc = 0x800F2088u;
    // 800F2088: bc    4, 2, 0x800F2508
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F2508;
        }
    }

label_800F208C:
    ctx->pc = 0x800F208Cu;
    ctx->downcount -= 2;
    // 800F208C: cmpwi   r5, 0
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

label_800F2090:
    ctx->pc = 0x800F2090u;
    // 800F2090: bc    4, 1, 0x800F2508
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F2508;
        }
    }

label_800F2094:
    ctx->pc = 0x800F2094u;
    ctx->downcount -= 4;
    // 800F2094: addis   r4, r4, 10
    ctx->gpr[4] = ctx->gpr[4] + ((u32)(s32)(10) << 16);

label_800F2098:
    ctx->pc = 0x800F2098u;
    // 800F2098: lwz     r3, -11856(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11856);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800F209C:
    ctx->pc = 0x800F209Cu;
    // 800F209C: lwz     r4, -11852(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11852);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800F20A0:
    ctx->pc = 0x800F20A0u;
    // 800F20A0: bl      0x80163138
    {
            ctx->lr = 0x800F20A4u;
            ctx->pc = 0x80163138u;
            return;
    }

label_800F20A4:
    ctx->pc = 0x800F20A4u;
    ctx->downcount -= 7;
    // 800F20A4: li      r0, -1
    ctx->gpr[0] = (u32)(s32)(-1);

label_800F20A8:
    ctx->pc = 0x800F20A8u;
    // 800F20A8: stfs     f1, -23248(r13)
    if (!ppc_fp_available_inline(ctx, 0x800F20A8u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23248);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_800F20AC:
    ctx->pc = 0x800F20ACu;
    // 800F20AC: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800F20B0:
    ctx->pc = 0x800F20B0u;
    // 800F20B0: li      r4, 8
    ctx->gpr[4] = (u32)(s32)(8);

label_800F20B4:
    ctx->pc = 0x800F20B4u;
    // 800F20B4: stw     r0, -23244(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23244);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F20B8:
    ctx->pc = 0x800F20B8u;
    // 800F20B8: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_800F20BC:
    ctx->pc = 0x800F20BCu;
    // 800F20BC: bl      0x800E2B5C
    {
            ctx->lr = 0x800F20C0u;
            ctx->pc = 0x800E2B5Cu;
            return;
    }

label_800F20C0:
    ctx->pc = 0x800F20C0u;
    ctx->downcount -= 1;
    // 800F20C0: b       0x800F2508
    {
            goto label_800F2508;
    }

label_800F20C4:
    ctx->pc = 0x800F20C4u;
    ctx->downcount -= 3;
    // 800F20C4: li      r0, 2
    ctx->gpr[0] = (u32)(s32)(2);

label_800F20C8:
    ctx->pc = 0x800F20C8u;
    // 800F20C8: stw     r0, -23176(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23176);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F20CC:
    ctx->pc = 0x800F20CCu;
    // 800F20CC: b       0x800F2508
    {
            goto label_800F2508;
    }

label_800F20D0:
    ctx->pc = 0x800F20D0u;
    ctx->downcount -= 3;
    // 800F20D0: lwz     r0, -23208(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23208);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F20D4:
    ctx->pc = 0x800F20D4u;
    // 800F20D4: cmpwi   r0, 1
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

label_800F20D8:
    ctx->pc = 0x800F20D8u;
    // 800F20D8: bc    4, 2, 0x800F2114
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F2114;
        }
    }

label_800F20DC:
    ctx->pc = 0x800F20DCu;
    ctx->downcount -= 2;
    // 800F20DC: rlwinm. r0, r22, 0, 19, 19
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[22], 0u) & 0x00001000u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_800F20E0:
    ctx->pc = 0x800F20E0u;
    // 800F20E0: bc    12, 2, 0x800F20F8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800F20F8;
        }
    }

label_800F20E4:
    ctx->pc = 0x800F20E4u;
    ctx->downcount -= 5;
    // 800F20E4: li      r3, 2
    ctx->gpr[3] = (u32)(s32)(2);

label_800F20E8:
    ctx->pc = 0x800F20E8u;
    // 800F20E8: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800F20EC:
    ctx->pc = 0x800F20ECu;
    // 800F20EC: stw     r3, -23176(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23176);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800F20F0:
    ctx->pc = 0x800F20F0u;
    // 800F20F0: stw     r0, -23336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23336);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F20F4:
    ctx->pc = 0x800F20F4u;
    // 800F20F4: b       0x800F2178
    {
            goto label_800F2178;
    }

label_800F20F8:
    ctx->pc = 0x800F20F8u;
    ctx->downcount -= 2;
    // 800F20F8: rlwinm. r0, r22, 0, 16, 16
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[22], 0u) & 0x00008000u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_800F20FC:
    ctx->pc = 0x800F20FCu;
    // 800F20FC: bc    12, 2, 0x800F2178
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800F2178;
        }
    }

label_800F2100:
    ctx->pc = 0x800F2100u;
    ctx->downcount -= 5;
    // 800F2100: li      r3, 2
    ctx->gpr[3] = (u32)(s32)(2);

label_800F2104:
    ctx->pc = 0x800F2104u;
    // 800F2104: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800F2108:
    ctx->pc = 0x800F2108u;
    // 800F2108: stw     r3, -23176(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23176);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800F210C:
    ctx->pc = 0x800F210Cu;
    // 800F210C: stw     r0, -23336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23336);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F2110:
    ctx->pc = 0x800F2110u;
    // 800F2110: b       0x800F2178
    {
            goto label_800F2178;
    }

label_800F2114:
    ctx->pc = 0x800F2114u;
    ctx->downcount -= 2;
    // 800F2114: cmpwi   r0, 0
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

label_800F2118:
    ctx->pc = 0x800F2118u;
    // 800F2118: bc    4, 2, 0x800F2178
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F2178;
        }
    }

label_800F211C:
    ctx->pc = 0x800F211Cu;
    ctx->downcount -= 2;
    // 800F211C: rlwinm. r0, r22, 0, 16, 16
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[22], 0u) & 0x00008000u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_800F2120:
    ctx->pc = 0x800F2120u;
    // 800F2120: bc    12, 2, 0x800F2140
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800F2140;
        }
    }

label_800F2124:
    ctx->pc = 0x800F2124u;
    ctx->downcount -= 7;
    // 800F2124: lwz     r6, -23176(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23176);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_800F2128:
    ctx->pc = 0x800F2128u;
    // 800F2128: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800F212C:
    ctx->pc = 0x800F212Cu;
    // 800F212C: li      r4, 6
    ctx->gpr[4] = (u32)(s32)(6);

label_800F2130:
    ctx->pc = 0x800F2130u;
    // 800F2130: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_800F2134:
    ctx->pc = 0x800F2134u;
    // 800F2134: addi    r0, r6, 2
    ctx->gpr[0] = ctx->gpr[6] + (u32)(s32)(2);

label_800F2138:
    ctx->pc = 0x800F2138u;
    // 800F2138: stw     r0, -23176(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23176);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F213C:
    ctx->pc = 0x800F213Cu;
    // 800F213C: bl      0x800E2B5C
    {
            ctx->lr = 0x800F2140u;
            ctx->pc = 0x800E2B5Cu;
            return;
    }

label_800F2140:
    ctx->pc = 0x800F2140u;
    ctx->downcount -= 2;
    // 800F2140: rlwinm. r0, r22, 0, 17, 17
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[22], 0u) & 0x00004000u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_800F2144:
    ctx->pc = 0x800F2144u;
    // 800F2144: bc    12, 2, 0x800F2178
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800F2178;
        }
    }

label_800F2148:
    ctx->pc = 0x800F2148u;
    ctx->downcount -= 3;
    // 800F2148: lwz     r0, -23176(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23176);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F214C:
    ctx->pc = 0x800F214Cu;
    // 800F214C: cmpwi   r0, 1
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

label_800F2150:
    ctx->pc = 0x800F2150u;
    // 800F2150: bc    4, 2, 0x800F2170
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F2170;
        }
    }

label_800F2154:
    ctx->pc = 0x800F2154u;
    ctx->downcount -= 4;
    // 800F2154: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800F2158:
    ctx->pc = 0x800F2158u;
    // 800F2158: li      r4, 9
    ctx->gpr[4] = (u32)(s32)(9);

label_800F215C:
    ctx->pc = 0x800F215Cu;
    // 800F215C: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_800F2160:
    ctx->pc = 0x800F2160u;
    // 800F2160: bl      0x800E2B5C
    {
            ctx->lr = 0x800F2164u;
            ctx->pc = 0x800E2B5Cu;
            return;
    }

label_800F2164:
    ctx->pc = 0x800F2164u;
    ctx->downcount -= 3;
    // 800F2164: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800F2168:
    ctx->pc = 0x800F2168u;
    // 800F2168: stw     r0, -23176(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23176);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F216C:
    ctx->pc = 0x800F216Cu;
    // 800F216C: b       0x800F2178
    {
            goto label_800F2178;
    }

label_800F2170:
    ctx->pc = 0x800F2170u;
    ctx->downcount -= 2;
    // 800F2170: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800F2174:
    ctx->pc = 0x800F2174u;
    // 800F2174: stw     r0, -23240(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23240);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F2178:
    ctx->pc = 0x800F2178u;
    ctx->downcount -= 6;
    // 800F2178: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800F217C:
    ctx->pc = 0x800F217Cu;
    // 800F217C: addi    r30, r3, -9376
    ctx->gpr[30] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800F2180:
    ctx->pc = 0x800F2180u;
    // 800F2180: lbz     r0, 29003(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(29003);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800F2184:
    ctx->pc = 0x800F2184u;
    // 800F2184: extsb r0, r0
    {
        ctx->gpr[0] = (u32)(s32)(s8)ctx->gpr[0];
    }

label_800F2188:
    ctx->pc = 0x800F2188u;
    // 800F2188: cmpwi   r0, 45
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

label_800F218C:
    ctx->pc = 0x800F218Cu;
    // 800F218C: bc    4, 1, 0x800F2284
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F2284;
        }
    }

label_800F2190:
    ctx->pc = 0x800F2190u;
    ctx->downcount -= 6;
    // 800F2190: addis   r4, r30, 10
    ctx->gpr[4] = ctx->gpr[30] + ((u32)(s32)(10) << 16);

label_800F2194:
    ctx->pc = 0x800F2194u;
    // 800F2194: lwz     r3, -23228(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23228);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800F2198:
    ctx->pc = 0x800F2198u;
    // 800F2198: lbz     r0, -9475(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-9475);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800F219C:
    ctx->pc = 0x800F219Cu;
    // 800F219C: extsb r0, r0
    {
        ctx->gpr[0] = (u32)(s32)(s8)ctx->gpr[0];
    }

label_800F21A0:
    ctx->pc = 0x800F21A0u;
    // 800F21A0: cmpw    r3, r0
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

label_800F21A4:
    ctx->pc = 0x800F21A4u;
    // 800F21A4: bc    4, 0, 0x800F2284
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F2284;
        }
    }

label_800F21A8:
    ctx->pc = 0x800F21A8u;
    ctx->downcount -= 3;
    // 800F21A8: lwz     r0, -23276(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23276);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F21AC:
    ctx->pc = 0x800F21ACu;
    // 800F21AC: cmpwi   r0, 0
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

label_800F21B0:
    ctx->pc = 0x800F21B0u;
    // 800F21B0: bc    4, 2, 0x800F2284
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F2284;
        }
    }

label_800F21B4:
    ctx->pc = 0x800F21B4u;
    ctx->downcount -= 3;
    // 800F21B4: lwz     r0, -23176(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23176);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F21B8:
    ctx->pc = 0x800F21B8u;
    // 800F21B8: cmpwi   r0, 0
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

label_800F21BC:
    ctx->pc = 0x800F21BCu;
    // 800F21BC: bc    4, 2, 0x800F2284
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F2284;
        }
    }

label_800F21C0:
    ctx->pc = 0x800F21C0u;
    ctx->downcount -= 5;
    // 800F21C0: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800F21C4:
    ctx->pc = 0x800F21C4u;
    // 800F21C4: stw     r0, -23276(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23276);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F21C8:
    ctx->pc = 0x800F21C8u;
    // 800F21C8: lwz     r3, -11856(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11856);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800F21CC:
    ctx->pc = 0x800F21CCu;
    // 800F21CC: lwz     r4, -11852(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11852);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800F21D0:
    ctx->pc = 0x800F21D0u;
    // 800F21D0: bl      0x80163138
    {
            ctx->lr = 0x800F21D4u;
            ctx->pc = 0x80163138u;
            return;
    }

label_800F21D4:
    ctx->pc = 0x800F21D4u;
    ctx->downcount -= 50;
    // 800F21D4: lwz     r4, -23228(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23228);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800F21D8:
    ctx->pc = 0x800F21D8u;
    // 800F21D8: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800F21DC:
    ctx->pc = 0x800F21DCu;
    // 800F21DC: lwz     r3, -23232(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23232);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800F21E0:
    ctx->pc = 0x800F21E0u;
    // 800F21E0: addi    r11, r31, 540
    ctx->gpr[11] = ctx->gpr[31] + (u32)(s32)(540);

label_800F21E4:
    ctx->pc = 0x800F21E4u;
    // 800F21E4: addi    r6, r4, 1
    ctx->gpr[6] = ctx->gpr[4] + (u32)(s32)(1);

label_800F21E8:
    ctx->pc = 0x800F21E8u;
    // 800F21E8: addi    r27, r31, 1060
    ctx->gpr[27] = ctx->gpr[31] + (u32)(s32)(1060);

label_800F21EC:
    ctx->pc = 0x800F21ECu;
    // 800F21EC: mulli   r7, r3, 5
    ctx->gpr[7] = (u32)((s64)(s32)ctx->gpr[3] * (s64)(s32)5);

label_800F21F0:
    ctx->pc = 0x800F21F0u;
    // 800F21F0: addi    r12, r31, 1040
    ctx->gpr[12] = ctx->gpr[31] + (u32)(s32)(1040);

label_800F21F4:
    ctx->pc = 0x800F21F4u;
    // 800F21F4: stfs     f1, -23252(r13)
    if (!ppc_fp_available_inline(ctx, 0x800F21F4u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23252);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_800F21F8:
    ctx->pc = 0x800F21F8u;
    // 800F21F8: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800F21FC:
    ctx->pc = 0x800F21FCu;
    // 800F21FC: li      r4, 14
    ctx->gpr[4] = (u32)(s32)(14);

label_800F2200:
    ctx->pc = 0x800F2200u;
    // 800F2200: mulli   r5, r6, 26
    ctx->gpr[5] = (u32)((s64)(s32)ctx->gpr[6] * (s64)(s32)26);

label_800F2204:
    ctx->pc = 0x800F2204u;
    // 800F2204: addi    r9, r7, 1
    ctx->gpr[9] = ctx->gpr[7] + (u32)(s32)(1);

label_800F2208:
    ctx->pc = 0x800F2208u;
    // 800F2208: stw     r6, -23228(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23228);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_800F220C:
    ctx->pc = 0x800F220Cu;
    // 800F220C: addi    r28, r7, 2
    ctx->gpr[28] = ctx->gpr[7] + (u32)(s32)(2);

label_800F2210:
    ctx->pc = 0x800F2210u;
    // 800F2210: add   r11, r11, r5
    {
        u32 a = ctx->gpr[11];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[11] = res;
    }

label_800F2214:
    ctx->pc = 0x800F2214u;
    // 800F2214: addi    r22, r7, 3
    ctx->gpr[22] = ctx->gpr[7] + (u32)(s32)(3);

label_800F2218:
    ctx->pc = 0x800F2218u;
    // 800F2218: mulli   r6, r6, 33
    ctx->gpr[6] = (u32)((s64)(s32)ctx->gpr[6] * (s64)(s32)33);

label_800F221C:
    ctx->pc = 0x800F221Cu;
    // 800F221C: addi    r23, r7, 4
    ctx->gpr[23] = ctx->gpr[7] + (u32)(s32)(4);

label_800F2220:
    ctx->pc = 0x800F2220u;
    // 800F2220: addi    r24, r7, 5
    ctx->gpr[24] = ctx->gpr[7] + (u32)(s32)(5);

label_800F2224:
    ctx->pc = 0x800F2224u;
    // 800F2224: lbzx    r29, r11, r9
    {
        u32 ea = ctx->gpr[11] + ctx->gpr[9];
        ctx->gpr[29] = mem_read8(ctx, ea);
    }

label_800F2228:
    ctx->pc = 0x800F2228u;
    // 800F2228: lbzx    r26, r11, r28
    {
        u32 ea = ctx->gpr[11] + ctx->gpr[28];
        ctx->gpr[26] = mem_read8(ctx, ea);
    }

label_800F222C:
    ctx->pc = 0x800F222Cu;
    // 800F222C: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_800F2230:
    ctx->pc = 0x800F2230u;
    // 800F2230: addi    r7, r6, 71
    ctx->gpr[7] = ctx->gpr[6] + (u32)(s32)(71);

label_800F2234:
    ctx->pc = 0x800F2234u;
    // 800F2234: lbzx    r10, r11, r22
    {
        u32 ea = ctx->gpr[11] + ctx->gpr[22];
        ctx->gpr[10] = mem_read8(ctx, ea);
    }

label_800F2238:
    ctx->pc = 0x800F2238u;
    // 800F2238: lbzx    r8, r11, r23
    {
        u32 ea = ctx->gpr[11] + ctx->gpr[23];
        ctx->gpr[8] = mem_read8(ctx, ea);
    }

label_800F223C:
    ctx->pc = 0x800F223Cu;
    // 800F223C: add   r25, r9, r7
    {
        u32 a = ctx->gpr[9];
        u32 b = ctx->gpr[7];
        u32 res = a + b;
        ctx->gpr[25] = res;
    }

label_800F2240:
    ctx->pc = 0x800F2240u;
    // 800F2240: lbzx    r6, r11, r24
    {
        u32 ea = ctx->gpr[11] + ctx->gpr[24];
        ctx->gpr[6] = mem_read8(ctx, ea);
    }

label_800F2244:
    ctx->pc = 0x800F2244u;
    // 800F2244: add   r28, r28, r7
    {
        u32 a = ctx->gpr[28];
        u32 b = ctx->gpr[7];
        u32 res = a + b;
        ctx->gpr[28] = res;
    }

label_800F2248:
    ctx->pc = 0x800F2248u;
    // 800F2248: add   r11, r22, r7
    {
        u32 a = ctx->gpr[22];
        u32 b = ctx->gpr[7];
        u32 res = a + b;
        ctx->gpr[11] = res;
    }

label_800F224C:
    ctx->pc = 0x800F224Cu;
    // 800F224C: add   r9, r23, r7
    {
        u32 a = ctx->gpr[23];
        u32 b = ctx->gpr[7];
        u32 res = a + b;
        ctx->gpr[9] = res;
    }

label_800F2250:
    ctx->pc = 0x800F2250u;
    // 800F2250: add   r7, r24, r7
    {
        u32 a = ctx->gpr[24];
        u32 b = ctx->gpr[7];
        u32 res = a + b;
        ctx->gpr[7] = res;
    }

label_800F2254:
    ctx->pc = 0x800F2254u;
    // 800F2254: stw     r25, 1060(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(1060);
        mem_write32(ctx, ea, (u32)ctx->gpr[25]);
    }

label_800F2258:
    ctx->pc = 0x800F2258u;
    // 800F2258: stw     r29, 1040(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(1040);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_800F225C:
    ctx->pc = 0x800F225Cu;
    // 800F225C: stw     r28, 4(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_800F2260:
    ctx->pc = 0x800F2260u;
    // 800F2260: stw     r26, 4(r12)
    {
        u32 ea = ctx->gpr[12] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[26]);
    }

label_800F2264:
    ctx->pc = 0x800F2264u;
    // 800F2264: stw     r11, 8(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[11]);
    }

label_800F2268:
    ctx->pc = 0x800F2268u;
    // 800F2268: stw     r10, 8(r12)
    {
        u32 ea = ctx->gpr[12] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_800F226C:
    ctx->pc = 0x800F226Cu;
    // 800F226C: stw     r9, 12(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[9]);
    }

label_800F2270:
    ctx->pc = 0x800F2270u;
    // 800F2270: stw     r8, 12(r12)
    {
        u32 ea = ctx->gpr[12] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_800F2274:
    ctx->pc = 0x800F2274u;
    // 800F2274: stw     r7, 16(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_800F2278:
    ctx->pc = 0x800F2278u;
    // 800F2278: stw     r6, 16(r12)
    {
        u32 ea = ctx->gpr[12] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_800F227C:
    ctx->pc = 0x800F227Cu;
    // 800F227C: stw     r0, -23288(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23288);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F2280:
    ctx->pc = 0x800F2280u;
    // 800F2280: bl      0x800E2B5C
    {
            ctx->lr = 0x800F2284u;
            ctx->pc = 0x800E2B5Cu;
            return;
    }

label_800F2284:
    ctx->pc = 0x800F2284u;
    ctx->downcount -= 4;
    // 800F2284: lbz     r0, 29003(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(29003);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800F2288:
    ctx->pc = 0x800F2288u;
    // 800F2288: extsb r0, r0
    {
        ctx->gpr[0] = (u32)(s32)(s8)ctx->gpr[0];
    }

label_800F228C:
    ctx->pc = 0x800F228Cu;
    // 800F228C: cmpwi   r0, -45
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(-45);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800F2290:
    ctx->pc = 0x800F2290u;
    // 800F2290: bc    4, 0, 0x800F2388
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F2388;
        }
    }

label_800F2294:
    ctx->pc = 0x800F2294u;
    ctx->downcount -= 3;
    // 800F2294: lwz     r0, -23228(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23228);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F2298:
    ctx->pc = 0x800F2298u;
    // 800F2298: cmpwi   r0, 0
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

label_800F229C:
    ctx->pc = 0x800F229Cu;
    // 800F229C: bc    4, 1, 0x800F2388
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F2388;
        }
    }

label_800F22A0:
    ctx->pc = 0x800F22A0u;
    ctx->downcount -= 3;
    // 800F22A0: lwz     r0, -23276(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23276);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F22A4:
    ctx->pc = 0x800F22A4u;
    // 800F22A4: cmpwi   r0, 0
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

label_800F22A8:
    ctx->pc = 0x800F22A8u;
    // 800F22A8: bc    4, 2, 0x800F2388
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F2388;
        }
    }

label_800F22AC:
    ctx->pc = 0x800F22ACu;
    ctx->downcount -= 3;
    // 800F22AC: lwz     r0, -23176(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23176);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F22B0:
    ctx->pc = 0x800F22B0u;
    // 800F22B0: cmpwi   r0, 0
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

label_800F22B4:
    ctx->pc = 0x800F22B4u;
    // 800F22B4: bc    4, 2, 0x800F2388
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F2388;
        }
    }

label_800F22B8:
    ctx->pc = 0x800F22B8u;
    ctx->downcount -= 8;
    // 800F22B8: li      r0, 2
    ctx->gpr[0] = (u32)(s32)(2);

label_800F22BC:
    ctx->pc = 0x800F22BCu;
    // 800F22BC: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800F22C0:
    ctx->pc = 0x800F22C0u;
    // 800F22C0: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800F22C4:
    ctx->pc = 0x800F22C4u;
    // 800F22C4: stw     r0, -23276(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23276);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F22C8:
    ctx->pc = 0x800F22C8u;
    // 800F22C8: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800F22CC:
    ctx->pc = 0x800F22CCu;
    // 800F22CC: lwz     r3, -11856(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11856);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800F22D0:
    ctx->pc = 0x800F22D0u;
    // 800F22D0: lwz     r4, -11852(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11852);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800F22D4:
    ctx->pc = 0x800F22D4u;
    // 800F22D4: bl      0x80163138
    {
            ctx->lr = 0x800F22D8u;
            ctx->pc = 0x80163138u;
            return;
    }

label_800F22D8:
    ctx->pc = 0x800F22D8u;
    ctx->downcount -= 50;
    // 800F22D8: lwz     r4, -23228(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23228);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800F22DC:
    ctx->pc = 0x800F22DCu;
    // 800F22DC: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800F22E0:
    ctx->pc = 0x800F22E0u;
    // 800F22E0: lwz     r3, -23232(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23232);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800F22E4:
    ctx->pc = 0x800F22E4u;
    // 800F22E4: addi    r11, r31, 540
    ctx->gpr[11] = ctx->gpr[31] + (u32)(s32)(540);

label_800F22E8:
    ctx->pc = 0x800F22E8u;
    // 800F22E8: addi    r6, r4, -1
    ctx->gpr[6] = ctx->gpr[4] + (u32)(s32)(-1);

label_800F22EC:
    ctx->pc = 0x800F22ECu;
    // 800F22EC: addi    r30, r31, 1060
    ctx->gpr[30] = ctx->gpr[31] + (u32)(s32)(1060);

label_800F22F0:
    ctx->pc = 0x800F22F0u;
    // 800F22F0: mulli   r7, r3, 5
    ctx->gpr[7] = (u32)((s64)(s32)ctx->gpr[3] * (s64)(s32)5);

label_800F22F4:
    ctx->pc = 0x800F22F4u;
    // 800F22F4: addi    r12, r31, 1040
    ctx->gpr[12] = ctx->gpr[31] + (u32)(s32)(1040);

label_800F22F8:
    ctx->pc = 0x800F22F8u;
    // 800F22F8: stfs     f1, -23252(r13)
    if (!ppc_fp_available_inline(ctx, 0x800F22F8u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23252);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_800F22FC:
    ctx->pc = 0x800F22FCu;
    // 800F22FC: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800F2300:
    ctx->pc = 0x800F2300u;
    // 800F2300: li      r4, 14
    ctx->gpr[4] = (u32)(s32)(14);

label_800F2304:
    ctx->pc = 0x800F2304u;
    // 800F2304: mulli   r5, r6, 26
    ctx->gpr[5] = (u32)((s64)(s32)ctx->gpr[6] * (s64)(s32)26);

label_800F2308:
    ctx->pc = 0x800F2308u;
    // 800F2308: addi    r9, r7, 1
    ctx->gpr[9] = ctx->gpr[7] + (u32)(s32)(1);

label_800F230C:
    ctx->pc = 0x800F230Cu;
    // 800F230C: stw     r6, -23228(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23228);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_800F2310:
    ctx->pc = 0x800F2310u;
    // 800F2310: addi    r25, r7, 2
    ctx->gpr[25] = ctx->gpr[7] + (u32)(s32)(2);

label_800F2314:
    ctx->pc = 0x800F2314u;
    // 800F2314: add   r11, r11, r5
    {
        u32 a = ctx->gpr[11];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[11] = res;
    }

label_800F2318:
    ctx->pc = 0x800F2318u;
    // 800F2318: addi    r24, r7, 3
    ctx->gpr[24] = ctx->gpr[7] + (u32)(s32)(3);

label_800F231C:
    ctx->pc = 0x800F231Cu;
    // 800F231C: mulli   r6, r6, 33
    ctx->gpr[6] = (u32)((s64)(s32)ctx->gpr[6] * (s64)(s32)33);

label_800F2320:
    ctx->pc = 0x800F2320u;
    // 800F2320: addi    r23, r7, 4
    ctx->gpr[23] = ctx->gpr[7] + (u32)(s32)(4);

label_800F2324:
    ctx->pc = 0x800F2324u;
    // 800F2324: addi    r22, r7, 5
    ctx->gpr[22] = ctx->gpr[7] + (u32)(s32)(5);

label_800F2328:
    ctx->pc = 0x800F2328u;
    // 800F2328: lbzx    r27, r11, r9
    {
        u32 ea = ctx->gpr[11] + ctx->gpr[9];
        ctx->gpr[27] = mem_read8(ctx, ea);
    }

label_800F232C:
    ctx->pc = 0x800F232Cu;
    // 800F232C: lbzx    r29, r11, r25
    {
        u32 ea = ctx->gpr[11] + ctx->gpr[25];
        ctx->gpr[29] = mem_read8(ctx, ea);
    }

label_800F2330:
    ctx->pc = 0x800F2330u;
    // 800F2330: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_800F2334:
    ctx->pc = 0x800F2334u;
    // 800F2334: addi    r7, r6, 71
    ctx->gpr[7] = ctx->gpr[6] + (u32)(s32)(71);

label_800F2338:
    ctx->pc = 0x800F2338u;
    // 800F2338: lbzx    r10, r11, r24
    {
        u32 ea = ctx->gpr[11] + ctx->gpr[24];
        ctx->gpr[10] = mem_read8(ctx, ea);
    }

label_800F233C:
    ctx->pc = 0x800F233Cu;
    // 800F233C: lbzx    r8, r11, r23
    {
        u32 ea = ctx->gpr[11] + ctx->gpr[23];
        ctx->gpr[8] = mem_read8(ctx, ea);
    }

label_800F2340:
    ctx->pc = 0x800F2340u;
    // 800F2340: add   r26, r9, r7
    {
        u32 a = ctx->gpr[9];
        u32 b = ctx->gpr[7];
        u32 res = a + b;
        ctx->gpr[26] = res;
    }

label_800F2344:
    ctx->pc = 0x800F2344u;
    // 800F2344: lbzx    r6, r11, r22
    {
        u32 ea = ctx->gpr[11] + ctx->gpr[22];
        ctx->gpr[6] = mem_read8(ctx, ea);
    }

label_800F2348:
    ctx->pc = 0x800F2348u;
    // 800F2348: add   r28, r25, r7
    {
        u32 a = ctx->gpr[25];
        u32 b = ctx->gpr[7];
        u32 res = a + b;
        ctx->gpr[28] = res;
    }

label_800F234C:
    ctx->pc = 0x800F234Cu;
    // 800F234C: add   r11, r24, r7
    {
        u32 a = ctx->gpr[24];
        u32 b = ctx->gpr[7];
        u32 res = a + b;
        ctx->gpr[11] = res;
    }

label_800F2350:
    ctx->pc = 0x800F2350u;
    // 800F2350: add   r9, r23, r7
    {
        u32 a = ctx->gpr[23];
        u32 b = ctx->gpr[7];
        u32 res = a + b;
        ctx->gpr[9] = res;
    }

label_800F2354:
    ctx->pc = 0x800F2354u;
    // 800F2354: add   r7, r22, r7
    {
        u32 a = ctx->gpr[22];
        u32 b = ctx->gpr[7];
        u32 res = a + b;
        ctx->gpr[7] = res;
    }

label_800F2358:
    ctx->pc = 0x800F2358u;
    // 800F2358: stw     r26, 1060(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(1060);
        mem_write32(ctx, ea, (u32)ctx->gpr[26]);
    }

label_800F235C:
    ctx->pc = 0x800F235Cu;
    // 800F235C: stw     r27, 1040(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(1040);
        mem_write32(ctx, ea, (u32)ctx->gpr[27]);
    }

label_800F2360:
    ctx->pc = 0x800F2360u;
    // 800F2360: stw     r28, 4(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_800F2364:
    ctx->pc = 0x800F2364u;
    // 800F2364: stw     r29, 4(r12)
    {
        u32 ea = ctx->gpr[12] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_800F2368:
    ctx->pc = 0x800F2368u;
    // 800F2368: stw     r11, 8(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[11]);
    }

label_800F236C:
    ctx->pc = 0x800F236Cu;
    // 800F236C: stw     r10, 8(r12)
    {
        u32 ea = ctx->gpr[12] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_800F2370:
    ctx->pc = 0x800F2370u;
    // 800F2370: stw     r9, 12(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[9]);
    }

label_800F2374:
    ctx->pc = 0x800F2374u;
    // 800F2374: stw     r8, 12(r12)
    {
        u32 ea = ctx->gpr[12] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_800F2378:
    ctx->pc = 0x800F2378u;
    // 800F2378: stw     r7, 16(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_800F237C:
    ctx->pc = 0x800F237Cu;
    // 800F237C: stw     r6, 16(r12)
    {
        u32 ea = ctx->gpr[12] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_800F2380:
    ctx->pc = 0x800F2380u;
    // 800F2380: stw     r0, -23288(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23288);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F2384:
    ctx->pc = 0x800F2384u;
    // 800F2384: bl      0x800E2B5C
    {
            ctx->lr = 0x800F2388u;
            ctx->pc = 0x800E2B5Cu;
            return;
    }

label_800F2388:
    ctx->pc = 0x800F2388u;
    ctx->downcount -= 6;
    // 800F2388: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800F238C:
    ctx->pc = 0x800F238Cu;
    // 800F238C: addi    r5, r3, -9376
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800F2390:
    ctx->pc = 0x800F2390u;
    // 800F2390: lbz     r0, 29002(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(29002);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800F2394:
    ctx->pc = 0x800F2394u;
    // 800F2394: extsb r0, r0
    {
        ctx->gpr[0] = (u32)(s32)(s8)ctx->gpr[0];
    }

label_800F2398:
    ctx->pc = 0x800F2398u;
    // 800F2398: cmpwi   r0, 35
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(35);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800F239C:
    ctx->pc = 0x800F239Cu;
    // 800F239C: bc    4, 1, 0x800F2454
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F2454;
        }
    }

label_800F23A0:
    ctx->pc = 0x800F23A0u;
    ctx->downcount -= 3;
    // 800F23A0: lwz     r0, -23244(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23244);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F23A4:
    ctx->pc = 0x800F23A4u;
    // 800F23A4: cmpwi   r0, 0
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

label_800F23A8:
    ctx->pc = 0x800F23A8u;
    // 800F23A8: bc    4, 2, 0x800F2508
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F2508;
        }
    }

label_800F23AC:
    ctx->pc = 0x800F23ACu;
    ctx->downcount -= 3;
    // 800F23AC: lwz     r0, -23276(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23276);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F23B0:
    ctx->pc = 0x800F23B0u;
    // 800F23B0: cmpwi   r0, 0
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

label_800F23B4:
    ctx->pc = 0x800F23B4u;
    // 800F23B4: bc    4, 2, 0x800F2508
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F2508;
        }
    }

label_800F23B8:
    ctx->pc = 0x800F23B8u;
    ctx->downcount -= 3;
    // 800F23B8: lwz     r0, -23176(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23176);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F23BC:
    ctx->pc = 0x800F23BCu;
    // 800F23BC: cmpwi   r0, 0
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

label_800F23C0:
    ctx->pc = 0x800F23C0u;
    // 800F23C0: bc    4, 2, 0x800F2508
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F2508;
        }
    }

label_800F23C4:
    ctx->pc = 0x800F23C4u;
    ctx->downcount -= 5;
    // 800F23C4: lwz     r3, -23180(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23180);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800F23C8:
    ctx->pc = 0x800F23C8u;
    // 800F23C8: lwz     r4, -23268(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23268);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800F23CC:
    ctx->pc = 0x800F23CCu;
    // 800F23CC: addi    r0, r3, -1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-1);

label_800F23D0:
    ctx->pc = 0x800F23D0u;
    // 800F23D0: cmpw    r4, r0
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

label_800F23D4:
    ctx->pc = 0x800F23D4u;
    // 800F23D4: bc    4, 0, 0x800F2408
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F2408;
        }
    }

label_800F23D8:
    ctx->pc = 0x800F23D8u;
    ctx->downcount -= 4;
    // 800F23D8: addis   r4, r5, 10
    ctx->gpr[4] = ctx->gpr[5] + ((u32)(s32)(10) << 16);

label_800F23DC:
    ctx->pc = 0x800F23DCu;
    // 800F23DC: lwz     r3, -11856(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11856);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800F23E0:
    ctx->pc = 0x800F23E0u;
    // 800F23E0: lwz     r4, -11852(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11852);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800F23E4:
    ctx->pc = 0x800F23E4u;
    // 800F23E4: bl      0x80163138
    {
            ctx->lr = 0x800F23E8u;
            ctx->pc = 0x80163138u;
            return;
    }

label_800F23E8:
    ctx->pc = 0x800F23E8u;
    ctx->downcount -= 7;
    // 800F23E8: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800F23EC:
    ctx->pc = 0x800F23ECu;
    // 800F23EC: stfs     f1, -23248(r13)
    if (!ppc_fp_available_inline(ctx, 0x800F23ECu)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23248);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_800F23F0:
    ctx->pc = 0x800F23F0u;
    // 800F23F0: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800F23F4:
    ctx->pc = 0x800F23F4u;
    // 800F23F4: li      r4, 8
    ctx->gpr[4] = (u32)(s32)(8);

label_800F23F8:
    ctx->pc = 0x800F23F8u;
    // 800F23F8: stw     r0, -23244(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23244);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F23FC:
    ctx->pc = 0x800F23FCu;
    // 800F23FC: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_800F2400:
    ctx->pc = 0x800F2400u;
    // 800F2400: bl      0x800E2B5C
    {
            ctx->lr = 0x800F2404u;
            ctx->pc = 0x800E2B5Cu;
            return;
    }

label_800F2404:
    ctx->pc = 0x800F2404u;
    ctx->downcount -= 1;
    // 800F2404: b       0x800F2508
    {
            goto label_800F2508;
    }

label_800F2408:
    ctx->pc = 0x800F2408u;
    ctx->downcount -= 5;
    // 800F2408: lwz     r3, -23332(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23332);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800F240C:
    ctx->pc = 0x800F240Cu;
    // 800F240C: lwz     r4, -23232(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23232);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800F2410:
    ctx->pc = 0x800F2410u;
    // 800F2410: addi    r0, r3, -1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-1);

label_800F2414:
    ctx->pc = 0x800F2414u;
    // 800F2414: cmpw    r4, r0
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

label_800F2418:
    ctx->pc = 0x800F2418u;
    // 800F2418: bc    4, 0, 0x800F2508
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F2508;
        }
    }

label_800F241C:
    ctx->pc = 0x800F241Cu;
    ctx->downcount -= 6;
    // 800F241C: li      r0, 3
    ctx->gpr[0] = (u32)(s32)(3);

label_800F2420:
    ctx->pc = 0x800F2420u;
    // 800F2420: addis   r4, r5, 10
    ctx->gpr[4] = ctx->gpr[5] + ((u32)(s32)(10) << 16);

label_800F2424:
    ctx->pc = 0x800F2424u;
    // 800F2424: stw     r0, -23276(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23276);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F2428:
    ctx->pc = 0x800F2428u;
    // 800F2428: lwz     r3, -11856(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11856);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800F242C:
    ctx->pc = 0x800F242Cu;
    // 800F242C: lwz     r4, -11852(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11852);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800F2430:
    ctx->pc = 0x800F2430u;
    // 800F2430: bl      0x80163138
    {
            ctx->lr = 0x800F2434u;
            ctx->pc = 0x80163138u;
            return;
    }

label_800F2434:
    ctx->pc = 0x800F2434u;
    ctx->downcount -= 7;
    // 800F2434: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800F2438:
    ctx->pc = 0x800F2438u;
    // 800F2438: stfs     f1, -23252(r13)
    if (!ppc_fp_available_inline(ctx, 0x800F2438u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23252);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_800F243C:
    ctx->pc = 0x800F243Cu;
    // 800F243C: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800F2440:
    ctx->pc = 0x800F2440u;
    // 800F2440: li      r4, 8
    ctx->gpr[4] = (u32)(s32)(8);

label_800F2444:
    ctx->pc = 0x800F2444u;
    // 800F2444: stw     r0, -23288(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23288);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F2448:
    ctx->pc = 0x800F2448u;
    // 800F2448: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_800F244C:
    ctx->pc = 0x800F244Cu;
    // 800F244C: bl      0x800E2B5C
    {
            ctx->lr = 0x800F2450u;
            ctx->pc = 0x800E2B5Cu;
            return;
    }

label_800F2450:
    ctx->pc = 0x800F2450u;
    ctx->downcount -= 1;
    // 800F2450: b       0x800F2508
    {
            goto label_800F2508;
    }

label_800F2454:
    ctx->pc = 0x800F2454u;
    ctx->downcount -= 2;
    // 800F2454: cmpwi   r0, -35
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(-35);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800F2458:
    ctx->pc = 0x800F2458u;
    // 800F2458: bc    4, 0, 0x800F2500
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F2500;
        }
    }

label_800F245C:
    ctx->pc = 0x800F245Cu;
    ctx->downcount -= 3;
    // 800F245C: lwz     r0, -23244(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23244);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F2460:
    ctx->pc = 0x800F2460u;
    // 800F2460: cmpwi   r0, 0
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

label_800F2464:
    ctx->pc = 0x800F2464u;
    // 800F2464: bc    4, 2, 0x800F2508
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F2508;
        }
    }

label_800F2468:
    ctx->pc = 0x800F2468u;
    ctx->downcount -= 3;
    // 800F2468: lwz     r0, -23276(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23276);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F246C:
    ctx->pc = 0x800F246Cu;
    // 800F246C: cmpwi   r0, 0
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

label_800F2470:
    ctx->pc = 0x800F2470u;
    // 800F2470: bc    4, 2, 0x800F2508
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F2508;
        }
    }

label_800F2474:
    ctx->pc = 0x800F2474u;
    ctx->downcount -= 3;
    // 800F2474: lwz     r0, -23176(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23176);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F2478:
    ctx->pc = 0x800F2478u;
    // 800F2478: cmpwi   r0, 0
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

label_800F247C:
    ctx->pc = 0x800F247Cu;
    // 800F247C: bc    4, 2, 0x800F2508
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F2508;
        }
    }

label_800F2480:
    ctx->pc = 0x800F2480u;
    ctx->downcount -= 3;
    // 800F2480: lwz     r0, -23268(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23268);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F2484:
    ctx->pc = 0x800F2484u;
    // 800F2484: cmpwi   r0, 0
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

label_800F2488:
    ctx->pc = 0x800F2488u;
    // 800F2488: bc    4, 1, 0x800F24BC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F24BC;
        }
    }

label_800F248C:
    ctx->pc = 0x800F248Cu;
    ctx->downcount -= 4;
    // 800F248C: addis   r4, r5, 10
    ctx->gpr[4] = ctx->gpr[5] + ((u32)(s32)(10) << 16);

label_800F2490:
    ctx->pc = 0x800F2490u;
    // 800F2490: lwz     r3, -11856(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11856);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800F2494:
    ctx->pc = 0x800F2494u;
    // 800F2494: lwz     r4, -11852(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11852);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800F2498:
    ctx->pc = 0x800F2498u;
    // 800F2498: bl      0x80163138
    {
            ctx->lr = 0x800F249Cu;
            ctx->pc = 0x80163138u;
            return;
    }

label_800F249C:
    ctx->pc = 0x800F249Cu;
    ctx->downcount -= 7;
    // 800F249C: li      r0, -1
    ctx->gpr[0] = (u32)(s32)(-1);

label_800F24A0:
    ctx->pc = 0x800F24A0u;
    // 800F24A0: stfs     f1, -23248(r13)
    if (!ppc_fp_available_inline(ctx, 0x800F24A0u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23248);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_800F24A4:
    ctx->pc = 0x800F24A4u;
    // 800F24A4: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800F24A8:
    ctx->pc = 0x800F24A8u;
    // 800F24A8: li      r4, 8
    ctx->gpr[4] = (u32)(s32)(8);

label_800F24AC:
    ctx->pc = 0x800F24ACu;
    // 800F24AC: stw     r0, -23244(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23244);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F24B0:
    ctx->pc = 0x800F24B0u;
    // 800F24B0: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_800F24B4:
    ctx->pc = 0x800F24B4u;
    // 800F24B4: bl      0x800E2B5C
    {
            ctx->lr = 0x800F24B8u;
            ctx->pc = 0x800E2B5Cu;
            return;
    }

label_800F24B8:
    ctx->pc = 0x800F24B8u;
    ctx->downcount -= 1;
    // 800F24B8: b       0x800F2508
    {
            goto label_800F2508;
    }

label_800F24BC:
    ctx->pc = 0x800F24BCu;
    ctx->downcount -= 3;
    // 800F24BC: lwz     r0, -23232(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23232);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F24C0:
    ctx->pc = 0x800F24C0u;
    // 800F24C0: cmpwi   r0, 0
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

label_800F24C4:
    ctx->pc = 0x800F24C4u;
    // 800F24C4: bc    4, 1, 0x800F2508
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F2508;
        }
    }

label_800F24C8:
    ctx->pc = 0x800F24C8u;
    ctx->downcount -= 6;
    // 800F24C8: li      r0, 4
    ctx->gpr[0] = (u32)(s32)(4);

label_800F24CC:
    ctx->pc = 0x800F24CCu;
    // 800F24CC: addis   r4, r5, 10
    ctx->gpr[4] = ctx->gpr[5] + ((u32)(s32)(10) << 16);

label_800F24D0:
    ctx->pc = 0x800F24D0u;
    // 800F24D0: stw     r0, -23276(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23276);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F24D4:
    ctx->pc = 0x800F24D4u;
    // 800F24D4: lwz     r3, -11856(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11856);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800F24D8:
    ctx->pc = 0x800F24D8u;
    // 800F24D8: lwz     r4, -11852(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11852);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800F24DC:
    ctx->pc = 0x800F24DCu;
    // 800F24DC: bl      0x80163138
    {
            ctx->lr = 0x800F24E0u;
            ctx->pc = 0x80163138u;
            return;
    }

label_800F24E0:
    ctx->pc = 0x800F24E0u;
    ctx->downcount -= 7;
    // 800F24E0: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800F24E4:
    ctx->pc = 0x800F24E4u;
    // 800F24E4: stfs     f1, -23252(r13)
    if (!ppc_fp_available_inline(ctx, 0x800F24E4u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23252);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_800F24E8:
    ctx->pc = 0x800F24E8u;
    // 800F24E8: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800F24EC:
    ctx->pc = 0x800F24ECu;
    // 800F24EC: li      r4, 8
    ctx->gpr[4] = (u32)(s32)(8);

label_800F24F0:
    ctx->pc = 0x800F24F0u;
    // 800F24F0: stw     r0, -23288(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23288);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F24F4:
    ctx->pc = 0x800F24F4u;
    // 800F24F4: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_800F24F8:
    ctx->pc = 0x800F24F8u;
    // 800F24F8: bl      0x800E2B5C
    {
            ctx->lr = 0x800F24FCu;
            ctx->pc = 0x800E2B5Cu;
            return;
    }

label_800F24FC:
    ctx->pc = 0x800F24FCu;
    ctx->downcount -= 1;
    // 800F24FC: b       0x800F2508
    {
            goto label_800F2508;
    }

label_800F2500:
    ctx->pc = 0x800F2500u;
    ctx->downcount -= 2;
    // 800F2500: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800F2504:
    ctx->pc = 0x800F2504u;
    // 800F2504: stw     r0, -23256(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23256);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F2508:
    ctx->pc = 0x800F2508u;
    ctx->downcount -= 3;
    // 800F2508: lwz     r30, -23244(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23244);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_800F250C:
    ctx->pc = 0x800F250Cu;
    // 800F250C: cmpwi   r30, 1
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

label_800F2510:
    ctx->pc = 0x800F2510u;
    // 800F2510: bc    12, 2, 0x800F251C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800F251C;
        }
    }

label_800F2514:
    ctx->pc = 0x800F2514u;
    ctx->downcount -= 2;
    // 800F2514: cmpwi   r30, -1
    {
        s32 val_a = (s32)(ctx->gpr[30]);
        s32 val_b = (s32)(-1);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800F2518:
    ctx->pc = 0x800F2518u;
    // 800F2518: bc    4, 2, 0x800F2BF4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            ctx->pc = 0x800F2BF4u;
            return;
        }
    }

label_800F251C:
    ctx->pc = 0x800F251Cu;
    ctx->downcount -= 6;
    // 800F251C: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800F2520:
    ctx->pc = 0x800F2520u;
    // 800F2520: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800F2524:
    ctx->pc = 0x800F2524u;
    // 800F2524: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800F2528:
    ctx->pc = 0x800F2528u;
    // 800F2528: lwz     r3, -11856(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11856);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800F252C:
    ctx->pc = 0x800F252Cu;
    // 800F252C: lwz     r4, -11852(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11852);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800F2530:
    ctx->pc = 0x800F2530u;
    // 800F2530: bl      0x80163138
    {
            ctx->lr = 0x800F2534u;
            ctx->pc = 0x80163138u;
            return;
    }

label_800F2534:
    ctx->pc = 0x800F2534u;
    ctx->downcount -= 7;
    // 800F2534: lfs     f0, -23248(r13)
    if (!ppc_fp_available_inline(ctx, 0x800F2534u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23248);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_800F2538:
    ctx->pc = 0x800F2538u;
    // 800F2538: lfs     f2, -14352(r2)
    if (!ppc_fp_available_inline(ctx, 0x800F2538u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14352);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_800F253C:
    ctx->pc = 0x800F253Cu;
    // 800F253C: fsubs   f1, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x800F253Cu)) return;
    ppc_fsubs(ctx, 1, 1, 0);

label_800F2540:
    ctx->pc = 0x800F2540u;
    // 800F2540: lfd     f0, -14240(r2)
    if (!ppc_fp_available_inline(ctx, 0x800F2540u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14240);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800F2544:
    ctx->pc = 0x800F2544u;
    // 800F2544: fmuls   f1, f2, f1
    if (!ppc_fp_available_inline(ctx, 0x800F2544u)) return;
    ppc_fmuls(ctx, 1, 2, 1);

label_800F2548:
    ctx->pc = 0x800F2548u;
    // 800F2548: fcmpo   cr0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x800F2548u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[1], ctx->fpr[0], true);

label_800F254C:
    ctx->pc = 0x800F254Cu;
    // 800F254C: bc    4, 1, 0x800F2ACC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            ctx->pc = 0x800F2ACCu;
            return;
        }
    }

label_800F2550:
    ctx->pc = 0x800F2550u;
    ctx->downcount -= 9;
    // 800F2550: lwz     r6, -23180(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23180);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_800F2554:
    ctx->pc = 0x800F2554u;
    // 800F2554: addi    r4, r31, 920
    ctx->gpr[4] = ctx->gpr[31] + (u32)(s32)(920);

label_800F2558:
    ctx->pc = 0x800F2558u;
    // 800F2558: or   r3, r4, r4
    {
        ctx->gpr[3] = ctx->gpr[4] | ctx->gpr[4];
    }

label_800F255C:
    ctx->pc = 0x800F255Cu;
    // 800F255C: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_800F2560:
    ctx->pc = 0x800F2560u;
    // 800F2560: or   r7, r6, r6
    {
        ctx->gpr[7] = ctx->gpr[6] | ctx->gpr[6];
    }

label_800F2564:
    ctx->pc = 0x800F2564u;
    // 800F2564: mtctr    r6
    ctx->ctr = ctx->gpr[6];

label_800F2568:
    ctx->pc = 0x800F2568u;
    // 800F2568: cmpwi   r6, 0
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

label_800F256C:
    ctx->pc = 0x800F256Cu;
    // 800F256C: bc    4, 1, 0x800F2594
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F2594;
        }
    }

label_800F2570:
    ctx->pc = 0x800F2570u;
    ctx->downcount -= 3;
    // 800F2570: lwz     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F2574:
    // 800F2574: cmpw    r0, r5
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

label_800F2578:
    // 800F2578: bc    4, 1, 0x800F2580
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F2580;
        }
    }

label_800F257C:
    ctx->downcount -= 1;
    // 800F257C: or   r5, r0, r0
    {
        ctx->gpr[5] = ctx->gpr[0] | ctx->gpr[0];
    }

label_800F2580:
    ctx->downcount -= 2;
    // 800F2580: cmpw    r0, r7
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(ctx->gpr[7]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800F2584:
    // 800F2584: bc    4, 0, 0x800F258C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F258C;
        }
    }

label_800F2588:
    ctx->downcount -= 1;
    // 800F2588: or   r7, r0, r0
    {
        ctx->gpr[7] = ctx->gpr[0] | ctx->gpr[0];
    }

label_800F258C:
    ctx->downcount -= 2;
    // 800F258C: addi    r3, r3, 4
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(4);

label_800F2590:
    // 800F2590: bc    16, 0, 0x800F2570
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800F2570u;
                return;
            }
            goto label_800F2570;
        }
    }

label_800F2594:
    ctx->pc = 0x800F2594u;
    ctx->downcount -= 3;
    // 800F2594: cmpwi   r6, 0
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

label_800F2598:
    ctx->pc = 0x800F2598u;
    // 800F2598: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_800F259C:
    ctx->pc = 0x800F259Cu;
    // 800F259C: bc    4, 1, 0x800F26E4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F26E4;
        }
    }

label_800F25A0:
    ctx->pc = 0x800F25A0u;
    ctx->downcount -= 3;
    // 800F25A0: cmpwi   r6, 8
    {
        s32 val_a = (s32)(ctx->gpr[6]);
        s32 val_b = (s32)(8);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800F25A4:
    ctx->pc = 0x800F25A4u;
    // 800F25A4: addi    r6, r6, -8
    ctx->gpr[6] = ctx->gpr[6] + (u32)(s32)(-8);

label_800F25A8:
    ctx->pc = 0x800F25A8u;
    // 800F25A8: bc    4, 1, 0x800F2694
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F2694;
        }
    }

label_800F25AC:
    ctx->pc = 0x800F25ACu;
    ctx->downcount -= 7;
    // 800F25AC: addi    r0, r6, 7
    ctx->gpr[0] = ctx->gpr[6] + (u32)(s32)(7);

label_800F25B0:
    ctx->pc = 0x800F25B0u;
    // 800F25B0: addi    r3, r31, 992
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(992);

label_800F25B4:
    ctx->pc = 0x800F25B4u;
    // 800F25B4: rlwinm r0, r0, 29, 3, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 29u) & 0x1FFFFFFFu;
    }

label_800F25B8:
    ctx->pc = 0x800F25B8u;
    // 800F25B8: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_800F25BC:
    ctx->pc = 0x800F25BCu;
    // 800F25BC: cmpwi   r6, 0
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

label_800F25C0:
    ctx->pc = 0x800F25C0u;
    // 800F25C0: bc    4, 1, 0x800F2694
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F2694;
        }
    }

label_800F25C4:
    loop_800F25C4(ctx);
    if (ctx->pc == 0x800F2694u) goto label_800F2694;
    return;
label_800F25C8:
    // 800F25C8: addi    r5, r5, 8
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(8);

label_800F25CC:
    // 800F25CC: subf   r0, r30, r0
    {
        u32 a = ~ctx->gpr[30];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_800F25D0:
    ctx->pc = 0x800F25D0u;
    // 800F25D0: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F25D4:
    ctx->pc = 0x800F25D4u;
    // 800F25D4: lwz     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F25D8:
    // 800F25D8: subf   r0, r30, r0
    {
        u32 a = ~ctx->gpr[30];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_800F25DC:
    ctx->pc = 0x800F25DCu;
    // 800F25DC: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F25E0:
    ctx->pc = 0x800F25E0u;
    // 800F25E0: lwz     r0, 4(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F25E4:
    // 800F25E4: subf   r0, r30, r0
    {
        u32 a = ~ctx->gpr[30];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_800F25E8:
    ctx->pc = 0x800F25E8u;
    // 800F25E8: stw     r0, 4(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F25EC:
    ctx->pc = 0x800F25ECu;
    // 800F25EC: lwz     r0, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F25F0:
    // 800F25F0: subf   r0, r30, r0
    {
        u32 a = ~ctx->gpr[30];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_800F25F4:
    ctx->pc = 0x800F25F4u;
    // 800F25F4: stw     r0, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F25F8:
    ctx->pc = 0x800F25F8u;
    // 800F25F8: lwz     r0, 8(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F25FC:
    // 800F25FC: subf   r0, r30, r0
    {
        u32 a = ~ctx->gpr[30];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_800F2600:
    ctx->pc = 0x800F2600u;
    // 800F2600: stw     r0, 8(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F2604:
    ctx->pc = 0x800F2604u;
    // 800F2604: lwz     r0, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F2608:
    // 800F2608: subf   r0, r30, r0
    {
        u32 a = ~ctx->gpr[30];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_800F260C:
    ctx->pc = 0x800F260Cu;
    // 800F260C: stw     r0, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F2610:
    ctx->pc = 0x800F2610u;
    // 800F2610: lwz     r0, 12(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F2614:
    // 800F2614: subf   r0, r30, r0
    {
        u32 a = ~ctx->gpr[30];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_800F2618:
    ctx->pc = 0x800F2618u;
    // 800F2618: stw     r0, 12(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F261C:
    ctx->pc = 0x800F261Cu;
    // 800F261C: lwz     r0, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F2620:
    // 800F2620: subf   r0, r30, r0
    {
        u32 a = ~ctx->gpr[30];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_800F2624:
    ctx->pc = 0x800F2624u;
    // 800F2624: stw     r0, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F2628:
    ctx->pc = 0x800F2628u;
    // 800F2628: lwz     r0, 16(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(16);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F262C:
    // 800F262C: subf   r0, r30, r0
    {
        u32 a = ~ctx->gpr[30];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_800F2630:
    ctx->pc = 0x800F2630u;
    // 800F2630: stw     r0, 16(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F2634:
    ctx->pc = 0x800F2634u;
    // 800F2634: lwz     r0, 16(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(16);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F2638:
    // 800F2638: subf   r0, r30, r0
    {
        u32 a = ~ctx->gpr[30];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_800F263C:
    ctx->pc = 0x800F263Cu;
    // 800F263C: stw     r0, 16(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F2640:
    ctx->pc = 0x800F2640u;
    // 800F2640: lwz     r0, 20(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F2644:
    // 800F2644: subf   r0, r30, r0
    {
        u32 a = ~ctx->gpr[30];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_800F2648:
    ctx->pc = 0x800F2648u;
    // 800F2648: stw     r0, 20(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F264C:
    ctx->pc = 0x800F264Cu;
    // 800F264C: lwz     r0, 20(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F2650:
    // 800F2650: subf   r0, r30, r0
    {
        u32 a = ~ctx->gpr[30];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_800F2654:
    ctx->pc = 0x800F2654u;
    // 800F2654: stw     r0, 20(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F2658:
    ctx->pc = 0x800F2658u;
    // 800F2658: lwz     r0, 24(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(24);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F265C:
    // 800F265C: subf   r0, r30, r0
    {
        u32 a = ~ctx->gpr[30];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_800F2660:
    ctx->pc = 0x800F2660u;
    // 800F2660: stw     r0, 24(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F2664:
    ctx->pc = 0x800F2664u;
    // 800F2664: lwz     r0, 24(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(24);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F2668:
    // 800F2668: subf   r0, r30, r0
    {
        u32 a = ~ctx->gpr[30];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_800F266C:
    ctx->pc = 0x800F266Cu;
    // 800F266C: stw     r0, 24(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F2670:
    ctx->pc = 0x800F2670u;
    // 800F2670: lwz     r0, 28(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(28);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F2674:
    // 800F2674: subf   r0, r30, r0
    {
        u32 a = ~ctx->gpr[30];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_800F2678:
    ctx->pc = 0x800F2678u;
    // 800F2678: stw     r0, 28(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F267C:
    // 800F267C: addi    r4, r4, 32
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(32);

label_800F2680:
    ctx->pc = 0x800F2680u;
    // 800F2680: lwz     r0, 28(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(28);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F2684:
    // 800F2684: subf   r0, r30, r0
    {
        u32 a = ~ctx->gpr[30];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_800F2688:
    ctx->pc = 0x800F2688u;
    // 800F2688: stw     r0, 28(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F268C:
    // 800F268C: addi    r3, r3, 32
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(32);

label_800F2690:
    // 800F2690: bc    16, 0, 0x800F25C4
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800F25C4u;
                return;
            }
            goto label_800F25C4;
        }
    }

label_800F2694:
    ctx->pc = 0x800F2694u;
    ctx->downcount -= 12;
    // 800F2694: lwz     r3, -23180(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23180);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800F2698:
    ctx->pc = 0x800F2698u;
    // 800F2698: rlwinm r8, r5, 2, 0, 29
    {
        ctx->gpr[8] = dolrecomp_rotl32(ctx->gpr[5], 2u) & 0xFFFFFFFCu;
    }

label_800F269C:
    ctx->pc = 0x800F269Cu;
    // 800F269C: addi    r4, r31, 920
    ctx->gpr[4] = ctx->gpr[31] + (u32)(s32)(920);

label_800F26A0:
    ctx->pc = 0x800F26A0u;
    // 800F26A0: addi    r6, r31, 992
    ctx->gpr[6] = ctx->gpr[31] + (u32)(s32)(992);

label_800F26A4:
    ctx->pc = 0x800F26A4u;
    // 800F26A4: subf   r0, r5, r3
    {
        u32 a = ~ctx->gpr[5];
        u32 b = ctx->gpr[3];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_800F26A8:
    ctx->pc = 0x800F26A8u;
    // 800F26A8: lwz     r7, -23244(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23244);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_800F26AC:
    ctx->pc = 0x800F26ACu;
    // 800F26AC: add   r4, r4, r8
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[8];
        u32 res = a + b;
        ctx->gpr[4] = res;
    }

label_800F26B0:
    ctx->pc = 0x800F26B0u;
    // 800F26B0: add   r6, r6, r8
    {
        u32 a = ctx->gpr[6];
        u32 b = ctx->gpr[8];
        u32 res = a + b;
        ctx->gpr[6] = res;
    }

label_800F26B4:
    ctx->pc = 0x800F26B4u;
    // 800F26B4: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_800F26B8:
    ctx->pc = 0x800F26B8u;
    // 800F26B8: cmpw    r5, r3
    {
        s32 val_a = (s32)(ctx->gpr[5]);
        s32 val_b = (s32)(ctx->gpr[3]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800F26BC:
    ctx->pc = 0x800F26BCu;
    // 800F26BC: bc    4, 0, 0x800F26E4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F26E4;
        }
    }

label_800F26C0:
    loop_800F26C0(ctx);
    if (ctx->pc == 0x800F26E4u) goto label_800F26E4;
    return;
label_800F26C4:
    ctx->pc = 0x800F26C4u;
    // 800F26C4: lwz     r0, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F26C8:
    // 800F26C8: subf   r3, r7, r3
    {
        u32 a = ~ctx->gpr[7];
        u32 b = ctx->gpr[3];
        u32 res = a + b + 1u;
        ctx->gpr[3] = res;
    }

label_800F26CC:
    // 800F26CC: subf   r0, r7, r0
    {
        u32 a = ~ctx->gpr[7];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_800F26D0:
    ctx->pc = 0x800F26D0u;
    // 800F26D0: stw     r3, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800F26D4:
    // 800F26D4: addi    r4, r4, 4
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(4);

label_800F26D8:
    ctx->pc = 0x800F26D8u;
    // 800F26D8: stw     r0, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F26DC:
    // 800F26DC: addi    r6, r6, 4
    ctx->gpr[6] = ctx->gpr[6] + (u32)(s32)(4);

label_800F26E0:
    // 800F26E0: bc    16, 0, 0x800F26C0
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800F26C0u;
                return;
            }
            goto label_800F26C0;
        }
    }

label_800F26E4:
    ctx->pc = 0x800F26E4u;
    ctx->downcount -= 3;
    // 800F26E4: lwz     r0, -23244(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23244);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800F26E8:
    ctx->pc = 0x800F26E8u;
    // 800F26E8: cmpwi   r0, -1
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(-1);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800F26EC:
    ctx->pc = 0x800F26ECu;
    // 800F26EC: bc    4, 2, 0x800F2718
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F2718;
        }
    }

label_800F26F0:
    ctx->pc = 0x800F26F0u;
    ctx->downcount -= 10;
    // 800F26F0: lwz     r5, -23260(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23260);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800F26F4:
    ctx->pc = 0x800F26F4u;
    // 800F26F4: lwz     r4, -23264(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23264);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800F26F8:
    ctx->pc = 0x800F26F8u;
    // 800F26F8: lwz     r3, -23268(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23268);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800F26FC:
    ctx->pc = 0x800F26FCu;
    // 800F26FC: addi    r0, r5, -1
    ctx->gpr[0] = ctx->gpr[5] + (u32)(s32)(-1);

label_800F2700:
    ctx->pc = 0x800F2700u;
    // 800F2700: addi    r4, r4, -1
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-1);

label_800F2704:
    ctx->pc = 0x800F2704u;
    // 800F2704: stw     r0, -23260(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23260);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F2708:
    ctx->pc = 0x800F2708u;
    // 800F2708: addi    r0, r3, -1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-1);

label_800F270C:
    ctx->pc = 0x800F270Cu;
    // 800F270C: stw     r4, -23264(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23264);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800F2710:
    ctx->pc = 0x800F2710u;
    // 800F2710: stw     r0, -23268(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23268);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F2714:
    ctx->pc = 0x800F2714u;
    // 800F2714: b       0x800F2744
    {
            goto label_800F2744;
    }

label_800F2718:
    ctx->pc = 0x800F2718u;
    ctx->downcount -= 2;
    // 800F2718: cmpwi   r0, 1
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

label_800F271C:
    ctx->pc = 0x800F271Cu;
    // 800F271C: bc    4, 2, 0x800F2744
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800F2744;
        }
    }

label_800F2720:
    ctx->pc = 0x800F2720u;
    ctx->downcount -= 9;
    // 800F2720: lwz     r5, -23260(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23260);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800F2724:
    ctx->pc = 0x800F2724u;
    // 800F2724: lwz     r4, -23264(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23264);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800F2728:
    ctx->pc = 0x800F2728u;
    // 800F2728: lwz     r3, -23268(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23268);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800F272C:
    ctx->pc = 0x800F272Cu;
    // 800F272C: addi    r0, r5, 1
    ctx->gpr[0] = ctx->gpr[5] + (u32)(s32)(1);

label_800F2730:
    ctx->pc = 0x800F2730u;
    // 800F2730: addi    r4, r4, 1
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(1);

label_800F2734:
    ctx->pc = 0x800F2734u;
    // 800F2734: stw     r0, -23260(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23260);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F2738:
    ctx->pc = 0x800F2738u;
    // 800F2738: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_800F273C:
    ctx->pc = 0x800F273Cu;
    // 800F273C: stw     r4, -23264(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23264);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800F2740:
    ctx->pc = 0x800F2740u;
    // 800F2740: stw     r0, -23268(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23268);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F2744:
    ctx->pc = 0x800F2744u;
    ctx->downcount -= 4;
    // 800F2744: lwz     r3, -23180(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23180);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800F2748:
    ctx->pc = 0x800F2748u;
    // 800F2748: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_800F274C:
    ctx->pc = 0x800F274Cu;
    // 800F274C: cmpwi   r3, 0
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

label_800F2750:
    ctx->pc = 0x800F2750u;
    // 800F2750: bc    4, 1, 0x800F29D0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            ctx->pc = 0x800F29D0u;
            return;
        }
    }

label_800F2754:
    ctx->pc = 0x800F2754u;
    ctx->downcount -= 3;
    // 800F2754: cmpwi   r3, 8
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

label_800F2758:
    ctx->pc = 0x800F2758u;
    // 800F2758: addi    r9, r3, -8
    ctx->gpr[9] = ctx->gpr[3] + (u32)(s32)(-8);

label_800F275C:
    ctx->pc = 0x800F275Cu;
    // 800F275C: bc    4, 1, 0x800F2948
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            ctx->pc = 0x800F2948u;
            return;
        }
    }

label_800F2760:
    ctx->pc = 0x800F2760u;
    ctx->downcount -= 13;
    // 800F2760: addi    r8, r9, 7
    ctx->gpr[8] = ctx->gpr[9] + (u32)(s32)(7);

label_800F2764:
    ctx->pc = 0x800F2764u;
    // 800F2764: addi    r3, r31, 992
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(992);

label_800F2768:
    ctx->pc = 0x800F2768u;
    // 800F2768: rlwinm r8, r8, 29, 3, 31
    {
        ctx->gpr[8] = dolrecomp_rotl32(ctx->gpr[8], 29u) & 0x1FFFFFFFu;
    }

label_800F276C:
    ctx->pc = 0x800F276Cu;
    // 800F276C: addi    r4, r31, 1016
    ctx->gpr[4] = ctx->gpr[31] + (u32)(s32)(1016);

label_800F2770:
    ctx->pc = 0x800F2770u;
    // 800F2770: addi    r5, r31, 968
    ctx->gpr[5] = ctx->gpr[31] + (u32)(s32)(968);

label_800F2774:
    ctx->pc = 0x800F2774u;
    // 800F2774: addi    r6, r31, 944
    ctx->gpr[6] = ctx->gpr[31] + (u32)(s32)(944);

label_800F2778:
    ctx->pc = 0x800F2778u;
    // 800F2778: lfd     f1, -14232(r2)
    if (!ppc_fp_available_inline(ctx, 0x800F2778u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14232);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800F277C:
    ctx->pc = 0x800F277Cu;
    // 800F277C: lis     r0, 17200
    ctx->gpr[0] = ((u32)(s32)(17200) << 16);

label_800F2780:
    ctx->pc = 0x800F2780u;
    // 800F2780: lfd     f0, -14136(r2)
    if (!ppc_fp_available_inline(ctx, 0x800F2780u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-14136);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800F2784:
    ctx->pc = 0x800F2784u;
    // 800F2784: mtctr    r8
    ctx->ctr = ctx->gpr[8];

label_800F2788:
    ctx->pc = 0x800F2788u;
    // 800F2788: cmpwi   r9, 0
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

label_800F278C:
    ctx->pc = 0x800F278Cu;
    // 800F278C: bc    4, 1, 0x800F2948
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            ctx->pc = 0x800F2948u;
            return;
        }
    }

label_800F2790:
    ctx->pc = 0x800F2790u;
    ctx->downcount -= 52;
    // 800F2790: lwz     r8, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_800F2794:
    ctx->pc = 0x800F2794u;
    // 800F2794: stw     r0, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F2798:
    ctx->pc = 0x800F2798u;
    // 800F2798: xoris   r8, r8, 0x8000
    ctx->gpr[8] = ctx->gpr[8] ^ (0x8000u << 16);

label_800F279C:
    ctx->pc = 0x800F279Cu;
    // 800F279C: stw     r8, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_800F27A0:
    ctx->pc = 0x800F27A0u;
    // 800F27A0: lfd     f2, 24(r1)
    if (!ppc_fp_available_inline(ctx, 0x800F27A0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->fpr[2] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800F27A4:
    ctx->pc = 0x800F27A4u;
    // 800F27A4: stw     r0, 32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F27A8:
    ctx->pc = 0x800F27A8u;
    // 800F27A8: fsubs   f2, f2, f0
    if (!ppc_fp_available_inline(ctx, 0x800F27A8u)) return;
    ppc_fsubs(ctx, 2, 2, 0);

label_800F27AC:
    ctx->pc = 0x800F27ACu;
    // 800F27AC: stw     r0, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F27B0:
    ctx->pc = 0x800F27B0u;
    // 800F27B0: fmul   f2, f1, f2
    if (!ppc_fp_available_inline(ctx, 0x800F27B0u)) return;
    ppc_fmul(ctx, 2, 1, 2);

label_800F27B4:
    ctx->pc = 0x800F27B4u;
    // 800F27B4: stw     r0, 48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F27B8:
    ctx->pc = 0x800F27B8u;
    // 800F27B8: stw     r0, 56(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(56);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F27BC:
    ctx->pc = 0x800F27BCu;
    // 800F27BC: frsp    f2, f2
    if (!ppc_fp_available_inline(ctx, 0x800F27BCu)) return;
    ppc_frsp(ctx, 2, 2);

label_800F27C0:
    ctx->pc = 0x800F27C0u;
    // 800F27C0: stw     r0, 64(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(64);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F27C4:
    ctx->pc = 0x800F27C4u;
    // 800F27C4: stw     r0, 72(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(72);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800F27C8:
    ctx->pc = 0x800F27C8u;
    // 800F27C8: stfs     f2, 0(r4)
    if (!ppc_fp_available_inline(ctx, 0x800F27C8u)) return;
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[2]));
    }

label_800F27CC:
    ctx->pc = 0x800F27CCu;
    // 800F27CC: lfs     f2, 0(r4)
    if (!ppc_fp_available_inline(ctx, 0x800F27CCu)) return;
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_800F27D0:
    ctx->pc = 0x800F27D0u;
    // 800F27D0: stfs     f2, 0(r5)
    if (!ppc_fp_available_inline(ctx, 0x800F27D0u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[2]));
    }

label_800F27D4:
    ctx->pc = 0x800F27D4u;
    // 800F27D4: lwz     r8, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_800F27D8:
    ctx->pc = 0x800F27D8u;
    // 800F27D8: stw     r8, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_800F27DC:
    ctx->pc = 0x800F27DCu;
    // 800F27DC: lwz     r8, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_800F27E0:
    ctx->pc = 0x800F27E0u;
    // 800F27E0: xoris   r8, r8, 0x8000
    ctx->gpr[8] = ctx->gpr[8] ^ (0x8000u << 16);

label_800F27E4:
    ctx->pc = 0x800F27E4u;
    // 800F27E4: stw     r8, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_800F27E8:
    ctx->pc = 0x800F27E8u;
    // 800F27E8: lfd     f2, 32(r1)
    if (!ppc_fp_available_inline(ctx, 0x800F27E8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        ctx->fpr[2] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800F27EC:
    ctx->pc = 0x800F27ECu;
    // 800F27EC: fsubs   f2, f2, f0
    if (!ppc_fp_available_inline(ctx, 0x800F27ECu)) return;
    ppc_fsubs(ctx, 2, 2, 0);

label_800F27F0:
    ctx->pc = 0x800F27F0u;
    // 800F27F0: fmul   f2, f1, f2
    if (!ppc_fp_available_inline(ctx, 0x800F27F0u)) return;
    ppc_fmul(ctx, 2, 1, 2);

label_800F27F4:
    ctx->pc = 0x800F27F4u;
    // 800F27F4: frsp    f2, f2
    if (!ppc_fp_available_inline(ctx, 0x800F27F4u)) return;
    ppc_frsp(ctx, 2, 2);

label_800F27F8:
    ctx->pc = 0x800F27F8u;
    // 800F27F8: stfs     f2, 4(r4)
    if (!ppc_fp_available_inline(ctx, 0x800F27F8u)) return;
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(4);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[2]));
    }

label_800F27FC:
    ctx->pc = 0x800F27FCu;
    // 800F27FC: lfs     f2, 4(r4)
    if (!ppc_fp_available_inline(ctx, 0x800F27FCu)) return;
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(4);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_800F2800:
    ctx->pc = 0x800F2800u;
    // 800F2800: stfs     f2, 4(r5)
    if (!ppc_fp_available_inline(ctx, 0x800F2800u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(4);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[2]));
    }

label_800F2804:
    ctx->pc = 0x800F2804u;
    // 800F2804: lwz     r8, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_800F2808:
    ctx->pc = 0x800F2808u;
    // 800F2808: stw     r8, 4(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_800F280C:
    ctx->pc = 0x800F280Cu;
    // 800F280C: lwz     r8, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_800F2810:
    ctx->pc = 0x800F2810u;
    // 800F2810: xoris   r8, r8, 0x8000
    ctx->gpr[8] = ctx->gpr[8] ^ (0x8000u << 16);

label_800F2814:
    ctx->pc = 0x800F2814u;
    // 800F2814: stw     r8, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_800F2818:
    ctx->pc = 0x800F2818u;
    // 800F2818: lfd     f2, 40(r1)
    if (!ppc_fp_available_inline(ctx, 0x800F2818u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        ctx->fpr[2] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800F281C:
    ctx->pc = 0x800F281Cu;
    // 800F281C: fsubs   f2, f2, f0
    if (!ppc_fp_available_inline(ctx, 0x800F281Cu)) return;
    ppc_fsubs(ctx, 2, 2, 0);

label_800F2820:
    ctx->pc = 0x800F2820u;
    // 800F2820: fmul   f2, f1, f2
    if (!ppc_fp_available_inline(ctx, 0x800F2820u)) return;
    ppc_fmul(ctx, 2, 1, 2);

label_800F2824:
    ctx->pc = 0x800F2824u;
    // 800F2824: frsp    f2, f2
    if (!ppc_fp_available_inline(ctx, 0x800F2824u)) return;
    ppc_frsp(ctx, 2, 2);

label_800F2828:
    ctx->pc = 0x800F2828u;
    // 800F2828: stfs     f2, 8(r4)
    if (!ppc_fp_available_inline(ctx, 0x800F2828u)) return;
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(8);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[2]));
    }

label_800F282C:
    ctx->pc = 0x800F282Cu;
    // 800F282C: lfs     f2, 8(r4)
    if (!ppc_fp_available_inline(ctx, 0x800F282Cu)) return;
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(8);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_800F2830:
    ctx->pc = 0x800F2830u;
    // 800F2830: stfs     f2, 8(r5)
    if (!ppc_fp_available_inline(ctx, 0x800F2830u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(8);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[2]));
    }

label_800F2834:
    ctx->pc = 0x800F2834u;
    // 800F2834: lwz     r8, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_800F2838:
    ctx->pc = 0x800F2838u;
    // 800F2838: stw     r8, 8(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_800F283C:
    ctx->pc = 0x800F283Cu;
    // 800F283C: lwz     r8, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_800F2840:
    ctx->pc = 0x800F2840u;
    // 800F2840: xoris   r8, r8, 0x8000
    ctx->gpr[8] = ctx->gpr[8] ^ (0x8000u << 16);

label_800F2844:
    ctx->pc = 0x800F2844u;
    // 800F2844: stw     r8, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_800F2848:
    ctx->pc = 0x800F2848u;
    // 800F2848: lfd     f2, 48(r1)
    if (!ppc_fp_available_inline(ctx, 0x800F2848u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        ctx->fpr[2] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800F284C:
    ctx->pc = 0x800F284Cu;
    // 800F284C: fsubs   f2, f2, f0
    if (!ppc_fp_available_inline(ctx, 0x800F284Cu)) return;
    ppc_fsubs(ctx, 2, 2, 0);

label_800F2850:
    ctx->pc = 0x800F2850u;
    // 800F2850: fmul   f2, f1, f2
    if (!ppc_fp_available_inline(ctx, 0x800F2850u)) return;
    ppc_fmul(ctx, 2, 1, 2);

label_800F2854:
    ctx->pc = 0x800F2854u;
    // 800F2854: frsp    f2, f2
    if (!ppc_fp_available_inline(ctx, 0x800F2854u)) return;
    ppc_frsp(ctx, 2, 2);

label_800F2858:
    ctx->pc = 0x800F2858u;
    // 800F2858: stfs     f2, 12(r4)
    if (!ppc_fp_available_inline(ctx, 0x800F2858u)) return;
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(12);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[2]));
    }

label_800F285C:
    ctx->pc = 0x800F285Cu;
    // 800F285C: lfs     f2, 12(r4)
    if (!ppc_fp_available_inline(ctx, 0x800F285Cu)) return;
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(12);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

    ctx->pc = 0x800F2860u;
    return;
return_dispatch_800EE860:
    if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) return;
    switch (ctx->pc) {
    case 0x800EE868u: goto label_800EE868;
    case 0x800EE88Cu: goto label_800EE88C;
    case 0x800EE890u: goto label_800EE890;
    case 0x800EE894u: goto label_800EE894;
    case 0x800EE89Cu: goto label_800EE89C;
    case 0x800EE8A8u: goto label_800EE8A8;
    case 0x800EE8B0u: goto label_800EE8B0;
    case 0x800EE8CCu: goto label_800EE8CC;
    case 0x800EE8DCu: goto label_800EE8DC;
    case 0x800EE92Cu: goto label_800EE92C;
    case 0x800EE934u: goto label_800EE934;
    case 0x800EE940u: goto label_800EE940;
    case 0x800EE948u: goto label_800EE948;
    case 0x800EE94Cu: goto label_800EE94C;
    case 0x800EE950u: goto label_800EE950;
    case 0x800EE96Cu: goto label_800EE96C;
    case 0x800EE984u: goto label_800EE984;
    case 0x800EE990u: goto label_800EE990;
    case 0x800EE9ACu: goto label_800EE9AC;
    case 0x800EE9B0u: goto label_800EE9B0;
    case 0x800EE9B4u: goto label_800EE9B4;
    case 0x800EE9C0u: goto label_800EE9C0;
    case 0x800EE9CCu: goto label_800EE9CC;
    case 0x800EE9D4u: goto label_800EE9D4;
    case 0x800EE9E0u: goto label_800EE9E0;
    case 0x800EE9F0u: goto label_800EE9F0;
    case 0x800EE9F4u: goto label_800EE9F4;
    case 0x800EEA04u: goto label_800EEA04;
    case 0x800EEA08u: goto label_800EEA08;
    case 0x800EEA30u: goto label_800EEA30;
    case 0x800EEA44u: goto label_800EEA44;
    case 0x800EEA50u: goto label_800EEA50;
    case 0x800EEA5Cu: goto label_800EEA5C;
    case 0x800EEA64u: goto label_800EEA64;
    case 0x800EEA78u: goto label_800EEA78;
    case 0x800EEA8Cu: goto label_800EEA8C;
    case 0x800EEAA8u: goto label_800EEAA8;
    case 0x800EEAD0u: goto label_800EEAD0;
    case 0x800EEAE8u: goto label_800EEAE8;
    case 0x800EEB10u: goto label_800EEB10;
    case 0x800EEB30u: goto label_800EEB30;
    case 0x800EEB3Cu: goto label_800EEB3C;
    case 0x800EEB44u: goto label_800EEB44;
    case 0x800EEBA0u: goto label_800EEBA0;
    case 0x800EEC04u: goto label_800EEC04;
    case 0x800EEC0Cu: goto label_800EEC0C;
    case 0x800EEC10u: goto label_800EEC10;
    case 0x800EEC18u: goto label_800EEC18;
    case 0x800EEC1Cu: goto label_800EEC1C;
    case 0x800EEC20u: goto label_800EEC20;
    case 0x800EEC3Cu: goto label_800EEC3C;
    case 0x800EEC54u: goto label_800EEC54;
    case 0x800EEC58u: goto label_800EEC58;
    case 0x800EEC6Cu: goto label_800EEC6C;
    case 0x800EEC88u: goto label_800EEC88;
    case 0x800EEC8Cu: goto label_800EEC8C;
    case 0x800EEC90u: goto label_800EEC90;
    case 0x800EEC9Cu: goto label_800EEC9C;
    case 0x800EECA8u: goto label_800EECA8;
    case 0x800EECB0u: goto label_800EECB0;
    case 0x800EECBCu: goto label_800EECBC;
    case 0x800EECCCu: goto label_800EECCC;
    case 0x800EECD0u: goto label_800EECD0;
    case 0x800EECE0u: goto label_800EECE0;
    case 0x800EECE4u: goto label_800EECE4;
    case 0x800EECF4u: goto label_800EECF4;
    case 0x800EED00u: goto label_800EED00;
    case 0x800EED0Cu: goto label_800EED0C;
    case 0x800EED14u: goto label_800EED14;
    case 0x800EED28u: goto label_800EED28;
    case 0x800EED3Cu: goto label_800EED3C;
    case 0x800EED58u: goto label_800EED58;
    case 0x800EED80u: goto label_800EED80;
    case 0x800EED98u: goto label_800EED98;
    case 0x800EEDC0u: goto label_800EEDC0;
    case 0x800EEDE0u: goto label_800EEDE0;
    case 0x800EEDECu: goto label_800EEDEC;
    case 0x800EEDF4u: goto label_800EEDF4;
    case 0x800EEEECu: goto label_800EEEEC;
    case 0x800EEEFCu: goto label_800EEEFC;
    case 0x800EEF0Cu: goto label_800EEF0C;
    case 0x800EEF8Cu: goto label_800EEF8C;
    case 0x800EEFA8u: goto label_800EEFA8;
    case 0x800EF0D0u: goto label_800EF0D0;
    case 0x800EF0D8u: goto label_800EF0D8;
    case 0x800EF0E8u: goto label_800EF0E8;
    case 0x800EF154u: goto label_800EF154;
    case 0x800EF168u: goto label_800EF168;
    case 0x800EF198u: goto label_800EF198;
    case 0x800EF1B4u: goto label_800EF1B4;
    case 0x800EF1C8u: goto label_800EF1C8;
    case 0x800EF244u: goto label_800EF244;
    case 0x800EF250u: goto label_800EF250;
    case 0x800EF294u: goto label_800EF294;
    case 0x800EF29Cu: goto label_800EF29C;
    case 0x800EF2A0u: goto label_800EF2A0;
    case 0x800EF308u: goto label_800EF308;
    case 0x800EF34Cu: goto label_800EF34C;
    case 0x800EF354u: goto label_800EF354;
    case 0x800EF358u: goto label_800EF358;
    case 0x800EF380u: goto label_800EF380;
    case 0x800EF3B0u: goto label_800EF3B0;
    case 0x800EF410u: goto label_800EF410;
    case 0x800EF424u: goto label_800EF424;
    case 0x800EF454u: goto label_800EF454;
    case 0x800EF470u: goto label_800EF470;
    case 0x800EF484u: goto label_800EF484;
    case 0x800EF4B0u: goto label_800EF4B0;
    case 0x800EF4D0u: goto label_800EF4D0;
    case 0x800EF4D8u: goto label_800EF4D8;
    case 0x800EF4E8u: goto label_800EF4E8;
    case 0x800EF4F4u: goto label_800EF4F4;
    case 0x800EF4FCu: goto label_800EF4FC;
    case 0x800EF500u: goto label_800EF500;
    case 0x800EF50Cu: goto label_800EF50C;
    case 0x800EF510u: goto label_800EF510;
    case 0x800EF52Cu: goto label_800EF52C;
    case 0x800EF530u: goto label_800EF530;
    case 0x800EF534u: goto label_800EF534;
    case 0x800EF544u: goto label_800EF544;
    case 0x800EF550u: goto label_800EF550;
    case 0x800EF57Cu: goto label_800EF57C;
    case 0x800EF588u: goto label_800EF588;
    case 0x800EF5A4u: goto label_800EF5A4;
    case 0x800EF5ACu: goto label_800EF5AC;
    case 0x800EF5B8u: goto label_800EF5B8;
    case 0x800EF5C0u: goto label_800EF5C0;
    case 0x800EF5DCu: goto label_800EF5DC;
    case 0x800EF5ECu: goto label_800EF5EC;
    case 0x800EF638u: goto label_800EF638;
    case 0x800EF66Cu: goto label_800EF66C;
    case 0x800EF670u: goto label_800EF670;
    case 0x800EF678u: goto label_800EF678;
    case 0x800EF67Cu: goto label_800EF67C;
    case 0x800EF680u: goto label_800EF680;
    case 0x800EF69Cu: goto label_800EF69C;
    case 0x800EF6A8u: goto label_800EF6A8;
    case 0x800EF6C0u: goto label_800EF6C0;
    case 0x800EF6DCu: goto label_800EF6DC;
    case 0x800EF6E0u: goto label_800EF6E0;
    case 0x800EF6ECu: goto label_800EF6EC;
    case 0x800EF6F0u: goto label_800EF6F0;
    case 0x800EF6F8u: goto label_800EF6F8;
    case 0x800EF704u: goto label_800EF704;
    case 0x800EF70Cu: goto label_800EF70C;
    case 0x800EF71Cu: goto label_800EF71C;
    case 0x800EF72Cu: goto label_800EF72C;
    case 0x800EF738u: goto label_800EF738;
    case 0x800EF744u: goto label_800EF744;
    case 0x800EF74Cu: goto label_800EF74C;
    case 0x800EF760u: goto label_800EF760;
    case 0x800EF774u: goto label_800EF774;
    case 0x800EF790u: goto label_800EF790;
    case 0x800EF7B8u: goto label_800EF7B8;
    case 0x800EF7D0u: goto label_800EF7D0;
    case 0x800EF7F8u: goto label_800EF7F8;
    case 0x800EF818u: goto label_800EF818;
    case 0x800EF824u: goto label_800EF824;
    case 0x800EF82Cu: goto label_800EF82C;
    case 0x800EF83Cu: goto label_800EF83C;
    case 0x800EF848u: goto label_800EF848;
    case 0x800EF8A0u: goto label_800EF8A0;
    case 0x800EF8D0u: goto label_800EF8D0;
    case 0x800EF8D4u: goto label_800EF8D4;
    case 0x800EF8DCu: goto label_800EF8DC;
    case 0x800EF8E0u: goto label_800EF8E0;
    case 0x800EF8E4u: goto label_800EF8E4;
    case 0x800EF8F4u: goto label_800EF8F4;
    case 0x800EF918u: goto label_800EF918;
    case 0x800EF950u: goto label_800EF950;
    case 0x800EF964u: goto label_800EF964;
    case 0x800EF97Cu: goto label_800EF97C;
    case 0x800EF9A8u: goto label_800EF9A8;
    case 0x800EF9B0u: goto label_800EF9B0;
    case 0x800EF9E8u: goto label_800EF9E8;
    case 0x800EFA00u: goto label_800EFA00;
    case 0x800EFA08u: goto label_800EFA08;
    case 0x800EFA0Cu: goto label_800EFA0C;
    case 0x800EFA28u: goto label_800EFA28;
    case 0x800EFA2Cu: goto label_800EFA2C;
    case 0x800EFA30u: goto label_800EFA30;
    case 0x800EFA3Cu: goto label_800EFA3C;
    case 0x800EFA40u: goto label_800EFA40;
    case 0x800EFA48u: goto label_800EFA48;
    case 0x800EFA54u: goto label_800EFA54;
    case 0x800EFA5Cu: goto label_800EFA5C;
    case 0x800EFA6Cu: goto label_800EFA6C;
    case 0x800EFA7Cu: goto label_800EFA7C;
    case 0x800EFA88u: goto label_800EFA88;
    case 0x800EFA94u: goto label_800EFA94;
    case 0x800EFA9Cu: goto label_800EFA9C;
    case 0x800EFAB0u: goto label_800EFAB0;
    case 0x800EFAC4u: goto label_800EFAC4;
    case 0x800EFAE0u: goto label_800EFAE0;
    case 0x800EFB08u: goto label_800EFB08;
    case 0x800EFB20u: goto label_800EFB20;
    case 0x800EFB48u: goto label_800EFB48;
    case 0x800EFB68u: goto label_800EFB68;
    case 0x800EFB74u: goto label_800EFB74;
    case 0x800EFB7Cu: goto label_800EFB7C;
    case 0x800EFB8Cu: goto label_800EFB8C;
    case 0x800EFBC4u: goto label_800EFBC4;
    case 0x800EFBE8u: goto label_800EFBE8;
    case 0x800EFBF8u: goto label_800EFBF8;
    case 0x800EFC54u: goto label_800EFC54;
    case 0x800EFC78u: goto label_800EFC78;
    case 0x800EFC88u: goto label_800EFC88;
    case 0x800EFCE4u: goto label_800EFCE4;
    case 0x800EFD08u: goto label_800EFD08;
    case 0x800EFD18u: goto label_800EFD18;
    case 0x800EFEB0u: goto label_800EFEB0;
    case 0x800EFF60u: goto label_800EFF60;
    case 0x800EFFD4u: goto label_800EFFD4;
    case 0x800EFFE4u: goto label_800EFFE4;
    case 0x800F0008u: goto label_800F0008;
    case 0x800F0018u: goto label_800F0018;
    case 0x800F0058u: goto label_800F0058;
    case 0x800F0068u: goto label_800F0068;
    case 0x800F0094u: goto label_800F0094;
    case 0x800F00A4u: goto label_800F00A4;
    case 0x800F0170u: goto label_800F0170;
    case 0x800F0184u: goto label_800F0184;
    case 0x800F01D8u: goto label_800F01D8;
    case 0x800F0244u: goto label_800F0244;
    case 0x800F02C8u: goto label_800F02C8;
    case 0x800F033Cu: goto label_800F033C;
    case 0x800F0394u: goto label_800F0394;
    case 0x800F03A4u: goto label_800F03A4;
    case 0x800F03A8u: goto label_800F03A8;
    case 0x800F03C4u: goto label_800F03C4;
    case 0x800F03D0u: goto label_800F03D0;
    case 0x800F03E0u: goto label_800F03E0;
    case 0x800F040Cu: goto label_800F040C;
    case 0x800F041Cu: goto label_800F041C;
    case 0x800F0420u: goto label_800F0420;
    case 0x800F0448u: goto label_800F0448;
    case 0x800F045Cu: goto label_800F045C;
    case 0x800F046Cu: goto label_800F046C;
    case 0x800F0480u: goto label_800F0480;
    case 0x800F049Cu: goto label_800F049C;
    case 0x800F04A8u: goto label_800F04A8;
    case 0x800F04B8u: goto label_800F04B8;
    case 0x800F04BCu: goto label_800F04BC;
    case 0x800F04D0u: goto label_800F04D0;
    case 0x800F0500u: goto label_800F0500;
    case 0x800F0520u: goto label_800F0520;
    case 0x800F0530u: goto label_800F0530;
    case 0x800F0554u: goto label_800F0554;
    case 0x800F0568u: goto label_800F0568;
    case 0x800F0578u: goto label_800F0578;
    case 0x800F05B8u: goto label_800F05B8;
    case 0x800F05CCu: goto label_800F05CC;
    case 0x800F05E0u: goto label_800F05E0;
    case 0x800F070Cu: goto label_800F070C;
    case 0x800F0758u: goto label_800F0758;
    case 0x800F07A8u: goto label_800F07A8;
    case 0x800F07B4u: goto label_800F07B4;
    case 0x800F07D0u: goto label_800F07D0;
    case 0x800F07D4u: goto label_800F07D4;
    case 0x800F07FCu: goto label_800F07FC;
    case 0x800F0804u: goto label_800F0804;
    case 0x800F082Cu: goto label_800F082C;
    case 0x800F0880u: goto label_800F0880;
    case 0x800F08C4u: goto label_800F08C4;
    case 0x800F08CCu: goto label_800F08CC;
    case 0x800F08E0u: goto label_800F08E0;
    case 0x800F08ECu: goto label_800F08EC;
    case 0x800F0900u: goto label_800F0900;
    case 0x800F090Cu: goto label_800F090C;
    case 0x800F0914u: goto label_800F0914;
    case 0x800F0920u: goto label_800F0920;
    case 0x800F0944u: goto label_800F0944;
    case 0x800F0960u: goto label_800F0960;
    case 0x800F096Cu: goto label_800F096C;
    case 0x800F0980u: goto label_800F0980;
    case 0x800F098Cu: goto label_800F098C;
    case 0x800F0994u: goto label_800F0994;
    case 0x800F09A0u: goto label_800F09A0;
    case 0x800F09C4u: goto label_800F09C4;
    case 0x800F09E0u: goto label_800F09E0;
    case 0x800F09ECu: goto label_800F09EC;
    case 0x800F0A00u: goto label_800F0A00;
    case 0x800F0A0Cu: goto label_800F0A0C;
    case 0x800F0A14u: goto label_800F0A14;
    case 0x800F0A20u: goto label_800F0A20;
    case 0x800F0A44u: goto label_800F0A44;
    case 0x800F0A60u: goto label_800F0A60;
    case 0x800F0A6Cu: goto label_800F0A6C;
    case 0x800F0A80u: goto label_800F0A80;
    case 0x800F0A8Cu: goto label_800F0A8C;
    case 0x800F0A94u: goto label_800F0A94;
    case 0x800F0AA0u: goto label_800F0AA0;
    case 0x800F0AC4u: goto label_800F0AC4;
    case 0x800F0AE0u: goto label_800F0AE0;
    case 0x800F0AECu: goto label_800F0AEC;
    case 0x800F0B00u: goto label_800F0B00;
    case 0x800F0B0Cu: goto label_800F0B0C;
    case 0x800F0B14u: goto label_800F0B14;
    case 0x800F0B20u: goto label_800F0B20;
    case 0x800F0B44u: goto label_800F0B44;
    case 0x800F0B60u: goto label_800F0B60;
    case 0x800F0B6Cu: goto label_800F0B6C;
    case 0x800F0B80u: goto label_800F0B80;
    case 0x800F0B8Cu: goto label_800F0B8C;
    case 0x800F0B94u: goto label_800F0B94;
    case 0x800F0BA0u: goto label_800F0BA0;
    case 0x800F0BC4u: goto label_800F0BC4;
    case 0x800F0BE4u: goto label_800F0BE4;
    case 0x800F0BF0u: goto label_800F0BF0;
    case 0x800F0C04u: goto label_800F0C04;
    case 0x800F0C10u: goto label_800F0C10;
    case 0x800F0C18u: goto label_800F0C18;
    case 0x800F0C24u: goto label_800F0C24;
    case 0x800F0C48u: goto label_800F0C48;
    case 0x800F0C5Cu: goto label_800F0C5C;
    case 0x800F0C68u: goto label_800F0C68;
    case 0x800F0C7Cu: goto label_800F0C7C;
    case 0x800F0C88u: goto label_800F0C88;
    case 0x800F0C90u: goto label_800F0C90;
    case 0x800F0C9Cu: goto label_800F0C9C;
    case 0x800F0CA0u: goto label_800F0CA0;
    case 0x800F0CA8u: goto label_800F0CA8;
    case 0x800F0CD4u: goto label_800F0CD4;
    case 0x800F0CE8u: goto label_800F0CE8;
    case 0x800F0CF4u: goto label_800F0CF4;
    case 0x800F0D20u: goto label_800F0D20;
    case 0x800F0D6Cu: goto label_800F0D6C;
    case 0x800F0DCCu: goto label_800F0DCC;
    case 0x800F0E2Cu: goto label_800F0E2C;
    case 0x800F0E30u: goto label_800F0E30;
    case 0x800F0E3Cu: goto label_800F0E3C;
    case 0x800F0E84u: goto label_800F0E84;
    case 0x800F0E90u: goto label_800F0E90;
    case 0x800F0FB0u: goto label_800F0FB0;
    case 0x800F0FD8u: goto label_800F0FD8;
    case 0x800F0FE4u: goto label_800F0FE4;
    case 0x800F0FE8u: goto label_800F0FE8;
    case 0x800F1028u: goto label_800F1028;
    case 0x800F1034u: goto label_800F1034;
    case 0x800F1054u: goto label_800F1054;
    case 0x800F1060u: goto label_800F1060;
    case 0x800F108Cu: goto label_800F108C;
    case 0x800F1090u: goto label_800F1090;
    case 0x800F1098u: goto label_800F1098;
    case 0x800F10B8u: goto label_800F10B8;
    case 0x800F10C4u: goto label_800F10C4;
    case 0x800F10C8u: goto label_800F10C8;
    case 0x800F10D4u: goto label_800F10D4;
    case 0x800F10DCu: goto label_800F10DC;
    case 0x800F1100u: goto label_800F1100;
    case 0x800F1140u: goto label_800F1140;
    case 0x800F1158u: goto label_800F1158;
    case 0x800F1164u: goto label_800F1164;
    case 0x800F116Cu: goto label_800F116C;
    case 0x800F117Cu: goto label_800F117C;
    case 0x800F1184u: goto label_800F1184;
    case 0x800F11F4u: goto label_800F11F4;
    case 0x800F1234u: goto label_800F1234;
    case 0x800F1274u: goto label_800F1274;
    case 0x800F12B4u: goto label_800F12B4;
    case 0x800F12F4u: goto label_800F12F4;
    case 0x800F1334u: goto label_800F1334;
    case 0x800F1378u: goto label_800F1378;
    case 0x800F13B8u: goto label_800F13B8;
    case 0x800F1400u: goto label_800F1400;
    case 0x800F1440u: goto label_800F1440;
    case 0x800F1464u: goto label_800F1464;
    case 0x800F14A4u: goto label_800F14A4;
    case 0x800F14C8u: goto label_800F14C8;
    case 0x800F1508u: goto label_800F1508;
    case 0x800F152Cu: goto label_800F152C;
    case 0x800F156Cu: goto label_800F156C;
    case 0x800F1590u: goto label_800F1590;
    case 0x800F15D0u: goto label_800F15D0;
    case 0x800F15F4u: goto label_800F15F4;
    case 0x800F1638u: goto label_800F1638;
    case 0x800F167Cu: goto label_800F167C;
    case 0x800F1788u: goto label_800F1788;
    case 0x800F17ACu: goto label_800F17AC;
    case 0x800F17D0u: goto label_800F17D0;
    case 0x800F1850u: goto label_800F1850;
    case 0x800F18A0u: goto label_800F18A0;
    case 0x800F18CCu: goto label_800F18CC;
    case 0x800F1908u: goto label_800F1908;
    case 0x800F1954u: goto label_800F1954;
    case 0x800F1990u: goto label_800F1990;
    case 0x800F19A0u: goto label_800F19A0;
    case 0x800F1A18u: goto label_800F1A18;
    case 0x800F1A30u: goto label_800F1A30;
    case 0x800F1A44u: goto label_800F1A44;
    case 0x800F1A80u: goto label_800F1A80;
    case 0x800F1A90u: goto label_800F1A90;
    case 0x800F1AD0u: goto label_800F1AD0;
    case 0x800F1AE4u: goto label_800F1AE4;
    case 0x800F1AF8u: goto label_800F1AF8;
    case 0x800F1B0Cu: goto label_800F1B0C;
    case 0x800F1B20u: goto label_800F1B20;
    case 0x800F1B30u: goto label_800F1B30;
    case 0x800F1B48u: goto label_800F1B48;
    case 0x800F1B94u: goto label_800F1B94;
    case 0x800F1BA8u: goto label_800F1BA8;
    case 0x800F1BB8u: goto label_800F1BB8;
    case 0x800F1BE8u: goto label_800F1BE8;
    case 0x800F1BF8u: goto label_800F1BF8;
    case 0x800F1C18u: goto label_800F1C18;
    case 0x800F1C64u: goto label_800F1C64;
    case 0x800F1C78u: goto label_800F1C78;
    case 0x800F1C88u: goto label_800F1C88;
    case 0x800F1CBCu: goto label_800F1CBC;
    case 0x800F1CCCu: goto label_800F1CCC;
    case 0x800F1D08u: goto label_800F1D08;
    case 0x800F1D18u: goto label_800F1D18;
    case 0x800F1D34u: goto label_800F1D34;
    case 0x800F1D44u: goto label_800F1D44;
    case 0x800F1D5Cu: goto label_800F1D5C;
    case 0x800F1D6Cu: goto label_800F1D6C;
    case 0x800F1E04u: goto label_800F1E04;
    case 0x800F1E18u: goto label_800F1E18;
    case 0x800F1E28u: goto label_800F1E28;
    case 0x800F1F08u: goto label_800F1F08;
    case 0x800F1F2Cu: goto label_800F1F2C;
    case 0x800F1F44u: goto label_800F1F44;
    case 0x800F1F6Cu: goto label_800F1F6C;
    case 0x800F2044u: goto label_800F2044;
    case 0x800F2060u: goto label_800F2060;
    case 0x800F20A4u: goto label_800F20A4;
    case 0x800F20C0u: goto label_800F20C0;
    case 0x800F2140u: goto label_800F2140;
    case 0x800F2164u: goto label_800F2164;
    case 0x800F21D4u: goto label_800F21D4;
    case 0x800F2284u: goto label_800F2284;
    case 0x800F22D8u: goto label_800F22D8;
    case 0x800F2388u: goto label_800F2388;
    case 0x800F23E8u: goto label_800F23E8;
    case 0x800F2404u: goto label_800F2404;
    case 0x800F2434u: goto label_800F2434;
    case 0x800F2450u: goto label_800F2450;
    case 0x800F249Cu: goto label_800F249C;
    case 0x800F24B8u: goto label_800F24B8;
    case 0x800F24E0u: goto label_800F24E0;
    case 0x800F24FCu: goto label_800F24FC;
    case 0x800F2534u: goto label_800F2534;
    default: return;
    }
}

