// DolRecomp output
#include "../generated.h"

static void loop_80066E48(CPUState* ctx) {
label_80066E48:
    ctx->downcount -= 52;
    ctx->pc = 0x80066E48u;
    // 80066E48: lbz     r3, 8(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(8);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x80066E4Cu;
    // 80066E4C: stb     r3, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

    ctx->pc = 0x80066E50u;
    // 80066E50: lbz     r3, 9(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(9);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x80066E54u;
    // 80066E54: stb     r3, 1(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

    ctx->pc = 0x80066E58u;
    // 80066E58: lbz     r3, 10(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(10);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x80066E5Cu;
    // 80066E5C: stb     r3, 2(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

    ctx->pc = 0x80066E60u;
    // 80066E60: lbz     r3, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x80066E64u;
    // 80066E64: stb     r3, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

    ctx->pc = 0x80066E68u;
    // 80066E68: lbz     r3, 1(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(1);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x80066E6Cu;
    // 80066E6C: stb     r3, 1(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

    ctx->pc = 0x80066E70u;
    // 80066E70: lbz     r3, 2(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(2);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x80066E74u;
    // 80066E74: stb     r3, 2(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

    ctx->pc = 0x80066E78u;
    // 80066E78: lbz     r3, 24(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(24);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x80066E7Cu;
    // 80066E7C: stb     r3, 3(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(3);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

    ctx->pc = 0x80066E80u;
    // 80066E80: lbz     r3, 25(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(25);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x80066E84u;
    // 80066E84: stb     r3, 4(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(4);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

    ctx->pc = 0x80066E88u;
    // 80066E88: lbz     r3, 26(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(26);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x80066E8Cu;
    // 80066E8C: stb     r3, 5(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(5);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

    ctx->pc = 0x80066E90u;
    // 80066E90: lbz     r3, 16(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(16);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x80066E94u;
    // 80066E94: stb     r3, 3(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(3);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

    ctx->pc = 0x80066E98u;
    // 80066E98: lbz     r3, 17(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(17);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x80066E9Cu;
    // 80066E9C: stb     r3, 4(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(4);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

    ctx->pc = 0x80066EA0u;
    // 80066EA0: lbz     r3, 18(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(18);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x80066EA4u;
    // 80066EA4: stb     r3, 5(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(5);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

    ctx->pc = 0x80066EA8u;
    // 80066EA8: lbz     r3, 40(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(40);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x80066EACu;
    // 80066EAC: stb     r3, 6(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(6);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

    ctx->pc = 0x80066EB0u;
    // 80066EB0: lbz     r3, 41(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(41);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x80066EB4u;
    // 80066EB4: stb     r3, 7(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(7);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

    ctx->pc = 0x80066EB8u;
    // 80066EB8: lbz     r3, 42(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(42);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x80066EBCu;
    // 80066EBC: stb     r3, 8(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(8);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

    ctx->pc = 0x80066EC0u;
    // 80066EC0: lbz     r3, 32(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(32);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x80066EC4u;
    // 80066EC4: stb     r3, 6(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(6);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

    ctx->pc = 0x80066EC8u;
    // 80066EC8: lbz     r3, 33(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(33);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x80066ECCu;
    // 80066ECC: stb     r3, 7(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(7);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

    ctx->pc = 0x80066ED0u;
    // 80066ED0: lbz     r3, 34(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(34);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x80066ED4u;
    // 80066ED4: stb     r3, 8(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(8);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

    ctx->pc = 0x80066ED8u;
    // 80066ED8: lbz     r3, 56(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(56);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x80066EDCu;
    // 80066EDC: stb     r3, 9(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(9);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

    ctx->pc = 0x80066EE0u;
    // 80066EE0: lbz     r3, 57(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(57);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x80066EE4u;
    // 80066EE4: stb     r3, 10(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(10);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

    ctx->pc = 0x80066EE8u;
    // 80066EE8: lbz     r3, 58(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(58);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x80066EECu;
    // 80066EEC: stb     r3, 11(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(11);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

    // 80066EF0: addi    r4, r4, 12
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(12);

    ctx->pc = 0x80066EF4u;
    // 80066EF4: lbz     r3, 48(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(48);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x80066EF8u;
    // 80066EF8: stb     r3, 9(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(9);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

    ctx->pc = 0x80066EFCu;
    // 80066EFC: lbz     r3, 49(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(49);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x80066F00u;
    // 80066F00: stb     r3, 10(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(10);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

    ctx->pc = 0x80066F04u;
    // 80066F04: lbz     r3, 50(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(50);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

    // 80066F08: addi    r8, r8, 64
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(64);

    ctx->pc = 0x80066F0Cu;
    // 80066F0C: stb     r3, 11(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(11);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

    // 80066F10: addi    r9, r9, 12
    ctx->gpr[9] = ctx->gpr[9] + (u32)(s32)(12);

    // 80066F14: bc    16, 0, 0x80066E48
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80066E48u;
                return;
            }
            goto label_80066E48;
        }
    }

    ctx->pc = 0x80066F18u;
}

static void loop_80066F24(CPUState* ctx) {
label_80066F24:
    ctx->downcount -= 16;
    ctx->pc = 0x80066F24u;
    // 80066F24: lbz     r3, 8(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(8);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x80066F28u;
    // 80066F28: stb     r3, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

    ctx->pc = 0x80066F2Cu;
    // 80066F2C: lbz     r3, 9(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(9);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x80066F30u;
    // 80066F30: stb     r3, 1(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

    ctx->pc = 0x80066F34u;
    // 80066F34: lbz     r3, 10(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(10);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x80066F38u;
    // 80066F38: stb     r3, 2(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

    // 80066F3C: addi    r4, r4, 3
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(3);

    ctx->pc = 0x80066F40u;
    // 80066F40: lbz     r3, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x80066F44u;
    // 80066F44: stb     r3, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

    ctx->pc = 0x80066F48u;
    // 80066F48: lbz     r3, 1(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(1);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x80066F4Cu;
    // 80066F4C: stb     r3, 1(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

    ctx->pc = 0x80066F50u;
    // 80066F50: lbz     r3, 2(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(2);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

    // 80066F54: addi    r8, r8, 16
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(16);

    ctx->pc = 0x80066F58u;
    // 80066F58: stb     r3, 2(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

    // 80066F5C: addi    r9, r9, 3
    ctx->gpr[9] = ctx->gpr[9] + (u32)(s32)(3);

    // 80066F60: bc    16, 0, 0x80066F24
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80066F24u;
                return;
            }
            goto label_80066F24;
        }
    }

    ctx->pc = 0x80066F64u;
}

static void loop_80066FE8(CPUState* ctx) {
label_80066FE8:
    ctx->downcount -= 52;
    ctx->pc = 0x80066FE8u;
    // 80066FE8: lbz     r4, 8(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(8);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x80066FECu;
    // 80066FEC: stb     r4, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

    ctx->pc = 0x80066FF0u;
    // 80066FF0: lbz     r4, 9(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(9);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x80066FF4u;
    // 80066FF4: stb     r4, 1(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

    ctx->pc = 0x80066FF8u;
    // 80066FF8: lbz     r4, 10(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(10);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x80066FFCu;
    // 80066FFC: stb     r4, 2(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

    ctx->pc = 0x80067000u;
    // 80067000: lbz     r4, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x80067004u;
    // 80067004: stb     r4, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

    ctx->pc = 0x80067008u;
    // 80067008: lbz     r4, 1(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(1);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x8006700Cu;
    // 8006700C: stb     r4, 1(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

    ctx->pc = 0x80067010u;
    // 80067010: lbz     r4, 2(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(2);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x80067014u;
    // 80067014: stb     r4, 2(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

    ctx->pc = 0x80067018u;
    // 80067018: lbz     r4, 24(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(24);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x8006701Cu;
    // 8006701C: stb     r4, 3(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(3);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

    ctx->pc = 0x80067020u;
    // 80067020: lbz     r4, 25(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(25);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x80067024u;
    // 80067024: stb     r4, 4(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(4);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

    ctx->pc = 0x80067028u;
    // 80067028: lbz     r4, 26(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(26);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x8006702Cu;
    // 8006702C: stb     r4, 5(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(5);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

    ctx->pc = 0x80067030u;
    // 80067030: lbz     r4, 16(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(16);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x80067034u;
    // 80067034: stb     r4, 3(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(3);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

    ctx->pc = 0x80067038u;
    // 80067038: lbz     r4, 17(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(17);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x8006703Cu;
    // 8006703C: stb     r4, 4(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(4);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

    ctx->pc = 0x80067040u;
    // 80067040: lbz     r4, 18(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(18);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x80067044u;
    // 80067044: stb     r4, 5(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(5);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

    ctx->pc = 0x80067048u;
    // 80067048: lbz     r4, 40(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(40);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x8006704Cu;
    // 8006704C: stb     r4, 6(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(6);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

    ctx->pc = 0x80067050u;
    // 80067050: lbz     r4, 41(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(41);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x80067054u;
    // 80067054: stb     r4, 7(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(7);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

    ctx->pc = 0x80067058u;
    // 80067058: lbz     r4, 42(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(42);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x8006705Cu;
    // 8006705C: stb     r4, 8(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(8);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

    ctx->pc = 0x80067060u;
    // 80067060: lbz     r4, 32(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(32);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x80067064u;
    // 80067064: stb     r4, 6(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(6);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

    ctx->pc = 0x80067068u;
    // 80067068: lbz     r4, 33(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(33);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x8006706Cu;
    // 8006706C: stb     r4, 7(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(7);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

    ctx->pc = 0x80067070u;
    // 80067070: lbz     r4, 34(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(34);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x80067074u;
    // 80067074: stb     r4, 8(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(8);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

    ctx->pc = 0x80067078u;
    // 80067078: lbz     r4, 56(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(56);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x8006707Cu;
    // 8006707C: stb     r4, 9(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(9);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

    ctx->pc = 0x80067080u;
    // 80067080: lbz     r4, 57(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(57);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x80067084u;
    // 80067084: stb     r4, 10(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(10);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

    ctx->pc = 0x80067088u;
    // 80067088: lbz     r4, 58(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(58);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x8006708Cu;
    // 8006708C: stb     r4, 11(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(11);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

    // 80067090: addi    r5, r5, 12
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(12);

    ctx->pc = 0x80067094u;
    // 80067094: lbz     r4, 48(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(48);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x80067098u;
    // 80067098: stb     r4, 9(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(9);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

    ctx->pc = 0x8006709Cu;
    // 8006709C: lbz     r4, 49(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(49);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x800670A0u;
    // 800670A0: stb     r4, 10(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(10);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

    ctx->pc = 0x800670A4u;
    // 800670A4: lbz     r4, 50(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(50);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

    // 800670A8: addi    r8, r8, 64
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(64);

    ctx->pc = 0x800670ACu;
    // 800670AC: stb     r4, 11(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(11);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

    // 800670B0: addi    r9, r9, 12
    ctx->gpr[9] = ctx->gpr[9] + (u32)(s32)(12);

    // 800670B4: bc    16, 0, 0x80066FE8
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80066FE8u;
                return;
            }
            goto label_80066FE8;
        }
    }

    ctx->pc = 0x800670B8u;
}

static void loop_800670C4(CPUState* ctx) {
label_800670C4:
    ctx->downcount -= 16;
    ctx->pc = 0x800670C4u;
    // 800670C4: lbz     r4, 8(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(8);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x800670C8u;
    // 800670C8: stb     r4, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

    ctx->pc = 0x800670CCu;
    // 800670CC: lbz     r4, 9(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(9);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x800670D0u;
    // 800670D0: stb     r4, 1(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

    ctx->pc = 0x800670D4u;
    // 800670D4: lbz     r4, 10(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(10);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x800670D8u;
    // 800670D8: stb     r4, 2(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

    // 800670DC: addi    r5, r5, 3
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(3);

    ctx->pc = 0x800670E0u;
    // 800670E0: lbz     r4, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x800670E4u;
    // 800670E4: stb     r4, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

    ctx->pc = 0x800670E8u;
    // 800670E8: lbz     r4, 1(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(1);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x800670ECu;
    // 800670EC: stb     r4, 1(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

    ctx->pc = 0x800670F0u;
    // 800670F0: lbz     r4, 2(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(2);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

    // 800670F4: addi    r8, r8, 16
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(16);

    ctx->pc = 0x800670F8u;
    // 800670F8: stb     r4, 2(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

    // 800670FC: addi    r9, r9, 3
    ctx->gpr[9] = ctx->gpr[9] + (u32)(s32)(3);

    // 80067100: bc    16, 0, 0x800670C4
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800670C4u;
                return;
            }
            goto label_800670C4;
        }
    }

    ctx->pc = 0x80067104u;
}

static void loop_8006826C(CPUState* ctx) {
label_8006826C:
    ctx->downcount -= 3;
    ctx->pc = 0x8006826Cu;
    // 8006826C: sth     r4, 18(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(18);
        mem_write16(ctx, ea, (u16)ctx->gpr[4]);
    }

    // 80068270: addi    r8, r8, 2
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(2);

    // 80068274: addi    r7, r7, 1
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(1);

    ctx->pc = 0x80068278u;
    // 80068278: lha     r0, 2(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(2);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

    // 8006827C: cmpw    r7, r0
    {
        s32 val_a = (s32)(ctx->gpr[7]);
        s32 val_b = (s32)(ctx->gpr[0]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

    // 80068280: bc    12, 0, 0x8006826C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8006826Cu;
                return;
            }
            goto label_8006826C;
        }
    }

    ctx->pc = 0x80068284u;
}

static void loop_80068308(CPUState* ctx) {
label_80068308:
    ctx->downcount -= 3;
    ctx->pc = 0x80068308u;
    // 80068308: sth     r3, 26(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(26);
        mem_write16(ctx, ea, (u16)ctx->gpr[3]);
    }

    // 8006830C: addi    r6, r6, 2
    ctx->gpr[6] = ctx->gpr[6] + (u32)(s32)(2);

    // 80068310: addi    r5, r5, 1
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(1);

    ctx->pc = 0x80068314u;
    // 80068314: lha     r0, 2(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(2);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

    // 80068318: cmpw    r5, r0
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

    // 8006831C: bc    12, 0, 0x80068308
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80068308u;
                return;
            }
            goto label_80068308;
        }
    }

    ctx->pc = 0x80068320u;
}

static void loop_800684A8(CPUState* ctx) {
label_800684A8:
    ctx->downcount -= 3;
    ctx->pc = 0x800684A8u;
    // 800684A8: sth     r3, 32(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(32);
        mem_write16(ctx, ea, (u16)ctx->gpr[3]);
    }

    // 800684AC: addi    r7, r7, 2
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(2);

    // 800684B0: addi    r6, r6, 1
    ctx->gpr[6] = ctx->gpr[6] + (u32)(s32)(1);

    ctx->pc = 0x800684B4u;
    // 800684B4: lha     r0, 2(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(2);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

    // 800684B8: cmpw    r6, r0
    {
        s32 val_a = (s32)(ctx->gpr[6]);
        s32 val_b = (s32)(ctx->gpr[0]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

    // 800684BC: bc    12, 0, 0x800684A8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800684A8u;
                return;
            }
            goto label_800684A8;
        }
    }

    ctx->pc = 0x800684C0u;
}

static void loop_80068644(CPUState* ctx) {
label_80068644:
    ctx->downcount -= 3;
    ctx->pc = 0x80068644u;
    // 80068644: sth     r4, 36(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(36);
        mem_write16(ctx, ea, (u16)ctx->gpr[4]);
    }

    // 80068648: addi    r7, r7, 2
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(2);

    // 8006864C: addi    r6, r6, 1
    ctx->gpr[6] = ctx->gpr[6] + (u32)(s32)(1);

    ctx->pc = 0x80068650u;
    // 80068650: lha     r0, 2(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(2);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

    // 80068654: cmpw    r6, r0
    {
        s32 val_a = (s32)(ctx->gpr[6]);
        s32 val_b = (s32)(ctx->gpr[0]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

    // 80068658: bc    12, 0, 0x80068644
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80068644u;
                return;
            }
            goto label_80068644;
        }
    }

    ctx->pc = 0x8006865Cu;
}

static void loop_80068EB0(CPUState* ctx) {
label_80068EB0:
    ctx->downcount -= 3;
    ctx->pc = 0x80068EB0u;
    // 80068EB0: sth     r3, 14(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(14);
        mem_write16(ctx, ea, (u16)ctx->gpr[3]);
    }

    // 80068EB4: addi    r4, r4, 2
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(2);

    // 80068EB8: addi    r5, r5, 1
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(1);

    ctx->pc = 0x80068EBCu;
    // 80068EBC: lha     r0, 2(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(2);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

    // 80068EC0: cmpw    r5, r0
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

    // 80068EC4: bc    12, 0, 0x80068EB0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80068EB0u;
                return;
            }
            goto label_80068EB0;
        }
    }

    ctx->pc = 0x80068EC8u;
}

static void loop_80068F48(CPUState* ctx) {
label_80068F48:
    ctx->downcount -= 35;
    ctx->pc = 0x80068F48u;
    // 80068F48: lbz     r4, 144(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(144);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

    // 80068F4C: addi    r7, r10, 12
    ctx->gpr[7] = ctx->gpr[10] + (u32)(s32)(12);

    ctx->pc = 0x80068F50u;
    // 80068F50: lwzx    r3, r11, r8
    {
        u32 ea = ctx->gpr[11] + ctx->gpr[8];
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

    // 80068F54: addi    r6, r10, 13
    ctx->gpr[6] = ctx->gpr[10] + (u32)(s32)(13);

    // 80068F58: addi    r5, r10, 14
    ctx->gpr[5] = ctx->gpr[10] + (u32)(s32)(14);

    // 80068F5C: addi    r0, r10, 15
    ctx->gpr[0] = ctx->gpr[10] + (u32)(s32)(15);

    ctx->pc = 0x80068F60u;
    // 80068F60: stbx    r4, r3, r7
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[7];
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

    // 80068F64: addi    r7, r10, 28
    ctx->gpr[7] = ctx->gpr[10] + (u32)(s32)(28);

    ctx->pc = 0x80068F68u;
    // 80068F68: lbz     r4, 145(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(145);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x80068F6Cu;
    // 80068F6C: lwzx    r3, r11, r8
    {
        u32 ea = ctx->gpr[11] + ctx->gpr[8];
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

    ctx->pc = 0x80068F70u;
    // 80068F70: stbx    r4, r3, r6
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[6];
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

    // 80068F74: addi    r6, r10, 29
    ctx->gpr[6] = ctx->gpr[10] + (u32)(s32)(29);

    ctx->pc = 0x80068F78u;
    // 80068F78: lbz     r4, 146(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(146);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x80068F7Cu;
    // 80068F7C: lwzx    r3, r11, r8
    {
        u32 ea = ctx->gpr[11] + ctx->gpr[8];
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

    ctx->pc = 0x80068F80u;
    // 80068F80: stbx    r4, r3, r5
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[5];
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

    // 80068F84: addi    r5, r10, 30
    ctx->gpr[5] = ctx->gpr[10] + (u32)(s32)(30);

    ctx->pc = 0x80068F88u;
    // 80068F88: lbz     r4, 147(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(147);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x80068F8Cu;
    // 80068F8C: lwzx    r3, r11, r8
    {
        u32 ea = ctx->gpr[11] + ctx->gpr[8];
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

    ctx->pc = 0x80068F90u;
    // 80068F90: stbx    r4, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

    // 80068F94: addi    r0, r10, 31
    ctx->gpr[0] = ctx->gpr[10] + (u32)(s32)(31);

    // 80068F98: addi    r10, r10, 32
    ctx->gpr[10] = ctx->gpr[10] + (u32)(s32)(32);

    ctx->pc = 0x80068F9Cu;
    // 80068F9C: lbz     r4, 148(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(148);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x80068FA0u;
    // 80068FA0: lwzx    r3, r11, r8
    {
        u32 ea = ctx->gpr[11] + ctx->gpr[8];
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

    ctx->pc = 0x80068FA4u;
    // 80068FA4: stbx    r4, r3, r7
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[7];
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

    ctx->pc = 0x80068FA8u;
    // 80068FA8: lbz     r4, 149(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(149);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x80068FACu;
    // 80068FAC: lwzx    r3, r11, r8
    {
        u32 ea = ctx->gpr[11] + ctx->gpr[8];
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

    ctx->pc = 0x80068FB0u;
    // 80068FB0: stbx    r4, r3, r6
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[6];
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

    ctx->pc = 0x80068FB4u;
    // 80068FB4: lbz     r4, 150(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(150);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

    ctx->pc = 0x80068FB8u;
    // 80068FB8: lwzx    r3, r11, r8
    {
        u32 ea = ctx->gpr[11] + ctx->gpr[8];
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

    ctx->pc = 0x80068FBCu;
    // 80068FBC: stbx    r4, r3, r5
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[5];
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

    ctx->pc = 0x80068FC0u;
    // 80068FC0: lbz     r4, 151(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(151);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

    // 80068FC4: addi    r9, r9, 8
    ctx->gpr[9] = ctx->gpr[9] + (u32)(s32)(8);

    ctx->pc = 0x80068FC8u;
    // 80068FC8: lwzx    r3, r11, r8
    {
        u32 ea = ctx->gpr[11] + ctx->gpr[8];
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

    ctx->pc = 0x80068FCCu;
    // 80068FCC: stbx    r4, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

    // 80068FD0: bc    16, 0, 0x80068F48
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80068F48u;
                return;
            }
            goto label_80068F48;
        }
    }

    ctx->pc = 0x80068FD4u;
}

static void loop_8006904C(CPUState* ctx) {
label_8006904C:
    ctx->downcount -= 3;
    ctx->pc = 0x8006904Cu;
    // 8006904C: sth     r3, 64(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(64);
        mem_write16(ctx, ea, (u16)ctx->gpr[3]);
    }

    // 80069050: addi    r4, r4, 2
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(2);

    // 80069054: addi    r5, r5, 1
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(1);

    ctx->pc = 0x80069058u;
    // 80069058: lha     r0, 2(r20)
    {
        u32 ea = ctx->gpr[20] + (u32)(s32)(2);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

    // 8006905C: cmpw    r5, r0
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

    // 80069060: bc    12, 0, 0x8006904C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8006904Cu;
                return;
            }
            goto label_8006904C;
        }
    }

    ctx->pc = 0x80069064u;
}

void func_80066860(CPUState* ctx) {
    switch (ctx->pc) {
    case 0x80066860u: goto label_80066860;
    case 0x80066864u: goto label_80066864;
    case 0x80066868u: goto label_80066868;
    case 0x8006686Cu: goto label_8006686C;
    case 0x80066870u: goto label_80066870;
    case 0x80066874u: goto label_80066874;
    case 0x80066878u: goto label_80066878;
    case 0x8006687Cu: goto label_8006687C;
    case 0x80066880u: goto label_80066880;
    case 0x80066884u: goto label_80066884;
    case 0x80066888u: goto label_80066888;
    case 0x8006688Cu: goto label_8006688C;
    case 0x80066890u: goto label_80066890;
    case 0x80066894u: goto label_80066894;
    case 0x80066898u: goto label_80066898;
    case 0x8006689Cu: goto label_8006689C;
    case 0x800668A0u: goto label_800668A0;
    case 0x800668A4u: goto label_800668A4;
    case 0x800668A8u: goto label_800668A8;
    case 0x800668ACu: goto label_800668AC;
    case 0x800668B0u: goto label_800668B0;
    case 0x800668B4u: goto label_800668B4;
    case 0x800668B8u: goto label_800668B8;
    case 0x800668BCu: goto label_800668BC;
    case 0x800668C0u: goto label_800668C0;
    case 0x800668C4u: goto label_800668C4;
    case 0x800668C8u: goto label_800668C8;
    case 0x800668CCu: goto label_800668CC;
    case 0x800668D0u: goto label_800668D0;
    case 0x800668D4u: goto label_800668D4;
    case 0x800668D8u: goto label_800668D8;
    case 0x800668DCu: goto label_800668DC;
    case 0x800668E0u: goto label_800668E0;
    case 0x800668E4u: goto label_800668E4;
    case 0x800668E8u: goto label_800668E8;
    case 0x800668ECu: goto label_800668EC;
    case 0x800668F0u: goto label_800668F0;
    case 0x800668F4u: goto label_800668F4;
    case 0x800668F8u: goto label_800668F8;
    case 0x800668FCu: goto label_800668FC;
    case 0x80066900u: goto label_80066900;
    case 0x80066904u: goto label_80066904;
    case 0x80066908u: goto label_80066908;
    case 0x8006690Cu: goto label_8006690C;
    case 0x80066910u: goto label_80066910;
    case 0x80066914u: goto label_80066914;
    case 0x80066918u: goto label_80066918;
    case 0x8006691Cu: goto label_8006691C;
    case 0x80066920u: goto label_80066920;
    case 0x80066924u: goto label_80066924;
    case 0x80066928u: goto label_80066928;
    case 0x8006692Cu: goto label_8006692C;
    case 0x80066930u: goto label_80066930;
    case 0x80066934u: goto label_80066934;
    case 0x80066938u: goto label_80066938;
    case 0x8006693Cu: goto label_8006693C;
    case 0x80066940u: goto label_80066940;
    case 0x80066944u: goto label_80066944;
    case 0x80066948u: goto label_80066948;
    case 0x8006694Cu: goto label_8006694C;
    case 0x80066950u: goto label_80066950;
    case 0x80066954u: goto label_80066954;
    case 0x80066958u: goto label_80066958;
    case 0x8006695Cu: goto label_8006695C;
    case 0x80066960u: goto label_80066960;
    case 0x80066964u: goto label_80066964;
    case 0x80066968u: goto label_80066968;
    case 0x8006696Cu: goto label_8006696C;
    case 0x80066970u: goto label_80066970;
    case 0x80066974u: goto label_80066974;
    case 0x80066978u: goto label_80066978;
    case 0x8006697Cu: goto label_8006697C;
    case 0x80066980u: goto label_80066980;
    case 0x80066984u: goto label_80066984;
    case 0x80066988u: goto label_80066988;
    case 0x8006698Cu: goto label_8006698C;
    case 0x80066990u: goto label_80066990;
    case 0x80066994u: goto label_80066994;
    case 0x80066998u: goto label_80066998;
    case 0x8006699Cu: goto label_8006699C;
    case 0x800669A0u: goto label_800669A0;
    case 0x800669A4u: goto label_800669A4;
    case 0x800669A8u: goto label_800669A8;
    case 0x800669ACu: goto label_800669AC;
    case 0x800669B0u: goto label_800669B0;
    case 0x800669B4u: goto label_800669B4;
    case 0x800669B8u: goto label_800669B8;
    case 0x800669BCu: goto label_800669BC;
    case 0x800669C0u: goto label_800669C0;
    case 0x800669C4u: goto label_800669C4;
    case 0x800669C8u: goto label_800669C8;
    case 0x800669CCu: goto label_800669CC;
    case 0x800669D0u: goto label_800669D0;
    case 0x800669D4u: goto label_800669D4;
    case 0x800669D8u: goto label_800669D8;
    case 0x800669DCu: goto label_800669DC;
    case 0x800669E0u: goto label_800669E0;
    case 0x800669E4u: goto label_800669E4;
    case 0x800669E8u: goto label_800669E8;
    case 0x800669ECu: goto label_800669EC;
    case 0x800669F0u: goto label_800669F0;
    case 0x800669F4u: goto label_800669F4;
    case 0x800669F8u: goto label_800669F8;
    case 0x800669FCu: goto label_800669FC;
    case 0x80066A00u: goto label_80066A00;
    case 0x80066A04u: goto label_80066A04;
    case 0x80066A08u: goto label_80066A08;
    case 0x80066A0Cu: goto label_80066A0C;
    case 0x80066A10u: goto label_80066A10;
    case 0x80066A14u: goto label_80066A14;
    case 0x80066A18u: goto label_80066A18;
    case 0x80066A1Cu: goto label_80066A1C;
    case 0x80066A20u: goto label_80066A20;
    case 0x80066A24u: goto label_80066A24;
    case 0x80066A28u: goto label_80066A28;
    case 0x80066A2Cu: goto label_80066A2C;
    case 0x80066A30u: goto label_80066A30;
    case 0x80066A34u: goto label_80066A34;
    case 0x80066A38u: goto label_80066A38;
    case 0x80066A3Cu: goto label_80066A3C;
    case 0x80066A40u: goto label_80066A40;
    case 0x80066A44u: goto label_80066A44;
    case 0x80066A48u: goto label_80066A48;
    case 0x80066A4Cu: goto label_80066A4C;
    case 0x80066A50u: goto label_80066A50;
    case 0x80066A54u: goto label_80066A54;
    case 0x80066A58u: goto label_80066A58;
    case 0x80066A5Cu: goto label_80066A5C;
    case 0x80066A60u: goto label_80066A60;
    case 0x80066A64u: goto label_80066A64;
    case 0x80066A68u: goto label_80066A68;
    case 0x80066A6Cu: goto label_80066A6C;
    case 0x80066A70u: goto label_80066A70;
    case 0x80066A74u: goto label_80066A74;
    case 0x80066A78u: goto label_80066A78;
    case 0x80066A7Cu: goto label_80066A7C;
    case 0x80066A80u: goto label_80066A80;
    case 0x80066A84u: goto label_80066A84;
    case 0x80066A88u: goto label_80066A88;
    case 0x80066A8Cu: goto label_80066A8C;
    case 0x80066A90u: goto label_80066A90;
    case 0x80066A94u: goto label_80066A94;
    case 0x80066A98u: goto label_80066A98;
    case 0x80066A9Cu: goto label_80066A9C;
    case 0x80066AA0u: goto label_80066AA0;
    case 0x80066AA4u: goto label_80066AA4;
    case 0x80066AA8u: goto label_80066AA8;
    case 0x80066AACu: goto label_80066AAC;
    case 0x80066AB0u: goto label_80066AB0;
    case 0x80066AB4u: goto label_80066AB4;
    case 0x80066AB8u: goto label_80066AB8;
    case 0x80066ABCu: goto label_80066ABC;
    case 0x80066AC0u: goto label_80066AC0;
    case 0x80066AC4u: goto label_80066AC4;
    case 0x80066AC8u: goto label_80066AC8;
    case 0x80066ACCu: goto label_80066ACC;
    case 0x80066AD0u: goto label_80066AD0;
    case 0x80066AD4u: goto label_80066AD4;
    case 0x80066AD8u: goto label_80066AD8;
    case 0x80066ADCu: goto label_80066ADC;
    case 0x80066AE0u: goto label_80066AE0;
    case 0x80066AE4u: goto label_80066AE4;
    case 0x80066AE8u: goto label_80066AE8;
    case 0x80066AECu: goto label_80066AEC;
    case 0x80066AF0u: goto label_80066AF0;
    case 0x80066AF4u: goto label_80066AF4;
    case 0x80066AF8u: goto label_80066AF8;
    case 0x80066AFCu: goto label_80066AFC;
    case 0x80066B00u: goto label_80066B00;
    case 0x80066B04u: goto label_80066B04;
    case 0x80066B08u: goto label_80066B08;
    case 0x80066B0Cu: goto label_80066B0C;
    case 0x80066B10u: goto label_80066B10;
    case 0x80066B14u: goto label_80066B14;
    case 0x80066B18u: goto label_80066B18;
    case 0x80066B1Cu: goto label_80066B1C;
    case 0x80066B20u: goto label_80066B20;
    case 0x80066B24u: goto label_80066B24;
    case 0x80066B28u: goto label_80066B28;
    case 0x80066B2Cu: goto label_80066B2C;
    case 0x80066B30u: goto label_80066B30;
    case 0x80066B34u: goto label_80066B34;
    case 0x80066B38u: goto label_80066B38;
    case 0x80066B3Cu: goto label_80066B3C;
    case 0x80066B40u: goto label_80066B40;
    case 0x80066B44u: goto label_80066B44;
    case 0x80066B48u: goto label_80066B48;
    case 0x80066B4Cu: goto label_80066B4C;
    case 0x80066B50u: goto label_80066B50;
    case 0x80066B54u: goto label_80066B54;
    case 0x80066B58u: goto label_80066B58;
    case 0x80066B5Cu: goto label_80066B5C;
    case 0x80066B60u: goto label_80066B60;
    case 0x80066B64u: goto label_80066B64;
    case 0x80066B68u: goto label_80066B68;
    case 0x80066B6Cu: goto label_80066B6C;
    case 0x80066B70u: goto label_80066B70;
    case 0x80066B74u: goto label_80066B74;
    case 0x80066B78u: goto label_80066B78;
    case 0x80066B7Cu: goto label_80066B7C;
    case 0x80066B80u: goto label_80066B80;
    case 0x80066B84u: goto label_80066B84;
    case 0x80066B88u: goto label_80066B88;
    case 0x80066B8Cu: goto label_80066B8C;
    case 0x80066B90u: goto label_80066B90;
    case 0x80066B94u: goto label_80066B94;
    case 0x80066B98u: goto label_80066B98;
    case 0x80066B9Cu: goto label_80066B9C;
    case 0x80066BA0u: goto label_80066BA0;
    case 0x80066BA4u: goto label_80066BA4;
    case 0x80066BA8u: goto label_80066BA8;
    case 0x80066BACu: goto label_80066BAC;
    case 0x80066BB0u: goto label_80066BB0;
    case 0x80066BB4u: goto label_80066BB4;
    case 0x80066BB8u: goto label_80066BB8;
    case 0x80066BBCu: goto label_80066BBC;
    case 0x80066BC0u: goto label_80066BC0;
    case 0x80066BC4u: goto label_80066BC4;
    case 0x80066BC8u: goto label_80066BC8;
    case 0x80066BCCu: goto label_80066BCC;
    case 0x80066BD0u: goto label_80066BD0;
    case 0x80066BD4u: goto label_80066BD4;
    case 0x80066BD8u: goto label_80066BD8;
    case 0x80066BDCu: goto label_80066BDC;
    case 0x80066BE0u: goto label_80066BE0;
    case 0x80066BE4u: goto label_80066BE4;
    case 0x80066BE8u: goto label_80066BE8;
    case 0x80066BECu: goto label_80066BEC;
    case 0x80066BF0u: goto label_80066BF0;
    case 0x80066BF4u: goto label_80066BF4;
    case 0x80066BF8u: goto label_80066BF8;
    case 0x80066BFCu: goto label_80066BFC;
    case 0x80066C00u: goto label_80066C00;
    case 0x80066C04u: goto label_80066C04;
    case 0x80066C08u: goto label_80066C08;
    case 0x80066C0Cu: goto label_80066C0C;
    case 0x80066C10u: goto label_80066C10;
    case 0x80066C14u: goto label_80066C14;
    case 0x80066C18u: goto label_80066C18;
    case 0x80066C1Cu: goto label_80066C1C;
    case 0x80066C20u: goto label_80066C20;
    case 0x80066C24u: goto label_80066C24;
    case 0x80066C28u: goto label_80066C28;
    case 0x80066C2Cu: goto label_80066C2C;
    case 0x80066C30u: goto label_80066C30;
    case 0x80066C34u: goto label_80066C34;
    case 0x80066C38u: goto label_80066C38;
    case 0x80066C3Cu: goto label_80066C3C;
    case 0x80066C40u: goto label_80066C40;
    case 0x80066C44u: goto label_80066C44;
    case 0x80066C48u: goto label_80066C48;
    case 0x80066C4Cu: goto label_80066C4C;
    case 0x80066C50u: goto label_80066C50;
    case 0x80066C54u: goto label_80066C54;
    case 0x80066C58u: goto label_80066C58;
    case 0x80066C5Cu: goto label_80066C5C;
    case 0x80066C60u: goto label_80066C60;
    case 0x80066C64u: goto label_80066C64;
    case 0x80066C68u: goto label_80066C68;
    case 0x80066C6Cu: goto label_80066C6C;
    case 0x80066C70u: goto label_80066C70;
    case 0x80066C74u: goto label_80066C74;
    case 0x80066C78u: goto label_80066C78;
    case 0x80066C7Cu: goto label_80066C7C;
    case 0x80066C80u: goto label_80066C80;
    case 0x80066C84u: goto label_80066C84;
    case 0x80066C88u: goto label_80066C88;
    case 0x80066C8Cu: goto label_80066C8C;
    case 0x80066C90u: goto label_80066C90;
    case 0x80066C94u: goto label_80066C94;
    case 0x80066C98u: goto label_80066C98;
    case 0x80066C9Cu: goto label_80066C9C;
    case 0x80066CA0u: goto label_80066CA0;
    case 0x80066CA4u: goto label_80066CA4;
    case 0x80066CA8u: goto label_80066CA8;
    case 0x80066CACu: goto label_80066CAC;
    case 0x80066CB0u: goto label_80066CB0;
    case 0x80066CB4u: goto label_80066CB4;
    case 0x80066CB8u: goto label_80066CB8;
    case 0x80066CBCu: goto label_80066CBC;
    case 0x80066CC0u: goto label_80066CC0;
    case 0x80066CC4u: goto label_80066CC4;
    case 0x80066CC8u: goto label_80066CC8;
    case 0x80066CCCu: goto label_80066CCC;
    case 0x80066CD0u: goto label_80066CD0;
    case 0x80066CD4u: goto label_80066CD4;
    case 0x80066CD8u: goto label_80066CD8;
    case 0x80066CDCu: goto label_80066CDC;
    case 0x80066CE0u: goto label_80066CE0;
    case 0x80066CE4u: goto label_80066CE4;
    case 0x80066CE8u: goto label_80066CE8;
    case 0x80066CECu: goto label_80066CEC;
    case 0x80066CF0u: goto label_80066CF0;
    case 0x80066CF4u: goto label_80066CF4;
    case 0x80066CF8u: goto label_80066CF8;
    case 0x80066CFCu: goto label_80066CFC;
    case 0x80066D00u: goto label_80066D00;
    case 0x80066D04u: goto label_80066D04;
    case 0x80066D08u: goto label_80066D08;
    case 0x80066D0Cu: goto label_80066D0C;
    case 0x80066D10u: goto label_80066D10;
    case 0x80066D14u: goto label_80066D14;
    case 0x80066D18u: goto label_80066D18;
    case 0x80066D1Cu: goto label_80066D1C;
    case 0x80066D20u: goto label_80066D20;
    case 0x80066D24u: goto label_80066D24;
    case 0x80066D28u: goto label_80066D28;
    case 0x80066D2Cu: goto label_80066D2C;
    case 0x80066D30u: goto label_80066D30;
    case 0x80066D34u: goto label_80066D34;
    case 0x80066D38u: goto label_80066D38;
    case 0x80066D3Cu: goto label_80066D3C;
    case 0x80066D40u: goto label_80066D40;
    case 0x80066D44u: goto label_80066D44;
    case 0x80066D48u: goto label_80066D48;
    case 0x80066D4Cu: goto label_80066D4C;
    case 0x80066D50u: goto label_80066D50;
    case 0x80066D54u: goto label_80066D54;
    case 0x80066D58u: goto label_80066D58;
    case 0x80066D5Cu: goto label_80066D5C;
    case 0x80066D60u: goto label_80066D60;
    case 0x80066D64u: goto label_80066D64;
    case 0x80066D68u: goto label_80066D68;
    case 0x80066D6Cu: goto label_80066D6C;
    case 0x80066D70u: goto label_80066D70;
    case 0x80066D74u: goto label_80066D74;
    case 0x80066D78u: goto label_80066D78;
    case 0x80066D7Cu: goto label_80066D7C;
    case 0x80066D80u: goto label_80066D80;
    case 0x80066D84u: goto label_80066D84;
    case 0x80066D88u: goto label_80066D88;
    case 0x80066D8Cu: goto label_80066D8C;
    case 0x80066D90u: goto label_80066D90;
    case 0x80066D94u: goto label_80066D94;
    case 0x80066D98u: goto label_80066D98;
    case 0x80066D9Cu: goto label_80066D9C;
    case 0x80066DA0u: goto label_80066DA0;
    case 0x80066DA4u: goto label_80066DA4;
    case 0x80066DA8u: goto label_80066DA8;
    case 0x80066DACu: goto label_80066DAC;
    case 0x80066DB0u: goto label_80066DB0;
    case 0x80066DB4u: goto label_80066DB4;
    case 0x80066DB8u: goto label_80066DB8;
    case 0x80066DBCu: goto label_80066DBC;
    case 0x80066DC0u: goto label_80066DC0;
    case 0x80066DC4u: goto label_80066DC4;
    case 0x80066DC8u: goto label_80066DC8;
    case 0x80066DCCu: goto label_80066DCC;
    case 0x80066DD0u: goto label_80066DD0;
    case 0x80066DD4u: goto label_80066DD4;
    case 0x80066DD8u: goto label_80066DD8;
    case 0x80066DDCu: goto label_80066DDC;
    case 0x80066DE0u: goto label_80066DE0;
    case 0x80066DE4u: goto label_80066DE4;
    case 0x80066DE8u: goto label_80066DE8;
    case 0x80066DECu: goto label_80066DEC;
    case 0x80066DF0u: goto label_80066DF0;
    case 0x80066DF4u: goto label_80066DF4;
    case 0x80066DF8u: goto label_80066DF8;
    case 0x80066DFCu: goto label_80066DFC;
    case 0x80066E00u: goto label_80066E00;
    case 0x80066E04u: goto label_80066E04;
    case 0x80066E08u: goto label_80066E08;
    case 0x80066E0Cu: goto label_80066E0C;
    case 0x80066E10u: goto label_80066E10;
    case 0x80066E14u: goto label_80066E14;
    case 0x80066E18u: goto label_80066E18;
    case 0x80066E1Cu: goto label_80066E1C;
    case 0x80066E20u: goto label_80066E20;
    case 0x80066E24u: goto label_80066E24;
    case 0x80066E28u: goto label_80066E28;
    case 0x80066E2Cu: goto label_80066E2C;
    case 0x80066E30u: goto label_80066E30;
    case 0x80066E34u: goto label_80066E34;
    case 0x80066E38u: goto label_80066E38;
    case 0x80066E3Cu: goto label_80066E3C;
    case 0x80066E40u: goto label_80066E40;
    case 0x80066E44u: goto label_80066E44;
    case 0x80066E48u: goto label_80066E48;
    case 0x80066E4Cu: goto label_80066E4C;
    case 0x80066E50u: goto label_80066E50;
    case 0x80066E54u: goto label_80066E54;
    case 0x80066E58u: goto label_80066E58;
    case 0x80066E5Cu: goto label_80066E5C;
    case 0x80066E60u: goto label_80066E60;
    case 0x80066E64u: goto label_80066E64;
    case 0x80066E68u: goto label_80066E68;
    case 0x80066E6Cu: goto label_80066E6C;
    case 0x80066E70u: goto label_80066E70;
    case 0x80066E74u: goto label_80066E74;
    case 0x80066E78u: goto label_80066E78;
    case 0x80066E7Cu: goto label_80066E7C;
    case 0x80066E80u: goto label_80066E80;
    case 0x80066E84u: goto label_80066E84;
    case 0x80066E88u: goto label_80066E88;
    case 0x80066E8Cu: goto label_80066E8C;
    case 0x80066E90u: goto label_80066E90;
    case 0x80066E94u: goto label_80066E94;
    case 0x80066E98u: goto label_80066E98;
    case 0x80066E9Cu: goto label_80066E9C;
    case 0x80066EA0u: goto label_80066EA0;
    case 0x80066EA4u: goto label_80066EA4;
    case 0x80066EA8u: goto label_80066EA8;
    case 0x80066EACu: goto label_80066EAC;
    case 0x80066EB0u: goto label_80066EB0;
    case 0x80066EB4u: goto label_80066EB4;
    case 0x80066EB8u: goto label_80066EB8;
    case 0x80066EBCu: goto label_80066EBC;
    case 0x80066EC0u: goto label_80066EC0;
    case 0x80066EC4u: goto label_80066EC4;
    case 0x80066EC8u: goto label_80066EC8;
    case 0x80066ECCu: goto label_80066ECC;
    case 0x80066ED0u: goto label_80066ED0;
    case 0x80066ED4u: goto label_80066ED4;
    case 0x80066ED8u: goto label_80066ED8;
    case 0x80066EDCu: goto label_80066EDC;
    case 0x80066EE0u: goto label_80066EE0;
    case 0x80066EE4u: goto label_80066EE4;
    case 0x80066EE8u: goto label_80066EE8;
    case 0x80066EECu: goto label_80066EEC;
    case 0x80066EF0u: goto label_80066EF0;
    case 0x80066EF4u: goto label_80066EF4;
    case 0x80066EF8u: goto label_80066EF8;
    case 0x80066EFCu: goto label_80066EFC;
    case 0x80066F00u: goto label_80066F00;
    case 0x80066F04u: goto label_80066F04;
    case 0x80066F08u: goto label_80066F08;
    case 0x80066F0Cu: goto label_80066F0C;
    case 0x80066F10u: goto label_80066F10;
    case 0x80066F14u: goto label_80066F14;
    case 0x80066F18u: goto label_80066F18;
    case 0x80066F1Cu: goto label_80066F1C;
    case 0x80066F20u: goto label_80066F20;
    case 0x80066F24u: goto label_80066F24;
    case 0x80066F28u: goto label_80066F28;
    case 0x80066F2Cu: goto label_80066F2C;
    case 0x80066F30u: goto label_80066F30;
    case 0x80066F34u: goto label_80066F34;
    case 0x80066F38u: goto label_80066F38;
    case 0x80066F3Cu: goto label_80066F3C;
    case 0x80066F40u: goto label_80066F40;
    case 0x80066F44u: goto label_80066F44;
    case 0x80066F48u: goto label_80066F48;
    case 0x80066F4Cu: goto label_80066F4C;
    case 0x80066F50u: goto label_80066F50;
    case 0x80066F54u: goto label_80066F54;
    case 0x80066F58u: goto label_80066F58;
    case 0x80066F5Cu: goto label_80066F5C;
    case 0x80066F60u: goto label_80066F60;
    case 0x80066F64u: goto label_80066F64;
    case 0x80066F68u: goto label_80066F68;
    case 0x80066F6Cu: goto label_80066F6C;
    case 0x80066F70u: goto label_80066F70;
    case 0x80066F74u: goto label_80066F74;
    case 0x80066F78u: goto label_80066F78;
    case 0x80066F7Cu: goto label_80066F7C;
    case 0x80066F80u: goto label_80066F80;
    case 0x80066F84u: goto label_80066F84;
    case 0x80066F88u: goto label_80066F88;
    case 0x80066F8Cu: goto label_80066F8C;
    case 0x80066F90u: goto label_80066F90;
    case 0x80066F94u: goto label_80066F94;
    case 0x80066F98u: goto label_80066F98;
    case 0x80066F9Cu: goto label_80066F9C;
    case 0x80066FA0u: goto label_80066FA0;
    case 0x80066FA4u: goto label_80066FA4;
    case 0x80066FA8u: goto label_80066FA8;
    case 0x80066FACu: goto label_80066FAC;
    case 0x80066FB0u: goto label_80066FB0;
    case 0x80066FB4u: goto label_80066FB4;
    case 0x80066FB8u: goto label_80066FB8;
    case 0x80066FBCu: goto label_80066FBC;
    case 0x80066FC0u: goto label_80066FC0;
    case 0x80066FC4u: goto label_80066FC4;
    case 0x80066FC8u: goto label_80066FC8;
    case 0x80066FCCu: goto label_80066FCC;
    case 0x80066FD0u: goto label_80066FD0;
    case 0x80066FD4u: goto label_80066FD4;
    case 0x80066FD8u: goto label_80066FD8;
    case 0x80066FDCu: goto label_80066FDC;
    case 0x80066FE0u: goto label_80066FE0;
    case 0x80066FE4u: goto label_80066FE4;
    case 0x80066FE8u: goto label_80066FE8;
    case 0x80066FECu: goto label_80066FEC;
    case 0x80066FF0u: goto label_80066FF0;
    case 0x80066FF4u: goto label_80066FF4;
    case 0x80066FF8u: goto label_80066FF8;
    case 0x80066FFCu: goto label_80066FFC;
    case 0x80067000u: goto label_80067000;
    case 0x80067004u: goto label_80067004;
    case 0x80067008u: goto label_80067008;
    case 0x8006700Cu: goto label_8006700C;
    case 0x80067010u: goto label_80067010;
    case 0x80067014u: goto label_80067014;
    case 0x80067018u: goto label_80067018;
    case 0x8006701Cu: goto label_8006701C;
    case 0x80067020u: goto label_80067020;
    case 0x80067024u: goto label_80067024;
    case 0x80067028u: goto label_80067028;
    case 0x8006702Cu: goto label_8006702C;
    case 0x80067030u: goto label_80067030;
    case 0x80067034u: goto label_80067034;
    case 0x80067038u: goto label_80067038;
    case 0x8006703Cu: goto label_8006703C;
    case 0x80067040u: goto label_80067040;
    case 0x80067044u: goto label_80067044;
    case 0x80067048u: goto label_80067048;
    case 0x8006704Cu: goto label_8006704C;
    case 0x80067050u: goto label_80067050;
    case 0x80067054u: goto label_80067054;
    case 0x80067058u: goto label_80067058;
    case 0x8006705Cu: goto label_8006705C;
    case 0x80067060u: goto label_80067060;
    case 0x80067064u: goto label_80067064;
    case 0x80067068u: goto label_80067068;
    case 0x8006706Cu: goto label_8006706C;
    case 0x80067070u: goto label_80067070;
    case 0x80067074u: goto label_80067074;
    case 0x80067078u: goto label_80067078;
    case 0x8006707Cu: goto label_8006707C;
    case 0x80067080u: goto label_80067080;
    case 0x80067084u: goto label_80067084;
    case 0x80067088u: goto label_80067088;
    case 0x8006708Cu: goto label_8006708C;
    case 0x80067090u: goto label_80067090;
    case 0x80067094u: goto label_80067094;
    case 0x80067098u: goto label_80067098;
    case 0x8006709Cu: goto label_8006709C;
    case 0x800670A0u: goto label_800670A0;
    case 0x800670A4u: goto label_800670A4;
    case 0x800670A8u: goto label_800670A8;
    case 0x800670ACu: goto label_800670AC;
    case 0x800670B0u: goto label_800670B0;
    case 0x800670B4u: goto label_800670B4;
    case 0x800670B8u: goto label_800670B8;
    case 0x800670BCu: goto label_800670BC;
    case 0x800670C0u: goto label_800670C0;
    case 0x800670C4u: goto label_800670C4;
    case 0x800670C8u: goto label_800670C8;
    case 0x800670CCu: goto label_800670CC;
    case 0x800670D0u: goto label_800670D0;
    case 0x800670D4u: goto label_800670D4;
    case 0x800670D8u: goto label_800670D8;
    case 0x800670DCu: goto label_800670DC;
    case 0x800670E0u: goto label_800670E0;
    case 0x800670E4u: goto label_800670E4;
    case 0x800670E8u: goto label_800670E8;
    case 0x800670ECu: goto label_800670EC;
    case 0x800670F0u: goto label_800670F0;
    case 0x800670F4u: goto label_800670F4;
    case 0x800670F8u: goto label_800670F8;
    case 0x800670FCu: goto label_800670FC;
    case 0x80067100u: goto label_80067100;
    case 0x80067104u: goto label_80067104;
    case 0x80067108u: goto label_80067108;
    case 0x8006710Cu: goto label_8006710C;
    case 0x80067110u: goto label_80067110;
    case 0x80067114u: goto label_80067114;
    case 0x80067118u: goto label_80067118;
    case 0x8006711Cu: goto label_8006711C;
    case 0x80067120u: goto label_80067120;
    case 0x80067124u: goto label_80067124;
    case 0x80067128u: goto label_80067128;
    case 0x8006712Cu: goto label_8006712C;
    case 0x80067130u: goto label_80067130;
    case 0x80067134u: goto label_80067134;
    case 0x80067138u: goto label_80067138;
    case 0x8006713Cu: goto label_8006713C;
    case 0x80067140u: goto label_80067140;
    case 0x80067144u: goto label_80067144;
    case 0x80067148u: goto label_80067148;
    case 0x8006714Cu: goto label_8006714C;
    case 0x80067150u: goto label_80067150;
    case 0x80067154u: goto label_80067154;
    case 0x80067158u: goto label_80067158;
    case 0x8006715Cu: goto label_8006715C;
    case 0x80067160u: goto label_80067160;
    case 0x80067164u: goto label_80067164;
    case 0x80067168u: goto label_80067168;
    case 0x8006716Cu: goto label_8006716C;
    case 0x80067170u: goto label_80067170;
    case 0x80067174u: goto label_80067174;
    case 0x80067178u: goto label_80067178;
    case 0x8006717Cu: goto label_8006717C;
    case 0x80067180u: goto label_80067180;
    case 0x80067184u: goto label_80067184;
    case 0x80067188u: goto label_80067188;
    case 0x8006718Cu: goto label_8006718C;
    case 0x80067190u: goto label_80067190;
    case 0x80067194u: goto label_80067194;
    case 0x80067198u: goto label_80067198;
    case 0x8006719Cu: goto label_8006719C;
    case 0x800671A0u: goto label_800671A0;
    case 0x800671A4u: goto label_800671A4;
    case 0x800671A8u: goto label_800671A8;
    case 0x800671ACu: goto label_800671AC;
    case 0x800671B0u: goto label_800671B0;
    case 0x800671B4u: goto label_800671B4;
    case 0x800671B8u: goto label_800671B8;
    case 0x800671BCu: goto label_800671BC;
    case 0x800671C0u: goto label_800671C0;
    case 0x800671C4u: goto label_800671C4;
    case 0x800671C8u: goto label_800671C8;
    case 0x800671CCu: goto label_800671CC;
    case 0x800671D0u: goto label_800671D0;
    case 0x800671D4u: goto label_800671D4;
    case 0x800671D8u: goto label_800671D8;
    case 0x800671DCu: goto label_800671DC;
    case 0x800671E0u: goto label_800671E0;
    case 0x800671E4u: goto label_800671E4;
    case 0x800671E8u: goto label_800671E8;
    case 0x800671ECu: goto label_800671EC;
    case 0x800671F0u: goto label_800671F0;
    case 0x800671F4u: goto label_800671F4;
    case 0x800671F8u: goto label_800671F8;
    case 0x800671FCu: goto label_800671FC;
    case 0x80067200u: goto label_80067200;
    case 0x80067204u: goto label_80067204;
    case 0x80067208u: goto label_80067208;
    case 0x8006720Cu: goto label_8006720C;
    case 0x80067210u: goto label_80067210;
    case 0x80067214u: goto label_80067214;
    case 0x80067218u: goto label_80067218;
    case 0x8006721Cu: goto label_8006721C;
    case 0x80067220u: goto label_80067220;
    case 0x80067224u: goto label_80067224;
    case 0x80067228u: goto label_80067228;
    case 0x8006722Cu: goto label_8006722C;
    case 0x80067230u: goto label_80067230;
    case 0x80067234u: goto label_80067234;
    case 0x80067238u: goto label_80067238;
    case 0x8006723Cu: goto label_8006723C;
    case 0x80067240u: goto label_80067240;
    case 0x80067244u: goto label_80067244;
    case 0x80067248u: goto label_80067248;
    case 0x8006724Cu: goto label_8006724C;
    case 0x80067250u: goto label_80067250;
    case 0x80067254u: goto label_80067254;
    case 0x80067258u: goto label_80067258;
    case 0x8006725Cu: goto label_8006725C;
    case 0x80067260u: goto label_80067260;
    case 0x80067264u: goto label_80067264;
    case 0x80067268u: goto label_80067268;
    case 0x8006726Cu: goto label_8006726C;
    case 0x80067270u: goto label_80067270;
    case 0x80067274u: goto label_80067274;
    case 0x80067278u: goto label_80067278;
    case 0x8006727Cu: goto label_8006727C;
    case 0x80067280u: goto label_80067280;
    case 0x80067284u: goto label_80067284;
    case 0x80067288u: goto label_80067288;
    case 0x8006728Cu: goto label_8006728C;
    case 0x80067290u: goto label_80067290;
    case 0x80067294u: goto label_80067294;
    case 0x80067298u: goto label_80067298;
    case 0x8006729Cu: goto label_8006729C;
    case 0x800672A0u: goto label_800672A0;
    case 0x800672A4u: goto label_800672A4;
    case 0x800672A8u: goto label_800672A8;
    case 0x800672ACu: goto label_800672AC;
    case 0x800672B0u: goto label_800672B0;
    case 0x800672B4u: goto label_800672B4;
    case 0x800672B8u: goto label_800672B8;
    case 0x800672BCu: goto label_800672BC;
    case 0x800672C0u: goto label_800672C0;
    case 0x800672C4u: goto label_800672C4;
    case 0x800672C8u: goto label_800672C8;
    case 0x800672CCu: goto label_800672CC;
    case 0x800672D0u: goto label_800672D0;
    case 0x800672D4u: goto label_800672D4;
    case 0x800672D8u: goto label_800672D8;
    case 0x800672DCu: goto label_800672DC;
    case 0x800672E0u: goto label_800672E0;
    case 0x800672E4u: goto label_800672E4;
    case 0x800672E8u: goto label_800672E8;
    case 0x800672ECu: goto label_800672EC;
    case 0x800672F0u: goto label_800672F0;
    case 0x800672F4u: goto label_800672F4;
    case 0x800672F8u: goto label_800672F8;
    case 0x800672FCu: goto label_800672FC;
    case 0x80067300u: goto label_80067300;
    case 0x80067304u: goto label_80067304;
    case 0x80067308u: goto label_80067308;
    case 0x8006730Cu: goto label_8006730C;
    case 0x80067310u: goto label_80067310;
    case 0x80067314u: goto label_80067314;
    case 0x80067318u: goto label_80067318;
    case 0x8006731Cu: goto label_8006731C;
    case 0x80067320u: goto label_80067320;
    case 0x80067324u: goto label_80067324;
    case 0x80067328u: goto label_80067328;
    case 0x8006732Cu: goto label_8006732C;
    case 0x80067330u: goto label_80067330;
    case 0x80067334u: goto label_80067334;
    case 0x80067338u: goto label_80067338;
    case 0x8006733Cu: goto label_8006733C;
    case 0x80067340u: goto label_80067340;
    case 0x80067344u: goto label_80067344;
    case 0x80067348u: goto label_80067348;
    case 0x8006734Cu: goto label_8006734C;
    case 0x80067350u: goto label_80067350;
    case 0x80067354u: goto label_80067354;
    case 0x80067358u: goto label_80067358;
    case 0x8006735Cu: goto label_8006735C;
    case 0x80067360u: goto label_80067360;
    case 0x80067364u: goto label_80067364;
    case 0x80067368u: goto label_80067368;
    case 0x8006736Cu: goto label_8006736C;
    case 0x80067370u: goto label_80067370;
    case 0x80067374u: goto label_80067374;
    case 0x80067378u: goto label_80067378;
    case 0x8006737Cu: goto label_8006737C;
    case 0x80067380u: goto label_80067380;
    case 0x80067384u: goto label_80067384;
    case 0x80067388u: goto label_80067388;
    case 0x8006738Cu: goto label_8006738C;
    case 0x80067390u: goto label_80067390;
    case 0x80067394u: goto label_80067394;
    case 0x80067398u: goto label_80067398;
    case 0x8006739Cu: goto label_8006739C;
    case 0x800673A0u: goto label_800673A0;
    case 0x800673A4u: goto label_800673A4;
    case 0x800673A8u: goto label_800673A8;
    case 0x800673ACu: goto label_800673AC;
    case 0x800673B0u: goto label_800673B0;
    case 0x800673B4u: goto label_800673B4;
    case 0x800673B8u: goto label_800673B8;
    case 0x800673BCu: goto label_800673BC;
    case 0x800673C0u: goto label_800673C0;
    case 0x800673C4u: goto label_800673C4;
    case 0x800673C8u: goto label_800673C8;
    case 0x800673CCu: goto label_800673CC;
    case 0x800673D0u: goto label_800673D0;
    case 0x800673D4u: goto label_800673D4;
    case 0x800673D8u: goto label_800673D8;
    case 0x800673DCu: goto label_800673DC;
    case 0x800673E0u: goto label_800673E0;
    case 0x800673E4u: goto label_800673E4;
    case 0x800673E8u: goto label_800673E8;
    case 0x800673ECu: goto label_800673EC;
    case 0x800673F0u: goto label_800673F0;
    case 0x800673F4u: goto label_800673F4;
    case 0x800673F8u: goto label_800673F8;
    case 0x800673FCu: goto label_800673FC;
    case 0x80067400u: goto label_80067400;
    case 0x80067404u: goto label_80067404;
    case 0x80067408u: goto label_80067408;
    case 0x8006740Cu: goto label_8006740C;
    case 0x80067410u: goto label_80067410;
    case 0x80067414u: goto label_80067414;
    case 0x80067418u: goto label_80067418;
    case 0x8006741Cu: goto label_8006741C;
    case 0x80067420u: goto label_80067420;
    case 0x80067424u: goto label_80067424;
    case 0x80067428u: goto label_80067428;
    case 0x8006742Cu: goto label_8006742C;
    case 0x80067430u: goto label_80067430;
    case 0x80067434u: goto label_80067434;
    case 0x80067438u: goto label_80067438;
    case 0x8006743Cu: goto label_8006743C;
    case 0x80067440u: goto label_80067440;
    case 0x80067444u: goto label_80067444;
    case 0x80067448u: goto label_80067448;
    case 0x8006744Cu: goto label_8006744C;
    case 0x80067450u: goto label_80067450;
    case 0x80067454u: goto label_80067454;
    case 0x80067458u: goto label_80067458;
    case 0x8006745Cu: goto label_8006745C;
    case 0x80067460u: goto label_80067460;
    case 0x80067464u: goto label_80067464;
    case 0x80067468u: goto label_80067468;
    case 0x8006746Cu: goto label_8006746C;
    case 0x80067470u: goto label_80067470;
    case 0x80067474u: goto label_80067474;
    case 0x80067478u: goto label_80067478;
    case 0x8006747Cu: goto label_8006747C;
    case 0x80067480u: goto label_80067480;
    case 0x80067484u: goto label_80067484;
    case 0x80067488u: goto label_80067488;
    case 0x8006748Cu: goto label_8006748C;
    case 0x80067490u: goto label_80067490;
    case 0x80067494u: goto label_80067494;
    case 0x80067498u: goto label_80067498;
    case 0x8006749Cu: goto label_8006749C;
    case 0x800674A0u: goto label_800674A0;
    case 0x800674A4u: goto label_800674A4;
    case 0x800674A8u: goto label_800674A8;
    case 0x800674ACu: goto label_800674AC;
    case 0x800674B0u: goto label_800674B0;
    case 0x800674B4u: goto label_800674B4;
    case 0x800674B8u: goto label_800674B8;
    case 0x800674BCu: goto label_800674BC;
    case 0x800674C0u: goto label_800674C0;
    case 0x800674C4u: goto label_800674C4;
    case 0x800674C8u: goto label_800674C8;
    case 0x800674CCu: goto label_800674CC;
    case 0x800674D0u: goto label_800674D0;
    case 0x800674D4u: goto label_800674D4;
    case 0x800674D8u: goto label_800674D8;
    case 0x800674DCu: goto label_800674DC;
    case 0x800674E0u: goto label_800674E0;
    case 0x800674E4u: goto label_800674E4;
    case 0x800674E8u: goto label_800674E8;
    case 0x800674ECu: goto label_800674EC;
    case 0x800674F0u: goto label_800674F0;
    case 0x800674F4u: goto label_800674F4;
    case 0x800674F8u: goto label_800674F8;
    case 0x800674FCu: goto label_800674FC;
    case 0x80067500u: goto label_80067500;
    case 0x80067504u: goto label_80067504;
    case 0x80067508u: goto label_80067508;
    case 0x8006750Cu: goto label_8006750C;
    case 0x80067510u: goto label_80067510;
    case 0x80067514u: goto label_80067514;
    case 0x80067518u: goto label_80067518;
    case 0x8006751Cu: goto label_8006751C;
    case 0x80067520u: goto label_80067520;
    case 0x80067524u: goto label_80067524;
    case 0x80067528u: goto label_80067528;
    case 0x8006752Cu: goto label_8006752C;
    case 0x80067530u: goto label_80067530;
    case 0x80067534u: goto label_80067534;
    case 0x80067538u: goto label_80067538;
    case 0x8006753Cu: goto label_8006753C;
    case 0x80067540u: goto label_80067540;
    case 0x80067544u: goto label_80067544;
    case 0x80067548u: goto label_80067548;
    case 0x8006754Cu: goto label_8006754C;
    case 0x80067550u: goto label_80067550;
    case 0x80067554u: goto label_80067554;
    case 0x80067558u: goto label_80067558;
    case 0x8006755Cu: goto label_8006755C;
    case 0x80067560u: goto label_80067560;
    case 0x80067564u: goto label_80067564;
    case 0x80067568u: goto label_80067568;
    case 0x8006756Cu: goto label_8006756C;
    case 0x80067570u: goto label_80067570;
    case 0x80067574u: goto label_80067574;
    case 0x80067578u: goto label_80067578;
    case 0x8006757Cu: goto label_8006757C;
    case 0x80067580u: goto label_80067580;
    case 0x80067584u: goto label_80067584;
    case 0x80067588u: goto label_80067588;
    case 0x8006758Cu: goto label_8006758C;
    case 0x80067590u: goto label_80067590;
    case 0x80067594u: goto label_80067594;
    case 0x80067598u: goto label_80067598;
    case 0x8006759Cu: goto label_8006759C;
    case 0x800675A0u: goto label_800675A0;
    case 0x800675A4u: goto label_800675A4;
    case 0x800675A8u: goto label_800675A8;
    case 0x800675ACu: goto label_800675AC;
    case 0x800675B0u: goto label_800675B0;
    case 0x800675B4u: goto label_800675B4;
    case 0x800675B8u: goto label_800675B8;
    case 0x800675BCu: goto label_800675BC;
    case 0x800675C0u: goto label_800675C0;
    case 0x800675C4u: goto label_800675C4;
    case 0x800675C8u: goto label_800675C8;
    case 0x800675CCu: goto label_800675CC;
    case 0x800675D0u: goto label_800675D0;
    case 0x800675D4u: goto label_800675D4;
    case 0x800675D8u: goto label_800675D8;
    case 0x800675DCu: goto label_800675DC;
    case 0x800675E0u: goto label_800675E0;
    case 0x800675E4u: goto label_800675E4;
    case 0x800675E8u: goto label_800675E8;
    case 0x800675ECu: goto label_800675EC;
    case 0x800675F0u: goto label_800675F0;
    case 0x800675F4u: goto label_800675F4;
    case 0x800675F8u: goto label_800675F8;
    case 0x800675FCu: goto label_800675FC;
    case 0x80067600u: goto label_80067600;
    case 0x80067604u: goto label_80067604;
    case 0x80067608u: goto label_80067608;
    case 0x8006760Cu: goto label_8006760C;
    case 0x80067610u: goto label_80067610;
    case 0x80067614u: goto label_80067614;
    case 0x80067618u: goto label_80067618;
    case 0x8006761Cu: goto label_8006761C;
    case 0x80067620u: goto label_80067620;
    case 0x80067624u: goto label_80067624;
    case 0x80067628u: goto label_80067628;
    case 0x8006762Cu: goto label_8006762C;
    case 0x80067630u: goto label_80067630;
    case 0x80067634u: goto label_80067634;
    case 0x80067638u: goto label_80067638;
    case 0x8006763Cu: goto label_8006763C;
    case 0x80067640u: goto label_80067640;
    case 0x80067644u: goto label_80067644;
    case 0x80067648u: goto label_80067648;
    case 0x8006764Cu: goto label_8006764C;
    case 0x80067650u: goto label_80067650;
    case 0x80067654u: goto label_80067654;
    case 0x80067658u: goto label_80067658;
    case 0x8006765Cu: goto label_8006765C;
    case 0x80067660u: goto label_80067660;
    case 0x80067664u: goto label_80067664;
    case 0x80067668u: goto label_80067668;
    case 0x8006766Cu: goto label_8006766C;
    case 0x80067670u: goto label_80067670;
    case 0x80067674u: goto label_80067674;
    case 0x80067678u: goto label_80067678;
    case 0x8006767Cu: goto label_8006767C;
    case 0x80067680u: goto label_80067680;
    case 0x80067684u: goto label_80067684;
    case 0x80067688u: goto label_80067688;
    case 0x8006768Cu: goto label_8006768C;
    case 0x80067690u: goto label_80067690;
    case 0x80067694u: goto label_80067694;
    case 0x80067698u: goto label_80067698;
    case 0x8006769Cu: goto label_8006769C;
    case 0x800676A0u: goto label_800676A0;
    case 0x800676A4u: goto label_800676A4;
    case 0x800676A8u: goto label_800676A8;
    case 0x800676ACu: goto label_800676AC;
    case 0x800676B0u: goto label_800676B0;
    case 0x800676B4u: goto label_800676B4;
    case 0x800676B8u: goto label_800676B8;
    case 0x800676BCu: goto label_800676BC;
    case 0x800676C0u: goto label_800676C0;
    case 0x800676C4u: goto label_800676C4;
    case 0x800676C8u: goto label_800676C8;
    case 0x800676CCu: goto label_800676CC;
    case 0x800676D0u: goto label_800676D0;
    case 0x800676D4u: goto label_800676D4;
    case 0x800676D8u: goto label_800676D8;
    case 0x800676DCu: goto label_800676DC;
    case 0x800676E0u: goto label_800676E0;
    case 0x800676E4u: goto label_800676E4;
    case 0x800676E8u: goto label_800676E8;
    case 0x800676ECu: goto label_800676EC;
    case 0x800676F0u: goto label_800676F0;
    case 0x800676F4u: goto label_800676F4;
    case 0x800676F8u: goto label_800676F8;
    case 0x800676FCu: goto label_800676FC;
    case 0x80067700u: goto label_80067700;
    case 0x80067704u: goto label_80067704;
    case 0x80067708u: goto label_80067708;
    case 0x8006770Cu: goto label_8006770C;
    case 0x80067710u: goto label_80067710;
    case 0x80067714u: goto label_80067714;
    case 0x80067718u: goto label_80067718;
    case 0x8006771Cu: goto label_8006771C;
    case 0x80067720u: goto label_80067720;
    case 0x80067724u: goto label_80067724;
    case 0x80067728u: goto label_80067728;
    case 0x8006772Cu: goto label_8006772C;
    case 0x80067730u: goto label_80067730;
    case 0x80067734u: goto label_80067734;
    case 0x80067738u: goto label_80067738;
    case 0x8006773Cu: goto label_8006773C;
    case 0x80067740u: goto label_80067740;
    case 0x80067744u: goto label_80067744;
    case 0x80067748u: goto label_80067748;
    case 0x8006774Cu: goto label_8006774C;
    case 0x80067750u: goto label_80067750;
    case 0x80067754u: goto label_80067754;
    case 0x80067758u: goto label_80067758;
    case 0x8006775Cu: goto label_8006775C;
    case 0x80067760u: goto label_80067760;
    case 0x80067764u: goto label_80067764;
    case 0x80067768u: goto label_80067768;
    case 0x8006776Cu: goto label_8006776C;
    case 0x80067770u: goto label_80067770;
    case 0x80067774u: goto label_80067774;
    case 0x80067778u: goto label_80067778;
    case 0x8006777Cu: goto label_8006777C;
    case 0x80067780u: goto label_80067780;
    case 0x80067784u: goto label_80067784;
    case 0x80067788u: goto label_80067788;
    case 0x8006778Cu: goto label_8006778C;
    case 0x80067790u: goto label_80067790;
    case 0x80067794u: goto label_80067794;
    case 0x80067798u: goto label_80067798;
    case 0x8006779Cu: goto label_8006779C;
    case 0x800677A0u: goto label_800677A0;
    case 0x800677A4u: goto label_800677A4;
    case 0x800677A8u: goto label_800677A8;
    case 0x800677ACu: goto label_800677AC;
    case 0x800677B0u: goto label_800677B0;
    case 0x800677B4u: goto label_800677B4;
    case 0x800677B8u: goto label_800677B8;
    case 0x800677BCu: goto label_800677BC;
    case 0x800677C0u: goto label_800677C0;
    case 0x800677C4u: goto label_800677C4;
    case 0x800677C8u: goto label_800677C8;
    case 0x800677CCu: goto label_800677CC;
    case 0x800677D0u: goto label_800677D0;
    case 0x800677D4u: goto label_800677D4;
    case 0x800677D8u: goto label_800677D8;
    case 0x800677DCu: goto label_800677DC;
    case 0x800677E0u: goto label_800677E0;
    case 0x800677E4u: goto label_800677E4;
    case 0x800677E8u: goto label_800677E8;
    case 0x800677ECu: goto label_800677EC;
    case 0x800677F0u: goto label_800677F0;
    case 0x800677F4u: goto label_800677F4;
    case 0x800677F8u: goto label_800677F8;
    case 0x800677FCu: goto label_800677FC;
    case 0x80067800u: goto label_80067800;
    case 0x80067804u: goto label_80067804;
    case 0x80067808u: goto label_80067808;
    case 0x8006780Cu: goto label_8006780C;
    case 0x80067810u: goto label_80067810;
    case 0x80067814u: goto label_80067814;
    case 0x80067818u: goto label_80067818;
    case 0x8006781Cu: goto label_8006781C;
    case 0x80067820u: goto label_80067820;
    case 0x80067824u: goto label_80067824;
    case 0x80067828u: goto label_80067828;
    case 0x8006782Cu: goto label_8006782C;
    case 0x80067830u: goto label_80067830;
    case 0x80067834u: goto label_80067834;
    case 0x80067838u: goto label_80067838;
    case 0x8006783Cu: goto label_8006783C;
    case 0x80067840u: goto label_80067840;
    case 0x80067844u: goto label_80067844;
    case 0x80067848u: goto label_80067848;
    case 0x8006784Cu: goto label_8006784C;
    case 0x80067850u: goto label_80067850;
    case 0x80067854u: goto label_80067854;
    case 0x80067858u: goto label_80067858;
    case 0x8006785Cu: goto label_8006785C;
    case 0x80067860u: goto label_80067860;
    case 0x80067864u: goto label_80067864;
    case 0x80067868u: goto label_80067868;
    case 0x8006786Cu: goto label_8006786C;
    case 0x80067870u: goto label_80067870;
    case 0x80067874u: goto label_80067874;
    case 0x80067878u: goto label_80067878;
    case 0x8006787Cu: goto label_8006787C;
    case 0x80067880u: goto label_80067880;
    case 0x80067884u: goto label_80067884;
    case 0x80067888u: goto label_80067888;
    case 0x8006788Cu: goto label_8006788C;
    case 0x80067890u: goto label_80067890;
    case 0x80067894u: goto label_80067894;
    case 0x80067898u: goto label_80067898;
    case 0x8006789Cu: goto label_8006789C;
    case 0x800678A0u: goto label_800678A0;
    case 0x800678A4u: goto label_800678A4;
    case 0x800678A8u: goto label_800678A8;
    case 0x800678ACu: goto label_800678AC;
    case 0x800678B0u: goto label_800678B0;
    case 0x800678B4u: goto label_800678B4;
    case 0x800678B8u: goto label_800678B8;
    case 0x800678BCu: goto label_800678BC;
    case 0x800678C0u: goto label_800678C0;
    case 0x800678C4u: goto label_800678C4;
    case 0x800678C8u: goto label_800678C8;
    case 0x800678CCu: goto label_800678CC;
    case 0x800678D0u: goto label_800678D0;
    case 0x800678D4u: goto label_800678D4;
    case 0x800678D8u: goto label_800678D8;
    case 0x800678DCu: goto label_800678DC;
    case 0x800678E0u: goto label_800678E0;
    case 0x800678E4u: goto label_800678E4;
    case 0x800678E8u: goto label_800678E8;
    case 0x800678ECu: goto label_800678EC;
    case 0x800678F0u: goto label_800678F0;
    case 0x800678F4u: goto label_800678F4;
    case 0x800678F8u: goto label_800678F8;
    case 0x800678FCu: goto label_800678FC;
    case 0x80067900u: goto label_80067900;
    case 0x80067904u: goto label_80067904;
    case 0x80067908u: goto label_80067908;
    case 0x8006790Cu: goto label_8006790C;
    case 0x80067910u: goto label_80067910;
    case 0x80067914u: goto label_80067914;
    case 0x80067918u: goto label_80067918;
    case 0x8006791Cu: goto label_8006791C;
    case 0x80067920u: goto label_80067920;
    case 0x80067924u: goto label_80067924;
    case 0x80067928u: goto label_80067928;
    case 0x8006792Cu: goto label_8006792C;
    case 0x80067930u: goto label_80067930;
    case 0x80067934u: goto label_80067934;
    case 0x80067938u: goto label_80067938;
    case 0x8006793Cu: goto label_8006793C;
    case 0x80067940u: goto label_80067940;
    case 0x80067944u: goto label_80067944;
    case 0x80067948u: goto label_80067948;
    case 0x8006794Cu: goto label_8006794C;
    case 0x80067950u: goto label_80067950;
    case 0x80067954u: goto label_80067954;
    case 0x80067958u: goto label_80067958;
    case 0x8006795Cu: goto label_8006795C;
    case 0x80067960u: goto label_80067960;
    case 0x80067964u: goto label_80067964;
    case 0x80067968u: goto label_80067968;
    case 0x8006796Cu: goto label_8006796C;
    case 0x80067970u: goto label_80067970;
    case 0x80067974u: goto label_80067974;
    case 0x80067978u: goto label_80067978;
    case 0x8006797Cu: goto label_8006797C;
    case 0x80067980u: goto label_80067980;
    case 0x80067984u: goto label_80067984;
    case 0x80067988u: goto label_80067988;
    case 0x8006798Cu: goto label_8006798C;
    case 0x80067990u: goto label_80067990;
    case 0x80067994u: goto label_80067994;
    case 0x80067998u: goto label_80067998;
    case 0x8006799Cu: goto label_8006799C;
    case 0x800679A0u: goto label_800679A0;
    case 0x800679A4u: goto label_800679A4;
    case 0x800679A8u: goto label_800679A8;
    case 0x800679ACu: goto label_800679AC;
    case 0x800679B0u: goto label_800679B0;
    case 0x800679B4u: goto label_800679B4;
    case 0x800679B8u: goto label_800679B8;
    case 0x800679BCu: goto label_800679BC;
    case 0x800679C0u: goto label_800679C0;
    case 0x800679C4u: goto label_800679C4;
    case 0x800679C8u: goto label_800679C8;
    case 0x800679CCu: goto label_800679CC;
    case 0x800679D0u: goto label_800679D0;
    case 0x800679D4u: goto label_800679D4;
    case 0x800679D8u: goto label_800679D8;
    case 0x800679DCu: goto label_800679DC;
    case 0x800679E0u: goto label_800679E0;
    case 0x800679E4u: goto label_800679E4;
    case 0x800679E8u: goto label_800679E8;
    case 0x800679ECu: goto label_800679EC;
    case 0x800679F0u: goto label_800679F0;
    case 0x800679F4u: goto label_800679F4;
    case 0x800679F8u: goto label_800679F8;
    case 0x800679FCu: goto label_800679FC;
    case 0x80067A00u: goto label_80067A00;
    case 0x80067A04u: goto label_80067A04;
    case 0x80067A08u: goto label_80067A08;
    case 0x80067A0Cu: goto label_80067A0C;
    case 0x80067A10u: goto label_80067A10;
    case 0x80067A14u: goto label_80067A14;
    case 0x80067A18u: goto label_80067A18;
    case 0x80067A1Cu: goto label_80067A1C;
    case 0x80067A20u: goto label_80067A20;
    case 0x80067A24u: goto label_80067A24;
    case 0x80067A28u: goto label_80067A28;
    case 0x80067A2Cu: goto label_80067A2C;
    case 0x80067A30u: goto label_80067A30;
    case 0x80067A34u: goto label_80067A34;
    case 0x80067A38u: goto label_80067A38;
    case 0x80067A3Cu: goto label_80067A3C;
    case 0x80067A40u: goto label_80067A40;
    case 0x80067A44u: goto label_80067A44;
    case 0x80067A48u: goto label_80067A48;
    case 0x80067A4Cu: goto label_80067A4C;
    case 0x80067A50u: goto label_80067A50;
    case 0x80067A54u: goto label_80067A54;
    case 0x80067A58u: goto label_80067A58;
    case 0x80067A5Cu: goto label_80067A5C;
    case 0x80067A60u: goto label_80067A60;
    case 0x80067A64u: goto label_80067A64;
    case 0x80067A68u: goto label_80067A68;
    case 0x80067A6Cu: goto label_80067A6C;
    case 0x80067A70u: goto label_80067A70;
    case 0x80067A74u: goto label_80067A74;
    case 0x80067A78u: goto label_80067A78;
    case 0x80067A7Cu: goto label_80067A7C;
    case 0x80067A80u: goto label_80067A80;
    case 0x80067A84u: goto label_80067A84;
    case 0x80067A88u: goto label_80067A88;
    case 0x80067A8Cu: goto label_80067A8C;
    case 0x80067A90u: goto label_80067A90;
    case 0x80067A94u: goto label_80067A94;
    case 0x80067A98u: goto label_80067A98;
    case 0x80067A9Cu: goto label_80067A9C;
    case 0x80067AA0u: goto label_80067AA0;
    case 0x80067AA4u: goto label_80067AA4;
    case 0x80067AA8u: goto label_80067AA8;
    case 0x80067AACu: goto label_80067AAC;
    case 0x80067AB0u: goto label_80067AB0;
    case 0x80067AB4u: goto label_80067AB4;
    case 0x80067AB8u: goto label_80067AB8;
    case 0x80067ABCu: goto label_80067ABC;
    case 0x80067AC0u: goto label_80067AC0;
    case 0x80067AC4u: goto label_80067AC4;
    case 0x80067AC8u: goto label_80067AC8;
    case 0x80067ACCu: goto label_80067ACC;
    case 0x80067AD0u: goto label_80067AD0;
    case 0x80067AD4u: goto label_80067AD4;
    case 0x80067AD8u: goto label_80067AD8;
    case 0x80067ADCu: goto label_80067ADC;
    case 0x80067AE0u: goto label_80067AE0;
    case 0x80067AE4u: goto label_80067AE4;
    case 0x80067AE8u: goto label_80067AE8;
    case 0x80067AECu: goto label_80067AEC;
    case 0x80067AF0u: goto label_80067AF0;
    case 0x80067AF4u: goto label_80067AF4;
    case 0x80067AF8u: goto label_80067AF8;
    case 0x80067AFCu: goto label_80067AFC;
    case 0x80067B00u: goto label_80067B00;
    case 0x80067B04u: goto label_80067B04;
    case 0x80067B08u: goto label_80067B08;
    case 0x80067B0Cu: goto label_80067B0C;
    case 0x80067B10u: goto label_80067B10;
    case 0x80067B14u: goto label_80067B14;
    case 0x80067B18u: goto label_80067B18;
    case 0x80067B1Cu: goto label_80067B1C;
    case 0x80067B20u: goto label_80067B20;
    case 0x80067B24u: goto label_80067B24;
    case 0x80067B28u: goto label_80067B28;
    case 0x80067B2Cu: goto label_80067B2C;
    case 0x80067B30u: goto label_80067B30;
    case 0x80067B34u: goto label_80067B34;
    case 0x80067B38u: goto label_80067B38;
    case 0x80067B3Cu: goto label_80067B3C;
    case 0x80067B40u: goto label_80067B40;
    case 0x80067B44u: goto label_80067B44;
    case 0x80067B48u: goto label_80067B48;
    case 0x80067B4Cu: goto label_80067B4C;
    case 0x80067B50u: goto label_80067B50;
    case 0x80067B54u: goto label_80067B54;
    case 0x80067B58u: goto label_80067B58;
    case 0x80067B5Cu: goto label_80067B5C;
    case 0x80067B60u: goto label_80067B60;
    case 0x80067B64u: goto label_80067B64;
    case 0x80067B68u: goto label_80067B68;
    case 0x80067B6Cu: goto label_80067B6C;
    case 0x80067B70u: goto label_80067B70;
    case 0x80067B74u: goto label_80067B74;
    case 0x80067B78u: goto label_80067B78;
    case 0x80067B7Cu: goto label_80067B7C;
    case 0x80067B80u: goto label_80067B80;
    case 0x80067B84u: goto label_80067B84;
    case 0x80067B88u: goto label_80067B88;
    case 0x80067B8Cu: goto label_80067B8C;
    case 0x80067B90u: goto label_80067B90;
    case 0x80067B94u: goto label_80067B94;
    case 0x80067B98u: goto label_80067B98;
    case 0x80067B9Cu: goto label_80067B9C;
    case 0x80067BA0u: goto label_80067BA0;
    case 0x80067BA4u: goto label_80067BA4;
    case 0x80067BA8u: goto label_80067BA8;
    case 0x80067BACu: goto label_80067BAC;
    case 0x80067BB0u: goto label_80067BB0;
    case 0x80067BB4u: goto label_80067BB4;
    case 0x80067BB8u: goto label_80067BB8;
    case 0x80067BBCu: goto label_80067BBC;
    case 0x80067BC0u: goto label_80067BC0;
    case 0x80067BC4u: goto label_80067BC4;
    case 0x80067BC8u: goto label_80067BC8;
    case 0x80067BCCu: goto label_80067BCC;
    case 0x80067BD0u: goto label_80067BD0;
    case 0x80067BD4u: goto label_80067BD4;
    case 0x80067BD8u: goto label_80067BD8;
    case 0x80067BDCu: goto label_80067BDC;
    case 0x80067BE0u: goto label_80067BE0;
    case 0x80067BE4u: goto label_80067BE4;
    case 0x80067BE8u: goto label_80067BE8;
    case 0x80067BECu: goto label_80067BEC;
    case 0x80067BF0u: goto label_80067BF0;
    case 0x80067BF4u: goto label_80067BF4;
    case 0x80067BF8u: goto label_80067BF8;
    case 0x80067BFCu: goto label_80067BFC;
    case 0x80067C00u: goto label_80067C00;
    case 0x80067C04u: goto label_80067C04;
    case 0x80067C08u: goto label_80067C08;
    case 0x80067C0Cu: goto label_80067C0C;
    case 0x80067C10u: goto label_80067C10;
    case 0x80067C14u: goto label_80067C14;
    case 0x80067C18u: goto label_80067C18;
    case 0x80067C1Cu: goto label_80067C1C;
    case 0x80067C20u: goto label_80067C20;
    case 0x80067C24u: goto label_80067C24;
    case 0x80067C28u: goto label_80067C28;
    case 0x80067C2Cu: goto label_80067C2C;
    case 0x80067C30u: goto label_80067C30;
    case 0x80067C34u: goto label_80067C34;
    case 0x80067C38u: goto label_80067C38;
    case 0x80067C3Cu: goto label_80067C3C;
    case 0x80067C40u: goto label_80067C40;
    case 0x80067C44u: goto label_80067C44;
    case 0x80067C48u: goto label_80067C48;
    case 0x80067C4Cu: goto label_80067C4C;
    case 0x80067C50u: goto label_80067C50;
    case 0x80067C54u: goto label_80067C54;
    case 0x80067C58u: goto label_80067C58;
    case 0x80067C5Cu: goto label_80067C5C;
    case 0x80067C60u: goto label_80067C60;
    case 0x80067C64u: goto label_80067C64;
    case 0x80067C68u: goto label_80067C68;
    case 0x80067C6Cu: goto label_80067C6C;
    case 0x80067C70u: goto label_80067C70;
    case 0x80067C74u: goto label_80067C74;
    case 0x80067C78u: goto label_80067C78;
    case 0x80067C7Cu: goto label_80067C7C;
    case 0x80067C80u: goto label_80067C80;
    case 0x80067C84u: goto label_80067C84;
    case 0x80067C88u: goto label_80067C88;
    case 0x80067C8Cu: goto label_80067C8C;
    case 0x80067C90u: goto label_80067C90;
    case 0x80067C94u: goto label_80067C94;
    case 0x80067C98u: goto label_80067C98;
    case 0x80067C9Cu: goto label_80067C9C;
    case 0x80067CA0u: goto label_80067CA0;
    case 0x80067CA4u: goto label_80067CA4;
    case 0x80067CA8u: goto label_80067CA8;
    case 0x80067CACu: goto label_80067CAC;
    case 0x80067CB0u: goto label_80067CB0;
    case 0x80067CB4u: goto label_80067CB4;
    case 0x80067CB8u: goto label_80067CB8;
    case 0x80067CBCu: goto label_80067CBC;
    case 0x80067CC0u: goto label_80067CC0;
    case 0x80067CC4u: goto label_80067CC4;
    case 0x80067CC8u: goto label_80067CC8;
    case 0x80067CCCu: goto label_80067CCC;
    case 0x80067CD0u: goto label_80067CD0;
    case 0x80067CD4u: goto label_80067CD4;
    case 0x80067CD8u: goto label_80067CD8;
    case 0x80067CDCu: goto label_80067CDC;
    case 0x80067CE0u: goto label_80067CE0;
    case 0x80067CE4u: goto label_80067CE4;
    case 0x80067CE8u: goto label_80067CE8;
    case 0x80067CECu: goto label_80067CEC;
    case 0x80067CF0u: goto label_80067CF0;
    case 0x80067CF4u: goto label_80067CF4;
    case 0x80067CF8u: goto label_80067CF8;
    case 0x80067CFCu: goto label_80067CFC;
    case 0x80067D00u: goto label_80067D00;
    case 0x80067D04u: goto label_80067D04;
    case 0x80067D08u: goto label_80067D08;
    case 0x80067D0Cu: goto label_80067D0C;
    case 0x80067D10u: goto label_80067D10;
    case 0x80067D14u: goto label_80067D14;
    case 0x80067D18u: goto label_80067D18;
    case 0x80067D1Cu: goto label_80067D1C;
    case 0x80067D20u: goto label_80067D20;
    case 0x80067D24u: goto label_80067D24;
    case 0x80067D28u: goto label_80067D28;
    case 0x80067D2Cu: goto label_80067D2C;
    case 0x80067D30u: goto label_80067D30;
    case 0x80067D34u: goto label_80067D34;
    case 0x80067D38u: goto label_80067D38;
    case 0x80067D3Cu: goto label_80067D3C;
    case 0x80067D40u: goto label_80067D40;
    case 0x80067D44u: goto label_80067D44;
    case 0x80067D48u: goto label_80067D48;
    case 0x80067D4Cu: goto label_80067D4C;
    case 0x80067D50u: goto label_80067D50;
    case 0x80067D54u: goto label_80067D54;
    case 0x80067D58u: goto label_80067D58;
    case 0x80067D5Cu: goto label_80067D5C;
    case 0x80067D60u: goto label_80067D60;
    case 0x80067D64u: goto label_80067D64;
    case 0x80067D68u: goto label_80067D68;
    case 0x80067D6Cu: goto label_80067D6C;
    case 0x80067D70u: goto label_80067D70;
    case 0x80067D74u: goto label_80067D74;
    case 0x80067D78u: goto label_80067D78;
    case 0x80067D7Cu: goto label_80067D7C;
    case 0x80067D80u: goto label_80067D80;
    case 0x80067D84u: goto label_80067D84;
    case 0x80067D88u: goto label_80067D88;
    case 0x80067D8Cu: goto label_80067D8C;
    case 0x80067D90u: goto label_80067D90;
    case 0x80067D94u: goto label_80067D94;
    case 0x80067D98u: goto label_80067D98;
    case 0x80067D9Cu: goto label_80067D9C;
    case 0x80067DA0u: goto label_80067DA0;
    case 0x80067DA4u: goto label_80067DA4;
    case 0x80067DA8u: goto label_80067DA8;
    case 0x80067DACu: goto label_80067DAC;
    case 0x80067DB0u: goto label_80067DB0;
    case 0x80067DB4u: goto label_80067DB4;
    case 0x80067DB8u: goto label_80067DB8;
    case 0x80067DBCu: goto label_80067DBC;
    case 0x80067DC0u: goto label_80067DC0;
    case 0x80067DC4u: goto label_80067DC4;
    case 0x80067DC8u: goto label_80067DC8;
    case 0x80067DCCu: goto label_80067DCC;
    case 0x80067DD0u: goto label_80067DD0;
    case 0x80067DD4u: goto label_80067DD4;
    case 0x80067DD8u: goto label_80067DD8;
    case 0x80067DDCu: goto label_80067DDC;
    case 0x80067DE0u: goto label_80067DE0;
    case 0x80067DE4u: goto label_80067DE4;
    case 0x80067DE8u: goto label_80067DE8;
    case 0x80067DECu: goto label_80067DEC;
    case 0x80067DF0u: goto label_80067DF0;
    case 0x80067DF4u: goto label_80067DF4;
    case 0x80067DF8u: goto label_80067DF8;
    case 0x80067DFCu: goto label_80067DFC;
    case 0x80067E00u: goto label_80067E00;
    case 0x80067E04u: goto label_80067E04;
    case 0x80067E08u: goto label_80067E08;
    case 0x80067E0Cu: goto label_80067E0C;
    case 0x80067E10u: goto label_80067E10;
    case 0x80067E14u: goto label_80067E14;
    case 0x80067E18u: goto label_80067E18;
    case 0x80067E1Cu: goto label_80067E1C;
    case 0x80067E20u: goto label_80067E20;
    case 0x80067E24u: goto label_80067E24;
    case 0x80067E28u: goto label_80067E28;
    case 0x80067E2Cu: goto label_80067E2C;
    case 0x80067E30u: goto label_80067E30;
    case 0x80067E34u: goto label_80067E34;
    case 0x80067E38u: goto label_80067E38;
    case 0x80067E3Cu: goto label_80067E3C;
    case 0x80067E40u: goto label_80067E40;
    case 0x80067E44u: goto label_80067E44;
    case 0x80067E48u: goto label_80067E48;
    case 0x80067E4Cu: goto label_80067E4C;
    case 0x80067E50u: goto label_80067E50;
    case 0x80067E54u: goto label_80067E54;
    case 0x80067E58u: goto label_80067E58;
    case 0x80067E5Cu: goto label_80067E5C;
    case 0x80067E60u: goto label_80067E60;
    case 0x80067E64u: goto label_80067E64;
    case 0x80067E68u: goto label_80067E68;
    case 0x80067E6Cu: goto label_80067E6C;
    case 0x80067E70u: goto label_80067E70;
    case 0x80067E74u: goto label_80067E74;
    case 0x80067E78u: goto label_80067E78;
    case 0x80067E7Cu: goto label_80067E7C;
    case 0x80067E80u: goto label_80067E80;
    case 0x80067E84u: goto label_80067E84;
    case 0x80067E88u: goto label_80067E88;
    case 0x80067E8Cu: goto label_80067E8C;
    case 0x80067E90u: goto label_80067E90;
    case 0x80067E94u: goto label_80067E94;
    case 0x80067E98u: goto label_80067E98;
    case 0x80067E9Cu: goto label_80067E9C;
    case 0x80067EA0u: goto label_80067EA0;
    case 0x80067EA4u: goto label_80067EA4;
    case 0x80067EA8u: goto label_80067EA8;
    case 0x80067EACu: goto label_80067EAC;
    case 0x80067EB0u: goto label_80067EB0;
    case 0x80067EB4u: goto label_80067EB4;
    case 0x80067EB8u: goto label_80067EB8;
    case 0x80067EBCu: goto label_80067EBC;
    case 0x80067EC0u: goto label_80067EC0;
    case 0x80067EC4u: goto label_80067EC4;
    case 0x80067EC8u: goto label_80067EC8;
    case 0x80067ECCu: goto label_80067ECC;
    case 0x80067ED0u: goto label_80067ED0;
    case 0x80067ED4u: goto label_80067ED4;
    case 0x80067ED8u: goto label_80067ED8;
    case 0x80067EDCu: goto label_80067EDC;
    case 0x80067EE0u: goto label_80067EE0;
    case 0x80067EE4u: goto label_80067EE4;
    case 0x80067EE8u: goto label_80067EE8;
    case 0x80067EECu: goto label_80067EEC;
    case 0x80067EF0u: goto label_80067EF0;
    case 0x80067EF4u: goto label_80067EF4;
    case 0x80067EF8u: goto label_80067EF8;
    case 0x80067EFCu: goto label_80067EFC;
    case 0x80067F00u: goto label_80067F00;
    case 0x80067F04u: goto label_80067F04;
    case 0x80067F08u: goto label_80067F08;
    case 0x80067F0Cu: goto label_80067F0C;
    case 0x80067F10u: goto label_80067F10;
    case 0x80067F14u: goto label_80067F14;
    case 0x80067F18u: goto label_80067F18;
    case 0x80067F1Cu: goto label_80067F1C;
    case 0x80067F20u: goto label_80067F20;
    case 0x80067F24u: goto label_80067F24;
    case 0x80067F28u: goto label_80067F28;
    case 0x80067F2Cu: goto label_80067F2C;
    case 0x80067F30u: goto label_80067F30;
    case 0x80067F34u: goto label_80067F34;
    case 0x80067F38u: goto label_80067F38;
    case 0x80067F3Cu: goto label_80067F3C;
    case 0x80067F40u: goto label_80067F40;
    case 0x80067F44u: goto label_80067F44;
    case 0x80067F48u: goto label_80067F48;
    case 0x80067F4Cu: goto label_80067F4C;
    case 0x80067F50u: goto label_80067F50;
    case 0x80067F54u: goto label_80067F54;
    case 0x80067F58u: goto label_80067F58;
    case 0x80067F5Cu: goto label_80067F5C;
    case 0x80067F60u: goto label_80067F60;
    case 0x80067F64u: goto label_80067F64;
    case 0x80067F68u: goto label_80067F68;
    case 0x80067F6Cu: goto label_80067F6C;
    case 0x80067F70u: goto label_80067F70;
    case 0x80067F74u: goto label_80067F74;
    case 0x80067F78u: goto label_80067F78;
    case 0x80067F7Cu: goto label_80067F7C;
    case 0x80067F80u: goto label_80067F80;
    case 0x80067F84u: goto label_80067F84;
    case 0x80067F88u: goto label_80067F88;
    case 0x80067F8Cu: goto label_80067F8C;
    case 0x80067F90u: goto label_80067F90;
    case 0x80067F94u: goto label_80067F94;
    case 0x80067F98u: goto label_80067F98;
    case 0x80067F9Cu: goto label_80067F9C;
    case 0x80067FA0u: goto label_80067FA0;
    case 0x80067FA4u: goto label_80067FA4;
    case 0x80067FA8u: goto label_80067FA8;
    case 0x80067FACu: goto label_80067FAC;
    case 0x80067FB0u: goto label_80067FB0;
    case 0x80067FB4u: goto label_80067FB4;
    case 0x80067FB8u: goto label_80067FB8;
    case 0x80067FBCu: goto label_80067FBC;
    case 0x80067FC0u: goto label_80067FC0;
    case 0x80067FC4u: goto label_80067FC4;
    case 0x80067FC8u: goto label_80067FC8;
    case 0x80067FCCu: goto label_80067FCC;
    case 0x80067FD0u: goto label_80067FD0;
    case 0x80067FD4u: goto label_80067FD4;
    case 0x80067FD8u: goto label_80067FD8;
    case 0x80067FDCu: goto label_80067FDC;
    case 0x80067FE0u: goto label_80067FE0;
    case 0x80067FE4u: goto label_80067FE4;
    case 0x80067FE8u: goto label_80067FE8;
    case 0x80067FECu: goto label_80067FEC;
    case 0x80067FF0u: goto label_80067FF0;
    case 0x80067FF4u: goto label_80067FF4;
    case 0x80067FF8u: goto label_80067FF8;
    case 0x80067FFCu: goto label_80067FFC;
    case 0x80068000u: goto label_80068000;
    case 0x80068004u: goto label_80068004;
    case 0x80068008u: goto label_80068008;
    case 0x8006800Cu: goto label_8006800C;
    case 0x80068010u: goto label_80068010;
    case 0x80068014u: goto label_80068014;
    case 0x80068018u: goto label_80068018;
    case 0x8006801Cu: goto label_8006801C;
    case 0x80068020u: goto label_80068020;
    case 0x80068024u: goto label_80068024;
    case 0x80068028u: goto label_80068028;
    case 0x8006802Cu: goto label_8006802C;
    case 0x80068030u: goto label_80068030;
    case 0x80068034u: goto label_80068034;
    case 0x80068038u: goto label_80068038;
    case 0x8006803Cu: goto label_8006803C;
    case 0x80068040u: goto label_80068040;
    case 0x80068044u: goto label_80068044;
    case 0x80068048u: goto label_80068048;
    case 0x8006804Cu: goto label_8006804C;
    case 0x80068050u: goto label_80068050;
    case 0x80068054u: goto label_80068054;
    case 0x80068058u: goto label_80068058;
    case 0x8006805Cu: goto label_8006805C;
    case 0x80068060u: goto label_80068060;
    case 0x80068064u: goto label_80068064;
    case 0x80068068u: goto label_80068068;
    case 0x8006806Cu: goto label_8006806C;
    case 0x80068070u: goto label_80068070;
    case 0x80068074u: goto label_80068074;
    case 0x80068078u: goto label_80068078;
    case 0x8006807Cu: goto label_8006807C;
    case 0x80068080u: goto label_80068080;
    case 0x80068084u: goto label_80068084;
    case 0x80068088u: goto label_80068088;
    case 0x8006808Cu: goto label_8006808C;
    case 0x80068090u: goto label_80068090;
    case 0x80068094u: goto label_80068094;
    case 0x80068098u: goto label_80068098;
    case 0x8006809Cu: goto label_8006809C;
    case 0x800680A0u: goto label_800680A0;
    case 0x800680A4u: goto label_800680A4;
    case 0x800680A8u: goto label_800680A8;
    case 0x800680ACu: goto label_800680AC;
    case 0x800680B0u: goto label_800680B0;
    case 0x800680B4u: goto label_800680B4;
    case 0x800680B8u: goto label_800680B8;
    case 0x800680BCu: goto label_800680BC;
    case 0x800680C0u: goto label_800680C0;
    case 0x800680C4u: goto label_800680C4;
    case 0x800680C8u: goto label_800680C8;
    case 0x800680CCu: goto label_800680CC;
    case 0x800680D0u: goto label_800680D0;
    case 0x800680D4u: goto label_800680D4;
    case 0x800680D8u: goto label_800680D8;
    case 0x800680DCu: goto label_800680DC;
    case 0x800680E0u: goto label_800680E0;
    case 0x800680E4u: goto label_800680E4;
    case 0x800680E8u: goto label_800680E8;
    case 0x800680ECu: goto label_800680EC;
    case 0x800680F0u: goto label_800680F0;
    case 0x800680F4u: goto label_800680F4;
    case 0x800680F8u: goto label_800680F8;
    case 0x800680FCu: goto label_800680FC;
    case 0x80068100u: goto label_80068100;
    case 0x80068104u: goto label_80068104;
    case 0x80068108u: goto label_80068108;
    case 0x8006810Cu: goto label_8006810C;
    case 0x80068110u: goto label_80068110;
    case 0x80068114u: goto label_80068114;
    case 0x80068118u: goto label_80068118;
    case 0x8006811Cu: goto label_8006811C;
    case 0x80068120u: goto label_80068120;
    case 0x80068124u: goto label_80068124;
    case 0x80068128u: goto label_80068128;
    case 0x8006812Cu: goto label_8006812C;
    case 0x80068130u: goto label_80068130;
    case 0x80068134u: goto label_80068134;
    case 0x80068138u: goto label_80068138;
    case 0x8006813Cu: goto label_8006813C;
    case 0x80068140u: goto label_80068140;
    case 0x80068144u: goto label_80068144;
    case 0x80068148u: goto label_80068148;
    case 0x8006814Cu: goto label_8006814C;
    case 0x80068150u: goto label_80068150;
    case 0x80068154u: goto label_80068154;
    case 0x80068158u: goto label_80068158;
    case 0x8006815Cu: goto label_8006815C;
    case 0x80068160u: goto label_80068160;
    case 0x80068164u: goto label_80068164;
    case 0x80068168u: goto label_80068168;
    case 0x8006816Cu: goto label_8006816C;
    case 0x80068170u: goto label_80068170;
    case 0x80068174u: goto label_80068174;
    case 0x80068178u: goto label_80068178;
    case 0x8006817Cu: goto label_8006817C;
    case 0x80068180u: goto label_80068180;
    case 0x80068184u: goto label_80068184;
    case 0x80068188u: goto label_80068188;
    case 0x8006818Cu: goto label_8006818C;
    case 0x80068190u: goto label_80068190;
    case 0x80068194u: goto label_80068194;
    case 0x80068198u: goto label_80068198;
    case 0x8006819Cu: goto label_8006819C;
    case 0x800681A0u: goto label_800681A0;
    case 0x800681A4u: goto label_800681A4;
    case 0x800681A8u: goto label_800681A8;
    case 0x800681ACu: goto label_800681AC;
    case 0x800681B0u: goto label_800681B0;
    case 0x800681B4u: goto label_800681B4;
    case 0x800681B8u: goto label_800681B8;
    case 0x800681BCu: goto label_800681BC;
    case 0x800681C0u: goto label_800681C0;
    case 0x800681C4u: goto label_800681C4;
    case 0x800681C8u: goto label_800681C8;
    case 0x800681CCu: goto label_800681CC;
    case 0x800681D0u: goto label_800681D0;
    case 0x800681D4u: goto label_800681D4;
    case 0x800681D8u: goto label_800681D8;
    case 0x800681DCu: goto label_800681DC;
    case 0x800681E0u: goto label_800681E0;
    case 0x800681E4u: goto label_800681E4;
    case 0x800681E8u: goto label_800681E8;
    case 0x800681ECu: goto label_800681EC;
    case 0x800681F0u: goto label_800681F0;
    case 0x800681F4u: goto label_800681F4;
    case 0x800681F8u: goto label_800681F8;
    case 0x800681FCu: goto label_800681FC;
    case 0x80068200u: goto label_80068200;
    case 0x80068204u: goto label_80068204;
    case 0x80068208u: goto label_80068208;
    case 0x8006820Cu: goto label_8006820C;
    case 0x80068210u: goto label_80068210;
    case 0x80068214u: goto label_80068214;
    case 0x80068218u: goto label_80068218;
    case 0x8006821Cu: goto label_8006821C;
    case 0x80068220u: goto label_80068220;
    case 0x80068224u: goto label_80068224;
    case 0x80068228u: goto label_80068228;
    case 0x8006822Cu: goto label_8006822C;
    case 0x80068230u: goto label_80068230;
    case 0x80068234u: goto label_80068234;
    case 0x80068238u: goto label_80068238;
    case 0x8006823Cu: goto label_8006823C;
    case 0x80068240u: goto label_80068240;
    case 0x80068244u: goto label_80068244;
    case 0x80068248u: goto label_80068248;
    case 0x8006824Cu: goto label_8006824C;
    case 0x80068250u: goto label_80068250;
    case 0x80068254u: goto label_80068254;
    case 0x80068258u: goto label_80068258;
    case 0x8006825Cu: goto label_8006825C;
    case 0x80068260u: goto label_80068260;
    case 0x80068264u: goto label_80068264;
    case 0x80068268u: goto label_80068268;
    case 0x8006826Cu: goto label_8006826C;
    case 0x80068270u: goto label_80068270;
    case 0x80068274u: goto label_80068274;
    case 0x80068278u: goto label_80068278;
    case 0x8006827Cu: goto label_8006827C;
    case 0x80068280u: goto label_80068280;
    case 0x80068284u: goto label_80068284;
    case 0x80068288u: goto label_80068288;
    case 0x8006828Cu: goto label_8006828C;
    case 0x80068290u: goto label_80068290;
    case 0x80068294u: goto label_80068294;
    case 0x80068298u: goto label_80068298;
    case 0x8006829Cu: goto label_8006829C;
    case 0x800682A0u: goto label_800682A0;
    case 0x800682A4u: goto label_800682A4;
    case 0x800682A8u: goto label_800682A8;
    case 0x800682ACu: goto label_800682AC;
    case 0x800682B0u: goto label_800682B0;
    case 0x800682B4u: goto label_800682B4;
    case 0x800682B8u: goto label_800682B8;
    case 0x800682BCu: goto label_800682BC;
    case 0x800682C0u: goto label_800682C0;
    case 0x800682C4u: goto label_800682C4;
    case 0x800682C8u: goto label_800682C8;
    case 0x800682CCu: goto label_800682CC;
    case 0x800682D0u: goto label_800682D0;
    case 0x800682D4u: goto label_800682D4;
    case 0x800682D8u: goto label_800682D8;
    case 0x800682DCu: goto label_800682DC;
    case 0x800682E0u: goto label_800682E0;
    case 0x800682E4u: goto label_800682E4;
    case 0x800682E8u: goto label_800682E8;
    case 0x800682ECu: goto label_800682EC;
    case 0x800682F0u: goto label_800682F0;
    case 0x800682F4u: goto label_800682F4;
    case 0x800682F8u: goto label_800682F8;
    case 0x800682FCu: goto label_800682FC;
    case 0x80068300u: goto label_80068300;
    case 0x80068304u: goto label_80068304;
    case 0x80068308u: goto label_80068308;
    case 0x8006830Cu: goto label_8006830C;
    case 0x80068310u: goto label_80068310;
    case 0x80068314u: goto label_80068314;
    case 0x80068318u: goto label_80068318;
    case 0x8006831Cu: goto label_8006831C;
    case 0x80068320u: goto label_80068320;
    case 0x80068324u: goto label_80068324;
    case 0x80068328u: goto label_80068328;
    case 0x8006832Cu: goto label_8006832C;
    case 0x80068330u: goto label_80068330;
    case 0x80068334u: goto label_80068334;
    case 0x80068338u: goto label_80068338;
    case 0x8006833Cu: goto label_8006833C;
    case 0x80068340u: goto label_80068340;
    case 0x80068344u: goto label_80068344;
    case 0x80068348u: goto label_80068348;
    case 0x8006834Cu: goto label_8006834C;
    case 0x80068350u: goto label_80068350;
    case 0x80068354u: goto label_80068354;
    case 0x80068358u: goto label_80068358;
    case 0x8006835Cu: goto label_8006835C;
    case 0x80068360u: goto label_80068360;
    case 0x80068364u: goto label_80068364;
    case 0x80068368u: goto label_80068368;
    case 0x8006836Cu: goto label_8006836C;
    case 0x80068370u: goto label_80068370;
    case 0x80068374u: goto label_80068374;
    case 0x80068378u: goto label_80068378;
    case 0x8006837Cu: goto label_8006837C;
    case 0x80068380u: goto label_80068380;
    case 0x80068384u: goto label_80068384;
    case 0x80068388u: goto label_80068388;
    case 0x8006838Cu: goto label_8006838C;
    case 0x80068390u: goto label_80068390;
    case 0x80068394u: goto label_80068394;
    case 0x80068398u: goto label_80068398;
    case 0x8006839Cu: goto label_8006839C;
    case 0x800683A0u: goto label_800683A0;
    case 0x800683A4u: goto label_800683A4;
    case 0x800683A8u: goto label_800683A8;
    case 0x800683ACu: goto label_800683AC;
    case 0x800683B0u: goto label_800683B0;
    case 0x800683B4u: goto label_800683B4;
    case 0x800683B8u: goto label_800683B8;
    case 0x800683BCu: goto label_800683BC;
    case 0x800683C0u: goto label_800683C0;
    case 0x800683C4u: goto label_800683C4;
    case 0x800683C8u: goto label_800683C8;
    case 0x800683CCu: goto label_800683CC;
    case 0x800683D0u: goto label_800683D0;
    case 0x800683D4u: goto label_800683D4;
    case 0x800683D8u: goto label_800683D8;
    case 0x800683DCu: goto label_800683DC;
    case 0x800683E0u: goto label_800683E0;
    case 0x800683E4u: goto label_800683E4;
    case 0x800683E8u: goto label_800683E8;
    case 0x800683ECu: goto label_800683EC;
    case 0x800683F0u: goto label_800683F0;
    case 0x800683F4u: goto label_800683F4;
    case 0x800683F8u: goto label_800683F8;
    case 0x800683FCu: goto label_800683FC;
    case 0x80068400u: goto label_80068400;
    case 0x80068404u: goto label_80068404;
    case 0x80068408u: goto label_80068408;
    case 0x8006840Cu: goto label_8006840C;
    case 0x80068410u: goto label_80068410;
    case 0x80068414u: goto label_80068414;
    case 0x80068418u: goto label_80068418;
    case 0x8006841Cu: goto label_8006841C;
    case 0x80068420u: goto label_80068420;
    case 0x80068424u: goto label_80068424;
    case 0x80068428u: goto label_80068428;
    case 0x8006842Cu: goto label_8006842C;
    case 0x80068430u: goto label_80068430;
    case 0x80068434u: goto label_80068434;
    case 0x80068438u: goto label_80068438;
    case 0x8006843Cu: goto label_8006843C;
    case 0x80068440u: goto label_80068440;
    case 0x80068444u: goto label_80068444;
    case 0x80068448u: goto label_80068448;
    case 0x8006844Cu: goto label_8006844C;
    case 0x80068450u: goto label_80068450;
    case 0x80068454u: goto label_80068454;
    case 0x80068458u: goto label_80068458;
    case 0x8006845Cu: goto label_8006845C;
    case 0x80068460u: goto label_80068460;
    case 0x80068464u: goto label_80068464;
    case 0x80068468u: goto label_80068468;
    case 0x8006846Cu: goto label_8006846C;
    case 0x80068470u: goto label_80068470;
    case 0x80068474u: goto label_80068474;
    case 0x80068478u: goto label_80068478;
    case 0x8006847Cu: goto label_8006847C;
    case 0x80068480u: goto label_80068480;
    case 0x80068484u: goto label_80068484;
    case 0x80068488u: goto label_80068488;
    case 0x8006848Cu: goto label_8006848C;
    case 0x80068490u: goto label_80068490;
    case 0x80068494u: goto label_80068494;
    case 0x80068498u: goto label_80068498;
    case 0x8006849Cu: goto label_8006849C;
    case 0x800684A0u: goto label_800684A0;
    case 0x800684A4u: goto label_800684A4;
    case 0x800684A8u: goto label_800684A8;
    case 0x800684ACu: goto label_800684AC;
    case 0x800684B0u: goto label_800684B0;
    case 0x800684B4u: goto label_800684B4;
    case 0x800684B8u: goto label_800684B8;
    case 0x800684BCu: goto label_800684BC;
    case 0x800684C0u: goto label_800684C0;
    case 0x800684C4u: goto label_800684C4;
    case 0x800684C8u: goto label_800684C8;
    case 0x800684CCu: goto label_800684CC;
    case 0x800684D0u: goto label_800684D0;
    case 0x800684D4u: goto label_800684D4;
    case 0x800684D8u: goto label_800684D8;
    case 0x800684DCu: goto label_800684DC;
    case 0x800684E0u: goto label_800684E0;
    case 0x800684E4u: goto label_800684E4;
    case 0x800684E8u: goto label_800684E8;
    case 0x800684ECu: goto label_800684EC;
    case 0x800684F0u: goto label_800684F0;
    case 0x800684F4u: goto label_800684F4;
    case 0x800684F8u: goto label_800684F8;
    case 0x800684FCu: goto label_800684FC;
    case 0x80068500u: goto label_80068500;
    case 0x80068504u: goto label_80068504;
    case 0x80068508u: goto label_80068508;
    case 0x8006850Cu: goto label_8006850C;
    case 0x80068510u: goto label_80068510;
    case 0x80068514u: goto label_80068514;
    case 0x80068518u: goto label_80068518;
    case 0x8006851Cu: goto label_8006851C;
    case 0x80068520u: goto label_80068520;
    case 0x80068524u: goto label_80068524;
    case 0x80068528u: goto label_80068528;
    case 0x8006852Cu: goto label_8006852C;
    case 0x80068530u: goto label_80068530;
    case 0x80068534u: goto label_80068534;
    case 0x80068538u: goto label_80068538;
    case 0x8006853Cu: goto label_8006853C;
    case 0x80068540u: goto label_80068540;
    case 0x80068544u: goto label_80068544;
    case 0x80068548u: goto label_80068548;
    case 0x8006854Cu: goto label_8006854C;
    case 0x80068550u: goto label_80068550;
    case 0x80068554u: goto label_80068554;
    case 0x80068558u: goto label_80068558;
    case 0x8006855Cu: goto label_8006855C;
    case 0x80068560u: goto label_80068560;
    case 0x80068564u: goto label_80068564;
    case 0x80068568u: goto label_80068568;
    case 0x8006856Cu: goto label_8006856C;
    case 0x80068570u: goto label_80068570;
    case 0x80068574u: goto label_80068574;
    case 0x80068578u: goto label_80068578;
    case 0x8006857Cu: goto label_8006857C;
    case 0x80068580u: goto label_80068580;
    case 0x80068584u: goto label_80068584;
    case 0x80068588u: goto label_80068588;
    case 0x8006858Cu: goto label_8006858C;
    case 0x80068590u: goto label_80068590;
    case 0x80068594u: goto label_80068594;
    case 0x80068598u: goto label_80068598;
    case 0x8006859Cu: goto label_8006859C;
    case 0x800685A0u: goto label_800685A0;
    case 0x800685A4u: goto label_800685A4;
    case 0x800685A8u: goto label_800685A8;
    case 0x800685ACu: goto label_800685AC;
    case 0x800685B0u: goto label_800685B0;
    case 0x800685B4u: goto label_800685B4;
    case 0x800685B8u: goto label_800685B8;
    case 0x800685BCu: goto label_800685BC;
    case 0x800685C0u: goto label_800685C0;
    case 0x800685C4u: goto label_800685C4;
    case 0x800685C8u: goto label_800685C8;
    case 0x800685CCu: goto label_800685CC;
    case 0x800685D0u: goto label_800685D0;
    case 0x800685D4u: goto label_800685D4;
    case 0x800685D8u: goto label_800685D8;
    case 0x800685DCu: goto label_800685DC;
    case 0x800685E0u: goto label_800685E0;
    case 0x800685E4u: goto label_800685E4;
    case 0x800685E8u: goto label_800685E8;
    case 0x800685ECu: goto label_800685EC;
    case 0x800685F0u: goto label_800685F0;
    case 0x800685F4u: goto label_800685F4;
    case 0x800685F8u: goto label_800685F8;
    case 0x800685FCu: goto label_800685FC;
    case 0x80068600u: goto label_80068600;
    case 0x80068604u: goto label_80068604;
    case 0x80068608u: goto label_80068608;
    case 0x8006860Cu: goto label_8006860C;
    case 0x80068610u: goto label_80068610;
    case 0x80068614u: goto label_80068614;
    case 0x80068618u: goto label_80068618;
    case 0x8006861Cu: goto label_8006861C;
    case 0x80068620u: goto label_80068620;
    case 0x80068624u: goto label_80068624;
    case 0x80068628u: goto label_80068628;
    case 0x8006862Cu: goto label_8006862C;
    case 0x80068630u: goto label_80068630;
    case 0x80068634u: goto label_80068634;
    case 0x80068638u: goto label_80068638;
    case 0x8006863Cu: goto label_8006863C;
    case 0x80068640u: goto label_80068640;
    case 0x80068644u: goto label_80068644;
    case 0x80068648u: goto label_80068648;
    case 0x8006864Cu: goto label_8006864C;
    case 0x80068650u: goto label_80068650;
    case 0x80068654u: goto label_80068654;
    case 0x80068658u: goto label_80068658;
    case 0x8006865Cu: goto label_8006865C;
    case 0x80068660u: goto label_80068660;
    case 0x80068664u: goto label_80068664;
    case 0x80068668u: goto label_80068668;
    case 0x8006866Cu: goto label_8006866C;
    case 0x80068670u: goto label_80068670;
    case 0x80068674u: goto label_80068674;
    case 0x80068678u: goto label_80068678;
    case 0x8006867Cu: goto label_8006867C;
    case 0x80068680u: goto label_80068680;
    case 0x80068684u: goto label_80068684;
    case 0x80068688u: goto label_80068688;
    case 0x8006868Cu: goto label_8006868C;
    case 0x80068690u: goto label_80068690;
    case 0x80068694u: goto label_80068694;
    case 0x80068698u: goto label_80068698;
    case 0x8006869Cu: goto label_8006869C;
    case 0x800686A0u: goto label_800686A0;
    case 0x800686A4u: goto label_800686A4;
    case 0x800686A8u: goto label_800686A8;
    case 0x800686ACu: goto label_800686AC;
    case 0x800686B0u: goto label_800686B0;
    case 0x800686B4u: goto label_800686B4;
    case 0x800686B8u: goto label_800686B8;
    case 0x800686BCu: goto label_800686BC;
    case 0x800686C0u: goto label_800686C0;
    case 0x800686C4u: goto label_800686C4;
    case 0x800686C8u: goto label_800686C8;
    case 0x800686CCu: goto label_800686CC;
    case 0x800686D0u: goto label_800686D0;
    case 0x800686D4u: goto label_800686D4;
    case 0x800686D8u: goto label_800686D8;
    case 0x800686DCu: goto label_800686DC;
    case 0x800686E0u: goto label_800686E0;
    case 0x800686E4u: goto label_800686E4;
    case 0x800686E8u: goto label_800686E8;
    case 0x800686ECu: goto label_800686EC;
    case 0x800686F0u: goto label_800686F0;
    case 0x800686F4u: goto label_800686F4;
    case 0x800686F8u: goto label_800686F8;
    case 0x800686FCu: goto label_800686FC;
    case 0x80068700u: goto label_80068700;
    case 0x80068704u: goto label_80068704;
    case 0x80068708u: goto label_80068708;
    case 0x8006870Cu: goto label_8006870C;
    case 0x80068710u: goto label_80068710;
    case 0x80068714u: goto label_80068714;
    case 0x80068718u: goto label_80068718;
    case 0x8006871Cu: goto label_8006871C;
    case 0x80068720u: goto label_80068720;
    case 0x80068724u: goto label_80068724;
    case 0x80068728u: goto label_80068728;
    case 0x8006872Cu: goto label_8006872C;
    case 0x80068730u: goto label_80068730;
    case 0x80068734u: goto label_80068734;
    case 0x80068738u: goto label_80068738;
    case 0x8006873Cu: goto label_8006873C;
    case 0x80068740u: goto label_80068740;
    case 0x80068744u: goto label_80068744;
    case 0x80068748u: goto label_80068748;
    case 0x8006874Cu: goto label_8006874C;
    case 0x80068750u: goto label_80068750;
    case 0x80068754u: goto label_80068754;
    case 0x80068758u: goto label_80068758;
    case 0x8006875Cu: goto label_8006875C;
    case 0x80068760u: goto label_80068760;
    case 0x80068764u: goto label_80068764;
    case 0x80068768u: goto label_80068768;
    case 0x8006876Cu: goto label_8006876C;
    case 0x80068770u: goto label_80068770;
    case 0x80068774u: goto label_80068774;
    case 0x80068778u: goto label_80068778;
    case 0x8006877Cu: goto label_8006877C;
    case 0x80068780u: goto label_80068780;
    case 0x80068784u: goto label_80068784;
    case 0x80068788u: goto label_80068788;
    case 0x8006878Cu: goto label_8006878C;
    case 0x80068790u: goto label_80068790;
    case 0x80068794u: goto label_80068794;
    case 0x80068798u: goto label_80068798;
    case 0x8006879Cu: goto label_8006879C;
    case 0x800687A0u: goto label_800687A0;
    case 0x800687A4u: goto label_800687A4;
    case 0x800687A8u: goto label_800687A8;
    case 0x800687ACu: goto label_800687AC;
    case 0x800687B0u: goto label_800687B0;
    case 0x800687B4u: goto label_800687B4;
    case 0x800687B8u: goto label_800687B8;
    case 0x800687BCu: goto label_800687BC;
    case 0x800687C0u: goto label_800687C0;
    case 0x800687C4u: goto label_800687C4;
    case 0x800687C8u: goto label_800687C8;
    case 0x800687CCu: goto label_800687CC;
    case 0x800687D0u: goto label_800687D0;
    case 0x800687D4u: goto label_800687D4;
    case 0x800687D8u: goto label_800687D8;
    case 0x800687DCu: goto label_800687DC;
    case 0x800687E0u: goto label_800687E0;
    case 0x800687E4u: goto label_800687E4;
    case 0x800687E8u: goto label_800687E8;
    case 0x800687ECu: goto label_800687EC;
    case 0x800687F0u: goto label_800687F0;
    case 0x800687F4u: goto label_800687F4;
    case 0x800687F8u: goto label_800687F8;
    case 0x800687FCu: goto label_800687FC;
    case 0x80068800u: goto label_80068800;
    case 0x80068804u: goto label_80068804;
    case 0x80068808u: goto label_80068808;
    case 0x8006880Cu: goto label_8006880C;
    case 0x80068810u: goto label_80068810;
    case 0x80068814u: goto label_80068814;
    case 0x80068818u: goto label_80068818;
    case 0x8006881Cu: goto label_8006881C;
    case 0x80068820u: goto label_80068820;
    case 0x80068824u: goto label_80068824;
    case 0x80068828u: goto label_80068828;
    case 0x8006882Cu: goto label_8006882C;
    case 0x80068830u: goto label_80068830;
    case 0x80068834u: goto label_80068834;
    case 0x80068838u: goto label_80068838;
    case 0x8006883Cu: goto label_8006883C;
    case 0x80068840u: goto label_80068840;
    case 0x80068844u: goto label_80068844;
    case 0x80068848u: goto label_80068848;
    case 0x8006884Cu: goto label_8006884C;
    case 0x80068850u: goto label_80068850;
    case 0x80068854u: goto label_80068854;
    case 0x80068858u: goto label_80068858;
    case 0x8006885Cu: goto label_8006885C;
    case 0x80068860u: goto label_80068860;
    case 0x80068864u: goto label_80068864;
    case 0x80068868u: goto label_80068868;
    case 0x8006886Cu: goto label_8006886C;
    case 0x80068870u: goto label_80068870;
    case 0x80068874u: goto label_80068874;
    case 0x80068878u: goto label_80068878;
    case 0x8006887Cu: goto label_8006887C;
    case 0x80068880u: goto label_80068880;
    case 0x80068884u: goto label_80068884;
    case 0x80068888u: goto label_80068888;
    case 0x8006888Cu: goto label_8006888C;
    case 0x80068890u: goto label_80068890;
    case 0x80068894u: goto label_80068894;
    case 0x80068898u: goto label_80068898;
    case 0x8006889Cu: goto label_8006889C;
    case 0x800688A0u: goto label_800688A0;
    case 0x800688A4u: goto label_800688A4;
    case 0x800688A8u: goto label_800688A8;
    case 0x800688ACu: goto label_800688AC;
    case 0x800688B0u: goto label_800688B0;
    case 0x800688B4u: goto label_800688B4;
    case 0x800688B8u: goto label_800688B8;
    case 0x800688BCu: goto label_800688BC;
    case 0x800688C0u: goto label_800688C0;
    case 0x800688C4u: goto label_800688C4;
    case 0x800688C8u: goto label_800688C8;
    case 0x800688CCu: goto label_800688CC;
    case 0x800688D0u: goto label_800688D0;
    case 0x800688D4u: goto label_800688D4;
    case 0x800688D8u: goto label_800688D8;
    case 0x800688DCu: goto label_800688DC;
    case 0x800688E0u: goto label_800688E0;
    case 0x800688E4u: goto label_800688E4;
    case 0x800688E8u: goto label_800688E8;
    case 0x800688ECu: goto label_800688EC;
    case 0x800688F0u: goto label_800688F0;
    case 0x800688F4u: goto label_800688F4;
    case 0x800688F8u: goto label_800688F8;
    case 0x800688FCu: goto label_800688FC;
    case 0x80068900u: goto label_80068900;
    case 0x80068904u: goto label_80068904;
    case 0x80068908u: goto label_80068908;
    case 0x8006890Cu: goto label_8006890C;
    case 0x80068910u: goto label_80068910;
    case 0x80068914u: goto label_80068914;
    case 0x80068918u: goto label_80068918;
    case 0x8006891Cu: goto label_8006891C;
    case 0x80068920u: goto label_80068920;
    case 0x80068924u: goto label_80068924;
    case 0x80068928u: goto label_80068928;
    case 0x8006892Cu: goto label_8006892C;
    case 0x80068930u: goto label_80068930;
    case 0x80068934u: goto label_80068934;
    case 0x80068938u: goto label_80068938;
    case 0x8006893Cu: goto label_8006893C;
    case 0x80068940u: goto label_80068940;
    case 0x80068944u: goto label_80068944;
    case 0x80068948u: goto label_80068948;
    case 0x8006894Cu: goto label_8006894C;
    case 0x80068950u: goto label_80068950;
    case 0x80068954u: goto label_80068954;
    case 0x80068958u: goto label_80068958;
    case 0x8006895Cu: goto label_8006895C;
    case 0x80068960u: goto label_80068960;
    case 0x80068964u: goto label_80068964;
    case 0x80068968u: goto label_80068968;
    case 0x8006896Cu: goto label_8006896C;
    case 0x80068970u: goto label_80068970;
    case 0x80068974u: goto label_80068974;
    case 0x80068978u: goto label_80068978;
    case 0x8006897Cu: goto label_8006897C;
    case 0x80068980u: goto label_80068980;
    case 0x80068984u: goto label_80068984;
    case 0x80068988u: goto label_80068988;
    case 0x8006898Cu: goto label_8006898C;
    case 0x80068990u: goto label_80068990;
    case 0x80068994u: goto label_80068994;
    case 0x80068998u: goto label_80068998;
    case 0x8006899Cu: goto label_8006899C;
    case 0x800689A0u: goto label_800689A0;
    case 0x800689A4u: goto label_800689A4;
    case 0x800689A8u: goto label_800689A8;
    case 0x800689ACu: goto label_800689AC;
    case 0x800689B0u: goto label_800689B0;
    case 0x800689B4u: goto label_800689B4;
    case 0x800689B8u: goto label_800689B8;
    case 0x800689BCu: goto label_800689BC;
    case 0x800689C0u: goto label_800689C0;
    case 0x800689C4u: goto label_800689C4;
    case 0x800689C8u: goto label_800689C8;
    case 0x800689CCu: goto label_800689CC;
    case 0x800689D0u: goto label_800689D0;
    case 0x800689D4u: goto label_800689D4;
    case 0x800689D8u: goto label_800689D8;
    case 0x800689DCu: goto label_800689DC;
    case 0x800689E0u: goto label_800689E0;
    case 0x800689E4u: goto label_800689E4;
    case 0x800689E8u: goto label_800689E8;
    case 0x800689ECu: goto label_800689EC;
    case 0x800689F0u: goto label_800689F0;
    case 0x800689F4u: goto label_800689F4;
    case 0x800689F8u: goto label_800689F8;
    case 0x800689FCu: goto label_800689FC;
    case 0x80068A00u: goto label_80068A00;
    case 0x80068A04u: goto label_80068A04;
    case 0x80068A08u: goto label_80068A08;
    case 0x80068A0Cu: goto label_80068A0C;
    case 0x80068A10u: goto label_80068A10;
    case 0x80068A14u: goto label_80068A14;
    case 0x80068A18u: goto label_80068A18;
    case 0x80068A1Cu: goto label_80068A1C;
    case 0x80068A20u: goto label_80068A20;
    case 0x80068A24u: goto label_80068A24;
    case 0x80068A28u: goto label_80068A28;
    case 0x80068A2Cu: goto label_80068A2C;
    case 0x80068A30u: goto label_80068A30;
    case 0x80068A34u: goto label_80068A34;
    case 0x80068A38u: goto label_80068A38;
    case 0x80068A3Cu: goto label_80068A3C;
    case 0x80068A40u: goto label_80068A40;
    case 0x80068A44u: goto label_80068A44;
    case 0x80068A48u: goto label_80068A48;
    case 0x80068A4Cu: goto label_80068A4C;
    case 0x80068A50u: goto label_80068A50;
    case 0x80068A54u: goto label_80068A54;
    case 0x80068A58u: goto label_80068A58;
    case 0x80068A5Cu: goto label_80068A5C;
    case 0x80068A60u: goto label_80068A60;
    case 0x80068A64u: goto label_80068A64;
    case 0x80068A68u: goto label_80068A68;
    case 0x80068A6Cu: goto label_80068A6C;
    case 0x80068A70u: goto label_80068A70;
    case 0x80068A74u: goto label_80068A74;
    case 0x80068A78u: goto label_80068A78;
    case 0x80068A7Cu: goto label_80068A7C;
    case 0x80068A80u: goto label_80068A80;
    case 0x80068A84u: goto label_80068A84;
    case 0x80068A88u: goto label_80068A88;
    case 0x80068A8Cu: goto label_80068A8C;
    case 0x80068A90u: goto label_80068A90;
    case 0x80068A94u: goto label_80068A94;
    case 0x80068A98u: goto label_80068A98;
    case 0x80068A9Cu: goto label_80068A9C;
    case 0x80068AA0u: goto label_80068AA0;
    case 0x80068AA4u: goto label_80068AA4;
    case 0x80068AA8u: goto label_80068AA8;
    case 0x80068AACu: goto label_80068AAC;
    case 0x80068AB0u: goto label_80068AB0;
    case 0x80068AB4u: goto label_80068AB4;
    case 0x80068AB8u: goto label_80068AB8;
    case 0x80068ABCu: goto label_80068ABC;
    case 0x80068AC0u: goto label_80068AC0;
    case 0x80068AC4u: goto label_80068AC4;
    case 0x80068AC8u: goto label_80068AC8;
    case 0x80068ACCu: goto label_80068ACC;
    case 0x80068AD0u: goto label_80068AD0;
    case 0x80068AD4u: goto label_80068AD4;
    case 0x80068AD8u: goto label_80068AD8;
    case 0x80068ADCu: goto label_80068ADC;
    case 0x80068AE0u: goto label_80068AE0;
    case 0x80068AE4u: goto label_80068AE4;
    case 0x80068AE8u: goto label_80068AE8;
    case 0x80068AECu: goto label_80068AEC;
    case 0x80068AF0u: goto label_80068AF0;
    case 0x80068AF4u: goto label_80068AF4;
    case 0x80068AF8u: goto label_80068AF8;
    case 0x80068AFCu: goto label_80068AFC;
    case 0x80068B00u: goto label_80068B00;
    case 0x80068B04u: goto label_80068B04;
    case 0x80068B08u: goto label_80068B08;
    case 0x80068B0Cu: goto label_80068B0C;
    case 0x80068B10u: goto label_80068B10;
    case 0x80068B14u: goto label_80068B14;
    case 0x80068B18u: goto label_80068B18;
    case 0x80068B1Cu: goto label_80068B1C;
    case 0x80068B20u: goto label_80068B20;
    case 0x80068B24u: goto label_80068B24;
    case 0x80068B28u: goto label_80068B28;
    case 0x80068B2Cu: goto label_80068B2C;
    case 0x80068B30u: goto label_80068B30;
    case 0x80068B34u: goto label_80068B34;
    case 0x80068B38u: goto label_80068B38;
    case 0x80068B3Cu: goto label_80068B3C;
    case 0x80068B40u: goto label_80068B40;
    case 0x80068B44u: goto label_80068B44;
    case 0x80068B48u: goto label_80068B48;
    case 0x80068B4Cu: goto label_80068B4C;
    case 0x80068B50u: goto label_80068B50;
    case 0x80068B54u: goto label_80068B54;
    case 0x80068B58u: goto label_80068B58;
    case 0x80068B5Cu: goto label_80068B5C;
    case 0x80068B60u: goto label_80068B60;
    case 0x80068B64u: goto label_80068B64;
    case 0x80068B68u: goto label_80068B68;
    case 0x80068B6Cu: goto label_80068B6C;
    case 0x80068B70u: goto label_80068B70;
    case 0x80068B74u: goto label_80068B74;
    case 0x80068B78u: goto label_80068B78;
    case 0x80068B7Cu: goto label_80068B7C;
    case 0x80068B80u: goto label_80068B80;
    case 0x80068B84u: goto label_80068B84;
    case 0x80068B88u: goto label_80068B88;
    case 0x80068B8Cu: goto label_80068B8C;
    case 0x80068B90u: goto label_80068B90;
    case 0x80068B94u: goto label_80068B94;
    case 0x80068B98u: goto label_80068B98;
    case 0x80068B9Cu: goto label_80068B9C;
    case 0x80068BA0u: goto label_80068BA0;
    case 0x80068BA4u: goto label_80068BA4;
    case 0x80068BA8u: goto label_80068BA8;
    case 0x80068BACu: goto label_80068BAC;
    case 0x80068BB0u: goto label_80068BB0;
    case 0x80068BB4u: goto label_80068BB4;
    case 0x80068BB8u: goto label_80068BB8;
    case 0x80068BBCu: goto label_80068BBC;
    case 0x80068BC0u: goto label_80068BC0;
    case 0x80068BC4u: goto label_80068BC4;
    case 0x80068BC8u: goto label_80068BC8;
    case 0x80068BCCu: goto label_80068BCC;
    case 0x80068BD0u: goto label_80068BD0;
    case 0x80068BD4u: goto label_80068BD4;
    case 0x80068BD8u: goto label_80068BD8;
    case 0x80068BDCu: goto label_80068BDC;
    case 0x80068BE0u: goto label_80068BE0;
    case 0x80068BE4u: goto label_80068BE4;
    case 0x80068BE8u: goto label_80068BE8;
    case 0x80068BECu: goto label_80068BEC;
    case 0x80068BF0u: goto label_80068BF0;
    case 0x80068BF4u: goto label_80068BF4;
    case 0x80068BF8u: goto label_80068BF8;
    case 0x80068BFCu: goto label_80068BFC;
    case 0x80068C00u: goto label_80068C00;
    case 0x80068C04u: goto label_80068C04;
    case 0x80068C08u: goto label_80068C08;
    case 0x80068C0Cu: goto label_80068C0C;
    case 0x80068C10u: goto label_80068C10;
    case 0x80068C14u: goto label_80068C14;
    case 0x80068C18u: goto label_80068C18;
    case 0x80068C1Cu: goto label_80068C1C;
    case 0x80068C20u: goto label_80068C20;
    case 0x80068C24u: goto label_80068C24;
    case 0x80068C28u: goto label_80068C28;
    case 0x80068C2Cu: goto label_80068C2C;
    case 0x80068C30u: goto label_80068C30;
    case 0x80068C34u: goto label_80068C34;
    case 0x80068C38u: goto label_80068C38;
    case 0x80068C3Cu: goto label_80068C3C;
    case 0x80068C40u: goto label_80068C40;
    case 0x80068C44u: goto label_80068C44;
    case 0x80068C48u: goto label_80068C48;
    case 0x80068C4Cu: goto label_80068C4C;
    case 0x80068C50u: goto label_80068C50;
    case 0x80068C54u: goto label_80068C54;
    case 0x80068C58u: goto label_80068C58;
    case 0x80068C5Cu: goto label_80068C5C;
    case 0x80068C60u: goto label_80068C60;
    case 0x80068C64u: goto label_80068C64;
    case 0x80068C68u: goto label_80068C68;
    case 0x80068C6Cu: goto label_80068C6C;
    case 0x80068C70u: goto label_80068C70;
    case 0x80068C74u: goto label_80068C74;
    case 0x80068C78u: goto label_80068C78;
    case 0x80068C7Cu: goto label_80068C7C;
    case 0x80068C80u: goto label_80068C80;
    case 0x80068C84u: goto label_80068C84;
    case 0x80068C88u: goto label_80068C88;
    case 0x80068C8Cu: goto label_80068C8C;
    case 0x80068C90u: goto label_80068C90;
    case 0x80068C94u: goto label_80068C94;
    case 0x80068C98u: goto label_80068C98;
    case 0x80068C9Cu: goto label_80068C9C;
    case 0x80068CA0u: goto label_80068CA0;
    case 0x80068CA4u: goto label_80068CA4;
    case 0x80068CA8u: goto label_80068CA8;
    case 0x80068CACu: goto label_80068CAC;
    case 0x80068CB0u: goto label_80068CB0;
    case 0x80068CB4u: goto label_80068CB4;
    case 0x80068CB8u: goto label_80068CB8;
    case 0x80068CBCu: goto label_80068CBC;
    case 0x80068CC0u: goto label_80068CC0;
    case 0x80068CC4u: goto label_80068CC4;
    case 0x80068CC8u: goto label_80068CC8;
    case 0x80068CCCu: goto label_80068CCC;
    case 0x80068CD0u: goto label_80068CD0;
    case 0x80068CD4u: goto label_80068CD4;
    case 0x80068CD8u: goto label_80068CD8;
    case 0x80068CDCu: goto label_80068CDC;
    case 0x80068CE0u: goto label_80068CE0;
    case 0x80068CE4u: goto label_80068CE4;
    case 0x80068CE8u: goto label_80068CE8;
    case 0x80068CECu: goto label_80068CEC;
    case 0x80068CF0u: goto label_80068CF0;
    case 0x80068CF4u: goto label_80068CF4;
    case 0x80068CF8u: goto label_80068CF8;
    case 0x80068CFCu: goto label_80068CFC;
    case 0x80068D00u: goto label_80068D00;
    case 0x80068D04u: goto label_80068D04;
    case 0x80068D08u: goto label_80068D08;
    case 0x80068D0Cu: goto label_80068D0C;
    case 0x80068D10u: goto label_80068D10;
    case 0x80068D14u: goto label_80068D14;
    case 0x80068D18u: goto label_80068D18;
    case 0x80068D1Cu: goto label_80068D1C;
    case 0x80068D20u: goto label_80068D20;
    case 0x80068D24u: goto label_80068D24;
    case 0x80068D28u: goto label_80068D28;
    case 0x80068D2Cu: goto label_80068D2C;
    case 0x80068D30u: goto label_80068D30;
    case 0x80068D34u: goto label_80068D34;
    case 0x80068D38u: goto label_80068D38;
    case 0x80068D3Cu: goto label_80068D3C;
    case 0x80068D40u: goto label_80068D40;
    case 0x80068D44u: goto label_80068D44;
    case 0x80068D48u: goto label_80068D48;
    case 0x80068D4Cu: goto label_80068D4C;
    case 0x80068D50u: goto label_80068D50;
    case 0x80068D54u: goto label_80068D54;
    case 0x80068D58u: goto label_80068D58;
    case 0x80068D5Cu: goto label_80068D5C;
    case 0x80068D60u: goto label_80068D60;
    case 0x80068D64u: goto label_80068D64;
    case 0x80068D68u: goto label_80068D68;
    case 0x80068D6Cu: goto label_80068D6C;
    case 0x80068D70u: goto label_80068D70;
    case 0x80068D74u: goto label_80068D74;
    case 0x80068D78u: goto label_80068D78;
    case 0x80068D7Cu: goto label_80068D7C;
    case 0x80068D80u: goto label_80068D80;
    case 0x80068D84u: goto label_80068D84;
    case 0x80068D88u: goto label_80068D88;
    case 0x80068D8Cu: goto label_80068D8C;
    case 0x80068D90u: goto label_80068D90;
    case 0x80068D94u: goto label_80068D94;
    case 0x80068D98u: goto label_80068D98;
    case 0x80068D9Cu: goto label_80068D9C;
    case 0x80068DA0u: goto label_80068DA0;
    case 0x80068DA4u: goto label_80068DA4;
    case 0x80068DA8u: goto label_80068DA8;
    case 0x80068DACu: goto label_80068DAC;
    case 0x80068DB0u: goto label_80068DB0;
    case 0x80068DB4u: goto label_80068DB4;
    case 0x80068DB8u: goto label_80068DB8;
    case 0x80068DBCu: goto label_80068DBC;
    case 0x80068DC0u: goto label_80068DC0;
    case 0x80068DC4u: goto label_80068DC4;
    case 0x80068DC8u: goto label_80068DC8;
    case 0x80068DCCu: goto label_80068DCC;
    case 0x80068DD0u: goto label_80068DD0;
    case 0x80068DD4u: goto label_80068DD4;
    case 0x80068DD8u: goto label_80068DD8;
    case 0x80068DDCu: goto label_80068DDC;
    case 0x80068DE0u: goto label_80068DE0;
    case 0x80068DE4u: goto label_80068DE4;
    case 0x80068DE8u: goto label_80068DE8;
    case 0x80068DECu: goto label_80068DEC;
    case 0x80068DF0u: goto label_80068DF0;
    case 0x80068DF4u: goto label_80068DF4;
    case 0x80068DF8u: goto label_80068DF8;
    case 0x80068DFCu: goto label_80068DFC;
    case 0x80068E00u: goto label_80068E00;
    case 0x80068E04u: goto label_80068E04;
    case 0x80068E08u: goto label_80068E08;
    case 0x80068E0Cu: goto label_80068E0C;
    case 0x80068E10u: goto label_80068E10;
    case 0x80068E14u: goto label_80068E14;
    case 0x80068E18u: goto label_80068E18;
    case 0x80068E1Cu: goto label_80068E1C;
    case 0x80068E20u: goto label_80068E20;
    case 0x80068E24u: goto label_80068E24;
    case 0x80068E28u: goto label_80068E28;
    case 0x80068E2Cu: goto label_80068E2C;
    case 0x80068E30u: goto label_80068E30;
    case 0x80068E34u: goto label_80068E34;
    case 0x80068E38u: goto label_80068E38;
    case 0x80068E3Cu: goto label_80068E3C;
    case 0x80068E40u: goto label_80068E40;
    case 0x80068E44u: goto label_80068E44;
    case 0x80068E48u: goto label_80068E48;
    case 0x80068E4Cu: goto label_80068E4C;
    case 0x80068E50u: goto label_80068E50;
    case 0x80068E54u: goto label_80068E54;
    case 0x80068E58u: goto label_80068E58;
    case 0x80068E5Cu: goto label_80068E5C;
    case 0x80068E60u: goto label_80068E60;
    case 0x80068E64u: goto label_80068E64;
    case 0x80068E68u: goto label_80068E68;
    case 0x80068E6Cu: goto label_80068E6C;
    case 0x80068E70u: goto label_80068E70;
    case 0x80068E74u: goto label_80068E74;
    case 0x80068E78u: goto label_80068E78;
    case 0x80068E7Cu: goto label_80068E7C;
    case 0x80068E80u: goto label_80068E80;
    case 0x80068E84u: goto label_80068E84;
    case 0x80068E88u: goto label_80068E88;
    case 0x80068E8Cu: goto label_80068E8C;
    case 0x80068E90u: goto label_80068E90;
    case 0x80068E94u: goto label_80068E94;
    case 0x80068E98u: goto label_80068E98;
    case 0x80068E9Cu: goto label_80068E9C;
    case 0x80068EA0u: goto label_80068EA0;
    case 0x80068EA4u: goto label_80068EA4;
    case 0x80068EA8u: goto label_80068EA8;
    case 0x80068EACu: goto label_80068EAC;
    case 0x80068EB0u: goto label_80068EB0;
    case 0x80068EB4u: goto label_80068EB4;
    case 0x80068EB8u: goto label_80068EB8;
    case 0x80068EBCu: goto label_80068EBC;
    case 0x80068EC0u: goto label_80068EC0;
    case 0x80068EC4u: goto label_80068EC4;
    case 0x80068EC8u: goto label_80068EC8;
    case 0x80068ECCu: goto label_80068ECC;
    case 0x80068ED0u: goto label_80068ED0;
    case 0x80068ED4u: goto label_80068ED4;
    case 0x80068ED8u: goto label_80068ED8;
    case 0x80068EDCu: goto label_80068EDC;
    case 0x80068EE0u: goto label_80068EE0;
    case 0x80068EE4u: goto label_80068EE4;
    case 0x80068EE8u: goto label_80068EE8;
    case 0x80068EECu: goto label_80068EEC;
    case 0x80068EF0u: goto label_80068EF0;
    case 0x80068EF4u: goto label_80068EF4;
    case 0x80068EF8u: goto label_80068EF8;
    case 0x80068EFCu: goto label_80068EFC;
    case 0x80068F00u: goto label_80068F00;
    case 0x80068F04u: goto label_80068F04;
    case 0x80068F08u: goto label_80068F08;
    case 0x80068F0Cu: goto label_80068F0C;
    case 0x80068F10u: goto label_80068F10;
    case 0x80068F14u: goto label_80068F14;
    case 0x80068F18u: goto label_80068F18;
    case 0x80068F1Cu: goto label_80068F1C;
    case 0x80068F20u: goto label_80068F20;
    case 0x80068F24u: goto label_80068F24;
    case 0x80068F28u: goto label_80068F28;
    case 0x80068F2Cu: goto label_80068F2C;
    case 0x80068F30u: goto label_80068F30;
    case 0x80068F34u: goto label_80068F34;
    case 0x80068F38u: goto label_80068F38;
    case 0x80068F3Cu: goto label_80068F3C;
    case 0x80068F40u: goto label_80068F40;
    case 0x80068F44u: goto label_80068F44;
    case 0x80068F48u: goto label_80068F48;
    case 0x80068F4Cu: goto label_80068F4C;
    case 0x80068F50u: goto label_80068F50;
    case 0x80068F54u: goto label_80068F54;
    case 0x80068F58u: goto label_80068F58;
    case 0x80068F5Cu: goto label_80068F5C;
    case 0x80068F60u: goto label_80068F60;
    case 0x80068F64u: goto label_80068F64;
    case 0x80068F68u: goto label_80068F68;
    case 0x80068F6Cu: goto label_80068F6C;
    case 0x80068F70u: goto label_80068F70;
    case 0x80068F74u: goto label_80068F74;
    case 0x80068F78u: goto label_80068F78;
    case 0x80068F7Cu: goto label_80068F7C;
    case 0x80068F80u: goto label_80068F80;
    case 0x80068F84u: goto label_80068F84;
    case 0x80068F88u: goto label_80068F88;
    case 0x80068F8Cu: goto label_80068F8C;
    case 0x80068F90u: goto label_80068F90;
    case 0x80068F94u: goto label_80068F94;
    case 0x80068F98u: goto label_80068F98;
    case 0x80068F9Cu: goto label_80068F9C;
    case 0x80068FA0u: goto label_80068FA0;
    case 0x80068FA4u: goto label_80068FA4;
    case 0x80068FA8u: goto label_80068FA8;
    case 0x80068FACu: goto label_80068FAC;
    case 0x80068FB0u: goto label_80068FB0;
    case 0x80068FB4u: goto label_80068FB4;
    case 0x80068FB8u: goto label_80068FB8;
    case 0x80068FBCu: goto label_80068FBC;
    case 0x80068FC0u: goto label_80068FC0;
    case 0x80068FC4u: goto label_80068FC4;
    case 0x80068FC8u: goto label_80068FC8;
    case 0x80068FCCu: goto label_80068FCC;
    case 0x80068FD0u: goto label_80068FD0;
    case 0x80068FD4u: goto label_80068FD4;
    case 0x80068FD8u: goto label_80068FD8;
    case 0x80068FDCu: goto label_80068FDC;
    case 0x80068FE0u: goto label_80068FE0;
    case 0x80068FE4u: goto label_80068FE4;
    case 0x80068FE8u: goto label_80068FE8;
    case 0x80068FECu: goto label_80068FEC;
    case 0x80068FF0u: goto label_80068FF0;
    case 0x80068FF4u: goto label_80068FF4;
    case 0x80068FF8u: goto label_80068FF8;
    case 0x80068FFCu: goto label_80068FFC;
    case 0x80069000u: goto label_80069000;
    case 0x80069004u: goto label_80069004;
    case 0x80069008u: goto label_80069008;
    case 0x8006900Cu: goto label_8006900C;
    case 0x80069010u: goto label_80069010;
    case 0x80069014u: goto label_80069014;
    case 0x80069018u: goto label_80069018;
    case 0x8006901Cu: goto label_8006901C;
    case 0x80069020u: goto label_80069020;
    case 0x80069024u: goto label_80069024;
    case 0x80069028u: goto label_80069028;
    case 0x8006902Cu: goto label_8006902C;
    case 0x80069030u: goto label_80069030;
    case 0x80069034u: goto label_80069034;
    case 0x80069038u: goto label_80069038;
    case 0x8006903Cu: goto label_8006903C;
    case 0x80069040u: goto label_80069040;
    case 0x80069044u: goto label_80069044;
    case 0x80069048u: goto label_80069048;
    case 0x8006904Cu: goto label_8006904C;
    case 0x80069050u: goto label_80069050;
    case 0x80069054u: goto label_80069054;
    case 0x80069058u: goto label_80069058;
    case 0x8006905Cu: goto label_8006905C;
    case 0x80069060u: goto label_80069060;
    case 0x80069064u: goto label_80069064;
    case 0x80069068u: goto label_80069068;
    case 0x8006906Cu: goto label_8006906C;
    case 0x80069070u: goto label_80069070;
    case 0x80069074u: goto label_80069074;
    case 0x80069078u: goto label_80069078;
    case 0x8006907Cu: goto label_8006907C;
    case 0x80069080u: goto label_80069080;
    case 0x80069084u: goto label_80069084;
    case 0x80069088u: goto label_80069088;
    case 0x8006908Cu: goto label_8006908C;
    case 0x80069090u: goto label_80069090;
    case 0x80069094u: goto label_80069094;
    case 0x80069098u: goto label_80069098;
    case 0x8006909Cu: goto label_8006909C;
    case 0x800690A0u: goto label_800690A0;
    case 0x800690A4u: goto label_800690A4;
    case 0x800690A8u: goto label_800690A8;
    case 0x800690ACu: goto label_800690AC;
    case 0x800690B0u: goto label_800690B0;
    case 0x800690B4u: goto label_800690B4;
    case 0x800690B8u: goto label_800690B8;
    case 0x800690BCu: goto label_800690BC;
    case 0x800690C0u: goto label_800690C0;
    case 0x800690C4u: goto label_800690C4;
    case 0x800690C8u: goto label_800690C8;
    case 0x800690CCu: goto label_800690CC;
    case 0x800690D0u: goto label_800690D0;
    case 0x800690D4u: goto label_800690D4;
    case 0x800690D8u: goto label_800690D8;
    case 0x800690DCu: goto label_800690DC;
    case 0x800690E0u: goto label_800690E0;
    case 0x800690E4u: goto label_800690E4;
    case 0x800690E8u: goto label_800690E8;
    case 0x800690ECu: goto label_800690EC;
    case 0x800690F0u: goto label_800690F0;
    case 0x800690F4u: goto label_800690F4;
    case 0x800690F8u: goto label_800690F8;
    case 0x800690FCu: goto label_800690FC;
    case 0x80069100u: goto label_80069100;
    case 0x80069104u: goto label_80069104;
    case 0x80069108u: goto label_80069108;
    case 0x8006910Cu: goto label_8006910C;
    case 0x80069110u: goto label_80069110;
    case 0x80069114u: goto label_80069114;
    case 0x80069118u: goto label_80069118;
    case 0x8006911Cu: goto label_8006911C;
    case 0x80069120u: goto label_80069120;
    case 0x80069124u: goto label_80069124;
    case 0x80069128u: goto label_80069128;
    case 0x8006912Cu: goto label_8006912C;
    case 0x80069130u: goto label_80069130;
    case 0x80069134u: goto label_80069134;
    case 0x80069138u: goto label_80069138;
    case 0x8006913Cu: goto label_8006913C;
    case 0x80069140u: goto label_80069140;
    case 0x80069144u: goto label_80069144;
    case 0x80069148u: goto label_80069148;
    case 0x8006914Cu: goto label_8006914C;
    case 0x80069150u: goto label_80069150;
    case 0x80069154u: goto label_80069154;
    case 0x80069158u: goto label_80069158;
    case 0x8006915Cu: goto label_8006915C;
    case 0x80069160u: goto label_80069160;
    case 0x80069164u: goto label_80069164;
    case 0x80069168u: goto label_80069168;
    case 0x8006916Cu: goto label_8006916C;
    case 0x80069170u: goto label_80069170;
    case 0x80069174u: goto label_80069174;
    case 0x80069178u: goto label_80069178;
    case 0x8006917Cu: goto label_8006917C;
    case 0x80069180u: goto label_80069180;
    case 0x80069184u: goto label_80069184;
    case 0x80069188u: goto label_80069188;
    case 0x8006918Cu: goto label_8006918C;
    case 0x80069190u: goto label_80069190;
    case 0x80069194u: goto label_80069194;
    case 0x80069198u: goto label_80069198;
    case 0x8006919Cu: goto label_8006919C;
    case 0x800691A0u: goto label_800691A0;
    case 0x800691A4u: goto label_800691A4;
    case 0x800691A8u: goto label_800691A8;
    case 0x800691ACu: goto label_800691AC;
    case 0x800691B0u: goto label_800691B0;
    case 0x800691B4u: goto label_800691B4;
    case 0x800691B8u: goto label_800691B8;
    case 0x800691BCu: goto label_800691BC;
    case 0x800691C0u: goto label_800691C0;
    case 0x800691C4u: goto label_800691C4;
    case 0x800691C8u: goto label_800691C8;
    case 0x800691CCu: goto label_800691CC;
    case 0x800691D0u: goto label_800691D0;
    case 0x800691D4u: goto label_800691D4;
    case 0x800691D8u: goto label_800691D8;
    case 0x800691DCu: goto label_800691DC;
    case 0x800691E0u: goto label_800691E0;
    case 0x800691E4u: goto label_800691E4;
    case 0x800691E8u: goto label_800691E8;
    case 0x800691ECu: goto label_800691EC;
    case 0x800691F0u: goto label_800691F0;
    case 0x800691F4u: goto label_800691F4;
    case 0x800691F8u: goto label_800691F8;
    case 0x800691FCu: goto label_800691FC;
    case 0x80069200u: goto label_80069200;
    case 0x80069204u: goto label_80069204;
    case 0x80069208u: goto label_80069208;
    case 0x8006920Cu: goto label_8006920C;
    case 0x80069210u: goto label_80069210;
    case 0x80069214u: goto label_80069214;
    case 0x80069218u: goto label_80069218;
    case 0x8006921Cu: goto label_8006921C;
    case 0x80069220u: goto label_80069220;
    case 0x80069224u: goto label_80069224;
    case 0x80069228u: goto label_80069228;
    case 0x8006922Cu: goto label_8006922C;
    case 0x80069230u: goto label_80069230;
    case 0x80069234u: goto label_80069234;
    case 0x80069238u: goto label_80069238;
    case 0x8006923Cu: goto label_8006923C;
    case 0x80069240u: goto label_80069240;
    case 0x80069244u: goto label_80069244;
    case 0x80069248u: goto label_80069248;
    case 0x8006924Cu: goto label_8006924C;
    case 0x80069250u: goto label_80069250;
    case 0x80069254u: goto label_80069254;
    case 0x80069258u: goto label_80069258;
    case 0x8006925Cu: goto label_8006925C;
    case 0x80069260u: goto label_80069260;
    case 0x80069264u: goto label_80069264;
    case 0x80069268u: goto label_80069268;
    case 0x8006926Cu: goto label_8006926C;
    case 0x80069270u: goto label_80069270;
    case 0x80069274u: goto label_80069274;
    case 0x80069278u: goto label_80069278;
    case 0x8006927Cu: goto label_8006927C;
    case 0x80069280u: goto label_80069280;
    case 0x80069284u: goto label_80069284;
    case 0x80069288u: goto label_80069288;
    case 0x8006928Cu: goto label_8006928C;
    case 0x80069290u: goto label_80069290;
    case 0x80069294u: goto label_80069294;
    case 0x80069298u: goto label_80069298;
    case 0x8006929Cu: goto label_8006929C;
    case 0x800692A0u: goto label_800692A0;
    case 0x800692A4u: goto label_800692A4;
    case 0x800692A8u: goto label_800692A8;
    case 0x800692ACu: goto label_800692AC;
    case 0x800692B0u: goto label_800692B0;
    case 0x800692B4u: goto label_800692B4;
    case 0x800692B8u: goto label_800692B8;
    case 0x800692BCu: goto label_800692BC;
    case 0x800692C0u: goto label_800692C0;
    case 0x800692C4u: goto label_800692C4;
    case 0x800692C8u: goto label_800692C8;
    case 0x800692CCu: goto label_800692CC;
    case 0x800692D0u: goto label_800692D0;
    case 0x800692D4u: goto label_800692D4;
    case 0x800692D8u: goto label_800692D8;
    case 0x800692DCu: goto label_800692DC;
    case 0x800692E0u: goto label_800692E0;
    case 0x800692E4u: goto label_800692E4;
    case 0x800692E8u: goto label_800692E8;
    case 0x800692ECu: goto label_800692EC;
    case 0x800692F0u: goto label_800692F0;
    case 0x800692F4u: goto label_800692F4;
    case 0x800692F8u: goto label_800692F8;
    case 0x800692FCu: goto label_800692FC;
    case 0x80069300u: goto label_80069300;
    case 0x80069304u: goto label_80069304;
    case 0x80069308u: goto label_80069308;
    case 0x8006930Cu: goto label_8006930C;
    case 0x80069310u: goto label_80069310;
    case 0x80069314u: goto label_80069314;
    case 0x80069318u: goto label_80069318;
    case 0x8006931Cu: goto label_8006931C;
    case 0x80069320u: goto label_80069320;
    case 0x80069324u: goto label_80069324;
    case 0x80069328u: goto label_80069328;
    case 0x8006932Cu: goto label_8006932C;
    case 0x80069330u: goto label_80069330;
    case 0x80069334u: goto label_80069334;
    case 0x80069338u: goto label_80069338;
    case 0x8006933Cu: goto label_8006933C;
    case 0x80069340u: goto label_80069340;
    case 0x80069344u: goto label_80069344;
    case 0x80069348u: goto label_80069348;
    case 0x8006934Cu: goto label_8006934C;
    case 0x80069350u: goto label_80069350;
    case 0x80069354u: goto label_80069354;
    case 0x80069358u: goto label_80069358;
    case 0x8006935Cu: goto label_8006935C;
    case 0x80069360u: goto label_80069360;
    case 0x80069364u: goto label_80069364;
    case 0x80069368u: goto label_80069368;
    case 0x8006936Cu: goto label_8006936C;
    case 0x80069370u: goto label_80069370;
    case 0x80069374u: goto label_80069374;
    case 0x80069378u: goto label_80069378;
    case 0x8006937Cu: goto label_8006937C;
    case 0x80069380u: goto label_80069380;
    case 0x80069384u: goto label_80069384;
    case 0x80069388u: goto label_80069388;
    case 0x8006938Cu: goto label_8006938C;
    case 0x80069390u: goto label_80069390;
    case 0x80069394u: goto label_80069394;
    case 0x80069398u: goto label_80069398;
    case 0x8006939Cu: goto label_8006939C;
    case 0x800693A0u: goto label_800693A0;
    case 0x800693A4u: goto label_800693A4;
    case 0x800693A8u: goto label_800693A8;
    case 0x800693ACu: goto label_800693AC;
    case 0x800693B0u: goto label_800693B0;
    case 0x800693B4u: goto label_800693B4;
    case 0x800693B8u: goto label_800693B8;
    case 0x800693BCu: goto label_800693BC;
    case 0x800693C0u: goto label_800693C0;
    case 0x800693C4u: goto label_800693C4;
    case 0x800693C8u: goto label_800693C8;
    case 0x800693CCu: goto label_800693CC;
    case 0x800693D0u: goto label_800693D0;
    case 0x800693D4u: goto label_800693D4;
    case 0x800693D8u: goto label_800693D8;
    case 0x800693DCu: goto label_800693DC;
    case 0x800693E0u: goto label_800693E0;
    case 0x800693E4u: goto label_800693E4;
    case 0x800693E8u: goto label_800693E8;
    case 0x800693ECu: goto label_800693EC;
    case 0x800693F0u: goto label_800693F0;
    case 0x800693F4u: goto label_800693F4;
    case 0x800693F8u: goto label_800693F8;
    case 0x800693FCu: goto label_800693FC;
    case 0x80069400u: goto label_80069400;
    case 0x80069404u: goto label_80069404;
    case 0x80069408u: goto label_80069408;
    case 0x8006940Cu: goto label_8006940C;
    case 0x80069410u: goto label_80069410;
    case 0x80069414u: goto label_80069414;
    case 0x80069418u: goto label_80069418;
    case 0x8006941Cu: goto label_8006941C;
    case 0x80069420u: goto label_80069420;
    case 0x80069424u: goto label_80069424;
    case 0x80069428u: goto label_80069428;
    case 0x8006942Cu: goto label_8006942C;
    case 0x80069430u: goto label_80069430;
    case 0x80069434u: goto label_80069434;
    case 0x80069438u: goto label_80069438;
    case 0x8006943Cu: goto label_8006943C;
    case 0x80069440u: goto label_80069440;
    case 0x80069444u: goto label_80069444;
    case 0x80069448u: goto label_80069448;
    case 0x8006944Cu: goto label_8006944C;
    case 0x80069450u: goto label_80069450;
    case 0x80069454u: goto label_80069454;
    case 0x80069458u: goto label_80069458;
    case 0x8006945Cu: goto label_8006945C;
    case 0x80069460u: goto label_80069460;
    case 0x80069464u: goto label_80069464;
    case 0x80069468u: goto label_80069468;
    case 0x8006946Cu: goto label_8006946C;
    case 0x80069470u: goto label_80069470;
    case 0x80069474u: goto label_80069474;
    case 0x80069478u: goto label_80069478;
    case 0x8006947Cu: goto label_8006947C;
    case 0x80069480u: goto label_80069480;
    case 0x80069484u: goto label_80069484;
    case 0x80069488u: goto label_80069488;
    case 0x8006948Cu: goto label_8006948C;
    case 0x80069490u: goto label_80069490;
    case 0x80069494u: goto label_80069494;
    case 0x80069498u: goto label_80069498;
    case 0x8006949Cu: goto label_8006949C;
    case 0x800694A0u: goto label_800694A0;
    case 0x800694A4u: goto label_800694A4;
    case 0x800694A8u: goto label_800694A8;
    case 0x800694ACu: goto label_800694AC;
    case 0x800694B0u: goto label_800694B0;
    case 0x800694B4u: goto label_800694B4;
    case 0x800694B8u: goto label_800694B8;
    case 0x800694BCu: goto label_800694BC;
    case 0x800694C0u: goto label_800694C0;
    case 0x800694C4u: goto label_800694C4;
    case 0x800694C8u: goto label_800694C8;
    case 0x800694CCu: goto label_800694CC;
    case 0x800694D0u: goto label_800694D0;
    case 0x800694D4u: goto label_800694D4;
    case 0x800694D8u: goto label_800694D8;
    case 0x800694DCu: goto label_800694DC;
    case 0x800694E0u: goto label_800694E0;
    case 0x800694E4u: goto label_800694E4;
    case 0x800694E8u: goto label_800694E8;
    case 0x800694ECu: goto label_800694EC;
    case 0x800694F0u: goto label_800694F0;
    case 0x800694F4u: goto label_800694F4;
    case 0x800694F8u: goto label_800694F8;
    case 0x800694FCu: goto label_800694FC;
    case 0x80069500u: goto label_80069500;
    case 0x80069504u: goto label_80069504;
    case 0x80069508u: goto label_80069508;
    case 0x8006950Cu: goto label_8006950C;
    case 0x80069510u: goto label_80069510;
    case 0x80069514u: goto label_80069514;
    case 0x80069518u: goto label_80069518;
    case 0x8006951Cu: goto label_8006951C;
    case 0x80069520u: goto label_80069520;
    case 0x80069524u: goto label_80069524;
    case 0x80069528u: goto label_80069528;
    case 0x8006952Cu: goto label_8006952C;
    case 0x80069530u: goto label_80069530;
    case 0x80069534u: goto label_80069534;
    case 0x80069538u: goto label_80069538;
    case 0x8006953Cu: goto label_8006953C;
    case 0x80069540u: goto label_80069540;
    case 0x80069544u: goto label_80069544;
    case 0x80069548u: goto label_80069548;
    case 0x8006954Cu: goto label_8006954C;
    case 0x80069550u: goto label_80069550;
    case 0x80069554u: goto label_80069554;
    case 0x80069558u: goto label_80069558;
    case 0x8006955Cu: goto label_8006955C;
    case 0x80069560u: goto label_80069560;
    case 0x80069564u: goto label_80069564;
    case 0x80069568u: goto label_80069568;
    case 0x8006956Cu: goto label_8006956C;
    case 0x80069570u: goto label_80069570;
    case 0x80069574u: goto label_80069574;
    case 0x80069578u: goto label_80069578;
    case 0x8006957Cu: goto label_8006957C;
    case 0x80069580u: goto label_80069580;
    case 0x80069584u: goto label_80069584;
    case 0x80069588u: goto label_80069588;
    case 0x8006958Cu: goto label_8006958C;
    case 0x80069590u: goto label_80069590;
    case 0x80069594u: goto label_80069594;
    case 0x80069598u: goto label_80069598;
    case 0x8006959Cu: goto label_8006959C;
    case 0x800695A0u: goto label_800695A0;
    case 0x800695A4u: goto label_800695A4;
    case 0x800695A8u: goto label_800695A8;
    case 0x800695ACu: goto label_800695AC;
    case 0x800695B0u: goto label_800695B0;
    case 0x800695B4u: goto label_800695B4;
    case 0x800695B8u: goto label_800695B8;
    case 0x800695BCu: goto label_800695BC;
    case 0x800695C0u: goto label_800695C0;
    case 0x800695C4u: goto label_800695C4;
    case 0x800695C8u: goto label_800695C8;
    case 0x800695CCu: goto label_800695CC;
    case 0x800695D0u: goto label_800695D0;
    case 0x800695D4u: goto label_800695D4;
    case 0x800695D8u: goto label_800695D8;
    case 0x800695DCu: goto label_800695DC;
    case 0x800695E0u: goto label_800695E0;
    case 0x800695E4u: goto label_800695E4;
    case 0x800695E8u: goto label_800695E8;
    case 0x800695ECu: goto label_800695EC;
    case 0x800695F0u: goto label_800695F0;
    case 0x800695F4u: goto label_800695F4;
    case 0x800695F8u: goto label_800695F8;
    case 0x800695FCu: goto label_800695FC;
    case 0x80069600u: goto label_80069600;
    case 0x80069604u: goto label_80069604;
    case 0x80069608u: goto label_80069608;
    case 0x8006960Cu: goto label_8006960C;
    case 0x80069610u: goto label_80069610;
    case 0x80069614u: goto label_80069614;
    case 0x80069618u: goto label_80069618;
    case 0x8006961Cu: goto label_8006961C;
    case 0x80069620u: goto label_80069620;
    case 0x80069624u: goto label_80069624;
    case 0x80069628u: goto label_80069628;
    case 0x8006962Cu: goto label_8006962C;
    case 0x80069630u: goto label_80069630;
    case 0x80069634u: goto label_80069634;
    case 0x80069638u: goto label_80069638;
    case 0x8006963Cu: goto label_8006963C;
    case 0x80069640u: goto label_80069640;
    case 0x80069644u: goto label_80069644;
    case 0x80069648u: goto label_80069648;
    case 0x8006964Cu: goto label_8006964C;
    case 0x80069650u: goto label_80069650;
    case 0x80069654u: goto label_80069654;
    case 0x80069658u: goto label_80069658;
    case 0x8006965Cu: goto label_8006965C;
    case 0x80069660u: goto label_80069660;
    case 0x80069664u: goto label_80069664;
    case 0x80069668u: goto label_80069668;
    case 0x8006966Cu: goto label_8006966C;
    case 0x80069670u: goto label_80069670;
    case 0x80069674u: goto label_80069674;
    case 0x80069678u: goto label_80069678;
    case 0x8006967Cu: goto label_8006967C;
    case 0x80069680u: goto label_80069680;
    case 0x80069684u: goto label_80069684;
    case 0x80069688u: goto label_80069688;
    case 0x8006968Cu: goto label_8006968C;
    case 0x80069690u: goto label_80069690;
    case 0x80069694u: goto label_80069694;
    case 0x80069698u: goto label_80069698;
    case 0x8006969Cu: goto label_8006969C;
    case 0x800696A0u: goto label_800696A0;
    case 0x800696A4u: goto label_800696A4;
    case 0x800696A8u: goto label_800696A8;
    case 0x800696ACu: goto label_800696AC;
    case 0x800696B0u: goto label_800696B0;
    case 0x800696B4u: goto label_800696B4;
    case 0x800696B8u: goto label_800696B8;
    case 0x800696BCu: goto label_800696BC;
    case 0x800696C0u: goto label_800696C0;
    case 0x800696C4u: goto label_800696C4;
    case 0x800696C8u: goto label_800696C8;
    case 0x800696CCu: goto label_800696CC;
    case 0x800696D0u: goto label_800696D0;
    case 0x800696D4u: goto label_800696D4;
    case 0x800696D8u: goto label_800696D8;
    case 0x800696DCu: goto label_800696DC;
    case 0x800696E0u: goto label_800696E0;
    case 0x800696E4u: goto label_800696E4;
    case 0x800696E8u: goto label_800696E8;
    case 0x800696ECu: goto label_800696EC;
    case 0x800696F0u: goto label_800696F0;
    case 0x800696F4u: goto label_800696F4;
    case 0x800696F8u: goto label_800696F8;
    case 0x800696FCu: goto label_800696FC;
    case 0x80069700u: goto label_80069700;
    case 0x80069704u: goto label_80069704;
    case 0x80069708u: goto label_80069708;
    case 0x8006970Cu: goto label_8006970C;
    case 0x80069710u: goto label_80069710;
    case 0x80069714u: goto label_80069714;
    case 0x80069718u: goto label_80069718;
    case 0x8006971Cu: goto label_8006971C;
    case 0x80069720u: goto label_80069720;
    case 0x80069724u: goto label_80069724;
    case 0x80069728u: goto label_80069728;
    case 0x8006972Cu: goto label_8006972C;
    case 0x80069730u: goto label_80069730;
    case 0x80069734u: goto label_80069734;
    case 0x80069738u: goto label_80069738;
    case 0x8006973Cu: goto label_8006973C;
    case 0x80069740u: goto label_80069740;
    case 0x80069744u: goto label_80069744;
    case 0x80069748u: goto label_80069748;
    case 0x8006974Cu: goto label_8006974C;
    case 0x80069750u: goto label_80069750;
    case 0x80069754u: goto label_80069754;
    case 0x80069758u: goto label_80069758;
    case 0x8006975Cu: goto label_8006975C;
    case 0x80069760u: goto label_80069760;
    case 0x80069764u: goto label_80069764;
    case 0x80069768u: goto label_80069768;
    case 0x8006976Cu: goto label_8006976C;
    case 0x80069770u: goto label_80069770;
    case 0x80069774u: goto label_80069774;
    case 0x80069778u: goto label_80069778;
    case 0x8006977Cu: goto label_8006977C;
    case 0x80069780u: goto label_80069780;
    case 0x80069784u: goto label_80069784;
    case 0x80069788u: goto label_80069788;
    case 0x8006978Cu: goto label_8006978C;
    case 0x80069790u: goto label_80069790;
    case 0x80069794u: goto label_80069794;
    case 0x80069798u: goto label_80069798;
    case 0x8006979Cu: goto label_8006979C;
    case 0x800697A0u: goto label_800697A0;
    case 0x800697A4u: goto label_800697A4;
    case 0x800697A8u: goto label_800697A8;
    case 0x800697ACu: goto label_800697AC;
    case 0x800697B0u: goto label_800697B0;
    case 0x800697B4u: goto label_800697B4;
    case 0x800697B8u: goto label_800697B8;
    case 0x800697BCu: goto label_800697BC;
    case 0x800697C0u: goto label_800697C0;
    case 0x800697C4u: goto label_800697C4;
    case 0x800697C8u: goto label_800697C8;
    case 0x800697CCu: goto label_800697CC;
    case 0x800697D0u: goto label_800697D0;
    case 0x800697D4u: goto label_800697D4;
    case 0x800697D8u: goto label_800697D8;
    case 0x800697DCu: goto label_800697DC;
    case 0x800697E0u: goto label_800697E0;
    case 0x800697E4u: goto label_800697E4;
    case 0x800697E8u: goto label_800697E8;
    case 0x800697ECu: goto label_800697EC;
    case 0x800697F0u: goto label_800697F0;
    case 0x800697F4u: goto label_800697F4;
    case 0x800697F8u: goto label_800697F8;
    case 0x800697FCu: goto label_800697FC;
    case 0x80069800u: goto label_80069800;
    case 0x80069804u: goto label_80069804;
    case 0x80069808u: goto label_80069808;
    case 0x8006980Cu: goto label_8006980C;
    case 0x80069810u: goto label_80069810;
    case 0x80069814u: goto label_80069814;
    case 0x80069818u: goto label_80069818;
    case 0x8006981Cu: goto label_8006981C;
    case 0x80069820u: goto label_80069820;
    case 0x80069824u: goto label_80069824;
    case 0x80069828u: goto label_80069828;
    case 0x8006982Cu: goto label_8006982C;
    case 0x80069830u: goto label_80069830;
    case 0x80069834u: goto label_80069834;
    case 0x80069838u: goto label_80069838;
    case 0x8006983Cu: goto label_8006983C;
    case 0x80069840u: goto label_80069840;
    case 0x80069844u: goto label_80069844;
    case 0x80069848u: goto label_80069848;
    case 0x8006984Cu: goto label_8006984C;
    case 0x80069850u: goto label_80069850;
    case 0x80069854u: goto label_80069854;
    case 0x80069858u: goto label_80069858;
    case 0x8006985Cu: goto label_8006985C;
    case 0x80069860u: goto label_80069860;
    case 0x80069864u: goto label_80069864;
    case 0x80069868u: goto label_80069868;
    case 0x8006986Cu: goto label_8006986C;
    case 0x80069870u: goto label_80069870;
    case 0x80069874u: goto label_80069874;
    case 0x80069878u: goto label_80069878;
    case 0x8006987Cu: goto label_8006987C;
    case 0x80069880u: goto label_80069880;
    case 0x80069884u: goto label_80069884;
    case 0x80069888u: goto label_80069888;
    case 0x8006988Cu: goto label_8006988C;
    case 0x80069890u: goto label_80069890;
    case 0x80069894u: goto label_80069894;
    case 0x80069898u: goto label_80069898;
    case 0x8006989Cu: goto label_8006989C;
    case 0x800698A0u: goto label_800698A0;
    case 0x800698A4u: goto label_800698A4;
    case 0x800698A8u: goto label_800698A8;
    case 0x800698ACu: goto label_800698AC;
    case 0x800698B0u: goto label_800698B0;
    case 0x800698B4u: goto label_800698B4;
    case 0x800698B8u: goto label_800698B8;
    case 0x800698BCu: goto label_800698BC;
    case 0x800698C0u: goto label_800698C0;
    case 0x800698C4u: goto label_800698C4;
    case 0x800698C8u: goto label_800698C8;
    case 0x800698CCu: goto label_800698CC;
    case 0x800698D0u: goto label_800698D0;
    case 0x800698D4u: goto label_800698D4;
    case 0x800698D8u: goto label_800698D8;
    case 0x800698DCu: goto label_800698DC;
    case 0x800698E0u: goto label_800698E0;
    case 0x800698E4u: goto label_800698E4;
    case 0x800698E8u: goto label_800698E8;
    case 0x800698ECu: goto label_800698EC;
    case 0x800698F0u: goto label_800698F0;
    case 0x800698F4u: goto label_800698F4;
    case 0x800698F8u: goto label_800698F8;
    case 0x800698FCu: goto label_800698FC;
    case 0x80069900u: goto label_80069900;
    case 0x80069904u: goto label_80069904;
    case 0x80069908u: goto label_80069908;
    case 0x8006990Cu: goto label_8006990C;
    case 0x80069910u: goto label_80069910;
    case 0x80069914u: goto label_80069914;
    case 0x80069918u: goto label_80069918;
    case 0x8006991Cu: goto label_8006991C;
    case 0x80069920u: goto label_80069920;
    case 0x80069924u: goto label_80069924;
    case 0x80069928u: goto label_80069928;
    case 0x8006992Cu: goto label_8006992C;
    case 0x80069930u: goto label_80069930;
    case 0x80069934u: goto label_80069934;
    case 0x80069938u: goto label_80069938;
    case 0x8006993Cu: goto label_8006993C;
    case 0x80069940u: goto label_80069940;
    case 0x80069944u: goto label_80069944;
    case 0x80069948u: goto label_80069948;
    case 0x8006994Cu: goto label_8006994C;
    case 0x80069950u: goto label_80069950;
    case 0x80069954u: goto label_80069954;
    case 0x80069958u: goto label_80069958;
    case 0x8006995Cu: goto label_8006995C;
    case 0x80069960u: goto label_80069960;
    case 0x80069964u: goto label_80069964;
    case 0x80069968u: goto label_80069968;
    case 0x8006996Cu: goto label_8006996C;
    case 0x80069970u: goto label_80069970;
    case 0x80069974u: goto label_80069974;
    case 0x80069978u: goto label_80069978;
    case 0x8006997Cu: goto label_8006997C;
    case 0x80069980u: goto label_80069980;
    case 0x80069984u: goto label_80069984;
    case 0x80069988u: goto label_80069988;
    case 0x8006998Cu: goto label_8006998C;
    case 0x80069990u: goto label_80069990;
    case 0x80069994u: goto label_80069994;
    case 0x80069998u: goto label_80069998;
    case 0x8006999Cu: goto label_8006999C;
    case 0x800699A0u: goto label_800699A0;
    case 0x800699A4u: goto label_800699A4;
    case 0x800699A8u: goto label_800699A8;
    case 0x800699ACu: goto label_800699AC;
    case 0x800699B0u: goto label_800699B0;
    case 0x800699B4u: goto label_800699B4;
    case 0x800699B8u: goto label_800699B8;
    case 0x800699BCu: goto label_800699BC;
    case 0x800699C0u: goto label_800699C0;
    case 0x800699C4u: goto label_800699C4;
    case 0x800699C8u: goto label_800699C8;
    case 0x800699CCu: goto label_800699CC;
    case 0x800699D0u: goto label_800699D0;
    case 0x800699D4u: goto label_800699D4;
    case 0x800699D8u: goto label_800699D8;
    case 0x800699DCu: goto label_800699DC;
    case 0x800699E0u: goto label_800699E0;
    case 0x800699E4u: goto label_800699E4;
    case 0x800699E8u: goto label_800699E8;
    case 0x800699ECu: goto label_800699EC;
    case 0x800699F0u: goto label_800699F0;
    case 0x800699F4u: goto label_800699F4;
    case 0x800699F8u: goto label_800699F8;
    case 0x800699FCu: goto label_800699FC;
    case 0x80069A00u: goto label_80069A00;
    case 0x80069A04u: goto label_80069A04;
    case 0x80069A08u: goto label_80069A08;
    case 0x80069A0Cu: goto label_80069A0C;
    case 0x80069A10u: goto label_80069A10;
    case 0x80069A14u: goto label_80069A14;
    case 0x80069A18u: goto label_80069A18;
    case 0x80069A1Cu: goto label_80069A1C;
    case 0x80069A20u: goto label_80069A20;
    case 0x80069A24u: goto label_80069A24;
    case 0x80069A28u: goto label_80069A28;
    case 0x80069A2Cu: goto label_80069A2C;
    case 0x80069A30u: goto label_80069A30;
    case 0x80069A34u: goto label_80069A34;
    case 0x80069A38u: goto label_80069A38;
    case 0x80069A3Cu: goto label_80069A3C;
    case 0x80069A40u: goto label_80069A40;
    case 0x80069A44u: goto label_80069A44;
    case 0x80069A48u: goto label_80069A48;
    case 0x80069A4Cu: goto label_80069A4C;
    case 0x80069A50u: goto label_80069A50;
    case 0x80069A54u: goto label_80069A54;
    case 0x80069A58u: goto label_80069A58;
    case 0x80069A5Cu: goto label_80069A5C;
    case 0x80069A60u: goto label_80069A60;
    case 0x80069A64u: goto label_80069A64;
    case 0x80069A68u: goto label_80069A68;
    case 0x80069A6Cu: goto label_80069A6C;
    case 0x80069A70u: goto label_80069A70;
    case 0x80069A74u: goto label_80069A74;
    case 0x80069A78u: goto label_80069A78;
    case 0x80069A7Cu: goto label_80069A7C;
    case 0x80069A80u: goto label_80069A80;
    case 0x80069A84u: goto label_80069A84;
    case 0x80069A88u: goto label_80069A88;
    case 0x80069A8Cu: goto label_80069A8C;
    case 0x80069A90u: goto label_80069A90;
    case 0x80069A94u: goto label_80069A94;
    case 0x80069A98u: goto label_80069A98;
    case 0x80069A9Cu: goto label_80069A9C;
    case 0x80069AA0u: goto label_80069AA0;
    case 0x80069AA4u: goto label_80069AA4;
    case 0x80069AA8u: goto label_80069AA8;
    case 0x80069AACu: goto label_80069AAC;
    case 0x80069AB0u: goto label_80069AB0;
    case 0x80069AB4u: goto label_80069AB4;
    case 0x80069AB8u: goto label_80069AB8;
    case 0x80069ABCu: goto label_80069ABC;
    case 0x80069AC0u: goto label_80069AC0;
    case 0x80069AC4u: goto label_80069AC4;
    case 0x80069AC8u: goto label_80069AC8;
    case 0x80069ACCu: goto label_80069ACC;
    case 0x80069AD0u: goto label_80069AD0;
    case 0x80069AD4u: goto label_80069AD4;
    case 0x80069AD8u: goto label_80069AD8;
    case 0x80069ADCu: goto label_80069ADC;
    case 0x80069AE0u: goto label_80069AE0;
    case 0x80069AE4u: goto label_80069AE4;
    case 0x80069AE8u: goto label_80069AE8;
    case 0x80069AECu: goto label_80069AEC;
    case 0x80069AF0u: goto label_80069AF0;
    case 0x80069AF4u: goto label_80069AF4;
    case 0x80069AF8u: goto label_80069AF8;
    case 0x80069AFCu: goto label_80069AFC;
    case 0x80069B00u: goto label_80069B00;
    case 0x80069B04u: goto label_80069B04;
    case 0x80069B08u: goto label_80069B08;
    case 0x80069B0Cu: goto label_80069B0C;
    case 0x80069B10u: goto label_80069B10;
    case 0x80069B14u: goto label_80069B14;
    case 0x80069B18u: goto label_80069B18;
    case 0x80069B1Cu: goto label_80069B1C;
    case 0x80069B20u: goto label_80069B20;
    case 0x80069B24u: goto label_80069B24;
    case 0x80069B28u: goto label_80069B28;
    case 0x80069B2Cu: goto label_80069B2C;
    case 0x80069B30u: goto label_80069B30;
    case 0x80069B34u: goto label_80069B34;
    case 0x80069B38u: goto label_80069B38;
    case 0x80069B3Cu: goto label_80069B3C;
    case 0x80069B40u: goto label_80069B40;
    case 0x80069B44u: goto label_80069B44;
    case 0x80069B48u: goto label_80069B48;
    case 0x80069B4Cu: goto label_80069B4C;
    case 0x80069B50u: goto label_80069B50;
    case 0x80069B54u: goto label_80069B54;
    case 0x80069B58u: goto label_80069B58;
    case 0x80069B5Cu: goto label_80069B5C;
    case 0x80069B60u: goto label_80069B60;
    case 0x80069B64u: goto label_80069B64;
    case 0x80069B68u: goto label_80069B68;
    case 0x80069B6Cu: goto label_80069B6C;
    case 0x80069B70u: goto label_80069B70;
    case 0x80069B74u: goto label_80069B74;
    case 0x80069B78u: goto label_80069B78;
    case 0x80069B7Cu: goto label_80069B7C;
    case 0x80069B80u: goto label_80069B80;
    case 0x80069B84u: goto label_80069B84;
    case 0x80069B88u: goto label_80069B88;
    case 0x80069B8Cu: goto label_80069B8C;
    case 0x80069B90u: goto label_80069B90;
    case 0x80069B94u: goto label_80069B94;
    case 0x80069B98u: goto label_80069B98;
    case 0x80069B9Cu: goto label_80069B9C;
    case 0x80069BA0u: goto label_80069BA0;
    case 0x80069BA4u: goto label_80069BA4;
    case 0x80069BA8u: goto label_80069BA8;
    case 0x80069BACu: goto label_80069BAC;
    case 0x80069BB0u: goto label_80069BB0;
    case 0x80069BB4u: goto label_80069BB4;
    case 0x80069BB8u: goto label_80069BB8;
    case 0x80069BBCu: goto label_80069BBC;
    case 0x80069BC0u: goto label_80069BC0;
    case 0x80069BC4u: goto label_80069BC4;
    case 0x80069BC8u: goto label_80069BC8;
    case 0x80069BCCu: goto label_80069BCC;
    case 0x80069BD0u: goto label_80069BD0;
    case 0x80069BD4u: goto label_80069BD4;
    case 0x80069BD8u: goto label_80069BD8;
    case 0x80069BDCu: goto label_80069BDC;
    case 0x80069BE0u: goto label_80069BE0;
    case 0x80069BE4u: goto label_80069BE4;
    case 0x80069BE8u: goto label_80069BE8;
    case 0x80069BECu: goto label_80069BEC;
    case 0x80069BF0u: goto label_80069BF0;
    case 0x80069BF4u: goto label_80069BF4;
    case 0x80069BF8u: goto label_80069BF8;
    case 0x80069BFCu: goto label_80069BFC;
    case 0x80069C00u: goto label_80069C00;
    case 0x80069C04u: goto label_80069C04;
    case 0x80069C08u: goto label_80069C08;
    case 0x80069C0Cu: goto label_80069C0C;
    case 0x80069C10u: goto label_80069C10;
    case 0x80069C14u: goto label_80069C14;
    case 0x80069C18u: goto label_80069C18;
    case 0x80069C1Cu: goto label_80069C1C;
    case 0x80069C20u: goto label_80069C20;
    case 0x80069C24u: goto label_80069C24;
    case 0x80069C28u: goto label_80069C28;
    case 0x80069C2Cu: goto label_80069C2C;
    case 0x80069C30u: goto label_80069C30;
    case 0x80069C34u: goto label_80069C34;
    case 0x80069C38u: goto label_80069C38;
    case 0x80069C3Cu: goto label_80069C3C;
    case 0x80069C40u: goto label_80069C40;
    case 0x80069C44u: goto label_80069C44;
    case 0x80069C48u: goto label_80069C48;
    case 0x80069C4Cu: goto label_80069C4C;
    case 0x80069C50u: goto label_80069C50;
    case 0x80069C54u: goto label_80069C54;
    case 0x80069C58u: goto label_80069C58;
    case 0x80069C5Cu: goto label_80069C5C;
    case 0x80069C60u: goto label_80069C60;
    case 0x80069C64u: goto label_80069C64;
    case 0x80069C68u: goto label_80069C68;
    case 0x80069C6Cu: goto label_80069C6C;
    case 0x80069C70u: goto label_80069C70;
    case 0x80069C74u: goto label_80069C74;
    case 0x80069C78u: goto label_80069C78;
    case 0x80069C7Cu: goto label_80069C7C;
    case 0x80069C80u: goto label_80069C80;
    case 0x80069C84u: goto label_80069C84;
    case 0x80069C88u: goto label_80069C88;
    case 0x80069C8Cu: goto label_80069C8C;
    case 0x80069C90u: goto label_80069C90;
    case 0x80069C94u: goto label_80069C94;
    case 0x80069C98u: goto label_80069C98;
    case 0x80069C9Cu: goto label_80069C9C;
    case 0x80069CA0u: goto label_80069CA0;
    case 0x80069CA4u: goto label_80069CA4;
    case 0x80069CA8u: goto label_80069CA8;
    case 0x80069CACu: goto label_80069CAC;
    case 0x80069CB0u: goto label_80069CB0;
    case 0x80069CB4u: goto label_80069CB4;
    case 0x80069CB8u: goto label_80069CB8;
    case 0x80069CBCu: goto label_80069CBC;
    case 0x80069CC0u: goto label_80069CC0;
    case 0x80069CC4u: goto label_80069CC4;
    case 0x80069CC8u: goto label_80069CC8;
    case 0x80069CCCu: goto label_80069CCC;
    case 0x80069CD0u: goto label_80069CD0;
    case 0x80069CD4u: goto label_80069CD4;
    case 0x80069CD8u: goto label_80069CD8;
    case 0x80069CDCu: goto label_80069CDC;
    case 0x80069CE0u: goto label_80069CE0;
    case 0x80069CE4u: goto label_80069CE4;
    case 0x80069CE8u: goto label_80069CE8;
    case 0x80069CECu: goto label_80069CEC;
    case 0x80069CF0u: goto label_80069CF0;
    case 0x80069CF4u: goto label_80069CF4;
    case 0x80069CF8u: goto label_80069CF8;
    case 0x80069CFCu: goto label_80069CFC;
    case 0x80069D00u: goto label_80069D00;
    case 0x80069D04u: goto label_80069D04;
    case 0x80069D08u: goto label_80069D08;
    case 0x80069D0Cu: goto label_80069D0C;
    case 0x80069D10u: goto label_80069D10;
    case 0x80069D14u: goto label_80069D14;
    case 0x80069D18u: goto label_80069D18;
    case 0x80069D1Cu: goto label_80069D1C;
    case 0x80069D20u: goto label_80069D20;
    case 0x80069D24u: goto label_80069D24;
    case 0x80069D28u: goto label_80069D28;
    case 0x80069D2Cu: goto label_80069D2C;
    case 0x80069D30u: goto label_80069D30;
    case 0x80069D34u: goto label_80069D34;
    case 0x80069D38u: goto label_80069D38;
    case 0x80069D3Cu: goto label_80069D3C;
    case 0x80069D40u: goto label_80069D40;
    case 0x80069D44u: goto label_80069D44;
    case 0x80069D48u: goto label_80069D48;
    case 0x80069D4Cu: goto label_80069D4C;
    case 0x80069D50u: goto label_80069D50;
    case 0x80069D54u: goto label_80069D54;
    case 0x80069D58u: goto label_80069D58;
    case 0x80069D5Cu: goto label_80069D5C;
    case 0x80069D60u: goto label_80069D60;
    case 0x80069D64u: goto label_80069D64;
    case 0x80069D68u: goto label_80069D68;
    case 0x80069D6Cu: goto label_80069D6C;
    case 0x80069D70u: goto label_80069D70;
    case 0x80069D74u: goto label_80069D74;
    case 0x80069D78u: goto label_80069D78;
    case 0x80069D7Cu: goto label_80069D7C;
    case 0x80069D80u: goto label_80069D80;
    case 0x80069D84u: goto label_80069D84;
    case 0x80069D88u: goto label_80069D88;
    case 0x80069D8Cu: goto label_80069D8C;
    case 0x80069D90u: goto label_80069D90;
    case 0x80069D94u: goto label_80069D94;
    case 0x80069D98u: goto label_80069D98;
    case 0x80069D9Cu: goto label_80069D9C;
    case 0x80069DA0u: goto label_80069DA0;
    case 0x80069DA4u: goto label_80069DA4;
    case 0x80069DA8u: goto label_80069DA8;
    case 0x80069DACu: goto label_80069DAC;
    case 0x80069DB0u: goto label_80069DB0;
    case 0x80069DB4u: goto label_80069DB4;
    case 0x80069DB8u: goto label_80069DB8;
    case 0x80069DBCu: goto label_80069DBC;
    case 0x80069DC0u: goto label_80069DC0;
    case 0x80069DC4u: goto label_80069DC4;
    case 0x80069DC8u: goto label_80069DC8;
    case 0x80069DCCu: goto label_80069DCC;
    case 0x80069DD0u: goto label_80069DD0;
    case 0x80069DD4u: goto label_80069DD4;
    case 0x80069DD8u: goto label_80069DD8;
    case 0x80069DDCu: goto label_80069DDC;
    case 0x80069DE0u: goto label_80069DE0;
    case 0x80069DE4u: goto label_80069DE4;
    case 0x80069DE8u: goto label_80069DE8;
    case 0x80069DECu: goto label_80069DEC;
    case 0x80069DF0u: goto label_80069DF0;
    case 0x80069DF4u: goto label_80069DF4;
    case 0x80069DF8u: goto label_80069DF8;
    case 0x80069DFCu: goto label_80069DFC;
    case 0x80069E00u: goto label_80069E00;
    case 0x80069E04u: goto label_80069E04;
    case 0x80069E08u: goto label_80069E08;
    case 0x80069E0Cu: goto label_80069E0C;
    case 0x80069E10u: goto label_80069E10;
    case 0x80069E14u: goto label_80069E14;
    case 0x80069E18u: goto label_80069E18;
    case 0x80069E1Cu: goto label_80069E1C;
    case 0x80069E20u: goto label_80069E20;
    case 0x80069E24u: goto label_80069E24;
    case 0x80069E28u: goto label_80069E28;
    case 0x80069E2Cu: goto label_80069E2C;
    case 0x80069E30u: goto label_80069E30;
    case 0x80069E34u: goto label_80069E34;
    case 0x80069E38u: goto label_80069E38;
    case 0x80069E3Cu: goto label_80069E3C;
    case 0x80069E40u: goto label_80069E40;
    case 0x80069E44u: goto label_80069E44;
    case 0x80069E48u: goto label_80069E48;
    case 0x80069E4Cu: goto label_80069E4C;
    case 0x80069E50u: goto label_80069E50;
    case 0x80069E54u: goto label_80069E54;
    case 0x80069E58u: goto label_80069E58;
    case 0x80069E5Cu: goto label_80069E5C;
    case 0x80069E60u: goto label_80069E60;
    case 0x80069E64u: goto label_80069E64;
    case 0x80069E68u: goto label_80069E68;
    case 0x80069E6Cu: goto label_80069E6C;
    case 0x80069E70u: goto label_80069E70;
    case 0x80069E74u: goto label_80069E74;
    case 0x80069E78u: goto label_80069E78;
    case 0x80069E7Cu: goto label_80069E7C;
    case 0x80069E80u: goto label_80069E80;
    case 0x80069E84u: goto label_80069E84;
    case 0x80069E88u: goto label_80069E88;
    case 0x80069E8Cu: goto label_80069E8C;
    case 0x80069E90u: goto label_80069E90;
    case 0x80069E94u: goto label_80069E94;
    case 0x80069E98u: goto label_80069E98;
    case 0x80069E9Cu: goto label_80069E9C;
    case 0x80069EA0u: goto label_80069EA0;
    case 0x80069EA4u: goto label_80069EA4;
    case 0x80069EA8u: goto label_80069EA8;
    case 0x80069EACu: goto label_80069EAC;
    case 0x80069EB0u: goto label_80069EB0;
    case 0x80069EB4u: goto label_80069EB4;
    case 0x80069EB8u: goto label_80069EB8;
    case 0x80069EBCu: goto label_80069EBC;
    case 0x80069EC0u: goto label_80069EC0;
    case 0x80069EC4u: goto label_80069EC4;
    case 0x80069EC8u: goto label_80069EC8;
    case 0x80069ECCu: goto label_80069ECC;
    case 0x80069ED0u: goto label_80069ED0;
    case 0x80069ED4u: goto label_80069ED4;
    case 0x80069ED8u: goto label_80069ED8;
    case 0x80069EDCu: goto label_80069EDC;
    case 0x80069EE0u: goto label_80069EE0;
    case 0x80069EE4u: goto label_80069EE4;
    case 0x80069EE8u: goto label_80069EE8;
    case 0x80069EECu: goto label_80069EEC;
    case 0x80069EF0u: goto label_80069EF0;
    case 0x80069EF4u: goto label_80069EF4;
    case 0x80069EF8u: goto label_80069EF8;
    case 0x80069EFCu: goto label_80069EFC;
    case 0x80069F00u: goto label_80069F00;
    case 0x80069F04u: goto label_80069F04;
    case 0x80069F08u: goto label_80069F08;
    case 0x80069F0Cu: goto label_80069F0C;
    case 0x80069F10u: goto label_80069F10;
    case 0x80069F14u: goto label_80069F14;
    case 0x80069F18u: goto label_80069F18;
    case 0x80069F1Cu: goto label_80069F1C;
    case 0x80069F20u: goto label_80069F20;
    case 0x80069F24u: goto label_80069F24;
    case 0x80069F28u: goto label_80069F28;
    case 0x80069F2Cu: goto label_80069F2C;
    case 0x80069F30u: goto label_80069F30;
    case 0x80069F34u: goto label_80069F34;
    case 0x80069F38u: goto label_80069F38;
    case 0x80069F3Cu: goto label_80069F3C;
    case 0x80069F40u: goto label_80069F40;
    case 0x80069F44u: goto label_80069F44;
    case 0x80069F48u: goto label_80069F48;
    case 0x80069F4Cu: goto label_80069F4C;
    case 0x80069F50u: goto label_80069F50;
    case 0x80069F54u: goto label_80069F54;
    case 0x80069F58u: goto label_80069F58;
    case 0x80069F5Cu: goto label_80069F5C;
    case 0x80069F60u: goto label_80069F60;
    case 0x80069F64u: goto label_80069F64;
    case 0x80069F68u: goto label_80069F68;
    case 0x80069F6Cu: goto label_80069F6C;
    case 0x80069F70u: goto label_80069F70;
    case 0x80069F74u: goto label_80069F74;
    case 0x80069F78u: goto label_80069F78;
    case 0x80069F7Cu: goto label_80069F7C;
    case 0x80069F80u: goto label_80069F80;
    case 0x80069F84u: goto label_80069F84;
    case 0x80069F88u: goto label_80069F88;
    case 0x80069F8Cu: goto label_80069F8C;
    case 0x80069F90u: goto label_80069F90;
    case 0x80069F94u: goto label_80069F94;
    case 0x80069F98u: goto label_80069F98;
    case 0x80069F9Cu: goto label_80069F9C;
    case 0x80069FA0u: goto label_80069FA0;
    case 0x80069FA4u: goto label_80069FA4;
    case 0x80069FA8u: goto label_80069FA8;
    case 0x80069FACu: goto label_80069FAC;
    case 0x80069FB0u: goto label_80069FB0;
    case 0x80069FB4u: goto label_80069FB4;
    case 0x80069FB8u: goto label_80069FB8;
    case 0x80069FBCu: goto label_80069FBC;
    case 0x80069FC0u: goto label_80069FC0;
    case 0x80069FC4u: goto label_80069FC4;
    case 0x80069FC8u: goto label_80069FC8;
    case 0x80069FCCu: goto label_80069FCC;
    case 0x80069FD0u: goto label_80069FD0;
    case 0x80069FD4u: goto label_80069FD4;
    case 0x80069FD8u: goto label_80069FD8;
    case 0x80069FDCu: goto label_80069FDC;
    case 0x80069FE0u: goto label_80069FE0;
    case 0x80069FE4u: goto label_80069FE4;
    case 0x80069FE8u: goto label_80069FE8;
    case 0x80069FECu: goto label_80069FEC;
    case 0x80069FF0u: goto label_80069FF0;
    case 0x80069FF4u: goto label_80069FF4;
    case 0x80069FF8u: goto label_80069FF8;
    case 0x80069FFCu: goto label_80069FFC;
    case 0x8006A000u: goto label_8006A000;
    case 0x8006A004u: goto label_8006A004;
    case 0x8006A008u: goto label_8006A008;
    case 0x8006A00Cu: goto label_8006A00C;
    case 0x8006A010u: goto label_8006A010;
    case 0x8006A014u: goto label_8006A014;
    case 0x8006A018u: goto label_8006A018;
    case 0x8006A01Cu: goto label_8006A01C;
    case 0x8006A020u: goto label_8006A020;
    case 0x8006A024u: goto label_8006A024;
    case 0x8006A028u: goto label_8006A028;
    case 0x8006A02Cu: goto label_8006A02C;
    case 0x8006A030u: goto label_8006A030;
    case 0x8006A034u: goto label_8006A034;
    case 0x8006A038u: goto label_8006A038;
    case 0x8006A03Cu: goto label_8006A03C;
    case 0x8006A040u: goto label_8006A040;
    case 0x8006A044u: goto label_8006A044;
    case 0x8006A048u: goto label_8006A048;
    case 0x8006A04Cu: goto label_8006A04C;
    case 0x8006A050u: goto label_8006A050;
    case 0x8006A054u: goto label_8006A054;
    case 0x8006A058u: goto label_8006A058;
    case 0x8006A05Cu: goto label_8006A05C;
    case 0x8006A060u: goto label_8006A060;
    case 0x8006A064u: goto label_8006A064;
    case 0x8006A068u: goto label_8006A068;
    case 0x8006A06Cu: goto label_8006A06C;
    case 0x8006A070u: goto label_8006A070;
    case 0x8006A074u: goto label_8006A074;
    case 0x8006A078u: goto label_8006A078;
    case 0x8006A07Cu: goto label_8006A07C;
    case 0x8006A080u: goto label_8006A080;
    case 0x8006A084u: goto label_8006A084;
    case 0x8006A088u: goto label_8006A088;
    case 0x8006A08Cu: goto label_8006A08C;
    case 0x8006A090u: goto label_8006A090;
    case 0x8006A094u: goto label_8006A094;
    case 0x8006A098u: goto label_8006A098;
    case 0x8006A09Cu: goto label_8006A09C;
    case 0x8006A0A0u: goto label_8006A0A0;
    case 0x8006A0A4u: goto label_8006A0A4;
    case 0x8006A0A8u: goto label_8006A0A8;
    case 0x8006A0ACu: goto label_8006A0AC;
    case 0x8006A0B0u: goto label_8006A0B0;
    case 0x8006A0B4u: goto label_8006A0B4;
    case 0x8006A0B8u: goto label_8006A0B8;
    case 0x8006A0BCu: goto label_8006A0BC;
    case 0x8006A0C0u: goto label_8006A0C0;
    case 0x8006A0C4u: goto label_8006A0C4;
    case 0x8006A0C8u: goto label_8006A0C8;
    case 0x8006A0CCu: goto label_8006A0CC;
    case 0x8006A0D0u: goto label_8006A0D0;
    case 0x8006A0D4u: goto label_8006A0D4;
    case 0x8006A0D8u: goto label_8006A0D8;
    case 0x8006A0DCu: goto label_8006A0DC;
    case 0x8006A0E0u: goto label_8006A0E0;
    case 0x8006A0E4u: goto label_8006A0E4;
    case 0x8006A0E8u: goto label_8006A0E8;
    case 0x8006A0ECu: goto label_8006A0EC;
    case 0x8006A0F0u: goto label_8006A0F0;
    case 0x8006A0F4u: goto label_8006A0F4;
    case 0x8006A0F8u: goto label_8006A0F8;
    case 0x8006A0FCu: goto label_8006A0FC;
    case 0x8006A100u: goto label_8006A100;
    case 0x8006A104u: goto label_8006A104;
    case 0x8006A108u: goto label_8006A108;
    case 0x8006A10Cu: goto label_8006A10C;
    case 0x8006A110u: goto label_8006A110;
    case 0x8006A114u: goto label_8006A114;
    case 0x8006A118u: goto label_8006A118;
    case 0x8006A11Cu: goto label_8006A11C;
    case 0x8006A120u: goto label_8006A120;
    case 0x8006A124u: goto label_8006A124;
    case 0x8006A128u: goto label_8006A128;
    case 0x8006A12Cu: goto label_8006A12C;
    case 0x8006A130u: goto label_8006A130;
    case 0x8006A134u: goto label_8006A134;
    case 0x8006A138u: goto label_8006A138;
    case 0x8006A13Cu: goto label_8006A13C;
    case 0x8006A140u: goto label_8006A140;
    case 0x8006A144u: goto label_8006A144;
    case 0x8006A148u: goto label_8006A148;
    case 0x8006A14Cu: goto label_8006A14C;
    case 0x8006A150u: goto label_8006A150;
    case 0x8006A154u: goto label_8006A154;
    case 0x8006A158u: goto label_8006A158;
    case 0x8006A15Cu: goto label_8006A15C;
    case 0x8006A160u: goto label_8006A160;
    case 0x8006A164u: goto label_8006A164;
    case 0x8006A168u: goto label_8006A168;
    case 0x8006A16Cu: goto label_8006A16C;
    case 0x8006A170u: goto label_8006A170;
    case 0x8006A174u: goto label_8006A174;
    case 0x8006A178u: goto label_8006A178;
    case 0x8006A17Cu: goto label_8006A17C;
    case 0x8006A180u: goto label_8006A180;
    case 0x8006A184u: goto label_8006A184;
    case 0x8006A188u: goto label_8006A188;
    case 0x8006A18Cu: goto label_8006A18C;
    case 0x8006A190u: goto label_8006A190;
    case 0x8006A194u: goto label_8006A194;
    case 0x8006A198u: goto label_8006A198;
    case 0x8006A19Cu: goto label_8006A19C;
    case 0x8006A1A0u: goto label_8006A1A0;
    case 0x8006A1A4u: goto label_8006A1A4;
    case 0x8006A1A8u: goto label_8006A1A8;
    case 0x8006A1ACu: goto label_8006A1AC;
    case 0x8006A1B0u: goto label_8006A1B0;
    case 0x8006A1B4u: goto label_8006A1B4;
    case 0x8006A1B8u: goto label_8006A1B8;
    case 0x8006A1BCu: goto label_8006A1BC;
    case 0x8006A1C0u: goto label_8006A1C0;
    case 0x8006A1C4u: goto label_8006A1C4;
    case 0x8006A1C8u: goto label_8006A1C8;
    case 0x8006A1CCu: goto label_8006A1CC;
    case 0x8006A1D0u: goto label_8006A1D0;
    case 0x8006A1D4u: goto label_8006A1D4;
    case 0x8006A1D8u: goto label_8006A1D8;
    case 0x8006A1DCu: goto label_8006A1DC;
    case 0x8006A1E0u: goto label_8006A1E0;
    case 0x8006A1E4u: goto label_8006A1E4;
    case 0x8006A1E8u: goto label_8006A1E8;
    case 0x8006A1ECu: goto label_8006A1EC;
    case 0x8006A1F0u: goto label_8006A1F0;
    case 0x8006A1F4u: goto label_8006A1F4;
    case 0x8006A1F8u: goto label_8006A1F8;
    case 0x8006A1FCu: goto label_8006A1FC;
    case 0x8006A200u: goto label_8006A200;
    case 0x8006A204u: goto label_8006A204;
    case 0x8006A208u: goto label_8006A208;
    case 0x8006A20Cu: goto label_8006A20C;
    case 0x8006A210u: goto label_8006A210;
    case 0x8006A214u: goto label_8006A214;
    case 0x8006A218u: goto label_8006A218;
    case 0x8006A21Cu: goto label_8006A21C;
    case 0x8006A220u: goto label_8006A220;
    case 0x8006A224u: goto label_8006A224;
    case 0x8006A228u: goto label_8006A228;
    case 0x8006A22Cu: goto label_8006A22C;
    case 0x8006A230u: goto label_8006A230;
    case 0x8006A234u: goto label_8006A234;
    case 0x8006A238u: goto label_8006A238;
    case 0x8006A23Cu: goto label_8006A23C;
    case 0x8006A240u: goto label_8006A240;
    case 0x8006A244u: goto label_8006A244;
    case 0x8006A248u: goto label_8006A248;
    case 0x8006A24Cu: goto label_8006A24C;
    case 0x8006A250u: goto label_8006A250;
    case 0x8006A254u: goto label_8006A254;
    case 0x8006A258u: goto label_8006A258;
    case 0x8006A25Cu: goto label_8006A25C;
    case 0x8006A260u: goto label_8006A260;
    case 0x8006A264u: goto label_8006A264;
    case 0x8006A268u: goto label_8006A268;
    case 0x8006A26Cu: goto label_8006A26C;
    case 0x8006A270u: goto label_8006A270;
    case 0x8006A274u: goto label_8006A274;
    case 0x8006A278u: goto label_8006A278;
    case 0x8006A27Cu: goto label_8006A27C;
    case 0x8006A280u: goto label_8006A280;
    case 0x8006A284u: goto label_8006A284;
    case 0x8006A288u: goto label_8006A288;
    case 0x8006A28Cu: goto label_8006A28C;
    case 0x8006A290u: goto label_8006A290;
    case 0x8006A294u: goto label_8006A294;
    case 0x8006A298u: goto label_8006A298;
    case 0x8006A29Cu: goto label_8006A29C;
    case 0x8006A2A0u: goto label_8006A2A0;
    case 0x8006A2A4u: goto label_8006A2A4;
    case 0x8006A2A8u: goto label_8006A2A8;
    case 0x8006A2ACu: goto label_8006A2AC;
    case 0x8006A2B0u: goto label_8006A2B0;
    case 0x8006A2B4u: goto label_8006A2B4;
    case 0x8006A2B8u: goto label_8006A2B8;
    case 0x8006A2BCu: goto label_8006A2BC;
    case 0x8006A2C0u: goto label_8006A2C0;
    case 0x8006A2C4u: goto label_8006A2C4;
    case 0x8006A2C8u: goto label_8006A2C8;
    case 0x8006A2CCu: goto label_8006A2CC;
    case 0x8006A2D0u: goto label_8006A2D0;
    case 0x8006A2D4u: goto label_8006A2D4;
    case 0x8006A2D8u: goto label_8006A2D8;
    case 0x8006A2DCu: goto label_8006A2DC;
    case 0x8006A2E0u: goto label_8006A2E0;
    case 0x8006A2E4u: goto label_8006A2E4;
    case 0x8006A2E8u: goto label_8006A2E8;
    case 0x8006A2ECu: goto label_8006A2EC;
    case 0x8006A2F0u: goto label_8006A2F0;
    case 0x8006A2F4u: goto label_8006A2F4;
    case 0x8006A2F8u: goto label_8006A2F8;
    case 0x8006A2FCu: goto label_8006A2FC;
    case 0x8006A300u: goto label_8006A300;
    case 0x8006A304u: goto label_8006A304;
    case 0x8006A308u: goto label_8006A308;
    case 0x8006A30Cu: goto label_8006A30C;
    case 0x8006A310u: goto label_8006A310;
    case 0x8006A314u: goto label_8006A314;
    case 0x8006A318u: goto label_8006A318;
    case 0x8006A31Cu: goto label_8006A31C;
    case 0x8006A320u: goto label_8006A320;
    case 0x8006A324u: goto label_8006A324;
    case 0x8006A328u: goto label_8006A328;
    case 0x8006A32Cu: goto label_8006A32C;
    case 0x8006A330u: goto label_8006A330;
    case 0x8006A334u: goto label_8006A334;
    case 0x8006A338u: goto label_8006A338;
    case 0x8006A33Cu: goto label_8006A33C;
    case 0x8006A340u: goto label_8006A340;
    case 0x8006A344u: goto label_8006A344;
    case 0x8006A348u: goto label_8006A348;
    case 0x8006A34Cu: goto label_8006A34C;
    case 0x8006A350u: goto label_8006A350;
    case 0x8006A354u: goto label_8006A354;
    case 0x8006A358u: goto label_8006A358;
    case 0x8006A35Cu: goto label_8006A35C;
    case 0x8006A360u: goto label_8006A360;
    case 0x8006A364u: goto label_8006A364;
    case 0x8006A368u: goto label_8006A368;
    case 0x8006A36Cu: goto label_8006A36C;
    case 0x8006A370u: goto label_8006A370;
    case 0x8006A374u: goto label_8006A374;
    case 0x8006A378u: goto label_8006A378;
    case 0x8006A37Cu: goto label_8006A37C;
    case 0x8006A380u: goto label_8006A380;
    case 0x8006A384u: goto label_8006A384;
    case 0x8006A388u: goto label_8006A388;
    case 0x8006A38Cu: goto label_8006A38C;
    case 0x8006A390u: goto label_8006A390;
    case 0x8006A394u: goto label_8006A394;
    case 0x8006A398u: goto label_8006A398;
    case 0x8006A39Cu: goto label_8006A39C;
    case 0x8006A3A0u: goto label_8006A3A0;
    case 0x8006A3A4u: goto label_8006A3A4;
    case 0x8006A3A8u: goto label_8006A3A8;
    case 0x8006A3ACu: goto label_8006A3AC;
    case 0x8006A3B0u: goto label_8006A3B0;
    case 0x8006A3B4u: goto label_8006A3B4;
    case 0x8006A3B8u: goto label_8006A3B8;
    case 0x8006A3BCu: goto label_8006A3BC;
    case 0x8006A3C0u: goto label_8006A3C0;
    case 0x8006A3C4u: goto label_8006A3C4;
    case 0x8006A3C8u: goto label_8006A3C8;
    case 0x8006A3CCu: goto label_8006A3CC;
    case 0x8006A3D0u: goto label_8006A3D0;
    case 0x8006A3D4u: goto label_8006A3D4;
    case 0x8006A3D8u: goto label_8006A3D8;
    case 0x8006A3DCu: goto label_8006A3DC;
    case 0x8006A3E0u: goto label_8006A3E0;
    case 0x8006A3E4u: goto label_8006A3E4;
    case 0x8006A3E8u: goto label_8006A3E8;
    case 0x8006A3ECu: goto label_8006A3EC;
    case 0x8006A3F0u: goto label_8006A3F0;
    case 0x8006A3F4u: goto label_8006A3F4;
    case 0x8006A3F8u: goto label_8006A3F8;
    case 0x8006A3FCu: goto label_8006A3FC;
    case 0x8006A400u: goto label_8006A400;
    case 0x8006A404u: goto label_8006A404;
    case 0x8006A408u: goto label_8006A408;
    case 0x8006A40Cu: goto label_8006A40C;
    case 0x8006A410u: goto label_8006A410;
    case 0x8006A414u: goto label_8006A414;
    case 0x8006A418u: goto label_8006A418;
    case 0x8006A41Cu: goto label_8006A41C;
    case 0x8006A420u: goto label_8006A420;
    case 0x8006A424u: goto label_8006A424;
    case 0x8006A428u: goto label_8006A428;
    case 0x8006A42Cu: goto label_8006A42C;
    case 0x8006A430u: goto label_8006A430;
    case 0x8006A434u: goto label_8006A434;
    case 0x8006A438u: goto label_8006A438;
    case 0x8006A43Cu: goto label_8006A43C;
    case 0x8006A440u: goto label_8006A440;
    case 0x8006A444u: goto label_8006A444;
    case 0x8006A448u: goto label_8006A448;
    case 0x8006A44Cu: goto label_8006A44C;
    case 0x8006A450u: goto label_8006A450;
    case 0x8006A454u: goto label_8006A454;
    case 0x8006A458u: goto label_8006A458;
    case 0x8006A45Cu: goto label_8006A45C;
    case 0x8006A460u: goto label_8006A460;
    case 0x8006A464u: goto label_8006A464;
    case 0x8006A468u: goto label_8006A468;
    case 0x8006A46Cu: goto label_8006A46C;
    case 0x8006A470u: goto label_8006A470;
    case 0x8006A474u: goto label_8006A474;
    case 0x8006A478u: goto label_8006A478;
    case 0x8006A47Cu: goto label_8006A47C;
    case 0x8006A480u: goto label_8006A480;
    case 0x8006A484u: goto label_8006A484;
    case 0x8006A488u: goto label_8006A488;
    case 0x8006A48Cu: goto label_8006A48C;
    case 0x8006A490u: goto label_8006A490;
    case 0x8006A494u: goto label_8006A494;
    case 0x8006A498u: goto label_8006A498;
    case 0x8006A49Cu: goto label_8006A49C;
    case 0x8006A4A0u: goto label_8006A4A0;
    case 0x8006A4A4u: goto label_8006A4A4;
    case 0x8006A4A8u: goto label_8006A4A8;
    case 0x8006A4ACu: goto label_8006A4AC;
    case 0x8006A4B0u: goto label_8006A4B0;
    case 0x8006A4B4u: goto label_8006A4B4;
    case 0x8006A4B8u: goto label_8006A4B8;
    case 0x8006A4BCu: goto label_8006A4BC;
    case 0x8006A4C0u: goto label_8006A4C0;
    case 0x8006A4C4u: goto label_8006A4C4;
    case 0x8006A4C8u: goto label_8006A4C8;
    case 0x8006A4CCu: goto label_8006A4CC;
    case 0x8006A4D0u: goto label_8006A4D0;
    case 0x8006A4D4u: goto label_8006A4D4;
    case 0x8006A4D8u: goto label_8006A4D8;
    case 0x8006A4DCu: goto label_8006A4DC;
    case 0x8006A4E0u: goto label_8006A4E0;
    case 0x8006A4E4u: goto label_8006A4E4;
    case 0x8006A4E8u: goto label_8006A4E8;
    case 0x8006A4ECu: goto label_8006A4EC;
    case 0x8006A4F0u: goto label_8006A4F0;
    case 0x8006A4F4u: goto label_8006A4F4;
    case 0x8006A4F8u: goto label_8006A4F8;
    case 0x8006A4FCu: goto label_8006A4FC;
    case 0x8006A500u: goto label_8006A500;
    case 0x8006A504u: goto label_8006A504;
    case 0x8006A508u: goto label_8006A508;
    case 0x8006A50Cu: goto label_8006A50C;
    case 0x8006A510u: goto label_8006A510;
    case 0x8006A514u: goto label_8006A514;
    case 0x8006A518u: goto label_8006A518;
    case 0x8006A51Cu: goto label_8006A51C;
    case 0x8006A520u: goto label_8006A520;
    case 0x8006A524u: goto label_8006A524;
    case 0x8006A528u: goto label_8006A528;
    case 0x8006A52Cu: goto label_8006A52C;
    case 0x8006A530u: goto label_8006A530;
    case 0x8006A534u: goto label_8006A534;
    case 0x8006A538u: goto label_8006A538;
    case 0x8006A53Cu: goto label_8006A53C;
    case 0x8006A540u: goto label_8006A540;
    case 0x8006A544u: goto label_8006A544;
    case 0x8006A548u: goto label_8006A548;
    case 0x8006A54Cu: goto label_8006A54C;
    case 0x8006A550u: goto label_8006A550;
    case 0x8006A554u: goto label_8006A554;
    case 0x8006A558u: goto label_8006A558;
    case 0x8006A55Cu: goto label_8006A55C;
    case 0x8006A560u: goto label_8006A560;
    case 0x8006A564u: goto label_8006A564;
    case 0x8006A568u: goto label_8006A568;
    case 0x8006A56Cu: goto label_8006A56C;
    case 0x8006A570u: goto label_8006A570;
    case 0x8006A574u: goto label_8006A574;
    case 0x8006A578u: goto label_8006A578;
    case 0x8006A57Cu: goto label_8006A57C;
    case 0x8006A580u: goto label_8006A580;
    case 0x8006A584u: goto label_8006A584;
    case 0x8006A588u: goto label_8006A588;
    case 0x8006A58Cu: goto label_8006A58C;
    case 0x8006A590u: goto label_8006A590;
    case 0x8006A594u: goto label_8006A594;
    case 0x8006A598u: goto label_8006A598;
    case 0x8006A59Cu: goto label_8006A59C;
    case 0x8006A5A0u: goto label_8006A5A0;
    case 0x8006A5A4u: goto label_8006A5A4;
    case 0x8006A5A8u: goto label_8006A5A8;
    case 0x8006A5ACu: goto label_8006A5AC;
    case 0x8006A5B0u: goto label_8006A5B0;
    case 0x8006A5B4u: goto label_8006A5B4;
    case 0x8006A5B8u: goto label_8006A5B8;
    case 0x8006A5BCu: goto label_8006A5BC;
    case 0x8006A5C0u: goto label_8006A5C0;
    case 0x8006A5C4u: goto label_8006A5C4;
    case 0x8006A5C8u: goto label_8006A5C8;
    case 0x8006A5CCu: goto label_8006A5CC;
    case 0x8006A5D0u: goto label_8006A5D0;
    case 0x8006A5D4u: goto label_8006A5D4;
    case 0x8006A5D8u: goto label_8006A5D8;
    case 0x8006A5DCu: goto label_8006A5DC;
    case 0x8006A5E0u: goto label_8006A5E0;
    case 0x8006A5E4u: goto label_8006A5E4;
    case 0x8006A5E8u: goto label_8006A5E8;
    case 0x8006A5ECu: goto label_8006A5EC;
    case 0x8006A5F0u: goto label_8006A5F0;
    case 0x8006A5F4u: goto label_8006A5F4;
    case 0x8006A5F8u: goto label_8006A5F8;
    case 0x8006A5FCu: goto label_8006A5FC;
    case 0x8006A600u: goto label_8006A600;
    case 0x8006A604u: goto label_8006A604;
    case 0x8006A608u: goto label_8006A608;
    case 0x8006A60Cu: goto label_8006A60C;
    case 0x8006A610u: goto label_8006A610;
    case 0x8006A614u: goto label_8006A614;
    case 0x8006A618u: goto label_8006A618;
    case 0x8006A61Cu: goto label_8006A61C;
    case 0x8006A620u: goto label_8006A620;
    case 0x8006A624u: goto label_8006A624;
    case 0x8006A628u: goto label_8006A628;
    case 0x8006A62Cu: goto label_8006A62C;
    case 0x8006A630u: goto label_8006A630;
    case 0x8006A634u: goto label_8006A634;
    case 0x8006A638u: goto label_8006A638;
    case 0x8006A63Cu: goto label_8006A63C;
    case 0x8006A640u: goto label_8006A640;
    case 0x8006A644u: goto label_8006A644;
    case 0x8006A648u: goto label_8006A648;
    case 0x8006A64Cu: goto label_8006A64C;
    case 0x8006A650u: goto label_8006A650;
    case 0x8006A654u: goto label_8006A654;
    case 0x8006A658u: goto label_8006A658;
    case 0x8006A65Cu: goto label_8006A65C;
    case 0x8006A660u: goto label_8006A660;
    case 0x8006A664u: goto label_8006A664;
    case 0x8006A668u: goto label_8006A668;
    case 0x8006A66Cu: goto label_8006A66C;
    case 0x8006A670u: goto label_8006A670;
    case 0x8006A674u: goto label_8006A674;
    case 0x8006A678u: goto label_8006A678;
    case 0x8006A67Cu: goto label_8006A67C;
    case 0x8006A680u: goto label_8006A680;
    case 0x8006A684u: goto label_8006A684;
    case 0x8006A688u: goto label_8006A688;
    case 0x8006A68Cu: goto label_8006A68C;
    case 0x8006A690u: goto label_8006A690;
    case 0x8006A694u: goto label_8006A694;
    case 0x8006A698u: goto label_8006A698;
    case 0x8006A69Cu: goto label_8006A69C;
    case 0x8006A6A0u: goto label_8006A6A0;
    case 0x8006A6A4u: goto label_8006A6A4;
    case 0x8006A6A8u: goto label_8006A6A8;
    case 0x8006A6ACu: goto label_8006A6AC;
    case 0x8006A6B0u: goto label_8006A6B0;
    case 0x8006A6B4u: goto label_8006A6B4;
    case 0x8006A6B8u: goto label_8006A6B8;
    case 0x8006A6BCu: goto label_8006A6BC;
    case 0x8006A6C0u: goto label_8006A6C0;
    case 0x8006A6C4u: goto label_8006A6C4;
    case 0x8006A6C8u: goto label_8006A6C8;
    case 0x8006A6CCu: goto label_8006A6CC;
    case 0x8006A6D0u: goto label_8006A6D0;
    case 0x8006A6D4u: goto label_8006A6D4;
    case 0x8006A6D8u: goto label_8006A6D8;
    case 0x8006A6DCu: goto label_8006A6DC;
    case 0x8006A6E0u: goto label_8006A6E0;
    case 0x8006A6E4u: goto label_8006A6E4;
    case 0x8006A6E8u: goto label_8006A6E8;
    case 0x8006A6ECu: goto label_8006A6EC;
    case 0x8006A6F0u: goto label_8006A6F0;
    case 0x8006A6F4u: goto label_8006A6F4;
    case 0x8006A6F8u: goto label_8006A6F8;
    case 0x8006A6FCu: goto label_8006A6FC;
    case 0x8006A700u: goto label_8006A700;
    case 0x8006A704u: goto label_8006A704;
    case 0x8006A708u: goto label_8006A708;
    case 0x8006A70Cu: goto label_8006A70C;
    case 0x8006A710u: goto label_8006A710;
    case 0x8006A714u: goto label_8006A714;
    case 0x8006A718u: goto label_8006A718;
    case 0x8006A71Cu: goto label_8006A71C;
    case 0x8006A720u: goto label_8006A720;
    case 0x8006A724u: goto label_8006A724;
    case 0x8006A728u: goto label_8006A728;
    case 0x8006A72Cu: goto label_8006A72C;
    case 0x8006A730u: goto label_8006A730;
    case 0x8006A734u: goto label_8006A734;
    case 0x8006A738u: goto label_8006A738;
    case 0x8006A73Cu: goto label_8006A73C;
    case 0x8006A740u: goto label_8006A740;
    case 0x8006A744u: goto label_8006A744;
    case 0x8006A748u: goto label_8006A748;
    case 0x8006A74Cu: goto label_8006A74C;
    case 0x8006A750u: goto label_8006A750;
    case 0x8006A754u: goto label_8006A754;
    case 0x8006A758u: goto label_8006A758;
    case 0x8006A75Cu: goto label_8006A75C;
    case 0x8006A760u: goto label_8006A760;
    case 0x8006A764u: goto label_8006A764;
    case 0x8006A768u: goto label_8006A768;
    case 0x8006A76Cu: goto label_8006A76C;
    case 0x8006A770u: goto label_8006A770;
    case 0x8006A774u: goto label_8006A774;
    case 0x8006A778u: goto label_8006A778;
    case 0x8006A77Cu: goto label_8006A77C;
    case 0x8006A780u: goto label_8006A780;
    case 0x8006A784u: goto label_8006A784;
    case 0x8006A788u: goto label_8006A788;
    case 0x8006A78Cu: goto label_8006A78C;
    case 0x8006A790u: goto label_8006A790;
    case 0x8006A794u: goto label_8006A794;
    case 0x8006A798u: goto label_8006A798;
    case 0x8006A79Cu: goto label_8006A79C;
    case 0x8006A7A0u: goto label_8006A7A0;
    case 0x8006A7A4u: goto label_8006A7A4;
    case 0x8006A7A8u: goto label_8006A7A8;
    case 0x8006A7ACu: goto label_8006A7AC;
    case 0x8006A7B0u: goto label_8006A7B0;
    case 0x8006A7B4u: goto label_8006A7B4;
    case 0x8006A7B8u: goto label_8006A7B8;
    case 0x8006A7BCu: goto label_8006A7BC;
    case 0x8006A7C0u: goto label_8006A7C0;
    case 0x8006A7C4u: goto label_8006A7C4;
    case 0x8006A7C8u: goto label_8006A7C8;
    case 0x8006A7CCu: goto label_8006A7CC;
    case 0x8006A7D0u: goto label_8006A7D0;
    case 0x8006A7D4u: goto label_8006A7D4;
    case 0x8006A7D8u: goto label_8006A7D8;
    case 0x8006A7DCu: goto label_8006A7DC;
    case 0x8006A7E0u: goto label_8006A7E0;
    case 0x8006A7E4u: goto label_8006A7E4;
    case 0x8006A7E8u: goto label_8006A7E8;
    case 0x8006A7ECu: goto label_8006A7EC;
    case 0x8006A7F0u: goto label_8006A7F0;
    case 0x8006A7F4u: goto label_8006A7F4;
    case 0x8006A7F8u: goto label_8006A7F8;
    case 0x8006A7FCu: goto label_8006A7FC;
    case 0x8006A800u: goto label_8006A800;
    case 0x8006A804u: goto label_8006A804;
    case 0x8006A808u: goto label_8006A808;
    case 0x8006A80Cu: goto label_8006A80C;
    case 0x8006A810u: goto label_8006A810;
    case 0x8006A814u: goto label_8006A814;
    case 0x8006A818u: goto label_8006A818;
    case 0x8006A81Cu: goto label_8006A81C;
    case 0x8006A820u: goto label_8006A820;
    case 0x8006A824u: goto label_8006A824;
    case 0x8006A828u: goto label_8006A828;
    case 0x8006A82Cu: goto label_8006A82C;
    case 0x8006A830u: goto label_8006A830;
    case 0x8006A834u: goto label_8006A834;
    case 0x8006A838u: goto label_8006A838;
    case 0x8006A83Cu: goto label_8006A83C;
    case 0x8006A840u: goto label_8006A840;
    case 0x8006A844u: goto label_8006A844;
    case 0x8006A848u: goto label_8006A848;
    case 0x8006A84Cu: goto label_8006A84C;
    case 0x8006A850u: goto label_8006A850;
    case 0x8006A854u: goto label_8006A854;
    case 0x8006A858u: goto label_8006A858;
    case 0x8006A85Cu: goto label_8006A85C;
    default: return;
    }
label_80066860:
    ctx->pc = 0x80066860u;
    ctx->downcount -= 3;
    // 80066860: lbzx    r0, r29, r0
    {
        u32 ea = ctx->gpr[29] + ctx->gpr[0];
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80066864:
    ctx->pc = 0x80066864u;
    // 80066864: cmplwi  r0, 0x0000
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

label_80066868:
    ctx->pc = 0x80066868u;
    // 80066868: bc    12, 2, 0x80066D64
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80066D64;
        }
    }

label_8006686C:
    ctx->pc = 0x8006686Cu;
    ctx->downcount -= 2;
    // 8006686C: cmpwi   r30, 17
    {
        s32 val_a = (s32)(ctx->gpr[30]);
        s32 val_b = (s32)(17);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80066870:
    ctx->pc = 0x80066870u;
    // 80066870: bc    12, 2, 0x80066AFC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80066AFC;
        }
    }

label_80066874:
    ctx->pc = 0x80066874u;
    ctx->downcount -= 1;
    // 80066874: bc    4, 0, 0x80066890
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80066890;
        }
    }

label_80066878:
    ctx->pc = 0x80066878u;
    ctx->downcount -= 2;
    // 80066878: cmpwi   r30, 1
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

label_8006687C:
    ctx->pc = 0x8006687Cu;
    // 8006687C: bc    12, 2, 0x800668B8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800668B8;
        }
    }

label_80066880:
    ctx->pc = 0x80066880u;
    ctx->downcount -= 1;
    // 80066880: bc    4, 0, 0x80066D64
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80066D64;
        }
    }

label_80066884:
    ctx->pc = 0x80066884u;
    ctx->downcount -= 2;
    // 80066884: cmpwi   r30, 0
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

label_80066888:
    ctx->pc = 0x80066888u;
    // 80066888: bc    4, 0, 0x8006689C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8006689C;
        }
    }

label_8006688C:
    ctx->pc = 0x8006688Cu;
    ctx->downcount -= 1;
    // 8006688C: b       0x80066D64
    {
            goto label_80066D64;
    }

label_80066890:
    ctx->pc = 0x80066890u;
    ctx->downcount -= 2;
    // 80066890: cmpwi   r30, 33
    {
        s32 val_a = (s32)(ctx->gpr[30]);
        s32 val_b = (s32)(33);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80066894:
    ctx->pc = 0x80066894u;
    // 80066894: bc    12, 2, 0x80066D3C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80066D3C;
        }
    }

label_80066898:
    ctx->pc = 0x80066898u;
    ctx->downcount -= 1;
    // 80066898: b       0x80066D64
    {
            goto label_80066D64;
    }

label_8006689C:
    ctx->pc = 0x8006689Cu;
    ctx->downcount -= 2;
    // 8006689C: cmplwi  r3, 0x0000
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

label_800668A0:
    ctx->pc = 0x800668A0u;
    // 800668A0: bc    12, 2, 0x80066D64
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80066D64;
        }
    }

label_800668A4:
    ctx->pc = 0x800668A4u;
    ctx->downcount -= 4;
    // 800668A4: or   r3, r29, r29
    {
        ctx->gpr[3] = ctx->gpr[29] | ctx->gpr[29];
    }

label_800668A8:
    ctx->pc = 0x800668A8u;
    // 800668A8: or   r4, r28, r28
    {
        ctx->gpr[4] = ctx->gpr[28] | ctx->gpr[28];
    }

label_800668AC:
    ctx->pc = 0x800668ACu;
    // 800668AC: or   r5, r30, r30
    {
        ctx->gpr[5] = ctx->gpr[30] | ctx->gpr[30];
    }

label_800668B0:
    ctx->pc = 0x800668B0u;
    // 800668B0: bl      0x8005F714
    {
            ctx->lr = 0x800668B4u;
            ctx->pc = 0x8005F714u;
            return;
    }

label_800668B4:
    ctx->pc = 0x800668B4u;
    ctx->downcount -= 1;
    // 800668B4: b       0x80066D64
    {
            goto label_80066D64;
    }

label_800668B8:
    ctx->pc = 0x800668B8u;
    ctx->downcount -= 3;
    // 800668B8: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800668BC:
    ctx->pc = 0x800668BCu;
    // 800668BC: li      r20, 0
    ctx->gpr[20] = (u32)(s32)(0);

label_800668C0:
    ctx->pc = 0x800668C0u;
    // 800668C0: addi    r21, r3, -9376
    ctx->gpr[21] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800668C4:
    ctx->downcount -= 5;
    // 800668C4: add   r25, r20, r30
    {
        u32 a = ctx->gpr[20];
        u32 b = ctx->gpr[30];
        u32 res = a + b;
        ctx->gpr[25] = res;
    }

label_800668C8:
    // 800668C8: rlwinm r0, r25, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[25], 2u) & 0xFFFFFFFCu;
    }

label_800668CC:
    ctx->pc = 0x800668CCu;
    // 800668CC: lwzx    r23, r29, r0
    {
        u32 ea = ctx->gpr[29] + ctx->gpr[0];
        ctx->gpr[23] = mem_read32(ctx, ea);
    }

label_800668D0:
    // 800668D0: cmplwi  r23, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[23]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800668D4:
    // 800668D4: bc    12, 2, 0x80066AE4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80066AE4;
        }
    }

label_800668D8:
    ctx->pc = 0x800668D8u;
    ctx->downcount -= 3;
    // 800668D8: lha     r0, 4(r23)
    {
        u32 ea = ctx->gpr[23] + (u32)(s32)(4);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_800668DC:
    // 800668DC: cmpwi   r0, 1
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

label_800668E0:
    // 800668E0: bc    12, 2, 0x80066AC4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80066AC4;
        }
    }

label_800668E4:
    ctx->downcount -= 1;
    // 800668E4: bc    4, 0, 0x80066AD8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80066AD8;
        }
    }

label_800668E8:
    ctx->downcount -= 2;
    // 800668E8: cmpwi   r0, 0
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

label_800668EC:
    // 800668EC: bc    4, 0, 0x800668F4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800668F4;
        }
    }

label_800668F0:
    ctx->downcount -= 1;
    // 800668F0: b       0x80066AD8
    {
            goto label_80066AD8;
    }

label_800668F4:
    ctx->downcount -= 5;
    // 800668F4: addis   r26, r21, 4
    ctx->gpr[26] = ctx->gpr[21] + ((u32)(s32)(4) << 16);

label_800668F8:
    ctx->pc = 0x800668F8u;
    // 800668F8: lwz     r0, 1868(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(1868);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800668FC:
    // 800668FC: addi    r26, r26, -11864
    ctx->gpr[26] = ctx->gpr[26] + (u32)(s32)(-11864);

label_80066900:
    // 80066900: cmplwi  r0, 0x0000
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

label_80066904:
    // 80066904: bc    12, 2, 0x80066AD8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80066AD8;
        }
    }

label_80066908:
    ctx->pc = 0x80066908u;
    ctx->downcount -= 3;
    // 80066908: lwz     r0, 13736(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(13736);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8006690C:
    // 8006690C: cmplwi  r0, 0x0000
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

label_80066910:
    // 80066910: bc    12, 2, 0x80066AD8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80066AD8;
        }
    }

label_80066914:
    ctx->downcount -= 3;
    // 80066914: addi    r3, r26, 168
    ctx->gpr[3] = ctx->gpr[26] + (u32)(s32)(168);

label_80066918:
    // 80066918: addi    r4, r1, 32
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(32);

label_8006691C:
    // 8006691C: bl      0x800BC2E0
    {
            ctx->lr = 0x80066920u;
            ctx->pc = 0x800BC2E0u;
            return;
    }

label_80066920:
    ctx->pc = 0x80066920u;
    ctx->downcount -= 7;
    // 80066920: lwz     r3, -14128(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-14128);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80066924:
    // 80066924: addi    r18, r1, 32
    ctx->gpr[18] = ctx->gpr[1] + (u32)(s32)(32);

label_80066928:
    ctx->pc = 0x80066928u;
    // 80066928: lfs     f1, 32(r1)
    if (!ppc_fp_available_inline(ctx, 0x80066928u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8006692C:
    ctx->pc = 0x8006692Cu;
    // 8006692C: lwz     r3, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80066930:
    ctx->pc = 0x80066930u;
    // 80066930: lfs     f2, 36(r1)
    if (!ppc_fp_available_inline(ctx, 0x80066930u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_80066934:
    ctx->pc = 0x80066934u;
    // 80066934: lfs     f3, 40(r1)
    if (!ppc_fp_available_inline(ctx, 0x80066934u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[3] = value;
        ctx->ps1[3] = value;
    }

label_80066938:
    // 80066938: bl      0x800C35E8
    {
            ctx->lr = 0x8006693Cu;
            ctx->pc = 0x800C35E8u;
            return;
    }

label_8006693C:
    ctx->pc = 0x8006693Cu;
    ctx->downcount -= 5;
    // 8006693C: lha     r0, 1124(r23)
    {
        u32 ea = ctx->gpr[23] + (u32)(s32)(1124);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_80066940:
    // 80066940: or   r24, r3, r3
    {
        ctx->gpr[24] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80066944:
    // 80066944: li      r19, 0
    ctx->gpr[19] = (u32)(s32)(0);

label_80066948:
    // 80066948: cmpw    r0, r24
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(ctx->gpr[24]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8006694C:
    // 8006694C: bc    12, 2, 0x80066AA4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80066AA4;
        }
    }

label_80066950:
    ctx->downcount -= 6;
    // 80066950: lis     r3, -32736
    ctx->gpr[3] = ((u32)(s32)(-32736) << 16);

label_80066954:
    ctx->pc = 0x80066954u;
    // 80066954: sth     r24, 1124(r23)
    {
        u32 ea = ctx->gpr[23] + (u32)(s32)(1124);
        mem_write16(ctx, ea, (u16)ctx->gpr[24]);
    }

label_80066958:
    // 80066958: addi    r4, r3, -13760
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(-13760);

label_8006695C:
    // 8006695C: li      r5, 2201
    ctx->gpr[5] = (u32)(s32)(2201);

label_80066960:
    // 80066960: or   r3, r26, r26
    {
        ctx->gpr[3] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80066964:
    // 80066964: bl      0x800A7EE8
    {
            ctx->lr = 0x80066968u;
            ctx->pc = 0x800A7EE8u;
            return;
    }

label_80066968:
    ctx->downcount -= 2;
    // 80066968: rlwinm. r0, r3, 0, 25, 25
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00000040u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_8006696C:
    // 8006696C: bc    4, 2, 0x80066980
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80066980;
        }
    }

label_80066970:
    ctx->downcount -= 2;
    // 80066970: or   r3, r26, r26
    {
        ctx->gpr[3] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80066974:
    // 80066974: bl      0x800AAE00
    {
            ctx->lr = 0x80066978u;
            ctx->pc = 0x800AAE00u;
            return;
    }

label_80066978:
    ctx->downcount -= 2;
    // 80066978: rlwinm. r0, r3, 0, 19, 19
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00001000u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_8006697C:
    // 8006697C: bc    12, 2, 0x80066AA4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80066AA4;
        }
    }

label_80066980:
    ctx->downcount -= 2;
    // 80066980: or   r3, r24, r24
    {
        ctx->gpr[3] = ctx->gpr[24] | ctx->gpr[24];
    }

label_80066984:
    // 80066984: bl      0x800C7220
    {
            ctx->lr = 0x80066988u;
            ctx->pc = 0x800C7220u;
            return;
    }

label_80066988:
    ctx->downcount -= 2;
    // 80066988: cmplwi  r3, 0x0000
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

label_8006698C:
    // 8006698C: bc    4, 2, 0x800669E0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800669E0;
        }
    }

label_80066990:
    ctx->downcount -= 2;
    // 80066990: or   r3, r24, r24
    {
        ctx->gpr[3] = ctx->gpr[24] | ctx->gpr[24];
    }

label_80066994:
    // 80066994: bl      0x800C7290
    {
            ctx->lr = 0x80066998u;
            ctx->pc = 0x800C7290u;
            return;
    }

label_80066998:
    ctx->downcount -= 2;
    // 80066998: cmplwi  r3, 0x0000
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

label_8006699C:
    // 8006699C: bc    12, 2, 0x80066A08
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80066A08;
        }
    }

label_800669A0:
    ctx->pc = 0x800669A0u;
    ctx->downcount -= 4;
    // 800669A0: lwz     r3, -14124(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-14124);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800669A4:
    // 800669A4: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_800669A8:
    // 800669A8: or   r5, r18, r18
    {
        ctx->gpr[5] = ctx->gpr[18] | ctx->gpr[18];
    }

label_800669AC:
    // 800669AC: bl      0x800C707C
    {
            ctx->lr = 0x800669B0u;
            ctx->pc = 0x800C707Cu;
            return;
    }

label_800669B0:
    ctx->pc = 0x800669B0u;
    ctx->downcount -= 12;
    // 800669B0: lwz     r4, 8(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(8);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800669B4:
    // 800669B4: lis     r3, -32730
    ctx->gpr[3] = ((u32)(s32)(-32730) << 16);

label_800669B8:
    // 800669B8: addi    r0, r3, -4488
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-4488);

label_800669BC:
    ctx->pc = 0x800669BCu;
    // 800669BC: lfs     f0, 148(r26)
    if (!ppc_fp_available_inline(ctx, 0x800669BCu)) return;
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(148);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_800669C0:
    ctx->pc = 0x800669C0u;
    // 800669C0: lbz     r3, 111(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(111);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_800669C4:
    // 800669C4: extsb r3, r3
    {
        ctx->gpr[3] = (u32)(s32)(s8)ctx->gpr[3];
    }

label_800669C8:
    // 800669C8: rlwinm r3, r3, 2, 0, 29
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 2u) & 0xFFFFFFFCu;
    }

label_800669CC:
    // 800669CC: add   r3, r0, r3
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800669D0:
    ctx->pc = 0x800669D0u;
    // 800669D0: lfs     f2, 240(r3)
    if (!ppc_fp_available_inline(ctx, 0x800669D0u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(240);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_800669D4:
    ctx->pc = 0x800669D4u;
    // 800669D4: fadds   f0, f2, f0
    if (!ppc_fp_available_inline(ctx, 0x800669D4u)) return;
    ppc_fadds(ctx, 0, 2, 0);

label_800669D8:
    ctx->pc = 0x800669D8u;
    // 800669D8: fcmpo   cr0, f0, f1
    if (!ppc_fp_available_inline(ctx, 0x800669D8u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[0], ctx->fpr[1], true);

label_800669DC:
    // 800669DC: bc    4, 0, 0x80066A08
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80066A08;
        }
    }

label_800669E0:
    ctx->downcount -= 2;
    // 800669E0: or   r3, r24, r24
    {
        ctx->gpr[3] = ctx->gpr[24] | ctx->gpr[24];
    }

label_800669E4:
    // 800669E4: bl      0x800C7290
    {
            ctx->lr = 0x800669E8u;
            ctx->pc = 0x800C7290u;
            return;
    }

label_800669E8:
    ctx->downcount -= 3;
    // 800669E8: cmplwi  r3, 0x0000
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

label_800669EC:
    // 800669EC: li      r0, 3
    ctx->gpr[0] = (u32)(s32)(3);

label_800669F0:
    // 800669F0: bc    12, 2, 0x800669F8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800669F8;
        }
    }

label_800669F4:
    ctx->downcount -= 1;
    // 800669F4: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800669F8:
    ctx->pc = 0x800669F8u;
    ctx->downcount -= 4;
    // 800669F8: sth     r24, 1128(r23)
    {
        u32 ea = ctx->gpr[23] + (u32)(s32)(1128);
        mem_write16(ctx, ea, (u16)ctx->gpr[24]);
    }

label_800669FC:
    // 800669FC: or   r22, r0, r0
    {
        ctx->gpr[22] = ctx->gpr[0] | ctx->gpr[0];
    }

label_80066A00:
    // 80066A00: li      r19, 1
    ctx->gpr[19] = (u32)(s32)(1);

label_80066A04:
    // 80066A04: b       0x80066A68
    {
            goto label_80066A68;
    }

label_80066A08:
    ctx->pc = 0x80066A08u;
    ctx->downcount -= 2;
    // 80066A08: lha     r3, 1126(r23)
    {
        u32 ea = ctx->gpr[23] + (u32)(s32)(1126);
        ctx->gpr[3] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_80066A0C:
    // 80066A0C: bl      0x800C7290
    {
            ctx->lr = 0x80066A10u;
            ctx->pc = 0x800C7290u;
            return;
    }

label_80066A10:
    ctx->downcount -= 2;
    // 80066A10: cmplwi  r3, 0x0000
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

label_80066A14:
    // 80066A14: bc    4, 2, 0x80066A28
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80066A28;
        }
    }

label_80066A18:
    ctx->pc = 0x80066A18u;
    ctx->downcount -= 2;
    // 80066A18: lha     r3, 1126(r23)
    {
        u32 ea = ctx->gpr[23] + (u32)(s32)(1126);
        ctx->gpr[3] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_80066A1C:
    // 80066A1C: bl      0x800C7220
    {
            ctx->lr = 0x80066A20u;
            ctx->pc = 0x800C7220u;
            return;
    }

label_80066A20:
    ctx->downcount -= 2;
    // 80066A20: cmplwi  r3, 0x0000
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

label_80066A24:
    // 80066A24: bc    12, 2, 0x80066A68
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80066A68;
        }
    }

label_80066A28:
    ctx->pc = 0x80066A28u;
    ctx->downcount -= 2;
    // 80066A28: lha     r3, 1126(r23)
    {
        u32 ea = ctx->gpr[23] + (u32)(s32)(1126);
        ctx->gpr[3] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_80066A2C:
    // 80066A2C: bl      0x800C7290
    {
            ctx->lr = 0x80066A30u;
            ctx->pc = 0x800C7290u;
            return;
    }

label_80066A30:
    ctx->pc = 0x80066A30u;
    ctx->downcount -= 14;
    // 80066A30: lha     r0, 1126(r23)
    {
        u32 ea = ctx->gpr[23] + (u32)(s32)(1126);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_80066A34:
    // 80066A34: neg  r4, r3
    {
        u32 a = ctx->gpr[3];
        ctx->gpr[4] = (~a) + 1u;
    }

label_80066A38:
    // 80066A38: or   r4, r4, r3
    {
        ctx->gpr[4] = ctx->gpr[4] | ctx->gpr[3];
    }

label_80066A3C:
    // 80066A3C: li      r3, 2
    ctx->gpr[3] = (u32)(s32)(2);

label_80066A40:
    ctx->pc = 0x80066A40u;
    // 80066A40: sth     r0, 1128(r23)
    {
        u32 ea = ctx->gpr[23] + (u32)(s32)(1128);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80066A44:
    // 80066A44: srawi r0, r4, 31
    {
        u32 sh = 31u;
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

label_80066A48:
    // 80066A48: andc   r22, r3, r0
    {
        ctx->gpr[22] = ctx->gpr[3] & ~ctx->gpr[0];
    }

label_80066A4C:
    // 80066A4C: li      r19, 1
    ctx->gpr[19] = (u32)(s32)(1);

label_80066A50:
    ctx->pc = 0x80066A50u;
    // 80066A50: lwz     r3, 1176(r23)
    {
        u32 ea = ctx->gpr[23] + (u32)(s32)(1176);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80066A54:
    ctx->pc = 0x80066A54u;
    // 80066A54: lwz     r0, 1180(r23)
    {
        u32 ea = ctx->gpr[23] + (u32)(s32)(1180);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80066A58:
    ctx->pc = 0x80066A58u;
    // 80066A58: stw     r3, 32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80066A5C:
    ctx->pc = 0x80066A5Cu;
    // 80066A5C: stw     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80066A60:
    ctx->pc = 0x80066A60u;
    // 80066A60: lwz     r0, 1184(r23)
    {
        u32 ea = ctx->gpr[23] + (u32)(s32)(1184);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80066A64:
    ctx->pc = 0x80066A64u;
    // 80066A64: stw     r0, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80066A68:
    ctx->downcount -= 2;
    // 80066A68: cmpwi   r19, 0
    {
        s32 val_a = (s32)(ctx->gpr[19]);
        s32 val_b = (s32)(0);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80066A6C:
    // 80066A6C: bc    12, 2, 0x80066AA4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80066AA4;
        }
    }

label_80066A70:
    ctx->pc = 0x80066A70u;
    ctx->downcount -= 13;
    // 80066A70: lwz     r5, 32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80066A74:
    // 80066A74: or   r3, r29, r29
    {
        ctx->gpr[3] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80066A78:
    ctx->pc = 0x80066A78u;
    // 80066A78: lwz     r9, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_80066A7C:
    // 80066A7C: or   r4, r20, r20
    {
        ctx->gpr[4] = ctx->gpr[20] | ctx->gpr[20];
    }

label_80066A80:
    ctx->pc = 0x80066A80u;
    // 80066A80: lwz     r0, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80066A84:
    // 80066A84: or   r6, r25, r25
    {
        ctx->gpr[6] = ctx->gpr[25] | ctx->gpr[25];
    }

label_80066A88:
    ctx->pc = 0x80066A88u;
    // 80066A88: stw     r5, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80066A8C:
    // 80066A8C: or   r7, r22, r22
    {
        ctx->gpr[7] = ctx->gpr[22] | ctx->gpr[22];
    }

label_80066A90:
    // 80066A90: addi    r8, r1, 20
    ctx->gpr[8] = ctx->gpr[1] + (u32)(s32)(20);

label_80066A94:
    // 80066A94: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_80066A98:
    ctx->pc = 0x80066A98u;
    // 80066A98: stw     r9, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[9]);
    }

label_80066A9C:
    ctx->pc = 0x80066A9Cu;
    // 80066A9C: stw     r0, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80066AA0:
    // 80066AA0: bl      0x800648D8
    {
            ctx->lr = 0x80066AA4u;
            ctx->pc = 0x800648D8u;
            return;
    }

label_80066AA4:
    ctx->pc = 0x80066AA4u;
    ctx->downcount -= 8;
    // 80066AA4: sth     r24, 1126(r23)
    {
        u32 ea = ctx->gpr[23] + (u32)(s32)(1126);
        mem_write16(ctx, ea, (u16)ctx->gpr[24]);
    }

label_80066AA8:
    ctx->pc = 0x80066AA8u;
    // 80066AA8: lwz     r3, 32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80066AAC:
    ctx->pc = 0x80066AACu;
    // 80066AAC: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80066AB0:
    ctx->pc = 0x80066AB0u;
    // 80066AB0: stw     r3, 1176(r23)
    {
        u32 ea = ctx->gpr[23] + (u32)(s32)(1176);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80066AB4:
    ctx->pc = 0x80066AB4u;
    // 80066AB4: stw     r0, 1180(r23)
    {
        u32 ea = ctx->gpr[23] + (u32)(s32)(1180);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80066AB8:
    ctx->pc = 0x80066AB8u;
    // 80066AB8: lwz     r0, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80066ABC:
    ctx->pc = 0x80066ABCu;
    // 80066ABC: stw     r0, 1184(r23)
    {
        u32 ea = ctx->gpr[23] + (u32)(s32)(1184);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80066AC0:
    // 80066AC0: b       0x80066AD8
    {
            goto label_80066AD8;
    }

label_80066AC4:
    ctx->downcount -= 5;
    // 80066AC4: or   r3, r29, r29
    {
        ctx->gpr[3] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80066AC8:
    // 80066AC8: or   r4, r28, r28
    {
        ctx->gpr[4] = ctx->gpr[28] | ctx->gpr[28];
    }

label_80066ACC:
    // 80066ACC: or   r5, r25, r25
    {
        ctx->gpr[5] = ctx->gpr[25] | ctx->gpr[25];
    }

label_80066AD0:
    // 80066AD0: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_80066AD4:
    // 80066AD4: bl      0x8005C800
    {
            ctx->lr = 0x80066AD8u;
            ctx->pc = 0x8005C800u;
            return;
    }

label_80066AD8:
    ctx->pc = 0x80066AD8u;
    ctx->downcount -= 3;
    // 80066AD8: lwz     r3, 316(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(316);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80066ADC:
    // 80066ADC: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_80066AE0:
    ctx->pc = 0x80066AE0u;
    // 80066AE0: stw     r0, 316(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(316);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80066AE4:
    ctx->downcount -= 4;
    // 80066AE4: addi    r20, r20, 1
    ctx->gpr[20] = ctx->gpr[20] + (u32)(s32)(1);

label_80066AE8:
    // 80066AE8: addi    r21, r21, 22904
    ctx->gpr[21] = ctx->gpr[21] + (u32)(s32)(22904);

label_80066AEC:
    // 80066AEC: cmpwi   r20, 16
    {
        s32 val_a = (s32)(ctx->gpr[20]);
        s32 val_b = (s32)(16);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80066AF0:
    // 80066AF0: bc    12, 0, 0x800668C4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800668C4u;
                return;
            }
            goto label_800668C4;
        }
    }

label_80066AF4:
    ctx->pc = 0x80066AF4u;
    ctx->downcount -= 2;
    // 80066AF4: addi    r30, r30, 15
    ctx->gpr[30] = ctx->gpr[30] + (u32)(s32)(15);

label_80066AF8:
    ctx->pc = 0x80066AF8u;
    // 80066AF8: b       0x80066D64
    {
            goto label_80066D64;
    }

label_80066AFC:
    ctx->pc = 0x80066AFCu;
    ctx->downcount -= 3;
    // 80066AFC: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_80066B00:
    ctx->pc = 0x80066B00u;
    // 80066B00: li      r26, 0
    ctx->gpr[26] = (u32)(s32)(0);

label_80066B04:
    ctx->pc = 0x80066B04u;
    // 80066B04: addi    r23, r3, -9376
    ctx->gpr[23] = ctx->gpr[3] + (u32)(s32)(-9376);

label_80066B08:
    ctx->downcount -= 5;
    // 80066B08: add   r24, r26, r30
    {
        u32 a = ctx->gpr[26];
        u32 b = ctx->gpr[30];
        u32 res = a + b;
        ctx->gpr[24] = res;
    }

label_80066B0C:
    // 80066B0C: rlwinm r0, r24, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[24], 2u) & 0xFFFFFFFCu;
    }

label_80066B10:
    ctx->pc = 0x80066B10u;
    // 80066B10: lwzx    r25, r29, r0
    {
        u32 ea = ctx->gpr[29] + ctx->gpr[0];
        ctx->gpr[25] = mem_read32(ctx, ea);
    }

label_80066B14:
    // 80066B14: cmplwi  r25, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[25]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80066B18:
    // 80066B18: bc    12, 2, 0x80066D24
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80066D24;
        }
    }

label_80066B1C:
    ctx->pc = 0x80066B1Cu;
    ctx->downcount -= 3;
    // 80066B1C: lha     r0, 4(r25)
    {
        u32 ea = ctx->gpr[25] + (u32)(s32)(4);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_80066B20:
    // 80066B20: cmpwi   r0, 1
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

label_80066B24:
    // 80066B24: bc    12, 2, 0x80066D04
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80066D04;
        }
    }

label_80066B28:
    ctx->downcount -= 1;
    // 80066B28: bc    4, 0, 0x80066D18
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80066D18;
        }
    }

label_80066B2C:
    ctx->downcount -= 2;
    // 80066B2C: cmpwi   r0, 0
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

label_80066B30:
    // 80066B30: bc    4, 0, 0x80066B38
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80066B38;
        }
    }

label_80066B34:
    ctx->downcount -= 1;
    // 80066B34: b       0x80066D18
    {
            goto label_80066D18;
    }

label_80066B38:
    ctx->downcount -= 5;
    // 80066B38: addis   r20, r23, 4
    ctx->gpr[20] = ctx->gpr[23] + ((u32)(s32)(4) << 16);

label_80066B3C:
    ctx->pc = 0x80066B3Cu;
    // 80066B3C: lwz     r0, 1868(r20)
    {
        u32 ea = ctx->gpr[20] + (u32)(s32)(1868);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80066B40:
    // 80066B40: addi    r20, r20, -11864
    ctx->gpr[20] = ctx->gpr[20] + (u32)(s32)(-11864);

label_80066B44:
    // 80066B44: cmplwi  r0, 0x0000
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

label_80066B48:
    // 80066B48: bc    12, 2, 0x80066D18
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80066D18;
        }
    }

label_80066B4C:
    ctx->pc = 0x80066B4Cu;
    ctx->downcount -= 3;
    // 80066B4C: lwz     r0, 13736(r20)
    {
        u32 ea = ctx->gpr[20] + (u32)(s32)(13736);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80066B50:
    // 80066B50: cmplwi  r0, 0x0000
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

label_80066B54:
    // 80066B54: bc    12, 2, 0x80066D18
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80066D18;
        }
    }

label_80066B58:
    ctx->downcount -= 3;
    // 80066B58: addi    r3, r20, 168
    ctx->gpr[3] = ctx->gpr[20] + (u32)(s32)(168);

label_80066B5C:
    // 80066B5C: addi    r4, r1, 32
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(32);

label_80066B60:
    // 80066B60: bl      0x800BC2E0
    {
            ctx->lr = 0x80066B64u;
            ctx->pc = 0x800BC2E0u;
            return;
    }

label_80066B64:
    ctx->pc = 0x80066B64u;
    ctx->downcount -= 7;
    // 80066B64: lwz     r3, -14128(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-14128);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80066B68:
    // 80066B68: addi    r19, r1, 32
    ctx->gpr[19] = ctx->gpr[1] + (u32)(s32)(32);

label_80066B6C:
    ctx->pc = 0x80066B6Cu;
    // 80066B6C: lfs     f1, 32(r1)
    if (!ppc_fp_available_inline(ctx, 0x80066B6Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80066B70:
    ctx->pc = 0x80066B70u;
    // 80066B70: lwz     r3, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80066B74:
    ctx->pc = 0x80066B74u;
    // 80066B74: lfs     f2, 36(r1)
    if (!ppc_fp_available_inline(ctx, 0x80066B74u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_80066B78:
    ctx->pc = 0x80066B78u;
    // 80066B78: lfs     f3, 40(r1)
    if (!ppc_fp_available_inline(ctx, 0x80066B78u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[3] = value;
        ctx->ps1[3] = value;
    }

label_80066B7C:
    // 80066B7C: bl      0x800C35E8
    {
            ctx->lr = 0x80066B80u;
            ctx->pc = 0x800C35E8u;
            return;
    }

label_80066B80:
    ctx->pc = 0x80066B80u;
    ctx->downcount -= 13;
    // 80066B80: lwz     r5, 8(r20)
    {
        u32 ea = ctx->gpr[20] + (u32)(s32)(8);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80066B84:
    // 80066B84: lis     r4, -32730
    ctx->gpr[4] = ((u32)(s32)(-32730) << 16);

label_80066B88:
    // 80066B88: addi    r0, r4, -4488
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(-4488);

label_80066B8C:
    // 80066B8C: or   r21, r3, r3
    {
        ctx->gpr[21] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80066B90:
    ctx->pc = 0x80066B90u;
    // 80066B90: lbz     r5, 111(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(111);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_80066B94:
    // 80066B94: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80066B98:
    ctx->pc = 0x80066B98u;
    // 80066B98: lwz     r3, -14124(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-14124);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80066B9C:
    // 80066B9C: extsb r6, r5
    {
        ctx->gpr[6] = (u32)(s32)(s8)ctx->gpr[5];
    }

label_80066BA0:
    // 80066BA0: or   r5, r19, r19
    {
        ctx->gpr[5] = ctx->gpr[19] | ctx->gpr[19];
    }

label_80066BA4:
    // 80066BA4: rlwinm r6, r6, 2, 0, 29
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[6], 2u) & 0xFFFFFFFCu;
    }

label_80066BA8:
    // 80066BA8: add   r6, r0, r6
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[6];
        u32 res = a + b;
        ctx->gpr[6] = res;
    }

label_80066BAC:
    ctx->pc = 0x80066BACu;
    // 80066BAC: lfs     f31, 240(r6)
    if (!ppc_fp_available_inline(ctx, 0x80066BACu)) return;
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(240);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[31] = value;
        ctx->ps1[31] = value;
    }

label_80066BB0:
    // 80066BB0: bl      0x800C707C
    {
            ctx->lr = 0x80066BB4u;
            ctx->pc = 0x800C707Cu;
            return;
    }

label_80066BB4:
    ctx->pc = 0x80066BB4u;
    ctx->downcount -= 4;
    // 80066BB4: lfs     f0, 148(r20)
    if (!ppc_fp_available_inline(ctx, 0x80066BB4u)) return;
    {
        u32 ea = ctx->gpr[20] + (u32)(s32)(148);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80066BB8:
    ctx->pc = 0x80066BB8u;
    // 80066BB8: fadds   f0, f31, f0
    if (!ppc_fp_available_inline(ctx, 0x80066BB8u)) return;
    ppc_fadds(ctx, 0, 31, 0);

label_80066BBC:
    ctx->pc = 0x80066BBCu;
    // 80066BBC: fcmpo   cr0, f0, f1
    if (!ppc_fp_available_inline(ctx, 0x80066BBCu)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[0], ctx->fpr[1], true);

label_80066BC0:
    // 80066BC0: bc    4, 0, 0x80066BFC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80066BFC;
        }
    }

label_80066BC4:
    ctx->pc = 0x80066BC4u;
    ctx->downcount -= 4;
    // 80066BC4: lwz     r3, -14124(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-14124);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80066BC8:
    // 80066BC8: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80066BCC:
    // 80066BCC: or   r5, r19, r19
    {
        ctx->gpr[5] = ctx->gpr[19] | ctx->gpr[19];
    }

label_80066BD0:
    // 80066BD0: bl      0x800C707C
    {
            ctx->lr = 0x80066BD4u;
            ctx->pc = 0x800C707Cu;
            return;
    }

label_80066BD4:
    ctx->pc = 0x80066BD4u;
    ctx->downcount -= 8;
    // 80066BD4: lfs     f3, -27188(r2)
    if (!ppc_fp_available_inline(ctx, 0x80066BD4u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-27188);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[3] = value;
        ctx->ps1[3] = value;
    }

label_80066BD8:
    ctx->pc = 0x80066BD8u;
    // 80066BD8: lfs     f2, 11008(r20)
    if (!ppc_fp_available_inline(ctx, 0x80066BD8u)) return;
    {
        u32 ea = ctx->gpr[20] + (u32)(s32)(11008);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_80066BDC:
    ctx->pc = 0x80066BDCu;
    // 80066BDC: lfs     f0, 148(r20)
    if (!ppc_fp_available_inline(ctx, 0x80066BDCu)) return;
    {
        u32 ea = ctx->gpr[20] + (u32)(s32)(148);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80066BE0:
    ctx->pc = 0x80066BE0u;
    // 80066BE0: lfs     f4, 36(r1)
    if (!ppc_fp_available_inline(ctx, 0x80066BE0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[4] = value;
        ctx->ps1[4] = value;
    }

label_80066BE4:
    ctx->pc = 0x80066BE4u;
    // 80066BE4: fmadds f0, f3, f2, f0
    if (!ppc_fp_available_inline(ctx, 0x80066BE4u)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[3], ctx->fpr[2], ctx->fpr[0], true, false, false, &result))
            ctx->fpr[0] = ctx->ps1[0] = result;
    }

label_80066BE8:
    ctx->pc = 0x80066BE8u;
    // 80066BE8: fadds   f0, f4, f0
    if (!ppc_fp_available_inline(ctx, 0x80066BE8u)) return;
    ppc_fadds(ctx, 0, 4, 0);

label_80066BEC:
    ctx->pc = 0x80066BECu;
    // 80066BEC: fcmpo   cr0, f0, f1
    if (!ppc_fp_available_inline(ctx, 0x80066BECu)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[0], ctx->fpr[1], true);

label_80066BF0:
    // 80066BF0: bc    4, 1, 0x80066BFC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80066BFC;
        }
    }

label_80066BF4:
    ctx->downcount -= 2;
    // 80066BF4: li      r18, 1
    ctx->gpr[18] = (u32)(s32)(1);

label_80066BF8:
    // 80066BF8: b       0x80066C00
    {
            goto label_80066C00;
    }

label_80066BFC:
    ctx->downcount -= 1;
    // 80066BFC: li      r18, 0
    ctx->gpr[18] = (u32)(s32)(0);

label_80066C00:
    ctx->downcount -= 2;
    // 80066C00: or   r3, r21, r21
    {
        ctx->gpr[3] = ctx->gpr[21] | ctx->gpr[21];
    }

label_80066C04:
    // 80066C04: bl      0x800C7290
    {
            ctx->lr = 0x80066C08u;
            ctx->pc = 0x800C7290u;
            return;
    }

label_80066C08:
    ctx->downcount -= 2;
    // 80066C08: cmplwi  r3, 0x0000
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

label_80066C0C:
    // 80066C0C: bc    12, 2, 0x80066C18
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80066C18;
        }
    }

label_80066C10:
    ctx->downcount -= 2;
    // 80066C10: cmpwi   r18, 0
    {
        s32 val_a = (s32)(ctx->gpr[18]);
        s32 val_b = (s32)(0);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80066C14:
    // 80066C14: bc    4, 2, 0x80066C28
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80066C28;
        }
    }

label_80066C18:
    ctx->downcount -= 2;
    // 80066C18: or   r3, r21, r21
    {
        ctx->gpr[3] = ctx->gpr[21] | ctx->gpr[21];
    }

label_80066C1C:
    // 80066C1C: bl      0x800C7220
    {
            ctx->lr = 0x80066C20u;
            ctx->pc = 0x800C7220u;
            return;
    }

label_80066C20:
    ctx->downcount -= 2;
    // 80066C20: cmplwi  r3, 0x0000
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

label_80066C24:
    // 80066C24: bc    12, 2, 0x80066CF8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80066CF8;
        }
    }

label_80066C28:
    ctx->downcount -= 5;
    // 80066C28: lis     r4, -32736
    ctx->gpr[4] = ((u32)(s32)(-32736) << 16);

label_80066C2C:
    // 80066C2C: or   r3, r20, r20
    {
        ctx->gpr[3] = ctx->gpr[20] | ctx->gpr[20];
    }

label_80066C30:
    // 80066C30: addi    r4, r4, -13760
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-13760);

label_80066C34:
    // 80066C34: li      r5, 2290
    ctx->gpr[5] = (u32)(s32)(2290);

label_80066C38:
    // 80066C38: bl      0x800A7EE8
    {
            ctx->lr = 0x80066C3Cu;
            ctx->pc = 0x800A7EE8u;
            return;
    }

label_80066C3C:
    ctx->downcount -= 2;
    // 80066C3C: rlwinm. r0, r3, 0, 25, 25
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00000040u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80066C40:
    // 80066C40: bc    4, 2, 0x80066C54
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80066C54;
        }
    }

label_80066C44:
    ctx->downcount -= 2;
    // 80066C44: or   r3, r20, r20
    {
        ctx->gpr[3] = ctx->gpr[20] | ctx->gpr[20];
    }

label_80066C48:
    // 80066C48: bl      0x800AAE00
    {
            ctx->lr = 0x80066C4Cu;
            ctx->pc = 0x800AAE00u;
            return;
    }

label_80066C4C:
    ctx->downcount -= 2;
    // 80066C4C: rlwinm. r0, r3, 0, 19, 19
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00001000u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80066C50:
    // 80066C50: bc    12, 2, 0x80066D18
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80066D18;
        }
    }

label_80066C54:
    ctx->pc = 0x80066C54u;
    ctx->downcount -= 3;
    // 80066C54: lha     r0, 1126(r25)
    {
        u32 ea = ctx->gpr[25] + (u32)(s32)(1126);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_80066C58:
    // 80066C58: cmpwi   r0, 0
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

label_80066C5C:
    // 80066C5C: bc    12, 2, 0x80066CDC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80066CDC;
        }
    }

label_80066C60:
    ctx->pc = 0x80066C60u;
    ctx->downcount -= 3;
    // 80066C60: lwz     r3, 80(r25)
    {
        u32 ea = ctx->gpr[25] + (u32)(s32)(80);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80066C64:
    ctx->pc = 0x80066C64u;
    // 80066C64: lwz     r4, 84(r25)
    {
        u32 ea = ctx->gpr[25] + (u32)(s32)(84);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80066C68:
    // 80066C68: bl      0x80163138
    {
            ctx->lr = 0x80066C6Cu;
            ctx->pc = 0x80163138u;
            return;
    }

label_80066C6C:
    ctx->pc = 0x80066C6Cu;
    ctx->downcount -= 4;
    // 80066C6C: fmr    f31, f1
    if (!ppc_fp_available_inline(ctx, 0x80066C6Cu)) return;
    ctx->fpr[31] = ctx->fpr[1];

label_80066C70:
    ctx->pc = 0x80066C70u;
    // 80066C70: lwz     r3, -11856(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-11856);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80066C74:
    ctx->pc = 0x80066C74u;
    // 80066C74: lwz     r4, -11852(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-11852);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80066C78:
    // 80066C78: bl      0x80163138
    {
            ctx->lr = 0x80066C7Cu;
            ctx->pc = 0x80163138u;
            return;
    }

label_80066C7C:
    ctx->pc = 0x80066C7Cu;
    ctx->downcount -= 7;
    // 80066C7C: fsubs   f2, f1, f31
    if (!ppc_fp_available_inline(ctx, 0x80066C7Cu)) return;
    ppc_fsubs(ctx, 2, 1, 31);

label_80066C80:
    ctx->pc = 0x80066C80u;
    // 80066C80: lfs     f1, -27356(r2)
    if (!ppc_fp_available_inline(ctx, 0x80066C80u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-27356);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80066C84:
    ctx->pc = 0x80066C84u;
    // 80066C84: lfs     f0, -27364(r2)
    if (!ppc_fp_available_inline(ctx, 0x80066C84u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-27364);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80066C88:
    ctx->pc = 0x80066C88u;
    // 80066C88: fmuls   f1, f1, f2
    if (!ppc_fp_available_inline(ctx, 0x80066C88u)) return;
    ppc_fmuls(ctx, 1, 1, 2);

label_80066C8C:
    ctx->pc = 0x80066C8Cu;
    // 80066C8C: fcmpo   cr0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x80066C8Cu)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[1], ctx->fpr[0], true);

label_80066C90:
    // 80066C90: cror    2, 1, 2
    {
        u32 a = (ctx->cr >> (31u - 1u)) & 1u;
        u32 b = (ctx->cr >> (31u - 2u)) & 1u;
        u32 mask = 0x80000000u >> 2;
        u32 value = (a | b) & 1u;
        ctx->cr = (ctx->cr & ~mask) | (value ? mask : 0u);
    }

label_80066C94:
    // 80066C94: bc    4, 2, 0x80066D18
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80066D18;
        }
    }

label_80066C98:
    ctx->downcount -= 5;
    // 80066C98: or   r6, r21, r21
    {
        ctx->gpr[6] = ctx->gpr[21] | ctx->gpr[21];
    }

label_80066C9C:
    // 80066C9C: addi    r3, r25, 1120
    ctx->gpr[3] = ctx->gpr[25] + (u32)(s32)(1120);

label_80066CA0:
    // 80066CA0: addi    r4, r25, 1121
    ctx->gpr[4] = ctx->gpr[25] + (u32)(s32)(1121);

label_80066CA4:
    // 80066CA4: addi    r5, r25, 1122
    ctx->gpr[5] = ctx->gpr[25] + (u32)(s32)(1122);

label_80066CA8:
    // 80066CA8: bl      0x800C72C8
    {
            ctx->lr = 0x80066CACu;
            ctx->pc = 0x800C72C8u;
            return;
    }

label_80066CAC:
    ctx->downcount -= 2;
    // 80066CAC: or   r3, r21, r21
    {
        ctx->gpr[3] = ctx->gpr[21] | ctx->gpr[21];
    }

label_80066CB0:
    // 80066CB0: bl      0x800C7220
    {
            ctx->lr = 0x80066CB4u;
            ctx->pc = 0x800C7220u;
            return;
    }

label_80066CB4:
    ctx->downcount -= 7;
    // 80066CB4: rlwinm r4, r3, 1, 0, 30
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[3], 1u) & 0xFFFFFFFEu;
    }

label_80066CB8:
    // 80066CB8: or   r3, r29, r29
    {
        ctx->gpr[3] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80066CBC:
    // 80066CBC: addi    r5, r4, 1
    ctx->gpr[5] = ctx->gpr[4] + (u32)(s32)(1);

label_80066CC0:
    // 80066CC0: or   r6, r24, r24
    {
        ctx->gpr[6] = ctx->gpr[24] | ctx->gpr[24];
    }

label_80066CC4:
    // 80066CC4: or   r7, r26, r26
    {
        ctx->gpr[7] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80066CC8:
    // 80066CC8: addi    r4, r1, 8
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(8);

label_80066CCC:
    // 80066CCC: bl      0x80064438
    {
            ctx->lr = 0x80066CD0u;
            ctx->pc = 0x80064438u;
            return;
    }

label_80066CD0:
    ctx->downcount -= 3;
    // 80066CD0: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80066CD4:
    ctx->pc = 0x80066CD4u;
    // 80066CD4: sth     r0, 1126(r25)
    {
        u32 ea = ctx->gpr[25] + (u32)(s32)(1126);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80066CD8:
    // 80066CD8: b       0x80066D18
    {
            goto label_80066D18;
    }

label_80066CDC:
    ctx->pc = 0x80066CDCu;
    ctx->downcount -= 7;
    // 80066CDC: lwz     r3, -11856(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-11856);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80066CE0:
    // 80066CE0: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_80066CE4:
    ctx->pc = 0x80066CE4u;
    // 80066CE4: lwz     r4, -11852(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-11852);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80066CE8:
    ctx->pc = 0x80066CE8u;
    // 80066CE8: stw     r4, 84(r25)
    {
        u32 ea = ctx->gpr[25] + (u32)(s32)(84);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80066CEC:
    ctx->pc = 0x80066CECu;
    // 80066CEC: stw     r3, 80(r25)
    {
        u32 ea = ctx->gpr[25] + (u32)(s32)(80);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80066CF0:
    ctx->pc = 0x80066CF0u;
    // 80066CF0: sth     r0, 1126(r25)
    {
        u32 ea = ctx->gpr[25] + (u32)(s32)(1126);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80066CF4:
    // 80066CF4: b       0x80066D18
    {
            goto label_80066D18;
    }

label_80066CF8:
    ctx->downcount -= 3;
    // 80066CF8: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80066CFC:
    ctx->pc = 0x80066CFCu;
    // 80066CFC: sth     r0, 1126(r25)
    {
        u32 ea = ctx->gpr[25] + (u32)(s32)(1126);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80066D00:
    // 80066D00: b       0x80066D18
    {
            goto label_80066D18;
    }

label_80066D04:
    ctx->downcount -= 5;
    // 80066D04: or   r3, r29, r29
    {
        ctx->gpr[3] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80066D08:
    // 80066D08: or   r4, r28, r28
    {
        ctx->gpr[4] = ctx->gpr[28] | ctx->gpr[28];
    }

label_80066D0C:
    // 80066D0C: or   r5, r24, r24
    {
        ctx->gpr[5] = ctx->gpr[24] | ctx->gpr[24];
    }

label_80066D10:
    // 80066D10: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_80066D14:
    // 80066D14: bl      0x8005BFC4
    {
            ctx->lr = 0x80066D18u;
            ctx->pc = 0x8005BFC4u;
            return;
    }

label_80066D18:
    ctx->pc = 0x80066D18u;
    ctx->downcount -= 3;
    // 80066D18: lwz     r3, 316(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(316);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80066D1C:
    // 80066D1C: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_80066D20:
    ctx->pc = 0x80066D20u;
    // 80066D20: stw     r0, 316(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(316);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80066D24:
    ctx->downcount -= 4;
    // 80066D24: addi    r26, r26, 1
    ctx->gpr[26] = ctx->gpr[26] + (u32)(s32)(1);

label_80066D28:
    // 80066D28: addi    r23, r23, 22904
    ctx->gpr[23] = ctx->gpr[23] + (u32)(s32)(22904);

label_80066D2C:
    // 80066D2C: cmpwi   r26, 16
    {
        s32 val_a = (s32)(ctx->gpr[26]);
        s32 val_b = (s32)(16);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80066D30:
    // 80066D30: bc    12, 0, 0x80066B08
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80066B08u;
                return;
            }
            goto label_80066B08;
        }
    }

label_80066D34:
    ctx->pc = 0x80066D34u;
    ctx->downcount -= 2;
    // 80066D34: addi    r30, r30, 15
    ctx->gpr[30] = ctx->gpr[30] + (u32)(s32)(15);

label_80066D38:
    ctx->pc = 0x80066D38u;
    // 80066D38: b       0x80066D64
    {
            goto label_80066D64;
    }

label_80066D3C:
    ctx->pc = 0x80066D3Cu;
    ctx->downcount -= 3;
    // 80066D3C: lwz     r0, 132(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(132);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80066D40:
    ctx->pc = 0x80066D40u;
    // 80066D40: cmplwi  r0, 0x0000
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

label_80066D44:
    ctx->pc = 0x80066D44u;
    // 80066D44: bc    12, 2, 0x80066D64
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80066D64;
        }
    }

label_80066D48:
    ctx->pc = 0x80066D48u;
    ctx->downcount -= 4;
    // 80066D48: or   r3, r29, r29
    {
        ctx->gpr[3] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80066D4C:
    ctx->pc = 0x80066D4Cu;
    // 80066D4C: or   r4, r28, r28
    {
        ctx->gpr[4] = ctx->gpr[28] | ctx->gpr[28];
    }

label_80066D50:
    ctx->pc = 0x80066D50u;
    // 80066D50: li      r5, 33
    ctx->gpr[5] = (u32)(s32)(33);

label_80066D54:
    ctx->pc = 0x80066D54u;
    // 80066D54: bl      0x8005E76C
    {
            ctx->lr = 0x80066D58u;
            ctx->pc = 0x8005E76Cu;
            return;
    }

label_80066D58:
    ctx->pc = 0x80066D58u;
    ctx->downcount -= 3;
    // 80066D58: lwz     r3, 316(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(316);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80066D5C:
    ctx->pc = 0x80066D5Cu;
    // 80066D5C: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_80066D60:
    ctx->pc = 0x80066D60u;
    // 80066D60: stw     r0, 316(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(316);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80066D64:
    ctx->pc = 0x80066D64u;
    ctx->downcount -= 3;
    // 80066D64: addi    r30, r30, 1
    ctx->gpr[30] = ctx->gpr[30] + (u32)(s32)(1);

label_80066D68:
    ctx->pc = 0x80066D68u;
    // 80066D68: cmpwi   r30, 34
    {
        s32 val_a = (s32)(ctx->gpr[30]);
        s32 val_b = (s32)(34);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80066D6C:
    ctx->pc = 0x80066D6Cu;
    // 80066D6C: bc    12, 0, 0x8006684C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            ctx->pc = 0x8006684Cu;
            return;
        }
    }

label_80066D70:
    ctx->pc = 0x80066D70u;
    ctx->downcount -= 6;
    // 80066D70: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_80066D74:
    ctx->pc = 0x80066D74u;
    // 80066D74: addi    r4, r3, -9376
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(-9376);

label_80066D78:
    ctx->pc = 0x80066D78u;
    // 80066D78: addis   r3, r4, 10
    ctx->gpr[3] = ctx->gpr[4] + ((u32)(s32)(10) << 16);

label_80066D7C:
    ctx->pc = 0x80066D7Cu;
    // 80066D7C: lwz     r0, -11888(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-11888);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80066D80:
    ctx->pc = 0x80066D80u;
    // 80066D80: cmplwi  r0, 0x0000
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

label_80066D84:
    ctx->pc = 0x80066D84u;
    // 80066D84: bc    12, 2, 0x80066DBC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80066DBC;
        }
    }

label_80066D88:
    ctx->pc = 0x80066D88u;
    ctx->downcount -= 3;
    // 80066D88: lwz     r0, 29068(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(29068);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80066D8C:
    ctx->pc = 0x80066D8Cu;
    // 80066D8C: rlwinm. r0, r0, 0, 31, 31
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

label_80066D90:
    ctx->pc = 0x80066D90u;
    // 80066D90: bc    4, 2, 0x80066DBC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80066DBC;
        }
    }

label_80066D94:
    ctx->pc = 0x80066D94u;
    ctx->downcount -= 3;
    // 80066D94: lwz     r0, 136(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(136);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80066D98:
    ctx->pc = 0x80066D98u;
    // 80066D98: cmplwi  r0, 0x0000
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

label_80066D9C:
    ctx->pc = 0x80066D9Cu;
    // 80066D9C: bc    12, 2, 0x80066DBC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80066DBC;
        }
    }

label_80066DA0:
    ctx->pc = 0x80066DA0u;
    ctx->downcount -= 4;
    // 80066DA0: or   r3, r29, r29
    {
        ctx->gpr[3] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80066DA4:
    ctx->pc = 0x80066DA4u;
    // 80066DA4: or   r4, r28, r28
    {
        ctx->gpr[4] = ctx->gpr[28] | ctx->gpr[28];
    }

label_80066DA8:
    ctx->pc = 0x80066DA8u;
    // 80066DA8: li      r5, 34
    ctx->gpr[5] = (u32)(s32)(34);

label_80066DAC:
    ctx->pc = 0x80066DACu;
    // 80066DAC: bl      0x8005F59C
    {
            ctx->lr = 0x80066DB0u;
            ctx->pc = 0x8005F59Cu;
            return;
    }

label_80066DB0:
    ctx->pc = 0x80066DB0u;
    ctx->downcount -= 3;
    // 80066DB0: lwz     r3, 316(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(316);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80066DB4:
    ctx->pc = 0x80066DB4u;
    // 80066DB4: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_80066DB8:
    ctx->pc = 0x80066DB8u;
    // 80066DB8: stw     r0, 316(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(316);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80066DBC:
    ctx->pc = 0x80066DBCu;
    ctx->downcount -= 29;
    // 80066DBC: lwz     r5, 340(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(340);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80066DC0:
    ctx->pc = 0x80066DC0u;
    // 80066DC0: lis     r3, -8448
    ctx->gpr[3] = ((u32)(s32)(-8448) << 16);

label_80066DC4:
    ctx->pc = 0x80066DC4u;
    // 80066DC4: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80066DC8:
    ctx->pc = 0x80066DC8u;
    // 80066DC8: addi    r4, r5, 8
    ctx->gpr[4] = ctx->gpr[5] + (u32)(s32)(8);

label_80066DCC:
    ctx->pc = 0x80066DCCu;
    // 80066DCC: stw     r4, 340(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(340);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80066DD0:
    ctx->pc = 0x80066DD0u;
    // 80066DD0: stw     r3, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80066DD4:
    ctx->pc = 0x80066DD4u;
    // 80066DD4: stw     r0, 4(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80066DD8:
    ctx->pc = 0x80066DD8u;
    // 80066DD8: lwz     r0, 340(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(340);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80066DDC:
    ctx->pc = 0x80066DDCu;
    // 80066DDC: stw     r0, 304(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(304);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80066DE0:
    ctx->pc = 0x80066DE0u;
    // 80066DE0: lwz     r0, 300(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(300);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80066DE4:
    ctx->pc = 0x80066DE4u;
    // 80066DE4: stw     r0, 324(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(324);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80066DE8:
    ctx->pc = 0x80066DE8u;
    // 80066DE8: psq_l   f31, 120(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x80066DE8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(120);
        ppc_psq_load_inline(ctx, 31u, ea, false, 0u, false, 0x80066DE8u);
        if (ctx->exception) return;
    }

label_80066DEC:
    ctx->pc = 0x80066DECu;
    // 80066DEC: lfd     f31, 112(r1)
    if (!ppc_fp_available_inline(ctx, 0x80066DECu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(112);
        ctx->fpr[31] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80066DF0:
    ctx->pc = 0x80066DF0u;
    // 80066DF0: lmw     r18, 56(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(56);
        for (u32 r = 18; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_80066DF4:
    ctx->pc = 0x80066DF4u;
    // 80066DF4: lwz     r0, 132(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(132);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80066DF8:
    ctx->pc = 0x80066DF8u;
    // 80066DF8: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80066DFC:
    ctx->pc = 0x80066DFCu;
    // 80066DFC: addi    r1, r1, 128
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(128);

label_80066E00:
    ctx->pc = 0x80066E00u;
    // 80066E00: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_80066E04:
    ctx->pc = 0x80066E04u;
    ctx->downcount -= 3;
    // 80066E04: lwz     r6, -24144(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24144);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80066E08:
    ctx->pc = 0x80066E08u;
    // 80066E08: addic.  r7, r6, 352
    {
        u64 a = ctx->gpr[6];
        u64 b = (u32)(s32)(352);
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

label_80066E0C:
    ctx->pc = 0x80066E0Cu;
    // 80066E0C: bc    4, 2, 0x80066E1C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80066E1C;
        }
    }

label_80066E10:
    ctx->pc = 0x80066E10u;
    ctx->downcount -= 3;
    // 80066E10: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80066E14:
    ctx->pc = 0x80066E14u;
    // 80066E14: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80066E18:
    ctx->pc = 0x80066E18u;
    // 80066E18: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_80066E1C:
    ctx->pc = 0x80066E1Cu;
    ctx->downcount -= 7;
    // 80066E1C: lbz     r6, 208(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(208);
        ctx->gpr[6] = mem_read8(ctx, ea);
    }

label_80066E20:
    ctx->pc = 0x80066E20u;
    // 80066E20: or   r8, r7, r7
    {
        ctx->gpr[8] = ctx->gpr[7] | ctx->gpr[7];
    }

label_80066E24:
    ctx->pc = 0x80066E24u;
    // 80066E24: or   r9, r5, r5
    {
        ctx->gpr[9] = ctx->gpr[5] | ctx->gpr[5];
    }

label_80066E28:
    ctx->pc = 0x80066E28u;
    // 80066E28: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80066E2C:
    ctx->pc = 0x80066E2Cu;
    // 80066E2C: cmpwi   r6, 0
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

label_80066E30:
    ctx->pc = 0x80066E30u;
    // 80066E30: stw     r6, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_80066E34:
    ctx->pc = 0x80066E34u;
    // 80066E34: bc    4, 1, 0x80066F64
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80066F64;
        }
    }

label_80066E38:
    ctx->pc = 0x80066E38u;
    ctx->downcount -= 5;
    // 80066E38: rlwinm. r3, r6, 30, 2, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[6], 30u) & 0x3FFFFFFFu;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[3];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80066E3C:
    ctx->pc = 0x80066E3Cu;
    // 80066E3C: or   r0, r6, r6
    {
        ctx->gpr[0] = ctx->gpr[6] | ctx->gpr[6];
    }

label_80066E40:
    ctx->pc = 0x80066E40u;
    // 80066E40: mtctr    r3
    ctx->ctr = ctx->gpr[3];

label_80066E44:
    ctx->pc = 0x80066E44u;
    // 80066E44: bc    12, 2, 0x80066F20
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80066F20;
        }
    }

label_80066E48:
    loop_80066E48(ctx);
    if (ctx->pc == 0x80066F18u) goto label_80066F18;
    return;
label_80066E4C:
    ctx->pc = 0x80066E4Cu;
    // 80066E4C: stb     r3, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_80066E50:
    ctx->pc = 0x80066E50u;
    // 80066E50: lbz     r3, 9(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(9);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80066E54:
    ctx->pc = 0x80066E54u;
    // 80066E54: stb     r3, 1(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_80066E58:
    ctx->pc = 0x80066E58u;
    // 80066E58: lbz     r3, 10(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(10);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80066E5C:
    ctx->pc = 0x80066E5Cu;
    // 80066E5C: stb     r3, 2(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_80066E60:
    ctx->pc = 0x80066E60u;
    // 80066E60: lbz     r3, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80066E64:
    ctx->pc = 0x80066E64u;
    // 80066E64: stb     r3, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_80066E68:
    ctx->pc = 0x80066E68u;
    // 80066E68: lbz     r3, 1(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(1);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80066E6C:
    ctx->pc = 0x80066E6Cu;
    // 80066E6C: stb     r3, 1(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_80066E70:
    ctx->pc = 0x80066E70u;
    // 80066E70: lbz     r3, 2(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(2);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80066E74:
    ctx->pc = 0x80066E74u;
    // 80066E74: stb     r3, 2(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_80066E78:
    ctx->pc = 0x80066E78u;
    // 80066E78: lbz     r3, 24(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(24);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80066E7C:
    ctx->pc = 0x80066E7Cu;
    // 80066E7C: stb     r3, 3(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(3);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_80066E80:
    ctx->pc = 0x80066E80u;
    // 80066E80: lbz     r3, 25(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(25);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80066E84:
    ctx->pc = 0x80066E84u;
    // 80066E84: stb     r3, 4(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(4);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_80066E88:
    ctx->pc = 0x80066E88u;
    // 80066E88: lbz     r3, 26(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(26);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80066E8C:
    ctx->pc = 0x80066E8Cu;
    // 80066E8C: stb     r3, 5(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(5);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_80066E90:
    ctx->pc = 0x80066E90u;
    // 80066E90: lbz     r3, 16(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(16);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80066E94:
    ctx->pc = 0x80066E94u;
    // 80066E94: stb     r3, 3(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(3);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_80066E98:
    ctx->pc = 0x80066E98u;
    // 80066E98: lbz     r3, 17(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(17);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80066E9C:
    ctx->pc = 0x80066E9Cu;
    // 80066E9C: stb     r3, 4(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(4);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_80066EA0:
    ctx->pc = 0x80066EA0u;
    // 80066EA0: lbz     r3, 18(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(18);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80066EA4:
    ctx->pc = 0x80066EA4u;
    // 80066EA4: stb     r3, 5(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(5);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_80066EA8:
    ctx->pc = 0x80066EA8u;
    // 80066EA8: lbz     r3, 40(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(40);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80066EAC:
    ctx->pc = 0x80066EACu;
    // 80066EAC: stb     r3, 6(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(6);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_80066EB0:
    ctx->pc = 0x80066EB0u;
    // 80066EB0: lbz     r3, 41(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(41);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80066EB4:
    ctx->pc = 0x80066EB4u;
    // 80066EB4: stb     r3, 7(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(7);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_80066EB8:
    ctx->pc = 0x80066EB8u;
    // 80066EB8: lbz     r3, 42(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(42);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80066EBC:
    ctx->pc = 0x80066EBCu;
    // 80066EBC: stb     r3, 8(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(8);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_80066EC0:
    ctx->pc = 0x80066EC0u;
    // 80066EC0: lbz     r3, 32(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(32);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80066EC4:
    ctx->pc = 0x80066EC4u;
    // 80066EC4: stb     r3, 6(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(6);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_80066EC8:
    ctx->pc = 0x80066EC8u;
    // 80066EC8: lbz     r3, 33(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(33);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80066ECC:
    ctx->pc = 0x80066ECCu;
    // 80066ECC: stb     r3, 7(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(7);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_80066ED0:
    ctx->pc = 0x80066ED0u;
    // 80066ED0: lbz     r3, 34(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(34);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80066ED4:
    ctx->pc = 0x80066ED4u;
    // 80066ED4: stb     r3, 8(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(8);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_80066ED8:
    ctx->pc = 0x80066ED8u;
    // 80066ED8: lbz     r3, 56(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(56);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80066EDC:
    ctx->pc = 0x80066EDCu;
    // 80066EDC: stb     r3, 9(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(9);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_80066EE0:
    ctx->pc = 0x80066EE0u;
    // 80066EE0: lbz     r3, 57(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(57);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80066EE4:
    ctx->pc = 0x80066EE4u;
    // 80066EE4: stb     r3, 10(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(10);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_80066EE8:
    ctx->pc = 0x80066EE8u;
    // 80066EE8: lbz     r3, 58(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(58);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80066EEC:
    ctx->pc = 0x80066EECu;
    // 80066EEC: stb     r3, 11(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(11);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_80066EF0:
    // 80066EF0: addi    r4, r4, 12
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(12);

label_80066EF4:
    ctx->pc = 0x80066EF4u;
    // 80066EF4: lbz     r3, 48(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(48);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80066EF8:
    ctx->pc = 0x80066EF8u;
    // 80066EF8: stb     r3, 9(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(9);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_80066EFC:
    ctx->pc = 0x80066EFCu;
    // 80066EFC: lbz     r3, 49(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(49);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80066F00:
    ctx->pc = 0x80066F00u;
    // 80066F00: stb     r3, 10(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(10);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_80066F04:
    ctx->pc = 0x80066F04u;
    // 80066F04: lbz     r3, 50(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(50);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80066F08:
    // 80066F08: addi    r8, r8, 64
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(64);

label_80066F0C:
    ctx->pc = 0x80066F0Cu;
    // 80066F0C: stb     r3, 11(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(11);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_80066F10:
    // 80066F10: addi    r9, r9, 12
    ctx->gpr[9] = ctx->gpr[9] + (u32)(s32)(12);

label_80066F14:
    // 80066F14: bc    16, 0, 0x80066E48
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80066E48u;
                return;
            }
            goto label_80066E48;
        }
    }

label_80066F18:
    ctx->pc = 0x80066F18u;
    ctx->downcount -= 2;
    // 80066F18: andi.   r6, r6, 0x0003
    {
        ctx->gpr[6] = ctx->gpr[6] & 0x0003u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[6];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80066F1C:
    ctx->pc = 0x80066F1Cu;
    // 80066F1C: bc    12, 2, 0x80066F64
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80066F64;
        }
    }

label_80066F20:
    ctx->pc = 0x80066F20u;
    ctx->downcount -= 2;
    // 80066F20: mtctr    r6
    ctx->ctr = ctx->gpr[6];

label_80066F24:
    loop_80066F24(ctx);
    if (ctx->pc == 0x80066F64u) goto label_80066F64;
    return;
label_80066F28:
    ctx->pc = 0x80066F28u;
    // 80066F28: stb     r3, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_80066F2C:
    ctx->pc = 0x80066F2Cu;
    // 80066F2C: lbz     r3, 9(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(9);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80066F30:
    ctx->pc = 0x80066F30u;
    // 80066F30: stb     r3, 1(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_80066F34:
    ctx->pc = 0x80066F34u;
    // 80066F34: lbz     r3, 10(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(10);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80066F38:
    ctx->pc = 0x80066F38u;
    // 80066F38: stb     r3, 2(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_80066F3C:
    // 80066F3C: addi    r4, r4, 3
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(3);

label_80066F40:
    ctx->pc = 0x80066F40u;
    // 80066F40: lbz     r3, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80066F44:
    ctx->pc = 0x80066F44u;
    // 80066F44: stb     r3, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_80066F48:
    ctx->pc = 0x80066F48u;
    // 80066F48: lbz     r3, 1(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(1);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80066F4C:
    ctx->pc = 0x80066F4Cu;
    // 80066F4C: stb     r3, 1(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_80066F50:
    ctx->pc = 0x80066F50u;
    // 80066F50: lbz     r3, 2(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(2);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80066F54:
    // 80066F54: addi    r8, r8, 16
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(16);

label_80066F58:
    ctx->pc = 0x80066F58u;
    // 80066F58: stb     r3, 2(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_80066F5C:
    // 80066F5C: addi    r9, r9, 3
    ctx->gpr[9] = ctx->gpr[9] + (u32)(s32)(3);

label_80066F60:
    // 80066F60: bc    16, 0, 0x80066F24
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80066F24u;
                return;
            }
            goto label_80066F24;
        }
    }

label_80066F64:
    ctx->pc = 0x80066F64u;
    ctx->downcount -= 19;
    // 80066F64: rlwinm r3, r0, 4, 0, 27
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[0], 4u) & 0xFFFFFFF0u;
    }

label_80066F68:
    ctx->pc = 0x80066F68u;
    // 80066F68: mulli   r6, r0, 3
    ctx->gpr[6] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)3);

label_80066F6C:
    ctx->pc = 0x80066F6Cu;
    // 80066F6C: lbzx    r0, r7, r3
    {
        u32 ea = ctx->gpr[7] + ctx->gpr[3];
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80066F70:
    ctx->pc = 0x80066F70u;
    // 80066F70: add   r4, r7, r3
    {
        u32 a = ctx->gpr[7];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[4] = res;
    }

label_80066F74:
    ctx->pc = 0x80066F74u;
    // 80066F74: stbx    r0, r5, r6
    {
        u32 ea = ctx->gpr[5] + ctx->gpr[6];
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80066F78:
    ctx->pc = 0x80066F78u;
    // 80066F78: add   r3, r5, r6
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[6];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_80066F7C:
    ctx->pc = 0x80066F7Cu;
    // 80066F7C: lbz     r0, 1(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80066F80:
    ctx->pc = 0x80066F80u;
    // 80066F80: stb     r0, 1(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80066F84:
    ctx->pc = 0x80066F84u;
    // 80066F84: lbz     r0, 2(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(2);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80066F88:
    ctx->pc = 0x80066F88u;
    // 80066F88: stb     r0, 2(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80066F8C:
    ctx->pc = 0x80066F8Cu;
    // 80066F8C: lbz     r0, 210(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(210);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80066F90:
    ctx->pc = 0x80066F90u;
    // 80066F90: stb     r0, 15(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(15);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80066F94:
    ctx->pc = 0x80066F94u;
    // 80066F94: lbz     r0, 211(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(211);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80066F98:
    ctx->pc = 0x80066F98u;
    // 80066F98: stb     r0, 16(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(16);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80066F9C:
    ctx->pc = 0x80066F9Cu;
    // 80066F9C: lbz     r0, 212(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(212);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80066FA0:
    ctx->pc = 0x80066FA0u;
    // 80066FA0: stb     r0, 17(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(17);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80066FA4:
    ctx->pc = 0x80066FA4u;
    // 80066FA4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_80066FA8:
    ctx->pc = 0x80066FA8u;
    ctx->downcount -= 2;
    // 80066FA8: cmplwi  r3, 0x0000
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

label_80066FAC:
    ctx->pc = 0x80066FACu;
    // 80066FAC: bc    4, 2, 0x80066FBC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80066FBC;
        }
    }

label_80066FB0:
    ctx->pc = 0x80066FB0u;
    ctx->downcount -= 3;
    // 80066FB0: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80066FB4:
    ctx->pc = 0x80066FB4u;
    // 80066FB4: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80066FB8:
    ctx->pc = 0x80066FB8u;
    // 80066FB8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_80066FBC:
    ctx->pc = 0x80066FBCu;
    ctx->downcount -= 7;
    // 80066FBC: lbz     r7, 208(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(208);
        ctx->gpr[7] = mem_read8(ctx, ea);
    }

label_80066FC0:
    ctx->pc = 0x80066FC0u;
    // 80066FC0: or   r8, r3, r3
    {
        ctx->gpr[8] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80066FC4:
    ctx->pc = 0x80066FC4u;
    // 80066FC4: or   r9, r6, r6
    {
        ctx->gpr[9] = ctx->gpr[6] | ctx->gpr[6];
    }

label_80066FC8:
    ctx->pc = 0x80066FC8u;
    // 80066FC8: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80066FCC:
    ctx->pc = 0x80066FCCu;
    // 80066FCC: cmpwi   r7, 0
    {
        s32 val_a = (s32)(ctx->gpr[7]);
        s32 val_b = (s32)(0);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80066FD0:
    ctx->pc = 0x80066FD0u;
    // 80066FD0: stw     r7, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_80066FD4:
    ctx->pc = 0x80066FD4u;
    // 80066FD4: bc    4, 1, 0x80067104
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80067104;
        }
    }

label_80066FD8:
    ctx->pc = 0x80066FD8u;
    ctx->downcount -= 5;
    // 80066FD8: rlwinm. r4, r7, 30, 2, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[7], 30u) & 0x3FFFFFFFu;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[4];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80066FDC:
    ctx->pc = 0x80066FDCu;
    // 80066FDC: or   r0, r7, r7
    {
        ctx->gpr[0] = ctx->gpr[7] | ctx->gpr[7];
    }

label_80066FE0:
    ctx->pc = 0x80066FE0u;
    // 80066FE0: mtctr    r4
    ctx->ctr = ctx->gpr[4];

label_80066FE4:
    ctx->pc = 0x80066FE4u;
    // 80066FE4: bc    12, 2, 0x800670C0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800670C0;
        }
    }

label_80066FE8:
    loop_80066FE8(ctx);
    if (ctx->pc == 0x800670B8u) goto label_800670B8;
    return;
label_80066FEC:
    ctx->pc = 0x80066FECu;
    // 80066FEC: stb     r4, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_80066FF0:
    ctx->pc = 0x80066FF0u;
    // 80066FF0: lbz     r4, 9(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(9);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_80066FF4:
    ctx->pc = 0x80066FF4u;
    // 80066FF4: stb     r4, 1(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_80066FF8:
    ctx->pc = 0x80066FF8u;
    // 80066FF8: lbz     r4, 10(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(10);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_80066FFC:
    ctx->pc = 0x80066FFCu;
    // 80066FFC: stb     r4, 2(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_80067000:
    ctx->pc = 0x80067000u;
    // 80067000: lbz     r4, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_80067004:
    ctx->pc = 0x80067004u;
    // 80067004: stb     r4, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_80067008:
    ctx->pc = 0x80067008u;
    // 80067008: lbz     r4, 1(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(1);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_8006700C:
    ctx->pc = 0x8006700Cu;
    // 8006700C: stb     r4, 1(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_80067010:
    ctx->pc = 0x80067010u;
    // 80067010: lbz     r4, 2(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(2);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_80067014:
    ctx->pc = 0x80067014u;
    // 80067014: stb     r4, 2(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_80067018:
    ctx->pc = 0x80067018u;
    // 80067018: lbz     r4, 24(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(24);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_8006701C:
    ctx->pc = 0x8006701Cu;
    // 8006701C: stb     r4, 3(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(3);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_80067020:
    ctx->pc = 0x80067020u;
    // 80067020: lbz     r4, 25(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(25);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_80067024:
    ctx->pc = 0x80067024u;
    // 80067024: stb     r4, 4(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(4);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_80067028:
    ctx->pc = 0x80067028u;
    // 80067028: lbz     r4, 26(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(26);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_8006702C:
    ctx->pc = 0x8006702Cu;
    // 8006702C: stb     r4, 5(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(5);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_80067030:
    ctx->pc = 0x80067030u;
    // 80067030: lbz     r4, 16(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(16);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_80067034:
    ctx->pc = 0x80067034u;
    // 80067034: stb     r4, 3(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(3);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_80067038:
    ctx->pc = 0x80067038u;
    // 80067038: lbz     r4, 17(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(17);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_8006703C:
    ctx->pc = 0x8006703Cu;
    // 8006703C: stb     r4, 4(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(4);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_80067040:
    ctx->pc = 0x80067040u;
    // 80067040: lbz     r4, 18(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(18);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_80067044:
    ctx->pc = 0x80067044u;
    // 80067044: stb     r4, 5(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(5);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_80067048:
    ctx->pc = 0x80067048u;
    // 80067048: lbz     r4, 40(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(40);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_8006704C:
    ctx->pc = 0x8006704Cu;
    // 8006704C: stb     r4, 6(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(6);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_80067050:
    ctx->pc = 0x80067050u;
    // 80067050: lbz     r4, 41(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(41);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_80067054:
    ctx->pc = 0x80067054u;
    // 80067054: stb     r4, 7(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(7);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_80067058:
    ctx->pc = 0x80067058u;
    // 80067058: lbz     r4, 42(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(42);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_8006705C:
    ctx->pc = 0x8006705Cu;
    // 8006705C: stb     r4, 8(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(8);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_80067060:
    ctx->pc = 0x80067060u;
    // 80067060: lbz     r4, 32(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(32);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_80067064:
    ctx->pc = 0x80067064u;
    // 80067064: stb     r4, 6(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(6);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_80067068:
    ctx->pc = 0x80067068u;
    // 80067068: lbz     r4, 33(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(33);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_8006706C:
    ctx->pc = 0x8006706Cu;
    // 8006706C: stb     r4, 7(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(7);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_80067070:
    ctx->pc = 0x80067070u;
    // 80067070: lbz     r4, 34(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(34);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_80067074:
    ctx->pc = 0x80067074u;
    // 80067074: stb     r4, 8(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(8);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_80067078:
    ctx->pc = 0x80067078u;
    // 80067078: lbz     r4, 56(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(56);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_8006707C:
    ctx->pc = 0x8006707Cu;
    // 8006707C: stb     r4, 9(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(9);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_80067080:
    ctx->pc = 0x80067080u;
    // 80067080: lbz     r4, 57(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(57);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_80067084:
    ctx->pc = 0x80067084u;
    // 80067084: stb     r4, 10(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(10);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_80067088:
    ctx->pc = 0x80067088u;
    // 80067088: lbz     r4, 58(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(58);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_8006708C:
    ctx->pc = 0x8006708Cu;
    // 8006708C: stb     r4, 11(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(11);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_80067090:
    // 80067090: addi    r5, r5, 12
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(12);

label_80067094:
    ctx->pc = 0x80067094u;
    // 80067094: lbz     r4, 48(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(48);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_80067098:
    ctx->pc = 0x80067098u;
    // 80067098: stb     r4, 9(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(9);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_8006709C:
    ctx->pc = 0x8006709Cu;
    // 8006709C: lbz     r4, 49(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(49);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_800670A0:
    ctx->pc = 0x800670A0u;
    // 800670A0: stb     r4, 10(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(10);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800670A4:
    ctx->pc = 0x800670A4u;
    // 800670A4: lbz     r4, 50(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(50);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_800670A8:
    // 800670A8: addi    r8, r8, 64
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(64);

label_800670AC:
    ctx->pc = 0x800670ACu;
    // 800670AC: stb     r4, 11(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(11);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800670B0:
    // 800670B0: addi    r9, r9, 12
    ctx->gpr[9] = ctx->gpr[9] + (u32)(s32)(12);

label_800670B4:
    // 800670B4: bc    16, 0, 0x80066FE8
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80066FE8u;
                return;
            }
            goto label_80066FE8;
        }
    }

label_800670B8:
    ctx->pc = 0x800670B8u;
    ctx->downcount -= 2;
    // 800670B8: andi.   r7, r7, 0x0003
    {
        ctx->gpr[7] = ctx->gpr[7] & 0x0003u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[7];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_800670BC:
    ctx->pc = 0x800670BCu;
    // 800670BC: bc    12, 2, 0x80067104
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80067104;
        }
    }

label_800670C0:
    ctx->pc = 0x800670C0u;
    ctx->downcount -= 2;
    // 800670C0: mtctr    r7
    ctx->ctr = ctx->gpr[7];

label_800670C4:
    loop_800670C4(ctx);
    if (ctx->pc == 0x80067104u) goto label_80067104;
    return;
label_800670C8:
    ctx->pc = 0x800670C8u;
    // 800670C8: stb     r4, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800670CC:
    ctx->pc = 0x800670CCu;
    // 800670CC: lbz     r4, 9(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(9);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_800670D0:
    ctx->pc = 0x800670D0u;
    // 800670D0: stb     r4, 1(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800670D4:
    ctx->pc = 0x800670D4u;
    // 800670D4: lbz     r4, 10(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(10);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_800670D8:
    ctx->pc = 0x800670D8u;
    // 800670D8: stb     r4, 2(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800670DC:
    // 800670DC: addi    r5, r5, 3
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(3);

label_800670E0:
    ctx->pc = 0x800670E0u;
    // 800670E0: lbz     r4, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_800670E4:
    ctx->pc = 0x800670E4u;
    // 800670E4: stb     r4, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800670E8:
    ctx->pc = 0x800670E8u;
    // 800670E8: lbz     r4, 1(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(1);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_800670EC:
    ctx->pc = 0x800670ECu;
    // 800670EC: stb     r4, 1(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800670F0:
    ctx->pc = 0x800670F0u;
    // 800670F0: lbz     r4, 2(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(2);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_800670F4:
    // 800670F4: addi    r8, r8, 16
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(16);

label_800670F8:
    ctx->pc = 0x800670F8u;
    // 800670F8: stb     r4, 2(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800670FC:
    // 800670FC: addi    r9, r9, 3
    ctx->gpr[9] = ctx->gpr[9] + (u32)(s32)(3);

label_80067100:
    // 80067100: bc    16, 0, 0x800670C4
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800670C4u;
                return;
            }
            goto label_800670C4;
        }
    }

label_80067104:
    ctx->pc = 0x80067104u;
    ctx->downcount -= 19;
    // 80067104: rlwinm r4, r0, 4, 0, 27
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[0], 4u) & 0xFFFFFFF0u;
    }

label_80067108:
    ctx->pc = 0x80067108u;
    // 80067108: mulli   r7, r0, 3
    ctx->gpr[7] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)3);

label_8006710C:
    ctx->pc = 0x8006710Cu;
    // 8006710C: lbzx    r0, r3, r4
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[4];
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80067110:
    ctx->pc = 0x80067110u;
    // 80067110: add   r5, r3, r4
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

label_80067114:
    ctx->pc = 0x80067114u;
    // 80067114: stbx    r0, r6, r7
    {
        u32 ea = ctx->gpr[6] + ctx->gpr[7];
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80067118:
    ctx->pc = 0x80067118u;
    // 80067118: add   r4, r6, r7
    {
        u32 a = ctx->gpr[6];
        u32 b = ctx->gpr[7];
        u32 res = a + b;
        ctx->gpr[4] = res;
    }

label_8006711C:
    ctx->pc = 0x8006711Cu;
    // 8006711C: lbz     r0, 1(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(1);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80067120:
    ctx->pc = 0x80067120u;
    // 80067120: stb     r0, 1(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80067124:
    ctx->pc = 0x80067124u;
    // 80067124: lbz     r0, 2(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(2);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80067128:
    ctx->pc = 0x80067128u;
    // 80067128: stb     r0, 2(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8006712C:
    ctx->pc = 0x8006712Cu;
    // 8006712C: lbz     r0, 210(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(210);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80067130:
    ctx->pc = 0x80067130u;
    // 80067130: stb     r0, 15(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(15);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80067134:
    ctx->pc = 0x80067134u;
    // 80067134: lbz     r0, 211(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(211);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80067138:
    ctx->pc = 0x80067138u;
    // 80067138: stb     r0, 16(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(16);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8006713C:
    ctx->pc = 0x8006713Cu;
    // 8006713C: lbz     r0, 212(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(212);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80067140:
    ctx->pc = 0x80067140u;
    // 80067140: stb     r0, 17(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(17);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80067144:
    ctx->pc = 0x80067144u;
    // 80067144: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_80067148:
    ctx->pc = 0x80067148u;
    ctx->downcount -= 41;
    // 80067148: stwu     r1, -64(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-64);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8006714C:
    ctx->pc = 0x8006714Cu;
    // 8006714C: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80067150:
    ctx->pc = 0x80067150u;
    // 80067150: lis     r3, -32736
    ctx->gpr[3] = ((u32)(s32)(-32736) << 16);

label_80067154:
    ctx->pc = 0x80067154u;
    // 80067154: stw     r0, 68(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(68);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80067158:
    ctx->pc = 0x80067158u;
    // 80067158: addi    r4, r3, -13824
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(-13824);

label_8006715C:
    ctx->pc = 0x8006715Cu;
    // 8006715C: lis     r0, -9470
    ctx->gpr[0] = ((u32)(s32)(-9470) << 16);

label_80067160:
    ctx->pc = 0x80067160u;
    // 80067160: addi    r3, r1, 8
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(8);

label_80067164:
    ctx->pc = 0x80067164u;
    // 80067164: stw     r31, 60(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(60);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80067168:
    ctx->pc = 0x80067168u;
    // 80067168: addi    r31, r6, 8
    ctx->gpr[31] = ctx->gpr[6] + (u32)(s32)(8);

label_8006716C:
    ctx->pc = 0x8006716Cu;
    // 8006716C: stw     r30, 56(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(56);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80067170:
    ctx->pc = 0x80067170u;
    // 80067170: stw     r29, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_80067174:
    ctx->pc = 0x80067174u;
    // 80067174: stw     r28, 48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_80067178:
    ctx->pc = 0x80067178u;
    // 80067178: lwz     r12, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[12] = mem_read32(ctx, ea);
    }

label_8006717C:
    ctx->pc = 0x8006717Cu;
    // 8006717C: lwz     r11, 4(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(4);
        ctx->gpr[11] = mem_read32(ctx, ea);
    }

label_80067180:
    ctx->pc = 0x80067180u;
    // 80067180: lwz     r10, 8(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(8);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_80067184:
    ctx->pc = 0x80067184u;
    // 80067184: lwz     r9, 12(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(12);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_80067188:
    ctx->pc = 0x80067188u;
    // 80067188: lwz     r8, 16(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(16);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_8006718C:
    ctx->pc = 0x8006718Cu;
    // 8006718C: lwz     r7, 20(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(20);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_80067190:
    ctx->pc = 0x80067190u;
    // 80067190: lwz     r5, 24(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(24);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80067194:
    ctx->pc = 0x80067194u;
    // 80067194: lwz     r4, 28(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(28);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80067198:
    ctx->pc = 0x80067198u;
    // 80067198: lwz     r30, -24144(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24144);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_8006719C:
    ctx->pc = 0x8006719Cu;
    // 8006719C: stw     r12, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[12]);
    }

label_800671A0:
    ctx->pc = 0x800671A0u;
    // 800671A0: stw     r0, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800671A4:
    ctx->pc = 0x800671A4u;
    // 800671A4: lbz     r0, 560(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(560);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800671A8:
    ctx->pc = 0x800671A8u;
    // 800671A8: stw     r11, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[11]);
    }

label_800671AC:
    ctx->pc = 0x800671ACu;
    // 800671AC: rlwinm r0, r0, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_800671B0:
    ctx->pc = 0x800671B0u;
    // 800671B0: stw     r10, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_800671B4:
    ctx->pc = 0x800671B4u;
    // 800671B4: stw     r9, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[9]);
    }

label_800671B8:
    ctx->pc = 0x800671B8u;
    // 800671B8: stw     r8, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_800671BC:
    ctx->pc = 0x800671BCu;
    // 800671BC: stw     r7, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_800671C0:
    ctx->pc = 0x800671C0u;
    // 800671C0: stw     r5, 32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_800671C4:
    ctx->pc = 0x800671C4u;
    // 800671C4: stw     r4, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800671C8:
    ctx->pc = 0x800671C8u;
    // 800671C8: lwzx    r0, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800671CC:
    ctx->pc = 0x800671CCu;
    // 800671CC: mulli   r0, r0, 24
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)24);

label_800671D0:
    ctx->pc = 0x800671D0u;
    // 800671D0: stw     r0, 4(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800671D4:
    ctx->pc = 0x800671D4u;
    // 800671D4: lbz     r0, 560(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(560);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800671D8:
    ctx->pc = 0x800671D8u;
    // 800671D8: rlwinm r0, r0, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_800671DC:
    ctx->pc = 0x800671DCu;
    // 800671DC: lwzx    r3, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800671E0:
    ctx->pc = 0x800671E0u;
    // 800671E0: bl      0x80122DF0
    {
            ctx->lr = 0x800671E4u;
            ctx->pc = 0x80122DF0u;
            return;
    }

label_800671E4:
    ctx->pc = 0x800671E4u;
    ctx->downcount -= 3;
    // 800671E4: or   r28, r30, r30
    {
        ctx->gpr[28] = ctx->gpr[30] | ctx->gpr[30];
    }

label_800671E8:
    ctx->pc = 0x800671E8u;
    // 800671E8: li      r29, 0
    ctx->gpr[29] = (u32)(s32)(0);

label_800671EC:
    ctx->pc = 0x800671ECu;
    // 800671EC: b       0x80067250
    {
            goto label_80067250;
    }

label_800671F0:
    ctx->downcount -= 24;
    // 800671F0: addi    r3, r29, 1
    ctx->gpr[3] = ctx->gpr[29] + (u32)(s32)(1);

label_800671F4:
    // 800671F4: addi    r6, r28, 352
    ctx->gpr[6] = ctx->gpr[28] + (u32)(s32)(352);

label_800671F8:
    // 800671F8: mulli   r4, r3, 24
    ctx->gpr[4] = (u32)((s64)(s32)ctx->gpr[3] * (s64)(s32)24);

label_800671FC:
    // 800671FC: addi    r0, r4, 24
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(24);

label_80067200:
    // 80067200: srawi r0, r0, 3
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

label_80067204:
    // 80067204: addze  r0, r0
    {
        u32 a = ctx->gpr[0];
        u64 wide = (u64)a + ((ctx->xer >> 29) & 1u);
        u32 res = (u32)wide;
        ctx->gpr[0] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80067208:
    // 80067208: rlwinm r0, r0, 8, 16, 23
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 8u) & 0x0000FF00u;
    }

label_8006720C:
    // 8006720C: oris    r0, r0, 0xDC08
    ctx->gpr[0] = ctx->gpr[0] | (0xDC08u << 16);

label_80067210:
    // 80067210: ori     r0, r0, 0x000A
    ctx->gpr[0] = ctx->gpr[0] | 0x000Au;

label_80067214:
    ctx->pc = 0x80067214u;
    // 80067214: stw     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80067218:
    ctx->pc = 0x80067218u;
    // 80067218: stw     r6, 4(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_8006721C:
    // 8006721C: addi    r31, r31, 8
    ctx->gpr[31] = ctx->gpr[31] + (u32)(s32)(8);

label_80067220:
    ctx->pc = 0x80067220u;
    // 80067220: lbz     r7, 360(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(360);
        ctx->gpr[7] = mem_read8(ctx, ea);
    }

label_80067224:
    ctx->pc = 0x80067224u;
    // 80067224: lbz     r8, 361(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(361);
        ctx->gpr[8] = mem_read8(ctx, ea);
    }

label_80067228:
    ctx->pc = 0x80067228u;
    // 80067228: lbz     r9, 362(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(362);
        ctx->gpr[9] = mem_read8(ctx, ea);
    }

label_8006722C:
    // 8006722C: extsb r7, r7
    {
        ctx->gpr[7] = (u32)(s32)(s8)ctx->gpr[7];
    }

label_80067230:
    ctx->pc = 0x80067230u;
    // 80067230: lbz     r4, 356(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(356);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_80067234:
    // 80067234: extsb r8, r8
    {
        ctx->gpr[8] = (u32)(s32)(s8)ctx->gpr[8];
    }

label_80067238:
    ctx->pc = 0x80067238u;
    // 80067238: lbz     r5, 357(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(357);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_8006723C:
    // 8006723C: extsb r9, r9
    {
        ctx->gpr[9] = (u32)(s32)(s8)ctx->gpr[9];
    }

label_80067240:
    ctx->pc = 0x80067240u;
    // 80067240: lbz     r6, 6(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(6);
        ctx->gpr[6] = mem_read8(ctx, ea);
    }

label_80067244:
    // 80067244: bl      0x80122C2C
    {
            ctx->lr = 0x80067248u;
            ctx->pc = 0x80122C2Cu;
            return;
    }

label_80067248:
    ctx->downcount -= 2;
    // 80067248: addi    r28, r28, 16
    ctx->gpr[28] = ctx->gpr[28] + (u32)(s32)(16);

label_8006724C:
    // 8006724C: addi    r29, r29, 1
    ctx->gpr[29] = ctx->gpr[29] + (u32)(s32)(1);

label_80067250:
    ctx->pc = 0x80067250u;
    ctx->downcount -= 4;
    // 80067250: lbz     r3, 560(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(560);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80067254:
    // 80067254: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_80067258:
    // 80067258: cmpw    r29, r0
    {
        s32 val_a = (s32)(ctx->gpr[29]);
        s32 val_b = (s32)(ctx->gpr[0]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8006725C:
    // 8006725C: bc    12, 0, 0x800671F0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800671F0u;
                return;
            }
            goto label_800671F0;
        }
    }

label_80067260:
    ctx->pc = 0x80067260u;
    ctx->downcount -= 14;
    // 80067260: lis     r0, -1280
    ctx->gpr[0] = ((u32)(s32)(-1280) << 16);

label_80067264:
    ctx->pc = 0x80067264u;
    // 80067264: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_80067268:
    ctx->pc = 0x80067268u;
    // 80067268: stw     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8006726C:
    ctx->pc = 0x8006726Cu;
    // 8006726C: lbz     r0, 563(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(563);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80067270:
    ctx->pc = 0x80067270u;
    // 80067270: lbz     r3, 562(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(562);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80067274:
    ctx->pc = 0x80067274u;
    // 80067274: rlwinm r0, r0, 16, 8, 15
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 16u) & 0x00FF0000u;
    }

label_80067278:
    ctx->pc = 0x80067278u;
    // 80067278: lbz     r4, 564(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(564);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_8006727C:
    ctx->pc = 0x8006727Cu;
    // 8006727C: rlwimi r0, r3, 24, 0, 7
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[3], 24u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0xFF000000u) | (rot & 0xFF000000u);
    }

label_80067280:
    ctx->pc = 0x80067280u;
    // 80067280: rlwimi r0, r4, 8, 16, 23
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[4], 8u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0x0000FF00u) | (rot & 0x0000FF00u);
    }

label_80067284:
    ctx->pc = 0x80067284u;
    // 80067284: stw     r0, 4(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80067288:
    ctx->pc = 0x80067288u;
    // 80067288: lbz     r3, 562(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(562);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_8006728C:
    ctx->pc = 0x8006728Cu;
    // 8006728C: lbz     r4, 563(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(563);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_80067290:
    ctx->pc = 0x80067290u;
    // 80067290: lbz     r5, 564(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(564);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_80067294:
    ctx->pc = 0x80067294u;
    // 80067294: bl      0x80123634
    {
            ctx->lr = 0x80067298u;
            ctx->pc = 0x80123634u;
            return;
    }

label_80067298:
    ctx->pc = 0x80067298u;
    ctx->downcount -= 15;
    // 80067298: lis     r0, -8704
    ctx->gpr[0] = ((u32)(s32)(-8704) << 16);

label_8006729C:
    ctx->pc = 0x8006729Cu;
    // 8006729C: lis     r3, -32731
    ctx->gpr[3] = ((u32)(s32)(-32731) << 16);

label_800672A0:
    ctx->pc = 0x800672A0u;
    // 800672A0: stw     r0, 8(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800672A4:
    ctx->pc = 0x800672A4u;
    // 800672A4: addi    r0, r3, 27024
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(27024);

label_800672A8:
    ctx->pc = 0x800672A8u;
    // 800672A8: addi    r3, r31, 16
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(16);

label_800672AC:
    ctx->pc = 0x800672ACu;
    // 800672AC: stw     r0, 12(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800672B0:
    ctx->pc = 0x800672B0u;
    // 800672B0: lwz     r0, 68(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(68);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800672B4:
    ctx->pc = 0x800672B4u;
    // 800672B4: lwz     r31, 60(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(60);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_800672B8:
    ctx->pc = 0x800672B8u;
    // 800672B8: lwz     r30, 56(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(56);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_800672BC:
    ctx->pc = 0x800672BCu;
    // 800672BC: lwz     r29, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_800672C0:
    ctx->pc = 0x800672C0u;
    // 800672C0: lwz     r28, 48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        ctx->gpr[28] = mem_read32(ctx, ea);
    }

label_800672C4:
    ctx->pc = 0x800672C4u;
    // 800672C4: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_800672C8:
    ctx->pc = 0x800672C8u;
    // 800672C8: addi    r1, r1, 64
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(64);

label_800672CC:
    ctx->pc = 0x800672CCu;
    // 800672CC: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_800672D0:
    ctx->pc = 0x800672D0u;
    ctx->downcount -= 26;
    // 800672D0: stwu     r1, -64(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-64);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_800672D4:
    ctx->pc = 0x800672D4u;
    // 800672D4: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_800672D8:
    ctx->pc = 0x800672D8u;
    // 800672D8: lis     r4, -32731
    ctx->gpr[4] = ((u32)(s32)(-32731) << 16);

label_800672DC:
    ctx->pc = 0x800672DCu;
    // 800672DC: li      r6, -1
    ctx->gpr[6] = (u32)(s32)(-1);

label_800672E0:
    ctx->pc = 0x800672E0u;
    // 800672E0: stw     r0, 68(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(68);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800672E4:
    ctx->pc = 0x800672E4u;
    // 800672E4: lis     r0, -8704
    ctx->gpr[0] = ((u32)(s32)(-8704) << 16);

label_800672E8:
    ctx->pc = 0x800672E8u;
    // 800672E8: addi    r10, r4, 25696
    ctx->gpr[10] = ctx->gpr[4] + (u32)(s32)(25696);

label_800672EC:
    ctx->pc = 0x800672ECu;
    // 800672EC: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_800672F0:
    ctx->pc = 0x800672F0u;
    // 800672F0: stw     r31, 60(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(60);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_800672F4:
    ctx->pc = 0x800672F4u;
    // 800672F4: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_800672F8:
    ctx->pc = 0x800672F8u;
    // 800672F8: stw     r30, 56(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(56);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_800672FC:
    ctx->pc = 0x800672FCu;
    // 800672FC: stw     r29, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_80067300:
    ctx->pc = 0x80067300u;
    // 80067300: stw     r28, 48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_80067304:
    ctx->pc = 0x80067304u;
    // 80067304: lwz     r29, 340(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(340);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_80067308:
    ctx->pc = 0x80067308u;
    // 80067308: lis     r3, 33
    ctx->gpr[3] = ((u32)(s32)(33) << 16);

label_8006730C:
    ctx->pc = 0x8006730Cu;
    // 8006730C: addi    r8, r3, 1029
    ctx->gpr[8] = ctx->gpr[3] + (u32)(s32)(1029);

label_80067310:
    ctx->pc = 0x80067310u;
    // 80067310: stw     r0, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80067314:
    ctx->pc = 0x80067314u;
    // 80067314: li      r3, 2
    ctx->gpr[3] = (u32)(s32)(2);

label_80067318:
    ctx->pc = 0x80067318u;
    // 80067318: stw     r10, 4(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_8006731C:
    ctx->pc = 0x8006731Cu;
    // 8006731C: lwz     r0, 40(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(40);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80067320:
    ctx->pc = 0x80067320u;
    // 80067320: lwz     r4, 44(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(44);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80067324:
    ctx->pc = 0x80067324u;
    // 80067324: stw     r4, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80067328:
    ctx->pc = 0x80067328u;
    // 80067328: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8006732C:
    ctx->pc = 0x8006732Cu;
    // 8006732C: lwz     r9, 32(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(32);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_80067330:
    ctx->pc = 0x80067330u;
    // 80067330: lwz     r10, 36(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(36);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_80067334:
    ctx->pc = 0x80067334u;
    // 80067334: bl      0x80122E30
    {
            ctx->lr = 0x80067338u;
            ctx->pc = 0x80122E30u;
            return;
    }

label_80067338:
    ctx->pc = 0x80067338u;
    ctx->downcount -= 34;
    // 80067338: lis     r3, -32736
    ctx->gpr[3] = ((u32)(s32)(-32736) << 16);

label_8006733C:
    ctx->pc = 0x8006733Cu;
    // 8006733C: lwz     r30, -24144(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24144);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_80067340:
    ctx->pc = 0x80067340u;
    // 80067340: addi    r4, r3, -13824
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(-13824);

label_80067344:
    ctx->pc = 0x80067344u;
    // 80067344: lis     r0, -9470
    ctx->gpr[0] = ((u32)(s32)(-9470) << 16);

label_80067348:
    ctx->pc = 0x80067348u;
    // 80067348: lwz     r11, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[11] = mem_read32(ctx, ea);
    }

label_8006734C:
    ctx->pc = 0x8006734Cu;
    // 8006734C: addi    r3, r1, 16
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(16);

label_80067350:
    ctx->pc = 0x80067350u;
    // 80067350: lwz     r10, 4(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(4);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_80067354:
    ctx->pc = 0x80067354u;
    // 80067354: addi    r31, r29, 16
    ctx->gpr[31] = ctx->gpr[29] + (u32)(s32)(16);

label_80067358:
    ctx->pc = 0x80067358u;
    // 80067358: lwz     r9, 8(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(8);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_8006735C:
    ctx->pc = 0x8006735Cu;
    // 8006735C: lwz     r8, 12(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(12);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_80067360:
    ctx->pc = 0x80067360u;
    // 80067360: lwz     r7, 16(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(16);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_80067364:
    ctx->pc = 0x80067364u;
    // 80067364: lwz     r6, 20(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(20);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80067368:
    ctx->pc = 0x80067368u;
    // 80067368: lwz     r5, 24(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(24);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_8006736C:
    ctx->pc = 0x8006736Cu;
    // 8006736C: lwz     r4, 28(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(28);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80067370:
    ctx->pc = 0x80067370u;
    // 80067370: stw     r11, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[11]);
    }

label_80067374:
    ctx->pc = 0x80067374u;
    // 80067374: stw     r0, 8(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80067378:
    ctx->pc = 0x80067378u;
    // 80067378: lbz     r0, 560(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(560);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_8006737C:
    ctx->pc = 0x8006737Cu;
    // 8006737C: stw     r10, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_80067380:
    ctx->pc = 0x80067380u;
    // 80067380: rlwinm r0, r0, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_80067384:
    ctx->pc = 0x80067384u;
    // 80067384: stw     r9, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[9]);
    }

label_80067388:
    ctx->pc = 0x80067388u;
    // 80067388: stw     r8, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_8006738C:
    ctx->pc = 0x8006738Cu;
    // 8006738C: stw     r7, 32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_80067390:
    ctx->pc = 0x80067390u;
    // 80067390: stw     r6, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_80067394:
    ctx->pc = 0x80067394u;
    // 80067394: stw     r5, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80067398:
    ctx->pc = 0x80067398u;
    // 80067398: stw     r4, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8006739C:
    ctx->pc = 0x8006739Cu;
    // 8006739C: lwzx    r0, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800673A0:
    ctx->pc = 0x800673A0u;
    // 800673A0: mulli   r0, r0, 24
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)24);

label_800673A4:
    ctx->pc = 0x800673A4u;
    // 800673A4: stw     r0, 12(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800673A8:
    ctx->pc = 0x800673A8u;
    // 800673A8: lbz     r0, 560(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(560);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800673AC:
    ctx->pc = 0x800673ACu;
    // 800673AC: rlwinm r0, r0, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_800673B0:
    ctx->pc = 0x800673B0u;
    // 800673B0: lwzx    r3, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800673B4:
    ctx->pc = 0x800673B4u;
    // 800673B4: bl      0x80122DF0
    {
            ctx->lr = 0x800673B8u;
            ctx->pc = 0x80122DF0u;
            return;
    }

label_800673B8:
    ctx->pc = 0x800673B8u;
    ctx->downcount -= 3;
    // 800673B8: or   r28, r30, r30
    {
        ctx->gpr[28] = ctx->gpr[30] | ctx->gpr[30];
    }

label_800673BC:
    ctx->pc = 0x800673BCu;
    // 800673BC: li      r29, 0
    ctx->gpr[29] = (u32)(s32)(0);

label_800673C0:
    ctx->pc = 0x800673C0u;
    // 800673C0: b       0x80067424
    {
            goto label_80067424;
    }

label_800673C4:
    ctx->downcount -= 24;
    // 800673C4: addi    r3, r29, 1
    ctx->gpr[3] = ctx->gpr[29] + (u32)(s32)(1);

label_800673C8:
    // 800673C8: addi    r6, r28, 352
    ctx->gpr[6] = ctx->gpr[28] + (u32)(s32)(352);

label_800673CC:
    // 800673CC: mulli   r4, r3, 24
    ctx->gpr[4] = (u32)((s64)(s32)ctx->gpr[3] * (s64)(s32)24);

label_800673D0:
    // 800673D0: addi    r0, r4, 24
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(24);

label_800673D4:
    // 800673D4: srawi r0, r0, 3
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

label_800673D8:
    // 800673D8: addze  r0, r0
    {
        u32 a = ctx->gpr[0];
        u64 wide = (u64)a + ((ctx->xer >> 29) & 1u);
        u32 res = (u32)wide;
        ctx->gpr[0] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_800673DC:
    // 800673DC: rlwinm r0, r0, 8, 16, 23
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 8u) & 0x0000FF00u;
    }

label_800673E0:
    // 800673E0: oris    r0, r0, 0xDC08
    ctx->gpr[0] = ctx->gpr[0] | (0xDC08u << 16);

label_800673E4:
    // 800673E4: ori     r0, r0, 0x000A
    ctx->gpr[0] = ctx->gpr[0] | 0x000Au;

label_800673E8:
    ctx->pc = 0x800673E8u;
    // 800673E8: stw     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800673EC:
    ctx->pc = 0x800673ECu;
    // 800673EC: stw     r6, 4(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_800673F0:
    // 800673F0: addi    r31, r31, 8
    ctx->gpr[31] = ctx->gpr[31] + (u32)(s32)(8);

label_800673F4:
    ctx->pc = 0x800673F4u;
    // 800673F4: lbz     r7, 360(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(360);
        ctx->gpr[7] = mem_read8(ctx, ea);
    }

label_800673F8:
    ctx->pc = 0x800673F8u;
    // 800673F8: lbz     r8, 361(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(361);
        ctx->gpr[8] = mem_read8(ctx, ea);
    }

label_800673FC:
    ctx->pc = 0x800673FCu;
    // 800673FC: lbz     r9, 362(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(362);
        ctx->gpr[9] = mem_read8(ctx, ea);
    }

label_80067400:
    // 80067400: extsb r7, r7
    {
        ctx->gpr[7] = (u32)(s32)(s8)ctx->gpr[7];
    }

label_80067404:
    ctx->pc = 0x80067404u;
    // 80067404: lbz     r4, 356(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(356);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_80067408:
    // 80067408: extsb r8, r8
    {
        ctx->gpr[8] = (u32)(s32)(s8)ctx->gpr[8];
    }

label_8006740C:
    ctx->pc = 0x8006740Cu;
    // 8006740C: lbz     r5, 357(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(357);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_80067410:
    // 80067410: extsb r9, r9
    {
        ctx->gpr[9] = (u32)(s32)(s8)ctx->gpr[9];
    }

label_80067414:
    ctx->pc = 0x80067414u;
    // 80067414: lbz     r6, 6(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(6);
        ctx->gpr[6] = mem_read8(ctx, ea);
    }

label_80067418:
    // 80067418: bl      0x80122C2C
    {
            ctx->lr = 0x8006741Cu;
            ctx->pc = 0x80122C2Cu;
            return;
    }

label_8006741C:
    ctx->downcount -= 2;
    // 8006741C: addi    r28, r28, 16
    ctx->gpr[28] = ctx->gpr[28] + (u32)(s32)(16);

label_80067420:
    // 80067420: addi    r29, r29, 1
    ctx->gpr[29] = ctx->gpr[29] + (u32)(s32)(1);

label_80067424:
    ctx->pc = 0x80067424u;
    ctx->downcount -= 4;
    // 80067424: lbz     r3, 560(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(560);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80067428:
    // 80067428: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_8006742C:
    // 8006742C: cmpw    r29, r0
    {
        s32 val_a = (s32)(ctx->gpr[29]);
        s32 val_b = (s32)(ctx->gpr[0]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80067430:
    // 80067430: bc    12, 0, 0x800673C4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800673C4u;
                return;
            }
            goto label_800673C4;
        }
    }

label_80067434:
    ctx->pc = 0x80067434u;
    ctx->downcount -= 14;
    // 80067434: lis     r0, -1280
    ctx->gpr[0] = ((u32)(s32)(-1280) << 16);

label_80067438:
    ctx->pc = 0x80067438u;
    // 80067438: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_8006743C:
    ctx->pc = 0x8006743Cu;
    // 8006743C: stw     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80067440:
    ctx->pc = 0x80067440u;
    // 80067440: lbz     r0, 563(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(563);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80067444:
    ctx->pc = 0x80067444u;
    // 80067444: lbz     r3, 562(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(562);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80067448:
    ctx->pc = 0x80067448u;
    // 80067448: rlwinm r0, r0, 16, 8, 15
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 16u) & 0x00FF0000u;
    }

label_8006744C:
    ctx->pc = 0x8006744Cu;
    // 8006744C: lbz     r4, 564(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(564);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_80067450:
    ctx->pc = 0x80067450u;
    // 80067450: rlwimi r0, r3, 24, 0, 7
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[3], 24u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0xFF000000u) | (rot & 0xFF000000u);
    }

label_80067454:
    ctx->pc = 0x80067454u;
    // 80067454: rlwimi r0, r4, 8, 16, 23
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[4], 8u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0x0000FF00u) | (rot & 0x0000FF00u);
    }

label_80067458:
    ctx->pc = 0x80067458u;
    // 80067458: stw     r0, 4(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8006745C:
    ctx->pc = 0x8006745Cu;
    // 8006745C: lbz     r3, 562(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(562);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80067460:
    ctx->pc = 0x80067460u;
    // 80067460: lbz     r4, 563(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(563);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_80067464:
    ctx->pc = 0x80067464u;
    // 80067464: lbz     r5, 564(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(564);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_80067468:
    ctx->pc = 0x80067468u;
    // 80067468: bl      0x80123634
    {
            ctx->lr = 0x8006746Cu;
            ctx->pc = 0x80123634u;
            return;
    }

label_8006746C:
    ctx->pc = 0x8006746Cu;
    ctx->downcount -= 15;
    // 8006746C: lis     r0, -8704
    ctx->gpr[0] = ((u32)(s32)(-8704) << 16);

label_80067470:
    ctx->pc = 0x80067470u;
    // 80067470: lis     r3, -32731
    ctx->gpr[3] = ((u32)(s32)(-32731) << 16);

label_80067474:
    ctx->pc = 0x80067474u;
    // 80067474: stw     r0, 8(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80067478:
    ctx->pc = 0x80067478u;
    // 80067478: addi    r0, r3, 27024
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(27024);

label_8006747C:
    ctx->pc = 0x8006747Cu;
    // 8006747C: addi    r3, r31, 16
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(16);

label_80067480:
    ctx->pc = 0x80067480u;
    // 80067480: stw     r0, 12(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80067484:
    ctx->pc = 0x80067484u;
    // 80067484: lwz     r0, 68(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(68);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80067488:
    ctx->pc = 0x80067488u;
    // 80067488: lwz     r31, 60(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(60);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_8006748C:
    ctx->pc = 0x8006748Cu;
    // 8006748C: lwz     r30, 56(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(56);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_80067490:
    ctx->pc = 0x80067490u;
    // 80067490: lwz     r29, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_80067494:
    ctx->pc = 0x80067494u;
    // 80067494: lwz     r28, 48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        ctx->gpr[28] = mem_read32(ctx, ea);
    }

label_80067498:
    ctx->pc = 0x80067498u;
    // 80067498: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_8006749C:
    ctx->pc = 0x8006749Cu;
    // 8006749C: addi    r1, r1, 64
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(64);

label_800674A0:
    ctx->pc = 0x800674A0u;
    // 800674A0: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_800674A4:
    ctx->pc = 0x800674A4u;
    ctx->downcount -= 40;
    // 800674A4: stwu     r1, -64(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-64);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_800674A8:
    ctx->pc = 0x800674A8u;
    // 800674A8: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_800674AC:
    ctx->pc = 0x800674ACu;
    // 800674AC: lis     r5, -9466
    ctx->gpr[5] = ((u32)(s32)(-9466) << 16);

label_800674B0:
    ctx->pc = 0x800674B0u;
    // 800674B0: srawi r7, r4, 31
    {
        u32 sh = 31u;
        u32 value = ctx->gpr[4];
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

label_800674B4:
    ctx->pc = 0x800674B4u;
    // 800674B4: stw     r0, 68(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(68);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800674B8:
    ctx->pc = 0x800674B8u;
    // 800674B8: li      r0, 38
    ctx->gpr[0] = (u32)(s32)(38);

label_800674BC:
    ctx->pc = 0x800674BCu;
    // 800674BC: rlwinm r6, r0, 1, 31, 31
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[0], 1u) & 0x00000001u;
    }

label_800674C0:
    ctx->pc = 0x800674C0u;
    // 800674C0: rlwinm r8, r4, 2, 0, 29
    {
        ctx->gpr[8] = dolrecomp_rotl32(ctx->gpr[4], 2u) & 0xFFFFFFFCu;
    }

label_800674C4:
    ctx->pc = 0x800674C4u;
    // 800674C4: stw     r31, 60(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(60);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_800674C8:
    ctx->pc = 0x800674C8u;
    // 800674C8: subfc   r0, r0, r4
    {
        u32 a = ~ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u64 wide = (u64)b + (u64)a + 1u;
        u32 res = (u32)wide;
        ctx->gpr[0] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_800674CC:
    ctx->pc = 0x800674CCu;
    // 800674CC: adde   r0, r7, r6
    {
        u32 carry = (ctx->xer >> 29) & 1u;
        u32 a = ctx->gpr[7];
        u32 b = ctx->gpr[6];
        u64 wide = (u64)a + (u64)b + carry;
        u32 res = (u32)wide;
        ctx->gpr[0] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_800674D0:
    ctx->pc = 0x800674D0u;
    // 800674D0: addi    r5, r5, 40
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(40);

label_800674D4:
    ctx->pc = 0x800674D4u;
    // 800674D4: stw     r30, 56(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(56);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_800674D8:
    ctx->pc = 0x800674D8u;
    // 800674D8: rlwinm r0, r0, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_800674DC:
    ctx->pc = 0x800674DCu;
    // 800674DC: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_800674E0:
    ctx->pc = 0x800674E0u;
    // 800674E0: stw     r29, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_800674E4:
    ctx->pc = 0x800674E4u;
    // 800674E4: stw     r28, 48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_800674E8:
    ctx->pc = 0x800674E8u;
    // 800674E8: lwzx    r4, r3, r8
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[8];
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800674EC:
    ctx->pc = 0x800674ECu;
    // 800674EC: lwz     r29, 340(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(340);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_800674F0:
    ctx->pc = 0x800674F0u;
    // 800674F0: add   r3, r4, r0
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800674F4:
    ctx->pc = 0x800674F4u;
    // 800674F4: lis     r4, -32731
    ctx->gpr[4] = ((u32)(s32)(-32731) << 16);

label_800674F8:
    ctx->pc = 0x800674F8u;
    // 800674F8: lwz     r6, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_800674FC:
    ctx->pc = 0x800674FCu;
    // 800674FC: lis     r3, 3
    ctx->gpr[3] = ((u32)(s32)(3) << 16);

label_80067500:
    ctx->pc = 0x80067500u;
    // 80067500: addi    r8, r3, 1029
    ctx->gpr[8] = ctx->gpr[3] + (u32)(s32)(1029);

label_80067504:
    ctx->pc = 0x80067504u;
    // 80067504: lis     r0, -8704
    ctx->gpr[0] = ((u32)(s32)(-8704) << 16);

label_80067508:
    ctx->pc = 0x80067508u;
    // 80067508: stw     r5, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_8006750C:
    ctx->pc = 0x8006750Cu;
    // 8006750C: addi    r10, r4, 26200
    ctx->gpr[10] = ctx->gpr[4] + (u32)(s32)(26200);

label_80067510:
    ctx->pc = 0x80067510u;
    // 80067510: li      r3, 2
    ctx->gpr[3] = (u32)(s32)(2);

label_80067514:
    ctx->pc = 0x80067514u;
    // 80067514: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80067518:
    ctx->pc = 0x80067518u;
    // 80067518: stw     r6, 4(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_8006751C:
    ctx->pc = 0x8006751Cu;
    // 8006751C: li      r6, -1
    ctx->gpr[6] = (u32)(s32)(-1);

label_80067520:
    ctx->pc = 0x80067520u;
    // 80067520: stw     r0, 8(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80067524:
    ctx->pc = 0x80067524u;
    // 80067524: stw     r10, 12(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_80067528:
    ctx->pc = 0x80067528u;
    // 80067528: lwz     r0, -26296(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-26296);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8006752C:
    ctx->pc = 0x8006752Cu;
    // 8006752C: lwz     r4, -26292(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-26292);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80067530:
    ctx->pc = 0x80067530u;
    // 80067530: stw     r4, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80067534:
    ctx->pc = 0x80067534u;
    // 80067534: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80067538:
    ctx->pc = 0x80067538u;
    // 80067538: lwz     r9, 32(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(32);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_8006753C:
    ctx->pc = 0x8006753Cu;
    // 8006753C: lwz     r10, 36(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(36);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_80067540:
    ctx->pc = 0x80067540u;
    // 80067540: bl      0x80122E30
    {
            ctx->lr = 0x80067544u;
            ctx->pc = 0x80122E30u;
            return;
    }

label_80067544:
    ctx->pc = 0x80067544u;
    ctx->downcount -= 34;
    // 80067544: lis     r3, -32736
    ctx->gpr[3] = ((u32)(s32)(-32736) << 16);

label_80067548:
    ctx->pc = 0x80067548u;
    // 80067548: lwz     r30, -24144(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24144);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_8006754C:
    ctx->pc = 0x8006754Cu;
    // 8006754C: addi    r4, r3, -13824
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(-13824);

label_80067550:
    ctx->pc = 0x80067550u;
    // 80067550: lis     r0, -9470
    ctx->gpr[0] = ((u32)(s32)(-9470) << 16);

label_80067554:
    ctx->pc = 0x80067554u;
    // 80067554: lwz     r11, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[11] = mem_read32(ctx, ea);
    }

label_80067558:
    ctx->pc = 0x80067558u;
    // 80067558: addi    r3, r1, 16
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(16);

label_8006755C:
    ctx->pc = 0x8006755Cu;
    // 8006755C: lwz     r10, 4(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(4);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_80067560:
    ctx->pc = 0x80067560u;
    // 80067560: addi    r31, r29, 24
    ctx->gpr[31] = ctx->gpr[29] + (u32)(s32)(24);

label_80067564:
    ctx->pc = 0x80067564u;
    // 80067564: lwz     r9, 8(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(8);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_80067568:
    ctx->pc = 0x80067568u;
    // 80067568: lwz     r8, 12(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(12);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_8006756C:
    ctx->pc = 0x8006756Cu;
    // 8006756C: lwz     r7, 16(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(16);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_80067570:
    ctx->pc = 0x80067570u;
    // 80067570: lwz     r6, 20(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(20);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80067574:
    ctx->pc = 0x80067574u;
    // 80067574: lwz     r5, 24(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(24);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80067578:
    ctx->pc = 0x80067578u;
    // 80067578: lwz     r4, 28(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(28);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8006757C:
    ctx->pc = 0x8006757Cu;
    // 8006757C: stw     r11, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[11]);
    }

label_80067580:
    ctx->pc = 0x80067580u;
    // 80067580: stw     r0, 16(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80067584:
    ctx->pc = 0x80067584u;
    // 80067584: lbz     r0, 560(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(560);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80067588:
    ctx->pc = 0x80067588u;
    // 80067588: stw     r10, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_8006758C:
    ctx->pc = 0x8006758Cu;
    // 8006758C: rlwinm r0, r0, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_80067590:
    ctx->pc = 0x80067590u;
    // 80067590: stw     r9, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[9]);
    }

label_80067594:
    ctx->pc = 0x80067594u;
    // 80067594: stw     r8, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_80067598:
    ctx->pc = 0x80067598u;
    // 80067598: stw     r7, 32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_8006759C:
    ctx->pc = 0x8006759Cu;
    // 8006759C: stw     r6, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_800675A0:
    ctx->pc = 0x800675A0u;
    // 800675A0: stw     r5, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_800675A4:
    ctx->pc = 0x800675A4u;
    // 800675A4: stw     r4, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800675A8:
    ctx->pc = 0x800675A8u;
    // 800675A8: lwzx    r0, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800675AC:
    ctx->pc = 0x800675ACu;
    // 800675AC: mulli   r0, r0, 24
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)24);

label_800675B0:
    ctx->pc = 0x800675B0u;
    // 800675B0: stw     r0, 20(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800675B4:
    ctx->pc = 0x800675B4u;
    // 800675B4: lbz     r0, 560(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(560);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800675B8:
    ctx->pc = 0x800675B8u;
    // 800675B8: rlwinm r0, r0, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_800675BC:
    ctx->pc = 0x800675BCu;
    // 800675BC: lwzx    r3, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800675C0:
    ctx->pc = 0x800675C0u;
    // 800675C0: bl      0x80122DF0
    {
            ctx->lr = 0x800675C4u;
            ctx->pc = 0x80122DF0u;
            return;
    }

label_800675C4:
    ctx->pc = 0x800675C4u;
    ctx->downcount -= 3;
    // 800675C4: or   r28, r30, r30
    {
        ctx->gpr[28] = ctx->gpr[30] | ctx->gpr[30];
    }

label_800675C8:
    ctx->pc = 0x800675C8u;
    // 800675C8: li      r29, 0
    ctx->gpr[29] = (u32)(s32)(0);

label_800675CC:
    ctx->pc = 0x800675CCu;
    // 800675CC: b       0x80067630
    {
            goto label_80067630;
    }

label_800675D0:
    ctx->downcount -= 24;
    // 800675D0: addi    r3, r29, 1
    ctx->gpr[3] = ctx->gpr[29] + (u32)(s32)(1);

label_800675D4:
    // 800675D4: addi    r6, r28, 352
    ctx->gpr[6] = ctx->gpr[28] + (u32)(s32)(352);

label_800675D8:
    // 800675D8: mulli   r4, r3, 24
    ctx->gpr[4] = (u32)((s64)(s32)ctx->gpr[3] * (s64)(s32)24);

label_800675DC:
    // 800675DC: addi    r0, r4, 24
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(24);

label_800675E0:
    // 800675E0: srawi r0, r0, 3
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

label_800675E4:
    // 800675E4: addze  r0, r0
    {
        u32 a = ctx->gpr[0];
        u64 wide = (u64)a + ((ctx->xer >> 29) & 1u);
        u32 res = (u32)wide;
        ctx->gpr[0] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_800675E8:
    // 800675E8: rlwinm r0, r0, 8, 16, 23
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 8u) & 0x0000FF00u;
    }

label_800675EC:
    // 800675EC: oris    r0, r0, 0xDC08
    ctx->gpr[0] = ctx->gpr[0] | (0xDC08u << 16);

label_800675F0:
    // 800675F0: ori     r0, r0, 0x000A
    ctx->gpr[0] = ctx->gpr[0] | 0x000Au;

label_800675F4:
    ctx->pc = 0x800675F4u;
    // 800675F4: stw     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800675F8:
    ctx->pc = 0x800675F8u;
    // 800675F8: stw     r6, 4(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_800675FC:
    // 800675FC: addi    r31, r31, 8
    ctx->gpr[31] = ctx->gpr[31] + (u32)(s32)(8);

label_80067600:
    ctx->pc = 0x80067600u;
    // 80067600: lbz     r7, 360(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(360);
        ctx->gpr[7] = mem_read8(ctx, ea);
    }

label_80067604:
    ctx->pc = 0x80067604u;
    // 80067604: lbz     r8, 361(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(361);
        ctx->gpr[8] = mem_read8(ctx, ea);
    }

label_80067608:
    ctx->pc = 0x80067608u;
    // 80067608: lbz     r9, 362(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(362);
        ctx->gpr[9] = mem_read8(ctx, ea);
    }

label_8006760C:
    // 8006760C: extsb r7, r7
    {
        ctx->gpr[7] = (u32)(s32)(s8)ctx->gpr[7];
    }

label_80067610:
    ctx->pc = 0x80067610u;
    // 80067610: lbz     r4, 356(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(356);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_80067614:
    // 80067614: extsb r8, r8
    {
        ctx->gpr[8] = (u32)(s32)(s8)ctx->gpr[8];
    }

label_80067618:
    ctx->pc = 0x80067618u;
    // 80067618: lbz     r5, 357(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(357);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_8006761C:
    // 8006761C: extsb r9, r9
    {
        ctx->gpr[9] = (u32)(s32)(s8)ctx->gpr[9];
    }

label_80067620:
    ctx->pc = 0x80067620u;
    // 80067620: lbz     r6, 6(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(6);
        ctx->gpr[6] = mem_read8(ctx, ea);
    }

label_80067624:
    // 80067624: bl      0x80122C2C
    {
            ctx->lr = 0x80067628u;
            ctx->pc = 0x80122C2Cu;
            return;
    }

label_80067628:
    ctx->downcount -= 2;
    // 80067628: addi    r28, r28, 16
    ctx->gpr[28] = ctx->gpr[28] + (u32)(s32)(16);

label_8006762C:
    // 8006762C: addi    r29, r29, 1
    ctx->gpr[29] = ctx->gpr[29] + (u32)(s32)(1);

label_80067630:
    ctx->pc = 0x80067630u;
    ctx->downcount -= 4;
    // 80067630: lbz     r3, 560(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(560);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80067634:
    // 80067634: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_80067638:
    // 80067638: cmpw    r29, r0
    {
        s32 val_a = (s32)(ctx->gpr[29]);
        s32 val_b = (s32)(ctx->gpr[0]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8006763C:
    // 8006763C: bc    12, 0, 0x800675D0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800675D0u;
                return;
            }
            goto label_800675D0;
        }
    }

label_80067640:
    ctx->pc = 0x80067640u;
    ctx->downcount -= 14;
    // 80067640: lis     r0, -1280
    ctx->gpr[0] = ((u32)(s32)(-1280) << 16);

label_80067644:
    ctx->pc = 0x80067644u;
    // 80067644: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_80067648:
    ctx->pc = 0x80067648u;
    // 80067648: stw     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8006764C:
    ctx->pc = 0x8006764Cu;
    // 8006764C: lbz     r0, 563(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(563);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80067650:
    ctx->pc = 0x80067650u;
    // 80067650: lbz     r3, 562(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(562);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80067654:
    ctx->pc = 0x80067654u;
    // 80067654: rlwinm r0, r0, 16, 8, 15
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 16u) & 0x00FF0000u;
    }

label_80067658:
    ctx->pc = 0x80067658u;
    // 80067658: lbz     r4, 564(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(564);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_8006765C:
    ctx->pc = 0x8006765Cu;
    // 8006765C: rlwimi r0, r3, 24, 0, 7
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[3], 24u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0xFF000000u) | (rot & 0xFF000000u);
    }

label_80067660:
    ctx->pc = 0x80067660u;
    // 80067660: rlwimi r0, r4, 8, 16, 23
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[4], 8u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0x0000FF00u) | (rot & 0x0000FF00u);
    }

label_80067664:
    ctx->pc = 0x80067664u;
    // 80067664: stw     r0, 4(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80067668:
    ctx->pc = 0x80067668u;
    // 80067668: lbz     r3, 562(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(562);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_8006766C:
    ctx->pc = 0x8006766Cu;
    // 8006766C: lbz     r4, 563(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(563);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_80067670:
    ctx->pc = 0x80067670u;
    // 80067670: lbz     r5, 564(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(564);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_80067674:
    ctx->pc = 0x80067674u;
    // 80067674: bl      0x80123634
    {
            ctx->lr = 0x80067678u;
            ctx->pc = 0x80123634u;
            return;
    }

label_80067678:
    ctx->pc = 0x80067678u;
    ctx->downcount -= 15;
    // 80067678: lis     r0, -8704
    ctx->gpr[0] = ((u32)(s32)(-8704) << 16);

label_8006767C:
    ctx->pc = 0x8006767Cu;
    // 8006767C: lis     r3, -32731
    ctx->gpr[3] = ((u32)(s32)(-32731) << 16);

label_80067680:
    ctx->pc = 0x80067680u;
    // 80067680: stw     r0, 8(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80067684:
    ctx->pc = 0x80067684u;
    // 80067684: addi    r0, r3, 27024
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(27024);

label_80067688:
    ctx->pc = 0x80067688u;
    // 80067688: addi    r3, r31, 16
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(16);

label_8006768C:
    ctx->pc = 0x8006768Cu;
    // 8006768C: stw     r0, 12(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80067690:
    ctx->pc = 0x80067690u;
    // 80067690: lwz     r0, 68(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(68);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80067694:
    ctx->pc = 0x80067694u;
    // 80067694: lwz     r31, 60(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(60);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80067698:
    ctx->pc = 0x80067698u;
    // 80067698: lwz     r30, 56(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(56);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_8006769C:
    ctx->pc = 0x8006769Cu;
    // 8006769C: lwz     r29, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_800676A0:
    ctx->pc = 0x800676A0u;
    // 800676A0: lwz     r28, 48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        ctx->gpr[28] = mem_read32(ctx, ea);
    }

label_800676A4:
    ctx->pc = 0x800676A4u;
    // 800676A4: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_800676A8:
    ctx->pc = 0x800676A8u;
    // 800676A8: addi    r1, r1, 64
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(64);

label_800676AC:
    ctx->pc = 0x800676ACu;
    // 800676AC: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_800676B0:
    ctx->pc = 0x800676B0u;
    ctx->downcount -= 45;
    // 800676B0: stwu     r1, -48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-48);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_800676B4:
    ctx->pc = 0x800676B4u;
    // 800676B4: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_800676B8:
    ctx->pc = 0x800676B8u;
    // 800676B8: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_800676BC:
    ctx->pc = 0x800676BCu;
    // 800676BC: stw     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800676C0:
    ctx->pc = 0x800676C0u;
    // 800676C0: rlwinm r0, r4, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 2u) & 0xFFFFFFFCu;
    }

label_800676C4:
    ctx->pc = 0x800676C4u;
    // 800676C4: lis     r4, -32731
    ctx->gpr[4] = ((u32)(s32)(-32731) << 16);

label_800676C8:
    ctx->pc = 0x800676C8u;
    // 800676C8: stmw     r25, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        for (u32 r = 25; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_800676CC:
    ctx->pc = 0x800676CCu;
    // 800676CC: or   r25, r3, r3
    {
        ctx->gpr[25] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800676D0:
    ctx->pc = 0x800676D0u;
    // 800676D0: lis     r3, 3
    ctx->gpr[3] = ((u32)(s32)(3) << 16);

label_800676D4:
    ctx->pc = 0x800676D4u;
    // 800676D4: addi    r10, r4, 26008
    ctx->gpr[10] = ctx->gpr[4] + (u32)(s32)(26008);

label_800676D8:
    ctx->pc = 0x800676D8u;
    // 800676D8: addi    r8, r3, 1029
    ctx->gpr[8] = ctx->gpr[3] + (u32)(s32)(1029);

label_800676DC:
    ctx->pc = 0x800676DCu;
    // 800676DC: li      r3, 2
    ctx->gpr[3] = (u32)(s32)(2);

label_800676E0:
    ctx->pc = 0x800676E0u;
    // 800676E0: lwzx    r26, r25, r0
    {
        u32 ea = ctx->gpr[25] + ctx->gpr[0];
        ctx->gpr[26] = mem_read32(ctx, ea);
    }

label_800676E4:
    ctx->pc = 0x800676E4u;
    // 800676E4: rlwinm r0, r5, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[5], 2u) & 0xFFFFFFFCu;
    }

label_800676E8:
    ctx->pc = 0x800676E8u;
    // 800676E8: lis     r5, -9466
    ctx->gpr[5] = ((u32)(s32)(-9466) << 16);

label_800676EC:
    ctx->pc = 0x800676ECu;
    // 800676EC: lwz     r28, 340(r25)
    {
        u32 ea = ctx->gpr[25] + (u32)(s32)(340);
        ctx->gpr[28] = mem_read32(ctx, ea);
    }

label_800676F0:
    ctx->pc = 0x800676F0u;
    // 800676F0: add   r6, r26, r0
    {
        u32 a = ctx->gpr[26];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[6] = res;
    }

label_800676F4:
    ctx->pc = 0x800676F4u;
    // 800676F4: lwz     r9, 8(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(8);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_800676F8:
    ctx->pc = 0x800676F8u;
    // 800676F8: lwz     r27, 12(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(12);
        ctx->gpr[27] = mem_read32(ctx, ea);
    }

label_800676FC:
    ctx->pc = 0x800676FCu;
    // 800676FC: addi    r5, r5, 40
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(40);

label_80067700:
    ctx->pc = 0x80067700u;
    // 80067700: lis     r0, -8704
    ctx->gpr[0] = ((u32)(s32)(-8704) << 16);

label_80067704:
    ctx->pc = 0x80067704u;
    // 80067704: li      r6, -1
    ctx->gpr[6] = (u32)(s32)(-1);

label_80067708:
    ctx->pc = 0x80067708u;
    // 80067708: stw     r5, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_8006770C:
    ctx->pc = 0x8006770Cu;
    // 8006770C: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80067710:
    ctx->pc = 0x80067710u;
    // 80067710: stw     r9, 4(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[9]);
    }

label_80067714:
    ctx->pc = 0x80067714u;
    // 80067714: stw     r0, 8(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80067718:
    ctx->pc = 0x80067718u;
    // 80067718: stw     r10, 12(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_8006771C:
    ctx->pc = 0x8006771Cu;
    // 8006771C: addi    r28, r28, 16
    ctx->gpr[28] = ctx->gpr[28] + (u32)(s32)(16);

label_80067720:
    ctx->pc = 0x80067720u;
    // 80067720: lwz     r0, 40(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(40);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80067724:
    ctx->pc = 0x80067724u;
    // 80067724: lwz     r4, 44(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(44);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80067728:
    ctx->pc = 0x80067728u;
    // 80067728: stw     r4, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8006772C:
    ctx->pc = 0x8006772Cu;
    // 8006772C: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80067730:
    ctx->pc = 0x80067730u;
    // 80067730: lwz     r9, 32(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(32);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_80067734:
    ctx->pc = 0x80067734u;
    // 80067734: lwz     r10, 36(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(36);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_80067738:
    ctx->pc = 0x80067738u;
    // 80067738: bl      0x80122E30
    {
            ctx->lr = 0x8006773Cu;
            ctx->pc = 0x80122E30u;
            return;
    }

label_8006773C:
    ctx->pc = 0x8006773Cu;
    ctx->downcount -= 5;
    // 8006773C: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80067740:
    ctx->pc = 0x80067740u;
    // 80067740: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80067744:
    ctx->pc = 0x80067744u;
    // 80067744: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80067748:
    ctx->pc = 0x80067748u;
    // 80067748: li      r6, 128
    ctx->gpr[6] = (u32)(s32)(128);

label_8006774C:
    ctx->pc = 0x8006774Cu;
    // 8006774C: bl      0x80123684
    {
            ctx->lr = 0x80067750u;
            ctx->pc = 0x80123684u;
            return;
    }

label_80067750:
    ctx->pc = 0x80067750u;
    ctx->downcount -= 6;
    // 80067750: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_80067754:
    ctx->pc = 0x80067754u;
    // 80067754: or   r30, r26, r26
    {
        ctx->gpr[30] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80067758:
    ctx->pc = 0x80067758u;
    // 80067758: or   r29, r27, r27
    {
        ctx->gpr[29] = ctx->gpr[27] | ctx->gpr[27];
    }

label_8006775C:
    ctx->pc = 0x8006775Cu;
    // 8006775C: li      r27, 0
    ctx->gpr[27] = (u32)(s32)(0);

label_80067760:
    ctx->pc = 0x80067760u;
    // 80067760: addi    r31, r3, -9376
    ctx->gpr[31] = ctx->gpr[3] + (u32)(s32)(-9376);

label_80067764:
    ctx->pc = 0x80067764u;
    // 80067764: b       0x80067808
    {
            goto label_80067808;
    }

label_80067768:
    ctx->pc = 0x80067768u;
    ctx->downcount -= 10;
    // 80067768: lha     r0, 58(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(58);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_8006776C:
    // 8006776C: mulli   r0, r0, 22904
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)22904);

label_80067770:
    // 80067770: add   r3, r31, r0
    {
        u32 a = ctx->gpr[31];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_80067774:
    // 80067774: addis   r3, r3, 4
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(4) << 16);

label_80067778:
    ctx->pc = 0x80067778u;
    // 80067778: lwz     r0, 1868(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1868);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8006777C:
    // 8006777C: addi    r3, r3, -11864
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-11864);

label_80067780:
    // 80067780: cmplwi  r0, 0x0000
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

label_80067784:
    // 80067784: bc    12, 2, 0x800677FC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800677FC;
        }
    }

label_80067788:
    ctx->pc = 0x80067788u;
    ctx->downcount -= 3;
    // 80067788: lwz     r0, 13736(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(13736);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8006778C:
    // 8006778C: cmplwi  r0, 0x0000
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

label_80067790:
    // 80067790: bc    12, 2, 0x800677FC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800677FC;
        }
    }

label_80067794:
    ctx->pc = 0x80067794u;
    ctx->downcount -= 3;
    // 80067794: lha     r0, 26(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(26);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_80067798:
    // 80067798: cmpwi   r0, 0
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

label_8006779C:
    // 8006779C: bc    12, 2, 0x800677FC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800677FC;
        }
    }

label_800677A0:
    ctx->downcount -= 23;
    // 800677A0: lis     r4, 256
    ctx->gpr[4] = ((u32)(s32)(256) << 16);

label_800677A4:
    // 800677A4: lis     r3, 1536
    ctx->gpr[3] = ((u32)(s32)(1536) << 16);

label_800677A8:
    // 800677A8: addi    r0, r4, 16392
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(16392);

label_800677AC:
    // 800677AC: li      r9, 1030
    ctx->gpr[9] = (u32)(s32)(1030);

label_800677B0:
    ctx->pc = 0x800677B0u;
    // 800677B0: stw     r0, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800677B4:
    // 800677B4: addi    r6, r3, 516
    ctx->gpr[6] = ctx->gpr[3] + (u32)(s32)(516);

label_800677B8:
    // 800677B8: li      r11, 3
    ctx->gpr[11] = (u32)(s32)(3);

label_800677BC:
    // 800677BC: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800677C0:
    ctx->pc = 0x800677C0u;
    // 800677C0: stw     r29, 4(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_800677C4:
    // 800677C4: or   r3, r29, r29
    {
        ctx->gpr[3] = ctx->gpr[29] | ctx->gpr[29];
    }

label_800677C8:
    // 800677C8: li      r4, 24
    ctx->gpr[4] = (u32)(s32)(24);

label_800677CC:
    // 800677CC: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_800677D0:
    ctx->pc = 0x800677D0u;
    // 800677D0: stw     r6, 8(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_800677D4:
    // 800677D4: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_800677D8:
    // 800677D8: li      r7, 2
    ctx->gpr[7] = (u32)(s32)(2);

label_800677DC:
    // 800677DC: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_800677E0:
    ctx->pc = 0x800677E0u;
    // 800677E0: stw     r9, 12(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[9]);
    }

label_800677E4:
    // 800677E4: li      r9, 0
    ctx->gpr[9] = (u32)(s32)(0);

label_800677E8:
    // 800677E8: li      r10, 2
    ctx->gpr[10] = (u32)(s32)(2);

label_800677EC:
    // 800677EC: addi    r28, r28, 16
    ctx->gpr[28] = ctx->gpr[28] + (u32)(s32)(16);

label_800677F0:
    ctx->pc = 0x800677F0u;
    // 800677F0: stw     r11, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[11]);
    }

label_800677F4:
    ctx->pc = 0x800677F4u;
    // 800677F4: stw     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800677F8:
    // 800677F8: bl      0x801236D4
    {
            ctx->lr = 0x800677FCu;
            ctx->pc = 0x801236D4u;
            return;
    }

label_800677FC:
    ctx->downcount -= 3;
    // 800677FC: addi    r30, r30, 2
    ctx->gpr[30] = ctx->gpr[30] + (u32)(s32)(2);

label_80067800:
    // 80067800: addi    r29, r29, 64
    ctx->gpr[29] = ctx->gpr[29] + (u32)(s32)(64);

label_80067804:
    // 80067804: addi    r27, r27, 1
    ctx->gpr[27] = ctx->gpr[27] + (u32)(s32)(1);

label_80067808:
    ctx->pc = 0x80067808u;
    ctx->downcount -= 3;
    // 80067808: lha     r0, 2(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(2);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_8006780C:
    // 8006780C: cmpw    r27, r0
    {
        s32 val_a = (s32)(ctx->gpr[27]);
        s32 val_b = (s32)(ctx->gpr[0]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80067810:
    // 80067810: bc    12, 0, 0x80067768
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80067768u;
                return;
            }
            goto label_80067768;
        }
    }

label_80067814:
    ctx->pc = 0x80067814u;
    ctx->downcount -= 26;
    // 80067814: or   r3, r28, r28
    {
        ctx->gpr[3] = ctx->gpr[28] | ctx->gpr[28];
    }

label_80067818:
    ctx->pc = 0x80067818u;
    // 80067818: lis     r0, -6400
    ctx->gpr[0] = ((u32)(s32)(-6400) << 16);

label_8006781C:
    ctx->pc = 0x8006781Cu;
    // 8006781C: stw     r0, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80067820:
    ctx->pc = 0x80067820u;
    // 80067820: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80067824:
    ctx->pc = 0x80067824u;
    // 80067824: addi    r28, r28, 8
    ctx->gpr[28] = ctx->gpr[28] + (u32)(s32)(8);

label_80067828:
    ctx->pc = 0x80067828u;
    // 80067828: stw     r0, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8006782C:
    ctx->pc = 0x8006782Cu;
    // 8006782C: stw     r28, 340(r25)
    {
        u32 ea = ctx->gpr[25] + (u32)(s32)(340);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_80067830:
    ctx->pc = 0x80067830u;
    // 80067830: lwz     r3, 316(r25)
    {
        u32 ea = ctx->gpr[25] + (u32)(s32)(316);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80067834:
    ctx->pc = 0x80067834u;
    // 80067834: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_80067838:
    ctx->pc = 0x80067838u;
    // 80067838: stw     r0, 316(r25)
    {
        u32 ea = ctx->gpr[25] + (u32)(s32)(316);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8006783C:
    ctx->pc = 0x8006783Cu;
    // 8006783C: lmw     r25, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        for (u32 r = 25; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_80067840:
    ctx->pc = 0x80067840u;
    // 80067840: lwz     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80067844:
    ctx->pc = 0x80067844u;
    // 80067844: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80067848:
    ctx->pc = 0x80067848u;
    // 80067848: addi    r1, r1, 48
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(48);

label_8006784C:
    ctx->pc = 0x8006784Cu;
    // 8006784C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_80067850:
    ctx->pc = 0x80067850u;
    ctx->downcount -= 49;
    // 80067850: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80067854:
    ctx->pc = 0x80067854u;
    // 80067854: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80067858:
    ctx->pc = 0x80067858u;
    // 80067858: lis     r9, -632
    ctx->gpr[9] = ((u32)(s32)(-632) << 16);

label_8006785C:
    ctx->pc = 0x8006785Cu;
    // 8006785C: rlwinm r8, r8, 10, 0, 21
    {
        ctx->gpr[8] = dolrecomp_rotl32(ctx->gpr[8], 10u) & 0xFFFFFC00u;
    }

label_80067860:
    ctx->pc = 0x80067860u;
    // 80067860: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80067864:
    ctx->pc = 0x80067864u;
    // 80067864: rlwinm r0, r4, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 2u) & 0xFFFFFFFCu;
    }

label_80067868:
    ctx->pc = 0x80067868u;
    // 80067868: lis     r7, -2680
    ctx->gpr[7] = ((u32)(s32)(-2680) << 16);

label_8006786C:
    ctx->pc = 0x8006786Cu;
    // 8006786C: li      r12, 0
    ctx->gpr[12] = (u32)(s32)(0);

label_80067870:
    ctx->pc = 0x80067870u;
    // 80067870: stw     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80067874:
    ctx->pc = 0x80067874u;
    // 80067874: lis     r31, -6656
    ctx->gpr[31] = ((u32)(s32)(-6656) << 16);

label_80067878:
    ctx->pc = 0x80067878u;
    // 80067878: lis     r11, -3072
    ctx->gpr[11] = ((u32)(s32)(-3072) << 16);

label_8006787C:
    ctx->pc = 0x8006787Cu;
    // 8006787C: lis     r5, 1800
    ctx->gpr[5] = ((u32)(s32)(1800) << 16);

label_80067880:
    ctx->pc = 0x80067880u;
    // 80067880: stw     r30, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80067884:
    ctx->pc = 0x80067884u;
    // 80067884: addi    r30, r7, 2048
    ctx->gpr[30] = ctx->gpr[7] + (u32)(s32)(2048);

label_80067888:
    ctx->pc = 0x80067888u;
    // 80067888: lis     r4, 8
    ctx->gpr[4] = ((u32)(s32)(8) << 16);

label_8006788C:
    ctx->pc = 0x8006788Cu;
    // 8006788C: lwzx    r3, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80067890:
    ctx->pc = 0x80067890u;
    // 80067890: addi    r0, r9, 31
    ctx->gpr[0] = ctx->gpr[9] + (u32)(s32)(31);

label_80067894:
    ctx->pc = 0x80067894u;
    // 80067894: addi    r7, r4, -16260
    ctx->gpr[7] = ctx->gpr[4] + (u32)(s32)(-16260);

label_80067898:
    ctx->pc = 0x80067898u;
    // 80067898: lis     r9, -6400
    ctx->gpr[9] = ((u32)(s32)(-6400) << 16);

label_8006789C:
    ctx->pc = 0x8006789Cu;
    // 8006789C: lwz     r10, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_800678A0:
    ctx->pc = 0x800678A0u;
    // 800678A0: lis     r3, -32731
    ctx->gpr[3] = ((u32)(s32)(-32731) << 16);

label_800678A4:
    ctx->pc = 0x800678A4u;
    // 800678A4: li      r4, 22
    ctx->gpr[4] = (u32)(s32)(22);

label_800678A8:
    ctx->pc = 0x800678A8u;
    // 800678A8: stw     r0, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800678AC:
    ctx->pc = 0x800678ACu;
    // 800678AC: add   r10, r10, r8
    {
        u32 a = ctx->gpr[10];
        u32 b = ctx->gpr[8];
        u32 res = a + b;
        ctx->gpr[10] = res;
    }

label_800678B0:
    ctx->pc = 0x800678B0u;
    // 800678B0: lis     r0, 1792
    ctx->gpr[0] = ((u32)(s32)(1792) << 16);

label_800678B4:
    ctx->pc = 0x800678B4u;
    // 800678B4: lis     r8, -3584
    ctx->gpr[8] = ((u32)(s32)(-3584) << 16);

label_800678B8:
    ctx->pc = 0x800678B8u;
    // 800678B8: stw     r10, 4(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_800678BC:
    ctx->pc = 0x800678BCu;
    // 800678BC: addi    r10, r5, -16260
    ctx->gpr[10] = ctx->gpr[5] + (u32)(s32)(-16260);

label_800678C0:
    ctx->pc = 0x800678C0u;
    // 800678C0: lis     r5, -8704
    ctx->gpr[5] = ((u32)(s32)(-8704) << 16);

label_800678C4:
    ctx->pc = 0x800678C4u;
    // 800678C4: stw     r30, 8(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_800678C8:
    ctx->pc = 0x800678C8u;
    // 800678C8: stw     r0, 12(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800678CC:
    ctx->pc = 0x800678CCu;
    // 800678CC: addi    r0, r3, 27152
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(27152);

label_800678D0:
    ctx->pc = 0x800678D0u;
    // 800678D0: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800678D4:
    ctx->pc = 0x800678D4u;
    // 800678D4: stw     r31, 16(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_800678D8:
    ctx->pc = 0x800678D8u;
    // 800678D8: addi    r31, r6, 72
    ctx->gpr[31] = ctx->gpr[6] + (u32)(s32)(72);

label_800678DC:
    ctx->pc = 0x800678DCu;
    // 800678DC: stw     r12, 20(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[12]);
    }

label_800678E0:
    ctx->pc = 0x800678E0u;
    // 800678E0: stw     r11, 24(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[11]);
    }

label_800678E4:
    ctx->pc = 0x800678E4u;
    // 800678E4: stw     r10, 28(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_800678E8:
    ctx->pc = 0x800678E8u;
    // 800678E8: stw     r9, 32(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(32);
        mem_write32(ctx, ea, (u32)ctx->gpr[9]);
    }

label_800678EC:
    ctx->pc = 0x800678ECu;
    // 800678EC: stw     r12, 36(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[12]);
    }

label_800678F0:
    ctx->pc = 0x800678F0u;
    // 800678F0: stw     r30, 40(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_800678F4:
    ctx->pc = 0x800678F4u;
    // 800678F4: stw     r12, 44(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[12]);
    }

label_800678F8:
    ctx->pc = 0x800678F8u;
    // 800678F8: stw     r8, 48(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(48);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_800678FC:
    ctx->pc = 0x800678FCu;
    // 800678FC: stw     r7, 52(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_80067900:
    ctx->pc = 0x80067900u;
    // 80067900: stw     r8, 56(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(56);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_80067904:
    ctx->pc = 0x80067904u;
    // 80067904: stw     r7, 60(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(60);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_80067908:
    ctx->pc = 0x80067908u;
    // 80067908: stw     r5, 64(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(64);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_8006790C:
    ctx->pc = 0x8006790Cu;
    // 8006790C: stw     r0, 68(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(68);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80067910:
    ctx->pc = 0x80067910u;
    // 80067910: bl      0x80123EDC
    {
            ctx->lr = 0x80067914u;
            ctx->pc = 0x80123EDCu;
            return;
    }

label_80067914:
    ctx->pc = 0x80067914u;
    ctx->downcount -= 8;
    // 80067914: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80067918:
    ctx->pc = 0x80067918u;
    // 80067918: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_8006791C:
    ctx->pc = 0x8006791Cu;
    // 8006791C: lwz     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80067920:
    ctx->pc = 0x80067920u;
    // 80067920: lwz     r30, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_80067924:
    ctx->pc = 0x80067924u;
    // 80067924: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80067928:
    ctx->pc = 0x80067928u;
    // 80067928: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_8006792C:
    ctx->pc = 0x8006792Cu;
    // 8006792C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_80067930:
    ctx->pc = 0x80067930u;
    ctx->downcount -= 26;
    // 80067930: stwu     r1, -64(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-64);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80067934:
    ctx->pc = 0x80067934u;
    // 80067934: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80067938:
    ctx->pc = 0x80067938u;
    // 80067938: lis     r4, -32731
    ctx->gpr[4] = ((u32)(s32)(-32731) << 16);

label_8006793C:
    ctx->pc = 0x8006793Cu;
    // 8006793C: li      r6, -1
    ctx->gpr[6] = (u32)(s32)(-1);

label_80067940:
    ctx->pc = 0x80067940u;
    // 80067940: stw     r0, 68(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(68);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80067944:
    ctx->pc = 0x80067944u;
    // 80067944: lis     r0, -8704
    ctx->gpr[0] = ((u32)(s32)(-8704) << 16);

label_80067948:
    ctx->pc = 0x80067948u;
    // 80067948: addi    r10, r4, 25584
    ctx->gpr[10] = ctx->gpr[4] + (u32)(s32)(25584);

label_8006794C:
    ctx->pc = 0x8006794Cu;
    // 8006794C: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80067950:
    ctx->pc = 0x80067950u;
    // 80067950: stw     r31, 60(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(60);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80067954:
    ctx->pc = 0x80067954u;
    // 80067954: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_80067958:
    ctx->pc = 0x80067958u;
    // 80067958: stw     r30, 56(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(56);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_8006795C:
    ctx->pc = 0x8006795Cu;
    // 8006795C: stw     r29, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_80067960:
    ctx->pc = 0x80067960u;
    // 80067960: stw     r28, 48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_80067964:
    ctx->pc = 0x80067964u;
    // 80067964: lwz     r29, 340(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(340);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_80067968:
    ctx->pc = 0x80067968u;
    // 80067968: lis     r3, 33
    ctx->gpr[3] = ((u32)(s32)(33) << 16);

label_8006796C:
    ctx->pc = 0x8006796Cu;
    // 8006796C: addi    r8, r3, 1029
    ctx->gpr[8] = ctx->gpr[3] + (u32)(s32)(1029);

label_80067970:
    ctx->pc = 0x80067970u;
    // 80067970: stw     r0, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80067974:
    ctx->pc = 0x80067974u;
    // 80067974: li      r3, 2
    ctx->gpr[3] = (u32)(s32)(2);

label_80067978:
    ctx->pc = 0x80067978u;
    // 80067978: stw     r10, 4(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_8006797C:
    ctx->pc = 0x8006797Cu;
    // 8006797C: lwz     r0, 40(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(40);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80067980:
    ctx->pc = 0x80067980u;
    // 80067980: lwz     r4, 44(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(44);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80067984:
    ctx->pc = 0x80067984u;
    // 80067984: stw     r4, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80067988:
    ctx->pc = 0x80067988u;
    // 80067988: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8006798C:
    ctx->pc = 0x8006798Cu;
    // 8006798C: lwz     r9, 32(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(32);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_80067990:
    ctx->pc = 0x80067990u;
    // 80067990: lwz     r10, 36(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(36);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_80067994:
    ctx->pc = 0x80067994u;
    // 80067994: bl      0x80122E30
    {
            ctx->lr = 0x80067998u;
            ctx->pc = 0x80122E30u;
            return;
    }

label_80067998:
    ctx->pc = 0x80067998u;
    ctx->downcount -= 34;
    // 80067998: lis     r3, -32736
    ctx->gpr[3] = ((u32)(s32)(-32736) << 16);

label_8006799C:
    ctx->pc = 0x8006799Cu;
    // 8006799C: lwz     r30, -24144(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24144);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_800679A0:
    ctx->pc = 0x800679A0u;
    // 800679A0: addi    r4, r3, -13824
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(-13824);

label_800679A4:
    ctx->pc = 0x800679A4u;
    // 800679A4: lis     r0, -9470
    ctx->gpr[0] = ((u32)(s32)(-9470) << 16);

label_800679A8:
    ctx->pc = 0x800679A8u;
    // 800679A8: lwz     r11, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[11] = mem_read32(ctx, ea);
    }

label_800679AC:
    ctx->pc = 0x800679ACu;
    // 800679AC: addi    r3, r1, 16
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(16);

label_800679B0:
    ctx->pc = 0x800679B0u;
    // 800679B0: lwz     r10, 4(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(4);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_800679B4:
    ctx->pc = 0x800679B4u;
    // 800679B4: addi    r31, r29, 16
    ctx->gpr[31] = ctx->gpr[29] + (u32)(s32)(16);

label_800679B8:
    ctx->pc = 0x800679B8u;
    // 800679B8: lwz     r9, 8(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(8);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_800679BC:
    ctx->pc = 0x800679BCu;
    // 800679BC: lwz     r8, 12(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(12);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_800679C0:
    ctx->pc = 0x800679C0u;
    // 800679C0: lwz     r7, 16(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(16);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_800679C4:
    ctx->pc = 0x800679C4u;
    // 800679C4: lwz     r6, 20(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(20);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_800679C8:
    ctx->pc = 0x800679C8u;
    // 800679C8: lwz     r5, 24(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(24);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800679CC:
    ctx->pc = 0x800679CCu;
    // 800679CC: lwz     r4, 28(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(28);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800679D0:
    ctx->pc = 0x800679D0u;
    // 800679D0: stw     r11, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[11]);
    }

label_800679D4:
    ctx->pc = 0x800679D4u;
    // 800679D4: stw     r0, 8(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800679D8:
    ctx->pc = 0x800679D8u;
    // 800679D8: lbz     r0, 560(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(560);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800679DC:
    ctx->pc = 0x800679DCu;
    // 800679DC: stw     r10, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_800679E0:
    ctx->pc = 0x800679E0u;
    // 800679E0: rlwinm r0, r0, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_800679E4:
    ctx->pc = 0x800679E4u;
    // 800679E4: stw     r9, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[9]);
    }

label_800679E8:
    ctx->pc = 0x800679E8u;
    // 800679E8: stw     r8, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_800679EC:
    ctx->pc = 0x800679ECu;
    // 800679EC: stw     r7, 32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_800679F0:
    ctx->pc = 0x800679F0u;
    // 800679F0: stw     r6, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_800679F4:
    ctx->pc = 0x800679F4u;
    // 800679F4: stw     r5, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_800679F8:
    ctx->pc = 0x800679F8u;
    // 800679F8: stw     r4, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800679FC:
    ctx->pc = 0x800679FCu;
    // 800679FC: lwzx    r0, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80067A00:
    ctx->pc = 0x80067A00u;
    // 80067A00: mulli   r0, r0, 24
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)24);

label_80067A04:
    ctx->pc = 0x80067A04u;
    // 80067A04: stw     r0, 12(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80067A08:
    ctx->pc = 0x80067A08u;
    // 80067A08: lbz     r0, 560(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(560);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80067A0C:
    ctx->pc = 0x80067A0Cu;
    // 80067A0C: rlwinm r0, r0, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_80067A10:
    ctx->pc = 0x80067A10u;
    // 80067A10: lwzx    r3, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80067A14:
    ctx->pc = 0x80067A14u;
    // 80067A14: bl      0x80122DF0
    {
            ctx->lr = 0x80067A18u;
            ctx->pc = 0x80122DF0u;
            return;
    }

label_80067A18:
    ctx->pc = 0x80067A18u;
    ctx->downcount -= 3;
    // 80067A18: or   r28, r30, r30
    {
        ctx->gpr[28] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80067A1C:
    ctx->pc = 0x80067A1Cu;
    // 80067A1C: li      r29, 0
    ctx->gpr[29] = (u32)(s32)(0);

label_80067A20:
    ctx->pc = 0x80067A20u;
    // 80067A20: b       0x80067A84
    {
            goto label_80067A84;
    }

label_80067A24:
    ctx->downcount -= 24;
    // 80067A24: addi    r3, r29, 1
    ctx->gpr[3] = ctx->gpr[29] + (u32)(s32)(1);

label_80067A28:
    // 80067A28: addi    r6, r28, 352
    ctx->gpr[6] = ctx->gpr[28] + (u32)(s32)(352);

label_80067A2C:
    // 80067A2C: mulli   r4, r3, 24
    ctx->gpr[4] = (u32)((s64)(s32)ctx->gpr[3] * (s64)(s32)24);

label_80067A30:
    // 80067A30: addi    r0, r4, 24
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(24);

label_80067A34:
    // 80067A34: srawi r0, r0, 3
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

label_80067A38:
    // 80067A38: addze  r0, r0
    {
        u32 a = ctx->gpr[0];
        u64 wide = (u64)a + ((ctx->xer >> 29) & 1u);
        u32 res = (u32)wide;
        ctx->gpr[0] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80067A3C:
    // 80067A3C: rlwinm r0, r0, 8, 16, 23
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 8u) & 0x0000FF00u;
    }

label_80067A40:
    // 80067A40: oris    r0, r0, 0xDC08
    ctx->gpr[0] = ctx->gpr[0] | (0xDC08u << 16);

label_80067A44:
    // 80067A44: ori     r0, r0, 0x000A
    ctx->gpr[0] = ctx->gpr[0] | 0x000Au;

label_80067A48:
    ctx->pc = 0x80067A48u;
    // 80067A48: stw     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80067A4C:
    ctx->pc = 0x80067A4Cu;
    // 80067A4C: stw     r6, 4(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_80067A50:
    // 80067A50: addi    r31, r31, 8
    ctx->gpr[31] = ctx->gpr[31] + (u32)(s32)(8);

label_80067A54:
    ctx->pc = 0x80067A54u;
    // 80067A54: lbz     r7, 360(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(360);
        ctx->gpr[7] = mem_read8(ctx, ea);
    }

label_80067A58:
    ctx->pc = 0x80067A58u;
    // 80067A58: lbz     r8, 361(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(361);
        ctx->gpr[8] = mem_read8(ctx, ea);
    }

label_80067A5C:
    ctx->pc = 0x80067A5Cu;
    // 80067A5C: lbz     r9, 362(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(362);
        ctx->gpr[9] = mem_read8(ctx, ea);
    }

label_80067A60:
    // 80067A60: extsb r7, r7
    {
        ctx->gpr[7] = (u32)(s32)(s8)ctx->gpr[7];
    }

label_80067A64:
    ctx->pc = 0x80067A64u;
    // 80067A64: lbz     r4, 356(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(356);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_80067A68:
    // 80067A68: extsb r8, r8
    {
        ctx->gpr[8] = (u32)(s32)(s8)ctx->gpr[8];
    }

label_80067A6C:
    ctx->pc = 0x80067A6Cu;
    // 80067A6C: lbz     r5, 357(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(357);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_80067A70:
    // 80067A70: extsb r9, r9
    {
        ctx->gpr[9] = (u32)(s32)(s8)ctx->gpr[9];
    }

label_80067A74:
    ctx->pc = 0x80067A74u;
    // 80067A74: lbz     r6, 6(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(6);
        ctx->gpr[6] = mem_read8(ctx, ea);
    }

label_80067A78:
    // 80067A78: bl      0x80122C2C
    {
            ctx->lr = 0x80067A7Cu;
            ctx->pc = 0x80122C2Cu;
            return;
    }

label_80067A7C:
    ctx->downcount -= 2;
    // 80067A7C: addi    r28, r28, 16
    ctx->gpr[28] = ctx->gpr[28] + (u32)(s32)(16);

label_80067A80:
    // 80067A80: addi    r29, r29, 1
    ctx->gpr[29] = ctx->gpr[29] + (u32)(s32)(1);

label_80067A84:
    ctx->pc = 0x80067A84u;
    ctx->downcount -= 4;
    // 80067A84: lbz     r3, 560(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(560);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80067A88:
    // 80067A88: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_80067A8C:
    // 80067A8C: cmpw    r29, r0
    {
        s32 val_a = (s32)(ctx->gpr[29]);
        s32 val_b = (s32)(ctx->gpr[0]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80067A90:
    // 80067A90: bc    12, 0, 0x80067A24
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80067A24u;
                return;
            }
            goto label_80067A24;
        }
    }

label_80067A94:
    ctx->pc = 0x80067A94u;
    ctx->downcount -= 14;
    // 80067A94: lis     r0, -1280
    ctx->gpr[0] = ((u32)(s32)(-1280) << 16);

label_80067A98:
    ctx->pc = 0x80067A98u;
    // 80067A98: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_80067A9C:
    ctx->pc = 0x80067A9Cu;
    // 80067A9C: stw     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80067AA0:
    ctx->pc = 0x80067AA0u;
    // 80067AA0: lbz     r0, 563(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(563);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80067AA4:
    ctx->pc = 0x80067AA4u;
    // 80067AA4: lbz     r3, 562(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(562);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80067AA8:
    ctx->pc = 0x80067AA8u;
    // 80067AA8: rlwinm r0, r0, 16, 8, 15
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 16u) & 0x00FF0000u;
    }

label_80067AAC:
    ctx->pc = 0x80067AACu;
    // 80067AAC: lbz     r4, 564(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(564);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_80067AB0:
    ctx->pc = 0x80067AB0u;
    // 80067AB0: rlwimi r0, r3, 24, 0, 7
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[3], 24u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0xFF000000u) | (rot & 0xFF000000u);
    }

label_80067AB4:
    ctx->pc = 0x80067AB4u;
    // 80067AB4: rlwimi r0, r4, 8, 16, 23
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[4], 8u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0x0000FF00u) | (rot & 0x0000FF00u);
    }

label_80067AB8:
    ctx->pc = 0x80067AB8u;
    // 80067AB8: stw     r0, 4(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80067ABC:
    ctx->pc = 0x80067ABCu;
    // 80067ABC: lbz     r3, 562(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(562);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80067AC0:
    ctx->pc = 0x80067AC0u;
    // 80067AC0: lbz     r4, 563(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(563);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_80067AC4:
    ctx->pc = 0x80067AC4u;
    // 80067AC4: lbz     r5, 564(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(564);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_80067AC8:
    ctx->pc = 0x80067AC8u;
    // 80067AC8: bl      0x80123634
    {
            ctx->lr = 0x80067ACCu;
            ctx->pc = 0x80123634u;
            return;
    }

label_80067ACC:
    ctx->pc = 0x80067ACCu;
    ctx->downcount -= 15;
    // 80067ACC: lis     r0, -8704
    ctx->gpr[0] = ((u32)(s32)(-8704) << 16);

label_80067AD0:
    ctx->pc = 0x80067AD0u;
    // 80067AD0: lis     r3, -32731
    ctx->gpr[3] = ((u32)(s32)(-32731) << 16);

label_80067AD4:
    ctx->pc = 0x80067AD4u;
    // 80067AD4: stw     r0, 8(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80067AD8:
    ctx->pc = 0x80067AD8u;
    // 80067AD8: addi    r0, r3, 27024
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(27024);

label_80067ADC:
    ctx->pc = 0x80067ADCu;
    // 80067ADC: addi    r3, r31, 16
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(16);

label_80067AE0:
    ctx->pc = 0x80067AE0u;
    // 80067AE0: stw     r0, 12(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80067AE4:
    ctx->pc = 0x80067AE4u;
    // 80067AE4: lwz     r0, 68(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(68);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80067AE8:
    ctx->pc = 0x80067AE8u;
    // 80067AE8: lwz     r31, 60(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(60);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80067AEC:
    ctx->pc = 0x80067AECu;
    // 80067AEC: lwz     r30, 56(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(56);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_80067AF0:
    ctx->pc = 0x80067AF0u;
    // 80067AF0: lwz     r29, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_80067AF4:
    ctx->pc = 0x80067AF4u;
    // 80067AF4: lwz     r28, 48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        ctx->gpr[28] = mem_read32(ctx, ea);
    }

label_80067AF8:
    ctx->pc = 0x80067AF8u;
    // 80067AF8: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80067AFC:
    ctx->pc = 0x80067AFCu;
    // 80067AFC: addi    r1, r1, 64
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(64);

label_80067B00:
    ctx->pc = 0x80067B00u;
    // 80067B00: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_80067B04:
    ctx->pc = 0x80067B04u;
    ctx->downcount -= 12;
    // 80067B04: lis     r4, -6400
    ctx->gpr[4] = ((u32)(s32)(-6400) << 16);

label_80067B08:
    ctx->pc = 0x80067B08u;
    // 80067B08: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80067B0C:
    ctx->pc = 0x80067B0Cu;
    // 80067B0C: stw     r4, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80067B10:
    ctx->pc = 0x80067B10u;
    // 80067B10: or   r5, r6, r6
    {
        ctx->gpr[5] = ctx->gpr[6] | ctx->gpr[6];
    }

label_80067B14:
    ctx->pc = 0x80067B14u;
    // 80067B14: addi    r6, r6, 8
    ctx->gpr[6] = ctx->gpr[6] + (u32)(s32)(8);

label_80067B18:
    ctx->pc = 0x80067B18u;
    // 80067B18: stw     r0, 4(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80067B1C:
    ctx->pc = 0x80067B1Cu;
    // 80067B1C: stw     r6, 340(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(340);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_80067B20:
    ctx->pc = 0x80067B20u;
    // 80067B20: lwz     r4, 316(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(316);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80067B24:
    ctx->pc = 0x80067B24u;
    // 80067B24: addi    r0, r4, 1
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(1);

label_80067B28:
    ctx->pc = 0x80067B28u;
    // 80067B28: stw     r0, 316(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(316);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80067B2C:
    ctx->pc = 0x80067B2Cu;
    // 80067B2C: or   r3, r6, r6
    {
        ctx->gpr[3] = ctx->gpr[6] | ctx->gpr[6];
    }

label_80067B30:
    ctx->pc = 0x80067B30u;
    // 80067B30: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_80067B34:
    ctx->pc = 0x80067B34u;
    ctx->downcount -= 22;
    // 80067B34: stwu     r1, -80(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-80);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80067B38:
    ctx->pc = 0x80067B38u;
    // 80067B38: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80067B3C:
    ctx->pc = 0x80067B3Cu;
    // 80067B3C: stw     r0, 84(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(84);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80067B40:
    ctx->pc = 0x80067B40u;
    // 80067B40: rlwinm r0, r4, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 2u) & 0xFFFFFFFCu;
    }

label_80067B44:
    ctx->pc = 0x80067B44u;
    // 80067B44: lis     r4, -32731
    ctx->gpr[4] = ((u32)(s32)(-32731) << 16);

label_80067B48:
    ctx->pc = 0x80067B48u;
    // 80067B48: stmw     r27, 60(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(60);
        for (u32 r = 27; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_80067B4C:
    ctx->pc = 0x80067B4Cu;
    // 80067B4C: addi    r31, r4, 23832
    ctx->gpr[31] = ctx->gpr[4] + (u32)(s32)(23832);

label_80067B50:
    ctx->pc = 0x80067B50u;
    // 80067B50: lwzx    r5, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80067B54:
    ctx->pc = 0x80067B54u;
    // 80067B54: lwz     r28, 340(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(340);
        ctx->gpr[28] = mem_read32(ctx, ea);
    }

label_80067B58:
    ctx->pc = 0x80067B58u;
    // 80067B58: lha     r0, 16(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(16);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_80067B5C:
    ctx->pc = 0x80067B5Cu;
    // 80067B5C: cmpwi   r0, 1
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

label_80067B60:
    ctx->pc = 0x80067B60u;
    // 80067B60: bc    12, 2, 0x80067BD4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80067BD4;
        }
    }

label_80067B64:
    ctx->pc = 0x80067B64u;
    ctx->downcount -= 1;
    // 80067B64: bc    4, 0, 0x80067C30
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80067C30;
        }
    }

label_80067B68:
    ctx->pc = 0x80067B68u;
    ctx->downcount -= 2;
    // 80067B68: cmpwi   r0, 0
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

label_80067B6C:
    ctx->pc = 0x80067B6Cu;
    // 80067B6C: bc    4, 0, 0x80067B74
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80067B74;
        }
    }

label_80067B70:
    ctx->pc = 0x80067B70u;
    ctx->downcount -= 1;
    // 80067B70: b       0x80067C30
    {
            goto label_80067C30;
    }

label_80067B74:
    ctx->pc = 0x80067B74u;
    ctx->downcount -= 23;
    // 80067B74: lis     r4, -9466
    ctx->gpr[4] = ((u32)(s32)(-9466) << 16);

label_80067B78:
    ctx->pc = 0x80067B78u;
    // 80067B78: lis     r3, 35
    ctx->gpr[3] = ((u32)(s32)(35) << 16);

label_80067B7C:
    ctx->pc = 0x80067B7Cu;
    // 80067B7C: addi    r4, r4, 40
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(40);

label_80067B80:
    ctx->pc = 0x80067B80u;
    // 80067B80: lis     r0, -8704
    ctx->gpr[0] = ((u32)(s32)(-8704) << 16);

label_80067B84:
    ctx->pc = 0x80067B84u;
    // 80067B84: stw     r4, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80067B88:
    ctx->pc = 0x80067B88u;
    // 80067B88: addi    r8, r3, 1029
    ctx->gpr[8] = ctx->gpr[3] + (u32)(s32)(1029);

label_80067B8C:
    ctx->pc = 0x80067B8Cu;
    // 80067B8C: addi    r10, r31, 1920
    ctx->gpr[10] = ctx->gpr[31] + (u32)(s32)(1920);

label_80067B90:
    ctx->pc = 0x80067B90u;
    // 80067B90: li      r3, 2
    ctx->gpr[3] = (u32)(s32)(2);

label_80067B94:
    ctx->pc = 0x80067B94u;
    // 80067B94: lwz     r4, 60(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(60);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80067B98:
    ctx->pc = 0x80067B98u;
    // 80067B98: li      r6, -1
    ctx->gpr[6] = (u32)(s32)(-1);

label_80067B9C:
    ctx->pc = 0x80067B9Cu;
    // 80067B9C: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80067BA0:
    ctx->pc = 0x80067BA0u;
    // 80067BA0: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_80067BA4:
    ctx->pc = 0x80067BA4u;
    // 80067BA4: stw     r4, 4(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80067BA8:
    ctx->pc = 0x80067BA8u;
    // 80067BA8: stw     r0, 8(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80067BAC:
    ctx->pc = 0x80067BACu;
    // 80067BAC: stw     r10, 12(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_80067BB0:
    ctx->pc = 0x80067BB0u;
    // 80067BB0: addi    r28, r28, 16
    ctx->gpr[28] = ctx->gpr[28] + (u32)(s32)(16);

label_80067BB4:
    ctx->pc = 0x80067BB4u;
    // 80067BB4: lwz     r0, 40(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(40);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80067BB8:
    ctx->pc = 0x80067BB8u;
    // 80067BB8: lwz     r4, 44(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(44);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80067BBC:
    ctx->pc = 0x80067BBCu;
    // 80067BBC: stw     r4, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80067BC0:
    ctx->pc = 0x80067BC0u;
    // 80067BC0: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80067BC4:
    ctx->pc = 0x80067BC4u;
    // 80067BC4: lwz     r9, 32(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(32);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_80067BC8:
    ctx->pc = 0x80067BC8u;
    // 80067BC8: lwz     r10, 36(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(36);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_80067BCC:
    ctx->pc = 0x80067BCCu;
    // 80067BCC: bl      0x80122E30
    {
            ctx->lr = 0x80067BD0u;
            ctx->pc = 0x80122E30u;
            return;
    }

label_80067BD0:
    ctx->pc = 0x80067BD0u;
    ctx->downcount -= 1;
    // 80067BD0: b       0x80067C30
    {
            goto label_80067C30;
    }

label_80067BD4:
    ctx->pc = 0x80067BD4u;
    ctx->downcount -= 23;
    // 80067BD4: lis     r4, -9466
    ctx->gpr[4] = ((u32)(s32)(-9466) << 16);

label_80067BD8:
    ctx->pc = 0x80067BD8u;
    // 80067BD8: lis     r3, 35
    ctx->gpr[3] = ((u32)(s32)(35) << 16);

label_80067BDC:
    ctx->pc = 0x80067BDCu;
    // 80067BDC: addi    r4, r4, 40
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(40);

label_80067BE0:
    ctx->pc = 0x80067BE0u;
    // 80067BE0: lis     r0, -8704
    ctx->gpr[0] = ((u32)(s32)(-8704) << 16);

label_80067BE4:
    ctx->pc = 0x80067BE4u;
    // 80067BE4: stw     r4, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80067BE8:
    ctx->pc = 0x80067BE8u;
    // 80067BE8: addi    r8, r3, 1029
    ctx->gpr[8] = ctx->gpr[3] + (u32)(s32)(1029);

label_80067BEC:
    ctx->pc = 0x80067BECu;
    // 80067BEC: addi    r10, r31, 2048
    ctx->gpr[10] = ctx->gpr[31] + (u32)(s32)(2048);

label_80067BF0:
    ctx->pc = 0x80067BF0u;
    // 80067BF0: li      r3, 2
    ctx->gpr[3] = (u32)(s32)(2);

label_80067BF4:
    ctx->pc = 0x80067BF4u;
    // 80067BF4: lwz     r4, 64(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(64);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80067BF8:
    ctx->pc = 0x80067BF8u;
    // 80067BF8: li      r6, -1
    ctx->gpr[6] = (u32)(s32)(-1);

label_80067BFC:
    ctx->pc = 0x80067BFCu;
    // 80067BFC: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80067C00:
    ctx->pc = 0x80067C00u;
    // 80067C00: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_80067C04:
    ctx->pc = 0x80067C04u;
    // 80067C04: stw     r4, 4(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80067C08:
    ctx->pc = 0x80067C08u;
    // 80067C08: stw     r0, 8(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80067C0C:
    ctx->pc = 0x80067C0Cu;
    // 80067C0C: stw     r10, 12(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_80067C10:
    ctx->pc = 0x80067C10u;
    // 80067C10: addi    r28, r28, 16
    ctx->gpr[28] = ctx->gpr[28] + (u32)(s32)(16);

label_80067C14:
    ctx->pc = 0x80067C14u;
    // 80067C14: lwz     r0, 40(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(40);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80067C18:
    ctx->pc = 0x80067C18u;
    // 80067C18: lwz     r4, 44(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(44);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80067C1C:
    ctx->pc = 0x80067C1Cu;
    // 80067C1C: stw     r4, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80067C20:
    ctx->pc = 0x80067C20u;
    // 80067C20: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80067C24:
    ctx->pc = 0x80067C24u;
    // 80067C24: lwz     r9, 32(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(32);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_80067C28:
    ctx->pc = 0x80067C28u;
    // 80067C28: lwz     r10, 36(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(36);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_80067C2C:
    ctx->pc = 0x80067C2Cu;
    // 80067C2C: bl      0x80122E30
    {
            ctx->lr = 0x80067C30u;
            ctx->pc = 0x80122E30u;
            return;
    }

label_80067C30:
    ctx->pc = 0x80067C30u;
    ctx->downcount -= 34;
    // 80067C30: lis     r3, -32736
    ctx->gpr[3] = ((u32)(s32)(-32736) << 16);

label_80067C34:
    ctx->pc = 0x80067C34u;
    // 80067C34: lwz     r29, -24144(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24144);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_80067C38:
    ctx->pc = 0x80067C38u;
    // 80067C38: addi    r4, r3, -13824
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(-13824);

label_80067C3C:
    ctx->pc = 0x80067C3Cu;
    // 80067C3C: lis     r0, -9470
    ctx->gpr[0] = ((u32)(s32)(-9470) << 16);

label_80067C40:
    ctx->pc = 0x80067C40u;
    // 80067C40: lwz     r11, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[11] = mem_read32(ctx, ea);
    }

label_80067C44:
    ctx->pc = 0x80067C44u;
    // 80067C44: addi    r3, r1, 16
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(16);

label_80067C48:
    ctx->pc = 0x80067C48u;
    // 80067C48: lwz     r10, 4(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(4);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_80067C4C:
    ctx->pc = 0x80067C4Cu;
    // 80067C4C: addi    r30, r28, 8
    ctx->gpr[30] = ctx->gpr[28] + (u32)(s32)(8);

label_80067C50:
    ctx->pc = 0x80067C50u;
    // 80067C50: lwz     r9, 8(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(8);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_80067C54:
    ctx->pc = 0x80067C54u;
    // 80067C54: lwz     r8, 12(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(12);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_80067C58:
    ctx->pc = 0x80067C58u;
    // 80067C58: lwz     r7, 16(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(16);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_80067C5C:
    ctx->pc = 0x80067C5Cu;
    // 80067C5C: lwz     r6, 20(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(20);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80067C60:
    ctx->pc = 0x80067C60u;
    // 80067C60: lwz     r5, 24(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(24);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80067C64:
    ctx->pc = 0x80067C64u;
    // 80067C64: lwz     r4, 28(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(28);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80067C68:
    ctx->pc = 0x80067C68u;
    // 80067C68: stw     r11, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[11]);
    }

label_80067C6C:
    ctx->pc = 0x80067C6Cu;
    // 80067C6C: stw     r0, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80067C70:
    ctx->pc = 0x80067C70u;
    // 80067C70: lbz     r0, 560(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(560);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80067C74:
    ctx->pc = 0x80067C74u;
    // 80067C74: stw     r10, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_80067C78:
    ctx->pc = 0x80067C78u;
    // 80067C78: rlwinm r0, r0, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_80067C7C:
    ctx->pc = 0x80067C7Cu;
    // 80067C7C: stw     r9, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[9]);
    }

label_80067C80:
    ctx->pc = 0x80067C80u;
    // 80067C80: stw     r8, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_80067C84:
    ctx->pc = 0x80067C84u;
    // 80067C84: stw     r7, 32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_80067C88:
    ctx->pc = 0x80067C88u;
    // 80067C88: stw     r6, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_80067C8C:
    ctx->pc = 0x80067C8Cu;
    // 80067C8C: stw     r5, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80067C90:
    ctx->pc = 0x80067C90u;
    // 80067C90: stw     r4, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80067C94:
    ctx->pc = 0x80067C94u;
    // 80067C94: lwzx    r0, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80067C98:
    ctx->pc = 0x80067C98u;
    // 80067C98: mulli   r0, r0, 24
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)24);

label_80067C9C:
    ctx->pc = 0x80067C9Cu;
    // 80067C9C: stw     r0, 4(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80067CA0:
    ctx->pc = 0x80067CA0u;
    // 80067CA0: lbz     r0, 560(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(560);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80067CA4:
    ctx->pc = 0x80067CA4u;
    // 80067CA4: rlwinm r0, r0, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_80067CA8:
    ctx->pc = 0x80067CA8u;
    // 80067CA8: lwzx    r3, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80067CAC:
    ctx->pc = 0x80067CACu;
    // 80067CAC: bl      0x80122DF0
    {
            ctx->lr = 0x80067CB0u;
            ctx->pc = 0x80122DF0u;
            return;
    }

label_80067CB0:
    ctx->pc = 0x80067CB0u;
    ctx->downcount -= 3;
    // 80067CB0: or   r27, r29, r29
    {
        ctx->gpr[27] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80067CB4:
    ctx->pc = 0x80067CB4u;
    // 80067CB4: li      r28, 0
    ctx->gpr[28] = (u32)(s32)(0);

label_80067CB8:
    ctx->pc = 0x80067CB8u;
    // 80067CB8: b       0x80067D1C
    {
            goto label_80067D1C;
    }

label_80067CBC:
    ctx->downcount -= 24;
    // 80067CBC: addi    r3, r28, 1
    ctx->gpr[3] = ctx->gpr[28] + (u32)(s32)(1);

label_80067CC0:
    // 80067CC0: addi    r6, r27, 352
    ctx->gpr[6] = ctx->gpr[27] + (u32)(s32)(352);

label_80067CC4:
    // 80067CC4: mulli   r4, r3, 24
    ctx->gpr[4] = (u32)((s64)(s32)ctx->gpr[3] * (s64)(s32)24);

label_80067CC8:
    // 80067CC8: addi    r0, r4, 24
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(24);

label_80067CCC:
    // 80067CCC: srawi r0, r0, 3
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

label_80067CD0:
    // 80067CD0: addze  r0, r0
    {
        u32 a = ctx->gpr[0];
        u64 wide = (u64)a + ((ctx->xer >> 29) & 1u);
        u32 res = (u32)wide;
        ctx->gpr[0] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80067CD4:
    // 80067CD4: rlwinm r0, r0, 8, 16, 23
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 8u) & 0x0000FF00u;
    }

label_80067CD8:
    // 80067CD8: oris    r0, r0, 0xDC08
    ctx->gpr[0] = ctx->gpr[0] | (0xDC08u << 16);

label_80067CDC:
    // 80067CDC: ori     r0, r0, 0x000A
    ctx->gpr[0] = ctx->gpr[0] | 0x000Au;

label_80067CE0:
    ctx->pc = 0x80067CE0u;
    // 80067CE0: stw     r0, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80067CE4:
    ctx->pc = 0x80067CE4u;
    // 80067CE4: stw     r6, 4(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_80067CE8:
    // 80067CE8: addi    r30, r30, 8
    ctx->gpr[30] = ctx->gpr[30] + (u32)(s32)(8);

label_80067CEC:
    ctx->pc = 0x80067CECu;
    // 80067CEC: lbz     r7, 360(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(360);
        ctx->gpr[7] = mem_read8(ctx, ea);
    }

label_80067CF0:
    ctx->pc = 0x80067CF0u;
    // 80067CF0: lbz     r8, 361(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(361);
        ctx->gpr[8] = mem_read8(ctx, ea);
    }

label_80067CF4:
    ctx->pc = 0x80067CF4u;
    // 80067CF4: lbz     r9, 362(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(362);
        ctx->gpr[9] = mem_read8(ctx, ea);
    }

label_80067CF8:
    // 80067CF8: extsb r7, r7
    {
        ctx->gpr[7] = (u32)(s32)(s8)ctx->gpr[7];
    }

label_80067CFC:
    ctx->pc = 0x80067CFCu;
    // 80067CFC: lbz     r4, 356(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(356);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_80067D00:
    // 80067D00: extsb r8, r8
    {
        ctx->gpr[8] = (u32)(s32)(s8)ctx->gpr[8];
    }

label_80067D04:
    ctx->pc = 0x80067D04u;
    // 80067D04: lbz     r5, 357(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(357);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_80067D08:
    // 80067D08: extsb r9, r9
    {
        ctx->gpr[9] = (u32)(s32)(s8)ctx->gpr[9];
    }

label_80067D0C:
    ctx->pc = 0x80067D0Cu;
    // 80067D0C: lbz     r6, 6(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(6);
        ctx->gpr[6] = mem_read8(ctx, ea);
    }

label_80067D10:
    // 80067D10: bl      0x80122C2C
    {
            ctx->lr = 0x80067D14u;
            ctx->pc = 0x80122C2Cu;
            return;
    }

label_80067D14:
    ctx->downcount -= 2;
    // 80067D14: addi    r27, r27, 16
    ctx->gpr[27] = ctx->gpr[27] + (u32)(s32)(16);

label_80067D18:
    // 80067D18: addi    r28, r28, 1
    ctx->gpr[28] = ctx->gpr[28] + (u32)(s32)(1);

label_80067D1C:
    ctx->pc = 0x80067D1Cu;
    ctx->downcount -= 4;
    // 80067D1C: lbz     r3, 560(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(560);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80067D20:
    // 80067D20: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_80067D24:
    // 80067D24: cmpw    r28, r0
    {
        s32 val_a = (s32)(ctx->gpr[28]);
        s32 val_b = (s32)(ctx->gpr[0]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80067D28:
    // 80067D28: bc    12, 0, 0x80067CBC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80067CBCu;
                return;
            }
            goto label_80067CBC;
        }
    }

label_80067D2C:
    ctx->pc = 0x80067D2Cu;
    ctx->downcount -= 14;
    // 80067D2C: lis     r0, -1280
    ctx->gpr[0] = ((u32)(s32)(-1280) << 16);

label_80067D30:
    ctx->pc = 0x80067D30u;
    // 80067D30: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_80067D34:
    ctx->pc = 0x80067D34u;
    // 80067D34: stw     r0, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80067D38:
    ctx->pc = 0x80067D38u;
    // 80067D38: lbz     r0, 563(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(563);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80067D3C:
    ctx->pc = 0x80067D3Cu;
    // 80067D3C: lbz     r3, 562(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(562);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80067D40:
    ctx->pc = 0x80067D40u;
    // 80067D40: rlwinm r0, r0, 16, 8, 15
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 16u) & 0x00FF0000u;
    }

label_80067D44:
    ctx->pc = 0x80067D44u;
    // 80067D44: lbz     r4, 564(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(564);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_80067D48:
    ctx->pc = 0x80067D48u;
    // 80067D48: rlwimi r0, r3, 24, 0, 7
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[3], 24u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0xFF000000u) | (rot & 0xFF000000u);
    }

label_80067D4C:
    ctx->pc = 0x80067D4Cu;
    // 80067D4C: rlwimi r0, r4, 8, 16, 23
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[4], 8u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0x0000FF00u) | (rot & 0x0000FF00u);
    }

label_80067D50:
    ctx->pc = 0x80067D50u;
    // 80067D50: stw     r0, 4(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80067D54:
    ctx->pc = 0x80067D54u;
    // 80067D54: lbz     r3, 562(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(562);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80067D58:
    ctx->pc = 0x80067D58u;
    // 80067D58: lbz     r4, 563(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(563);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_80067D5C:
    ctx->pc = 0x80067D5Cu;
    // 80067D5C: lbz     r5, 564(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(564);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_80067D60:
    ctx->pc = 0x80067D60u;
    // 80067D60: bl      0x80123634
    {
            ctx->lr = 0x80067D64u;
            ctx->pc = 0x80123634u;
            return;
    }

label_80067D64:
    ctx->pc = 0x80067D64u;
    ctx->downcount -= 21;
    // 80067D64: lis     r0, -8704
    ctx->gpr[0] = ((u32)(s32)(-8704) << 16);

label_80067D68:
    ctx->pc = 0x80067D68u;
    // 80067D68: addi    r3, r30, 16
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(16);

label_80067D6C:
    ctx->pc = 0x80067D6Cu;
    // 80067D6C: stw     r0, 8(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80067D70:
    ctx->pc = 0x80067D70u;
    // 80067D70: addi    r0, r31, 3192
    ctx->gpr[0] = ctx->gpr[31] + (u32)(s32)(3192);

label_80067D74:
    ctx->pc = 0x80067D74u;
    // 80067D74: stw     r0, 12(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80067D78:
    ctx->pc = 0x80067D78u;
    // 80067D78: lmw     r27, 60(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(60);
        for (u32 r = 27; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_80067D7C:
    ctx->pc = 0x80067D7Cu;
    // 80067D7C: lwz     r0, 84(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(84);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80067D80:
    ctx->pc = 0x80067D80u;
    // 80067D80: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80067D84:
    ctx->pc = 0x80067D84u;
    // 80067D84: addi    r1, r1, 80
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(80);

label_80067D88:
    ctx->pc = 0x80067D88u;
    // 80067D88: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_80067D8C:
    ctx->pc = 0x80067D8Cu;
    ctx->downcount -= 46;
    // 80067D8C: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80067D90:
    ctx->pc = 0x80067D90u;
    // 80067D90: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80067D94:
    ctx->pc = 0x80067D94u;
    // 80067D94: lis     r6, -14320
    ctx->gpr[6] = ((u32)(s32)(-14320) << 16);

label_80067D98:
    ctx->pc = 0x80067D98u;
    // 80067D98: lis     r5, -9728
    ctx->gpr[5] = ((u32)(s32)(-9728) << 16);

label_80067D9C:
    ctx->pc = 0x80067D9Cu;
    // 80067D9C: stw     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80067DA0:
    ctx->pc = 0x80067DA0u;
    // 80067DA0: addi    r9, r5, -1
    ctx->gpr[9] = ctx->gpr[5] + (u32)(s32)(-1);

label_80067DA4:
    ctx->pc = 0x80067DA4u;
    // 80067DA4: lis     r4, -768
    ctx->gpr[4] = ((u32)(s32)(-768) << 16);

label_80067DA8:
    ctx->pc = 0x80067DA8u;
    // 80067DA8: lis     r0, -6400
    ctx->gpr[0] = ((u32)(s32)(-6400) << 16);

label_80067DAC:
    ctx->pc = 0x80067DACu;
    // 80067DAC: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80067DB0:
    ctx->pc = 0x80067DB0u;
    // 80067DB0: li      r10, 0
    ctx->gpr[10] = (u32)(s32)(0);

label_80067DB4:
    ctx->pc = 0x80067DB4u;
    // 80067DB4: lis     r7, -7680
    ctx->gpr[7] = ((u32)(s32)(-7680) << 16);

label_80067DB8:
    ctx->pc = 0x80067DB8u;
    // 80067DB8: addi    r6, r6, 16840
    ctx->gpr[6] = ctx->gpr[6] + (u32)(s32)(16840);

label_80067DBC:
    ctx->pc = 0x80067DBCu;
    // 80067DBC: lwz     r31, 340(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(340);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80067DC0:
    ctx->pc = 0x80067DC0u;
    // 80067DC0: lis     r3, -7424
    ctx->gpr[3] = ((u32)(s32)(-7424) << 16);

label_80067DC4:
    ctx->pc = 0x80067DC4u;
    // 80067DC4: addi    r4, r4, -1
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-1);

label_80067DC8:
    ctx->pc = 0x80067DC8u;
    // 80067DC8: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80067DCC:
    ctx->pc = 0x80067DCCu;
    // 80067DCC: stw     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80067DD0:
    ctx->pc = 0x80067DD0u;
    // 80067DD0: addi    r0, r3, 2561
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(2561);

label_80067DD4:
    ctx->pc = 0x80067DD4u;
    // 80067DD4: lis     r3, 33
    ctx->gpr[3] = ((u32)(s32)(33) << 16);

label_80067DD8:
    ctx->pc = 0x80067DD8u;
    // 80067DD8: stw     r10, 4(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_80067DDC:
    ctx->pc = 0x80067DDCu;
    // 80067DDC: addi    r8, r3, 5
    ctx->gpr[8] = ctx->gpr[3] + (u32)(s32)(5);

label_80067DE0:
    ctx->pc = 0x80067DE0u;
    // 80067DE0: lis     r3, -2
    ctx->gpr[3] = ((u32)(s32)(-2) << 16);

label_80067DE4:
    ctx->pc = 0x80067DE4u;
    // 80067DE4: stw     r0, 8(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80067DE8:
    ctx->pc = 0x80067DE8u;
    // 80067DE8: lis     r0, 16
    ctx->gpr[0] = ((u32)(s32)(16) << 16);

label_80067DEC:
    ctx->pc = 0x80067DECu;
    // 80067DEC: stw     r0, 12(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80067DF0:
    ctx->pc = 0x80067DF0u;
    // 80067DF0: addi    r0, r7, 28
    ctx->gpr[0] = ctx->gpr[7] + (u32)(s32)(28);

label_80067DF4:
    ctx->pc = 0x80067DF4u;
    // 80067DF4: lis     r7, -9984
    ctx->gpr[7] = ((u32)(s32)(-9984) << 16);

label_80067DF8:
    ctx->pc = 0x80067DF8u;
    // 80067DF8: stw     r0, 16(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80067DFC:
    ctx->pc = 0x80067DFCu;
    // 80067DFC: addi    r0, r3, 30264
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(30264);

label_80067E00:
    ctx->pc = 0x80067E00u;
    // 80067E00: li      r3, 2
    ctx->gpr[3] = (u32)(s32)(2);

label_80067E04:
    ctx->pc = 0x80067E04u;
    // 80067E04: stw     r6, 20(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_80067E08:
    ctx->pc = 0x80067E08u;
    // 80067E08: li      r6, -1
    ctx->gpr[6] = (u32)(s32)(-1);

label_80067E0C:
    ctx->pc = 0x80067E0Cu;
    // 80067E0C: stw     r7, 24(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_80067E10:
    ctx->pc = 0x80067E10u;
    // 80067E10: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_80067E14:
    ctx->pc = 0x80067E14u;
    // 80067E14: stw     r10, 28(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_80067E18:
    ctx->pc = 0x80067E18u;
    // 80067E18: stw     r9, 32(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(32);
        mem_write32(ctx, ea, (u32)ctx->gpr[9]);
    }

label_80067E1C:
    ctx->pc = 0x80067E1Cu;
    // 80067E1C: stw     r8, 36(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_80067E20:
    ctx->pc = 0x80067E20u;
    // 80067E20: stw     r4, 40(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80067E24:
    ctx->pc = 0x80067E24u;
    // 80067E24: stw     r0, 44(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80067E28:
    ctx->pc = 0x80067E28u;
    // 80067E28: lwz     r0, 40(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(40);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80067E2C:
    ctx->pc = 0x80067E2Cu;
    // 80067E2C: lwz     r4, 44(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(44);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80067E30:
    ctx->pc = 0x80067E30u;
    // 80067E30: stw     r4, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80067E34:
    ctx->pc = 0x80067E34u;
    // 80067E34: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80067E38:
    ctx->pc = 0x80067E38u;
    // 80067E38: lwz     r9, 16(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(16);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_80067E3C:
    ctx->pc = 0x80067E3Cu;
    // 80067E3C: lwz     r10, 20(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(20);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_80067E40:
    ctx->pc = 0x80067E40u;
    // 80067E40: bl      0x80122E30
    {
            ctx->lr = 0x80067E44u;
            ctx->pc = 0x80122E30u;
            return;
    }

label_80067E44:
    ctx->pc = 0x80067E44u;
    ctx->downcount -= 21;
    // 80067E44: lis     r4, -7424
    ctx->gpr[4] = ((u32)(s32)(-7424) << 16);

label_80067E48:
    ctx->pc = 0x80067E48u;
    // 80067E48: lis     r3, -7680
    ctx->gpr[3] = ((u32)(s32)(-7680) << 16);

label_80067E4C:
    ctx->pc = 0x80067E4Cu;
    // 80067E4C: addi    r0, r4, 6145
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(6145);

label_80067E50:
    ctx->pc = 0x80067E50u;
    // 80067E50: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_80067E54:
    ctx->pc = 0x80067E54u;
    // 80067E54: stw     r0, 48(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(48);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80067E58:
    ctx->pc = 0x80067E58u;
    // 80067E58: addi    r5, r4, 6657
    ctx->gpr[5] = ctx->gpr[4] + (u32)(s32)(6657);

label_80067E5C:
    ctx->pc = 0x80067E5Cu;
    // 80067E5C: li      r4, 16
    ctx->gpr[4] = (u32)(s32)(16);

label_80067E60:
    ctx->pc = 0x80067E60u;
    // 80067E60: addi    r0, r3, 7681
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(7681);

label_80067E64:
    ctx->pc = 0x80067E64u;
    // 80067E64: stw     r6, 52(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_80067E68:
    ctx->pc = 0x80067E68u;
    // 80067E68: stw     r5, 56(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(56);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80067E6C:
    ctx->pc = 0x80067E6Cu;
    // 80067E6C: stw     r4, 60(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(60);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80067E70:
    ctx->pc = 0x80067E70u;
    // 80067E70: stw     r0, 64(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(64);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80067E74:
    ctx->pc = 0x80067E74u;
    // 80067E74: stw     r6, 68(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(68);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_80067E78:
    ctx->pc = 0x80067E78u;
    // 80067E78: addi    r31, r31, 72
    ctx->gpr[31] = ctx->gpr[31] + (u32)(s32)(72);

label_80067E7C:
    ctx->pc = 0x80067E7Cu;
    // 80067E7C: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80067E80:
    ctx->pc = 0x80067E80u;
    // 80067E80: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80067E84:
    ctx->pc = 0x80067E84u;
    // 80067E84: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80067E88:
    ctx->pc = 0x80067E88u;
    // 80067E88: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80067E8C:
    ctx->pc = 0x80067E8Cu;
    // 80067E8C: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_80067E90:
    ctx->pc = 0x80067E90u;
    // 80067E90: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_80067E94:
    ctx->pc = 0x80067E94u;
    ctx->downcount -= 21;
    // 80067E94: stwu     r1, -48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-48);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80067E98:
    ctx->pc = 0x80067E98u;
    // 80067E98: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80067E9C:
    ctx->pc = 0x80067E9Cu;
    // 80067E9C: lis     r4, -32711
    ctx->gpr[4] = ((u32)(s32)(-32711) << 16);

label_80067EA0:
    ctx->pc = 0x80067EA0u;
    // 80067EA0: stw     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80067EA4:
    ctx->pc = 0x80067EA4u;
    // 80067EA4: stmw     r22, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        for (u32 r = 22; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_80067EA8:
    ctx->pc = 0x80067EA8u;
    // 80067EA8: or   r31, r3, r3
    {
        ctx->gpr[31] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80067EAC:
    ctx->pc = 0x80067EACu;
    // 80067EAC: addi    r3, r4, -9376
    ctx->gpr[3] = ctx->gpr[4] + (u32)(s32)(-9376);

label_80067EB0:
    ctx->pc = 0x80067EB0u;
    // 80067EB0: li      r4, 3712
    ctx->gpr[4] = (u32)(s32)(3712);

label_80067EB4:
    ctx->pc = 0x80067EB4u;
    // 80067EB4: addi    r27, r3, 28520
    ctx->gpr[27] = ctx->gpr[3] + (u32)(s32)(28520);

label_80067EB8:
    ctx->pc = 0x80067EB8u;
    // 80067EB8: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80067EBC:
    ctx->pc = 0x80067EBCu;
    // 80067EBC: bl      0x800CA62C
    {
            ctx->lr = 0x80067EC0u;
            ctx->pc = 0x800CA62Cu;
            return;
    }

label_80067EC0:
    ctx->pc = 0x80067EC0u;
    ctx->downcount -= 94;
    // 80067EC0: stw     r3, 168(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(168);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80067EC4:
    ctx->pc = 0x80067EC4u;
    // 80067EC4: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_80067EC8:
    ctx->pc = 0x80067EC8u;
    // 80067EC8: li      r6, 12
    ctx->gpr[6] = (u32)(s32)(12);

label_80067ECC:
    ctx->pc = 0x80067ECCu;
    // 80067ECC: li      r4, 2
    ctx->gpr[4] = (u32)(s32)(2);

label_80067ED0:
    ctx->pc = 0x80067ED0u;
    // 80067ED0: stb     r0, 614(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(614);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80067ED4:
    ctx->pc = 0x80067ED4u;
    // 80067ED4: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80067ED8:
    ctx->pc = 0x80067ED8u;
    // 80067ED8: li      r0, 255
    ctx->gpr[0] = (u32)(s32)(255);

label_80067EDC:
    ctx->pc = 0x80067EDCu;
    // 80067EDC: sth     r6, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write16(ctx, ea, (u16)ctx->gpr[6]);
    }

label_80067EE0:
    ctx->pc = 0x80067EE0u;
    // 80067EE0: sth     r4, 2(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(2);
        mem_write16(ctx, ea, (u16)ctx->gpr[4]);
    }

label_80067EE4:
    ctx->pc = 0x80067EE4u;
    // 80067EE4: stb     r5, 20(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(20);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_80067EE8:
    ctx->pc = 0x80067EE8u;
    // 80067EE8: stb     r5, 21(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(21);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_80067EEC:
    ctx->pc = 0x80067EECu;
    // 80067EEC: stb     r5, 22(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(22);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_80067EF0:
    ctx->pc = 0x80067EF0u;
    // 80067EF0: stb     r0, 23(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(23);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80067EF4:
    ctx->pc = 0x80067EF4u;
    // 80067EF4: sth     r5, 16(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(16);
        mem_write16(ctx, ea, (u16)ctx->gpr[5]);
    }

label_80067EF8:
    ctx->pc = 0x80067EF8u;
    // 80067EF8: sth     r5, 18(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(18);
        mem_write16(ctx, ea, (u16)ctx->gpr[5]);
    }

label_80067EFC:
    ctx->pc = 0x80067EFCu;
    // 80067EFC: lfd     f1, 8(r3)
    if (!ppc_fp_available_inline(ctx, 0x80067EFCu)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80067F00:
    ctx->pc = 0x80067F00u;
    // 80067F00: lfd     f0, 16(r3)
    if (!ppc_fp_available_inline(ctx, 0x80067F00u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(16);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80067F04:
    ctx->pc = 0x80067F04u;
    // 80067F04: stfd     f1, 232(r3)
    if (!ppc_fp_available_inline(ctx, 0x80067F04u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(232);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[1]));
    }

label_80067F08:
    ctx->pc = 0x80067F08u;
    // 80067F08: stfd     f0, 240(r3)
    if (!ppc_fp_available_inline(ctx, 0x80067F08u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(240);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_80067F0C:
    ctx->pc = 0x80067F0Cu;
    // 80067F0C: stb     r5, 36(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(36);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_80067F10:
    ctx->pc = 0x80067F10u;
    // 80067F10: stb     r5, 37(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(37);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_80067F14:
    ctx->pc = 0x80067F14u;
    // 80067F14: stb     r5, 38(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(38);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_80067F18:
    ctx->pc = 0x80067F18u;
    // 80067F18: stb     r0, 39(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(39);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80067F1C:
    ctx->pc = 0x80067F1Cu;
    // 80067F1C: sth     r5, 32(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(32);
        mem_write16(ctx, ea, (u16)ctx->gpr[5]);
    }

label_80067F20:
    ctx->pc = 0x80067F20u;
    // 80067F20: sth     r5, 34(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(34);
        mem_write16(ctx, ea, (u16)ctx->gpr[5]);
    }

label_80067F24:
    ctx->pc = 0x80067F24u;
    // 80067F24: lfd     f1, 24(r3)
    if (!ppc_fp_available_inline(ctx, 0x80067F24u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(24);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80067F28:
    ctx->pc = 0x80067F28u;
    // 80067F28: lfd     f0, 32(r3)
    if (!ppc_fp_available_inline(ctx, 0x80067F28u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(32);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80067F2C:
    ctx->pc = 0x80067F2Cu;
    // 80067F2C: stfd     f1, 248(r3)
    if (!ppc_fp_available_inline(ctx, 0x80067F2Cu)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(248);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[1]));
    }

label_80067F30:
    ctx->pc = 0x80067F30u;
    // 80067F30: stfd     f0, 256(r3)
    if (!ppc_fp_available_inline(ctx, 0x80067F30u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(256);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_80067F34:
    ctx->pc = 0x80067F34u;
    // 80067F34: stb     r5, 52(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(52);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_80067F38:
    ctx->pc = 0x80067F38u;
    // 80067F38: stb     r5, 53(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(53);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_80067F3C:
    ctx->pc = 0x80067F3Cu;
    // 80067F3C: stb     r5, 54(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(54);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_80067F40:
    ctx->pc = 0x80067F40u;
    // 80067F40: stb     r0, 55(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(55);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80067F44:
    ctx->pc = 0x80067F44u;
    // 80067F44: sth     r5, 48(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(48);
        mem_write16(ctx, ea, (u16)ctx->gpr[5]);
    }

label_80067F48:
    ctx->pc = 0x80067F48u;
    // 80067F48: sth     r5, 50(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(50);
        mem_write16(ctx, ea, (u16)ctx->gpr[5]);
    }

label_80067F4C:
    ctx->pc = 0x80067F4Cu;
    // 80067F4C: lfd     f1, 40(r3)
    if (!ppc_fp_available_inline(ctx, 0x80067F4Cu)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(40);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80067F50:
    ctx->pc = 0x80067F50u;
    // 80067F50: lfd     f0, 48(r3)
    if (!ppc_fp_available_inline(ctx, 0x80067F50u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(48);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80067F54:
    ctx->pc = 0x80067F54u;
    // 80067F54: stfd     f1, 264(r3)
    if (!ppc_fp_available_inline(ctx, 0x80067F54u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(264);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[1]));
    }

label_80067F58:
    ctx->pc = 0x80067F58u;
    // 80067F58: stfd     f0, 272(r3)
    if (!ppc_fp_available_inline(ctx, 0x80067F58u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(272);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_80067F5C:
    ctx->pc = 0x80067F5Cu;
    // 80067F5C: stb     r5, 68(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(68);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_80067F60:
    ctx->pc = 0x80067F60u;
    // 80067F60: stb     r5, 69(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(69);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_80067F64:
    ctx->pc = 0x80067F64u;
    // 80067F64: stb     r5, 70(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(70);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_80067F68:
    ctx->pc = 0x80067F68u;
    // 80067F68: stb     r0, 71(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(71);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80067F6C:
    ctx->pc = 0x80067F6Cu;
    // 80067F6C: sth     r5, 64(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(64);
        mem_write16(ctx, ea, (u16)ctx->gpr[5]);
    }

label_80067F70:
    ctx->pc = 0x80067F70u;
    // 80067F70: sth     r5, 66(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(66);
        mem_write16(ctx, ea, (u16)ctx->gpr[5]);
    }

label_80067F74:
    ctx->pc = 0x80067F74u;
    // 80067F74: lfd     f1, 56(r3)
    if (!ppc_fp_available_inline(ctx, 0x80067F74u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(56);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80067F78:
    ctx->pc = 0x80067F78u;
    // 80067F78: lfd     f0, 64(r3)
    if (!ppc_fp_available_inline(ctx, 0x80067F78u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(64);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80067F7C:
    ctx->pc = 0x80067F7Cu;
    // 80067F7C: stfd     f1, 280(r3)
    if (!ppc_fp_available_inline(ctx, 0x80067F7Cu)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(280);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[1]));
    }

label_80067F80:
    ctx->pc = 0x80067F80u;
    // 80067F80: stfd     f0, 288(r3)
    if (!ppc_fp_available_inline(ctx, 0x80067F80u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(288);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_80067F84:
    ctx->pc = 0x80067F84u;
    // 80067F84: sth     r5, 460(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(460);
        mem_write16(ctx, ea, (u16)ctx->gpr[5]);
    }

label_80067F88:
    ctx->pc = 0x80067F88u;
    // 80067F88: stb     r5, 132(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(132);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_80067F8C:
    ctx->pc = 0x80067F8Cu;
    // 80067F8C: li      r4, 1768
    ctx->gpr[4] = (u32)(s32)(1768);

label_80067F90:
    ctx->pc = 0x80067F90u;
    // 80067F90: stb     r5, 133(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(133);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_80067F94:
    ctx->pc = 0x80067F94u;
    // 80067F94: stb     r5, 134(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(134);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_80067F98:
    ctx->pc = 0x80067F98u;
    // 80067F98: stb     r0, 135(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(135);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80067F9C:
    ctx->pc = 0x80067F9Cu;
    // 80067F9C: sth     r5, 128(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(128);
        mem_write16(ctx, ea, (u16)ctx->gpr[5]);
    }

label_80067FA0:
    ctx->pc = 0x80067FA0u;
    // 80067FA0: sth     r5, 130(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(130);
        mem_write16(ctx, ea, (u16)ctx->gpr[5]);
    }

label_80067FA4:
    ctx->pc = 0x80067FA4u;
    // 80067FA4: lfd     f1, 120(r3)
    if (!ppc_fp_available_inline(ctx, 0x80067FA4u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(120);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80067FA8:
    ctx->pc = 0x80067FA8u;
    // 80067FA8: lfd     f0, 128(r3)
    if (!ppc_fp_available_inline(ctx, 0x80067FA8u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(128);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80067FAC:
    ctx->pc = 0x80067FACu;
    // 80067FAC: stfd     f1, 344(r3)
    if (!ppc_fp_available_inline(ctx, 0x80067FACu)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(344);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[1]));
    }

label_80067FB0:
    ctx->pc = 0x80067FB0u;
    // 80067FB0: stfd     f0, 352(r3)
    if (!ppc_fp_available_inline(ctx, 0x80067FB0u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(352);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_80067FB4:
    ctx->pc = 0x80067FB4u;
    // 80067FB4: stb     r5, 148(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(148);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_80067FB8:
    ctx->pc = 0x80067FB8u;
    // 80067FB8: stb     r5, 149(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(149);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_80067FBC:
    ctx->pc = 0x80067FBCu;
    // 80067FBC: stb     r5, 150(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(150);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_80067FC0:
    ctx->pc = 0x80067FC0u;
    // 80067FC0: stb     r0, 151(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(151);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80067FC4:
    ctx->pc = 0x80067FC4u;
    // 80067FC4: sth     r5, 144(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(144);
        mem_write16(ctx, ea, (u16)ctx->gpr[5]);
    }

label_80067FC8:
    ctx->pc = 0x80067FC8u;
    // 80067FC8: sth     r5, 146(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(146);
        mem_write16(ctx, ea, (u16)ctx->gpr[5]);
    }

label_80067FCC:
    ctx->pc = 0x80067FCCu;
    // 80067FCC: lfd     f1, 136(r3)
    if (!ppc_fp_available_inline(ctx, 0x80067FCCu)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(136);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80067FD0:
    ctx->pc = 0x80067FD0u;
    // 80067FD0: lfd     f0, 144(r3)
    if (!ppc_fp_available_inline(ctx, 0x80067FD0u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(144);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80067FD4:
    ctx->pc = 0x80067FD4u;
    // 80067FD4: stfd     f1, 360(r3)
    if (!ppc_fp_available_inline(ctx, 0x80067FD4u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(360);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[1]));
    }

label_80067FD8:
    ctx->pc = 0x80067FD8u;
    // 80067FD8: stfd     f0, 368(r3)
    if (!ppc_fp_available_inline(ctx, 0x80067FD8u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(368);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_80067FDC:
    ctx->pc = 0x80067FDCu;
    // 80067FDC: stb     r5, 164(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(164);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_80067FE0:
    ctx->pc = 0x80067FE0u;
    // 80067FE0: stb     r5, 165(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(165);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_80067FE4:
    ctx->pc = 0x80067FE4u;
    // 80067FE4: stb     r5, 166(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(166);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_80067FE8:
    ctx->pc = 0x80067FE8u;
    // 80067FE8: stb     r0, 167(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(167);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80067FEC:
    ctx->pc = 0x80067FECu;
    // 80067FEC: sth     r5, 160(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(160);
        mem_write16(ctx, ea, (u16)ctx->gpr[5]);
    }

label_80067FF0:
    ctx->pc = 0x80067FF0u;
    // 80067FF0: sth     r5, 162(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(162);
        mem_write16(ctx, ea, (u16)ctx->gpr[5]);
    }

label_80067FF4:
    ctx->pc = 0x80067FF4u;
    // 80067FF4: lfd     f1, 152(r3)
    if (!ppc_fp_available_inline(ctx, 0x80067FF4u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(152);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80067FF8:
    ctx->pc = 0x80067FF8u;
    // 80067FF8: lfd     f0, 160(r3)
    if (!ppc_fp_available_inline(ctx, 0x80067FF8u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(160);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80067FFC:
    ctx->pc = 0x80067FFCu;
    // 80067FFC: stfd     f1, 376(r3)
    if (!ppc_fp_available_inline(ctx, 0x80067FFCu)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(376);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[1]));
    }

label_80068000:
    ctx->pc = 0x80068000u;
    // 80068000: stfd     f0, 384(r3)
    if (!ppc_fp_available_inline(ctx, 0x80068000u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(384);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_80068004:
    ctx->pc = 0x80068004u;
    // 80068004: stb     r5, 180(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(180);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_80068008:
    ctx->pc = 0x80068008u;
    // 80068008: stb     r5, 181(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(181);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_8006800C:
    ctx->pc = 0x8006800Cu;
    // 8006800C: stb     r5, 182(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(182);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_80068010:
    ctx->pc = 0x80068010u;
    // 80068010: stb     r0, 183(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(183);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80068014:
    ctx->pc = 0x80068014u;
    // 80068014: sth     r5, 176(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(176);
        mem_write16(ctx, ea, (u16)ctx->gpr[5]);
    }

label_80068018:
    ctx->pc = 0x80068018u;
    // 80068018: sth     r5, 178(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(178);
        mem_write16(ctx, ea, (u16)ctx->gpr[5]);
    }

label_8006801C:
    ctx->pc = 0x8006801Cu;
    // 8006801C: lfd     f1, 168(r3)
    if (!ppc_fp_available_inline(ctx, 0x8006801Cu)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(168);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80068020:
    ctx->pc = 0x80068020u;
    // 80068020: lfd     f0, 176(r3)
    if (!ppc_fp_available_inline(ctx, 0x80068020u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(176);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80068024:
    ctx->pc = 0x80068024u;
    // 80068024: stfd     f1, 392(r3)
    if (!ppc_fp_available_inline(ctx, 0x80068024u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(392);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[1]));
    }

label_80068028:
    ctx->pc = 0x80068028u;
    // 80068028: stfd     f0, 400(r3)
    if (!ppc_fp_available_inline(ctx, 0x80068028u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(400);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_8006802C:
    ctx->pc = 0x8006802Cu;
    // 8006802C: sth     r5, 462(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(462);
        mem_write16(ctx, ea, (u16)ctx->gpr[5]);
    }

label_80068030:
    ctx->pc = 0x80068030u;
    // 80068030: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80068034:
    ctx->pc = 0x80068034u;
    // 80068034: bl      0x800CA62C
    {
            ctx->lr = 0x80068038u;
            ctx->pc = 0x800CA62Cu;
            return;
    }

label_80068038:
    ctx->pc = 0x80068038u;
    ctx->downcount -= 56;
    // 80068038: stw     r3, 172(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(172);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8006803C:
    ctx->pc = 0x8006803Cu;
    // 8006803C: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_80068040:
    ctx->pc = 0x80068040u;
    // 80068040: li      r4, 12
    ctx->gpr[4] = (u32)(s32)(12);

label_80068044:
    ctx->pc = 0x80068044u;
    // 80068044: li      r7, 2
    ctx->gpr[7] = (u32)(s32)(2);

label_80068048:
    ctx->pc = 0x80068048u;
    // 80068048: stb     r0, 615(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(615);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8006804C:
    ctx->pc = 0x8006804Cu;
    // 8006804C: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_80068050:
    ctx->pc = 0x80068050u;
    // 80068050: li      r5, 255
    ctx->gpr[5] = (u32)(s32)(255);

label_80068054:
    ctx->pc = 0x80068054u;
    // 80068054: li      r0, 3
    ctx->gpr[0] = (u32)(s32)(3);

label_80068058:
    ctx->pc = 0x80068058u;
    // 80068058: sth     r4, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write16(ctx, ea, (u16)ctx->gpr[4]);
    }

label_8006805C:
    ctx->pc = 0x8006805Cu;
    // 8006805C: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80068060:
    ctx->pc = 0x80068060u;
    // 80068060: sth     r7, 2(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(2);
        mem_write16(ctx, ea, (u16)ctx->gpr[7]);
    }

label_80068064:
    ctx->pc = 0x80068064u;
    // 80068064: stb     r6, 20(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(20);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_80068068:
    ctx->pc = 0x80068068u;
    // 80068068: stb     r6, 21(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(21);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_8006806C:
    ctx->pc = 0x8006806Cu;
    // 8006806C: stb     r6, 22(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(22);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_80068070:
    ctx->pc = 0x80068070u;
    // 80068070: stb     r5, 23(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(23);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_80068074:
    ctx->pc = 0x80068074u;
    // 80068074: sth     r6, 16(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(16);
        mem_write16(ctx, ea, (u16)ctx->gpr[6]);
    }

label_80068078:
    ctx->pc = 0x80068078u;
    // 80068078: sth     r6, 18(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(18);
        mem_write16(ctx, ea, (u16)ctx->gpr[6]);
    }

label_8006807C:
    ctx->pc = 0x8006807Cu;
    // 8006807C: lfd     f1, 8(r3)
    if (!ppc_fp_available_inline(ctx, 0x8006807Cu)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80068080:
    ctx->pc = 0x80068080u;
    // 80068080: lfd     f0, 16(r3)
    if (!ppc_fp_available_inline(ctx, 0x80068080u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(16);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80068084:
    ctx->pc = 0x80068084u;
    // 80068084: stfd     f1, 72(r3)
    if (!ppc_fp_available_inline(ctx, 0x80068084u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(72);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[1]));
    }

label_80068088:
    ctx->pc = 0x80068088u;
    // 80068088: stfd     f0, 80(r3)
    if (!ppc_fp_available_inline(ctx, 0x80068088u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(80);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_8006808C:
    ctx->pc = 0x8006808Cu;
    // 8006808C: stb     r6, 36(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(36);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_80068090:
    ctx->pc = 0x80068090u;
    // 80068090: stb     r6, 37(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(37);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_80068094:
    ctx->pc = 0x80068094u;
    // 80068094: stb     r6, 38(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(38);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_80068098:
    ctx->pc = 0x80068098u;
    // 80068098: stb     r5, 39(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(39);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_8006809C:
    ctx->pc = 0x8006809Cu;
    // 8006809C: sth     r6, 32(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(32);
        mem_write16(ctx, ea, (u16)ctx->gpr[6]);
    }

label_800680A0:
    ctx->pc = 0x800680A0u;
    // 800680A0: sth     r6, 34(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(34);
        mem_write16(ctx, ea, (u16)ctx->gpr[6]);
    }

label_800680A4:
    ctx->pc = 0x800680A4u;
    // 800680A4: lfd     f1, 24(r3)
    if (!ppc_fp_available_inline(ctx, 0x800680A4u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(24);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800680A8:
    ctx->pc = 0x800680A8u;
    // 800680A8: lfd     f0, 32(r3)
    if (!ppc_fp_available_inline(ctx, 0x800680A8u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(32);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800680AC:
    ctx->pc = 0x800680ACu;
    // 800680AC: stfd     f1, 88(r3)
    if (!ppc_fp_available_inline(ctx, 0x800680ACu)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(88);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[1]));
    }

label_800680B0:
    ctx->pc = 0x800680B0u;
    // 800680B0: stfd     f0, 96(r3)
    if (!ppc_fp_available_inline(ctx, 0x800680B0u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(96);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_800680B4:
    ctx->pc = 0x800680B4u;
    // 800680B4: stb     r6, 52(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(52);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800680B8:
    ctx->pc = 0x800680B8u;
    // 800680B8: stb     r6, 53(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(53);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800680BC:
    ctx->pc = 0x800680BCu;
    // 800680BC: stb     r6, 54(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(54);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800680C0:
    ctx->pc = 0x800680C0u;
    // 800680C0: stb     r5, 55(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(55);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800680C4:
    ctx->pc = 0x800680C4u;
    // 800680C4: sth     r6, 48(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(48);
        mem_write16(ctx, ea, (u16)ctx->gpr[6]);
    }

label_800680C8:
    ctx->pc = 0x800680C8u;
    // 800680C8: sth     r6, 50(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(50);
        mem_write16(ctx, ea, (u16)ctx->gpr[6]);
    }

label_800680CC:
    ctx->pc = 0x800680CCu;
    // 800680CC: lfd     f1, 40(r3)
    if (!ppc_fp_available_inline(ctx, 0x800680CCu)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(40);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800680D0:
    ctx->pc = 0x800680D0u;
    // 800680D0: lfd     f0, 48(r3)
    if (!ppc_fp_available_inline(ctx, 0x800680D0u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(48);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800680D4:
    ctx->pc = 0x800680D4u;
    // 800680D4: stfd     f1, 104(r3)
    if (!ppc_fp_available_inline(ctx, 0x800680D4u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(104);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[1]));
    }

label_800680D8:
    ctx->pc = 0x800680D8u;
    // 800680D8: stfd     f0, 112(r3)
    if (!ppc_fp_available_inline(ctx, 0x800680D8u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(112);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_800680DC:
    ctx->pc = 0x800680DCu;
    // 800680DC: stb     r6, 68(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(68);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800680E0:
    ctx->pc = 0x800680E0u;
    // 800680E0: stb     r6, 69(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(69);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800680E4:
    ctx->pc = 0x800680E4u;
    // 800680E4: stb     r6, 70(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(70);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800680E8:
    ctx->pc = 0x800680E8u;
    // 800680E8: stb     r5, 71(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(71);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800680EC:
    ctx->pc = 0x800680ECu;
    // 800680EC: sth     r6, 64(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(64);
        mem_write16(ctx, ea, (u16)ctx->gpr[6]);
    }

label_800680F0:
    ctx->pc = 0x800680F0u;
    // 800680F0: sth     r6, 66(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(66);
        mem_write16(ctx, ea, (u16)ctx->gpr[6]);
    }

label_800680F4:
    ctx->pc = 0x800680F4u;
    // 800680F4: lfd     f1, 56(r3)
    if (!ppc_fp_available_inline(ctx, 0x800680F4u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(56);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800680F8:
    ctx->pc = 0x800680F8u;
    // 800680F8: lfd     f0, 64(r3)
    if (!ppc_fp_available_inline(ctx, 0x800680F8u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(64);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800680FC:
    ctx->pc = 0x800680FCu;
    // 800680FC: stfd     f1, 120(r3)
    if (!ppc_fp_available_inline(ctx, 0x800680FCu)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(120);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[1]));
    }

label_80068100:
    ctx->pc = 0x80068100u;
    // 80068100: stfd     f0, 128(r3)
    if (!ppc_fp_available_inline(ctx, 0x80068100u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(128);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_80068104:
    ctx->pc = 0x80068104u;
    // 80068104: sth     r0, 228(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(228);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80068108:
    ctx->pc = 0x80068108u;
    // 80068108: sth     r6, 224(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(224);
        mem_write16(ctx, ea, (u16)ctx->gpr[6]);
    }

label_8006810C:
    ctx->pc = 0x8006810Cu;
    // 8006810C: sth     r6, 138(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(138);
        mem_write16(ctx, ea, (u16)ctx->gpr[6]);
    }

label_80068110:
    ctx->pc = 0x80068110u;
    // 80068110: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80068114:
    ctx->pc = 0x80068114u;
    // 80068114: bl      0x8006D0F4
    {
            ctx->lr = 0x80068118u;
            ctx->pc = 0x8006D0F4u;
            return;
    }

label_80068118:
    ctx->pc = 0x80068118u;
    ctx->downcount -= 9;
    // 80068118: li      r22, 0
    ctx->gpr[22] = (u32)(s32)(0);

label_8006811C:
    ctx->pc = 0x8006811Cu;
    // 8006811C: lis     r3, -32714
    ctx->gpr[3] = ((u32)(s32)(-32714) << 16);

label_80068120:
    ctx->pc = 0x80068120u;
    // 80068120: or   r23, r31, r31
    {
        ctx->gpr[23] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80068124:
    ctx->pc = 0x80068124u;
    // 80068124: addi    r24, r31, 352
    ctx->gpr[24] = ctx->gpr[31] + (u32)(s32)(352);

label_80068128:
    ctx->pc = 0x80068128u;
    // 80068128: or   r26, r22, r22
    {
        ctx->gpr[26] = ctx->gpr[22] | ctx->gpr[22];
    }

label_8006812C:
    ctx->pc = 0x8006812Cu;
    // 8006812C: addi    r30, r3, 8056
    ctx->gpr[30] = ctx->gpr[3] + (u32)(s32)(8056);

label_80068130:
    ctx->pc = 0x80068130u;
    // 80068130: li      r29, 1
    ctx->gpr[29] = (u32)(s32)(1);

label_80068134:
    ctx->pc = 0x80068134u;
    // 80068134: li      r28, 5
    ctx->gpr[28] = (u32)(s32)(5);

label_80068138:
    ctx->pc = 0x80068138u;
    // 80068138: li      r25, 99
    ctx->gpr[25] = (u32)(s32)(99);

label_8006813C:
    ctx->downcount -= 3;
    // 8006813C: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80068140:
    // 80068140: li      r4, 1192
    ctx->gpr[4] = (u32)(s32)(1192);

label_80068144:
    // 80068144: bl      0x800CA62C
    {
            ctx->lr = 0x80068148u;
            ctx->pc = 0x800CA62Cu;
            return;
    }

label_80068148:
    ctx->pc = 0x80068148u;
    ctx->downcount -= 17;
    // 80068148: stw     r3, 4(r23)
    {
        u32 ea = ctx->gpr[23] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8006814C:
    // 8006814C: addi    r0, r22, 573
    ctx->gpr[0] = ctx->gpr[22] + (u32)(s32)(573);

label_80068150:
    // 80068150: addi    r22, r22, 1
    ctx->gpr[22] = ctx->gpr[22] + (u32)(s32)(1);

label_80068154:
    ctx->pc = 0x80068154u;
    // 80068154: sth     r29, 88(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(88);
        mem_write16(ctx, ea, (u16)ctx->gpr[29]);
    }

label_80068158:
    // 80068158: cmpwi   r22, 16
    {
        s32 val_a = (s32)(ctx->gpr[22]);
        s32 val_b = (s32)(16);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8006815C:
    ctx->pc = 0x8006815Cu;
    // 8006815C: lwzu     r3, 4(r23)
    {
        u32 ea = ctx->gpr[23] + (u32)(s32)(4);
        ctx->gpr[3] = mem_read32(ctx, ea);
        ctx->gpr[23] = ea;
    }

label_80068160:
    ctx->pc = 0x80068160u;
    // 80068160: stbx    r29, r31, r0
    {
        u32 ea = ctx->gpr[31] + ctx->gpr[0];
        mem_write8(ctx, ea, (u8)ctx->gpr[29]);
    }

label_80068164:
    ctx->pc = 0x80068164u;
    // 80068164: lwz     r0, 4(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80068168:
    ctx->pc = 0x80068168u;
    // 80068168: stw     r0, 60(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(60);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8006816C:
    ctx->pc = 0x8006816Cu;
    // 8006816C: lwz     r0, 232(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(232);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80068170:
    ctx->pc = 0x80068170u;
    // 80068170: stw     r0, 64(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(64);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80068174:
    ctx->pc = 0x80068174u;
    // 80068174: sth     r28, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write16(ctx, ea, (u16)ctx->gpr[28]);
    }

label_80068178:
    ctx->pc = 0x80068178u;
    // 80068178: sth     r28, 2(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(2);
        mem_write16(ctx, ea, (u16)ctx->gpr[28]);
    }

label_8006817C:
    ctx->pc = 0x8006817Cu;
    // 8006817C: sth     r26, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        mem_write16(ctx, ea, (u16)ctx->gpr[26]);
    }

label_80068180:
    ctx->pc = 0x80068180u;
    // 80068180: sth     r25, 1126(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1126);
        mem_write16(ctx, ea, (u16)ctx->gpr[25]);
    }

label_80068184:
    ctx->pc = 0x80068184u;
    // 80068184: stw     r24, 92(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(92);
        mem_write32(ctx, ea, (u32)ctx->gpr[24]);
    }

label_80068188:
    // 80068188: bc    12, 0, 0x8006813C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8006813Cu;
                return;
            }
            goto label_8006813C;
        }
    }

label_8006818C:
    ctx->pc = 0x8006818Cu;
    ctx->downcount -= 5;
    // 8006818C: or   r23, r31, r31
    {
        ctx->gpr[23] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80068190:
    ctx->pc = 0x80068190u;
    // 80068190: addi    r28, r31, 352
    ctx->gpr[28] = ctx->gpr[31] + (u32)(s32)(352);

label_80068194:
    ctx->pc = 0x80068194u;
    // 80068194: li      r24, 1
    ctx->gpr[24] = (u32)(s32)(1);

label_80068198:
    ctx->pc = 0x80068198u;
    // 80068198: li      r25, 3
    ctx->gpr[25] = (u32)(s32)(3);

label_8006819C:
    ctx->pc = 0x8006819Cu;
    // 8006819C: li      r29, 0
    ctx->gpr[29] = (u32)(s32)(0);

label_800681A0:
    ctx->downcount -= 3;
    // 800681A0: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_800681A4:
    // 800681A4: li      r4, 1192
    ctx->gpr[4] = (u32)(s32)(1192);

label_800681A8:
    // 800681A8: bl      0x800CA62C
    {
            ctx->lr = 0x800681ACu;
            ctx->pc = 0x800CA62Cu;
            return;
    }

label_800681AC:
    ctx->pc = 0x800681ACu;
    ctx->downcount -= 17;
    // 800681AC: stw     r3, 68(r23)
    {
        u32 ea = ctx->gpr[23] + (u32)(s32)(68);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800681B0:
    // 800681B0: addi    r0, r26, 589
    ctx->gpr[0] = ctx->gpr[26] + (u32)(s32)(589);

label_800681B4:
    // 800681B4: addi    r26, r26, 1
    ctx->gpr[26] = ctx->gpr[26] + (u32)(s32)(1);

label_800681B8:
    // 800681B8: addi    r23, r23, 4
    ctx->gpr[23] = ctx->gpr[23] + (u32)(s32)(4);

label_800681BC:
    ctx->pc = 0x800681BCu;
    // 800681BC: sth     r24, 88(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(88);
        mem_write16(ctx, ea, (u16)ctx->gpr[24]);
    }

label_800681C0:
    // 800681C0: cmpwi   r26, 16
    {
        s32 val_a = (s32)(ctx->gpr[26]);
        s32 val_b = (s32)(16);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800681C4:
    ctx->pc = 0x800681C4u;
    // 800681C4: stbx    r24, r31, r0
    {
        u32 ea = ctx->gpr[31] + ctx->gpr[0];
        mem_write8(ctx, ea, (u8)ctx->gpr[24]);
    }

label_800681C8:
    ctx->pc = 0x800681C8u;
    // 800681C8: lwz     r0, 4(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800681CC:
    ctx->pc = 0x800681CCu;
    // 800681CC: stw     r0, 60(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(60);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800681D0:
    ctx->pc = 0x800681D0u;
    // 800681D0: lwz     r0, 232(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(232);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800681D4:
    ctx->pc = 0x800681D4u;
    // 800681D4: stw     r0, 64(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(64);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800681D8:
    ctx->pc = 0x800681D8u;
    // 800681D8: sth     r25, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write16(ctx, ea, (u16)ctx->gpr[25]);
    }

label_800681DC:
    ctx->pc = 0x800681DCu;
    // 800681DC: sth     r25, 2(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(2);
        mem_write16(ctx, ea, (u16)ctx->gpr[25]);
    }

label_800681E0:
    ctx->pc = 0x800681E0u;
    // 800681E0: sth     r29, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        mem_write16(ctx, ea, (u16)ctx->gpr[29]);
    }

label_800681E4:
    ctx->pc = 0x800681E4u;
    // 800681E4: sth     r29, 1126(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1126);
        mem_write16(ctx, ea, (u16)ctx->gpr[29]);
    }

label_800681E8:
    ctx->pc = 0x800681E8u;
    // 800681E8: stw     r28, 92(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(92);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_800681EC:
    // 800681EC: bc    12, 0, 0x800681A0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800681A0u;
                return;
            }
            goto label_800681A0;
        }
    }

label_800681F0:
    ctx->pc = 0x800681F0u;
    ctx->downcount -= 3;
    // 800681F0: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_800681F4:
    ctx->pc = 0x800681F4u;
    // 800681F4: li      r4, 34
    ctx->gpr[4] = (u32)(s32)(34);

label_800681F8:
    ctx->pc = 0x800681F8u;
    // 800681F8: bl      0x8006D394
    {
            ctx->lr = 0x800681FCu;
            ctx->pc = 0x8006D394u;
            return;
    }

label_800681FC:
    ctx->pc = 0x800681FCu;
    ctx->downcount -= 3;
    // 800681FC: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80068200:
    ctx->pc = 0x80068200u;
    // 80068200: li      r4, 36
    ctx->gpr[4] = (u32)(s32)(36);

label_80068204:
    ctx->pc = 0x80068204u;
    // 80068204: bl      0x8006C720
    {
            ctx->lr = 0x80068208u;
            ctx->pc = 0x8006C720u;
            return;
    }

label_80068208:
    ctx->pc = 0x80068208u;
    ctx->downcount -= 3;
    // 80068208: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_8006820C:
    ctx->pc = 0x8006820Cu;
    // 8006820C: li      r4, 35
    ctx->gpr[4] = (u32)(s32)(35);

label_80068210:
    ctx->pc = 0x80068210u;
    // 80068210: bl      0x8006C83C
    {
            ctx->lr = 0x80068214u;
            ctx->pc = 0x8006C83Cu;
            return;
    }

label_80068214:
    ctx->pc = 0x80068214u;
    ctx->downcount -= 6;
    // 80068214: lis     r4, -32714
    ctx->gpr[4] = ((u32)(s32)(-32714) << 16);

label_80068218:
    ctx->pc = 0x80068218u;
    // 80068218: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_8006821C:
    ctx->pc = 0x8006821Cu;
    // 8006821C: addi    r28, r4, 8056
    ctx->gpr[28] = ctx->gpr[4] + (u32)(s32)(8056);

label_80068220:
    ctx->pc = 0x80068220u;
    // 80068220: addi    r26, r31, 352
    ctx->gpr[26] = ctx->gpr[31] + (u32)(s32)(352);

label_80068224:
    ctx->pc = 0x80068224u;
    // 80068224: li      r4, 2672
    ctx->gpr[4] = (u32)(s32)(2672);

label_80068228:
    ctx->pc = 0x80068228u;
    // 80068228: bl      0x800CA62C
    {
            ctx->lr = 0x8006822Cu;
            ctx->pc = 0x800CA62Cu;
            return;
    }

label_8006822C:
    ctx->pc = 0x8006822Cu;
    ctx->downcount -= 16;
    // 8006822C: stw     r3, 156(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(156);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80068230:
    ctx->pc = 0x80068230u;
    // 80068230: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_80068234:
    ctx->pc = 0x80068234u;
    // 80068234: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80068238:
    ctx->pc = 0x80068238u;
    // 80068238: li      r0, 16
    ctx->gpr[0] = (u32)(s32)(16);

label_8006823C:
    ctx->pc = 0x8006823Cu;
    // 8006823C: sth     r6, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        mem_write16(ctx, ea, (u16)ctx->gpr[6]);
    }

label_80068240:
    ctx->pc = 0x80068240u;
    // 80068240: or   r7, r4, r4
    {
        ctx->gpr[7] = ctx->gpr[4] | ctx->gpr[4];
    }

label_80068244:
    ctx->pc = 0x80068244u;
    // 80068244: or   r8, r3, r3
    {
        ctx->gpr[8] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80068248:
    ctx->pc = 0x80068248u;
    // 80068248: stb     r6, 611(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(611);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_8006824C:
    ctx->pc = 0x8006824Cu;
    // 8006824C: lwz     r5, 12(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(12);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80068250:
    ctx->pc = 0x80068250u;
    // 80068250: stw     r5, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80068254:
    ctx->pc = 0x80068254u;
    // 80068254: sth     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80068258:
    ctx->pc = 0x80068258u;
    // 80068258: sth     r0, 2(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(2);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_8006825C:
    ctx->pc = 0x8006825Cu;
    // 8006825C: sth     r4, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        mem_write16(ctx, ea, (u16)ctx->gpr[4]);
    }

label_80068260:
    ctx->pc = 0x80068260u;
    // 80068260: sth     r4, 14(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(14);
        mem_write16(ctx, ea, (u16)ctx->gpr[4]);
    }

label_80068264:
    ctx->pc = 0x80068264u;
    // 80068264: stb     r6, 16(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(16);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_80068268:
    ctx->pc = 0x80068268u;
    // 80068268: b       0x80068278
    {
            goto label_80068278;
    }

label_8006826C:
    loop_8006826C(ctx);
    if (ctx->pc == 0x80068284u) goto label_80068284;
    return;
label_80068270:
    // 80068270: addi    r8, r8, 2
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(2);

label_80068274:
    // 80068274: addi    r7, r7, 1
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(1);

label_80068278:
    ctx->pc = 0x80068278u;
    ctx->downcount -= 3;
    // 80068278: lha     r0, 2(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(2);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_8006827C:
    // 8006827C: cmpw    r7, r0
    {
        s32 val_a = (s32)(ctx->gpr[7]);
        s32 val_b = (s32)(ctx->gpr[0]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80068280:
    // 80068280: bc    12, 0, 0x8006826C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8006826Cu;
                return;
            }
            goto label_8006826C;
        }
    }

label_80068284:
    ctx->pc = 0x80068284u;
    ctx->downcount -= 6;
    // 80068284: lis     r5, -32714
    ctx->gpr[5] = ((u32)(s32)(-32714) << 16);

label_80068288:
    ctx->pc = 0x80068288u;
    // 80068288: stw     r26, 2664(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(2664);
        mem_write32(ctx, ea, (u32)ctx->gpr[26]);
    }

label_8006828C:
    ctx->pc = 0x8006828Cu;
    // 8006828C: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80068290:
    ctx->pc = 0x80068290u;
    // 80068290: li      r4, 352
    ctx->gpr[4] = (u32)(s32)(352);

label_80068294:
    ctx->pc = 0x80068294u;
    // 80068294: addi    r26, r5, 8056
    ctx->gpr[26] = ctx->gpr[5] + (u32)(s32)(8056);

label_80068298:
    ctx->pc = 0x80068298u;
    // 80068298: bl      0x800CA62C
    {
            ctx->lr = 0x8006829Cu;
            ctx->pc = 0x800CA62Cu;
            return;
    }

label_8006829C:
    ctx->pc = 0x8006829Cu;
    ctx->downcount -= 4;
    // 8006829C: or   r30, r3, r3
    {
        ctx->gpr[30] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800682A0:
    ctx->pc = 0x800682A0u;
    // 800682A0: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_800682A4:
    ctx->pc = 0x800682A4u;
    // 800682A4: li      r4, 1024
    ctx->gpr[4] = (u32)(s32)(1024);

label_800682A8:
    ctx->pc = 0x800682A8u;
    // 800682A8: bl      0x800CA62C
    {
            ctx->lr = 0x800682ACu;
            ctx->pc = 0x800CA62Cu;
            return;
    }

label_800682AC:
    ctx->pc = 0x800682ACu;
    ctx->downcount -= 4;
    // 800682AC: stw     r3, 12(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800682B0:
    ctx->pc = 0x800682B0u;
    // 800682B0: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_800682B4:
    ctx->pc = 0x800682B4u;
    // 800682B4: li      r4, 1024
    ctx->gpr[4] = (u32)(s32)(1024);

label_800682B8:
    ctx->pc = 0x800682B8u;
    // 800682B8: bl      0x800CA62C
    {
            ctx->lr = 0x800682BCu;
            ctx->pc = 0x800CA62Cu;
            return;
    }

label_800682BC:
    ctx->pc = 0x800682BCu;
    ctx->downcount -= 4;
    // 800682BC: stw     r3, 16(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800682C0:
    ctx->pc = 0x800682C0u;
    // 800682C0: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_800682C4:
    ctx->pc = 0x800682C4u;
    // 800682C4: li      r4, 768
    ctx->gpr[4] = (u32)(s32)(768);

label_800682C8:
    ctx->pc = 0x800682C8u;
    // 800682C8: bl      0x800CA62C
    {
            ctx->lr = 0x800682CCu;
            ctx->pc = 0x800CA62Cu;
            return;
    }

label_800682CC:
    ctx->pc = 0x800682CCu;
    ctx->downcount -= 15;
    // 800682CC: stw     r3, 20(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800682D0:
    ctx->pc = 0x800682D0u;
    // 800682D0: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800682D4:
    ctx->pc = 0x800682D4u;
    // 800682D4: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_800682D8:
    ctx->pc = 0x800682D8u;
    // 800682D8: li      r0, 16
    ctx->gpr[0] = (u32)(s32)(16);

label_800682DC:
    ctx->pc = 0x800682DCu;
    // 800682DC: stw     r30, 160(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(160);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_800682E0:
    ctx->pc = 0x800682E0u;
    // 800682E0: or   r5, r3, r3
    {
        ctx->gpr[5] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800682E4:
    ctx->pc = 0x800682E4u;
    // 800682E4: or   r6, r30, r30
    {
        ctx->gpr[6] = ctx->gpr[30] | ctx->gpr[30];
    }

label_800682E8:
    ctx->pc = 0x800682E8u;
    // 800682E8: sth     r4, 24(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(24);
        mem_write16(ctx, ea, (u16)ctx->gpr[4]);
    }

label_800682EC:
    ctx->pc = 0x800682ECu;
    // 800682EC: stb     r4, 612(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(612);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800682F0:
    ctx->pc = 0x800682F0u;
    // 800682F0: lwz     r4, 16(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(16);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800682F4:
    ctx->pc = 0x800682F4u;
    // 800682F4: stw     r4, 8(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800682F8:
    ctx->pc = 0x800682F8u;
    // 800682F8: sth     r0, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_800682FC:
    ctx->pc = 0x800682FCu;
    // 800682FC: sth     r0, 2(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(2);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80068300:
    ctx->pc = 0x80068300u;
    // 80068300: sth     r3, 4(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(4);
        mem_write16(ctx, ea, (u16)ctx->gpr[3]);
    }

label_80068304:
    ctx->pc = 0x80068304u;
    // 80068304: b       0x80068314
    {
            goto label_80068314;
    }

label_80068308:
    loop_80068308(ctx);
    if (ctx->pc == 0x80068320u) goto label_80068320;
    return;
label_8006830C:
    // 8006830C: addi    r6, r6, 2
    ctx->gpr[6] = ctx->gpr[6] + (u32)(s32)(2);

label_80068310:
    // 80068310: addi    r5, r5, 1
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(1);

label_80068314:
    ctx->pc = 0x80068314u;
    ctx->downcount -= 3;
    // 80068314: lha     r0, 2(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(2);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_80068318:
    // 80068318: cmpw    r5, r0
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

label_8006831C:
    // 8006831C: bc    12, 0, 0x80068308
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80068308u;
                return;
            }
            goto label_80068308;
        }
    }

label_80068320:
    ctx->pc = 0x80068320u;
    ctx->downcount -= 3;
    // 80068320: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80068324:
    ctx->pc = 0x80068324u;
    // 80068324: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80068328:
    ctx->pc = 0x80068328u;
    // 80068328: b       0x80068400
    {
            goto label_80068400;
    }

label_8006832C:
    ctx->pc = 0x8006832Cu;
    ctx->downcount -= 57;
    // 8006832C: lwz     r6, 12(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(12);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80068330:
    // 80068330: addi    r0, r4, 12
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(12);

label_80068334:
    // 80068334: li      r12, 0
    ctx->gpr[12] = (u32)(s32)(0);

label_80068338:
    // 80068338: addi    r7, r4, 13
    ctx->gpr[7] = ctx->gpr[4] + (u32)(s32)(13);

label_8006833C:
    ctx->pc = 0x8006833Cu;
    // 8006833C: stbx    r12, r6, r0
    {
        u32 ea = ctx->gpr[6] + ctx->gpr[0];
        mem_write8(ctx, ea, (u8)ctx->gpr[12]);
    }

label_80068340:
    // 80068340: rlwinm r0, r3, 30, 0, 1
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 30u) & 0xC0000000u;
    }

label_80068344:
    // 80068344: rlwinm r6, r3, 1, 31, 31
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[3], 1u) & 0x00000001u;
    }

label_80068348:
    // 80068348: addi    r5, r3, 1
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(1);

label_8006834C:
    ctx->pc = 0x8006834Cu;
    // 8006834C: lwz     r9, 12(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(12);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_80068350:
    // 80068350: subf   r0, r6, r0
    {
        u32 a = ~ctx->gpr[6];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_80068354:
    // 80068354: rlwinm r0, r0, 2, 0, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFFu;
    }

label_80068358:
    // 80068358: addi    r8, r4, 14
    ctx->gpr[8] = ctx->gpr[4] + (u32)(s32)(14);

label_8006835C:
    ctx->pc = 0x8006835Cu;
    // 8006835C: stbx    r12, r9, r7
    {
        u32 ea = ctx->gpr[9] + ctx->gpr[7];
        mem_write8(ctx, ea, (u8)ctx->gpr[12]);
    }

label_80068360:
    // 80068360: add   r6, r0, r6
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[6];
        u32 res = a + b;
        ctx->gpr[6] = res;
    }

label_80068364:
    // 80068364: li      r10, 2
    ctx->gpr[10] = (u32)(s32)(2);

label_80068368:
    // 80068368: rlwinm r0, r5, 30, 0, 1
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[5], 30u) & 0xC0000000u;
    }

label_8006836C:
    ctx->pc = 0x8006836Cu;
    // 8006836C: lwz     r11, 12(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(12);
        ctx->gpr[11] = mem_read32(ctx, ea);
    }

label_80068370:
    // 80068370: srawi r7, r6, 31
    {
        u32 sh = 31u;
        u32 value = ctx->gpr[6];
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

label_80068374:
    // 80068374: rlwinm r5, r5, 1, 31, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 1u) & 0x00000001u;
    }

label_80068378:
    // 80068378: rlwinm r9, r10, 1, 31, 31
    {
        ctx->gpr[9] = dolrecomp_rotl32(ctx->gpr[10], 1u) & 0x00000001u;
    }

label_8006837C:
    ctx->pc = 0x8006837Cu;
    // 8006837C: stbx    r12, r11, r8
    {
        u32 ea = ctx->gpr[11] + ctx->gpr[8];
        mem_write8(ctx, ea, (u8)ctx->gpr[12]);
    }

label_80068380:
    // 80068380: subfc   r6, r10, r6
    {
        u32 a = ~ctx->gpr[10];
        u32 b = ctx->gpr[6];
        u64 wide = (u64)b + (u64)a + 1u;
        u32 res = (u32)wide;
        ctx->gpr[6] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80068384:
    // 80068384: subf   r0, r5, r0
    {
        u32 a = ~ctx->gpr[5];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_80068388:
    // 80068388: li      r11, 255
    ctx->gpr[11] = (u32)(s32)(255);

label_8006838C:
    ctx->pc = 0x8006838Cu;
    // 8006838C: lwz     r8, 12(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(12);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_80068390:
    // 80068390: adde   r6, r7, r9
    {
        u32 carry = (ctx->xer >> 29) & 1u;
        u32 a = ctx->gpr[7];
        u32 b = ctx->gpr[9];
        u64 wide = (u64)a + (u64)b + carry;
        u32 res = (u32)wide;
        ctx->gpr[6] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80068394:
    // 80068394: rlwinm r0, r0, 2, 0, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFFu;
    }

label_80068398:
    // 80068398: addi    r7, r4, 15
    ctx->gpr[7] = ctx->gpr[4] + (u32)(s32)(15);

label_8006839C:
    ctx->pc = 0x8006839Cu;
    // 8006839C: stbx    r11, r8, r7
    {
        u32 ea = ctx->gpr[8] + ctx->gpr[7];
        mem_write8(ctx, ea, (u8)ctx->gpr[11]);
    }

label_800683A0:
    // 800683A0: mulli   r8, r6, 31
    ctx->gpr[8] = (u32)((s64)(s32)ctx->gpr[6] * (s64)(s32)31);

label_800683A4:
    // 800683A4: add   r0, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_800683A8:
    ctx->pc = 0x800683A8u;
    // 800683A8: lwz     r7, 12(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(12);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_800683AC:
    // 800683AC: addi    r6, r4, 8
    ctx->gpr[6] = ctx->gpr[4] + (u32)(s32)(8);

label_800683B0:
    // 800683B0: srawi r5, r0, 31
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

label_800683B4:
    // 800683B4: addi    r3, r3, 1
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(1);

label_800683B8:
    // 800683B8: subfc   r0, r10, r0
    {
        u32 a = ~ctx->gpr[10];
        u32 b = ctx->gpr[0];
        u64 wide = (u64)b + (u64)a + 1u;
        u32 res = (u32)wide;
        ctx->gpr[0] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_800683BC:
    // 800683BC: rlwinm r8, r8, 6, 0, 25
    {
        ctx->gpr[8] = dolrecomp_rotl32(ctx->gpr[8], 6u) & 0xFFFFFFC0u;
    }

label_800683C0:
    // 800683C0: adde   r5, r5, r9
    {
        u32 carry = (ctx->xer >> 29) & 1u;
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[9];
        u64 wide = (u64)a + (u64)b + carry;
        u32 res = (u32)wide;
        ctx->gpr[5] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_800683C4:
    ctx->pc = 0x800683C4u;
    // 800683C4: sthx    r8, r7, r6
    {
        u32 ea = ctx->gpr[7] + ctx->gpr[6];
        mem_write16(ctx, ea, (u16)ctx->gpr[8]);
    }

label_800683C8:
    // 800683C8: mulli   r6, r5, 31
    ctx->gpr[6] = (u32)((s64)(s32)ctx->gpr[5] * (s64)(s32)31);

label_800683CC:
    // 800683CC: addi    r0, r4, 10
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(10);

label_800683D0:
    ctx->pc = 0x800683D0u;
    // 800683D0: lwz     r5, 12(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(12);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800683D4:
    // 800683D4: rlwinm r6, r6, 6, 0, 25
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[6], 6u) & 0xFFFFFFC0u;
    }

label_800683D8:
    ctx->pc = 0x800683D8u;
    // 800683D8: sthx    r6, r5, r0
    {
        u32 ea = ctx->gpr[5] + ctx->gpr[0];
        mem_write16(ctx, ea, (u16)ctx->gpr[6]);
    }

label_800683DC:
    ctx->pc = 0x800683DCu;
    // 800683DC: lwz     r5, 12(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(12);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800683E0:
    ctx->pc = 0x800683E0u;
    // 800683E0: lwz     r0, 16(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(16);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800683E4:
    // 800683E4: add   r5, r5, r4
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

label_800683E8:
    // 800683E8: add   r6, r0, r4
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[6] = res;
    }

label_800683EC:
    ctx->pc = 0x800683ECu;
    // 800683EC: lfd     f1, 0(r5)
    if (!ppc_fp_available_inline(ctx, 0x800683ECu)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800683F0:
    ctx->pc = 0x800683F0u;
    // 800683F0: lfd     f0, 8(r5)
    if (!ppc_fp_available_inline(ctx, 0x800683F0u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(8);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800683F4:
    // 800683F4: addi    r4, r4, 16
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(16);

label_800683F8:
    ctx->pc = 0x800683F8u;
    // 800683F8: stfd     f1, 0(r6)
    if (!ppc_fp_available_inline(ctx, 0x800683F8u)) return;
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[1]));
    }

label_800683FC:
    ctx->pc = 0x800683FCu;
    // 800683FC: stfd     f0, 8(r6)
    if (!ppc_fp_available_inline(ctx, 0x800683FCu)) return;
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(8);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_80068400:
    ctx->pc = 0x80068400u;
    ctx->downcount -= 4;
    // 80068400: lha     r0, 2(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(2);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_80068404:
    // 80068404: rlwinm r0, r0, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_80068408:
    // 80068408: cmpw    r3, r0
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

label_8006840C:
    // 8006840C: bc    12, 0, 0x8006832C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8006832Cu;
                return;
            }
            goto label_8006832C;
        }
    }

label_80068410:
    ctx->pc = 0x80068410u;
    ctx->downcount -= 4;
    // 80068410: lis     r3, -32714
    ctx->gpr[3] = ((u32)(s32)(-32714) << 16);

label_80068414:
    ctx->pc = 0x80068414u;
    // 80068414: or   r28, r31, r31
    {
        ctx->gpr[28] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80068418:
    ctx->pc = 0x80068418u;
    // 80068418: li      r26, 0
    ctx->gpr[26] = (u32)(s32)(0);

label_8006841C:
    ctx->pc = 0x8006841Cu;
    // 8006841C: addi    r30, r3, 8056
    ctx->gpr[30] = ctx->gpr[3] + (u32)(s32)(8056);

label_80068420:
    ctx->downcount -= 3;
    // 80068420: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80068424:
    // 80068424: li      r4, 6520
    ctx->gpr[4] = (u32)(s32)(6520);

label_80068428:
    // 80068428: bl      0x800CA62C
    {
            ctx->lr = 0x8006842Cu;
            ctx->pc = 0x800CA62Cu;
            return;
    }

label_8006842C:
    ctx->downcount -= 4;
    // 8006842C: or   r29, r3, r3
    {
        ctx->gpr[29] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80068430:
    // 80068430: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80068434:
    // 80068434: li      r4, 7680
    ctx->gpr[4] = (u32)(s32)(7680);

label_80068438:
    // 80068438: bl      0x800CA62C
    {
            ctx->lr = 0x8006843Cu;
            ctx->pc = 0x800CA62Cu;
            return;
    }

label_8006843C:
    ctx->pc = 0x8006843Cu;
    ctx->downcount -= 4;
    // 8006843C: stw     r3, 16(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80068440:
    // 80068440: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80068444:
    // 80068444: li      r4, 7680
    ctx->gpr[4] = (u32)(s32)(7680);

label_80068448:
    // 80068448: bl      0x800CA62C
    {
            ctx->lr = 0x8006844Cu;
            ctx->pc = 0x800CA62Cu;
            return;
    }

label_8006844C:
    ctx->pc = 0x8006844Cu;
    ctx->downcount -= 4;
    // 8006844C: stw     r3, 20(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80068450:
    // 80068450: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80068454:
    // 80068454: li      r4, 5760
    ctx->gpr[4] = (u32)(s32)(5760);

label_80068458:
    // 80068458: bl      0x800CA62C
    {
            ctx->lr = 0x8006845Cu;
            ctx->pc = 0x800CA62Cu;
            return;
    }

label_8006845C:
    ctx->pc = 0x8006845Cu;
    ctx->downcount -= 19;
    // 8006845C: stw     r3, 24(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80068460:
    // 80068460: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80068464:
    // 80068464: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_80068468:
    // 80068468: addi    r4, r26, 609
    ctx->gpr[4] = ctx->gpr[26] + (u32)(s32)(609);

label_8006846C:
    ctx->pc = 0x8006846Cu;
    // 8006846C: stw     r29, 148(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(148);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_80068470:
    // 80068470: li      r0, 120
    ctx->gpr[0] = (u32)(s32)(120);

label_80068474:
    // 80068474: or   r6, r3, r3
    {
        ctx->gpr[6] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80068478:
    // 80068478: or   r7, r29, r29
    {
        ctx->gpr[7] = ctx->gpr[29] | ctx->gpr[29];
    }

label_8006847C:
    ctx->pc = 0x8006847Cu;
    // 8006847C: sth     r5, 28(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(28);
        mem_write16(ctx, ea, (u16)ctx->gpr[5]);
    }

label_80068480:
    ctx->pc = 0x80068480u;
    // 80068480: stbx    r5, r31, r4
    {
        u32 ea = ctx->gpr[31] + ctx->gpr[4];
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_80068484:
    ctx->pc = 0x80068484u;
    // 80068484: lwz     r4, 20(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(20);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80068488:
    ctx->pc = 0x80068488u;
    // 80068488: stw     r4, 8(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8006848C:
    ctx->pc = 0x8006848Cu;
    // 8006848C: lwz     r4, 28(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(28);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80068490:
    ctx->pc = 0x80068490u;
    // 80068490: stw     r4, 12(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80068494:
    ctx->pc = 0x80068494u;
    // 80068494: sth     r0, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80068498:
    ctx->pc = 0x80068498u;
    // 80068498: sth     r0, 2(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(2);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_8006849C:
    ctx->pc = 0x8006849Cu;
    // 8006849C: sth     r3, 4(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(4);
        mem_write16(ctx, ea, (u16)ctx->gpr[3]);
    }

label_800684A0:
    ctx->pc = 0x800684A0u;
    // 800684A0: sth     r3, 30(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(30);
        mem_write16(ctx, ea, (u16)ctx->gpr[3]);
    }

label_800684A4:
    // 800684A4: b       0x800684B4
    {
            goto label_800684B4;
    }

label_800684A8:
    loop_800684A8(ctx);
    if (ctx->pc == 0x800684C0u) goto label_800684C0;
    return;
label_800684AC:
    // 800684AC: addi    r7, r7, 2
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(2);

label_800684B0:
    // 800684B0: addi    r6, r6, 1
    ctx->gpr[6] = ctx->gpr[6] + (u32)(s32)(1);

label_800684B4:
    ctx->pc = 0x800684B4u;
    ctx->downcount -= 3;
    // 800684B4: lha     r0, 2(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(2);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_800684B8:
    // 800684B8: cmpw    r6, r0
    {
        s32 val_a = (s32)(ctx->gpr[6]);
        s32 val_b = (s32)(ctx->gpr[0]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800684BC:
    // 800684BC: bc    12, 0, 0x800684A8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800684A8u;
                return;
            }
            goto label_800684A8;
        }
    }

label_800684C0:
    ctx->downcount -= 3;
    // 800684C0: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800684C4:
    // 800684C4: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800684C8:
    // 800684C8: b       0x800685A0
    {
            goto label_800685A0;
    }

label_800684CC:
    ctx->pc = 0x800684CCu;
    ctx->downcount -= 57;
    // 800684CC: lwz     r6, 16(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(16);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_800684D0:
    // 800684D0: addi    r0, r4, 12
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(12);

label_800684D4:
    // 800684D4: li      r12, 0
    ctx->gpr[12] = (u32)(s32)(0);

label_800684D8:
    // 800684D8: addi    r7, r4, 13
    ctx->gpr[7] = ctx->gpr[4] + (u32)(s32)(13);

label_800684DC:
    ctx->pc = 0x800684DCu;
    // 800684DC: stbx    r12, r6, r0
    {
        u32 ea = ctx->gpr[6] + ctx->gpr[0];
        mem_write8(ctx, ea, (u8)ctx->gpr[12]);
    }

label_800684E0:
    // 800684E0: rlwinm r0, r3, 30, 0, 1
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 30u) & 0xC0000000u;
    }

label_800684E4:
    // 800684E4: rlwinm r6, r3, 1, 31, 31
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[3], 1u) & 0x00000001u;
    }

label_800684E8:
    // 800684E8: addi    r5, r3, 1
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(1);

label_800684EC:
    ctx->pc = 0x800684ECu;
    // 800684EC: lwz     r9, 16(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(16);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_800684F0:
    // 800684F0: subf   r0, r6, r0
    {
        u32 a = ~ctx->gpr[6];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_800684F4:
    // 800684F4: rlwinm r0, r0, 2, 0, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFFu;
    }

label_800684F8:
    // 800684F8: addi    r8, r4, 14
    ctx->gpr[8] = ctx->gpr[4] + (u32)(s32)(14);

label_800684FC:
    ctx->pc = 0x800684FCu;
    // 800684FC: stbx    r12, r9, r7
    {
        u32 ea = ctx->gpr[9] + ctx->gpr[7];
        mem_write8(ctx, ea, (u8)ctx->gpr[12]);
    }

label_80068500:
    // 80068500: add   r6, r0, r6
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[6];
        u32 res = a + b;
        ctx->gpr[6] = res;
    }

label_80068504:
    // 80068504: li      r10, 2
    ctx->gpr[10] = (u32)(s32)(2);

label_80068508:
    // 80068508: rlwinm r0, r5, 30, 0, 1
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[5], 30u) & 0xC0000000u;
    }

label_8006850C:
    ctx->pc = 0x8006850Cu;
    // 8006850C: lwz     r11, 16(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(16);
        ctx->gpr[11] = mem_read32(ctx, ea);
    }

label_80068510:
    // 80068510: srawi r7, r6, 31
    {
        u32 sh = 31u;
        u32 value = ctx->gpr[6];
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

label_80068514:
    // 80068514: rlwinm r5, r5, 1, 31, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 1u) & 0x00000001u;
    }

label_80068518:
    // 80068518: rlwinm r9, r10, 1, 31, 31
    {
        ctx->gpr[9] = dolrecomp_rotl32(ctx->gpr[10], 1u) & 0x00000001u;
    }

label_8006851C:
    ctx->pc = 0x8006851Cu;
    // 8006851C: stbx    r12, r11, r8
    {
        u32 ea = ctx->gpr[11] + ctx->gpr[8];
        mem_write8(ctx, ea, (u8)ctx->gpr[12]);
    }

label_80068520:
    // 80068520: subfc   r6, r10, r6
    {
        u32 a = ~ctx->gpr[10];
        u32 b = ctx->gpr[6];
        u64 wide = (u64)b + (u64)a + 1u;
        u32 res = (u32)wide;
        ctx->gpr[6] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80068524:
    // 80068524: subf   r0, r5, r0
    {
        u32 a = ~ctx->gpr[5];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_80068528:
    // 80068528: li      r11, 255
    ctx->gpr[11] = (u32)(s32)(255);

label_8006852C:
    ctx->pc = 0x8006852Cu;
    // 8006852C: lwz     r8, 16(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(16);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_80068530:
    // 80068530: adde   r6, r7, r9
    {
        u32 carry = (ctx->xer >> 29) & 1u;
        u32 a = ctx->gpr[7];
        u32 b = ctx->gpr[9];
        u64 wide = (u64)a + (u64)b + carry;
        u32 res = (u32)wide;
        ctx->gpr[6] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80068534:
    // 80068534: rlwinm r0, r0, 2, 0, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFFu;
    }

label_80068538:
    // 80068538: addi    r7, r4, 15
    ctx->gpr[7] = ctx->gpr[4] + (u32)(s32)(15);

label_8006853C:
    ctx->pc = 0x8006853Cu;
    // 8006853C: stbx    r11, r8, r7
    {
        u32 ea = ctx->gpr[8] + ctx->gpr[7];
        mem_write8(ctx, ea, (u8)ctx->gpr[11]);
    }

label_80068540:
    // 80068540: mulli   r8, r6, 31
    ctx->gpr[8] = (u32)((s64)(s32)ctx->gpr[6] * (s64)(s32)31);

label_80068544:
    // 80068544: add   r0, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80068548:
    ctx->pc = 0x80068548u;
    // 80068548: lwz     r7, 16(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(16);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_8006854C:
    // 8006854C: addi    r6, r4, 8
    ctx->gpr[6] = ctx->gpr[4] + (u32)(s32)(8);

label_80068550:
    // 80068550: srawi r5, r0, 31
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

label_80068554:
    // 80068554: addi    r3, r3, 1
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(1);

label_80068558:
    // 80068558: subfc   r0, r10, r0
    {
        u32 a = ~ctx->gpr[10];
        u32 b = ctx->gpr[0];
        u64 wide = (u64)b + (u64)a + 1u;
        u32 res = (u32)wide;
        ctx->gpr[0] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_8006855C:
    // 8006855C: rlwinm r8, r8, 6, 0, 25
    {
        ctx->gpr[8] = dolrecomp_rotl32(ctx->gpr[8], 6u) & 0xFFFFFFC0u;
    }

label_80068560:
    // 80068560: adde   r5, r5, r9
    {
        u32 carry = (ctx->xer >> 29) & 1u;
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[9];
        u64 wide = (u64)a + (u64)b + carry;
        u32 res = (u32)wide;
        ctx->gpr[5] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80068564:
    ctx->pc = 0x80068564u;
    // 80068564: sthx    r8, r7, r6
    {
        u32 ea = ctx->gpr[7] + ctx->gpr[6];
        mem_write16(ctx, ea, (u16)ctx->gpr[8]);
    }

label_80068568:
    // 80068568: mulli   r6, r5, 31
    ctx->gpr[6] = (u32)((s64)(s32)ctx->gpr[5] * (s64)(s32)31);

label_8006856C:
    // 8006856C: addi    r0, r4, 10
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(10);

label_80068570:
    ctx->pc = 0x80068570u;
    // 80068570: lwz     r5, 16(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(16);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80068574:
    // 80068574: rlwinm r6, r6, 6, 0, 25
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[6], 6u) & 0xFFFFFFC0u;
    }

label_80068578:
    ctx->pc = 0x80068578u;
    // 80068578: sthx    r6, r5, r0
    {
        u32 ea = ctx->gpr[5] + ctx->gpr[0];
        mem_write16(ctx, ea, (u16)ctx->gpr[6]);
    }

label_8006857C:
    ctx->pc = 0x8006857Cu;
    // 8006857C: lwz     r5, 16(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(16);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80068580:
    ctx->pc = 0x80068580u;
    // 80068580: lwz     r0, 20(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80068584:
    // 80068584: add   r5, r5, r4
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

label_80068588:
    // 80068588: add   r6, r0, r4
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[6] = res;
    }

label_8006858C:
    ctx->pc = 0x8006858Cu;
    // 8006858C: lfd     f1, 0(r5)
    if (!ppc_fp_available_inline(ctx, 0x8006858Cu)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80068590:
    ctx->pc = 0x80068590u;
    // 80068590: lfd     f0, 8(r5)
    if (!ppc_fp_available_inline(ctx, 0x80068590u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(8);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80068594:
    // 80068594: addi    r4, r4, 16
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(16);

label_80068598:
    ctx->pc = 0x80068598u;
    // 80068598: stfd     f1, 0(r6)
    if (!ppc_fp_available_inline(ctx, 0x80068598u)) return;
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[1]));
    }

label_8006859C:
    ctx->pc = 0x8006859Cu;
    // 8006859C: stfd     f0, 8(r6)
    if (!ppc_fp_available_inline(ctx, 0x8006859Cu)) return;
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(8);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_800685A0:
    ctx->pc = 0x800685A0u;
    ctx->downcount -= 4;
    // 800685A0: lha     r0, 2(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(2);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_800685A4:
    // 800685A4: rlwinm r0, r0, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_800685A8:
    // 800685A8: cmpw    r3, r0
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

label_800685AC:
    // 800685AC: bc    12, 0, 0x800684CC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800684CCu;
                return;
            }
            goto label_800684CC;
        }
    }

label_800685B0:
    ctx->downcount -= 4;
    // 800685B0: addi    r26, r26, 1
    ctx->gpr[26] = ctx->gpr[26] + (u32)(s32)(1);

label_800685B4:
    // 800685B4: addi    r28, r28, 4
    ctx->gpr[28] = ctx->gpr[28] + (u32)(s32)(4);

label_800685B8:
    // 800685B8: cmpwi   r26, 2
    {
        s32 val_a = (s32)(ctx->gpr[26]);
        s32 val_b = (s32)(2);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800685BC:
    // 800685BC: bc    12, 0, 0x80068420
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80068420u;
                return;
            }
            goto label_80068420;
        }
    }

label_800685C0:
    ctx->pc = 0x800685C0u;
    ctx->downcount -= 6;
    // 800685C0: lis     r4, -32714
    ctx->gpr[4] = ((u32)(s32)(-32714) << 16);

label_800685C4:
    ctx->pc = 0x800685C4u;
    // 800685C4: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_800685C8:
    ctx->pc = 0x800685C8u;
    // 800685C8: addi    r28, r4, 8056
    ctx->gpr[28] = ctx->gpr[4] + (u32)(s32)(8056);

label_800685CC:
    ctx->pc = 0x800685CCu;
    // 800685CC: addi    r26, r31, 352
    ctx->gpr[26] = ctx->gpr[31] + (u32)(s32)(352);

label_800685D0:
    ctx->pc = 0x800685D0u;
    // 800685D0: li      r4, 1880
    ctx->gpr[4] = (u32)(s32)(1880);

label_800685D4:
    ctx->pc = 0x800685D4u;
    // 800685D4: bl      0x800CA62C
    {
            ctx->lr = 0x800685D8u;
            ctx->pc = 0x800CA62Cu;
            return;
    }

label_800685D8:
    ctx->pc = 0x800685D8u;
    ctx->downcount -= 27;
    // 800685D8: stw     r3, 164(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(164);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800685DC:
    ctx->pc = 0x800685DCu;
    // 800685DC: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_800685E0:
    ctx->pc = 0x800685E0u;
    // 800685E0: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800685E4:
    ctx->pc = 0x800685E4u;
    // 800685E4: li      r0, 8
    ctx->gpr[0] = (u32)(s32)(8);

label_800685E8:
    ctx->pc = 0x800685E8u;
    // 800685E8: sth     r5, 232(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(232);
        mem_write16(ctx, ea, (u16)ctx->gpr[5]);
    }

label_800685EC:
    ctx->pc = 0x800685ECu;
    // 800685EC: or   r6, r4, r4
    {
        ctx->gpr[6] = ctx->gpr[4] | ctx->gpr[4];
    }

label_800685F0:
    ctx->pc = 0x800685F0u;
    // 800685F0: or   r7, r3, r3
    {
        ctx->gpr[7] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800685F4:
    ctx->pc = 0x800685F4u;
    // 800685F4: stb     r5, 613(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(613);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800685F8:
    ctx->pc = 0x800685F8u;
    // 800685F8: lwz     r5, 212(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(212);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800685FC:
    ctx->pc = 0x800685FCu;
    // 800685FC: stw     r5, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80068600:
    ctx->pc = 0x80068600u;
    // 80068600: lwz     r5, 216(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(216);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80068604:
    ctx->pc = 0x80068604u;
    // 80068604: stw     r5, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80068608:
    ctx->pc = 0x80068608u;
    // 80068608: lwz     r5, 220(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(220);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_8006860C:
    ctx->pc = 0x8006860Cu;
    // 8006860C: stw     r5, 16(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80068610:
    ctx->pc = 0x80068610u;
    // 80068610: lwz     r5, 224(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(224);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80068614:
    ctx->pc = 0x80068614u;
    // 80068614: stw     r5, 20(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80068618:
    ctx->pc = 0x80068618u;
    // 80068618: lwz     r5, 116(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(116);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_8006861C:
    ctx->pc = 0x8006861Cu;
    // 8006861C: stw     r5, 24(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80068620:
    ctx->pc = 0x80068620u;
    // 80068620: lwz     r5, 120(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(120);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80068624:
    ctx->pc = 0x80068624u;
    // 80068624: stw     r5, 28(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80068628:
    ctx->pc = 0x80068628u;
    // 80068628: lwz     r5, 124(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(124);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_8006862C:
    ctx->pc = 0x8006862Cu;
    // 8006862C: stw     r5, 32(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(32);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80068630:
    ctx->pc = 0x80068630u;
    // 80068630: sth     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80068634:
    ctx->pc = 0x80068634u;
    // 80068634: sth     r0, 2(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(2);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80068638:
    ctx->pc = 0x80068638u;
    // 80068638: sth     r4, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        mem_write16(ctx, ea, (u16)ctx->gpr[4]);
    }

label_8006863C:
    ctx->pc = 0x8006863Cu;
    // 8006863C: sth     r4, 234(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(234);
        mem_write16(ctx, ea, (u16)ctx->gpr[4]);
    }

label_80068640:
    ctx->pc = 0x80068640u;
    // 80068640: b       0x80068650
    {
            goto label_80068650;
    }

label_80068644:
    loop_80068644(ctx);
    if (ctx->pc == 0x8006865Cu) goto label_8006865C;
    return;
label_80068648:
    // 80068648: addi    r7, r7, 2
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(2);

label_8006864C:
    // 8006864C: addi    r6, r6, 1
    ctx->gpr[6] = ctx->gpr[6] + (u32)(s32)(1);

label_80068650:
    ctx->pc = 0x80068650u;
    ctx->downcount -= 3;
    // 80068650: lha     r0, 2(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(2);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_80068654:
    // 80068654: cmpw    r6, r0
    {
        s32 val_a = (s32)(ctx->gpr[6]);
        s32 val_b = (s32)(ctx->gpr[0]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80068658:
    // 80068658: bc    12, 0, 0x80068644
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80068644u;
                return;
            }
            goto label_80068644;
        }
    }

label_8006865C:
    ctx->pc = 0x8006865Cu;
    ctx->downcount -= 4;
    // 8006865C: stw     r26, 1872(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1872);
        mem_write32(ctx, ea, (u32)ctx->gpr[26]);
    }

label_80068660:
    ctx->pc = 0x80068660u;
    // 80068660: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80068664:
    ctx->pc = 0x80068664u;
    // 80068664: li      r4, 44
    ctx->gpr[4] = (u32)(s32)(44);

label_80068668:
    ctx->pc = 0x80068668u;
    // 80068668: bl      0x8006DB8C
    {
            ctx->lr = 0x8006866Cu;
            ctx->pc = 0x8006DB8Cu;
            return;
    }

label_8006866C:
    ctx->pc = 0x8006866Cu;
    ctx->downcount -= 3;
    // 8006866C: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80068670:
    ctx->pc = 0x80068670u;
    // 80068670: li      r4, 45
    ctx->gpr[4] = (u32)(s32)(45);

label_80068674:
    ctx->pc = 0x80068674u;
    // 80068674: bl      0x8006DADC
    {
            ctx->lr = 0x80068678u;
            ctx->pc = 0x8006DADCu;
            return;
    }

label_80068678:
    ctx->pc = 0x80068678u;
    ctx->downcount -= 3;
    // 80068678: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_8006867C:
    ctx->pc = 0x8006867Cu;
    // 8006867C: li      r4, 48
    ctx->gpr[4] = (u32)(s32)(48);

label_80068680:
    ctx->pc = 0x80068680u;
    // 80068680: bl      0x8006D8A8
    {
            ctx->lr = 0x80068684u;
            ctx->pc = 0x8006D8A8u;
            return;
    }

label_80068684:
    ctx->pc = 0x80068684u;
    ctx->downcount -= 3;
    // 80068684: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80068688:
    ctx->pc = 0x80068688u;
    // 80068688: li      r4, 49
    ctx->gpr[4] = (u32)(s32)(49);

label_8006868C:
    ctx->pc = 0x8006868Cu;
    // 8006868C: bl      0x8006D7FC
    {
            ctx->lr = 0x80068690u;
            ctx->pc = 0x8006D7FCu;
            return;
    }

label_80068690:
    ctx->pc = 0x80068690u;
    ctx->downcount -= 3;
    // 80068690: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80068694:
    ctx->pc = 0x80068694u;
    // 80068694: li      r4, 46
    ctx->gpr[4] = (u32)(s32)(46);

label_80068698:
    ctx->pc = 0x80068698u;
    // 80068698: bl      0x8006DA2C
    {
            ctx->lr = 0x8006869Cu;
            ctx->pc = 0x8006DA2Cu;
            return;
    }

label_8006869C:
    ctx->pc = 0x8006869Cu;
    ctx->downcount -= 3;
    // 8006869C: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_800686A0:
    ctx->pc = 0x800686A0u;
    // 800686A0: li      r4, 47
    ctx->gpr[4] = (u32)(s32)(47);

label_800686A4:
    ctx->pc = 0x800686A4u;
    // 800686A4: bl      0x8006D74C
    {
            ctx->lr = 0x800686A8u;
            ctx->pc = 0x8006D74Cu;
            return;
    }

label_800686A8:
    ctx->pc = 0x800686A8u;
    ctx->downcount -= 3;
    // 800686A8: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_800686AC:
    ctx->pc = 0x800686ACu;
    // 800686AC: li      r4, 50
    ctx->gpr[4] = (u32)(s32)(50);

label_800686B0:
    ctx->pc = 0x800686B0u;
    // 800686B0: bl      0x8006D538
    {
            ctx->lr = 0x800686B4u;
            ctx->pc = 0x8006D538u;
            return;
    }

label_800686B4:
    ctx->pc = 0x800686B4u;
    ctx->downcount -= 3;
    // 800686B4: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_800686B8:
    ctx->pc = 0x800686B8u;
    // 800686B8: li      r4, 52
    ctx->gpr[4] = (u32)(s32)(52);

label_800686BC:
    ctx->pc = 0x800686BCu;
    // 800686BC: bl      0x8006D2CC
    {
            ctx->lr = 0x800686C0u;
            ctx->pc = 0x8006D2CCu;
            return;
    }

label_800686C0:
    ctx->pc = 0x800686C0u;
    ctx->downcount -= 3;
    // 800686C0: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_800686C4:
    ctx->pc = 0x800686C4u;
    // 800686C4: li      r4, 53
    ctx->gpr[4] = (u32)(s32)(53);

label_800686C8:
    ctx->pc = 0x800686C8u;
    // 800686C8: bl      0x8006D1E0
    {
            ctx->lr = 0x800686CCu;
            ctx->pc = 0x8006D1E0u;
            return;
    }

label_800686CC:
    ctx->pc = 0x800686CCu;
    ctx->downcount -= 3;
    // 800686CC: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_800686D0:
    ctx->pc = 0x800686D0u;
    // 800686D0: li      r4, 51
    ctx->gpr[4] = (u32)(s32)(51);

label_800686D4:
    ctx->pc = 0x800686D4u;
    // 800686D4: bl      0x8006C5A0
    {
            ctx->lr = 0x800686D8u;
            ctx->pc = 0x8006C5A0u;
            return;
    }

label_800686D8:
    ctx->pc = 0x800686D8u;
    ctx->downcount -= 3;
    // 800686D8: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_800686DC:
    ctx->pc = 0x800686DCu;
    // 800686DC: li      r4, 33
    ctx->gpr[4] = (u32)(s32)(33);

label_800686E0:
    ctx->pc = 0x800686E0u;
    // 800686E0: bl      0x8006C7B8
    {
            ctx->lr = 0x800686E4u;
            ctx->pc = 0x8006C7B8u;
            return;
    }

label_800686E4:
    ctx->pc = 0x800686E4u;
    ctx->downcount -= 3;
    // 800686E4: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_800686E8:
    ctx->pc = 0x800686E8u;
    // 800686E8: li      r4, 54
    ctx->gpr[4] = (u32)(s32)(54);

label_800686EC:
    ctx->pc = 0x800686ECu;
    // 800686EC: bl      0x8006C904
    {
            ctx->lr = 0x800686F0u;
            ctx->pc = 0x8006C904u;
            return;
    }

label_800686F0:
    ctx->pc = 0x800686F0u;
    ctx->downcount -= 3;
    // 800686F0: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_800686F4:
    ctx->pc = 0x800686F4u;
    // 800686F4: li      r4, 55
    ctx->gpr[4] = (u32)(s32)(55);

label_800686F8:
    ctx->pc = 0x800686F8u;
    // 800686F8: bl      0x8006C69C
    {
            ctx->lr = 0x800686FCu;
            ctx->pc = 0x8006C69Cu;
            return;
    }

label_800686FC:
    ctx->pc = 0x800686FCu;
    ctx->downcount -= 3;
    // 800686FC: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80068700:
    ctx->pc = 0x80068700u;
    // 80068700: li      r4, 96
    ctx->gpr[4] = (u32)(s32)(96);

label_80068704:
    ctx->pc = 0x80068704u;
    // 80068704: bl      0x800CA62C
    {
            ctx->lr = 0x80068708u;
            ctx->pc = 0x800CA62Cu;
            return;
    }

label_80068708:
    ctx->pc = 0x80068708u;
    ctx->downcount -= 24;
    // 80068708: stw     r3, 224(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(224);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8006870C:
    ctx->pc = 0x8006870Cu;
    // 8006870C: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80068710:
    ctx->pc = 0x80068710u;
    // 80068710: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80068714:
    ctx->pc = 0x80068714u;
    // 80068714: lfs     f0, -27360(r2)
    if (!ppc_fp_available_inline(ctx, 0x80068714u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-27360);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80068718:
    ctx->pc = 0x80068718u;
    // 80068718: lwz     r4, 224(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(224);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8006871C:
    ctx->pc = 0x8006871Cu;
    // 8006871C: stb     r3, 628(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(628);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_80068720:
    ctx->pc = 0x80068720u;
    // 80068720: sth     r0, 92(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(92);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80068724:
    ctx->pc = 0x80068724u;
    // 80068724: stfs     f0, 88(r4)
    if (!ppc_fp_available_inline(ctx, 0x80068724u)) return;
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(88);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80068728:
    ctx->pc = 0x80068728u;
    // 80068728: lmw     r22, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        for (u32 r = 22; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_8006872C:
    ctx->pc = 0x8006872Cu;
    // 8006872C: lwz     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80068730:
    ctx->pc = 0x80068730u;
    // 80068730: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80068734:
    ctx->pc = 0x80068734u;
    // 80068734: addi    r1, r1, 48
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(48);

label_80068738:
    ctx->pc = 0x80068738u;
    // 80068738: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_8006873C:
    ctx->pc = 0x8006873Cu;
    ctx->downcount -= 1;
    // 8006873C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_80068740:
    ctx->pc = 0x80068740u;
    ctx->downcount -= 17;
    // 80068740: stwu     r1, -80(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-80);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80068744:
    ctx->pc = 0x80068744u;
    // 80068744: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80068748:
    ctx->pc = 0x80068748u;
    // 80068748: stw     r0, 84(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(84);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8006874C:
    ctx->pc = 0x8006874Cu;
    // 8006874C: stfd     f31, 64(r1)
    if (!ppc_fp_available_inline(ctx, 0x8006874Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(64);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[31]));
    }

label_80068750:
    ctx->pc = 0x80068750u;
    // 80068750: psq_st   f31, 72(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x80068750u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(72);
        ppc_psq_store_inline(ctx, 31u, ea, false, 0u, false, 0x80068750u);
        if (ctx->exception) return;
    }

label_80068754:
    ctx->pc = 0x80068754u;
    // 80068754: stfd     f30, 48(r1)
    if (!ppc_fp_available_inline(ctx, 0x80068754u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[30]));
    }

label_80068758:
    ctx->pc = 0x80068758u;
    // 80068758: psq_st   f30, 56(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x80068758u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(56);
        ppc_psq_store_inline(ctx, 30u, ea, false, 0u, false, 0x80068758u);
        if (ctx->exception) return;
    }

label_8006875C:
    ctx->pc = 0x8006875Cu;
    // 8006875C: stfd     f29, 32(r1)
    if (!ppc_fp_available_inline(ctx, 0x8006875Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[29]));
    }

label_80068760:
    ctx->pc = 0x80068760u;
    // 80068760: psq_st   f29, 40(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x80068760u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        ppc_psq_store_inline(ctx, 29u, ea, false, 0u, false, 0x80068760u);
        if (ctx->exception) return;
    }

label_80068764:
    ctx->pc = 0x80068764u;
    // 80068764: stfd     f28, 16(r1)
    if (!ppc_fp_available_inline(ctx, 0x80068764u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[28]));
    }

label_80068768:
    ctx->pc = 0x80068768u;
    // 80068768: psq_st   f28, 24(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x80068768u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ppc_psq_store_inline(ctx, 28u, ea, false, 0u, false, 0x80068768u);
        if (ctx->exception) return;
    }

label_8006876C:
    ctx->pc = 0x8006876Cu;
    // 8006876C: stw     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80068770:
    ctx->pc = 0x80068770u;
    // 80068770: or   r31, r3, r3
    {
        ctx->gpr[31] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80068774:
    ctx->pc = 0x80068774u;
    // 80068774: fmr    f28, f1
    if (!ppc_fp_available_inline(ctx, 0x80068774u)) return;
    ctx->fpr[28] = ctx->fpr[1];

label_80068778:
    ctx->pc = 0x80068778u;
    // 80068778: lfs     f30, 4(r3)
    if (!ppc_fp_available_inline(ctx, 0x80068778u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[30] = value;
        ctx->ps1[30] = value;
    }

label_8006877C:
    ctx->pc = 0x8006877Cu;
    // 8006877C: lfs     f29, 8(r3)
    if (!ppc_fp_available_inline(ctx, 0x8006877Cu)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[29] = value;
        ctx->ps1[29] = value;
    }

label_80068780:
    ctx->pc = 0x80068780u;
    // 80068780: bl      0x8016D838
    {
            ctx->lr = 0x80068784u;
            ctx->pc = 0x8016D838u;
            return;
    }

label_80068784:
    ctx->pc = 0x80068784u;
    ctx->downcount -= 3;
    // 80068784: frsp    f31, f1
    if (!ppc_fp_available_inline(ctx, 0x80068784u)) return;
    ppc_frsp(ctx, 31, 1);

label_80068788:
    ctx->pc = 0x80068788u;
    // 80068788: fmr    f1, f28
    if (!ppc_fp_available_inline(ctx, 0x80068788u)) return;
    ctx->fpr[1] = ctx->fpr[28];

label_8006878C:
    ctx->pc = 0x8006878Cu;
    // 8006878C: bl      0x8016D14C
    {
            ctx->lr = 0x80068790u;
            ctx->pc = 0x8016D14Cu;
            return;
    }

label_80068790:
    ctx->pc = 0x80068790u;
    ctx->downcount -= 6;
    // 80068790: frsp    f2, f1
    if (!ppc_fp_available_inline(ctx, 0x80068790u)) return;
    ppc_frsp(ctx, 2, 1);

label_80068794:
    ctx->pc = 0x80068794u;
    // 80068794: fmuls   f0, f30, f31
    if (!ppc_fp_available_inline(ctx, 0x80068794u)) return;
    ppc_fmuls(ctx, 0, 30, 31);

label_80068798:
    ctx->pc = 0x80068798u;
    // 80068798: fmr    f1, f28
    if (!ppc_fp_available_inline(ctx, 0x80068798u)) return;
    ctx->fpr[1] = ctx->fpr[28];

label_8006879C:
    ctx->pc = 0x8006879Cu;
    // 8006879C: fmsubs f0, f29, f2, f0
    if (!ppc_fp_available_inline(ctx, 0x8006879Cu)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[29], ctx->fpr[2], ctx->fpr[0], true, true, false, &result))
            ctx->fpr[0] = ctx->ps1[0] = result;
    }

label_800687A0:
    ctx->pc = 0x800687A0u;
    // 800687A0: stfs     f0, 8(r31)
    if (!ppc_fp_available_inline(ctx, 0x800687A0u)) return;
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(8);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_800687A4:
    ctx->pc = 0x800687A4u;
    // 800687A4: bl      0x8016D14C
    {
            ctx->lr = 0x800687A8u;
            ctx->pc = 0x8016D14Cu;
            return;
    }

label_800687A8:
    ctx->pc = 0x800687A8u;
    ctx->downcount -= 3;
    // 800687A8: frsp    f31, f1
    if (!ppc_fp_available_inline(ctx, 0x800687A8u)) return;
    ppc_frsp(ctx, 31, 1);

label_800687AC:
    ctx->pc = 0x800687ACu;
    // 800687AC: fmr    f1, f28
    if (!ppc_fp_available_inline(ctx, 0x800687ACu)) return;
    ctx->fpr[1] = ctx->fpr[28];

label_800687B0:
    ctx->pc = 0x800687B0u;
    // 800687B0: bl      0x8016D838
    {
            ctx->lr = 0x800687B4u;
            ctx->pc = 0x8016D838u;
            return;
    }

label_800687B4:
    ctx->pc = 0x800687B4u;
    ctx->downcount -= 18;
    // 800687B4: frsp    f1, f1
    if (!ppc_fp_available_inline(ctx, 0x800687B4u)) return;
    ppc_frsp(ctx, 1, 1);

label_800687B8:
    ctx->pc = 0x800687B8u;
    // 800687B8: fmuls   f0, f30, f31
    if (!ppc_fp_available_inline(ctx, 0x800687B8u)) return;
    ppc_fmuls(ctx, 0, 30, 31);

label_800687BC:
    ctx->pc = 0x800687BCu;
    // 800687BC: fmadds f0, f29, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x800687BCu)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[29], ctx->fpr[1], ctx->fpr[0], true, false, false, &result))
            ctx->fpr[0] = ctx->ps1[0] = result;
    }

label_800687C0:
    ctx->pc = 0x800687C0u;
    // 800687C0: stfs     f0, 4(r31)
    if (!ppc_fp_available_inline(ctx, 0x800687C0u)) return;
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(4);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_800687C4:
    ctx->pc = 0x800687C4u;
    // 800687C4: psq_l   f31, 72(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x800687C4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(72);
        ppc_psq_load_inline(ctx, 31u, ea, false, 0u, false, 0x800687C4u);
        if (ctx->exception) return;
    }

label_800687C8:
    ctx->pc = 0x800687C8u;
    // 800687C8: lfd     f31, 64(r1)
    if (!ppc_fp_available_inline(ctx, 0x800687C8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(64);
        ctx->fpr[31] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800687CC:
    ctx->pc = 0x800687CCu;
    // 800687CC: psq_l   f30, 56(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x800687CCu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(56);
        ppc_psq_load_inline(ctx, 30u, ea, false, 0u, false, 0x800687CCu);
        if (ctx->exception) return;
    }

label_800687D0:
    ctx->pc = 0x800687D0u;
    // 800687D0: lfd     f30, 48(r1)
    if (!ppc_fp_available_inline(ctx, 0x800687D0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        ctx->fpr[30] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800687D4:
    ctx->pc = 0x800687D4u;
    // 800687D4: psq_l   f29, 40(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x800687D4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        ppc_psq_load_inline(ctx, 29u, ea, false, 0u, false, 0x800687D4u);
        if (ctx->exception) return;
    }

label_800687D8:
    ctx->pc = 0x800687D8u;
    // 800687D8: lfd     f29, 32(r1)
    if (!ppc_fp_available_inline(ctx, 0x800687D8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        ctx->fpr[29] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800687DC:
    ctx->pc = 0x800687DCu;
    // 800687DC: psq_l   f28, 24(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x800687DCu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ppc_psq_load_inline(ctx, 28u, ea, false, 0u, false, 0x800687DCu);
        if (ctx->exception) return;
    }

label_800687E0:
    ctx->pc = 0x800687E0u;
    // 800687E0: lfd     f28, 16(r1)
    if (!ppc_fp_available_inline(ctx, 0x800687E0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->fpr[28] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800687E4:
    ctx->pc = 0x800687E4u;
    // 800687E4: lwz     r0, 84(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(84);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800687E8:
    ctx->pc = 0x800687E8u;
    // 800687E8: lwz     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_800687EC:
    ctx->pc = 0x800687ECu;
    // 800687EC: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_800687F0:
    ctx->pc = 0x800687F0u;
    // 800687F0: addi    r1, r1, 80
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(80);

label_800687F4:
    ctx->pc = 0x800687F4u;
    // 800687F4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_800687F8:
    ctx->pc = 0x800687F8u;
    ctx->downcount -= 69;
    // 800687F8: stwu     r1, -48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-48);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_800687FC:
    ctx->pc = 0x800687FCu;
    // 800687FC: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80068800:
    ctx->pc = 0x80068800u;
    // 80068800: lfs     f3, -27184(r2)
    if (!ppc_fp_available_inline(ctx, 0x80068800u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-27184);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[3] = value;
        ctx->ps1[3] = value;
    }

label_80068804:
    ctx->pc = 0x80068804u;
    // 80068804: stw     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80068808:
    ctx->pc = 0x80068808u;
    // 80068808: lfs     f1, -27180(r2)
    if (!ppc_fp_available_inline(ctx, 0x80068808u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-27180);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8006880C:
    ctx->pc = 0x8006880Cu;
    // 8006880C: stmw     r26, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        for (u32 r = 26; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_80068810:
    ctx->pc = 0x80068810u;
    // 80068810: or   r27, r3, r3
    {
        ctx->gpr[27] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80068814:
    ctx->pc = 0x80068814u;
    // 80068814: or   r28, r4, r4
    {
        ctx->gpr[28] = ctx->gpr[4] | ctx->gpr[4];
    }

label_80068818:
    ctx->pc = 0x80068818u;
    // 80068818: or   r29, r5, r5
    {
        ctx->gpr[29] = ctx->gpr[5] | ctx->gpr[5];
    }

label_8006881C:
    ctx->pc = 0x8006881Cu;
    // 8006881C: or   r30, r6, r6
    {
        ctx->gpr[30] = ctx->gpr[6] | ctx->gpr[6];
    }

label_80068820:
    ctx->pc = 0x80068820u;
    // 80068820: lfs     f0, 8(r27)
    if (!ppc_fp_available_inline(ctx, 0x80068820u)) return;
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(8);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80068824:
    ctx->pc = 0x80068824u;
    // 80068824: lfs     f2, 0(r27)
    if (!ppc_fp_available_inline(ctx, 0x80068824u)) return;
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_80068828:
    ctx->pc = 0x80068828u;
    // 80068828: fadds   f0, f3, f0
    if (!ppc_fp_available_inline(ctx, 0x80068828u)) return;
    ppc_fadds(ctx, 0, 3, 0);

label_8006882C:
    ctx->pc = 0x8006882Cu;
    // 8006882C: lwz     r3, -22616(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22616);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80068830:
    ctx->pc = 0x80068830u;
    // 80068830: fadds   f2, f3, f2
    if (!ppc_fp_available_inline(ctx, 0x80068830u)) return;
    ppc_fadds(ctx, 2, 3, 2);

label_80068834:
    ctx->pc = 0x80068834u;
    // 80068834: lwz     r31, 268(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(268);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80068838:
    ctx->pc = 0x80068838u;
    // 80068838: fdivs   f0, f0, f1
    if (!ppc_fp_available_inline(ctx, 0x80068838u)) return;
    ppc_fdivs(ctx, 0, 0, 1);

label_8006883C:
    ctx->pc = 0x8006883Cu;
    // 8006883C: fdivs   f1, f2, f1
    if (!ppc_fp_available_inline(ctx, 0x8006883Cu)) return;
    ppc_fdivs(ctx, 1, 2, 1);

label_80068840:
    ctx->pc = 0x80068840u;
    // 80068840: fctiwz    f0, f0
    if (!ppc_fp_available_inline(ctx, 0x80068840u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[0], true, &result)) ctx->fpr[0] = dolrecomp_f64_from_bits(result); }

label_80068844:
    ctx->pc = 0x80068844u;
    // 80068844: fctiwz    f1, f1
    if (!ppc_fp_available_inline(ctx, 0x80068844u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[1], true, &result)) ctx->fpr[1] = dolrecomp_f64_from_bits(result); }

label_80068848:
    ctx->pc = 0x80068848u;
    // 80068848: stfd     f0, 16(r1)
    if (!ppc_fp_available_inline(ctx, 0x80068848u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_8006884C:
    ctx->pc = 0x8006884Cu;
    // 8006884C: stfd     f1, 8(r1)
    if (!ppc_fp_available_inline(ctx, 0x8006884Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[1]));
    }

label_80068850:
    ctx->pc = 0x80068850u;
    // 80068850: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80068854:
    ctx->pc = 0x80068854u;
    // 80068854: lwz     r3, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80068858:
    ctx->pc = 0x80068858u;
    // 80068858: rlwinm r0, r0, 6, 0, 25
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 6u) & 0xFFFFFFC0u;
    }

label_8006885C:
    ctx->pc = 0x8006885Cu;
    // 8006885C: add   r26, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[26] = res;
    }

label_80068860:
    ctx->pc = 0x80068860u;
    // 80068860: bl      0x80074F2C
    {
            ctx->lr = 0x80068864u;
            ctx->pc = 0x80074F2Cu;
            return;
    }

label_80068864:
    ctx->pc = 0x80068864u;
    ctx->downcount -= 2;
    // 80068864: cmplwi  r3, 0x0000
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

label_80068868:
    ctx->pc = 0x80068868u;
    // 80068868: bc    12, 2, 0x80068888
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80068888;
        }
    }

label_8006886C:
    ctx->pc = 0x8006886Cu;
    ctx->downcount -= 3;
    // 8006886C: lhz     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80068870:
    ctx->pc = 0x80068870u;
    // 80068870: cmplwi  r0, 0xFFFE
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(0xFFFEu);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80068874:
    ctx->pc = 0x80068874u;
    // 80068874: bc    12, 2, 0x80068888
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80068888;
        }
    }

label_80068878:
    ctx->pc = 0x80068878u;
    ctx->downcount -= 4;
    // 80068878: rlwinm r0, r26, 1, 0, 30
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[26], 1u) & 0xFFFFFFFEu;
    }

label_8006887C:
    ctx->pc = 0x8006887Cu;
    // 8006887C: lhzx    r3, r31, r0
    {
        u32 ea = ctx->gpr[31] + ctx->gpr[0];
        ctx->gpr[3] = mem_read16(ctx, ea);
    }

label_80068880:
    ctx->pc = 0x80068880u;
    // 80068880: cmplwi  r3, 0xFFFF
    {
        u32 val_a = (u32)(ctx->gpr[3]);
        u32 val_b = (u32)(0xFFFFu);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80068884:
    ctx->pc = 0x80068884u;
    // 80068884: bc    4, 2, 0x800688A0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800688A0;
        }
    }

label_80068888:
    ctx->pc = 0x80068888u;
    ctx->downcount -= 6;
    // 80068888: lfs     f0, -27176(r2)
    if (!ppc_fp_available_inline(ctx, 0x80068888u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-27176);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_8006888C:
    ctx->pc = 0x8006888Cu;
    // 8006888C: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80068890:
    ctx->pc = 0x80068890u;
    // 80068890: stfs     f0, 0(r30)
    if (!ppc_fp_available_inline(ctx, 0x80068890u)) return;
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80068894:
    ctx->pc = 0x80068894u;
    // 80068894: stfs     f0, 0(r29)
    if (!ppc_fp_available_inline(ctx, 0x80068894u)) return;
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80068898:
    ctx->pc = 0x80068898u;
    // 80068898: stfs     f0, 0(r28)
    if (!ppc_fp_available_inline(ctx, 0x80068898u)) return;
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_8006889C:
    ctx->pc = 0x8006889Cu;
    // 8006889C: b       0x8006896C
    {
            goto label_8006896C;
    }

label_800688A0:
    ctx->pc = 0x800688A0u;
    ctx->downcount -= 3;
    // 800688A0: addi    r0, r3, 4096
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(4096);

label_800688A4:
    ctx->pc = 0x800688A4u;
    // 800688A4: rlwinm r0, r0, 1, 0, 30
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 1u) & 0xFFFFFFFEu;
    }

label_800688A8:
    ctx->pc = 0x800688A8u;
    // 800688A8: add   r31, r31, r0
    {
        u32 a = ctx->gpr[31];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[31] = res;
    }

label_800688AC:
    ctx->pc = 0x800688ACu;
    ctx->downcount -= 3;
    // 800688AC: lhz     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_800688B0:
    // 800688B0: cmplwi  r0, 0xFFFF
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

label_800688B4:
    // 800688B4: bc    12, 2, 0x80068958
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80068958;
        }
    }

label_800688B8:
    ctx->pc = 0x800688B8u;
    ctx->downcount -= 10;
    // 800688B8: lwz     r3, -22616(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22616);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800688BC:
    // 800688BC: mulli   r0, r0, 40
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)40);

label_800688C0:
    ctx->pc = 0x800688C0u;
    // 800688C0: lwz     r26, 264(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(264);
        ctx->gpr[26] = mem_read32(ctx, ea);
    }

label_800688C4:
    // 800688C4: add   r26, r26, r0
    {
        u32 a = ctx->gpr[26];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[26] = res;
    }

label_800688C8:
    ctx->pc = 0x800688C8u;
    // 800688C8: lha     r0, 0(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(0);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_800688CC:
    // 800688CC: addi    r3, r26, 4
    ctx->gpr[3] = ctx->gpr[26] + (u32)(s32)(4);

label_800688D0:
    // 800688D0: cmpwi   r0, 1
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

label_800688D4:
    // 800688D4: bc    12, 2, 0x8006891C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8006891C;
        }
    }

label_800688D8:
    ctx->downcount -= 1;
    // 800688D8: bc    4, 0, 0x80068950
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80068950;
        }
    }

label_800688DC:
    ctx->downcount -= 2;
    // 800688DC: cmpwi   r0, 0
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

label_800688E0:
    // 800688E0: bc    4, 0, 0x800688E8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800688E8;
        }
    }

label_800688E4:
    ctx->downcount -= 1;
    // 800688E4: b       0x80068950
    {
            goto label_80068950;
    }

label_800688E8:
    ctx->pc = 0x800688E8u;
    ctx->downcount -= 9;
    // 800688E8: lfs     f1, 0(r27)
    if (!ppc_fp_available_inline(ctx, 0x800688E8u)) return;
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800688EC:
    // 800688EC: or   r6, r28, r28
    {
        ctx->gpr[6] = ctx->gpr[28] | ctx->gpr[28];
    }

label_800688F0:
    ctx->pc = 0x800688F0u;
    // 800688F0: lfs     f2, -27172(r2)
    if (!ppc_fp_available_inline(ctx, 0x800688F0u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-27172);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_800688F4:
    // 800688F4: or   r7, r29, r29
    {
        ctx->gpr[7] = ctx->gpr[29] | ctx->gpr[29];
    }

label_800688F8:
    ctx->pc = 0x800688F8u;
    // 800688F8: lfs     f3, 8(r27)
    if (!ppc_fp_available_inline(ctx, 0x800688F8u)) return;
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(8);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[3] = value;
        ctx->ps1[3] = value;
    }

label_800688FC:
    // 800688FC: or   r8, r30, r30
    {
        ctx->gpr[8] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80068900:
    // 80068900: addi    r4, r3, 12
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(12);

label_80068904:
    // 80068904: addi    r5, r3, 24
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(24);

label_80068908:
    // 80068908: bl      0x80068C08
    {
            ctx->lr = 0x8006890Cu;
            goto label_80068C08;
    }

label_8006890C:
    ctx->downcount -= 2;
    // 8006890C: cmpwi   r3, 0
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

label_80068910:
    // 80068910: bc    12, 2, 0x80068950
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80068950;
        }
    }

label_80068914:
    ctx->downcount -= 2;
    // 80068914: or   r3, r26, r26
    {
        ctx->gpr[3] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80068918:
    // 80068918: b       0x8006896C
    {
            goto label_8006896C;
    }

label_8006891C:
    ctx->pc = 0x8006891Cu;
    ctx->downcount -= 9;
    // 8006891C: lfs     f1, 0(r27)
    if (!ppc_fp_available_inline(ctx, 0x8006891Cu)) return;
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80068920:
    // 80068920: or   r6, r28, r28
    {
        ctx->gpr[6] = ctx->gpr[28] | ctx->gpr[28];
    }

label_80068924:
    ctx->pc = 0x80068924u;
    // 80068924: lfs     f2, -27172(r2)
    if (!ppc_fp_available_inline(ctx, 0x80068924u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-27172);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_80068928:
    // 80068928: or   r7, r29, r29
    {
        ctx->gpr[7] = ctx->gpr[29] | ctx->gpr[29];
    }

label_8006892C:
    ctx->pc = 0x8006892Cu;
    // 8006892C: lfs     f3, 8(r27)
    if (!ppc_fp_available_inline(ctx, 0x8006892Cu)) return;
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(8);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[3] = value;
        ctx->ps1[3] = value;
    }

label_80068930:
    // 80068930: or   r8, r30, r30
    {
        ctx->gpr[8] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80068934:
    // 80068934: addi    r4, r3, 12
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(12);

label_80068938:
    // 80068938: addi    r5, r3, 24
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(24);

label_8006893C:
    // 8006893C: bl      0x80068980
    {
            ctx->lr = 0x80068940u;
            goto label_80068980;
    }

label_80068940:
    ctx->downcount -= 2;
    // 80068940: cmpwi   r3, 0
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

label_80068944:
    // 80068944: bc    12, 2, 0x80068950
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80068950;
        }
    }

label_80068948:
    ctx->downcount -= 2;
    // 80068948: or   r3, r26, r26
    {
        ctx->gpr[3] = ctx->gpr[26] | ctx->gpr[26];
    }

label_8006894C:
    // 8006894C: b       0x8006896C
    {
            goto label_8006896C;
    }

label_80068950:
    ctx->downcount -= 2;
    // 80068950: addi    r31, r31, 2
    ctx->gpr[31] = ctx->gpr[31] + (u32)(s32)(2);

label_80068954:
    // 80068954: b       0x800688AC
    {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800688ACu;
                return;
            }
            goto label_800688AC;
    }

label_80068958:
    ctx->pc = 0x80068958u;
    ctx->downcount -= 5;
    // 80068958: lfs     f0, -27176(r2)
    if (!ppc_fp_available_inline(ctx, 0x80068958u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-27176);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_8006895C:
    ctx->pc = 0x8006895Cu;
    // 8006895C: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80068960:
    ctx->pc = 0x80068960u;
    // 80068960: stfs     f0, 0(r28)
    if (!ppc_fp_available_inline(ctx, 0x80068960u)) return;
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80068964:
    ctx->pc = 0x80068964u;
    // 80068964: stfs     f0, 0(r29)
    if (!ppc_fp_available_inline(ctx, 0x80068964u)) return;
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80068968:
    ctx->pc = 0x80068968u;
    // 80068968: stfs     f0, 0(r30)
    if (!ppc_fp_available_inline(ctx, 0x80068968u)) return;
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_8006896C:
    ctx->pc = 0x8006896Cu;
    ctx->downcount -= 16;
    // 8006896C: lmw     r26, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        for (u32 r = 26; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_80068970:
    ctx->pc = 0x80068970u;
    // 80068970: lwz     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80068974:
    ctx->pc = 0x80068974u;
    // 80068974: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80068978:
    ctx->pc = 0x80068978u;
    // 80068978: addi    r1, r1, 48
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(48);

label_8006897C:
    ctx->pc = 0x8006897Cu;
    // 8006897C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_80068980:
    ctx->pc = 0x80068980u;
    ctx->downcount -= 46;
    // 80068980: stwu     r1, -144(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-144);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80068984:
    ctx->pc = 0x80068984u;
    // 80068984: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80068988:
    ctx->pc = 0x80068988u;
    // 80068988: stw     r0, 148(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(148);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8006898C:
    ctx->pc = 0x8006898Cu;
    // 8006898C: stfd     f31, 128(r1)
    if (!ppc_fp_available_inline(ctx, 0x8006898Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(128);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[31]));
    }

label_80068990:
    ctx->pc = 0x80068990u;
    // 80068990: psq_st   f31, 136(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x80068990u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(136);
        ppc_psq_store_inline(ctx, 31u, ea, false, 0u, false, 0x80068990u);
        if (ctx->exception) return;
    }

label_80068994:
    ctx->pc = 0x80068994u;
    // 80068994: stfd     f30, 112(r1)
    if (!ppc_fp_available_inline(ctx, 0x80068994u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(112);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[30]));
    }

label_80068998:
    ctx->pc = 0x80068998u;
    // 80068998: psq_st   f30, 120(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x80068998u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(120);
        ppc_psq_store_inline(ctx, 30u, ea, false, 0u, false, 0x80068998u);
        if (ctx->exception) return;
    }

label_8006899C:
    ctx->pc = 0x8006899Cu;
    // 8006899C: stfd     f29, 96(r1)
    if (!ppc_fp_available_inline(ctx, 0x8006899Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(96);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[29]));
    }

label_800689A0:
    ctx->pc = 0x800689A0u;
    // 800689A0: psq_st   f29, 104(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x800689A0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ppc_psq_store_inline(ctx, 29u, ea, false, 0u, false, 0x800689A0u);
        if (ctx->exception) return;
    }

label_800689A4:
    ctx->pc = 0x800689A4u;
    // 800689A4: stfd     f28, 80(r1)
    if (!ppc_fp_available_inline(ctx, 0x800689A4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(80);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[28]));
    }

label_800689A8:
    ctx->pc = 0x800689A8u;
    // 800689A8: psq_st   f28, 88(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x800689A8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(88);
        ppc_psq_store_inline(ctx, 28u, ea, false, 0u, false, 0x800689A8u);
        if (ctx->exception) return;
    }

label_800689AC:
    ctx->pc = 0x800689ACu;
    // 800689AC: stfd     f27, 64(r1)
    if (!ppc_fp_available_inline(ctx, 0x800689ACu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(64);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[27]));
    }

label_800689B0:
    ctx->pc = 0x800689B0u;
    // 800689B0: psq_st   f27, 72(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x800689B0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(72);
        ppc_psq_store_inline(ctx, 27u, ea, false, 0u, false, 0x800689B0u);
        if (ctx->exception) return;
    }

label_800689B4:
    ctx->pc = 0x800689B4u;
    // 800689B4: stfd     f26, 48(r1)
    if (!ppc_fp_available_inline(ctx, 0x800689B4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[26]));
    }

label_800689B8:
    ctx->pc = 0x800689B8u;
    // 800689B8: psq_st   f26, 56(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x800689B8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(56);
        ppc_psq_store_inline(ctx, 26u, ea, false, 0u, false, 0x800689B8u);
        if (ctx->exception) return;
    }

label_800689BC:
    ctx->pc = 0x800689BCu;
    // 800689BC: stfd     f25, 32(r1)
    if (!ppc_fp_available_inline(ctx, 0x800689BCu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[25]));
    }

label_800689C0:
    ctx->pc = 0x800689C0u;
    // 800689C0: psq_st   f25, 40(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x800689C0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        ppc_psq_store_inline(ctx, 25u, ea, false, 0u, false, 0x800689C0u);
        if (ctx->exception) return;
    }

label_800689C4:
    ctx->pc = 0x800689C4u;
    // 800689C4: stfd     f24, 16(r1)
    if (!ppc_fp_available_inline(ctx, 0x800689C4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[24]));
    }

label_800689C8:
    ctx->pc = 0x800689C8u;
    // 800689C8: psq_st   f24, 24(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x800689C8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ppc_psq_store_inline(ctx, 24u, ea, false, 0u, false, 0x800689C8u);
        if (ctx->exception) return;
    }

label_800689CC:
    ctx->pc = 0x800689CCu;
    // 800689CC: stw     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_800689D0:
    ctx->pc = 0x800689D0u;
    // 800689D0: stw     r30, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_800689D4:
    ctx->pc = 0x800689D4u;
    // 800689D4: lfs     f6, 0(r3)
    if (!ppc_fp_available_inline(ctx, 0x800689D4u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[6] = value;
        ctx->ps1[6] = value;
    }

label_800689D8:
    ctx->pc = 0x800689D8u;
    // 800689D8: or   r30, r7, r7
    {
        ctx->gpr[30] = ctx->gpr[7] | ctx->gpr[7];
    }

label_800689DC:
    ctx->pc = 0x800689DCu;
    // 800689DC: lfs     f9, 0(r4)
    if (!ppc_fp_available_inline(ctx, 0x800689DCu)) return;
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[9] = value;
        ctx->ps1[9] = value;
    }

label_800689E0:
    ctx->pc = 0x800689E0u;
    // 800689E0: or   r31, r8, r8
    {
        ctx->gpr[31] = ctx->gpr[8] | ctx->gpr[8];
    }

label_800689E4:
    ctx->pc = 0x800689E4u;
    // 800689E4: lfs     f12, 0(r5)
    if (!ppc_fp_available_inline(ctx, 0x800689E4u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[12] = value;
        ctx->ps1[12] = value;
    }

label_800689E8:
    ctx->pc = 0x800689E8u;
    // 800689E8: lfs     f7, 4(r3)
    if (!ppc_fp_available_inline(ctx, 0x800689E8u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[7] = value;
        ctx->ps1[7] = value;
    }

label_800689EC:
    ctx->pc = 0x800689ECu;
    // 800689EC: fsubs   f27, f6, f9
    if (!ppc_fp_available_inline(ctx, 0x800689ECu)) return;
    ppc_fsubs(ctx, 27, 6, 9);

label_800689F0:
    ctx->pc = 0x800689F0u;
    // 800689F0: lfs     f10, 4(r4)
    if (!ppc_fp_available_inline(ctx, 0x800689F0u)) return;
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(4);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[10] = value;
        ctx->ps1[10] = value;
    }

label_800689F4:
    ctx->pc = 0x800689F4u;
    // 800689F4: fsubs   f31, f12, f6
    if (!ppc_fp_available_inline(ctx, 0x800689F4u)) return;
    ppc_fsubs(ctx, 31, 12, 6);

label_800689F8:
    ctx->pc = 0x800689F8u;
    // 800689F8: lfs     f13, 4(r5)
    if (!ppc_fp_available_inline(ctx, 0x800689F8u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(4);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[13] = value;
        ctx->ps1[13] = value;
    }

label_800689FC:
    ctx->pc = 0x800689FCu;
    // 800689FC: fcmpo   cr0, f6, f9
    if (!ppc_fp_available_inline(ctx, 0x800689FCu)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[6], ctx->fpr[9], true);

label_80068A00:
    ctx->pc = 0x80068A00u;
    // 80068A00: lfs     f8, 8(r3)
    if (!ppc_fp_available_inline(ctx, 0x80068A00u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[8] = value;
        ctx->ps1[8] = value;
    }

label_80068A04:
    ctx->pc = 0x80068A04u;
    // 80068A04: lfs     f11, 8(r4)
    if (!ppc_fp_available_inline(ctx, 0x80068A04u)) return;
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(8);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[11] = value;
        ctx->ps1[11] = value;
    }

label_80068A08:
    ctx->pc = 0x80068A08u;
    // 80068A08: fsubs   f29, f13, f7
    if (!ppc_fp_available_inline(ctx, 0x80068A08u)) return;
    ppc_fsubs(ctx, 29, 13, 7);

label_80068A0C:
    ctx->pc = 0x80068A0Cu;
    // 80068A0C: lfs     f30, 8(r5)
    if (!ppc_fp_available_inline(ctx, 0x80068A0Cu)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(8);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[30] = value;
        ctx->ps1[30] = value;
    }

label_80068A10:
    ctx->pc = 0x80068A10u;
    // 80068A10: fsubs   f26, f7, f10
    if (!ppc_fp_available_inline(ctx, 0x80068A10u)) return;
    ppc_fsubs(ctx, 26, 7, 10);

label_80068A14:
    ctx->pc = 0x80068A14u;
    // 80068A14: fsubs   f25, f8, f11
    if (!ppc_fp_available_inline(ctx, 0x80068A14u)) return;
    ppc_fsubs(ctx, 25, 8, 11);

label_80068A18:
    ctx->pc = 0x80068A18u;
    // 80068A18: fsubs   f28, f30, f8
    if (!ppc_fp_available_inline(ctx, 0x80068A18u)) return;
    ppc_fsubs(ctx, 28, 30, 8);

label_80068A1C:
    ctx->pc = 0x80068A1Cu;
    // 80068A1C: fmuls   f0, f29, f27
    if (!ppc_fp_available_inline(ctx, 0x80068A1Cu)) return;
    ppc_fmuls(ctx, 0, 29, 27);

label_80068A20:
    ctx->pc = 0x80068A20u;
    // 80068A20: fmuls   f4, f31, f25
    if (!ppc_fp_available_inline(ctx, 0x80068A20u)) return;
    ppc_fmuls(ctx, 4, 31, 25);

label_80068A24:
    ctx->pc = 0x80068A24u;
    // 80068A24: fmuls   f5, f28, f26
    if (!ppc_fp_available_inline(ctx, 0x80068A24u)) return;
    ppc_fmuls(ctx, 5, 28, 26);

label_80068A28:
    ctx->pc = 0x80068A28u;
    // 80068A28: fmsubs f24, f31, f26, f0
    if (!ppc_fp_available_inline(ctx, 0x80068A28u)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[31], ctx->fpr[26], ctx->fpr[0], true, true, false, &result))
            ctx->fpr[24] = ctx->ps1[24] = result;
    }

label_80068A2C:
    ctx->pc = 0x80068A2Cu;
    // 80068A2C: fmsubs f26, f28, f27, f4
    if (!ppc_fp_available_inline(ctx, 0x80068A2Cu)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[28], ctx->fpr[27], ctx->fpr[4], true, true, false, &result))
            ctx->fpr[26] = ctx->ps1[26] = result;
    }

label_80068A30:
    ctx->pc = 0x80068A30u;
    // 80068A30: fmsubs f31, f29, f25, f5
    if (!ppc_fp_available_inline(ctx, 0x80068A30u)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[29], ctx->fpr[25], ctx->fpr[5], true, true, false, &result))
            ctx->fpr[31] = ctx->ps1[31] = result;
    }

label_80068A34:
    ctx->pc = 0x80068A34u;
    // 80068A34: bc    4, 0, 0x80068A50
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80068A50;
        }
    }

label_80068A38:
    ctx->pc = 0x80068A38u;
    ctx->downcount -= 2;
    // 80068A38: fcmpo   cr0, f9, f12
    if (!ppc_fp_available_inline(ctx, 0x80068A38u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[9], ctx->fpr[12], true);

label_80068A3C:
    ctx->pc = 0x80068A3Cu;
    // 80068A3C: bc    4, 0, 0x80068A48
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80068A48;
        }
    }

label_80068A40:
    ctx->pc = 0x80068A40u;
    ctx->downcount -= 2;
    // 80068A40: fmr    f0, f12
    if (!ppc_fp_available_inline(ctx, 0x80068A40u)) return;
    ctx->fpr[0] = ctx->fpr[12];

label_80068A44:
    ctx->pc = 0x80068A44u;
    // 80068A44: b       0x80068A64
    {
            goto label_80068A64;
    }

label_80068A48:
    ctx->pc = 0x80068A48u;
    ctx->downcount -= 2;
    // 80068A48: fmr    f0, f9
    if (!ppc_fp_available_inline(ctx, 0x80068A48u)) return;
    ctx->fpr[0] = ctx->fpr[9];

label_80068A4C:
    ctx->pc = 0x80068A4Cu;
    // 80068A4C: b       0x80068A64
    {
            goto label_80068A64;
    }

label_80068A50:
    ctx->pc = 0x80068A50u;
    ctx->downcount -= 2;
    // 80068A50: fcmpo   cr0, f6, f12
    if (!ppc_fp_available_inline(ctx, 0x80068A50u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[6], ctx->fpr[12], true);

label_80068A54:
    ctx->pc = 0x80068A54u;
    // 80068A54: bc    4, 0, 0x80068A60
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80068A60;
        }
    }

label_80068A58:
    ctx->pc = 0x80068A58u;
    ctx->downcount -= 2;
    // 80068A58: fmr    f0, f12
    if (!ppc_fp_available_inline(ctx, 0x80068A58u)) return;
    ctx->fpr[0] = ctx->fpr[12];

label_80068A5C:
    ctx->pc = 0x80068A5Cu;
    // 80068A5C: b       0x80068A64
    {
            goto label_80068A64;
    }

label_80068A60:
    ctx->pc = 0x80068A60u;
    ctx->downcount -= 1;
    // 80068A60: fmr    f0, f6
    if (!ppc_fp_available_inline(ctx, 0x80068A60u)) return;
    ctx->fpr[0] = ctx->fpr[6];

label_80068A64:
    ctx->pc = 0x80068A64u;
    ctx->downcount -= 2;
    // 80068A64: fcmpo   cr0, f8, f11
    if (!ppc_fp_available_inline(ctx, 0x80068A64u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[8], ctx->fpr[11], true);

label_80068A68:
    ctx->pc = 0x80068A68u;
    // 80068A68: bc    4, 0, 0x80068A84
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80068A84;
        }
    }

label_80068A6C:
    ctx->pc = 0x80068A6Cu;
    ctx->downcount -= 2;
    // 80068A6C: fcmpo   cr0, f11, f30
    if (!ppc_fp_available_inline(ctx, 0x80068A6Cu)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[11], ctx->fpr[30], true);

label_80068A70:
    ctx->pc = 0x80068A70u;
    // 80068A70: bc    4, 0, 0x80068A7C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80068A7C;
        }
    }

label_80068A74:
    ctx->pc = 0x80068A74u;
    ctx->downcount -= 2;
    // 80068A74: fmr    f4, f30
    if (!ppc_fp_available_inline(ctx, 0x80068A74u)) return;
    ctx->fpr[4] = ctx->fpr[30];

label_80068A78:
    ctx->pc = 0x80068A78u;
    // 80068A78: b       0x80068A98
    {
            goto label_80068A98;
    }

label_80068A7C:
    ctx->pc = 0x80068A7Cu;
    ctx->downcount -= 2;
    // 80068A7C: fmr    f4, f11
    if (!ppc_fp_available_inline(ctx, 0x80068A7Cu)) return;
    ctx->fpr[4] = ctx->fpr[11];

label_80068A80:
    ctx->pc = 0x80068A80u;
    // 80068A80: b       0x80068A98
    {
            goto label_80068A98;
    }

label_80068A84:
    ctx->pc = 0x80068A84u;
    ctx->downcount -= 2;
    // 80068A84: fcmpo   cr0, f8, f30
    if (!ppc_fp_available_inline(ctx, 0x80068A84u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[8], ctx->fpr[30], true);

label_80068A88:
    ctx->pc = 0x80068A88u;
    // 80068A88: bc    4, 0, 0x80068A94
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80068A94;
        }
    }

label_80068A8C:
    ctx->pc = 0x80068A8Cu;
    ctx->downcount -= 2;
    // 80068A8C: fmr    f4, f30
    if (!ppc_fp_available_inline(ctx, 0x80068A8Cu)) return;
    ctx->fpr[4] = ctx->fpr[30];

label_80068A90:
    ctx->pc = 0x80068A90u;
    // 80068A90: b       0x80068A98
    {
            goto label_80068A98;
    }

label_80068A94:
    ctx->pc = 0x80068A94u;
    ctx->downcount -= 1;
    // 80068A94: fmr    f4, f8
    if (!ppc_fp_available_inline(ctx, 0x80068A94u)) return;
    ctx->fpr[4] = ctx->fpr[8];

label_80068A98:
    ctx->pc = 0x80068A98u;
    ctx->downcount -= 2;
    // 80068A98: fcmpo   cr0, f6, f9
    if (!ppc_fp_available_inline(ctx, 0x80068A98u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[6], ctx->fpr[9], true);

label_80068A9C:
    ctx->pc = 0x80068A9Cu;
    // 80068A9C: bc    4, 1, 0x80068AB8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80068AB8;
        }
    }

label_80068AA0:
    ctx->pc = 0x80068AA0u;
    ctx->downcount -= 2;
    // 80068AA0: fcmpo   cr0, f9, f12
    if (!ppc_fp_available_inline(ctx, 0x80068AA0u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[9], ctx->fpr[12], true);

label_80068AA4:
    ctx->pc = 0x80068AA4u;
    // 80068AA4: bc    4, 1, 0x80068AB0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80068AB0;
        }
    }

label_80068AA8:
    ctx->pc = 0x80068AA8u;
    ctx->downcount -= 2;
    // 80068AA8: fmr    f5, f12
    if (!ppc_fp_available_inline(ctx, 0x80068AA8u)) return;
    ctx->fpr[5] = ctx->fpr[12];

label_80068AAC:
    ctx->pc = 0x80068AACu;
    // 80068AAC: b       0x80068ACC
    {
            goto label_80068ACC;
    }

label_80068AB0:
    ctx->pc = 0x80068AB0u;
    ctx->downcount -= 2;
    // 80068AB0: fmr    f5, f9
    if (!ppc_fp_available_inline(ctx, 0x80068AB0u)) return;
    ctx->fpr[5] = ctx->fpr[9];

label_80068AB4:
    ctx->pc = 0x80068AB4u;
    // 80068AB4: b       0x80068ACC
    {
            goto label_80068ACC;
    }

label_80068AB8:
    ctx->pc = 0x80068AB8u;
    ctx->downcount -= 2;
    // 80068AB8: fcmpo   cr0, f6, f12
    if (!ppc_fp_available_inline(ctx, 0x80068AB8u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[6], ctx->fpr[12], true);

label_80068ABC:
    ctx->pc = 0x80068ABCu;
    // 80068ABC: bc    4, 1, 0x80068AC8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80068AC8;
        }
    }

label_80068AC0:
    ctx->pc = 0x80068AC0u;
    ctx->downcount -= 2;
    // 80068AC0: fmr    f5, f12
    if (!ppc_fp_available_inline(ctx, 0x80068AC0u)) return;
    ctx->fpr[5] = ctx->fpr[12];

label_80068AC4:
    ctx->pc = 0x80068AC4u;
    // 80068AC4: b       0x80068ACC
    {
            goto label_80068ACC;
    }

label_80068AC8:
    ctx->pc = 0x80068AC8u;
    ctx->downcount -= 1;
    // 80068AC8: fmr    f5, f6
    if (!ppc_fp_available_inline(ctx, 0x80068AC8u)) return;
    ctx->fpr[5] = ctx->fpr[6];

label_80068ACC:
    ctx->pc = 0x80068ACCu;
    ctx->downcount -= 2;
    // 80068ACC: fcmpo   cr0, f1, f5
    if (!ppc_fp_available_inline(ctx, 0x80068ACCu)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[1], ctx->fpr[5], true);

label_80068AD0:
    ctx->pc = 0x80068AD0u;
    // 80068AD0: bc    12, 0, 0x80068B20
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80068B20;
        }
    }

label_80068AD4:
    ctx->pc = 0x80068AD4u;
    ctx->downcount -= 2;
    // 80068AD4: fcmpo   cr0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x80068AD4u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[1], ctx->fpr[0], true);

label_80068AD8:
    ctx->pc = 0x80068AD8u;
    // 80068AD8: bc    12, 1, 0x80068B20
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80068B20;
        }
    }

label_80068ADC:
    ctx->pc = 0x80068ADCu;
    ctx->downcount -= 2;
    // 80068ADC: fcmpo   cr0, f8, f11
    if (!ppc_fp_available_inline(ctx, 0x80068ADCu)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[8], ctx->fpr[11], true);

label_80068AE0:
    ctx->pc = 0x80068AE0u;
    // 80068AE0: bc    4, 1, 0x80068AFC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80068AFC;
        }
    }

label_80068AE4:
    ctx->pc = 0x80068AE4u;
    ctx->downcount -= 2;
    // 80068AE4: fcmpo   cr0, f11, f30
    if (!ppc_fp_available_inline(ctx, 0x80068AE4u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[11], ctx->fpr[30], true);

label_80068AE8:
    ctx->pc = 0x80068AE8u;
    // 80068AE8: bc    4, 1, 0x80068AF4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80068AF4;
        }
    }

label_80068AEC:
    ctx->pc = 0x80068AECu;
    ctx->downcount -= 2;
    // 80068AEC: fmr    f0, f30
    if (!ppc_fp_available_inline(ctx, 0x80068AECu)) return;
    ctx->fpr[0] = ctx->fpr[30];

label_80068AF0:
    ctx->pc = 0x80068AF0u;
    // 80068AF0: b       0x80068B10
    {
            goto label_80068B10;
    }

label_80068AF4:
    ctx->pc = 0x80068AF4u;
    ctx->downcount -= 2;
    // 80068AF4: fmr    f0, f11
    if (!ppc_fp_available_inline(ctx, 0x80068AF4u)) return;
    ctx->fpr[0] = ctx->fpr[11];

label_80068AF8:
    ctx->pc = 0x80068AF8u;
    // 80068AF8: b       0x80068B10
    {
            goto label_80068B10;
    }

label_80068AFC:
    ctx->pc = 0x80068AFCu;
    ctx->downcount -= 2;
    // 80068AFC: fcmpo   cr0, f8, f30
    if (!ppc_fp_available_inline(ctx, 0x80068AFCu)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[8], ctx->fpr[30], true);

label_80068B00:
    ctx->pc = 0x80068B00u;
    // 80068B00: bc    4, 1, 0x80068B0C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80068B0C;
        }
    }

label_80068B04:
    ctx->pc = 0x80068B04u;
    ctx->downcount -= 2;
    // 80068B04: fmr    f0, f30
    if (!ppc_fp_available_inline(ctx, 0x80068B04u)) return;
    ctx->fpr[0] = ctx->fpr[30];

label_80068B08:
    ctx->pc = 0x80068B08u;
    // 80068B08: b       0x80068B10
    {
            goto label_80068B10;
    }

label_80068B0C:
    ctx->pc = 0x80068B0Cu;
    ctx->downcount -= 1;
    // 80068B0C: fmr    f0, f8
    if (!ppc_fp_available_inline(ctx, 0x80068B0Cu)) return;
    ctx->fpr[0] = ctx->fpr[8];

label_80068B10:
    ctx->pc = 0x80068B10u;
    ctx->downcount -= 2;
    // 80068B10: fcmpo   cr0, f3, f0
    if (!ppc_fp_available_inline(ctx, 0x80068B10u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[3], ctx->fpr[0], true);

label_80068B14:
    ctx->pc = 0x80068B14u;
    // 80068B14: bc    12, 0, 0x80068B20
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80068B20;
        }
    }

label_80068B18:
    ctx->pc = 0x80068B18u;
    ctx->downcount -= 2;
    // 80068B18: fcmpo   cr0, f3, f4
    if (!ppc_fp_available_inline(ctx, 0x80068B18u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[3], ctx->fpr[4], true);

label_80068B1C:
    ctx->pc = 0x80068B1Cu;
    // 80068B1C: bc    4, 1, 0x80068B28
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80068B28;
        }
    }

label_80068B20:
    ctx->pc = 0x80068B20u;
    ctx->downcount -= 2;
    // 80068B20: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80068B24:
    ctx->pc = 0x80068B24u;
    // 80068B24: b       0x80068BB0
    {
            goto label_80068BB0;
    }

label_80068B28:
    ctx->pc = 0x80068B28u;
    ctx->downcount -= 3;
    // 80068B28: lfs     f0, -27176(r2)
    if (!ppc_fp_available_inline(ctx, 0x80068B28u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-27176);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80068B2C:
    ctx->pc = 0x80068B2Cu;
    // 80068B2C: fcmpu   cr0, f31, f0
    if (!ppc_fp_available_inline(ctx, 0x80068B2Cu)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[31], ctx->fpr[0], false);

label_80068B30:
    ctx->pc = 0x80068B30u;
    // 80068B30: bc    4, 2, 0x80068B64
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80068B64;
        }
    }

label_80068B34:
    ctx->pc = 0x80068B34u;
    ctx->downcount -= 2;
    // 80068B34: fcmpu   cr0, f26, f0
    if (!ppc_fp_available_inline(ctx, 0x80068B34u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[26], ctx->fpr[0], false);

label_80068B38:
    ctx->pc = 0x80068B38u;
    // 80068B38: bc    4, 2, 0x80068B64
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80068B64;
        }
    }

label_80068B3C:
    ctx->pc = 0x80068B3Cu;
    ctx->downcount -= 2;
    // 80068B3C: fcmpu   cr0, f24, f0
    if (!ppc_fp_available_inline(ctx, 0x80068B3Cu)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[24], ctx->fpr[0], false);

label_80068B40:
    ctx->pc = 0x80068B40u;
    // 80068B40: bc    4, 2, 0x80068B64
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80068B64;
        }
    }

label_80068B44:
    ctx->pc = 0x80068B44u;
    ctx->downcount -= 2;
    // 80068B44: fcmpu   cr0, f7, f10
    if (!ppc_fp_available_inline(ctx, 0x80068B44u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[7], ctx->fpr[10], false);

label_80068B48:
    ctx->pc = 0x80068B48u;
    // 80068B48: bc    4, 2, 0x80068B5C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80068B5C;
        }
    }

label_80068B4C:
    ctx->pc = 0x80068B4Cu;
    ctx->downcount -= 2;
    // 80068B4C: fcmpu   cr0, f7, f13
    if (!ppc_fp_available_inline(ctx, 0x80068B4Cu)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[7], ctx->fpr[13], false);

label_80068B50:
    ctx->pc = 0x80068B50u;
    // 80068B50: bc    4, 2, 0x80068B5C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80068B5C;
        }
    }

label_80068B54:
    ctx->pc = 0x80068B54u;
    ctx->downcount -= 2;
    // 80068B54: lfs     f26, -27160(r2)
    if (!ppc_fp_available_inline(ctx, 0x80068B54u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-27160);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[26] = value;
        ctx->ps1[26] = value;
    }

label_80068B58:
    ctx->pc = 0x80068B58u;
    // 80068B58: b       0x80068B64
    {
            goto label_80068B64;
    }

label_80068B5C:
    ctx->pc = 0x80068B5Cu;
    ctx->downcount -= 2;
    // 80068B5C: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80068B60:
    ctx->pc = 0x80068B60u;
    // 80068B60: b       0x80068BB0
    {
            goto label_80068BB0;
    }

label_80068B64:
    ctx->pc = 0x80068B64u;
    ctx->downcount -= 45;
    // 80068B64: fsubs   f0, f2, f7
    if (!ppc_fp_available_inline(ctx, 0x80068B64u)) return;
    ppc_fsubs(ctx, 0, 2, 7);

label_80068B68:
    ctx->pc = 0x80068B68u;
    // 80068B68: fsubs   f4, f1, f6
    if (!ppc_fp_available_inline(ctx, 0x80068B68u)) return;
    ppc_fsubs(ctx, 4, 1, 6);

label_80068B6C:
    ctx->pc = 0x80068B6Cu;
    // 80068B6C: fneg    f25, f26
    if (!ppc_fp_available_inline(ctx, 0x80068B6Cu)) return;
    ctx->fpr[25] = dolrecomp_f64_from_bits(dolrecomp_f64_to_bits(ctx->fpr[26]) ^ 0x8000000000000000ull);

label_80068B70:
    ctx->pc = 0x80068B70u;
    // 80068B70: fmuls   f0, f26, f0
    if (!ppc_fp_available_inline(ctx, 0x80068B70u)) return;
    ppc_fmuls(ctx, 0, 26, 0);

label_80068B74:
    ctx->pc = 0x80068B74u;
    // 80068B74: fsubs   f3, f3, f8
    if (!ppc_fp_available_inline(ctx, 0x80068B74u)) return;
    ppc_fsubs(ctx, 3, 3, 8);

label_80068B78:
    ctx->pc = 0x80068B78u;
    // 80068B78: fdivs   f1, f24, f25
    if (!ppc_fp_available_inline(ctx, 0x80068B78u)) return;
    ppc_fdivs(ctx, 1, 24, 25);

label_80068B7C:
    ctx->pc = 0x80068B7Cu;
    // 80068B7C: fmadds f0, f31, f4, f0
    if (!ppc_fp_available_inline(ctx, 0x80068B7Cu)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[31], ctx->fpr[4], ctx->fpr[0], true, false, false, &result))
            ctx->fpr[0] = ctx->ps1[0] = result;
    }

label_80068B80:
    ctx->pc = 0x80068B80u;
    // 80068B80: fmadds f0, f24, f3, f0
    if (!ppc_fp_available_inline(ctx, 0x80068B80u)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[24], ctx->fpr[3], ctx->fpr[0], true, false, false, &result))
            ctx->fpr[0] = ctx->ps1[0] = result;
    }

label_80068B84:
    ctx->pc = 0x80068B84u;
    // 80068B84: fdivs   f0, f0, f25
    if (!ppc_fp_available_inline(ctx, 0x80068B84u)) return;
    ppc_fdivs(ctx, 0, 0, 25);

label_80068B88:
    ctx->pc = 0x80068B88u;
    // 80068B88: fadds   f0, f2, f0
    if (!ppc_fp_available_inline(ctx, 0x80068B88u)) return;
    ppc_fadds(ctx, 0, 2, 0);

label_80068B8C:
    ctx->pc = 0x80068B8Cu;
    // 80068B8C: lfs     f2, -27160(r2)
    if (!ppc_fp_available_inline(ctx, 0x80068B8Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-27160);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_80068B90:
    ctx->pc = 0x80068B90u;
    // 80068B90: stfs     f0, 0(r6)
    if (!ppc_fp_available_inline(ctx, 0x80068B90u)) return;
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80068B94:
    ctx->pc = 0x80068B94u;
    // 80068B94: bl      0x800A7DC8
    {
            ctx->lr = 0x80068B98u;
            ctx->pc = 0x800A7DC8u;
            return;
    }

label_80068B98:
    ctx->pc = 0x80068B98u;
    ctx->downcount -= 20;
    // 80068B98: stfs     f1, 0(r30)
    if (!ppc_fp_available_inline(ctx, 0x80068B98u)) return;
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_80068B9C:
    ctx->pc = 0x80068B9Cu;
    // 80068B9C: fdivs   f1, f31, f25
    if (!ppc_fp_available_inline(ctx, 0x80068B9Cu)) return;
    ppc_fdivs(ctx, 1, 31, 25);

label_80068BA0:
    ctx->pc = 0x80068BA0u;
    // 80068BA0: lfs     f2, -27160(r2)
    if (!ppc_fp_available_inline(ctx, 0x80068BA0u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-27160);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_80068BA4:
    ctx->pc = 0x80068BA4u;
    // 80068BA4: bl      0x800A7DC8
    {
            ctx->lr = 0x80068BA8u;
            ctx->pc = 0x800A7DC8u;
            return;
    }

label_80068BA8:
    ctx->pc = 0x80068BA8u;
    ctx->downcount -= 2;
    // 80068BA8: stfs     f1, 0(r31)
    if (!ppc_fp_available_inline(ctx, 0x80068BA8u)) return;
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_80068BAC:
    ctx->pc = 0x80068BACu;
    // 80068BAC: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80068BB0:
    ctx->pc = 0x80068BB0u;
    ctx->downcount -= 23;
    // 80068BB0: psq_l   f31, 136(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x80068BB0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(136);
        ppc_psq_load_inline(ctx, 31u, ea, false, 0u, false, 0x80068BB0u);
        if (ctx->exception) return;
    }

label_80068BB4:
    ctx->pc = 0x80068BB4u;
    // 80068BB4: lfd     f31, 128(r1)
    if (!ppc_fp_available_inline(ctx, 0x80068BB4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(128);
        ctx->fpr[31] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80068BB8:
    ctx->pc = 0x80068BB8u;
    // 80068BB8: psq_l   f30, 120(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x80068BB8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(120);
        ppc_psq_load_inline(ctx, 30u, ea, false, 0u, false, 0x80068BB8u);
        if (ctx->exception) return;
    }

label_80068BBC:
    ctx->pc = 0x80068BBCu;
    // 80068BBC: lfd     f30, 112(r1)
    if (!ppc_fp_available_inline(ctx, 0x80068BBCu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(112);
        ctx->fpr[30] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80068BC0:
    ctx->pc = 0x80068BC0u;
    // 80068BC0: psq_l   f29, 104(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x80068BC0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ppc_psq_load_inline(ctx, 29u, ea, false, 0u, false, 0x80068BC0u);
        if (ctx->exception) return;
    }

label_80068BC4:
    ctx->pc = 0x80068BC4u;
    // 80068BC4: lfd     f29, 96(r1)
    if (!ppc_fp_available_inline(ctx, 0x80068BC4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(96);
        ctx->fpr[29] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80068BC8:
    ctx->pc = 0x80068BC8u;
    // 80068BC8: psq_l   f28, 88(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x80068BC8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(88);
        ppc_psq_load_inline(ctx, 28u, ea, false, 0u, false, 0x80068BC8u);
        if (ctx->exception) return;
    }

label_80068BCC:
    ctx->pc = 0x80068BCCu;
    // 80068BCC: lfd     f28, 80(r1)
    if (!ppc_fp_available_inline(ctx, 0x80068BCCu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(80);
        ctx->fpr[28] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80068BD0:
    ctx->pc = 0x80068BD0u;
    // 80068BD0: psq_l   f27, 72(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x80068BD0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(72);
        ppc_psq_load_inline(ctx, 27u, ea, false, 0u, false, 0x80068BD0u);
        if (ctx->exception) return;
    }

label_80068BD4:
    ctx->pc = 0x80068BD4u;
    // 80068BD4: lfd     f27, 64(r1)
    if (!ppc_fp_available_inline(ctx, 0x80068BD4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(64);
        ctx->fpr[27] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80068BD8:
    ctx->pc = 0x80068BD8u;
    // 80068BD8: psq_l   f26, 56(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x80068BD8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(56);
        ppc_psq_load_inline(ctx, 26u, ea, false, 0u, false, 0x80068BD8u);
        if (ctx->exception) return;
    }

label_80068BDC:
    ctx->pc = 0x80068BDCu;
    // 80068BDC: lfd     f26, 48(r1)
    if (!ppc_fp_available_inline(ctx, 0x80068BDCu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        ctx->fpr[26] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80068BE0:
    ctx->pc = 0x80068BE0u;
    // 80068BE0: psq_l   f25, 40(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x80068BE0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        ppc_psq_load_inline(ctx, 25u, ea, false, 0u, false, 0x80068BE0u);
        if (ctx->exception) return;
    }

label_80068BE4:
    ctx->pc = 0x80068BE4u;
    // 80068BE4: lfd     f25, 32(r1)
    if (!ppc_fp_available_inline(ctx, 0x80068BE4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        ctx->fpr[25] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80068BE8:
    ctx->pc = 0x80068BE8u;
    // 80068BE8: psq_l   f24, 24(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x80068BE8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ppc_psq_load_inline(ctx, 24u, ea, false, 0u, false, 0x80068BE8u);
        if (ctx->exception) return;
    }

label_80068BEC:
    ctx->pc = 0x80068BECu;
    // 80068BEC: lfd     f24, 16(r1)
    if (!ppc_fp_available_inline(ctx, 0x80068BECu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->fpr[24] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80068BF0:
    ctx->pc = 0x80068BF0u;
    // 80068BF0: lwz     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80068BF4:
    ctx->pc = 0x80068BF4u;
    // 80068BF4: lwz     r0, 148(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(148);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80068BF8:
    ctx->pc = 0x80068BF8u;
    // 80068BF8: lwz     r30, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_80068BFC:
    ctx->pc = 0x80068BFCu;
    // 80068BFC: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80068C00:
    ctx->pc = 0x80068C00u;
    // 80068C00: addi    r1, r1, 144
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(144);

label_80068C04:
    ctx->pc = 0x80068C04u;
    // 80068C04: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_80068C08:
    ctx->pc = 0x80068C08u;
    ctx->downcount -= 49;
    // 80068C08: stwu     r1, -144(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-144);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80068C0C:
    ctx->pc = 0x80068C0Cu;
    // 80068C0C: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80068C10:
    ctx->pc = 0x80068C10u;
    // 80068C10: stw     r0, 148(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(148);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80068C14:
    ctx->pc = 0x80068C14u;
    // 80068C14: stfd     f31, 128(r1)
    if (!ppc_fp_available_inline(ctx, 0x80068C14u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(128);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[31]));
    }

label_80068C18:
    ctx->pc = 0x80068C18u;
    // 80068C18: psq_st   f31, 136(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x80068C18u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(136);
        ppc_psq_store_inline(ctx, 31u, ea, false, 0u, false, 0x80068C18u);
        if (ctx->exception) return;
    }

label_80068C1C:
    ctx->pc = 0x80068C1Cu;
    // 80068C1C: stfd     f30, 112(r1)
    if (!ppc_fp_available_inline(ctx, 0x80068C1Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(112);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[30]));
    }

label_80068C20:
    ctx->pc = 0x80068C20u;
    // 80068C20: psq_st   f30, 120(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x80068C20u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(120);
        ppc_psq_store_inline(ctx, 30u, ea, false, 0u, false, 0x80068C20u);
        if (ctx->exception) return;
    }

label_80068C24:
    ctx->pc = 0x80068C24u;
    // 80068C24: stfd     f29, 96(r1)
    if (!ppc_fp_available_inline(ctx, 0x80068C24u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(96);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[29]));
    }

label_80068C28:
    ctx->pc = 0x80068C28u;
    // 80068C28: psq_st   f29, 104(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x80068C28u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ppc_psq_store_inline(ctx, 29u, ea, false, 0u, false, 0x80068C28u);
        if (ctx->exception) return;
    }

label_80068C2C:
    ctx->pc = 0x80068C2Cu;
    // 80068C2C: stfd     f28, 80(r1)
    if (!ppc_fp_available_inline(ctx, 0x80068C2Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(80);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[28]));
    }

label_80068C30:
    ctx->pc = 0x80068C30u;
    // 80068C30: psq_st   f28, 88(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x80068C30u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(88);
        ppc_psq_store_inline(ctx, 28u, ea, false, 0u, false, 0x80068C30u);
        if (ctx->exception) return;
    }

label_80068C34:
    ctx->pc = 0x80068C34u;
    // 80068C34: stfd     f27, 64(r1)
    if (!ppc_fp_available_inline(ctx, 0x80068C34u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(64);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[27]));
    }

label_80068C38:
    ctx->pc = 0x80068C38u;
    // 80068C38: psq_st   f27, 72(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x80068C38u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(72);
        ppc_psq_store_inline(ctx, 27u, ea, false, 0u, false, 0x80068C38u);
        if (ctx->exception) return;
    }

label_80068C3C:
    ctx->pc = 0x80068C3Cu;
    // 80068C3C: stfd     f26, 48(r1)
    if (!ppc_fp_available_inline(ctx, 0x80068C3Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[26]));
    }

label_80068C40:
    ctx->pc = 0x80068C40u;
    // 80068C40: psq_st   f26, 56(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x80068C40u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(56);
        ppc_psq_store_inline(ctx, 26u, ea, false, 0u, false, 0x80068C40u);
        if (ctx->exception) return;
    }

label_80068C44:
    ctx->pc = 0x80068C44u;
    // 80068C44: stfd     f25, 32(r1)
    if (!ppc_fp_available_inline(ctx, 0x80068C44u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[25]));
    }

label_80068C48:
    ctx->pc = 0x80068C48u;
    // 80068C48: psq_st   f25, 40(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x80068C48u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        ppc_psq_store_inline(ctx, 25u, ea, false, 0u, false, 0x80068C48u);
        if (ctx->exception) return;
    }

label_80068C4C:
    ctx->pc = 0x80068C4Cu;
    // 80068C4C: stfd     f24, 16(r1)
    if (!ppc_fp_available_inline(ctx, 0x80068C4Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[24]));
    }

label_80068C50:
    ctx->pc = 0x80068C50u;
    // 80068C50: psq_st   f24, 24(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x80068C50u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ppc_psq_store_inline(ctx, 24u, ea, false, 0u, false, 0x80068C50u);
        if (ctx->exception) return;
    }

label_80068C54:
    ctx->pc = 0x80068C54u;
    // 80068C54: stw     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80068C58:
    ctx->pc = 0x80068C58u;
    // 80068C58: stw     r30, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80068C5C:
    ctx->pc = 0x80068C5Cu;
    // 80068C5C: lfs     f27, 4(r3)
    if (!ppc_fp_available_inline(ctx, 0x80068C5Cu)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[27] = value;
        ctx->ps1[27] = value;
    }

label_80068C60:
    ctx->pc = 0x80068C60u;
    // 80068C60: or   r30, r7, r7
    {
        ctx->gpr[30] = ctx->gpr[7] | ctx->gpr[7];
    }

label_80068C64:
    ctx->pc = 0x80068C64u;
    // 80068C64: lfs     f0, 4(r4)
    if (!ppc_fp_available_inline(ctx, 0x80068C64u)) return;
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(4);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80068C68:
    ctx->pc = 0x80068C68u;
    // 80068C68: or   r31, r8, r8
    {
        ctx->gpr[31] = ctx->gpr[8] | ctx->gpr[8];
    }

label_80068C6C:
    ctx->pc = 0x80068C6Cu;
    // 80068C6C: lfs     f29, 8(r3)
    if (!ppc_fp_available_inline(ctx, 0x80068C6Cu)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[29] = value;
        ctx->ps1[29] = value;
    }

label_80068C70:
    ctx->pc = 0x80068C70u;
    // 80068C70: lfs     f7, 8(r5)
    if (!ppc_fp_available_inline(ctx, 0x80068C70u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(8);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[7] = value;
        ctx->ps1[7] = value;
    }

label_80068C74:
    ctx->pc = 0x80068C74u;
    // 80068C74: fsubs   f31, f27, f0
    if (!ppc_fp_available_inline(ctx, 0x80068C74u)) return;
    ppc_fsubs(ctx, 31, 27, 0);

label_80068C78:
    ctx->pc = 0x80068C78u;
    // 80068C78: lfs     f5, 8(r4)
    if (!ppc_fp_available_inline(ctx, 0x80068C78u)) return;
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(8);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[5] = value;
        ctx->ps1[5] = value;
    }

label_80068C7C:
    ctx->pc = 0x80068C7Cu;
    // 80068C7C: fsubs   f8, f7, f29
    if (!ppc_fp_available_inline(ctx, 0x80068C7Cu)) return;
    ppc_fsubs(ctx, 8, 7, 29);

label_80068C80:
    ctx->pc = 0x80068C80u;
    // 80068C80: lfs     f0, 4(r5)
    if (!ppc_fp_available_inline(ctx, 0x80068C80u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(4);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80068C84:
    ctx->pc = 0x80068C84u;
    // 80068C84: lfs     f26, 0(r3)
    if (!ppc_fp_available_inline(ctx, 0x80068C84u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[26] = value;
        ctx->ps1[26] = value;
    }

label_80068C88:
    ctx->pc = 0x80068C88u;
    // 80068C88: fsubs   f10, f29, f5
    if (!ppc_fp_available_inline(ctx, 0x80068C88u)) return;
    ppc_fsubs(ctx, 10, 29, 5);

label_80068C8C:
    ctx->pc = 0x80068C8Cu;
    // 80068C8C: lfs     f4, 0(r4)
    if (!ppc_fp_available_inline(ctx, 0x80068C8Cu)) return;
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[4] = value;
        ctx->ps1[4] = value;
    }

label_80068C90:
    ctx->pc = 0x80068C90u;
    // 80068C90: fsubs   f12, f0, f27
    if (!ppc_fp_available_inline(ctx, 0x80068C90u)) return;
    ppc_fsubs(ctx, 12, 0, 27);

label_80068C94:
    ctx->pc = 0x80068C94u;
    // 80068C94: lfs     f6, 0(r5)
    if (!ppc_fp_available_inline(ctx, 0x80068C94u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[6] = value;
        ctx->ps1[6] = value;
    }

label_80068C98:
    ctx->pc = 0x80068C98u;
    // 80068C98: fsubs   f9, f26, f4
    if (!ppc_fp_available_inline(ctx, 0x80068C98u)) return;
    ppc_fsubs(ctx, 9, 26, 4);

label_80068C9C:
    ctx->pc = 0x80068C9Cu;
    // 80068C9C: fmuls   f11, f8, f31
    if (!ppc_fp_available_inline(ctx, 0x80068C9Cu)) return;
    ppc_fmuls(ctx, 11, 8, 31);

label_80068CA0:
    ctx->pc = 0x80068CA0u;
    // 80068CA0: lfs     f0, -27176(r2)
    if (!ppc_fp_available_inline(ctx, 0x80068CA0u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-27176);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80068CA4:
    ctx->pc = 0x80068CA4u;
    // 80068CA4: fsubs   f25, f6, f26
    if (!ppc_fp_available_inline(ctx, 0x80068CA4u)) return;
    ppc_fsubs(ctx, 25, 6, 26);

label_80068CA8:
    ctx->pc = 0x80068CA8u;
    // 80068CA8: fmuls   f13, f12, f9
    if (!ppc_fp_available_inline(ctx, 0x80068CA8u)) return;
    ppc_fmuls(ctx, 13, 12, 9);

label_80068CAC:
    ctx->pc = 0x80068CACu;
    // 80068CAC: fmsubs f30, f12, f10, f11
    if (!ppc_fp_available_inline(ctx, 0x80068CACu)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[12], ctx->fpr[10], ctx->fpr[11], true, true, false, &result))
            ctx->fpr[30] = ctx->ps1[30] = result;
    }

label_80068CB0:
    ctx->pc = 0x80068CB0u;
    // 80068CB0: fmuls   f28, f25, f10
    if (!ppc_fp_available_inline(ctx, 0x80068CB0u)) return;
    ppc_fmuls(ctx, 28, 25, 10);

label_80068CB4:
    ctx->pc = 0x80068CB4u;
    // 80068CB4: fsubs   f11, f4, f6
    if (!ppc_fp_available_inline(ctx, 0x80068CB4u)) return;
    ppc_fsubs(ctx, 11, 4, 6);

label_80068CB8:
    ctx->pc = 0x80068CB8u;
    // 80068CB8: fcmpu   cr0, f30, f0
    if (!ppc_fp_available_inline(ctx, 0x80068CB8u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[30], ctx->fpr[0], false);

label_80068CBC:
    ctx->pc = 0x80068CBCu;
    // 80068CBC: fsubs   f12, f5, f7
    if (!ppc_fp_available_inline(ctx, 0x80068CBCu)) return;
    ppc_fsubs(ctx, 12, 5, 7);

label_80068CC0:
    ctx->pc = 0x80068CC0u;
    // 80068CC0: fmsubs f24, f8, f9, f28
    if (!ppc_fp_available_inline(ctx, 0x80068CC0u)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[8], ctx->fpr[9], ctx->fpr[28], true, true, false, &result))
            ctx->fpr[24] = ctx->ps1[24] = result;
    }

label_80068CC4:
    ctx->pc = 0x80068CC4u;
    // 80068CC4: fmsubs f13, f25, f31, f13
    if (!ppc_fp_available_inline(ctx, 0x80068CC4u)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[25], ctx->fpr[31], ctx->fpr[13], true, true, false, &result))
            ctx->fpr[13] = ctx->ps1[13] = result;
    }

label_80068CC8:
    ctx->pc = 0x80068CC8u;
    // 80068CC8: bc    4, 2, 0x80068CE4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80068CE4;
        }
    }

label_80068CCC:
    ctx->pc = 0x80068CCCu;
    ctx->downcount -= 2;
    // 80068CCC: fcmpu   cr0, f24, f0
    if (!ppc_fp_available_inline(ctx, 0x80068CCCu)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[24], ctx->fpr[0], false);

label_80068CD0:
    ctx->pc = 0x80068CD0u;
    // 80068CD0: bc    4, 2, 0x80068CE4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80068CE4;
        }
    }

label_80068CD4:
    ctx->pc = 0x80068CD4u;
    ctx->downcount -= 2;
    // 80068CD4: fcmpu   cr0, f13, f0
    if (!ppc_fp_available_inline(ctx, 0x80068CD4u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[13], ctx->fpr[0], false);

label_80068CD8:
    ctx->pc = 0x80068CD8u;
    // 80068CD8: bc    4, 2, 0x80068CE4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80068CE4;
        }
    }

label_80068CDC:
    ctx->pc = 0x80068CDCu;
    ctx->downcount -= 2;
    // 80068CDC: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80068CE0:
    ctx->pc = 0x80068CE0u;
    // 80068CE0: b       0x80068DBC
    {
            goto label_80068DBC;
    }

label_80068CE4:
    ctx->pc = 0x80068CE4u;
    ctx->downcount -= 12;
    // 80068CE4: fsubs   f28, f2, f27
    if (!ppc_fp_available_inline(ctx, 0x80068CE4u)) return;
    ppc_fsubs(ctx, 28, 2, 27);

label_80068CE8:
    ctx->pc = 0x80068CE8u;
    // 80068CE8: lfs     f0, -27176(r2)
    if (!ppc_fp_available_inline(ctx, 0x80068CE8u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-27176);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80068CEC:
    ctx->pc = 0x80068CECu;
    // 80068CEC: fsubs   f26, f1, f26
    if (!ppc_fp_available_inline(ctx, 0x80068CECu)) return;
    ppc_fsubs(ctx, 26, 1, 26);

label_80068CF0:
    ctx->pc = 0x80068CF0u;
    // 80068CF0: fsubs   f27, f3, f29
    if (!ppc_fp_available_inline(ctx, 0x80068CF0u)) return;
    ppc_fsubs(ctx, 27, 3, 29);

label_80068CF4:
    ctx->pc = 0x80068CF4u;
    // 80068CF4: fmuls   f28, f24, f28
    if (!ppc_fp_available_inline(ctx, 0x80068CF4u)) return;
    ppc_fmuls(ctx, 28, 24, 28);

label_80068CF8:
    ctx->pc = 0x80068CF8u;
    // 80068CF8: fneg    f31, f24
    if (!ppc_fp_available_inline(ctx, 0x80068CF8u)) return;
    ctx->fpr[31] = dolrecomp_f64_from_bits(dolrecomp_f64_to_bits(ctx->fpr[24]) ^ 0x8000000000000000ull);

label_80068CFC:
    ctx->pc = 0x80068CFCu;
    // 80068CFC: fmadds f28, f30, f26, f28
    if (!ppc_fp_available_inline(ctx, 0x80068CFCu)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[30], ctx->fpr[26], ctx->fpr[28], true, false, false, &result))
            ctx->fpr[28] = ctx->ps1[28] = result;
    }

label_80068D00:
    ctx->pc = 0x80068D00u;
    // 80068D00: fmadds f29, f13, f27, f28
    if (!ppc_fp_available_inline(ctx, 0x80068D00u)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[13], ctx->fpr[27], ctx->fpr[28], true, false, false, &result))
            ctx->fpr[29] = ctx->ps1[29] = result;
    }

label_80068D04:
    ctx->pc = 0x80068D04u;
    // 80068D04: fmuls   f28, f31, f29
    if (!ppc_fp_available_inline(ctx, 0x80068D04u)) return;
    ppc_fmuls(ctx, 28, 31, 29);

label_80068D08:
    ctx->pc = 0x80068D08u;
    // 80068D08: fcmpo   cr0, f28, f0
    if (!ppc_fp_available_inline(ctx, 0x80068D08u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[28], ctx->fpr[0], true);

label_80068D0C:
    ctx->pc = 0x80068D0Cu;
    // 80068D0C: cror    2, 1, 2
    {
        u32 a = (ctx->cr >> (31u - 1u)) & 1u;
        u32 b = (ctx->cr >> (31u - 2u)) & 1u;
        u32 mask = 0x80000000u >> 2;
        u32 value = (a | b) & 1u;
        ctx->cr = (ctx->cr & ~mask) | (value ? mask : 0u);
    }

label_80068D10:
    ctx->pc = 0x80068D10u;
    // 80068D10: bc    4, 2, 0x80068D1C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80068D1C;
        }
    }

label_80068D14:
    ctx->pc = 0x80068D14u;
    ctx->downcount -= 2;
    // 80068D14: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80068D18:
    ctx->pc = 0x80068D18u;
    // 80068D18: b       0x80068DBC
    {
            goto label_80068DBC;
    }

label_80068D1C:
    ctx->pc = 0x80068D1Cu;
    ctx->downcount -= 6;
    // 80068D1C: fneg    f28, f8
    if (!ppc_fp_available_inline(ctx, 0x80068D1Cu)) return;
    ctx->fpr[28] = dolrecomp_f64_from_bits(dolrecomp_f64_to_bits(ctx->fpr[8]) ^ 0x8000000000000000ull);

label_80068D20:
    ctx->pc = 0x80068D20u;
    // 80068D20: fmuls   f8, f25, f27
    if (!ppc_fp_available_inline(ctx, 0x80068D20u)) return;
    ppc_fmuls(ctx, 8, 25, 27);

label_80068D24:
    ctx->pc = 0x80068D24u;
    // 80068D24: fmadds f8, f28, f26, f8
    if (!ppc_fp_available_inline(ctx, 0x80068D24u)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[28], ctx->fpr[26], ctx->fpr[8], true, false, false, &result))
            ctx->fpr[8] = ctx->ps1[8] = result;
    }

label_80068D28:
    ctx->pc = 0x80068D28u;
    // 80068D28: fmuls   f8, f29, f8
    if (!ppc_fp_available_inline(ctx, 0x80068D28u)) return;
    ppc_fmuls(ctx, 8, 29, 8);

label_80068D2C:
    ctx->pc = 0x80068D2Cu;
    // 80068D2C: fcmpo   cr0, f8, f0
    if (!ppc_fp_available_inline(ctx, 0x80068D2Cu)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[8], ctx->fpr[0], true);

label_80068D30:
    ctx->pc = 0x80068D30u;
    // 80068D30: bc    4, 0, 0x80068D3C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80068D3C;
        }
    }

label_80068D34:
    ctx->pc = 0x80068D34u;
    ctx->downcount -= 2;
    // 80068D34: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80068D38:
    ctx->pc = 0x80068D38u;
    // 80068D38: b       0x80068DBC
    {
            goto label_80068DBC;
    }

label_80068D3C:
    ctx->pc = 0x80068D3Cu;
    ctx->downcount -= 8;
    // 80068D3C: fsubs   f5, f3, f5
    if (!ppc_fp_available_inline(ctx, 0x80068D3Cu)) return;
    ppc_fsubs(ctx, 5, 3, 5);

label_80068D40:
    ctx->pc = 0x80068D40u;
    // 80068D40: fneg    f10, f10
    if (!ppc_fp_available_inline(ctx, 0x80068D40u)) return;
    ctx->fpr[10] = dolrecomp_f64_from_bits(dolrecomp_f64_to_bits(ctx->fpr[10]) ^ 0x8000000000000000ull);

label_80068D44:
    ctx->pc = 0x80068D44u;
    // 80068D44: fsubs   f8, f1, f4
    if (!ppc_fp_available_inline(ctx, 0x80068D44u)) return;
    ppc_fsubs(ctx, 8, 1, 4);

label_80068D48:
    ctx->pc = 0x80068D48u;
    // 80068D48: fmuls   f4, f9, f5
    if (!ppc_fp_available_inline(ctx, 0x80068D48u)) return;
    ppc_fmuls(ctx, 4, 9, 5);

label_80068D4C:
    ctx->pc = 0x80068D4Cu;
    // 80068D4C: fmadds f4, f10, f8, f4
    if (!ppc_fp_available_inline(ctx, 0x80068D4Cu)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[10], ctx->fpr[8], ctx->fpr[4], true, false, false, &result))
            ctx->fpr[4] = ctx->ps1[4] = result;
    }

label_80068D50:
    ctx->pc = 0x80068D50u;
    // 80068D50: fmuls   f4, f29, f4
    if (!ppc_fp_available_inline(ctx, 0x80068D50u)) return;
    ppc_fmuls(ctx, 4, 29, 4);

label_80068D54:
    ctx->pc = 0x80068D54u;
    // 80068D54: fcmpo   cr0, f4, f0
    if (!ppc_fp_available_inline(ctx, 0x80068D54u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[4], ctx->fpr[0], true);

label_80068D58:
    ctx->pc = 0x80068D58u;
    // 80068D58: bc    4, 0, 0x80068D64
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80068D64;
        }
    }

label_80068D5C:
    ctx->pc = 0x80068D5Cu;
    ctx->downcount -= 2;
    // 80068D5C: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80068D60:
    ctx->pc = 0x80068D60u;
    // 80068D60: b       0x80068DBC
    {
            goto label_80068DBC;
    }

label_80068D64:
    ctx->pc = 0x80068D64u;
    ctx->downcount -= 8;
    // 80068D64: fsubs   f3, f3, f7
    if (!ppc_fp_available_inline(ctx, 0x80068D64u)) return;
    ppc_fsubs(ctx, 3, 3, 7);

label_80068D68:
    ctx->pc = 0x80068D68u;
    // 80068D68: fneg    f5, f12
    if (!ppc_fp_available_inline(ctx, 0x80068D68u)) return;
    ctx->fpr[5] = dolrecomp_f64_from_bits(dolrecomp_f64_to_bits(ctx->fpr[12]) ^ 0x8000000000000000ull);

label_80068D6C:
    ctx->pc = 0x80068D6Cu;
    // 80068D6C: fsubs   f4, f1, f6
    if (!ppc_fp_available_inline(ctx, 0x80068D6Cu)) return;
    ppc_fsubs(ctx, 4, 1, 6);

label_80068D70:
    ctx->pc = 0x80068D70u;
    // 80068D70: fmuls   f1, f11, f3
    if (!ppc_fp_available_inline(ctx, 0x80068D70u)) return;
    ppc_fmuls(ctx, 1, 11, 3);

label_80068D74:
    ctx->pc = 0x80068D74u;
    // 80068D74: fmadds f1, f5, f4, f1
    if (!ppc_fp_available_inline(ctx, 0x80068D74u)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[5], ctx->fpr[4], ctx->fpr[1], true, false, false, &result))
            ctx->fpr[1] = ctx->ps1[1] = result;
    }

label_80068D78:
    ctx->pc = 0x80068D78u;
    // 80068D78: fmuls   f1, f29, f1
    if (!ppc_fp_available_inline(ctx, 0x80068D78u)) return;
    ppc_fmuls(ctx, 1, 29, 1);

label_80068D7C:
    ctx->pc = 0x80068D7Cu;
    // 80068D7C: fcmpo   cr0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x80068D7Cu)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[1], ctx->fpr[0], true);

label_80068D80:
    ctx->pc = 0x80068D80u;
    // 80068D80: bc    4, 0, 0x80068D8C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80068D8C;
        }
    }

label_80068D84:
    ctx->pc = 0x80068D84u;
    ctx->downcount -= 2;
    // 80068D84: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80068D88:
    ctx->pc = 0x80068D88u;
    // 80068D88: b       0x80068DBC
    {
            goto label_80068DBC;
    }

label_80068D8C:
    ctx->pc = 0x80068D8Cu;
    ctx->downcount -= 38;
    // 80068D8C: fdivs   f0, f29, f31
    if (!ppc_fp_available_inline(ctx, 0x80068D8Cu)) return;
    ppc_fdivs(ctx, 0, 29, 31);

label_80068D90:
    ctx->pc = 0x80068D90u;
    // 80068D90: fadds   f0, f2, f0
    if (!ppc_fp_available_inline(ctx, 0x80068D90u)) return;
    ppc_fadds(ctx, 0, 2, 0);

label_80068D94:
    ctx->pc = 0x80068D94u;
    // 80068D94: lfs     f2, -27160(r2)
    if (!ppc_fp_available_inline(ctx, 0x80068D94u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-27160);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_80068D98:
    ctx->pc = 0x80068D98u;
    // 80068D98: fdivs   f1, f13, f31
    if (!ppc_fp_available_inline(ctx, 0x80068D98u)) return;
    ppc_fdivs(ctx, 1, 13, 31);

label_80068D9C:
    ctx->pc = 0x80068D9Cu;
    // 80068D9C: stfs     f0, 0(r6)
    if (!ppc_fp_available_inline(ctx, 0x80068D9Cu)) return;
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80068DA0:
    ctx->pc = 0x80068DA0u;
    // 80068DA0: bl      0x800A7DC8
    {
            ctx->lr = 0x80068DA4u;
            ctx->pc = 0x800A7DC8u;
            return;
    }

label_80068DA4:
    ctx->pc = 0x80068DA4u;
    ctx->downcount -= 20;
    // 80068DA4: stfs     f1, 0(r30)
    if (!ppc_fp_available_inline(ctx, 0x80068DA4u)) return;
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_80068DA8:
    ctx->pc = 0x80068DA8u;
    // 80068DA8: fdivs   f1, f30, f31
    if (!ppc_fp_available_inline(ctx, 0x80068DA8u)) return;
    ppc_fdivs(ctx, 1, 30, 31);

label_80068DAC:
    ctx->pc = 0x80068DACu;
    // 80068DAC: lfs     f2, -27160(r2)
    if (!ppc_fp_available_inline(ctx, 0x80068DACu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-27160);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_80068DB0:
    ctx->pc = 0x80068DB0u;
    // 80068DB0: bl      0x800A7DC8
    {
            ctx->lr = 0x80068DB4u;
            ctx->pc = 0x800A7DC8u;
            return;
    }

label_80068DB4:
    ctx->pc = 0x80068DB4u;
    ctx->downcount -= 2;
    // 80068DB4: stfs     f1, 0(r31)
    if (!ppc_fp_available_inline(ctx, 0x80068DB4u)) return;
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_80068DB8:
    ctx->pc = 0x80068DB8u;
    // 80068DB8: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80068DBC:
    ctx->pc = 0x80068DBCu;
    ctx->downcount -= 23;
    // 80068DBC: psq_l   f31, 136(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x80068DBCu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(136);
        ppc_psq_load_inline(ctx, 31u, ea, false, 0u, false, 0x80068DBCu);
        if (ctx->exception) return;
    }

label_80068DC0:
    ctx->pc = 0x80068DC0u;
    // 80068DC0: lfd     f31, 128(r1)
    if (!ppc_fp_available_inline(ctx, 0x80068DC0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(128);
        ctx->fpr[31] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80068DC4:
    ctx->pc = 0x80068DC4u;
    // 80068DC4: psq_l   f30, 120(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x80068DC4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(120);
        ppc_psq_load_inline(ctx, 30u, ea, false, 0u, false, 0x80068DC4u);
        if (ctx->exception) return;
    }

label_80068DC8:
    ctx->pc = 0x80068DC8u;
    // 80068DC8: lfd     f30, 112(r1)
    if (!ppc_fp_available_inline(ctx, 0x80068DC8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(112);
        ctx->fpr[30] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80068DCC:
    ctx->pc = 0x80068DCCu;
    // 80068DCC: psq_l   f29, 104(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x80068DCCu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ppc_psq_load_inline(ctx, 29u, ea, false, 0u, false, 0x80068DCCu);
        if (ctx->exception) return;
    }

label_80068DD0:
    ctx->pc = 0x80068DD0u;
    // 80068DD0: lfd     f29, 96(r1)
    if (!ppc_fp_available_inline(ctx, 0x80068DD0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(96);
        ctx->fpr[29] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80068DD4:
    ctx->pc = 0x80068DD4u;
    // 80068DD4: psq_l   f28, 88(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x80068DD4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(88);
        ppc_psq_load_inline(ctx, 28u, ea, false, 0u, false, 0x80068DD4u);
        if (ctx->exception) return;
    }

label_80068DD8:
    ctx->pc = 0x80068DD8u;
    // 80068DD8: lfd     f28, 80(r1)
    if (!ppc_fp_available_inline(ctx, 0x80068DD8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(80);
        ctx->fpr[28] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80068DDC:
    ctx->pc = 0x80068DDCu;
    // 80068DDC: psq_l   f27, 72(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x80068DDCu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(72);
        ppc_psq_load_inline(ctx, 27u, ea, false, 0u, false, 0x80068DDCu);
        if (ctx->exception) return;
    }

label_80068DE0:
    ctx->pc = 0x80068DE0u;
    // 80068DE0: lfd     f27, 64(r1)
    if (!ppc_fp_available_inline(ctx, 0x80068DE0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(64);
        ctx->fpr[27] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80068DE4:
    ctx->pc = 0x80068DE4u;
    // 80068DE4: psq_l   f26, 56(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x80068DE4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(56);
        ppc_psq_load_inline(ctx, 26u, ea, false, 0u, false, 0x80068DE4u);
        if (ctx->exception) return;
    }

label_80068DE8:
    ctx->pc = 0x80068DE8u;
    // 80068DE8: lfd     f26, 48(r1)
    if (!ppc_fp_available_inline(ctx, 0x80068DE8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        ctx->fpr[26] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80068DEC:
    ctx->pc = 0x80068DECu;
    // 80068DEC: psq_l   f25, 40(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x80068DECu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        ppc_psq_load_inline(ctx, 25u, ea, false, 0u, false, 0x80068DECu);
        if (ctx->exception) return;
    }

label_80068DF0:
    ctx->pc = 0x80068DF0u;
    // 80068DF0: lfd     f25, 32(r1)
    if (!ppc_fp_available_inline(ctx, 0x80068DF0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        ctx->fpr[25] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80068DF4:
    ctx->pc = 0x80068DF4u;
    // 80068DF4: psq_l   f24, 24(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x80068DF4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ppc_psq_load_inline(ctx, 24u, ea, false, 0u, false, 0x80068DF4u);
        if (ctx->exception) return;
    }

label_80068DF8:
    ctx->pc = 0x80068DF8u;
    // 80068DF8: lfd     f24, 16(r1)
    if (!ppc_fp_available_inline(ctx, 0x80068DF8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->fpr[24] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80068DFC:
    ctx->pc = 0x80068DFCu;
    // 80068DFC: lwz     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80068E00:
    ctx->pc = 0x80068E00u;
    // 80068E00: lwz     r0, 148(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(148);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80068E04:
    ctx->pc = 0x80068E04u;
    // 80068E04: lwz     r30, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_80068E08:
    ctx->pc = 0x80068E08u;
    // 80068E08: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80068E0C:
    ctx->pc = 0x80068E0Cu;
    // 80068E0C: addi    r1, r1, 144
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(144);

label_80068E10:
    ctx->pc = 0x80068E10u;
    // 80068E10: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_80068E14:
    ctx->pc = 0x80068E14u;
    ctx->downcount -= 12;
    // 80068E14: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80068E18:
    ctx->pc = 0x80068E18u;
    // 80068E18: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80068E1C:
    ctx->pc = 0x80068E1Cu;
    // 80068E1C: lis     r4, -32711
    ctx->gpr[4] = ((u32)(s32)(-32711) << 16);

label_80068E20:
    ctx->pc = 0x80068E20u;
    // 80068E20: or   r5, r3, r3
    {
        ctx->gpr[5] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80068E24:
    ctx->pc = 0x80068E24u;
    // 80068E24: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80068E28:
    ctx->pc = 0x80068E28u;
    // 80068E28: addi    r4, r4, -9376
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-9376);

label_80068E2C:
    ctx->pc = 0x80068E2Cu;
    // 80068E2C: addis   r4, r4, 10
    ctx->gpr[4] = ctx->gpr[4] + ((u32)(s32)(10) << 16);

label_80068E30:
    ctx->pc = 0x80068E30u;
    // 80068E30: stw     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80068E34:
    ctx->pc = 0x80068E34u;
    // 80068E34: addi    r31, r4, -15416
    ctx->gpr[31] = ctx->gpr[4] + (u32)(s32)(-15416);

label_80068E38:
    ctx->pc = 0x80068E38u;
    // 80068E38: lwz     r3, -14124(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-14124);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80068E3C:
    ctx->pc = 0x80068E3Cu;
    // 80068E3C: or   r4, r31, r31
    {
        ctx->gpr[4] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80068E40:
    ctx->pc = 0x80068E40u;
    // 80068E40: bl      0x800C707C
    {
            ctx->lr = 0x80068E44u;
            ctx->pc = 0x800C707Cu;
            return;
    }

label_80068E44:
    ctx->pc = 0x80068E44u;
    ctx->downcount -= 3;
    // 80068E44: lfs     f0, 0(r31)
    if (!ppc_fp_available_inline(ctx, 0x80068E44u)) return;
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80068E48:
    ctx->pc = 0x80068E48u;
    // 80068E48: fcmpo   cr0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x80068E48u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[1], ctx->fpr[0], true);

label_80068E4C:
    ctx->pc = 0x80068E4Cu;
    // 80068E4C: bc    4, 0, 0x80068E54
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80068E54;
        }
    }

label_80068E50:
    ctx->pc = 0x80068E50u;
    ctx->downcount -= 1;
    // 80068E50: fmr    f1, f0
    if (!ppc_fp_available_inline(ctx, 0x80068E50u)) return;
    ctx->fpr[1] = ctx->fpr[0];

label_80068E54:
    ctx->pc = 0x80068E54u;
    ctx->downcount -= 6;
    // 80068E54: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80068E58:
    ctx->pc = 0x80068E58u;
    // 80068E58: lwz     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80068E5C:
    ctx->pc = 0x80068E5Cu;
    // 80068E5C: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80068E60:
    ctx->pc = 0x80068E60u;
    // 80068E60: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_80068E64:
    ctx->pc = 0x80068E64u;
    // 80068E64: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_80068E68:
    ctx->pc = 0x80068E68u;
    ctx->downcount -= 5;
    // 80068E68: lwz     r0, -24144(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24144);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80068E6C:
    ctx->pc = 0x80068E6Cu;
    // 80068E6C: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_80068E70:
    ctx->pc = 0x80068E70u;
    // 80068E70: add   r3, r0, r3
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_80068E74:
    ctx->pc = 0x80068E74u;
    // 80068E74: stb     r4, 572(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(572);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_80068E78:
    ctx->pc = 0x80068E78u;
    // 80068E78: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_80068E7C:
    ctx->pc = 0x80068E7Cu;
    ctx->downcount -= 5;
    // 80068E7C: lwz     r0, -24144(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24144);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80068E80:
    ctx->pc = 0x80068E80u;
    // 80068E80: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80068E84:
    ctx->pc = 0x80068E84u;
    // 80068E84: add   r3, r0, r3
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_80068E88:
    ctx->pc = 0x80068E88u;
    // 80068E88: stb     r4, 572(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(572);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_80068E8C:
    ctx->pc = 0x80068E8Cu;
    // 80068E8C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_80068E90:
    ctx->pc = 0x80068E90u;
    ctx->downcount -= 8;
    // 80068E90: lwz     r4, -24144(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24144);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80068E94:
    ctx->pc = 0x80068E94u;
    // 80068E94: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_80068E98:
    ctx->pc = 0x80068E98u;
    // 80068E98: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80068E9C:
    ctx->pc = 0x80068E9Cu;
    // 80068E9C: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80068EA0:
    ctx->pc = 0x80068EA0u;
    // 80068EA0: lwz     r6, 156(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(156);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80068EA4:
    ctx->pc = 0x80068EA4u;
    // 80068EA4: stb     r0, 6400(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(6400);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80068EA8:
    ctx->pc = 0x80068EA8u;
    // 80068EA8: or   r4, r6, r6
    {
        ctx->gpr[4] = ctx->gpr[6] | ctx->gpr[6];
    }

label_80068EAC:
    ctx->pc = 0x80068EACu;
    // 80068EAC: b       0x80068EBC
    {
            goto label_80068EBC;
    }

label_80068EB0:
    loop_80068EB0(ctx);
    if (ctx->pc == 0x80068EC8u) goto label_80068EC8;
    return;
label_80068EB4:
    // 80068EB4: addi    r4, r4, 2
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(2);

label_80068EB8:
    // 80068EB8: addi    r5, r5, 1
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(1);

label_80068EBC:
    ctx->pc = 0x80068EBCu;
    ctx->downcount -= 3;
    // 80068EBC: lha     r0, 2(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(2);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_80068EC0:
    // 80068EC0: cmpw    r5, r0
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

label_80068EC4:
    // 80068EC4: bc    12, 0, 0x80068EB0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80068EB0u;
                return;
            }
            goto label_80068EB0;
        }
    }

label_80068EC8:
    ctx->pc = 0x80068EC8u;
    ctx->downcount -= 3;
    // 80068EC8: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80068ECC:
    ctx->pc = 0x80068ECCu;
    // 80068ECC: sth     r0, 1208(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(1208);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80068ED0:
    ctx->pc = 0x80068ED0u;
    // 80068ED0: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_80068ED4:
    ctx->pc = 0x80068ED4u;
    ctx->downcount -= 5;
    // 80068ED4: lwz     r3, -24144(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24144);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80068ED8:
    ctx->pc = 0x80068ED8u;
    // 80068ED8: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_80068EDC:
    ctx->pc = 0x80068EDCu;
    // 80068EDC: lwz     r3, 156(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(156);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80068EE0:
    ctx->pc = 0x80068EE0u;
    // 80068EE0: stb     r0, 6400(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(6400);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80068EE4:
    ctx->pc = 0x80068EE4u;
    // 80068EE4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_80068EE8:
    ctx->pc = 0x80068EE8u;
    ctx->downcount -= 5;
    // 80068EE8: lwz     r3, -24144(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24144);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80068EEC:
    ctx->pc = 0x80068EECu;
    // 80068EEC: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80068EF0:
    ctx->pc = 0x80068EF0u;
    // 80068EF0: lwz     r3, 156(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(156);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80068EF4:
    ctx->pc = 0x80068EF4u;
    // 80068EF4: stb     r0, 6400(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(6400);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80068EF8:
    ctx->pc = 0x80068EF8u;
    // 80068EF8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_80068EFC:
    ctx->pc = 0x80068EFCu;
    ctx->downcount -= 3;
    // 80068EFC: lwz     r4, -24144(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24144);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80068F00:
    ctx->pc = 0x80068F00u;
    // 80068F00: stw     r3, 568(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(568);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80068F04:
    ctx->pc = 0x80068F04u;
    // 80068F04: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_80068F08:
    ctx->pc = 0x80068F08u;
    ctx->downcount -= 5;
    // 80068F08: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80068F0C:
    ctx->pc = 0x80068F0Cu;
    // 80068F0C: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80068F10:
    ctx->pc = 0x80068F10u;
    // 80068F10: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80068F14:
    ctx->pc = 0x80068F14u;
    // 80068F14: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80068F18:
    ctx->pc = 0x80068F18u;
    // 80068F18: bl      0x800641C4
    {
            ctx->lr = 0x80068F1Cu;
            ctx->pc = 0x800641C4u;
            return;
    }

label_80068F1C:
    ctx->pc = 0x80068F1Cu;
    ctx->downcount -= 5;
    // 80068F1C: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80068F20:
    ctx->pc = 0x80068F20u;
    // 80068F20: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80068F24:
    ctx->pc = 0x80068F24u;
    // 80068F24: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_80068F28:
    ctx->pc = 0x80068F28u;
    // 80068F28: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_80068F2C:
    ctx->pc = 0x80068F2Cu;
    ctx->downcount -= 8;
    // 80068F2C: lwz     r4, -24144(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24144);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80068F30:
    ctx->pc = 0x80068F30u;
    // 80068F30: li      r0, 32
    ctx->gpr[0] = (u32)(s32)(32);

label_80068F34:
    ctx->pc = 0x80068F34u;
    // 80068F34: rlwinm r8, r3, 2, 0, 29
    {
        ctx->gpr[8] = dolrecomp_rotl32(ctx->gpr[3], 2u) & 0xFFFFFFFCu;
    }

label_80068F38:
    ctx->pc = 0x80068F38u;
    // 80068F38: li      r10, 0
    ctx->gpr[10] = (u32)(s32)(0);

label_80068F3C:
    ctx->pc = 0x80068F3Cu;
    // 80068F3C: lwz     r11, 216(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(216);
        ctx->gpr[11] = mem_read32(ctx, ea);
    }

label_80068F40:
    ctx->pc = 0x80068F40u;
    // 80068F40: or   r9, r11, r11
    {
        ctx->gpr[9] = ctx->gpr[11] | ctx->gpr[11];
    }

label_80068F44:
    ctx->pc = 0x80068F44u;
    // 80068F44: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_80068F48:
    loop_80068F48(ctx);
    if (ctx->pc == 0x80068FD4u) goto label_80068FD4;
    return;
label_80068F4C:
    // 80068F4C: addi    r7, r10, 12
    ctx->gpr[7] = ctx->gpr[10] + (u32)(s32)(12);

label_80068F50:
    ctx->pc = 0x80068F50u;
    // 80068F50: lwzx    r3, r11, r8
    {
        u32 ea = ctx->gpr[11] + ctx->gpr[8];
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80068F54:
    // 80068F54: addi    r6, r10, 13
    ctx->gpr[6] = ctx->gpr[10] + (u32)(s32)(13);

label_80068F58:
    // 80068F58: addi    r5, r10, 14
    ctx->gpr[5] = ctx->gpr[10] + (u32)(s32)(14);

label_80068F5C:
    // 80068F5C: addi    r0, r10, 15
    ctx->gpr[0] = ctx->gpr[10] + (u32)(s32)(15);

label_80068F60:
    ctx->pc = 0x80068F60u;
    // 80068F60: stbx    r4, r3, r7
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[7];
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_80068F64:
    // 80068F64: addi    r7, r10, 28
    ctx->gpr[7] = ctx->gpr[10] + (u32)(s32)(28);

label_80068F68:
    ctx->pc = 0x80068F68u;
    // 80068F68: lbz     r4, 145(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(145);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_80068F6C:
    ctx->pc = 0x80068F6Cu;
    // 80068F6C: lwzx    r3, r11, r8
    {
        u32 ea = ctx->gpr[11] + ctx->gpr[8];
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80068F70:
    ctx->pc = 0x80068F70u;
    // 80068F70: stbx    r4, r3, r6
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[6];
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_80068F74:
    // 80068F74: addi    r6, r10, 29
    ctx->gpr[6] = ctx->gpr[10] + (u32)(s32)(29);

label_80068F78:
    ctx->pc = 0x80068F78u;
    // 80068F78: lbz     r4, 146(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(146);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_80068F7C:
    ctx->pc = 0x80068F7Cu;
    // 80068F7C: lwzx    r3, r11, r8
    {
        u32 ea = ctx->gpr[11] + ctx->gpr[8];
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80068F80:
    ctx->pc = 0x80068F80u;
    // 80068F80: stbx    r4, r3, r5
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[5];
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_80068F84:
    // 80068F84: addi    r5, r10, 30
    ctx->gpr[5] = ctx->gpr[10] + (u32)(s32)(30);

label_80068F88:
    ctx->pc = 0x80068F88u;
    // 80068F88: lbz     r4, 147(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(147);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_80068F8C:
    ctx->pc = 0x80068F8Cu;
    // 80068F8C: lwzx    r3, r11, r8
    {
        u32 ea = ctx->gpr[11] + ctx->gpr[8];
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80068F90:
    ctx->pc = 0x80068F90u;
    // 80068F90: stbx    r4, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_80068F94:
    // 80068F94: addi    r0, r10, 31
    ctx->gpr[0] = ctx->gpr[10] + (u32)(s32)(31);

label_80068F98:
    // 80068F98: addi    r10, r10, 32
    ctx->gpr[10] = ctx->gpr[10] + (u32)(s32)(32);

label_80068F9C:
    ctx->pc = 0x80068F9Cu;
    // 80068F9C: lbz     r4, 148(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(148);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_80068FA0:
    ctx->pc = 0x80068FA0u;
    // 80068FA0: lwzx    r3, r11, r8
    {
        u32 ea = ctx->gpr[11] + ctx->gpr[8];
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80068FA4:
    ctx->pc = 0x80068FA4u;
    // 80068FA4: stbx    r4, r3, r7
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[7];
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_80068FA8:
    ctx->pc = 0x80068FA8u;
    // 80068FA8: lbz     r4, 149(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(149);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_80068FAC:
    ctx->pc = 0x80068FACu;
    // 80068FAC: lwzx    r3, r11, r8
    {
        u32 ea = ctx->gpr[11] + ctx->gpr[8];
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80068FB0:
    ctx->pc = 0x80068FB0u;
    // 80068FB0: stbx    r4, r3, r6
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[6];
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_80068FB4:
    ctx->pc = 0x80068FB4u;
    // 80068FB4: lbz     r4, 150(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(150);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_80068FB8:
    ctx->pc = 0x80068FB8u;
    // 80068FB8: lwzx    r3, r11, r8
    {
        u32 ea = ctx->gpr[11] + ctx->gpr[8];
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80068FBC:
    ctx->pc = 0x80068FBCu;
    // 80068FBC: stbx    r4, r3, r5
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[5];
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_80068FC0:
    ctx->pc = 0x80068FC0u;
    // 80068FC0: lbz     r4, 151(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(151);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_80068FC4:
    // 80068FC4: addi    r9, r9, 8
    ctx->gpr[9] = ctx->gpr[9] + (u32)(s32)(8);

label_80068FC8:
    ctx->pc = 0x80068FC8u;
    // 80068FC8: lwzx    r3, r11, r8
    {
        u32 ea = ctx->gpr[11] + ctx->gpr[8];
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80068FCC:
    ctx->pc = 0x80068FCCu;
    // 80068FCC: stbx    r4, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_80068FD0:
    // 80068FD0: bc    16, 0, 0x80068F48
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80068F48u;
                return;
            }
            goto label_80068F48;
        }
    }

label_80068FD4:
    ctx->pc = 0x80068FD4u;
    ctx->downcount -= 1;
    // 80068FD4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_80068FD8:
    ctx->pc = 0x80068FD8u;
    ctx->downcount -= 31;
    // 80068FD8: stwu     r1, -208(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-208);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80068FDC:
    ctx->pc = 0x80068FDCu;
    // 80068FDC: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80068FE0:
    ctx->pc = 0x80068FE0u;
    // 80068FE0: stw     r0, 212(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(212);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80068FE4:
    ctx->pc = 0x80068FE4u;
    // 80068FE4: stfd     f31, 192(r1)
    if (!ppc_fp_available_inline(ctx, 0x80068FE4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(192);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[31]));
    }

label_80068FE8:
    ctx->pc = 0x80068FE8u;
    // 80068FE8: psq_st   f31, 200(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x80068FE8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(200);
        ppc_psq_store_inline(ctx, 31u, ea, false, 0u, false, 0x80068FE8u);
        if (ctx->exception) return;
    }

label_80068FEC:
    ctx->pc = 0x80068FECu;
    // 80068FEC: stfd     f30, 176(r1)
    if (!ppc_fp_available_inline(ctx, 0x80068FECu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(176);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[30]));
    }

label_80068FF0:
    ctx->pc = 0x80068FF0u;
    // 80068FF0: psq_st   f30, 184(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x80068FF0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(184);
        ppc_psq_store_inline(ctx, 30u, ea, false, 0u, false, 0x80068FF0u);
        if (ctx->exception) return;
    }

label_80068FF4:
    ctx->pc = 0x80068FF4u;
    // 80068FF4: stfd     f29, 160(r1)
    if (!ppc_fp_available_inline(ctx, 0x80068FF4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(160);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[29]));
    }

label_80068FF8:
    ctx->pc = 0x80068FF8u;
    // 80068FF8: psq_st   f29, 168(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x80068FF8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(168);
        ppc_psq_store_inline(ctx, 29u, ea, false, 0u, false, 0x80068FF8u);
        if (ctx->exception) return;
    }

label_80068FFC:
    ctx->pc = 0x80068FFCu;
    // 80068FFC: stfd     f28, 144(r1)
    if (!ppc_fp_available_inline(ctx, 0x80068FFCu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(144);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[28]));
    }

label_80069000:
    ctx->pc = 0x80069000u;
    // 80069000: psq_st   f28, 152(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x80069000u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(152);
        ppc_psq_store_inline(ctx, 28u, ea, false, 0u, false, 0x80069000u);
        if (ctx->exception) return;
    }

label_80069004:
    ctx->pc = 0x80069004u;
    // 80069004: stfd     f27, 128(r1)
    if (!ppc_fp_available_inline(ctx, 0x80069004u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(128);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[27]));
    }

label_80069008:
    ctx->pc = 0x80069008u;
    // 80069008: psq_st   f27, 136(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x80069008u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(136);
        ppc_psq_store_inline(ctx, 27u, ea, false, 0u, false, 0x80069008u);
        if (ctx->exception) return;
    }

label_8006900C:
    ctx->pc = 0x8006900Cu;
    // 8006900C: stfd     f26, 112(r1)
    if (!ppc_fp_available_inline(ctx, 0x8006900Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(112);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[26]));
    }

label_80069010:
    ctx->pc = 0x80069010u;
    // 80069010: psq_st   f26, 120(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x80069010u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(120);
        ppc_psq_store_inline(ctx, 26u, ea, false, 0u, false, 0x80069010u);
        if (ctx->exception) return;
    }

label_80069014:
    ctx->pc = 0x80069014u;
    // 80069014: stmw     r20, 64(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(64);
        for (u32 r = 20; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_80069018:
    ctx->pc = 0x80069018u;
    // 80069018: lwz     r5, -24144(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24144);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_8006901C:
    ctx->pc = 0x8006901Cu;
    // 8006901C: cmpwi   r4, 1
    {
        s32 val_a = (s32)(ctx->gpr[4]);
        s32 val_b = (s32)(1);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80069020:
    ctx->pc = 0x80069020u;
    // 80069020: or   r22, r3, r3
    {
        ctx->gpr[22] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80069024:
    ctx->pc = 0x80069024u;
    // 80069024: lwz     r20, 132(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(132);
        ctx->gpr[20] = mem_read32(ctx, ea);
    }

label_80069028:
    ctx->pc = 0x80069028u;
    // 80069028: bc    12, 2, 0x80069070
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80069070;
        }
    }

label_8006902C:
    ctx->pc = 0x8006902Cu;
    ctx->downcount -= 1;
    // 8006902C: bc    4, 0, 0x80069428
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80069428;
        }
    }

label_80069030:
    ctx->pc = 0x80069030u;
    ctx->downcount -= 2;
    // 80069030: cmpwi   r4, 0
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

label_80069034:
    ctx->pc = 0x80069034u;
    // 80069034: bc    4, 0, 0x8006903C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8006903C;
        }
    }

label_80069038:
    ctx->pc = 0x80069038u;
    ctx->downcount -= 1;
    // 80069038: b       0x80069428
    {
            goto label_80069428;
    }

label_8006903C:
    ctx->pc = 0x8006903Cu;
    ctx->downcount -= 4;
    // 8006903C: or   r4, r20, r20
    {
        ctx->gpr[4] = ctx->gpr[20] | ctx->gpr[20];
    }

label_80069040:
    ctx->pc = 0x80069040u;
    // 80069040: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80069044:
    ctx->pc = 0x80069044u;
    // 80069044: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80069048:
    ctx->pc = 0x80069048u;
    // 80069048: b       0x80069058
    {
            goto label_80069058;
    }

label_8006904C:
    loop_8006904C(ctx);
    if (ctx->pc == 0x80069064u) goto label_80069064;
    return;
label_80069050:
    // 80069050: addi    r4, r4, 2
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(2);

label_80069054:
    // 80069054: addi    r5, r5, 1
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(1);

label_80069058:
    ctx->pc = 0x80069058u;
    ctx->downcount -= 3;
    // 80069058: lha     r0, 2(r20)
    {
        u32 ea = ctx->gpr[20] + (u32)(s32)(2);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_8006905C:
    // 8006905C: cmpw    r5, r0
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

label_80069060:
    // 80069060: bc    12, 0, 0x8006904C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8006904Cu;
                return;
            }
            goto label_8006904C;
        }
    }

label_80069064:
    ctx->pc = 0x80069064u;
    ctx->downcount -= 3;
    // 80069064: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80069068:
    ctx->pc = 0x80069068u;
    // 80069068: sth     r0, 914(r20)
    {
        u32 ea = ctx->gpr[20] + (u32)(s32)(914);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_8006906C:
    ctx->pc = 0x8006906Cu;
    // 8006906C: b       0x80069428
    {
            goto label_80069428;
    }

label_80069070:
    ctx->pc = 0x80069070u;
    ctx->downcount -= 7;
    // 80069070: lha     r4, 2(r20)
    {
        u32 ea = ctx->gpr[20] + (u32)(s32)(2);
        ctx->gpr[4] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_80069074:
    ctx->pc = 0x80069074u;
    // 80069074: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80069078:
    ctx->pc = 0x80069078u;
    // 80069078: lha     r21, 914(r20)
    {
        u32 ea = ctx->gpr[20] + (u32)(s32)(914);
        ctx->gpr[21] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_8006907C:
    ctx->pc = 0x8006907Cu;
    // 8006907C: mtctr    r4
    ctx->ctr = ctx->gpr[4];

label_80069080:
    ctx->pc = 0x80069080u;
    // 80069080: cmpwi   r4, 0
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

label_80069084:
    ctx->pc = 0x80069084u;
    // 80069084: bc    4, 1, 0x800690B4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800690B4;
        }
    }

label_80069088:
    ctx->downcount -= 5;
    // 80069088: rlwinm r3, r21, 1, 0, 30
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[21], 1u) & 0xFFFFFFFEu;
    }

label_8006908C:
    // 8006908C: addi    r0, r3, 64
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(64);

label_80069090:
    ctx->pc = 0x80069090u;
    // 80069090: lhax    r0, r20, r0
    {
        u32 ea = ctx->gpr[20] + ctx->gpr[0];
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_80069094:
    // 80069094: cmpwi   r0, 0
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

label_80069098:
    // 80069098: bc    12, 2, 0x800690B4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800690B4;
        }
    }

label_8006909C:
    ctx->downcount -= 49;
    // 8006909C: addi    r3, r21, 1
    ctx->gpr[3] = ctx->gpr[21] + (u32)(s32)(1);

label_800690A0:
    // 800690A0: addi    r5, r5, 1
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(1);

label_800690A4:
    // 800690A4: divw   r0, r3, r4
    {
        s32 dividend = (s32)ctx->gpr[3];
        s32 divisor = (s32)ctx->gpr[4];
        bool ov = divisor == 0 || ((u32)dividend == 0x80000000u && divisor == -1);
        ctx->gpr[0] = ov ? ((dividend < 0) ? 0xFFFFFFFFu : 0u) : (u32)(dividend / divisor);
    }

label_800690A8:
    // 800690A8: mullw   r0, r0, r4
    {
        s64 product = (s64)(s32)ctx->gpr[0] * (s64)(s32)ctx->gpr[4];
        ctx->gpr[0] = (u32)product;
    }

label_800690AC:
    // 800690AC: subf   r21, r0, r3
    {
        u32 a = ~ctx->gpr[0];
        u32 b = ctx->gpr[3];
        u32 res = a + b + 1u;
        ctx->gpr[21] = res;
    }

label_800690B0:
    // 800690B0: bc    16, 0, 0x80069088
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80069088u;
                return;
            }
            goto label_80069088;
        }
    }

label_800690B4:
    ctx->pc = 0x800690B4u;
    ctx->downcount -= 2;
    // 800690B4: cmpw    r5, r4
    {
        s32 val_a = (s32)(ctx->gpr[5]);
        s32 val_b = (s32)(ctx->gpr[4]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800690B8:
    ctx->pc = 0x800690B8u;
    // 800690B8: bc    12, 2, 0x80069428
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80069428;
        }
    }

label_800690BC:
    ctx->pc = 0x800690BCu;
    ctx->downcount -= 4;
    // 800690BC: or   r3, r22, r22
    {
        ctx->gpr[3] = ctx->gpr[22] | ctx->gpr[22];
    }

label_800690C0:
    ctx->pc = 0x800690C0u;
    // 800690C0: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_800690C4:
    ctx->pc = 0x800690C4u;
    // 800690C4: li      r5, 3
    ctx->gpr[5] = (u32)(s32)(3);

label_800690C8:
    ctx->pc = 0x800690C8u;
    // 800690C8: bl      0x80063844
    {
            ctx->lr = 0x800690CCu;
            ctx->pc = 0x80063844u;
            return;
    }

label_800690CC:
    ctx->pc = 0x800690CCu;
    ctx->downcount -= 8;
    // 800690CC: rlwinm r0, r21, 1, 0, 30
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[21], 1u) & 0xFFFFFFFEu;
    }

label_800690D0:
    ctx->pc = 0x800690D0u;
    // 800690D0: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_800690D4:
    ctx->pc = 0x800690D4u;
    // 800690D4: add   r4, r20, r0
    {
        u32 a = ctx->gpr[20];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[4] = res;
    }

label_800690D8:
    ctx->pc = 0x800690D8u;
    // 800690D8: or   r3, r22, r22
    {
        ctx->gpr[3] = ctx->gpr[22] | ctx->gpr[22];
    }

label_800690DC:
    ctx->pc = 0x800690DCu;
    // 800690DC: sth     r5, 64(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(64);
        mem_write16(ctx, ea, (u16)ctx->gpr[5]);
    }

label_800690E0:
    ctx->pc = 0x800690E0u;
    // 800690E0: addi    r4, r1, 20
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(20);

label_800690E4:
    ctx->pc = 0x800690E4u;
    // 800690E4: addi    r5, r1, 12
    ctx->gpr[5] = ctx->gpr[1] + (u32)(s32)(12);

label_800690E8:
    ctx->pc = 0x800690E8u;
    // 800690E8: bl      0x8005E2E4
    {
            ctx->lr = 0x800690ECu;
            ctx->pc = 0x8005E2E4u;
            return;
    }

label_800690EC:
    ctx->pc = 0x800690ECu;
    ctx->downcount -= 51;
    // 800690EC: lfs     f3, -27184(r2)
    if (!ppc_fp_available_inline(ctx, 0x800690ECu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-27184);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[3] = value;
        ctx->ps1[3] = value;
    }

label_800690F0:
    ctx->pc = 0x800690F0u;
    // 800690F0: lfs     f0, 28(r1)
    if (!ppc_fp_available_inline(ctx, 0x800690F0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_800690F4:
    ctx->pc = 0x800690F4u;
    // 800690F4: lfs     f2, 20(r1)
    if (!ppc_fp_available_inline(ctx, 0x800690F4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_800690F8:
    ctx->pc = 0x800690F8u;
    // 800690F8: fadds   f0, f3, f0
    if (!ppc_fp_available_inline(ctx, 0x800690F8u)) return;
    ppc_fadds(ctx, 0, 3, 0);

label_800690FC:
    ctx->pc = 0x800690FCu;
    // 800690FC: lfs     f1, -27180(r2)
    if (!ppc_fp_available_inline(ctx, 0x800690FCu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-27180);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80069100:
    ctx->pc = 0x80069100u;
    // 80069100: fadds   f2, f3, f2
    if (!ppc_fp_available_inline(ctx, 0x80069100u)) return;
    ppc_fadds(ctx, 2, 3, 2);

label_80069104:
    ctx->pc = 0x80069104u;
    // 80069104: lwz     r3, -22616(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22616);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80069108:
    ctx->pc = 0x80069108u;
    // 80069108: fdivs   f0, f0, f1
    if (!ppc_fp_available_inline(ctx, 0x80069108u)) return;
    ppc_fdivs(ctx, 0, 0, 1);

label_8006910C:
    ctx->pc = 0x8006910Cu;
    // 8006910C: lwz     r23, 268(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(268);
        ctx->gpr[23] = mem_read32(ctx, ea);
    }

label_80069110:
    ctx->pc = 0x80069110u;
    // 80069110: fdivs   f1, f2, f1
    if (!ppc_fp_available_inline(ctx, 0x80069110u)) return;
    ppc_fdivs(ctx, 1, 2, 1);

label_80069114:
    ctx->pc = 0x80069114u;
    // 80069114: fctiwz    f0, f0
    if (!ppc_fp_available_inline(ctx, 0x80069114u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[0], true, &result)) ctx->fpr[0] = dolrecomp_f64_from_bits(result); }

label_80069118:
    ctx->pc = 0x80069118u;
    // 80069118: fctiwz    f1, f1
    if (!ppc_fp_available_inline(ctx, 0x80069118u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[1], true, &result)) ctx->fpr[1] = dolrecomp_f64_from_bits(result); }

label_8006911C:
    ctx->pc = 0x8006911Cu;
    // 8006911C: stfd     f0, 40(r1)
    if (!ppc_fp_available_inline(ctx, 0x8006911Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_80069120:
    ctx->pc = 0x80069120u;
    // 80069120: stfd     f1, 32(r1)
    if (!ppc_fp_available_inline(ctx, 0x80069120u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[1]));
    }

label_80069124:
    ctx->pc = 0x80069124u;
    // 80069124: lwz     r0, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80069128:
    ctx->pc = 0x80069128u;
    // 80069128: lwz     r3, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8006912C:
    ctx->pc = 0x8006912Cu;
    // 8006912C: rlwinm r0, r0, 6, 0, 25
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 6u) & 0xFFFFFFC0u;
    }

label_80069130:
    ctx->pc = 0x80069130u;
    // 80069130: add   r22, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[22] = res;
    }

label_80069134:
    ctx->pc = 0x80069134u;
    // 80069134: bl      0x80074F2C
    {
            ctx->lr = 0x80069138u;
            ctx->pc = 0x80074F2Cu;
            return;
    }

label_80069138:
    ctx->pc = 0x80069138u;
    ctx->downcount -= 2;
    // 80069138: cmplwi  r3, 0x0000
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

label_8006913C:
    ctx->pc = 0x8006913Cu;
    // 8006913C: bc    12, 2, 0x8006915C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8006915C;
        }
    }

label_80069140:
    ctx->pc = 0x80069140u;
    ctx->downcount -= 3;
    // 80069140: lhz     r0, 0(r23)
    {
        u32 ea = ctx->gpr[23] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80069144:
    ctx->pc = 0x80069144u;
    // 80069144: cmplwi  r0, 0xFFFE
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(0xFFFEu);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80069148:
    ctx->pc = 0x80069148u;
    // 80069148: bc    12, 2, 0x8006915C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8006915C;
        }
    }

label_8006914C:
    ctx->pc = 0x8006914Cu;
    ctx->downcount -= 4;
    // 8006914C: rlwinm r0, r22, 1, 0, 30
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[22], 1u) & 0xFFFFFFFEu;
    }

label_80069150:
    ctx->pc = 0x80069150u;
    // 80069150: lhzx    r3, r23, r0
    {
        u32 ea = ctx->gpr[23] + ctx->gpr[0];
        ctx->gpr[3] = mem_read16(ctx, ea);
    }

label_80069154:
    ctx->pc = 0x80069154u;
    // 80069154: cmplwi  r3, 0xFFFF
    {
        u32 val_a = (u32)(ctx->gpr[3]);
        u32 val_b = (u32)(0xFFFFu);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80069158:
    ctx->pc = 0x80069158u;
    // 80069158: bc    4, 2, 0x80069170
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80069170;
        }
    }

label_8006915C:
    ctx->pc = 0x8006915Cu;
    ctx->downcount -= 5;
    // 8006915C: lfs     f0, -27176(r2)
    if (!ppc_fp_available_inline(ctx, 0x8006915Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-27176);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80069160:
    ctx->pc = 0x80069160u;
    // 80069160: stfs     f0, 8(r1)
    if (!ppc_fp_available_inline(ctx, 0x80069160u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80069164:
    ctx->pc = 0x80069164u;
    // 80069164: stfs     f0, 8(r1)
    if (!ppc_fp_available_inline(ctx, 0x80069164u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80069168:
    ctx->pc = 0x80069168u;
    // 80069168: stfs     f0, 16(r1)
    if (!ppc_fp_available_inline(ctx, 0x80069168u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_8006916C:
    ctx->pc = 0x8006916Cu;
    // 8006916C: b       0x8006922C
    {
            goto label_8006922C;
    }

label_80069170:
    ctx->pc = 0x80069170u;
    ctx->downcount -= 3;
    // 80069170: addi    r0, r3, 4096
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(4096);

label_80069174:
    ctx->pc = 0x80069174u;
    // 80069174: rlwinm r0, r0, 1, 0, 30
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 1u) & 0xFFFFFFFEu;
    }

label_80069178:
    ctx->pc = 0x80069178u;
    // 80069178: add   r23, r23, r0
    {
        u32 a = ctx->gpr[23];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[23] = res;
    }

label_8006917C:
    ctx->pc = 0x8006917Cu;
    ctx->downcount -= 3;
    // 8006917C: lhz     r0, 0(r23)
    {
        u32 ea = ctx->gpr[23] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80069180:
    // 80069180: cmplwi  r0, 0xFFFF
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

label_80069184:
    // 80069184: bc    12, 2, 0x8006921C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8006921C;
        }
    }

label_80069188:
    ctx->pc = 0x80069188u;
    ctx->downcount -= 10;
    // 80069188: lwz     r3, -22616(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22616);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8006918C:
    // 8006918C: mulli   r0, r0, 40
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)40);

label_80069190:
    ctx->pc = 0x80069190u;
    // 80069190: lwz     r3, 264(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(264);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80069194:
    // 80069194: add   r3, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_80069198:
    ctx->pc = 0x80069198u;
    // 80069198: lha     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_8006919C:
    // 8006919C: addi    r3, r3, 4
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(4);

label_800691A0:
    // 800691A0: cmpwi   r0, 1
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

label_800691A4:
    // 800691A4: bc    12, 2, 0x800691E8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800691E8;
        }
    }

label_800691A8:
    ctx->downcount -= 1;
    // 800691A8: bc    4, 0, 0x80069214
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80069214;
        }
    }

label_800691AC:
    ctx->downcount -= 2;
    // 800691AC: cmpwi   r0, 0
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

label_800691B0:
    // 800691B0: bc    4, 0, 0x800691B8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800691B8;
        }
    }

label_800691B4:
    ctx->downcount -= 1;
    // 800691B4: b       0x80069214
    {
            goto label_80069214;
    }

label_800691B8:
    ctx->downcount -= 9;
    // 800691B8: addi    r7, r1, 8
    ctx->gpr[7] = ctx->gpr[1] + (u32)(s32)(8);

label_800691BC:
    ctx->pc = 0x800691BCu;
    // 800691BC: lfs     f1, 20(r1)
    if (!ppc_fp_available_inline(ctx, 0x800691BCu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800691C0:
    ctx->pc = 0x800691C0u;
    // 800691C0: lfs     f2, -27172(r2)
    if (!ppc_fp_available_inline(ctx, 0x800691C0u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-27172);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_800691C4:
    // 800691C4: or   r8, r7, r7
    {
        ctx->gpr[8] = ctx->gpr[7] | ctx->gpr[7];
    }

label_800691C8:
    ctx->pc = 0x800691C8u;
    // 800691C8: lfs     f3, 28(r1)
    if (!ppc_fp_available_inline(ctx, 0x800691C8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[3] = value;
        ctx->ps1[3] = value;
    }

label_800691CC:
    // 800691CC: addi    r4, r3, 12
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(12);

label_800691D0:
    // 800691D0: addi    r5, r3, 24
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(24);

label_800691D4:
    // 800691D4: addi    r6, r1, 16
    ctx->gpr[6] = ctx->gpr[1] + (u32)(s32)(16);

label_800691D8:
    // 800691D8: bl      0x80068C08
    {
            ctx->lr = 0x800691DCu;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80068C08u;
                return;
            }
            goto label_80068C08;
    }

label_800691DC:
    ctx->downcount -= 2;
    // 800691DC: cmpwi   r3, 0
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

label_800691E0:
    // 800691E0: bc    12, 2, 0x80069214
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80069214;
        }
    }

label_800691E4:
    ctx->downcount -= 1;
    // 800691E4: b       0x8006922C
    {
            goto label_8006922C;
    }

label_800691E8:
    ctx->downcount -= 9;
    // 800691E8: addi    r7, r1, 8
    ctx->gpr[7] = ctx->gpr[1] + (u32)(s32)(8);

label_800691EC:
    ctx->pc = 0x800691ECu;
    // 800691EC: lfs     f1, 20(r1)
    if (!ppc_fp_available_inline(ctx, 0x800691ECu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800691F0:
    ctx->pc = 0x800691F0u;
    // 800691F0: lfs     f2, -27172(r2)
    if (!ppc_fp_available_inline(ctx, 0x800691F0u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-27172);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_800691F4:
    // 800691F4: or   r8, r7, r7
    {
        ctx->gpr[8] = ctx->gpr[7] | ctx->gpr[7];
    }

label_800691F8:
    ctx->pc = 0x800691F8u;
    // 800691F8: lfs     f3, 28(r1)
    if (!ppc_fp_available_inline(ctx, 0x800691F8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[3] = value;
        ctx->ps1[3] = value;
    }

label_800691FC:
    // 800691FC: addi    r4, r3, 12
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(12);

label_80069200:
    // 80069200: addi    r5, r3, 24
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(24);

label_80069204:
    // 80069204: addi    r6, r1, 16
    ctx->gpr[6] = ctx->gpr[1] + (u32)(s32)(16);

label_80069208:
    // 80069208: bl      0x80068980
    {
            ctx->lr = 0x8006920Cu;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80068980u;
                return;
            }
            goto label_80068980;
    }

label_8006920C:
    ctx->downcount -= 2;
    // 8006920C: cmpwi   r3, 0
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

label_80069210:
    // 80069210: bc    4, 2, 0x8006922C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8006922C;
        }
    }

label_80069214:
    ctx->downcount -= 2;
    // 80069214: addi    r23, r23, 2
    ctx->gpr[23] = ctx->gpr[23] + (u32)(s32)(2);

label_80069218:
    // 80069218: b       0x8006917C
    {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8006917Cu;
                return;
            }
            goto label_8006917C;
    }

label_8006921C:
    ctx->pc = 0x8006921Cu;
    ctx->downcount -= 4;
    // 8006921C: lfs     f0, -27176(r2)
    if (!ppc_fp_available_inline(ctx, 0x8006921Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-27176);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80069220:
    ctx->pc = 0x80069220u;
    // 80069220: stfs     f0, 8(r1)
    if (!ppc_fp_available_inline(ctx, 0x80069220u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80069224:
    ctx->pc = 0x80069224u;
    // 80069224: stfs     f0, 16(r1)
    if (!ppc_fp_available_inline(ctx, 0x80069224u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80069228:
    ctx->pc = 0x80069228u;
    // 80069228: stfs     f0, 8(r1)
    if (!ppc_fp_available_inline(ctx, 0x80069228u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_8006922C:
    ctx->pc = 0x8006922Cu;
    ctx->downcount -= 36;
    // 8006922C: mulli   r8, r21, 120
    ctx->gpr[8] = (u32)((s64)(s32)ctx->gpr[21] * (s64)(s32)120);

label_80069230:
    ctx->pc = 0x80069230u;
    // 80069230: lfs     f0, 16(r1)
    if (!ppc_fp_available_inline(ctx, 0x80069230u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80069234:
    ctx->pc = 0x80069234u;
    // 80069234: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_80069238:
    ctx->pc = 0x80069238u;
    // 80069238: lfs     f29, -27156(r2)
    if (!ppc_fp_available_inline(ctx, 0x80069238u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-27156);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[29] = value;
        ctx->ps1[29] = value;
    }

label_8006923C:
    ctx->pc = 0x8006923Cu;
    // 8006923C: lis     r5, 26214
    ctx->gpr[5] = ((u32)(s32)(26214) << 16);

label_80069240:
    ctx->pc = 0x80069240u;
    // 80069240: stfs     f0, 24(r1)
    if (!ppc_fp_available_inline(ctx, 0x80069240u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80069244:
    ctx->pc = 0x80069244u;
    // 80069244: mulli   r0, r21, 20
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[21] * (s64)(s32)20);

label_80069248:
    ctx->pc = 0x80069248u;
    // 80069248: addi    r6, r3, -9376
    ctx->gpr[6] = ctx->gpr[3] + (u32)(s32)(-9376);

label_8006924C:
    ctx->pc = 0x8006924Cu;
    // 8006924C: lis     r4, -18933
    ctx->gpr[4] = ((u32)(s32)(-18933) << 16);

label_80069250:
    ctx->pc = 0x80069250u;
    // 80069250: lfd     f30, -27136(r2)
    if (!ppc_fp_available_inline(ctx, 0x80069250u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-27136);
        ctx->fpr[30] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80069254:
    ctx->pc = 0x80069254u;
    // 80069254: lis     r3, -30583
    ctx->gpr[3] = ((u32)(s32)(-30583) << 16);

label_80069258:
    ctx->pc = 0x80069258u;
    // 80069258: lfs     f31, -27152(r2)
    if (!ppc_fp_available_inline(ctx, 0x80069258u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-27152);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[31] = value;
        ctx->ps1[31] = value;
    }

label_8006925C:
    ctx->pc = 0x8006925Cu;
    // 8006925C: mulli   r7, r21, 40
    ctx->gpr[7] = (u32)((s64)(s32)ctx->gpr[21] * (s64)(s32)40);

label_80069260:
    ctx->pc = 0x80069260u;
    // 80069260: lfs     f26, -27148(r2)
    if (!ppc_fp_available_inline(ctx, 0x80069260u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-27148);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[26] = value;
        ctx->ps1[26] = value;
    }

label_80069264:
    ctx->pc = 0x80069264u;
    // 80069264: lfs     f27, -27144(r2)
    if (!ppc_fp_available_inline(ctx, 0x80069264u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-27144);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[27] = value;
        ctx->ps1[27] = value;
    }

label_80069268:
    ctx->pc = 0x80069268u;
    // 80069268: add   r27, r20, r8
    {
        u32 a = ctx->gpr[20];
        u32 b = ctx->gpr[8];
        u32 res = a + b;
        ctx->gpr[27] = res;
    }

label_8006926C:
    ctx->pc = 0x8006926Cu;
    // 8006926C: lfs     f28, -27140(r2)
    if (!ppc_fp_available_inline(ctx, 0x8006926Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-27140);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[28] = value;
        ctx->ps1[28] = value;
    }

label_80069270:
    ctx->pc = 0x80069270u;
    // 80069270: add   r26, r20, r0
    {
        u32 a = ctx->gpr[20];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[26] = res;
    }

label_80069274:
    ctx->pc = 0x80069274u;
    // 80069274: mulli   r0, r21, 80
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[21] * (s64)(s32)80);

label_80069278:
    ctx->pc = 0x80069278u;
    // 80069278: add   r25, r20, r7
    {
        u32 a = ctx->gpr[20];
        u32 b = ctx->gpr[7];
        u32 res = a + b;
        ctx->gpr[25] = res;
    }

label_8006927C:
    ctx->pc = 0x8006927Cu;
    // 8006927C: addis   r23, r6, 10
    ctx->gpr[23] = ctx->gpr[6] + ((u32)(s32)(10) << 16);

label_80069280:
    ctx->pc = 0x80069280u;
    // 80069280: addi    r28, r5, 26215
    ctx->gpr[28] = ctx->gpr[5] + (u32)(s32)(26215);

label_80069284:
    ctx->pc = 0x80069284u;
    // 80069284: add   r24, r20, r0
    {
        u32 a = ctx->gpr[20];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[24] = res;
    }

label_80069288:
    ctx->pc = 0x80069288u;
    // 80069288: addi    r30, r4, 24759
    ctx->gpr[30] = ctx->gpr[4] + (u32)(s32)(24759);

label_8006928C:
    ctx->pc = 0x8006928Cu;
    // 8006928C: addi    r31, r3, -30583
    ctx->gpr[31] = ctx->gpr[3] + (u32)(s32)(-30583);

label_80069290:
    ctx->pc = 0x80069290u;
    // 80069290: li      r22, 0
    ctx->gpr[22] = (u32)(s32)(0);

label_80069294:
    ctx->pc = 0x80069294u;
    // 80069294: lis     r29, 17200
    ctx->gpr[29] = ((u32)(s32)(17200) << 16);

label_80069298:
    ctx->pc = 0x80069298u;
    // 80069298: b       0x80069404
    {
            goto label_80069404;
    }

label_8006929C:
    ctx->pc = 0x8006929Cu;
    ctx->downcount -= 9;
    // 8006929C: lwz     r4, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800692A0:
    // 800692A0: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800692A4:
    ctx->pc = 0x800692A4u;
    // 800692A4: lwz     r3, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800692A8:
    ctx->pc = 0x800692A8u;
    // 800692A8: stw     r4, 552(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(552);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800692AC:
    ctx->pc = 0x800692ACu;
    // 800692AC: stw     r3, 556(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(556);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800692B0:
    ctx->pc = 0x800692B0u;
    // 800692B0: lwz     r3, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800692B4:
    ctx->pc = 0x800692B4u;
    // 800692B4: stw     r3, 560(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(560);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800692B8:
    ctx->pc = 0x800692B8u;
    // 800692B8: sth     r0, 4(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(4);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_800692BC:
    // 800692BC: bl      0x80008B6C
    {
            ctx->lr = 0x800692C0u;
            ctx->pc = 0x80008B6Cu;
            return;
    }

label_800692C0:
    ctx->downcount -= 25;
    // 800692C0: mulhw   r0, r28, r3
    {
        s64 product = (s64)(s32)ctx->gpr[28] * (s64)(s32)ctx->gpr[3];
        ctx->gpr[0] = (u32)(product >> 32);
    }

label_800692C4:
    ctx->pc = 0x800692C4u;
    // 800692C4: stw     r29, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_800692C8:
    ctx->pc = 0x800692C8u;
    // 800692C8: lfs     f0, 12(r1)
    if (!ppc_fp_available_inline(ctx, 0x800692C8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_800692CC:
    // 800692CC: srawi r0, r0, 1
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

label_800692D0:
    // 800692D0: rlwinm r4, r0, 1, 31, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[0], 1u) & 0x00000001u;
    }

label_800692D4:
    // 800692D4: add   r0, r0, r4
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_800692D8:
    // 800692D8: mulli   r0, r0, 5
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)5);

label_800692DC:
    // 800692DC: subf   r0, r0, r3
    {
        u32 a = ~ctx->gpr[0];
        u32 b = ctx->gpr[3];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_800692E0:
    // 800692E0: xoris   r0, r0, 0x8000
    ctx->gpr[0] = ctx->gpr[0] ^ (0x8000u << 16);

label_800692E4:
    ctx->pc = 0x800692E4u;
    // 800692E4: stw     r0, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800692E8:
    ctx->pc = 0x800692E8u;
    // 800692E8: lfd     f1, 40(r1)
    if (!ppc_fp_available_inline(ctx, 0x800692E8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800692EC:
    ctx->pc = 0x800692ECu;
    // 800692EC: fsubs   f1, f1, f30
    if (!ppc_fp_available_inline(ctx, 0x800692ECu)) return;
    ppc_fsubs(ctx, 1, 1, 30);

label_800692F0:
    ctx->pc = 0x800692F0u;
    // 800692F0: fadds   f2, f29, f1
    if (!ppc_fp_available_inline(ctx, 0x800692F0u)) return;
    ppc_fadds(ctx, 2, 29, 1);

label_800692F4:
    ctx->pc = 0x800692F4u;
    // 800692F4: fmuls   f1, f2, f31
    if (!ppc_fp_available_inline(ctx, 0x800692F4u)) return;
    ppc_fmuls(ctx, 1, 2, 31);

label_800692F8:
    ctx->pc = 0x800692F8u;
    // 800692F8: stfs     f2, 16(r1)
    if (!ppc_fp_available_inline(ctx, 0x800692F8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[2]));
    }

label_800692FC:
    ctx->pc = 0x800692FCu;
    // 800692FC: fmuls   f0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x800692FCu)) return;
    ppc_fmuls(ctx, 0, 1, 0);

label_80069300:
    ctx->pc = 0x80069300u;
    // 80069300: stfs     f1, 16(r1)
    if (!ppc_fp_available_inline(ctx, 0x80069300u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_80069304:
    ctx->pc = 0x80069304u;
    // 80069304: stfs     f0, 1276(r25)
    if (!ppc_fp_available_inline(ctx, 0x80069304u)) return;
    {
        u32 ea = ctx->gpr[25] + (u32)(s32)(1276);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80069308:
    // 80069308: bl      0x80008B6C
    {
            ctx->lr = 0x8006930Cu;
            ctx->pc = 0x80008B6Cu;
            return;
    }

label_8006930C:
    ctx->downcount -= 1;
    // 8006930C: bl      0x80008B6C
    {
            ctx->lr = 0x80069310u;
            ctx->pc = 0x80008B6Cu;
            return;
    }

label_80069310:
    ctx->downcount -= 21;
    // 80069310: mulhw   r0, r30, r3
    {
        s64 product = (s64)(s32)ctx->gpr[30] * (s64)(s32)ctx->gpr[3];
        ctx->gpr[0] = (u32)(product >> 32);
    }

label_80069314:
    ctx->pc = 0x80069314u;
    // 80069314: stw     r29, 32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_80069318:
    // 80069318: add   r0, r0, r3
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_8006931C:
    // 8006931C: srawi r0, r0, 8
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

label_80069320:
    // 80069320: rlwinm r4, r0, 1, 31, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[0], 1u) & 0x00000001u;
    }

label_80069324:
    // 80069324: add   r0, r0, r4
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80069328:
    // 80069328: mulli   r0, r0, 360
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)360);

label_8006932C:
    // 8006932C: subf   r0, r0, r3
    {
        u32 a = ~ctx->gpr[0];
        u32 b = ctx->gpr[3];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_80069330:
    // 80069330: xoris   r0, r0, 0x8000
    ctx->gpr[0] = ctx->gpr[0] ^ (0x8000u << 16);

label_80069334:
    ctx->pc = 0x80069334u;
    // 80069334: stw     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80069338:
    ctx->pc = 0x80069338u;
    // 80069338: lfd     f0, 32(r1)
    if (!ppc_fp_available_inline(ctx, 0x80069338u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8006933C:
    ctx->pc = 0x8006933Cu;
    // 8006933C: fsubs   f0, f0, f30
    if (!ppc_fp_available_inline(ctx, 0x8006933Cu)) return;
    ppc_fsubs(ctx, 0, 0, 30);

label_80069340:
    ctx->pc = 0x80069340u;
    // 80069340: stfs     f0, 16(r1)
    if (!ppc_fp_available_inline(ctx, 0x80069340u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80069344:
    ctx->pc = 0x80069344u;
    // 80069344: stfs     f0, 1036(r25)
    if (!ppc_fp_available_inline(ctx, 0x80069344u)) return;
    {
        u32 ea = ctx->gpr[25] + (u32)(s32)(1036);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80069348:
    // 80069348: bl      0x80008B6C
    {
            ctx->lr = 0x8006934Cu;
            ctx->pc = 0x80008B6Cu;
            return;
    }

label_8006934C:
    ctx->downcount -= 23;
    // 8006934C: mulhw   r0, r28, r3
    {
        s64 product = (s64)(s32)ctx->gpr[28] * (s64)(s32)ctx->gpr[3];
        ctx->gpr[0] = (u32)(product >> 32);
    }

label_80069350:
    ctx->pc = 0x80069350u;
    // 80069350: stw     r29, 48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_80069354:
    // 80069354: srawi r0, r0, 1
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

label_80069358:
    // 80069358: rlwinm r4, r0, 1, 31, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[0], 1u) & 0x00000001u;
    }

label_8006935C:
    // 8006935C: add   r0, r0, r4
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80069360:
    // 80069360: mulli   r0, r0, 5
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)5);

label_80069364:
    // 80069364: subf   r0, r0, r3
    {
        u32 a = ~ctx->gpr[0];
        u32 b = ctx->gpr[3];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_80069368:
    // 80069368: xoris   r0, r0, 0x8000
    ctx->gpr[0] = ctx->gpr[0] ^ (0x8000u << 16);

label_8006936C:
    ctx->pc = 0x8006936Cu;
    // 8006936C: stw     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80069370:
    ctx->pc = 0x80069370u;
    // 80069370: lfd     f0, 48(r1)
    if (!ppc_fp_available_inline(ctx, 0x80069370u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80069374:
    ctx->pc = 0x80069374u;
    // 80069374: fsubs   f0, f0, f30
    if (!ppc_fp_available_inline(ctx, 0x80069374u)) return;
    ppc_fsubs(ctx, 0, 0, 30);

label_80069378:
    ctx->pc = 0x80069378u;
    // 80069378: fadds   f1, f26, f0
    if (!ppc_fp_available_inline(ctx, 0x80069378u)) return;
    ppc_fadds(ctx, 1, 26, 0);

label_8006937C:
    ctx->pc = 0x8006937Cu;
    // 8006937C: fmuls   f0, f1, f31
    if (!ppc_fp_available_inline(ctx, 0x8006937Cu)) return;
    ppc_fmuls(ctx, 0, 1, 31);

label_80069380:
    ctx->pc = 0x80069380u;
    // 80069380: stfs     f1, 16(r1)
    if (!ppc_fp_available_inline(ctx, 0x80069380u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_80069384:
    ctx->pc = 0x80069384u;
    // 80069384: stfs     f0, 16(r1)
    if (!ppc_fp_available_inline(ctx, 0x80069384u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80069388:
    ctx->pc = 0x80069388u;
    // 80069388: stfs     f0, 432(r25)
    if (!ppc_fp_available_inline(ctx, 0x80069388u)) return;
    {
        u32 ea = ctx->gpr[25] + (u32)(s32)(432);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_8006938C:
    // 8006938C: bl      0x80008B6C
    {
            ctx->lr = 0x80069390u;
            ctx->pc = 0x80008B6Cu;
            return;
    }

label_80069390:
    ctx->downcount -= 22;
    // 80069390: mulhw   r0, r31, r3
    {
        s64 product = (s64)(s32)ctx->gpr[31] * (s64)(s32)ctx->gpr[3];
        ctx->gpr[0] = (u32)(product >> 32);
    }

label_80069394:
    ctx->pc = 0x80069394u;
    // 80069394: stw     r29, 56(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(56);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_80069398:
    // 80069398: add   r0, r0, r3
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_8006939C:
    // 8006939C: srawi r0, r0, 4
    {
        u32 sh = 4u;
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

label_800693A0:
    // 800693A0: rlwinm r4, r0, 1, 31, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[0], 1u) & 0x00000001u;
    }

label_800693A4:
    // 800693A4: add   r0, r0, r4
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_800693A8:
    // 800693A8: mulli   r0, r0, 30
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)30);

label_800693AC:
    // 800693AC: subf   r0, r0, r3
    {
        u32 a = ~ctx->gpr[0];
        u32 b = ctx->gpr[3];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_800693B0:
    // 800693B0: xoris   r0, r0, 0x8000
    ctx->gpr[0] = ctx->gpr[0] ^ (0x8000u << 16);

label_800693B4:
    ctx->pc = 0x800693B4u;
    // 800693B4: stw     r0, 60(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(60);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800693B8:
    ctx->pc = 0x800693B8u;
    // 800693B8: lfd     f0, 56(r1)
    if (!ppc_fp_available_inline(ctx, 0x800693B8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(56);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800693BC:
    ctx->pc = 0x800693BCu;
    // 800693BC: fsubs   f0, f0, f30
    if (!ppc_fp_available_inline(ctx, 0x800693BCu)) return;
    ppc_fsubs(ctx, 0, 0, 30);

label_800693C0:
    ctx->pc = 0x800693C0u;
    // 800693C0: fadds   f0, f27, f0
    if (!ppc_fp_available_inline(ctx, 0x800693C0u)) return;
    ppc_fadds(ctx, 0, 27, 0);

label_800693C4:
    ctx->pc = 0x800693C4u;
    // 800693C4: stfs     f0, 16(r1)
    if (!ppc_fp_available_inline(ctx, 0x800693C4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_800693C8:
    ctx->pc = 0x800693C8u;
    // 800693C8: stfs     f0, 1156(r25)
    if (!ppc_fp_available_inline(ctx, 0x800693C8u)) return;
    {
        u32 ea = ctx->gpr[25] + (u32)(s32)(1156);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_800693CC:
    // 800693CC: bl      0x80008B6C
    {
            ctx->lr = 0x800693D0u;
            ctx->pc = 0x80008B6Cu;
            return;
    }

label_800693D0:
    ctx->pc = 0x800693D0u;
    ctx->downcount -= 13;
    // 800693D0: lfs     f0, 16(r1)
    if (!ppc_fp_available_inline(ctx, 0x800693D0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_800693D4:
    // 800693D4: addi    r27, r27, 12
    ctx->gpr[27] = ctx->gpr[27] + (u32)(s32)(12);

label_800693D8:
    // 800693D8: addi    r26, r26, 2
    ctx->gpr[26] = ctx->gpr[26] + (u32)(s32)(2);

label_800693DC:
    // 800693DC: addi    r22, r22, 1
    ctx->gpr[22] = ctx->gpr[22] + (u32)(s32)(1);

label_800693E0:
    ctx->pc = 0x800693E0u;
    // 800693E0: fmuls   f0, f0, f28
    if (!ppc_fp_available_inline(ctx, 0x800693E0u)) return;
    ppc_fmuls(ctx, 0, 0, 28);

label_800693E4:
    ctx->pc = 0x800693E4u;
    // 800693E4: stfs     f0, 16(r1)
    if (!ppc_fp_available_inline(ctx, 0x800693E4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_800693E8:
    ctx->pc = 0x800693E8u;
    // 800693E8: stfs     f0, 312(r25)
    if (!ppc_fp_available_inline(ctx, 0x800693E8u)) return;
    {
        u32 ea = ctx->gpr[25] + (u32)(s32)(312);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_800693EC:
    // 800693EC: addi    r25, r25, 4
    ctx->gpr[25] = ctx->gpr[25] + (u32)(s32)(4);

label_800693F0:
    ctx->pc = 0x800693F0u;
    // 800693F0: lwz     r0, -11856(r23)
    {
        u32 ea = ctx->gpr[23] + (u32)(s32)(-11856);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800693F4:
    ctx->pc = 0x800693F4u;
    // 800693F4: lwz     r3, -11852(r23)
    {
        u32 ea = ctx->gpr[23] + (u32)(s32)(-11852);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800693F8:
    ctx->pc = 0x800693F8u;
    // 800693F8: stw     r3, 76(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(76);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800693FC:
    ctx->pc = 0x800693FCu;
    // 800693FC: stw     r0, 72(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(72);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80069400:
    // 80069400: addi    r24, r24, 8
    ctx->gpr[24] = ctx->gpr[24] + (u32)(s32)(8);

label_80069404:
    ctx->pc = 0x80069404u;
    ctx->downcount -= 3;
    // 80069404: lha     r0, 0(r20)
    {
        u32 ea = ctx->gpr[20] + (u32)(s32)(0);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_80069408:
    // 80069408: cmpw    r22, r0
    {
        s32 val_a = (s32)(ctx->gpr[22]);
        s32 val_b = (s32)(ctx->gpr[0]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8006940C:
    // 8006940C: bc    12, 0, 0x8006929C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8006929Cu;
                return;
            }
            goto label_8006929C;
        }
    }

label_80069410:
    ctx->pc = 0x80069410u;
    ctx->downcount -= 49;
    // 80069410: lha     r3, 2(r20)
    {
        u32 ea = ctx->gpr[20] + (u32)(s32)(2);
        ctx->gpr[3] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_80069414:
    ctx->pc = 0x80069414u;
    // 80069414: addi    r4, r21, 1
    ctx->gpr[4] = ctx->gpr[21] + (u32)(s32)(1);

label_80069418:
    ctx->pc = 0x80069418u;
    // 80069418: divw   r0, r4, r3
    {
        s32 dividend = (s32)ctx->gpr[4];
        s32 divisor = (s32)ctx->gpr[3];
        bool ov = divisor == 0 || ((u32)dividend == 0x80000000u && divisor == -1);
        ctx->gpr[0] = ov ? ((dividend < 0) ? 0xFFFFFFFFu : 0u) : (u32)(dividend / divisor);
    }

label_8006941C:
    ctx->pc = 0x8006941Cu;
    // 8006941C: mullw   r0, r0, r3
    {
        s64 product = (s64)(s32)ctx->gpr[0] * (s64)(s32)ctx->gpr[3];
        ctx->gpr[0] = (u32)product;
    }

label_80069420:
    ctx->pc = 0x80069420u;
    // 80069420: subf   r0, r0, r4
    {
        u32 a = ~ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_80069424:
    ctx->pc = 0x80069424u;
    // 80069424: sth     r0, 914(r20)
    {
        u32 ea = ctx->gpr[20] + (u32)(s32)(914);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80069428:
    ctx->pc = 0x80069428u;
    ctx->downcount -= 28;
    // 80069428: psq_l   f31, 200(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x80069428u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(200);
        ppc_psq_load_inline(ctx, 31u, ea, false, 0u, false, 0x80069428u);
        if (ctx->exception) return;
    }

label_8006942C:
    ctx->pc = 0x8006942Cu;
    // 8006942C: lfd     f31, 192(r1)
    if (!ppc_fp_available_inline(ctx, 0x8006942Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(192);
        ctx->fpr[31] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80069430:
    ctx->pc = 0x80069430u;
    // 80069430: psq_l   f30, 184(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x80069430u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(184);
        ppc_psq_load_inline(ctx, 30u, ea, false, 0u, false, 0x80069430u);
        if (ctx->exception) return;
    }

label_80069434:
    ctx->pc = 0x80069434u;
    // 80069434: lfd     f30, 176(r1)
    if (!ppc_fp_available_inline(ctx, 0x80069434u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(176);
        ctx->fpr[30] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80069438:
    ctx->pc = 0x80069438u;
    // 80069438: psq_l   f29, 168(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x80069438u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(168);
        ppc_psq_load_inline(ctx, 29u, ea, false, 0u, false, 0x80069438u);
        if (ctx->exception) return;
    }

label_8006943C:
    ctx->pc = 0x8006943Cu;
    // 8006943C: lfd     f29, 160(r1)
    if (!ppc_fp_available_inline(ctx, 0x8006943Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(160);
        ctx->fpr[29] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80069440:
    ctx->pc = 0x80069440u;
    // 80069440: psq_l   f28, 152(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x80069440u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(152);
        ppc_psq_load_inline(ctx, 28u, ea, false, 0u, false, 0x80069440u);
        if (ctx->exception) return;
    }

label_80069444:
    ctx->pc = 0x80069444u;
    // 80069444: lfd     f28, 144(r1)
    if (!ppc_fp_available_inline(ctx, 0x80069444u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(144);
        ctx->fpr[28] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80069448:
    ctx->pc = 0x80069448u;
    // 80069448: psq_l   f27, 136(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x80069448u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(136);
        ppc_psq_load_inline(ctx, 27u, ea, false, 0u, false, 0x80069448u);
        if (ctx->exception) return;
    }

label_8006944C:
    ctx->pc = 0x8006944Cu;
    // 8006944C: lfd     f27, 128(r1)
    if (!ppc_fp_available_inline(ctx, 0x8006944Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(128);
        ctx->fpr[27] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80069450:
    ctx->pc = 0x80069450u;
    // 80069450: psq_l   f26, 120(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x80069450u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(120);
        ppc_psq_load_inline(ctx, 26u, ea, false, 0u, false, 0x80069450u);
        if (ctx->exception) return;
    }

label_80069454:
    ctx->pc = 0x80069454u;
    // 80069454: lfd     f26, 112(r1)
    if (!ppc_fp_available_inline(ctx, 0x80069454u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(112);
        ctx->fpr[26] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80069458:
    ctx->pc = 0x80069458u;
    // 80069458: lmw     r20, 64(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(64);
        for (u32 r = 20; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_8006945C:
    ctx->pc = 0x8006945Cu;
    // 8006945C: lwz     r0, 212(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(212);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80069460:
    ctx->pc = 0x80069460u;
    // 80069460: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80069464:
    ctx->pc = 0x80069464u;
    // 80069464: addi    r1, r1, 208
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(208);

label_80069468:
    ctx->pc = 0x80069468u;
    // 80069468: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_8006946C:
    ctx->pc = 0x8006946Cu;
    ctx->downcount -= 10;
    // 8006946C: stwu     r1, -48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-48);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80069470:
    ctx->pc = 0x80069470u;
    // 80069470: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80069474:
    ctx->pc = 0x80069474u;
    // 80069474: stw     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80069478:
    ctx->pc = 0x80069478u;
    // 80069478: stw     r31, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_8006947C:
    ctx->pc = 0x8006947Cu;
    // 8006947C: or   r31, r3, r3
    {
        ctx->gpr[31] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80069480:
    ctx->pc = 0x80069480u;
    // 80069480: stw     r30, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80069484:
    ctx->pc = 0x80069484u;
    // 80069484: stw     r29, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_80069488:
    ctx->pc = 0x80069488u;
    // 80069488: or   r29, r4, r4
    {
        ctx->gpr[29] = ctx->gpr[4] | ctx->gpr[4];
    }

label_8006948C:
    ctx->pc = 0x8006948Cu;
    // 8006948C: lwz     r5, -24144(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24144);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80069490:
    ctx->pc = 0x80069490u;
    // 80069490: lwz     r30, 140(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(140);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_80069494:
    ctx->downcount -= 1;
    // 80069494: bl      0x800CAD34
    {
            ctx->lr = 0x80069498u;
            ctx->pc = 0x800CAD34u;
            return;
    }

label_80069498:
    ctx->downcount -= 2;
    // 80069498: cmpwi   r3, 0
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

label_8006949C:
    // 8006949C: bc    4, 2, 0x80069494
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80069494u;
                return;
            }
            goto label_80069494;
        }
    }

label_800694A0:
    ctx->pc = 0x800694A0u;
    ctx->downcount -= 2;
    // 800694A0: cmpwi   r29, 0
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

label_800694A4:
    ctx->pc = 0x800694A4u;
    // 800694A4: bc    12, 2, 0x80069630
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80069630;
        }
    }

label_800694A8:
    ctx->pc = 0x800694A8u;
    ctx->downcount -= 5;
    // 800694A8: sth     r31, 16(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(16);
        mem_write16(ctx, ea, (u16)ctx->gpr[31]);
    }

label_800694AC:
    ctx->pc = 0x800694ACu;
    // 800694AC: addi    r4, r1, 12
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(12);

label_800694B0:
    ctx->pc = 0x800694B0u;
    // 800694B0: addi    r5, r1, 8
    ctx->gpr[5] = ctx->gpr[1] + (u32)(s32)(8);

label_800694B4:
    ctx->pc = 0x800694B4u;
    // 800694B4: lha     r3, 16(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(16);
        ctx->gpr[3] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_800694B8:
    ctx->pc = 0x800694B8u;
    // 800694B8: bl      0x8005E2E4
    {
            ctx->lr = 0x800694BCu;
            ctx->pc = 0x8005E2E4u;
            return;
    }

label_800694BC:
    ctx->pc = 0x800694BCu;
    ctx->downcount -= 44;
    // 800694BC: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800694C0:
    ctx->pc = 0x800694C0u;
    // 800694C0: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800694C4:
    ctx->pc = 0x800694C4u;
    // 800694C4: sth     r0, 292(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(292);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_800694C8:
    ctx->pc = 0x800694C8u;
    // 800694C8: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800694CC:
    ctx->pc = 0x800694CCu;
    // 800694CC: addis   r31, r3, 10
    ctx->gpr[31] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800694D0:
    ctx->pc = 0x800694D0u;
    // 800694D0: lfs     f0, -27176(r2)
    if (!ppc_fp_available_inline(ctx, 0x800694D0u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-27176);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_800694D4:
    ctx->pc = 0x800694D4u;
    // 800694D4: lwz     r3, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800694D8:
    ctx->pc = 0x800694D8u;
    // 800694D8: cmpwi   r29, 3
    {
        s32 val_a = (s32)(ctx->gpr[29]);
        s32 val_b = (s32)(3);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800694DC:
    ctx->pc = 0x800694DCu;
    // 800694DC: lwz     r0, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800694E0:
    ctx->pc = 0x800694E0u;
    // 800694E0: stw     r3, 232(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(232);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800694E4:
    ctx->pc = 0x800694E4u;
    // 800694E4: stw     r0, 236(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(236);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800694E8:
    ctx->pc = 0x800694E8u;
    // 800694E8: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800694EC:
    ctx->pc = 0x800694ECu;
    // 800694EC: stw     r0, 240(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(240);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800694F0:
    ctx->pc = 0x800694F0u;
    // 800694F0: lwz     r3, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800694F4:
    ctx->pc = 0x800694F4u;
    // 800694F4: lwz     r0, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800694F8:
    ctx->pc = 0x800694F8u;
    // 800694F8: stw     r3, 244(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(244);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800694FC:
    ctx->pc = 0x800694FCu;
    // 800694FC: stw     r0, 248(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(248);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80069500:
    ctx->pc = 0x80069500u;
    // 80069500: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80069504:
    ctx->pc = 0x80069504u;
    // 80069504: stw     r0, 252(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(252);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80069508:
    ctx->pc = 0x80069508u;
    // 80069508: lwz     r3, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8006950C:
    ctx->pc = 0x8006950Cu;
    // 8006950C: lwz     r0, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80069510:
    ctx->pc = 0x80069510u;
    // 80069510: stw     r3, 256(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(256);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80069514:
    ctx->pc = 0x80069514u;
    // 80069514: stw     r0, 260(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(260);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80069518:
    ctx->pc = 0x80069518u;
    // 80069518: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8006951C:
    ctx->pc = 0x8006951Cu;
    // 8006951C: stw     r0, 264(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(264);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80069520:
    ctx->pc = 0x80069520u;
    // 80069520: lwz     r3, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80069524:
    ctx->pc = 0x80069524u;
    // 80069524: lwz     r0, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80069528:
    ctx->pc = 0x80069528u;
    // 80069528: stw     r3, 268(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(268);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8006952C:
    ctx->pc = 0x8006952Cu;
    // 8006952C: stw     r0, 272(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(272);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80069530:
    ctx->pc = 0x80069530u;
    // 80069530: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80069534:
    ctx->pc = 0x80069534u;
    // 80069534: stw     r0, 276(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(276);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80069538:
    ctx->pc = 0x80069538u;
    // 80069538: lwz     r3, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8006953C:
    ctx->pc = 0x8006953Cu;
    // 8006953C: lwz     r0, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80069540:
    ctx->pc = 0x80069540u;
    // 80069540: stw     r3, 280(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(280);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80069544:
    ctx->pc = 0x80069544u;
    // 80069544: stw     r0, 284(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(284);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80069548:
    ctx->pc = 0x80069548u;
    // 80069548: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8006954C:
    ctx->pc = 0x8006954Cu;
    // 8006954C: stw     r0, 288(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(288);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80069550:
    ctx->pc = 0x80069550u;
    // 80069550: sth     r29, 12(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(12);
        mem_write16(ctx, ea, (u16)ctx->gpr[29]);
    }

label_80069554:
    ctx->pc = 0x80069554u;
    // 80069554: lwz     r0, -11856(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-11856);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80069558:
    ctx->pc = 0x80069558u;
    // 80069558: lwz     r3, -11852(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-11852);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8006955C:
    ctx->pc = 0x8006955Cu;
    // 8006955C: stw     r3, 28(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80069560:
    ctx->pc = 0x80069560u;
    // 80069560: stw     r0, 24(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80069564:
    ctx->pc = 0x80069564u;
    // 80069564: stfs     f0, 300(r30)
    if (!ppc_fp_available_inline(ctx, 0x80069564u)) return;
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(300);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80069568:
    ctx->pc = 0x80069568u;
    // 80069568: bc    12, 2, 0x80069600
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80069600;
        }
    }

label_8006956C:
    ctx->pc = 0x8006956Cu;
    ctx->downcount -= 1;
    // 8006956C: bc    4, 0, 0x80069580
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80069580;
        }
    }

label_80069570:
    ctx->pc = 0x80069570u;
    ctx->downcount -= 2;
    // 80069570: cmpwi   r29, 1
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

label_80069574:
    ctx->pc = 0x80069574u;
    // 80069574: bc    12, 2, 0x80069590
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80069590;
        }
    }

label_80069578:
    ctx->pc = 0x80069578u;
    ctx->downcount -= 1;
    // 80069578: bc    4, 0, 0x800695B8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800695B8;
        }
    }

label_8006957C:
    ctx->pc = 0x8006957Cu;
    ctx->downcount -= 1;
    // 8006957C: b       0x80069638
    {
            goto label_80069638;
    }

label_80069580:
    ctx->pc = 0x80069580u;
    ctx->downcount -= 2;
    // 80069580: cmpwi   r29, 5
    {
        s32 val_a = (s32)(ctx->gpr[29]);
        s32 val_b = (s32)(5);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80069584:
    ctx->pc = 0x80069584u;
    // 80069584: bc    12, 2, 0x800695DC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800695DC;
        }
    }

label_80069588:
    ctx->pc = 0x80069588u;
    ctx->downcount -= 1;
    // 80069588: bc    4, 0, 0x80069638
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80069638;
        }
    }

label_8006958C:
    ctx->pc = 0x8006958Cu;
    ctx->downcount -= 1;
    // 8006958C: b       0x80069614
    {
            goto label_80069614;
    }

label_80069590:
    ctx->pc = 0x80069590u;
    ctx->downcount -= 5;
    // 80069590: stfs     f0, 296(r30)
    if (!ppc_fp_available_inline(ctx, 0x80069590u)) return;
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(296);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80069594:
    ctx->pc = 0x80069594u;
    // 80069594: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80069598:
    ctx->pc = 0x80069598u;
    // 80069598: li      r4, 106
    ctx->gpr[4] = (u32)(s32)(106);

label_8006959C:
    ctx->pc = 0x8006959Cu;
    // 8006959C: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_800695A0:
    ctx->pc = 0x800695A0u;
    // 800695A0: bl      0x800E2B5C
    {
            ctx->lr = 0x800695A4u;
            ctx->pc = 0x800E2B5Cu;
            return;
    }

label_800695A4:
    ctx->pc = 0x800695A4u;
    ctx->downcount -= 5;
    // 800695A4: lwz     r0, -11856(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-11856);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800695A8:
    ctx->pc = 0x800695A8u;
    // 800695A8: lwz     r3, -11852(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-11852);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800695AC:
    ctx->pc = 0x800695ACu;
    // 800695AC: stw     r3, 36(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800695B0:
    ctx->pc = 0x800695B0u;
    // 800695B0: stw     r0, 32(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(32);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800695B4:
    ctx->pc = 0x800695B4u;
    // 800695B4: b       0x80069638
    {
            goto label_80069638;
    }

label_800695B8:
    ctx->pc = 0x800695B8u;
    ctx->downcount -= 8;
    // 800695B8: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800695BC:
    ctx->pc = 0x800695BCu;
    // 800695BC: lfs     f0, -27160(r2)
    if (!ppc_fp_available_inline(ctx, 0x800695BCu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-27160);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_800695C0:
    ctx->pc = 0x800695C0u;
    // 800695C0: sth     r0, 304(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(304);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_800695C4:
    ctx->pc = 0x800695C4u;
    // 800695C4: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800695C8:
    ctx->pc = 0x800695C8u;
    // 800695C8: li      r4, 107
    ctx->gpr[4] = (u32)(s32)(107);

label_800695CC:
    ctx->pc = 0x800695CCu;
    // 800695CC: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_800695D0:
    ctx->pc = 0x800695D0u;
    // 800695D0: stfs     f0, 300(r30)
    if (!ppc_fp_available_inline(ctx, 0x800695D0u)) return;
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(300);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_800695D4:
    ctx->pc = 0x800695D4u;
    // 800695D4: bl      0x800E2B5C
    {
            ctx->lr = 0x800695D8u;
            ctx->pc = 0x800E2B5Cu;
            return;
    }

label_800695D8:
    ctx->pc = 0x800695D8u;
    ctx->downcount -= 1;
    // 800695D8: b       0x80069638
    {
            goto label_80069638;
    }

label_800695DC:
    ctx->pc = 0x800695DCu;
    ctx->downcount -= 8;
    // 800695DC: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800695E0:
    ctx->pc = 0x800695E0u;
    // 800695E0: lfs     f0, -27160(r2)
    if (!ppc_fp_available_inline(ctx, 0x800695E0u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-27160);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_800695E4:
    ctx->pc = 0x800695E4u;
    // 800695E4: sth     r0, 304(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(304);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_800695E8:
    ctx->pc = 0x800695E8u;
    // 800695E8: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800695EC:
    ctx->pc = 0x800695ECu;
    // 800695EC: li      r4, 107
    ctx->gpr[4] = (u32)(s32)(107);

label_800695F0:
    ctx->pc = 0x800695F0u;
    // 800695F0: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_800695F4:
    ctx->pc = 0x800695F4u;
    // 800695F4: stfs     f0, 300(r30)
    if (!ppc_fp_available_inline(ctx, 0x800695F4u)) return;
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(300);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_800695F8:
    ctx->pc = 0x800695F8u;
    // 800695F8: bl      0x800E2B5C
    {
            ctx->lr = 0x800695FCu;
            ctx->pc = 0x800E2B5Cu;
            return;
    }

label_800695FC:
    ctx->pc = 0x800695FCu;
    ctx->downcount -= 1;
    // 800695FC: b       0x80069638
    {
            goto label_80069638;
    }

label_80069600:
    ctx->pc = 0x80069600u;
    ctx->downcount -= 5;
    // 80069600: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_80069604:
    ctx->pc = 0x80069604u;
    // 80069604: lfs     f0, -27160(r2)
    if (!ppc_fp_available_inline(ctx, 0x80069604u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-27160);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80069608:
    ctx->pc = 0x80069608u;
    // 80069608: sth     r0, 304(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(304);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_8006960C:
    ctx->pc = 0x8006960Cu;
    // 8006960C: stfs     f0, 300(r30)
    if (!ppc_fp_available_inline(ctx, 0x8006960Cu)) return;
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(300);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80069610:
    ctx->pc = 0x80069610u;
    // 80069610: b       0x80069638
    {
            goto label_80069638;
    }

label_80069614:
    ctx->pc = 0x80069614u;
    ctx->downcount -= 7;
    // 80069614: lfs     f0, -27160(r2)
    if (!ppc_fp_available_inline(ctx, 0x80069614u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-27160);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80069618:
    ctx->pc = 0x80069618u;
    // 80069618: stfs     f0, 300(r30)
    if (!ppc_fp_available_inline(ctx, 0x80069618u)) return;
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(300);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_8006961C:
    ctx->pc = 0x8006961Cu;
    // 8006961C: lwz     r0, -11856(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-11856);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80069620:
    ctx->pc = 0x80069620u;
    // 80069620: lwz     r3, -11852(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-11852);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80069624:
    ctx->pc = 0x80069624u;
    // 80069624: stw     r3, 36(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80069628:
    ctx->pc = 0x80069628u;
    // 80069628: stw     r0, 32(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(32);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8006962C:
    ctx->pc = 0x8006962Cu;
    // 8006962C: b       0x80069638
    {
            goto label_80069638;
    }

label_80069630:
    ctx->pc = 0x80069630u;
    ctx->downcount -= 2;
    // 80069630: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80069634:
    ctx->pc = 0x80069634u;
    // 80069634: sth     r0, 12(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(12);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80069638:
    ctx->pc = 0x80069638u;
    ctx->downcount -= 8;
    // 80069638: lwz     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8006963C:
    ctx->pc = 0x8006963Cu;
    // 8006963C: lwz     r31, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80069640:
    ctx->pc = 0x80069640u;
    // 80069640: lwz     r30, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_80069644:
    ctx->pc = 0x80069644u;
    // 80069644: lwz     r29, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_80069648:
    ctx->pc = 0x80069648u;
    // 80069648: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_8006964C:
    ctx->pc = 0x8006964Cu;
    // 8006964C: addi    r1, r1, 48
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(48);

label_80069650:
    ctx->pc = 0x80069650u;
    // 80069650: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_80069654:
    ctx->pc = 0x80069654u;
    ctx->downcount -= 6;
    // 80069654: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80069658:
    ctx->pc = 0x80069658u;
    // 80069658: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_8006965C:
    ctx->pc = 0x8006965Cu;
    // 8006965C: stw     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80069660:
    ctx->pc = 0x80069660u;
    // 80069660: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80069664:
    ctx->pc = 0x80069664u;
    // 80069664: lwz     r6, 340(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(340);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80069668:
    ctx->pc = 0x80069668u;
    // 80069668: bl      0x80067148
    {
            ctx->lr = 0x8006966Cu;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80067148u;
                return;
            }
            goto label_80067148;
    }

label_8006966C:
    ctx->pc = 0x8006966Cu;
    ctx->downcount -= 19;
    // 8006966C: lis     r0, -8704
    ctx->gpr[0] = ((u32)(s32)(-8704) << 16);

label_80069670:
    ctx->pc = 0x80069670u;
    // 80069670: lis     r4, -32731
    ctx->gpr[4] = ((u32)(s32)(-32731) << 16);

label_80069674:
    ctx->pc = 0x80069674u;
    // 80069674: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80069678:
    ctx->pc = 0x80069678u;
    // 80069678: addi    r10, r4, 26856
    ctx->gpr[10] = ctx->gpr[4] + (u32)(s32)(26856);

label_8006967C:
    ctx->pc = 0x8006967Cu;
    // 8006967C: lis     r4, 3
    ctx->gpr[4] = ((u32)(s32)(3) << 16);

label_80069680:
    ctx->pc = 0x80069680u;
    // 80069680: addi    r31, r3, 8
    ctx->gpr[31] = ctx->gpr[3] + (u32)(s32)(8);

label_80069684:
    ctx->pc = 0x80069684u;
    // 80069684: stw     r10, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_80069688:
    ctx->pc = 0x80069688u;
    // 80069688: addi    r8, r4, 1028
    ctx->gpr[8] = ctx->gpr[4] + (u32)(s32)(1028);

label_8006968C:
    ctx->pc = 0x8006968Cu;
    // 8006968C: li      r3, 2
    ctx->gpr[3] = (u32)(s32)(2);

label_80069690:
    ctx->pc = 0x80069690u;
    // 80069690: li      r6, -1
    ctx->gpr[6] = (u32)(s32)(-1);

label_80069694:
    ctx->pc = 0x80069694u;
    // 80069694: lwz     r0, 40(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(40);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80069698:
    ctx->pc = 0x80069698u;
    // 80069698: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_8006969C:
    ctx->pc = 0x8006969Cu;
    // 8006969C: lwz     r4, 44(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(44);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800696A0:
    ctx->pc = 0x800696A0u;
    // 800696A0: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_800696A4:
    ctx->pc = 0x800696A4u;
    // 800696A4: stw     r4, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800696A8:
    ctx->pc = 0x800696A8u;
    // 800696A8: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800696AC:
    ctx->pc = 0x800696ACu;
    // 800696AC: lwz     r9, 32(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(32);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_800696B0:
    ctx->pc = 0x800696B0u;
    // 800696B0: lwz     r10, 36(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(36);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_800696B4:
    ctx->pc = 0x800696B4u;
    // 800696B4: bl      0x80122E30
    {
            ctx->lr = 0x800696B8u;
            ctx->pc = 0x80122E30u;
            return;
    }

label_800696B8:
    ctx->pc = 0x800696B8u;
    ctx->downcount -= 7;
    // 800696B8: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800696BC:
    ctx->pc = 0x800696BCu;
    // 800696BC: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_800696C0:
    ctx->pc = 0x800696C0u;
    // 800696C0: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_800696C4:
    ctx->pc = 0x800696C4u;
    // 800696C4: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_800696C8:
    ctx->pc = 0x800696C8u;
    // 800696C8: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_800696CC:
    ctx->pc = 0x800696CCu;
    // 800696CC: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_800696D0:
    ctx->pc = 0x800696D0u;
    ctx->downcount -= 5;
    // 800696D0: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_800696D4:
    ctx->pc = 0x800696D4u;
    // 800696D4: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_800696D8:
    ctx->pc = 0x800696D8u;
    // 800696D8: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800696DC:
    ctx->pc = 0x800696DCu;
    // 800696DC: lwz     r6, 340(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(340);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_800696E0:
    ctx->pc = 0x800696E0u;
    // 800696E0: bl      0x80067148
    {
            ctx->lr = 0x800696E4u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80067148u;
                return;
            }
            goto label_80067148;
    }

label_800696E4:
    ctx->pc = 0x800696E4u;
    ctx->downcount -= 5;
    // 800696E4: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800696E8:
    ctx->pc = 0x800696E8u;
    // 800696E8: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_800696EC:
    ctx->pc = 0x800696ECu;
    // 800696EC: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_800696F0:
    ctx->pc = 0x800696F0u;
    // 800696F0: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_800696F4:
    ctx->pc = 0x800696F4u;
    ctx->downcount -= 30;
    // 800696F4: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_800696F8:
    ctx->pc = 0x800696F8u;
    // 800696F8: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_800696FC:
    ctx->pc = 0x800696FCu;
    // 800696FC: rlwinm r5, r7, 10, 0, 21
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[7], 10u) & 0xFFFFFC00u;
    }

label_80069700:
    ctx->pc = 0x80069700u;
    // 80069700: or   r9, r6, r6
    {
        ctx->gpr[9] = ctx->gpr[6] | ctx->gpr[6];
    }

label_80069704:
    ctx->pc = 0x80069704u;
    // 80069704: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80069708:
    ctx->pc = 0x80069708u;
    // 80069708: rlwinm r0, r4, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 2u) & 0xFFFFFFFCu;
    }

label_8006970C:
    ctx->pc = 0x8006970Cu;
    // 8006970C: lis     r4, -9466
    ctx->gpr[4] = ((u32)(s32)(-9466) << 16);

label_80069710:
    ctx->pc = 0x80069710u;
    // 80069710: lis     r7, -1536
    ctx->gpr[7] = ((u32)(s32)(-1536) << 16);

label_80069714:
    ctx->pc = 0x80069714u;
    // 80069714: stw     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80069718:
    ctx->pc = 0x80069718u;
    // 80069718: addi    r31, r9, 24
    ctx->gpr[31] = ctx->gpr[9] + (u32)(s32)(24);

label_8006971C:
    ctx->pc = 0x8006971Cu;
    // 8006971C: lwzx    r6, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80069720:
    ctx->pc = 0x80069720u;
    // 80069720: addi    r0, r4, 40
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(40);

label_80069724:
    ctx->pc = 0x80069724u;
    // 80069724: lis     r3, -32731
    ctx->gpr[3] = ((u32)(s32)(-32731) << 16);

label_80069728:
    ctx->pc = 0x80069728u;
    // 80069728: lis     r4, -8704
    ctx->gpr[4] = ((u32)(s32)(-8704) << 16);

label_8006972C:
    ctx->pc = 0x8006972Cu;
    // 8006972C: lwz     r6, 8(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(8);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80069730:
    ctx->pc = 0x80069730u;
    // 80069730: addi    r8, r3, 27480
    ctx->gpr[8] = ctx->gpr[3] + (u32)(s32)(27480);

label_80069734:
    ctx->pc = 0x80069734u;
    // 80069734: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80069738:
    ctx->pc = 0x80069738u;
    // 80069738: add   r6, r5, r6
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[6];
        u32 res = a + b;
        ctx->gpr[6] = res;
    }

label_8006973C:
    ctx->pc = 0x8006973Cu;
    // 8006973C: stw     r0, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80069740:
    ctx->pc = 0x80069740u;
    // 80069740: addi    r6, r6, 4096
    ctx->gpr[6] = ctx->gpr[6] + (u32)(s32)(4096);

label_80069744:
    ctx->pc = 0x80069744u;
    // 80069744: li      r0, 255
    ctx->gpr[0] = (u32)(s32)(255);

label_80069748:
    ctx->pc = 0x80069748u;
    // 80069748: stw     r6, 4(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_8006974C:
    ctx->pc = 0x8006974Cu;
    // 8006974C: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80069750:
    ctx->pc = 0x80069750u;
    // 80069750: li      r6, 255
    ctx->gpr[6] = (u32)(s32)(255);

label_80069754:
    ctx->pc = 0x80069754u;
    // 80069754: stw     r4, 8(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80069758:
    ctx->pc = 0x80069758u;
    // 80069758: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_8006975C:
    ctx->pc = 0x8006975Cu;
    // 8006975C: stw     r8, 12(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_80069760:
    ctx->pc = 0x80069760u;
    // 80069760: stw     r7, 16(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_80069764:
    ctx->pc = 0x80069764u;
    // 80069764: stw     r0, 20(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80069768:
    ctx->pc = 0x80069768u;
    // 80069768: bl      0x80123684
    {
            ctx->lr = 0x8006976Cu;
            ctx->pc = 0x80123684u;
            return;
    }

label_8006976C:
    ctx->pc = 0x8006976Cu;
    ctx->downcount -= 7;
    // 8006976C: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80069770:
    ctx->pc = 0x80069770u;
    // 80069770: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80069774:
    ctx->pc = 0x80069774u;
    // 80069774: lwz     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80069778:
    ctx->pc = 0x80069778u;
    // 80069778: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_8006977C:
    ctx->pc = 0x8006977Cu;
    // 8006977C: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_80069780:
    ctx->pc = 0x80069780u;
    // 80069780: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_80069784:
    ctx->pc = 0x80069784u;
    ctx->downcount -= 27;
    // 80069784: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80069788:
    ctx->pc = 0x80069788u;
    // 80069788: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_8006978C:
    ctx->pc = 0x8006978Cu;
    // 8006978C: or   r10, r6, r6
    {
        ctx->gpr[10] = ctx->gpr[6] | ctx->gpr[6];
    }

label_80069790:
    ctx->pc = 0x80069790u;
    // 80069790: lis     r9, -8704
    ctx->gpr[9] = ((u32)(s32)(-8704) << 16);

label_80069794:
    ctx->pc = 0x80069794u;
    // 80069794: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80069798:
    ctx->pc = 0x80069798u;
    // 80069798: rlwinm r0, r4, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 2u) & 0xFFFFFFFCu;
    }

label_8006979C:
    ctx->pc = 0x8006979Cu;
    // 8006979C: lis     r4, -9466
    ctx->gpr[4] = ((u32)(s32)(-9466) << 16);

label_800697A0:
    ctx->pc = 0x800697A0u;
    // 800697A0: lis     r7, -1536
    ctx->gpr[7] = ((u32)(s32)(-1536) << 16);

label_800697A4:
    ctx->pc = 0x800697A4u;
    // 800697A4: stw     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_800697A8:
    ctx->pc = 0x800697A8u;
    // 800697A8: addi    r31, r10, 24
    ctx->gpr[31] = ctx->gpr[10] + (u32)(s32)(24);

label_800697AC:
    ctx->pc = 0x800697ACu;
    // 800697AC: lwzx    r5, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800697B0:
    ctx->pc = 0x800697B0u;
    // 800697B0: addi    r0, r4, 40
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(40);

label_800697B4:
    ctx->pc = 0x800697B4u;
    // 800697B4: lis     r3, -32731
    ctx->gpr[3] = ((u32)(s32)(-32731) << 16);

label_800697B8:
    ctx->pc = 0x800697B8u;
    // 800697B8: li      r4, 255
    ctx->gpr[4] = (u32)(s32)(255);

label_800697BC:
    ctx->pc = 0x800697BCu;
    // 800697BC: lwz     r5, 8(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(8);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800697C0:
    ctx->pc = 0x800697C0u;
    // 800697C0: addi    r8, r3, 27800
    ctx->gpr[8] = ctx->gpr[3] + (u32)(s32)(27800);

label_800697C4:
    ctx->pc = 0x800697C4u;
    // 800697C4: li      r3, 255
    ctx->gpr[3] = (u32)(s32)(255);

label_800697C8:
    ctx->pc = 0x800697C8u;
    // 800697C8: stw     r0, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800697CC:
    ctx->pc = 0x800697CCu;
    // 800697CC: li      r0, -1
    ctx->gpr[0] = (u32)(s32)(-1);

label_800697D0:
    ctx->pc = 0x800697D0u;
    // 800697D0: stw     r5, 4(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_800697D4:
    ctx->pc = 0x800697D4u;
    // 800697D4: li      r5, 255
    ctx->gpr[5] = (u32)(s32)(255);

label_800697D8:
    ctx->pc = 0x800697D8u;
    // 800697D8: li      r6, 255
    ctx->gpr[6] = (u32)(s32)(255);

label_800697DC:
    ctx->pc = 0x800697DCu;
    // 800697DC: stw     r9, 8(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[9]);
    }

label_800697E0:
    ctx->pc = 0x800697E0u;
    // 800697E0: stw     r8, 12(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_800697E4:
    ctx->pc = 0x800697E4u;
    // 800697E4: stw     r7, 16(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_800697E8:
    ctx->pc = 0x800697E8u;
    // 800697E8: stw     r0, 20(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800697EC:
    ctx->pc = 0x800697ECu;
    // 800697EC: bl      0x80123684
    {
            ctx->lr = 0x800697F0u;
            ctx->pc = 0x80123684u;
            return;
    }

label_800697F0:
    ctx->pc = 0x800697F0u;
    ctx->downcount -= 7;
    // 800697F0: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800697F4:
    ctx->pc = 0x800697F4u;
    // 800697F4: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_800697F8:
    ctx->pc = 0x800697F8u;
    // 800697F8: lwz     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_800697FC:
    ctx->pc = 0x800697FCu;
    // 800697FC: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80069800:
    ctx->pc = 0x80069800u;
    // 80069800: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_80069804:
    ctx->pc = 0x80069804u;
    // 80069804: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_80069808:
    ctx->pc = 0x80069808u;
    ctx->downcount -= 23;
    // 80069808: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8006980C:
    ctx->pc = 0x8006980Cu;
    // 8006980C: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80069810:
    ctx->pc = 0x80069810u;
    // 80069810: lis     r4, -32731
    ctx->gpr[4] = ((u32)(s32)(-32731) << 16);

label_80069814:
    ctx->pc = 0x80069814u;
    // 80069814: li      r6, -1
    ctx->gpr[6] = (u32)(s32)(-1);

label_80069818:
    ctx->pc = 0x80069818u;
    // 80069818: stw     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8006981C:
    ctx->pc = 0x8006981Cu;
    // 8006981C: lis     r0, -8704
    ctx->gpr[0] = ((u32)(s32)(-8704) << 16);

label_80069820:
    ctx->pc = 0x80069820u;
    // 80069820: addi    r10, r4, 26712
    ctx->gpr[10] = ctx->gpr[4] + (u32)(s32)(26712);

label_80069824:
    ctx->pc = 0x80069824u;
    // 80069824: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80069828:
    ctx->pc = 0x80069828u;
    // 80069828: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_8006982C:
    ctx->pc = 0x8006982Cu;
    // 8006982C: li      r8, 1024
    ctx->gpr[8] = (u32)(s32)(1024);

label_80069830:
    ctx->pc = 0x80069830u;
    // 80069830: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_80069834:
    ctx->pc = 0x80069834u;
    // 80069834: lwz     r31, 340(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(340);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80069838:
    ctx->pc = 0x80069838u;
    // 80069838: li      r3, 2
    ctx->gpr[3] = (u32)(s32)(2);

label_8006983C:
    ctx->pc = 0x8006983Cu;
    // 8006983C: stw     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80069840:
    ctx->pc = 0x80069840u;
    // 80069840: stw     r10, 4(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_80069844:
    ctx->pc = 0x80069844u;
    // 80069844: addi    r31, r31, 8
    ctx->gpr[31] = ctx->gpr[31] + (u32)(s32)(8);

label_80069848:
    ctx->pc = 0x80069848u;
    // 80069848: lwz     r0, 40(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(40);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8006984C:
    ctx->pc = 0x8006984Cu;
    // 8006984C: lwz     r4, 44(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(44);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80069850:
    ctx->pc = 0x80069850u;
    // 80069850: stw     r4, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80069854:
    ctx->pc = 0x80069854u;
    // 80069854: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80069858:
    ctx->pc = 0x80069858u;
    // 80069858: lwz     r9, 32(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(32);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_8006985C:
    ctx->pc = 0x8006985Cu;
    // 8006985C: lwz     r10, 36(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(36);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_80069860:
    ctx->pc = 0x80069860u;
    // 80069860: bl      0x80122E30
    {
            ctx->lr = 0x80069864u;
            ctx->pc = 0x80122E30u;
            return;
    }

label_80069864:
    ctx->pc = 0x80069864u;
    ctx->downcount -= 7;
    // 80069864: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80069868:
    ctx->pc = 0x80069868u;
    // 80069868: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_8006986C:
    ctx->pc = 0x8006986Cu;
    // 8006986C: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80069870:
    ctx->pc = 0x80069870u;
    // 80069870: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80069874:
    ctx->pc = 0x80069874u;
    // 80069874: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_80069878:
    ctx->pc = 0x80069878u;
    // 80069878: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_8006987C:
    ctx->pc = 0x8006987Cu;
    ctx->downcount -= 26;
    // 8006987C: rlwinm r0, r4, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 2u) & 0xFFFFFFFCu;
    }

label_80069880:
    ctx->pc = 0x80069880u;
    // 80069880: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80069884:
    ctx->pc = 0x80069884u;
    // 80069884: mulli   r5, r5, 4032
    ctx->gpr[5] = (u32)((s64)(s32)ctx->gpr[5] * (s64)(s32)4032);

label_80069888:
    ctx->pc = 0x80069888u;
    // 80069888: rlwinm r8, r8, 2, 0, 29
    {
        ctx->gpr[8] = dolrecomp_rotl32(ctx->gpr[8], 2u) & 0xFFFFFFFCu;
    }

label_8006988C:
    ctx->pc = 0x8006988Cu;
    // 8006988C: lwzx    r10, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_80069890:
    ctx->pc = 0x80069890u;
    // 80069890: li      r0, 2
    ctx->gpr[0] = (u32)(s32)(2);

label_80069894:
    ctx->pc = 0x80069894u;
    // 80069894: addi    r8, r8, 20
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(20);

label_80069898:
    ctx->pc = 0x80069898u;
    // 80069898: mulli   r4, r7, 1344
    ctx->gpr[4] = (u32)((s64)(s32)ctx->gpr[7] * (s64)(s32)1344);

label_8006989C:
    ctx->pc = 0x8006989Cu;
    // 8006989C: rlwinm r3, r8, 4, 0, 27
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[8], 4u) & 0xFFFFFFF0u;
    }

label_800698A0:
    ctx->pc = 0x800698A0u;
    // 800698A0: add   r9, r5, r4
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[9] = res;
    }

label_800698A4:
    ctx->pc = 0x800698A4u;
    // 800698A4: add   r9, r10, r9
    {
        u32 a = ctx->gpr[10];
        u32 b = ctx->gpr[9];
        u32 res = a + b;
        ctx->gpr[9] = res;
    }

label_800698A8:
    ctx->pc = 0x800698A8u;
    // 800698A8: add   r5, r9, r3
    {
        u32 a = ctx->gpr[9];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

label_800698AC:
    ctx->pc = 0x800698ACu;
    // 800698AC: mulli   r4, r7, 1008
    ctx->gpr[4] = (u32)((s64)(s32)ctx->gpr[7] * (s64)(s32)1008);

label_800698B0:
    ctx->pc = 0x800698B0u;
    // 800698B0: mulli   r3, r8, 12
    ctx->gpr[3] = (u32)((s64)(s32)ctx->gpr[8] * (s64)(s32)12);

label_800698B4:
    ctx->pc = 0x800698B4u;
    // 800698B4: add   r3, r4, r3
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800698B8:
    ctx->pc = 0x800698B8u;
    // 800698B8: add   r3, r10, r3
    {
        u32 a = ctx->gpr[10];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800698BC:
    ctx->pc = 0x800698BCu;
    // 800698BC: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_800698C0:
    ctx->pc = 0x800698C0u;
    ctx->downcount -= 33;
    // 800698C0: lfs     f0, 8072(r3)
    if (!ppc_fp_available_inline(ctx, 0x800698C0u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8072);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_800698C4:
    ctx->pc = 0x800698C4u;
    // 800698C4: fctiwz    f0, f0
    if (!ppc_fp_available_inline(ctx, 0x800698C4u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[0], true, &result)) ctx->fpr[0] = dolrecomp_f64_from_bits(result); }

label_800698C8:
    ctx->pc = 0x800698C8u;
    // 800698C8: stfd     f0, 8(r1)
    if (!ppc_fp_available_inline(ctx, 0x800698C8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_800698CC:
    ctx->pc = 0x800698CCu;
    // 800698CC: lwz     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800698D0:
    ctx->pc = 0x800698D0u;
    // 800698D0: sth     r0, 8(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(8);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_800698D4:
    ctx->pc = 0x800698D4u;
    // 800698D4: lfs     f0, 8076(r3)
    if (!ppc_fp_available_inline(ctx, 0x800698D4u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8076);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_800698D8:
    ctx->pc = 0x800698D8u;
    // 800698D8: fctiwz    f0, f0
    if (!ppc_fp_available_inline(ctx, 0x800698D8u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[0], true, &result)) ctx->fpr[0] = dolrecomp_f64_from_bits(result); }

label_800698DC:
    ctx->pc = 0x800698DCu;
    // 800698DC: stfd     f0, 16(r1)
    if (!ppc_fp_available_inline(ctx, 0x800698DCu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_800698E0:
    ctx->pc = 0x800698E0u;
    // 800698E0: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800698E4:
    ctx->pc = 0x800698E4u;
    // 800698E4: sth     r0, 10(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(10);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_800698E8:
    ctx->pc = 0x800698E8u;
    // 800698E8: lfs     f0, 8080(r3)
    if (!ppc_fp_available_inline(ctx, 0x800698E8u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8080);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_800698EC:
    ctx->pc = 0x800698ECu;
    // 800698EC: fctiwz    f0, f0
    if (!ppc_fp_available_inline(ctx, 0x800698ECu)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[0], true, &result)) ctx->fpr[0] = dolrecomp_f64_from_bits(result); }

label_800698F0:
    ctx->pc = 0x800698F0u;
    // 800698F0: stfd     f0, 24(r1)
    if (!ppc_fp_available_inline(ctx, 0x800698F0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_800698F4:
    ctx->pc = 0x800698F4u;
    // 800698F4: lwz     r0, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800698F8:
    ctx->pc = 0x800698F8u;
    // 800698F8: sth     r0, 12(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(12);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_800698FC:
    ctx->pc = 0x800698FCu;
    // 800698FC: lfs     f0, 8084(r3)
    if (!ppc_fp_available_inline(ctx, 0x800698FCu)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8084);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80069900:
    ctx->pc = 0x80069900u;
    // 80069900: fctiwz    f0, f0
    if (!ppc_fp_available_inline(ctx, 0x80069900u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[0], true, &result)) ctx->fpr[0] = dolrecomp_f64_from_bits(result); }

label_80069904:
    ctx->pc = 0x80069904u;
    // 80069904: stfd     f0, 8(r1)
    if (!ppc_fp_available_inline(ctx, 0x80069904u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_80069908:
    ctx->pc = 0x80069908u;
    // 80069908: lwz     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8006990C:
    ctx->pc = 0x8006990Cu;
    // 8006990C: sth     r0, 24(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(24);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80069910:
    ctx->pc = 0x80069910u;
    // 80069910: lfs     f0, 8088(r3)
    if (!ppc_fp_available_inline(ctx, 0x80069910u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8088);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80069914:
    ctx->pc = 0x80069914u;
    // 80069914: fctiwz    f0, f0
    if (!ppc_fp_available_inline(ctx, 0x80069914u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[0], true, &result)) ctx->fpr[0] = dolrecomp_f64_from_bits(result); }

label_80069918:
    ctx->pc = 0x80069918u;
    // 80069918: stfd     f0, 16(r1)
    if (!ppc_fp_available_inline(ctx, 0x80069918u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_8006991C:
    ctx->pc = 0x8006991Cu;
    // 8006991C: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80069920:
    ctx->pc = 0x80069920u;
    // 80069920: sth     r0, 26(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(26);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80069924:
    ctx->pc = 0x80069924u;
    // 80069924: lfs     f0, 8092(r3)
    if (!ppc_fp_available_inline(ctx, 0x80069924u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8092);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80069928:
    // 80069928: addi    r3, r3, 24
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(24);

label_8006992C:
    ctx->pc = 0x8006992Cu;
    // 8006992C: fctiwz    f0, f0
    if (!ppc_fp_available_inline(ctx, 0x8006992Cu)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[0], true, &result)) ctx->fpr[0] = dolrecomp_f64_from_bits(result); }

label_80069930:
    ctx->pc = 0x80069930u;
    // 80069930: stfd     f0, 24(r1)
    if (!ppc_fp_available_inline(ctx, 0x80069930u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_80069934:
    ctx->pc = 0x80069934u;
    // 80069934: lwz     r0, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80069938:
    ctx->pc = 0x80069938u;
    // 80069938: sth     r0, 28(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(28);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_8006993C:
    // 8006993C: addi    r5, r5, 32
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(32);

label_80069940:
    // 80069940: bc    16, 0, 0x800698C0
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800698C0u;
                return;
            }
            goto label_800698C0;
        }
    }

label_80069944:
    ctx->pc = 0x80069944u;
    ctx->downcount -= 10;
    // 80069944: lis     r3, 256
    ctx->gpr[3] = ((u32)(s32)(256) << 16);

label_80069948:
    ctx->pc = 0x80069948u;
    // 80069948: rlwinm r4, r8, 4, 0, 27
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[8], 4u) & 0xFFFFFFF0u;
    }

label_8006994C:
    ctx->pc = 0x8006994Cu;
    // 8006994C: addi    r5, r3, 16392
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(16392);

label_80069950:
    ctx->pc = 0x80069950u;
    // 80069950: addi    r0, r4, 8
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(8);

label_80069954:
    ctx->pc = 0x80069954u;
    // 80069954: stw     r5, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80069958:
    ctx->pc = 0x80069958u;
    // 80069958: add   r0, r9, r0
    {
        u32 a = ctx->gpr[9];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_8006995C:
    ctx->pc = 0x8006995Cu;
    // 8006995C: addi    r3, r6, 8
    ctx->gpr[3] = ctx->gpr[6] + (u32)(s32)(8);

label_80069960:
    ctx->pc = 0x80069960u;
    // 80069960: stw     r0, 4(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80069964:
    ctx->pc = 0x80069964u;
    // 80069964: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_80069968:
    ctx->pc = 0x80069968u;
    // 80069968: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_8006996C:
    ctx->pc = 0x8006996Cu;
    ctx->downcount -= 11;
    // 8006996C: lwz     r3, 340(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(340);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80069970:
    ctx->pc = 0x80069970u;
    // 80069970: lis     r5, -8704
    ctx->gpr[5] = ((u32)(s32)(-8704) << 16);

label_80069974:
    ctx->pc = 0x80069974u;
    // 80069974: lis     r4, -32731
    ctx->gpr[4] = ((u32)(s32)(-32731) << 16);

label_80069978:
    ctx->pc = 0x80069978u;
    // 80069978: stw     r5, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_8006997C:
    ctx->pc = 0x8006997Cu;
    // 8006997C: addi    r0, r4, 27024
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(27024);

label_80069980:
    ctx->pc = 0x80069980u;
    // 80069980: lwz     r4, -23668(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23668);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80069984:
    ctx->pc = 0x80069984u;
    // 80069984: stw     r4, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80069988:
    ctx->pc = 0x80069988u;
    // 80069988: stw     r5, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_8006998C:
    ctx->pc = 0x8006998Cu;
    // 8006998C: stw     r0, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80069990:
    ctx->pc = 0x80069990u;
    // 80069990: addi    r3, r3, 16
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(16);

label_80069994:
    ctx->pc = 0x80069994u;
    // 80069994: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_80069998:
    ctx->pc = 0x80069998u;
    ctx->downcount -= 22;
    // 80069998: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8006999C:
    ctx->pc = 0x8006999Cu;
    // 8006999C: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_800699A0:
    ctx->pc = 0x800699A0u;
    // 800699A0: lis     r4, -32731
    ctx->gpr[4] = ((u32)(s32)(-32731) << 16);

label_800699A4:
    ctx->pc = 0x800699A4u;
    // 800699A4: lis     r3, -9466
    ctx->gpr[3] = ((u32)(s32)(-9466) << 16);

label_800699A8:
    ctx->pc = 0x800699A8u;
    // 800699A8: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800699AC:
    ctx->pc = 0x800699ACu;
    // 800699AC: addi    r0, r3, 40
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(40);

label_800699B0:
    ctx->pc = 0x800699B0u;
    // 800699B0: addi    r5, r4, 27800
    ctx->gpr[5] = ctx->gpr[4] + (u32)(s32)(27800);

label_800699B4:
    ctx->pc = 0x800699B4u;
    // 800699B4: lis     r7, -8704
    ctx->gpr[7] = ((u32)(s32)(-8704) << 16);

label_800699B8:
    ctx->pc = 0x800699B8u;
    // 800699B8: stw     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_800699BC:
    ctx->pc = 0x800699BCu;
    // 800699BC: lis     r3, -32731
    ctx->gpr[3] = ((u32)(s32)(-32731) << 16);

label_800699C0:
    ctx->pc = 0x800699C0u;
    // 800699C0: addi    r31, r6, 24
    ctx->gpr[31] = ctx->gpr[6] + (u32)(s32)(24);

label_800699C4:
    ctx->pc = 0x800699C4u;
    // 800699C4: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800699C8:
    ctx->pc = 0x800699C8u;
    // 800699C8: stw     r0, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800699CC:
    ctx->pc = 0x800699CCu;
    // 800699CC: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800699D0:
    ctx->pc = 0x800699D0u;
    // 800699D0: stw     r0, 4(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800699D4:
    ctx->pc = 0x800699D4u;
    // 800699D4: addi    r0, r3, 27088
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(27088);

label_800699D8:
    ctx->pc = 0x800699D8u;
    // 800699D8: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800699DC:
    ctx->pc = 0x800699DCu;
    // 800699DC: stw     r7, 8(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_800699E0:
    ctx->pc = 0x800699E0u;
    // 800699E0: stw     r5, 12(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_800699E4:
    ctx->pc = 0x800699E4u;
    // 800699E4: stw     r7, 16(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_800699E8:
    ctx->pc = 0x800699E8u;
    // 800699E8: stw     r0, 20(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800699EC:
    ctx->pc = 0x800699ECu;
    // 800699EC: bl      0x80123EDC
    {
            ctx->lr = 0x800699F0u;
            ctx->pc = 0x80123EDCu;
            return;
    }

label_800699F0:
    ctx->pc = 0x800699F0u;
    ctx->downcount -= 7;
    // 800699F0: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800699F4:
    ctx->pc = 0x800699F4u;
    // 800699F4: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_800699F8:
    ctx->pc = 0x800699F8u;
    // 800699F8: lwz     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_800699FC:
    ctx->pc = 0x800699FCu;
    // 800699FC: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80069A00:
    ctx->pc = 0x80069A00u;
    // 80069A00: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_80069A04:
    ctx->pc = 0x80069A04u;
    // 80069A04: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_80069A08:
    ctx->pc = 0x80069A08u;
    ctx->downcount -= 30;
    // 80069A08: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80069A0C:
    ctx->pc = 0x80069A0Cu;
    // 80069A0C: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80069A10:
    ctx->pc = 0x80069A10u;
    // 80069A10: lis     r6, -32731
    ctx->gpr[6] = ((u32)(s32)(-32731) << 16);

label_80069A14:
    ctx->pc = 0x80069A14u;
    // 80069A14: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_80069A18:
    ctx->pc = 0x80069A18u;
    // 80069A18: stw     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80069A1C:
    ctx->pc = 0x80069A1Cu;
    // 80069A1C: addi    r10, r6, 26448
    ctx->gpr[10] = ctx->gpr[6] + (u32)(s32)(26448);

label_80069A20:
    ctx->pc = 0x80069A20u;
    // 80069A20: lis     r0, -8704
    ctx->gpr[0] = ((u32)(s32)(-8704) << 16);

label_80069A24:
    ctx->pc = 0x80069A24u;
    // 80069A24: li      r6, -1
    ctx->gpr[6] = (u32)(s32)(-1);

label_80069A28:
    ctx->pc = 0x80069A28u;
    // 80069A28: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80069A2C:
    ctx->pc = 0x80069A2Cu;
    // 80069A2C: stw     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80069A30:
    ctx->pc = 0x80069A30u;
    // 80069A30: or   r30, r5, r5
    {
        ctx->gpr[30] = ctx->gpr[5] | ctx->gpr[5];
    }

label_80069A34:
    ctx->pc = 0x80069A34u;
    // 80069A34: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80069A38:
    ctx->pc = 0x80069A38u;
    // 80069A38: stw     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_80069A3C:
    ctx->pc = 0x80069A3Cu;
    // 80069A3C: or   r29, r4, r4
    {
        ctx->gpr[29] = ctx->gpr[4] | ctx->gpr[4];
    }

label_80069A40:
    ctx->pc = 0x80069A40u;
    // 80069A40: stw     r28, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_80069A44:
    ctx->pc = 0x80069A44u;
    // 80069A44: or   r28, r3, r3
    {
        ctx->gpr[28] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80069A48:
    ctx->pc = 0x80069A48u;
    // 80069A48: lwz     r31, 340(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(340);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80069A4C:
    ctx->pc = 0x80069A4Cu;
    // 80069A4C: lis     r3, 1
    ctx->gpr[3] = ((u32)(s32)(1) << 16);

label_80069A50:
    ctx->pc = 0x80069A50u;
    // 80069A50: addi    r8, r3, 1029
    ctx->gpr[8] = ctx->gpr[3] + (u32)(s32)(1029);

label_80069A54:
    ctx->pc = 0x80069A54u;
    // 80069A54: stw     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80069A58:
    ctx->pc = 0x80069A58u;
    // 80069A58: li      r3, 2
    ctx->gpr[3] = (u32)(s32)(2);

label_80069A5C:
    ctx->pc = 0x80069A5Cu;
    // 80069A5C: stw     r10, 4(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_80069A60:
    ctx->pc = 0x80069A60u;
    // 80069A60: addi    r31, r31, 8
    ctx->gpr[31] = ctx->gpr[31] + (u32)(s32)(8);

label_80069A64:
    ctx->pc = 0x80069A64u;
    // 80069A64: lwz     r0, 40(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(40);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80069A68:
    ctx->pc = 0x80069A68u;
    // 80069A68: lwz     r4, 44(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(44);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80069A6C:
    ctx->pc = 0x80069A6Cu;
    // 80069A6C: stw     r4, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80069A70:
    ctx->pc = 0x80069A70u;
    // 80069A70: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80069A74:
    ctx->pc = 0x80069A74u;
    // 80069A74: lwz     r9, 32(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(32);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_80069A78:
    ctx->pc = 0x80069A78u;
    // 80069A78: lwz     r10, 36(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(36);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_80069A7C:
    ctx->pc = 0x80069A7Cu;
    // 80069A7C: bl      0x80122E30
    {
            ctx->lr = 0x80069A80u;
            ctx->pc = 0x80122E30u;
            return;
    }

label_80069A80:
    ctx->pc = 0x80069A80u;
    ctx->downcount -= 5;
    // 80069A80: or   r3, r28, r28
    {
        ctx->gpr[3] = ctx->gpr[28] | ctx->gpr[28];
    }

label_80069A84:
    ctx->pc = 0x80069A84u;
    // 80069A84: or   r4, r29, r29
    {
        ctx->gpr[4] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80069A88:
    ctx->pc = 0x80069A88u;
    // 80069A88: or   r5, r30, r30
    {
        ctx->gpr[5] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80069A8C:
    ctx->pc = 0x80069A8Cu;
    // 80069A8C: or   r6, r31, r31
    {
        ctx->gpr[6] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80069A90:
    ctx->pc = 0x80069A90u;
    // 80069A90: bl      0x80067148
    {
            ctx->lr = 0x80069A94u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80067148u;
                return;
            }
            goto label_80067148;
    }

label_80069A94:
    ctx->pc = 0x80069A94u;
    ctx->downcount -= 9;
    // 80069A94: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80069A98:
    ctx->pc = 0x80069A98u;
    // 80069A98: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80069A9C:
    ctx->pc = 0x80069A9Cu;
    // 80069A9C: lwz     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_80069AA0:
    ctx->pc = 0x80069AA0u;
    // 80069AA0: lwz     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_80069AA4:
    ctx->pc = 0x80069AA4u;
    // 80069AA4: lwz     r28, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->gpr[28] = mem_read32(ctx, ea);
    }

label_80069AA8:
    ctx->pc = 0x80069AA8u;
    // 80069AA8: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80069AAC:
    ctx->pc = 0x80069AACu;
    // 80069AAC: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_80069AB0:
    ctx->pc = 0x80069AB0u;
    // 80069AB0: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_80069AB4:
    ctx->pc = 0x80069AB4u;
    ctx->downcount -= 5;
    // 80069AB4: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80069AB8:
    ctx->pc = 0x80069AB8u;
    // 80069AB8: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80069ABC:
    ctx->pc = 0x80069ABCu;
    // 80069ABC: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80069AC0:
    ctx->pc = 0x80069AC0u;
    // 80069AC0: lwz     r6, 340(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(340);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80069AC4:
    ctx->pc = 0x80069AC4u;
    // 80069AC4: bl      0x80067148
    {
            ctx->lr = 0x80069AC8u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80067148u;
                return;
            }
            goto label_80067148;
    }

label_80069AC8:
    ctx->pc = 0x80069AC8u;
    ctx->downcount -= 5;
    // 80069AC8: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80069ACC:
    ctx->pc = 0x80069ACCu;
    // 80069ACC: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80069AD0:
    ctx->pc = 0x80069AD0u;
    // 80069AD0: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_80069AD4:
    ctx->pc = 0x80069AD4u;
    // 80069AD4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_80069AD8:
    ctx->pc = 0x80069AD8u;
    ctx->downcount -= 17;
    // 80069AD8: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80069ADC:
    ctx->pc = 0x80069ADCu;
    // 80069ADC: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80069AE0:
    ctx->pc = 0x80069AE0u;
    // 80069AE0: lis     r4, -9466
    ctx->gpr[4] = ((u32)(s32)(-9466) << 16);

label_80069AE4:
    ctx->pc = 0x80069AE4u;
    // 80069AE4: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80069AE8:
    ctx->pc = 0x80069AE8u;
    // 80069AE8: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80069AEC:
    ctx->pc = 0x80069AECu;
    // 80069AEC: addi    r0, r4, 40
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(40);

label_80069AF0:
    ctx->pc = 0x80069AF0u;
    // 80069AF0: lis     r4, -8704
    ctx->gpr[4] = ((u32)(s32)(-8704) << 16);

label_80069AF4:
    ctx->pc = 0x80069AF4u;
    // 80069AF4: lis     r3, -32731
    ctx->gpr[3] = ((u32)(s32)(-32731) << 16);

label_80069AF8:
    ctx->pc = 0x80069AF8u;
    // 80069AF8: stw     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80069AFC:
    ctx->pc = 0x80069AFCu;
    // 80069AFC: cmpwi   r8, 1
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

label_80069B00:
    ctx->pc = 0x80069B00u;
    // 80069B00: addi    r31, r6, 16
    ctx->gpr[31] = ctx->gpr[6] + (u32)(s32)(16);

label_80069B04:
    ctx->pc = 0x80069B04u;
    // 80069B04: stw     r0, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80069B08:
    ctx->pc = 0x80069B08u;
    // 80069B08: addi    r0, r3, 27480
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(27480);

label_80069B0C:
    ctx->pc = 0x80069B0Cu;
    // 80069B0C: stw     r5, 4(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80069B10:
    ctx->pc = 0x80069B10u;
    // 80069B10: stw     r4, 8(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80069B14:
    ctx->pc = 0x80069B14u;
    // 80069B14: stw     r0, 12(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80069B18:
    ctx->pc = 0x80069B18u;
    // 80069B18: bc    12, 2, 0x80069B50
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80069B50;
        }
    }

label_80069B1C:
    ctx->pc = 0x80069B1Cu;
    ctx->downcount -= 1;
    // 80069B1C: bc    4, 0, 0x80069B70
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80069B70;
        }
    }

label_80069B20:
    ctx->pc = 0x80069B20u;
    ctx->downcount -= 2;
    // 80069B20: cmpwi   r8, 0
    {
        s32 val_a = (s32)(ctx->gpr[8]);
        s32 val_b = (s32)(0);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80069B24:
    ctx->pc = 0x80069B24u;
    // 80069B24: bc    4, 0, 0x80069B2C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80069B2C;
        }
    }

label_80069B28:
    ctx->pc = 0x80069B28u;
    ctx->downcount -= 1;
    // 80069B28: b       0x80069B70
    {
            goto label_80069B70;
    }

label_80069B2C:
    ctx->pc = 0x80069B2Cu;
    ctx->downcount -= 8;
    // 80069B2C: lis     r3, -32731
    ctx->gpr[3] = ((u32)(s32)(-32731) << 16);

label_80069B30:
    ctx->pc = 0x80069B30u;
    // 80069B30: stw     r4, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80069B34:
    ctx->pc = 0x80069B34u;
    // 80069B34: addi    r0, r3, 27272
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(27272);

label_80069B38:
    ctx->pc = 0x80069B38u;
    // 80069B38: li      r4, 13
    ctx->gpr[4] = (u32)(s32)(13);

label_80069B3C:
    ctx->pc = 0x80069B3Cu;
    // 80069B3C: stw     r0, 4(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80069B40:
    ctx->pc = 0x80069B40u;
    // 80069B40: li      r3, 2
    ctx->gpr[3] = (u32)(s32)(2);

label_80069B44:
    ctx->pc = 0x80069B44u;
    // 80069B44: addi    r31, r31, 8
    ctx->gpr[31] = ctx->gpr[31] + (u32)(s32)(8);

label_80069B48:
    ctx->pc = 0x80069B48u;
    // 80069B48: bl      0x80123EDC
    {
            ctx->lr = 0x80069B4Cu;
            ctx->pc = 0x80123EDCu;
            return;
    }

label_80069B4C:
    ctx->pc = 0x80069B4Cu;
    ctx->downcount -= 1;
    // 80069B4C: b       0x80069B70
    {
            goto label_80069B70;
    }

label_80069B50:
    ctx->pc = 0x80069B50u;
    ctx->downcount -= 8;
    // 80069B50: lis     r3, -32731
    ctx->gpr[3] = ((u32)(s32)(-32731) << 16);

label_80069B54:
    ctx->pc = 0x80069B54u;
    // 80069B54: stw     r4, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80069B58:
    ctx->pc = 0x80069B58u;
    // 80069B58: addi    r0, r3, 27304
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(27304);

label_80069B5C:
    ctx->pc = 0x80069B5Cu;
    // 80069B5C: li      r4, 13
    ctx->gpr[4] = (u32)(s32)(13);

label_80069B60:
    ctx->pc = 0x80069B60u;
    // 80069B60: stw     r0, 4(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80069B64:
    ctx->pc = 0x80069B64u;
    // 80069B64: li      r3, 3
    ctx->gpr[3] = (u32)(s32)(3);

label_80069B68:
    ctx->pc = 0x80069B68u;
    // 80069B68: addi    r31, r31, 8
    ctx->gpr[31] = ctx->gpr[31] + (u32)(s32)(8);

label_80069B6C:
    ctx->pc = 0x80069B6Cu;
    // 80069B6C: bl      0x80123EDC
    {
            ctx->lr = 0x80069B70u;
            ctx->pc = 0x80123EDCu;
            return;
    }

label_80069B70:
    ctx->pc = 0x80069B70u;
    ctx->downcount -= 7;
    // 80069B70: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80069B74:
    ctx->pc = 0x80069B74u;
    // 80069B74: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80069B78:
    ctx->pc = 0x80069B78u;
    // 80069B78: lwz     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80069B7C:
    ctx->pc = 0x80069B7Cu;
    // 80069B7C: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80069B80:
    ctx->pc = 0x80069B80u;
    // 80069B80: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_80069B84:
    ctx->pc = 0x80069B84u;
    // 80069B84: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_80069B88:
    ctx->pc = 0x80069B88u;
    ctx->downcount -= 30;
    // 80069B88: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80069B8C:
    ctx->pc = 0x80069B8Cu;
    // 80069B8C: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80069B90:
    ctx->pc = 0x80069B90u;
    // 80069B90: lis     r6, -32731
    ctx->gpr[6] = ((u32)(s32)(-32731) << 16);

label_80069B94:
    ctx->pc = 0x80069B94u;
    // 80069B94: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_80069B98:
    ctx->pc = 0x80069B98u;
    // 80069B98: stw     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80069B9C:
    ctx->pc = 0x80069B9Cu;
    // 80069B9C: addi    r10, r6, 25696
    ctx->gpr[10] = ctx->gpr[6] + (u32)(s32)(25696);

label_80069BA0:
    ctx->pc = 0x80069BA0u;
    // 80069BA0: lis     r0, -8704
    ctx->gpr[0] = ((u32)(s32)(-8704) << 16);

label_80069BA4:
    ctx->pc = 0x80069BA4u;
    // 80069BA4: li      r6, -1
    ctx->gpr[6] = (u32)(s32)(-1);

label_80069BA8:
    ctx->pc = 0x80069BA8u;
    // 80069BA8: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80069BAC:
    ctx->pc = 0x80069BACu;
    // 80069BAC: stw     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80069BB0:
    ctx->pc = 0x80069BB0u;
    // 80069BB0: or   r30, r5, r5
    {
        ctx->gpr[30] = ctx->gpr[5] | ctx->gpr[5];
    }

label_80069BB4:
    ctx->pc = 0x80069BB4u;
    // 80069BB4: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80069BB8:
    ctx->pc = 0x80069BB8u;
    // 80069BB8: stw     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_80069BBC:
    ctx->pc = 0x80069BBCu;
    // 80069BBC: or   r29, r4, r4
    {
        ctx->gpr[29] = ctx->gpr[4] | ctx->gpr[4];
    }

label_80069BC0:
    ctx->pc = 0x80069BC0u;
    // 80069BC0: stw     r28, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_80069BC4:
    ctx->pc = 0x80069BC4u;
    // 80069BC4: or   r28, r3, r3
    {
        ctx->gpr[28] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80069BC8:
    ctx->pc = 0x80069BC8u;
    // 80069BC8: lwz     r31, 340(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(340);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80069BCC:
    ctx->pc = 0x80069BCCu;
    // 80069BCC: lis     r3, 33
    ctx->gpr[3] = ((u32)(s32)(33) << 16);

label_80069BD0:
    ctx->pc = 0x80069BD0u;
    // 80069BD0: addi    r8, r3, 1029
    ctx->gpr[8] = ctx->gpr[3] + (u32)(s32)(1029);

label_80069BD4:
    ctx->pc = 0x80069BD4u;
    // 80069BD4: stw     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80069BD8:
    ctx->pc = 0x80069BD8u;
    // 80069BD8: li      r3, 2
    ctx->gpr[3] = (u32)(s32)(2);

label_80069BDC:
    ctx->pc = 0x80069BDCu;
    // 80069BDC: stw     r10, 4(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_80069BE0:
    ctx->pc = 0x80069BE0u;
    // 80069BE0: addi    r31, r31, 8
    ctx->gpr[31] = ctx->gpr[31] + (u32)(s32)(8);

label_80069BE4:
    ctx->pc = 0x80069BE4u;
    // 80069BE4: lwz     r0, 40(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(40);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80069BE8:
    ctx->pc = 0x80069BE8u;
    // 80069BE8: lwz     r4, 44(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(44);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80069BEC:
    ctx->pc = 0x80069BECu;
    // 80069BEC: stw     r4, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80069BF0:
    ctx->pc = 0x80069BF0u;
    // 80069BF0: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80069BF4:
    ctx->pc = 0x80069BF4u;
    // 80069BF4: lwz     r9, 32(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(32);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_80069BF8:
    ctx->pc = 0x80069BF8u;
    // 80069BF8: lwz     r10, 36(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(36);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_80069BFC:
    ctx->pc = 0x80069BFCu;
    // 80069BFC: bl      0x80122E30
    {
            ctx->lr = 0x80069C00u;
            ctx->pc = 0x80122E30u;
            return;
    }

label_80069C00:
    ctx->pc = 0x80069C00u;
    ctx->downcount -= 5;
    // 80069C00: or   r3, r28, r28
    {
        ctx->gpr[3] = ctx->gpr[28] | ctx->gpr[28];
    }

label_80069C04:
    ctx->pc = 0x80069C04u;
    // 80069C04: or   r4, r29, r29
    {
        ctx->gpr[4] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80069C08:
    ctx->pc = 0x80069C08u;
    // 80069C08: or   r5, r30, r30
    {
        ctx->gpr[5] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80069C0C:
    ctx->pc = 0x80069C0Cu;
    // 80069C0C: or   r6, r31, r31
    {
        ctx->gpr[6] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80069C10:
    ctx->pc = 0x80069C10u;
    // 80069C10: bl      0x80067148
    {
            ctx->lr = 0x80069C14u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80067148u;
                return;
            }
            goto label_80067148;
    }

label_80069C14:
    ctx->pc = 0x80069C14u;
    ctx->downcount -= 9;
    // 80069C14: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80069C18:
    ctx->pc = 0x80069C18u;
    // 80069C18: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80069C1C:
    ctx->pc = 0x80069C1Cu;
    // 80069C1C: lwz     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_80069C20:
    ctx->pc = 0x80069C20u;
    // 80069C20: lwz     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_80069C24:
    ctx->pc = 0x80069C24u;
    // 80069C24: lwz     r28, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->gpr[28] = mem_read32(ctx, ea);
    }

label_80069C28:
    ctx->pc = 0x80069C28u;
    // 80069C28: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80069C2C:
    ctx->pc = 0x80069C2Cu;
    // 80069C2C: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_80069C30:
    ctx->pc = 0x80069C30u;
    // 80069C30: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_80069C34:
    ctx->pc = 0x80069C34u;
    ctx->downcount -= 31;
    // 80069C34: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80069C38:
    ctx->pc = 0x80069C38u;
    // 80069C38: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80069C3C:
    ctx->pc = 0x80069C3Cu;
    // 80069C3C: rlwinm r5, r7, 1, 31, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[7], 1u) & 0x00000001u;
    }

label_80069C40:
    ctx->pc = 0x80069C40u;
    // 80069C40: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80069C44:
    ctx->pc = 0x80069C44u;
    // 80069C44: rlwinm r0, r7, 30, 0, 1
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[7], 30u) & 0xC0000000u;
    }

label_80069C48:
    ctx->pc = 0x80069C48u;
    // 80069C48: rlwinm r7, r4, 2, 0, 29
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[4], 2u) & 0xFFFFFFFCu;
    }

label_80069C4C:
    ctx->pc = 0x80069C4Cu;
    // 80069C4C: lis     r4, -9466
    ctx->gpr[4] = ((u32)(s32)(-9466) << 16);

label_80069C50:
    ctx->pc = 0x80069C50u;
    // 80069C50: stw     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80069C54:
    ctx->pc = 0x80069C54u;
    // 80069C54: subf   r0, r5, r0
    {
        u32 a = ~ctx->gpr[5];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_80069C58:
    ctx->pc = 0x80069C58u;
    // 80069C58: addi    r31, r6, 24
    ctx->gpr[31] = ctx->gpr[6] + (u32)(s32)(24);

label_80069C5C:
    ctx->pc = 0x80069C5Cu;
    // 80069C5C: lwzx    r7, r3, r7
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[7];
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_80069C60:
    ctx->pc = 0x80069C60u;
    // 80069C60: rlwinm r3, r0, 2, 0, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFFu;
    }

label_80069C64:
    ctx->pc = 0x80069C64u;
    // 80069C64: addi    r0, r4, 40
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(40);

label_80069C68:
    ctx->pc = 0x80069C68u;
    // 80069C68: lis     r4, -32731
    ctx->gpr[4] = ((u32)(s32)(-32731) << 16);

label_80069C6C:
    ctx->pc = 0x80069C6Cu;
    // 80069C6C: add   r9, r3, r5
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[9] = res;
    }

label_80069C70:
    ctx->pc = 0x80069C70u;
    // 80069C70: stw     r0, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80069C74:
    ctx->pc = 0x80069C74u;
    // 80069C74: rlwinm r0, r9, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[9], 2u) & 0xFFFFFFFCu;
    }

label_80069C78:
    ctx->pc = 0x80069C78u;
    // 80069C78: lis     r3, -32731
    ctx->gpr[3] = ((u32)(s32)(-32731) << 16);

label_80069C7C:
    ctx->pc = 0x80069C7Cu;
    // 80069C7C: add   r5, r7, r0
    {
        u32 a = ctx->gpr[7];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

label_80069C80:
    ctx->pc = 0x80069C80u;
    // 80069C80: lis     r7, -8704
    ctx->gpr[7] = ((u32)(s32)(-8704) << 16);

label_80069C84:
    ctx->pc = 0x80069C84u;
    // 80069C84: lwz     r8, 8(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(8);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_80069C88:
    ctx->pc = 0x80069C88u;
    // 80069C88: addi    r5, r4, 27480
    ctx->gpr[5] = ctx->gpr[4] + (u32)(s32)(27480);

label_80069C8C:
    ctx->pc = 0x80069C8Cu;
    // 80069C8C: addi    r0, r3, 27120
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(27120);

label_80069C90:
    ctx->pc = 0x80069C90u;
    // 80069C90: addi    r4, r9, 18
    ctx->gpr[4] = ctx->gpr[9] + (u32)(s32)(18);

label_80069C94:
    ctx->pc = 0x80069C94u;
    // 80069C94: stw     r8, 4(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_80069C98:
    ctx->pc = 0x80069C98u;
    // 80069C98: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80069C9C:
    ctx->pc = 0x80069C9Cu;
    // 80069C9C: stw     r7, 8(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_80069CA0:
    ctx->pc = 0x80069CA0u;
    // 80069CA0: stw     r5, 12(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80069CA4:
    ctx->pc = 0x80069CA4u;
    // 80069CA4: stw     r7, 16(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_80069CA8:
    ctx->pc = 0x80069CA8u;
    // 80069CA8: stw     r0, 20(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80069CAC:
    ctx->pc = 0x80069CACu;
    // 80069CAC: bl      0x80123EDC
    {
            ctx->lr = 0x80069CB0u;
            ctx->pc = 0x80123EDCu;
            return;
    }

label_80069CB0:
    ctx->pc = 0x80069CB0u;
    ctx->downcount -= 7;
    // 80069CB0: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80069CB4:
    ctx->pc = 0x80069CB4u;
    // 80069CB4: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80069CB8:
    ctx->pc = 0x80069CB8u;
    // 80069CB8: lwz     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80069CBC:
    ctx->pc = 0x80069CBCu;
    // 80069CBC: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80069CC0:
    ctx->pc = 0x80069CC0u;
    // 80069CC0: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_80069CC4:
    ctx->pc = 0x80069CC4u;
    // 80069CC4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_80069CC8:
    ctx->pc = 0x80069CC8u;
    ctx->downcount -= 30;
    // 80069CC8: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80069CCC:
    ctx->pc = 0x80069CCCu;
    // 80069CCC: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80069CD0:
    ctx->pc = 0x80069CD0u;
    // 80069CD0: lis     r6, -32731
    ctx->gpr[6] = ((u32)(s32)(-32731) << 16);

label_80069CD4:
    ctx->pc = 0x80069CD4u;
    // 80069CD4: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_80069CD8:
    ctx->pc = 0x80069CD8u;
    // 80069CD8: stw     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80069CDC:
    ctx->pc = 0x80069CDCu;
    // 80069CDC: addi    r10, r6, 25640
    ctx->gpr[10] = ctx->gpr[6] + (u32)(s32)(25640);

label_80069CE0:
    ctx->pc = 0x80069CE0u;
    // 80069CE0: lis     r0, -8704
    ctx->gpr[0] = ((u32)(s32)(-8704) << 16);

label_80069CE4:
    ctx->pc = 0x80069CE4u;
    // 80069CE4: li      r6, -1
    ctx->gpr[6] = (u32)(s32)(-1);

label_80069CE8:
    ctx->pc = 0x80069CE8u;
    // 80069CE8: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80069CEC:
    ctx->pc = 0x80069CECu;
    // 80069CEC: stw     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80069CF0:
    ctx->pc = 0x80069CF0u;
    // 80069CF0: or   r30, r5, r5
    {
        ctx->gpr[30] = ctx->gpr[5] | ctx->gpr[5];
    }

label_80069CF4:
    ctx->pc = 0x80069CF4u;
    // 80069CF4: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80069CF8:
    ctx->pc = 0x80069CF8u;
    // 80069CF8: stw     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_80069CFC:
    ctx->pc = 0x80069CFCu;
    // 80069CFC: or   r29, r4, r4
    {
        ctx->gpr[29] = ctx->gpr[4] | ctx->gpr[4];
    }

label_80069D00:
    ctx->pc = 0x80069D00u;
    // 80069D00: stw     r28, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_80069D04:
    ctx->pc = 0x80069D04u;
    // 80069D04: or   r28, r3, r3
    {
        ctx->gpr[28] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80069D08:
    ctx->pc = 0x80069D08u;
    // 80069D08: lwz     r31, 340(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(340);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80069D0C:
    ctx->pc = 0x80069D0Cu;
    // 80069D0C: lis     r3, 33
    ctx->gpr[3] = ((u32)(s32)(33) << 16);

label_80069D10:
    ctx->pc = 0x80069D10u;
    // 80069D10: addi    r8, r3, 1029
    ctx->gpr[8] = ctx->gpr[3] + (u32)(s32)(1029);

label_80069D14:
    ctx->pc = 0x80069D14u;
    // 80069D14: stw     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80069D18:
    ctx->pc = 0x80069D18u;
    // 80069D18: li      r3, 2
    ctx->gpr[3] = (u32)(s32)(2);

label_80069D1C:
    ctx->pc = 0x80069D1Cu;
    // 80069D1C: stw     r10, 4(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_80069D20:
    ctx->pc = 0x80069D20u;
    // 80069D20: addi    r31, r31, 8
    ctx->gpr[31] = ctx->gpr[31] + (u32)(s32)(8);

label_80069D24:
    ctx->pc = 0x80069D24u;
    // 80069D24: lwz     r0, 40(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(40);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80069D28:
    ctx->pc = 0x80069D28u;
    // 80069D28: lwz     r4, 44(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(44);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80069D2C:
    ctx->pc = 0x80069D2Cu;
    // 80069D2C: stw     r4, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80069D30:
    ctx->pc = 0x80069D30u;
    // 80069D30: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80069D34:
    ctx->pc = 0x80069D34u;
    // 80069D34: lwz     r9, 32(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(32);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_80069D38:
    ctx->pc = 0x80069D38u;
    // 80069D38: lwz     r10, 36(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(36);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_80069D3C:
    ctx->pc = 0x80069D3Cu;
    // 80069D3C: bl      0x80122E30
    {
            ctx->lr = 0x80069D40u;
            ctx->pc = 0x80122E30u;
            return;
    }

label_80069D40:
    ctx->pc = 0x80069D40u;
    ctx->downcount -= 5;
    // 80069D40: or   r3, r28, r28
    {
        ctx->gpr[3] = ctx->gpr[28] | ctx->gpr[28];
    }

label_80069D44:
    ctx->pc = 0x80069D44u;
    // 80069D44: or   r4, r29, r29
    {
        ctx->gpr[4] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80069D48:
    ctx->pc = 0x80069D48u;
    // 80069D48: or   r5, r30, r30
    {
        ctx->gpr[5] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80069D4C:
    ctx->pc = 0x80069D4Cu;
    // 80069D4C: or   r6, r31, r31
    {
        ctx->gpr[6] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80069D50:
    ctx->pc = 0x80069D50u;
    // 80069D50: bl      0x80067148
    {
            ctx->lr = 0x80069D54u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80067148u;
                return;
            }
            goto label_80067148;
    }

label_80069D54:
    ctx->pc = 0x80069D54u;
    ctx->downcount -= 9;
    // 80069D54: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80069D58:
    ctx->pc = 0x80069D58u;
    // 80069D58: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80069D5C:
    ctx->pc = 0x80069D5Cu;
    // 80069D5C: lwz     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_80069D60:
    ctx->pc = 0x80069D60u;
    // 80069D60: lwz     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_80069D64:
    ctx->pc = 0x80069D64u;
    // 80069D64: lwz     r28, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->gpr[28] = mem_read32(ctx, ea);
    }

label_80069D68:
    ctx->pc = 0x80069D68u;
    // 80069D68: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80069D6C:
    ctx->pc = 0x80069D6Cu;
    // 80069D6C: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_80069D70:
    ctx->pc = 0x80069D70u;
    // 80069D70: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_80069D74:
    ctx->pc = 0x80069D74u;
    ctx->downcount -= 22;
    // 80069D74: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80069D78:
    ctx->pc = 0x80069D78u;
    // 80069D78: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80069D7C:
    ctx->pc = 0x80069D7Cu;
    // 80069D7C: lis     r4, -32731
    ctx->gpr[4] = ((u32)(s32)(-32731) << 16);

label_80069D80:
    ctx->pc = 0x80069D80u;
    // 80069D80: lis     r3, -9466
    ctx->gpr[3] = ((u32)(s32)(-9466) << 16);

label_80069D84:
    ctx->pc = 0x80069D84u;
    // 80069D84: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80069D88:
    ctx->pc = 0x80069D88u;
    // 80069D88: addi    r0, r3, 40
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(40);

label_80069D8C:
    ctx->pc = 0x80069D8Cu;
    // 80069D8C: addi    r5, r4, 27480
    ctx->gpr[5] = ctx->gpr[4] + (u32)(s32)(27480);

label_80069D90:
    ctx->pc = 0x80069D90u;
    // 80069D90: lis     r8, -8704
    ctx->gpr[8] = ((u32)(s32)(-8704) << 16);

label_80069D94:
    ctx->pc = 0x80069D94u;
    // 80069D94: stw     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80069D98:
    ctx->pc = 0x80069D98u;
    // 80069D98: lis     r3, -32731
    ctx->gpr[3] = ((u32)(s32)(-32731) << 16);

label_80069D9C:
    ctx->pc = 0x80069D9Cu;
    // 80069D9C: addi    r4, r7, 14
    ctx->gpr[4] = ctx->gpr[7] + (u32)(s32)(14);

label_80069DA0:
    ctx->pc = 0x80069DA0u;
    // 80069DA0: addi    r31, r6, 24
    ctx->gpr[31] = ctx->gpr[6] + (u32)(s32)(24);

label_80069DA4:
    ctx->pc = 0x80069DA4u;
    // 80069DA4: stw     r0, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80069DA8:
    ctx->pc = 0x80069DA8u;
    // 80069DA8: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80069DAC:
    ctx->pc = 0x80069DACu;
    // 80069DAC: stw     r0, 4(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80069DB0:
    ctx->pc = 0x80069DB0u;
    // 80069DB0: addi    r0, r3, 27088
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(27088);

label_80069DB4:
    ctx->pc = 0x80069DB4u;
    // 80069DB4: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80069DB8:
    ctx->pc = 0x80069DB8u;
    // 80069DB8: stw     r8, 8(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_80069DBC:
    ctx->pc = 0x80069DBCu;
    // 80069DBC: stw     r5, 12(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80069DC0:
    ctx->pc = 0x80069DC0u;
    // 80069DC0: stw     r8, 16(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_80069DC4:
    ctx->pc = 0x80069DC4u;
    // 80069DC4: stw     r0, 20(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80069DC8:
    ctx->pc = 0x80069DC8u;
    // 80069DC8: bl      0x80123EDC
    {
            ctx->lr = 0x80069DCCu;
            ctx->pc = 0x80123EDCu;
            return;
    }

label_80069DCC:
    ctx->pc = 0x80069DCCu;
    ctx->downcount -= 7;
    // 80069DCC: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80069DD0:
    ctx->pc = 0x80069DD0u;
    // 80069DD0: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80069DD4:
    ctx->pc = 0x80069DD4u;
    // 80069DD4: lwz     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80069DD8:
    ctx->pc = 0x80069DD8u;
    // 80069DD8: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80069DDC:
    ctx->pc = 0x80069DDCu;
    // 80069DDC: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_80069DE0:
    ctx->pc = 0x80069DE0u;
    // 80069DE0: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_80069DE4:
    ctx->pc = 0x80069DE4u;
    ctx->downcount -= 30;
    // 80069DE4: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80069DE8:
    ctx->pc = 0x80069DE8u;
    // 80069DE8: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80069DEC:
    ctx->pc = 0x80069DECu;
    // 80069DEC: lis     r6, -32731
    ctx->gpr[6] = ((u32)(s32)(-32731) << 16);

label_80069DF0:
    ctx->pc = 0x80069DF0u;
    // 80069DF0: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_80069DF4:
    ctx->pc = 0x80069DF4u;
    // 80069DF4: stw     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80069DF8:
    ctx->pc = 0x80069DF8u;
    // 80069DF8: addi    r10, r6, 25640
    ctx->gpr[10] = ctx->gpr[6] + (u32)(s32)(25640);

label_80069DFC:
    ctx->pc = 0x80069DFCu;
    // 80069DFC: lis     r0, -8704
    ctx->gpr[0] = ((u32)(s32)(-8704) << 16);

label_80069E00:
    ctx->pc = 0x80069E00u;
    // 80069E00: li      r6, -1
    ctx->gpr[6] = (u32)(s32)(-1);

label_80069E04:
    ctx->pc = 0x80069E04u;
    // 80069E04: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80069E08:
    ctx->pc = 0x80069E08u;
    // 80069E08: stw     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80069E0C:
    ctx->pc = 0x80069E0Cu;
    // 80069E0C: or   r30, r5, r5
    {
        ctx->gpr[30] = ctx->gpr[5] | ctx->gpr[5];
    }

label_80069E10:
    ctx->pc = 0x80069E10u;
    // 80069E10: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80069E14:
    ctx->pc = 0x80069E14u;
    // 80069E14: stw     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_80069E18:
    ctx->pc = 0x80069E18u;
    // 80069E18: or   r29, r4, r4
    {
        ctx->gpr[29] = ctx->gpr[4] | ctx->gpr[4];
    }

label_80069E1C:
    ctx->pc = 0x80069E1Cu;
    // 80069E1C: stw     r28, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_80069E20:
    ctx->pc = 0x80069E20u;
    // 80069E20: or   r28, r3, r3
    {
        ctx->gpr[28] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80069E24:
    ctx->pc = 0x80069E24u;
    // 80069E24: lwz     r31, 340(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(340);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80069E28:
    ctx->pc = 0x80069E28u;
    // 80069E28: lis     r3, 33
    ctx->gpr[3] = ((u32)(s32)(33) << 16);

label_80069E2C:
    ctx->pc = 0x80069E2Cu;
    // 80069E2C: addi    r8, r3, 1029
    ctx->gpr[8] = ctx->gpr[3] + (u32)(s32)(1029);

label_80069E30:
    ctx->pc = 0x80069E30u;
    // 80069E30: stw     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80069E34:
    ctx->pc = 0x80069E34u;
    // 80069E34: li      r3, 2
    ctx->gpr[3] = (u32)(s32)(2);

label_80069E38:
    ctx->pc = 0x80069E38u;
    // 80069E38: stw     r10, 4(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_80069E3C:
    ctx->pc = 0x80069E3Cu;
    // 80069E3C: addi    r31, r31, 8
    ctx->gpr[31] = ctx->gpr[31] + (u32)(s32)(8);

label_80069E40:
    ctx->pc = 0x80069E40u;
    // 80069E40: lwz     r0, 40(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(40);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80069E44:
    ctx->pc = 0x80069E44u;
    // 80069E44: lwz     r4, 44(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(44);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80069E48:
    ctx->pc = 0x80069E48u;
    // 80069E48: stw     r4, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80069E4C:
    ctx->pc = 0x80069E4Cu;
    // 80069E4C: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80069E50:
    ctx->pc = 0x80069E50u;
    // 80069E50: lwz     r9, 32(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(32);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_80069E54:
    ctx->pc = 0x80069E54u;
    // 80069E54: lwz     r10, 36(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(36);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_80069E58:
    ctx->pc = 0x80069E58u;
    // 80069E58: bl      0x80122E30
    {
            ctx->lr = 0x80069E5Cu;
            ctx->pc = 0x80122E30u;
            return;
    }

label_80069E5C:
    ctx->pc = 0x80069E5Cu;
    ctx->downcount -= 5;
    // 80069E5C: or   r3, r28, r28
    {
        ctx->gpr[3] = ctx->gpr[28] | ctx->gpr[28];
    }

label_80069E60:
    ctx->pc = 0x80069E60u;
    // 80069E60: or   r4, r29, r29
    {
        ctx->gpr[4] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80069E64:
    ctx->pc = 0x80069E64u;
    // 80069E64: or   r5, r30, r30
    {
        ctx->gpr[5] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80069E68:
    ctx->pc = 0x80069E68u;
    // 80069E68: or   r6, r31, r31
    {
        ctx->gpr[6] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80069E6C:
    ctx->pc = 0x80069E6Cu;
    // 80069E6C: bl      0x80067148
    {
            ctx->lr = 0x80069E70u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80067148u;
                return;
            }
            goto label_80067148;
    }

label_80069E70:
    ctx->pc = 0x80069E70u;
    ctx->downcount -= 9;
    // 80069E70: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80069E74:
    ctx->pc = 0x80069E74u;
    // 80069E74: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80069E78:
    ctx->pc = 0x80069E78u;
    // 80069E78: lwz     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_80069E7C:
    ctx->pc = 0x80069E7Cu;
    // 80069E7C: lwz     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_80069E80:
    ctx->pc = 0x80069E80u;
    // 80069E80: lwz     r28, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->gpr[28] = mem_read32(ctx, ea);
    }

label_80069E84:
    ctx->pc = 0x80069E84u;
    // 80069E84: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80069E88:
    ctx->pc = 0x80069E88u;
    // 80069E88: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_80069E8C:
    ctx->pc = 0x80069E8Cu;
    // 80069E8C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_80069E90:
    ctx->pc = 0x80069E90u;
    ctx->downcount -= 16;
    // 80069E90: lis     r3, -9466
    ctx->gpr[3] = ((u32)(s32)(-9466) << 16);

label_80069E94:
    ctx->pc = 0x80069E94u;
    // 80069E94: lis     r5, -32731
    ctx->gpr[5] = ((u32)(s32)(-32731) << 16);

label_80069E98:
    ctx->pc = 0x80069E98u;
    // 80069E98: addi    r0, r3, 40
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(40);

label_80069E9C:
    ctx->pc = 0x80069E9Cu;
    // 80069E9C: lis     r7, -8704
    ctx->gpr[7] = ((u32)(s32)(-8704) << 16);

label_80069EA0:
    ctx->pc = 0x80069EA0u;
    // 80069EA0: stw     r0, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80069EA4:
    ctx->pc = 0x80069EA4u;
    // 80069EA4: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80069EA8:
    ctx->pc = 0x80069EA8u;
    // 80069EA8: addi    r5, r5, 27480
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(27480);

label_80069EAC:
    ctx->pc = 0x80069EACu;
    // 80069EAC: lis     r4, -32731
    ctx->gpr[4] = ((u32)(s32)(-32731) << 16);

label_80069EB0:
    ctx->pc = 0x80069EB0u;
    // 80069EB0: stw     r0, 4(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80069EB4:
    ctx->pc = 0x80069EB4u;
    // 80069EB4: addi    r0, r4, 27088
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(27088);

label_80069EB8:
    ctx->pc = 0x80069EB8u;
    // 80069EB8: addi    r3, r6, 24
    ctx->gpr[3] = ctx->gpr[6] + (u32)(s32)(24);

label_80069EBC:
    ctx->pc = 0x80069EBCu;
    // 80069EBC: stw     r7, 8(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_80069EC0:
    ctx->pc = 0x80069EC0u;
    // 80069EC0: stw     r5, 12(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80069EC4:
    ctx->pc = 0x80069EC4u;
    // 80069EC4: stw     r7, 16(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_80069EC8:
    ctx->pc = 0x80069EC8u;
    // 80069EC8: stw     r0, 20(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80069ECC:
    ctx->pc = 0x80069ECCu;
    // 80069ECC: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_80069ED0:
    ctx->pc = 0x80069ED0u;
    ctx->downcount -= 30;
    // 80069ED0: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80069ED4:
    ctx->pc = 0x80069ED4u;
    // 80069ED4: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80069ED8:
    ctx->pc = 0x80069ED8u;
    // 80069ED8: lis     r6, -32731
    ctx->gpr[6] = ((u32)(s32)(-32731) << 16);

label_80069EDC:
    ctx->pc = 0x80069EDCu;
    // 80069EDC: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_80069EE0:
    ctx->pc = 0x80069EE0u;
    // 80069EE0: stw     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80069EE4:
    ctx->pc = 0x80069EE4u;
    // 80069EE4: addi    r10, r6, 25640
    ctx->gpr[10] = ctx->gpr[6] + (u32)(s32)(25640);

label_80069EE8:
    ctx->pc = 0x80069EE8u;
    // 80069EE8: lis     r0, -8704
    ctx->gpr[0] = ((u32)(s32)(-8704) << 16);

label_80069EEC:
    ctx->pc = 0x80069EECu;
    // 80069EEC: li      r6, -1
    ctx->gpr[6] = (u32)(s32)(-1);

label_80069EF0:
    ctx->pc = 0x80069EF0u;
    // 80069EF0: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80069EF4:
    ctx->pc = 0x80069EF4u;
    // 80069EF4: stw     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80069EF8:
    ctx->pc = 0x80069EF8u;
    // 80069EF8: or   r30, r5, r5
    {
        ctx->gpr[30] = ctx->gpr[5] | ctx->gpr[5];
    }

label_80069EFC:
    ctx->pc = 0x80069EFCu;
    // 80069EFC: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80069F00:
    ctx->pc = 0x80069F00u;
    // 80069F00: stw     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_80069F04:
    ctx->pc = 0x80069F04u;
    // 80069F04: or   r29, r4, r4
    {
        ctx->gpr[29] = ctx->gpr[4] | ctx->gpr[4];
    }

label_80069F08:
    ctx->pc = 0x80069F08u;
    // 80069F08: stw     r28, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_80069F0C:
    ctx->pc = 0x80069F0Cu;
    // 80069F0C: or   r28, r3, r3
    {
        ctx->gpr[28] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80069F10:
    ctx->pc = 0x80069F10u;
    // 80069F10: lwz     r31, 340(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(340);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80069F14:
    ctx->pc = 0x80069F14u;
    // 80069F14: lis     r3, 33
    ctx->gpr[3] = ((u32)(s32)(33) << 16);

label_80069F18:
    ctx->pc = 0x80069F18u;
    // 80069F18: addi    r8, r3, 1029
    ctx->gpr[8] = ctx->gpr[3] + (u32)(s32)(1029);

label_80069F1C:
    ctx->pc = 0x80069F1Cu;
    // 80069F1C: stw     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80069F20:
    ctx->pc = 0x80069F20u;
    // 80069F20: li      r3, 2
    ctx->gpr[3] = (u32)(s32)(2);

label_80069F24:
    ctx->pc = 0x80069F24u;
    // 80069F24: stw     r10, 4(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_80069F28:
    ctx->pc = 0x80069F28u;
    // 80069F28: addi    r31, r31, 8
    ctx->gpr[31] = ctx->gpr[31] + (u32)(s32)(8);

label_80069F2C:
    ctx->pc = 0x80069F2Cu;
    // 80069F2C: lwz     r0, 40(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(40);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80069F30:
    ctx->pc = 0x80069F30u;
    // 80069F30: lwz     r4, 44(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(44);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80069F34:
    ctx->pc = 0x80069F34u;
    // 80069F34: stw     r4, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80069F38:
    ctx->pc = 0x80069F38u;
    // 80069F38: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80069F3C:
    ctx->pc = 0x80069F3Cu;
    // 80069F3C: lwz     r9, 32(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(32);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_80069F40:
    ctx->pc = 0x80069F40u;
    // 80069F40: lwz     r10, 36(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(36);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_80069F44:
    ctx->pc = 0x80069F44u;
    // 80069F44: bl      0x80122E30
    {
            ctx->lr = 0x80069F48u;
            ctx->pc = 0x80122E30u;
            return;
    }

label_80069F48:
    ctx->pc = 0x80069F48u;
    ctx->downcount -= 5;
    // 80069F48: or   r3, r28, r28
    {
        ctx->gpr[3] = ctx->gpr[28] | ctx->gpr[28];
    }

label_80069F4C:
    ctx->pc = 0x80069F4Cu;
    // 80069F4C: or   r4, r29, r29
    {
        ctx->gpr[4] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80069F50:
    ctx->pc = 0x80069F50u;
    // 80069F50: or   r5, r30, r30
    {
        ctx->gpr[5] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80069F54:
    ctx->pc = 0x80069F54u;
    // 80069F54: or   r6, r31, r31
    {
        ctx->gpr[6] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80069F58:
    ctx->pc = 0x80069F58u;
    // 80069F58: bl      0x80067148
    {
            ctx->lr = 0x80069F5Cu;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80067148u;
                return;
            }
            goto label_80067148;
    }

label_80069F5C:
    ctx->pc = 0x80069F5Cu;
    ctx->downcount -= 9;
    // 80069F5C: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80069F60:
    ctx->pc = 0x80069F60u;
    // 80069F60: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80069F64:
    ctx->pc = 0x80069F64u;
    // 80069F64: lwz     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_80069F68:
    ctx->pc = 0x80069F68u;
    // 80069F68: lwz     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_80069F6C:
    ctx->pc = 0x80069F6Cu;
    // 80069F6C: lwz     r28, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->gpr[28] = mem_read32(ctx, ea);
    }

label_80069F70:
    ctx->pc = 0x80069F70u;
    // 80069F70: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80069F74:
    ctx->pc = 0x80069F74u;
    // 80069F74: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_80069F78:
    ctx->pc = 0x80069F78u;
    // 80069F78: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_80069F7C:
    ctx->pc = 0x80069F7Cu;
    ctx->downcount -= 26;
    // 80069F7C: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80069F80:
    ctx->pc = 0x80069F80u;
    // 80069F80: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80069F84:
    ctx->pc = 0x80069F84u;
    // 80069F84: lis     r5, -9466
    ctx->gpr[5] = ((u32)(s32)(-9466) << 16);

label_80069F88:
    ctx->pc = 0x80069F88u;
    // 80069F88: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80069F8C:
    ctx->pc = 0x80069F8Cu;
    // 80069F8C: rlwinm r0, r4, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 2u) & 0xFFFFFFFCu;
    }

label_80069F90:
    ctx->pc = 0x80069F90u;
    // 80069F90: addi    r9, r5, 40
    ctx->gpr[9] = ctx->gpr[5] + (u32)(s32)(40);

label_80069F94:
    ctx->pc = 0x80069F94u;
    // 80069F94: lis     r4, -32731
    ctx->gpr[4] = ((u32)(s32)(-32731) << 16);

label_80069F98:
    ctx->pc = 0x80069F98u;
    // 80069F98: stw     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80069F9C:
    ctx->pc = 0x80069F9Cu;
    // 80069F9C: addi    r5, r4, 27480
    ctx->gpr[5] = ctx->gpr[4] + (u32)(s32)(27480);

label_80069FA0:
    ctx->pc = 0x80069FA0u;
    // 80069FA0: addi    r4, r7, 59
    ctx->gpr[4] = ctx->gpr[7] + (u32)(s32)(59);

label_80069FA4:
    ctx->pc = 0x80069FA4u;
    // 80069FA4: addi    r31, r6, 24
    ctx->gpr[31] = ctx->gpr[6] + (u32)(s32)(24);

label_80069FA8:
    ctx->pc = 0x80069FA8u;
    // 80069FA8: lwzx    r8, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_80069FAC:
    ctx->pc = 0x80069FACu;
    // 80069FAC: rlwinm r0, r7, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[7], 2u) & 0xFFFFFFFCu;
    }

label_80069FB0:
    ctx->pc = 0x80069FB0u;
    // 80069FB0: lis     r3, -32731
    ctx->gpr[3] = ((u32)(s32)(-32731) << 16);

label_80069FB4:
    ctx->pc = 0x80069FB4u;
    // 80069FB4: add   r8, r8, r0
    {
        u32 a = ctx->gpr[8];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[8] = res;
    }

label_80069FB8:
    ctx->pc = 0x80069FB8u;
    // 80069FB8: lwz     r10, 8(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(8);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_80069FBC:
    ctx->pc = 0x80069FBCu;
    // 80069FBC: addi    r0, r3, 27088
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(27088);

label_80069FC0:
    ctx->pc = 0x80069FC0u;
    // 80069FC0: lis     r8, -8704
    ctx->gpr[8] = ((u32)(s32)(-8704) << 16);

label_80069FC4:
    ctx->pc = 0x80069FC4u;
    // 80069FC4: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80069FC8:
    ctx->pc = 0x80069FC8u;
    // 80069FC8: stw     r9, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[9]);
    }

label_80069FCC:
    ctx->pc = 0x80069FCCu;
    // 80069FCC: stw     r10, 4(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_80069FD0:
    ctx->pc = 0x80069FD0u;
    // 80069FD0: stw     r8, 8(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_80069FD4:
    ctx->pc = 0x80069FD4u;
    // 80069FD4: stw     r5, 12(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80069FD8:
    ctx->pc = 0x80069FD8u;
    // 80069FD8: stw     r8, 16(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_80069FDC:
    ctx->pc = 0x80069FDCu;
    // 80069FDC: stw     r0, 20(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80069FE0:
    ctx->pc = 0x80069FE0u;
    // 80069FE0: bl      0x80123EDC
    {
            ctx->lr = 0x80069FE4u;
            ctx->pc = 0x80123EDCu;
            return;
    }

label_80069FE4:
    ctx->pc = 0x80069FE4u;
    ctx->downcount -= 7;
    // 80069FE4: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80069FE8:
    ctx->pc = 0x80069FE8u;
    // 80069FE8: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80069FEC:
    ctx->pc = 0x80069FECu;
    // 80069FEC: lwz     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80069FF0:
    ctx->pc = 0x80069FF0u;
    // 80069FF0: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80069FF4:
    ctx->pc = 0x80069FF4u;
    // 80069FF4: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_80069FF8:
    ctx->pc = 0x80069FF8u;
    // 80069FF8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_80069FFC:
    ctx->pc = 0x80069FFCu;
    ctx->downcount -= 30;
    // 80069FFC: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8006A000:
    ctx->pc = 0x8006A000u;
    // 8006A000: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_8006A004:
    ctx->pc = 0x8006A004u;
    // 8006A004: lis     r6, -32731
    ctx->gpr[6] = ((u32)(s32)(-32731) << 16);

label_8006A008:
    ctx->pc = 0x8006A008u;
    // 8006A008: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_8006A00C:
    ctx->pc = 0x8006A00Cu;
    // 8006A00C: stw     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8006A010:
    ctx->pc = 0x8006A010u;
    // 8006A010: addi    r10, r6, 25640
    ctx->gpr[10] = ctx->gpr[6] + (u32)(s32)(25640);

label_8006A014:
    ctx->pc = 0x8006A014u;
    // 8006A014: lis     r0, -8704
    ctx->gpr[0] = ((u32)(s32)(-8704) << 16);

label_8006A018:
    ctx->pc = 0x8006A018u;
    // 8006A018: li      r6, -1
    ctx->gpr[6] = (u32)(s32)(-1);

label_8006A01C:
    ctx->pc = 0x8006A01Cu;
    // 8006A01C: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_8006A020:
    ctx->pc = 0x8006A020u;
    // 8006A020: stw     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_8006A024:
    ctx->pc = 0x8006A024u;
    // 8006A024: or   r30, r5, r5
    {
        ctx->gpr[30] = ctx->gpr[5] | ctx->gpr[5];
    }

label_8006A028:
    ctx->pc = 0x8006A028u;
    // 8006A028: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_8006A02C:
    ctx->pc = 0x8006A02Cu;
    // 8006A02C: stw     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_8006A030:
    ctx->pc = 0x8006A030u;
    // 8006A030: or   r29, r4, r4
    {
        ctx->gpr[29] = ctx->gpr[4] | ctx->gpr[4];
    }

label_8006A034:
    ctx->pc = 0x8006A034u;
    // 8006A034: stw     r28, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_8006A038:
    ctx->pc = 0x8006A038u;
    // 8006A038: or   r28, r3, r3
    {
        ctx->gpr[28] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8006A03C:
    ctx->pc = 0x8006A03Cu;
    // 8006A03C: lwz     r31, 340(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(340);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_8006A040:
    ctx->pc = 0x8006A040u;
    // 8006A040: lis     r3, 33
    ctx->gpr[3] = ((u32)(s32)(33) << 16);

label_8006A044:
    ctx->pc = 0x8006A044u;
    // 8006A044: addi    r8, r3, 1029
    ctx->gpr[8] = ctx->gpr[3] + (u32)(s32)(1029);

label_8006A048:
    ctx->pc = 0x8006A048u;
    // 8006A048: stw     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8006A04C:
    ctx->pc = 0x8006A04Cu;
    // 8006A04C: li      r3, 2
    ctx->gpr[3] = (u32)(s32)(2);

label_8006A050:
    ctx->pc = 0x8006A050u;
    // 8006A050: stw     r10, 4(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_8006A054:
    ctx->pc = 0x8006A054u;
    // 8006A054: addi    r31, r31, 8
    ctx->gpr[31] = ctx->gpr[31] + (u32)(s32)(8);

label_8006A058:
    ctx->pc = 0x8006A058u;
    // 8006A058: lwz     r0, 40(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(40);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8006A05C:
    ctx->pc = 0x8006A05Cu;
    // 8006A05C: lwz     r4, 44(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(44);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8006A060:
    ctx->pc = 0x8006A060u;
    // 8006A060: stw     r4, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8006A064:
    ctx->pc = 0x8006A064u;
    // 8006A064: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8006A068:
    ctx->pc = 0x8006A068u;
    // 8006A068: lwz     r9, 32(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(32);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_8006A06C:
    ctx->pc = 0x8006A06Cu;
    // 8006A06C: lwz     r10, 36(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(36);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_8006A070:
    ctx->pc = 0x8006A070u;
    // 8006A070: bl      0x80122E30
    {
            ctx->lr = 0x8006A074u;
            ctx->pc = 0x80122E30u;
            return;
    }

label_8006A074:
    ctx->pc = 0x8006A074u;
    ctx->downcount -= 5;
    // 8006A074: or   r3, r28, r28
    {
        ctx->gpr[3] = ctx->gpr[28] | ctx->gpr[28];
    }

label_8006A078:
    ctx->pc = 0x8006A078u;
    // 8006A078: or   r4, r29, r29
    {
        ctx->gpr[4] = ctx->gpr[29] | ctx->gpr[29];
    }

label_8006A07C:
    ctx->pc = 0x8006A07Cu;
    // 8006A07C: or   r5, r30, r30
    {
        ctx->gpr[5] = ctx->gpr[30] | ctx->gpr[30];
    }

label_8006A080:
    ctx->pc = 0x8006A080u;
    // 8006A080: or   r6, r31, r31
    {
        ctx->gpr[6] = ctx->gpr[31] | ctx->gpr[31];
    }

label_8006A084:
    ctx->pc = 0x8006A084u;
    // 8006A084: bl      0x80067148
    {
            ctx->lr = 0x8006A088u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80067148u;
                return;
            }
            goto label_80067148;
    }

label_8006A088:
    ctx->pc = 0x8006A088u;
    ctx->downcount -= 9;
    // 8006A088: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8006A08C:
    ctx->pc = 0x8006A08Cu;
    // 8006A08C: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_8006A090:
    ctx->pc = 0x8006A090u;
    // 8006A090: lwz     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_8006A094:
    ctx->pc = 0x8006A094u;
    // 8006A094: lwz     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_8006A098:
    ctx->pc = 0x8006A098u;
    // 8006A098: lwz     r28, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->gpr[28] = mem_read32(ctx, ea);
    }

label_8006A09C:
    ctx->pc = 0x8006A09Cu;
    // 8006A09C: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_8006A0A0:
    ctx->pc = 0x8006A0A0u;
    // 8006A0A0: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_8006A0A4:
    ctx->pc = 0x8006A0A4u;
    // 8006A0A4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_8006A0A8:
    ctx->pc = 0x8006A0A8u;
    ctx->downcount -= 26;
    // 8006A0A8: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8006A0AC:
    ctx->pc = 0x8006A0ACu;
    // 8006A0AC: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_8006A0B0:
    ctx->pc = 0x8006A0B0u;
    // 8006A0B0: lis     r5, -9466
    ctx->gpr[5] = ((u32)(s32)(-9466) << 16);

label_8006A0B4:
    ctx->pc = 0x8006A0B4u;
    // 8006A0B4: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8006A0B8:
    ctx->pc = 0x8006A0B8u;
    // 8006A0B8: rlwinm r0, r4, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 2u) & 0xFFFFFFFCu;
    }

label_8006A0BC:
    ctx->pc = 0x8006A0BCu;
    // 8006A0BC: addi    r9, r5, 40
    ctx->gpr[9] = ctx->gpr[5] + (u32)(s32)(40);

label_8006A0C0:
    ctx->pc = 0x8006A0C0u;
    // 8006A0C0: lis     r4, -32731
    ctx->gpr[4] = ((u32)(s32)(-32731) << 16);

label_8006A0C4:
    ctx->pc = 0x8006A0C4u;
    // 8006A0C4: stw     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_8006A0C8:
    ctx->pc = 0x8006A0C8u;
    // 8006A0C8: addi    r5, r4, 27480
    ctx->gpr[5] = ctx->gpr[4] + (u32)(s32)(27480);

label_8006A0CC:
    ctx->pc = 0x8006A0CCu;
    // 8006A0CC: addi    r4, r7, 6
    ctx->gpr[4] = ctx->gpr[7] + (u32)(s32)(6);

label_8006A0D0:
    ctx->pc = 0x8006A0D0u;
    // 8006A0D0: addi    r31, r6, 24
    ctx->gpr[31] = ctx->gpr[6] + (u32)(s32)(24);

label_8006A0D4:
    ctx->pc = 0x8006A0D4u;
    // 8006A0D4: lwzx    r8, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_8006A0D8:
    ctx->pc = 0x8006A0D8u;
    // 8006A0D8: rlwinm r0, r7, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[7], 2u) & 0xFFFFFFFCu;
    }

label_8006A0DC:
    ctx->pc = 0x8006A0DCu;
    // 8006A0DC: lis     r3, -32731
    ctx->gpr[3] = ((u32)(s32)(-32731) << 16);

label_8006A0E0:
    ctx->pc = 0x8006A0E0u;
    // 8006A0E0: add   r8, r8, r0
    {
        u32 a = ctx->gpr[8];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[8] = res;
    }

label_8006A0E4:
    ctx->pc = 0x8006A0E4u;
    // 8006A0E4: lwz     r10, 8(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(8);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_8006A0E8:
    ctx->pc = 0x8006A0E8u;
    // 8006A0E8: addi    r0, r3, 27088
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(27088);

label_8006A0EC:
    ctx->pc = 0x8006A0ECu;
    // 8006A0EC: lis     r8, -8704
    ctx->gpr[8] = ((u32)(s32)(-8704) << 16);

label_8006A0F0:
    ctx->pc = 0x8006A0F0u;
    // 8006A0F0: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_8006A0F4:
    ctx->pc = 0x8006A0F4u;
    // 8006A0F4: stw     r9, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[9]);
    }

label_8006A0F8:
    ctx->pc = 0x8006A0F8u;
    // 8006A0F8: stw     r10, 4(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_8006A0FC:
    ctx->pc = 0x8006A0FCu;
    // 8006A0FC: stw     r8, 8(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_8006A100:
    ctx->pc = 0x8006A100u;
    // 8006A100: stw     r5, 12(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_8006A104:
    ctx->pc = 0x8006A104u;
    // 8006A104: stw     r8, 16(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_8006A108:
    ctx->pc = 0x8006A108u;
    // 8006A108: stw     r0, 20(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8006A10C:
    ctx->pc = 0x8006A10Cu;
    // 8006A10C: bl      0x80123EDC
    {
            ctx->lr = 0x8006A110u;
            ctx->pc = 0x80123EDCu;
            return;
    }

label_8006A110:
    ctx->pc = 0x8006A110u;
    ctx->downcount -= 7;
    // 8006A110: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8006A114:
    ctx->pc = 0x8006A114u;
    // 8006A114: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_8006A118:
    ctx->pc = 0x8006A118u;
    // 8006A118: lwz     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_8006A11C:
    ctx->pc = 0x8006A11Cu;
    // 8006A11C: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_8006A120:
    ctx->pc = 0x8006A120u;
    // 8006A120: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_8006A124:
    ctx->pc = 0x8006A124u;
    // 8006A124: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_8006A128:
    ctx->pc = 0x8006A128u;
    ctx->downcount -= 30;
    // 8006A128: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8006A12C:
    ctx->pc = 0x8006A12Cu;
    // 8006A12C: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_8006A130:
    ctx->pc = 0x8006A130u;
    // 8006A130: lis     r6, -32731
    ctx->gpr[6] = ((u32)(s32)(-32731) << 16);

label_8006A134:
    ctx->pc = 0x8006A134u;
    // 8006A134: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_8006A138:
    ctx->pc = 0x8006A138u;
    // 8006A138: stw     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8006A13C:
    ctx->pc = 0x8006A13Cu;
    // 8006A13C: addi    r10, r6, 25696
    ctx->gpr[10] = ctx->gpr[6] + (u32)(s32)(25696);

label_8006A140:
    ctx->pc = 0x8006A140u;
    // 8006A140: lis     r0, -8704
    ctx->gpr[0] = ((u32)(s32)(-8704) << 16);

label_8006A144:
    ctx->pc = 0x8006A144u;
    // 8006A144: li      r6, -1
    ctx->gpr[6] = (u32)(s32)(-1);

label_8006A148:
    ctx->pc = 0x8006A148u;
    // 8006A148: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_8006A14C:
    ctx->pc = 0x8006A14Cu;
    // 8006A14C: stw     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_8006A150:
    ctx->pc = 0x8006A150u;
    // 8006A150: or   r30, r5, r5
    {
        ctx->gpr[30] = ctx->gpr[5] | ctx->gpr[5];
    }

label_8006A154:
    ctx->pc = 0x8006A154u;
    // 8006A154: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_8006A158:
    ctx->pc = 0x8006A158u;
    // 8006A158: stw     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_8006A15C:
    ctx->pc = 0x8006A15Cu;
    // 8006A15C: or   r29, r4, r4
    {
        ctx->gpr[29] = ctx->gpr[4] | ctx->gpr[4];
    }

label_8006A160:
    ctx->pc = 0x8006A160u;
    // 8006A160: stw     r28, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_8006A164:
    ctx->pc = 0x8006A164u;
    // 8006A164: or   r28, r3, r3
    {
        ctx->gpr[28] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8006A168:
    ctx->pc = 0x8006A168u;
    // 8006A168: lwz     r31, 340(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(340);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_8006A16C:
    ctx->pc = 0x8006A16Cu;
    // 8006A16C: lis     r3, 33
    ctx->gpr[3] = ((u32)(s32)(33) << 16);

label_8006A170:
    ctx->pc = 0x8006A170u;
    // 8006A170: addi    r8, r3, 1029
    ctx->gpr[8] = ctx->gpr[3] + (u32)(s32)(1029);

label_8006A174:
    ctx->pc = 0x8006A174u;
    // 8006A174: stw     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8006A178:
    ctx->pc = 0x8006A178u;
    // 8006A178: li      r3, 2
    ctx->gpr[3] = (u32)(s32)(2);

label_8006A17C:
    ctx->pc = 0x8006A17Cu;
    // 8006A17C: stw     r10, 4(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_8006A180:
    ctx->pc = 0x8006A180u;
    // 8006A180: addi    r31, r31, 8
    ctx->gpr[31] = ctx->gpr[31] + (u32)(s32)(8);

label_8006A184:
    ctx->pc = 0x8006A184u;
    // 8006A184: lwz     r0, 40(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(40);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8006A188:
    ctx->pc = 0x8006A188u;
    // 8006A188: lwz     r4, 44(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(44);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8006A18C:
    ctx->pc = 0x8006A18Cu;
    // 8006A18C: stw     r4, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8006A190:
    ctx->pc = 0x8006A190u;
    // 8006A190: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8006A194:
    ctx->pc = 0x8006A194u;
    // 8006A194: lwz     r9, 32(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(32);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_8006A198:
    ctx->pc = 0x8006A198u;
    // 8006A198: lwz     r10, 36(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(36);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_8006A19C:
    ctx->pc = 0x8006A19Cu;
    // 8006A19C: bl      0x80122E30
    {
            ctx->lr = 0x8006A1A0u;
            ctx->pc = 0x80122E30u;
            return;
    }

label_8006A1A0:
    ctx->pc = 0x8006A1A0u;
    ctx->downcount -= 5;
    // 8006A1A0: or   r3, r28, r28
    {
        ctx->gpr[3] = ctx->gpr[28] | ctx->gpr[28];
    }

label_8006A1A4:
    ctx->pc = 0x8006A1A4u;
    // 8006A1A4: or   r4, r29, r29
    {
        ctx->gpr[4] = ctx->gpr[29] | ctx->gpr[29];
    }

label_8006A1A8:
    ctx->pc = 0x8006A1A8u;
    // 8006A1A8: or   r5, r30, r30
    {
        ctx->gpr[5] = ctx->gpr[30] | ctx->gpr[30];
    }

label_8006A1AC:
    ctx->pc = 0x8006A1ACu;
    // 8006A1AC: or   r6, r31, r31
    {
        ctx->gpr[6] = ctx->gpr[31] | ctx->gpr[31];
    }

label_8006A1B0:
    ctx->pc = 0x8006A1B0u;
    // 8006A1B0: bl      0x80067148
    {
            ctx->lr = 0x8006A1B4u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80067148u;
                return;
            }
            goto label_80067148;
    }

label_8006A1B4:
    ctx->pc = 0x8006A1B4u;
    ctx->downcount -= 9;
    // 8006A1B4: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8006A1B8:
    ctx->pc = 0x8006A1B8u;
    // 8006A1B8: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_8006A1BC:
    ctx->pc = 0x8006A1BCu;
    // 8006A1BC: lwz     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_8006A1C0:
    ctx->pc = 0x8006A1C0u;
    // 8006A1C0: lwz     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_8006A1C4:
    ctx->pc = 0x8006A1C4u;
    // 8006A1C4: lwz     r28, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->gpr[28] = mem_read32(ctx, ea);
    }

label_8006A1C8:
    ctx->pc = 0x8006A1C8u;
    // 8006A1C8: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_8006A1CC:
    ctx->pc = 0x8006A1CCu;
    // 8006A1CC: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_8006A1D0:
    ctx->pc = 0x8006A1D0u;
    // 8006A1D0: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_8006A1D4:
    ctx->pc = 0x8006A1D4u;
    ctx->downcount -= 28;
    // 8006A1D4: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8006A1D8:
    ctx->pc = 0x8006A1D8u;
    // 8006A1D8: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_8006A1DC:
    ctx->pc = 0x8006A1DCu;
    // 8006A1DC: lis     r8, -9466
    ctx->gpr[8] = ((u32)(s32)(-9466) << 16);

label_8006A1E0:
    ctx->pc = 0x8006A1E0u;
    // 8006A1E0: rlwinm r5, r5, 2, 0, 29
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 2u) & 0xFFFFFFFCu;
    }

label_8006A1E4:
    ctx->pc = 0x8006A1E4u;
    // 8006A1E4: stw     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8006A1E8:
    ctx->pc = 0x8006A1E8u;
    // 8006A1E8: rlwinm r0, r4, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 2u) & 0xFFFFFFFCu;
    }

label_8006A1EC:
    ctx->pc = 0x8006A1ECu;
    // 8006A1EC: addi    r8, r8, 40
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(40);

label_8006A1F0:
    ctx->pc = 0x8006A1F0u;
    // 8006A1F0: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_8006A1F4:
    ctx->pc = 0x8006A1F4u;
    // 8006A1F4: addi    r31, r6, 16
    ctx->gpr[31] = ctx->gpr[6] + (u32)(s32)(16);

label_8006A1F8:
    ctx->pc = 0x8006A1F8u;
    // 8006A1F8: lwzx    r9, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_8006A1FC:
    ctx->pc = 0x8006A1FCu;
    // 8006A1FC: rlwinm r0, r7, 1, 0, 30
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[7], 1u) & 0xFFFFFFFEu;
    }

label_8006A200:
    ctx->pc = 0x8006A200u;
    // 8006A200: lis     r3, -32731
    ctx->gpr[3] = ((u32)(s32)(-32731) << 16);

label_8006A204:
    ctx->pc = 0x8006A204u;
    // 8006A204: add   r4, r9, r0
    {
        u32 a = ctx->gpr[9];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[4] = res;
    }

label_8006A208:
    ctx->pc = 0x8006A208u;
    // 8006A208: add   r5, r9, r5
    {
        u32 a = ctx->gpr[9];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

label_8006A20C:
    ctx->pc = 0x8006A20Cu;
    // 8006A20C: lha     r0, 728(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(728);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_8006A210:
    ctx->pc = 0x8006A210u;
    // 8006A210: lwz     r10, 48(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(48);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_8006A214:
    ctx->pc = 0x8006A214u;
    // 8006A214: lis     r5, -8704
    ctx->gpr[5] = ((u32)(s32)(-8704) << 16);

label_8006A218:
    ctx->pc = 0x8006A218u;
    // 8006A218: rlwinm r0, r0, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_8006A21C:
    ctx->pc = 0x8006A21Cu;
    // 8006A21C: add   r9, r9, r0
    {
        u32 a = ctx->gpr[9];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[9] = res;
    }

label_8006A220:
    ctx->pc = 0x8006A220u;
    // 8006A220: addi    r0, r3, 27480
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(27480);

label_8006A224:
    ctx->pc = 0x8006A224u;
    // 8006A224: lwz     r3, 8(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(8);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8006A228:
    ctx->pc = 0x8006A228u;
    // 8006A228: stw     r8, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_8006A22C:
    ctx->pc = 0x8006A22Cu;
    // 8006A22C: stw     r3, 4(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8006A230:
    ctx->pc = 0x8006A230u;
    // 8006A230: stw     r5, 8(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_8006A234:
    ctx->pc = 0x8006A234u;
    // 8006A234: stw     r0, 12(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8006A238:
    ctx->pc = 0x8006A238u;
    // 8006A238: lha     r0, 64(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(64);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_8006A23C:
    ctx->pc = 0x8006A23Cu;
    // 8006A23C: cmpwi   r0, 0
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

label_8006A240:
    ctx->pc = 0x8006A240u;
    // 8006A240: bc    12, 2, 0x8006A2A8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8006A2A8;
        }
    }

label_8006A244:
    ctx->pc = 0x8006A244u;
    ctx->downcount -= 25;
    // 8006A244: lis     r3, 256
    ctx->gpr[3] = ((u32)(s32)(256) << 16);

label_8006A248:
    ctx->pc = 0x8006A248u;
    // 8006A248: rlwinm r0, r7, 6, 0, 25
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[7], 6u) & 0xFFFFFFC0u;
    }

label_8006A24C:
    ctx->pc = 0x8006A24Cu;
    // 8006A24C: addi    r3, r3, 16392
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(16392);

label_8006A250:
    ctx->pc = 0x8006A250u;
    // 8006A250: lis     r5, 1536
    ctx->gpr[5] = ((u32)(s32)(1536) << 16);

label_8006A254:
    ctx->pc = 0x8006A254u;
    // 8006A254: stw     r3, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8006A258:
    ctx->pc = 0x8006A258u;
    // 8006A258: add   r3, r10, r0
    {
        u32 a = ctx->gpr[10];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_8006A25C:
    ctx->pc = 0x8006A25Cu;
    // 8006A25C: addi    r5, r5, 516
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(516);

label_8006A260:
    ctx->pc = 0x8006A260u;
    // 8006A260: li      r8, 1030
    ctx->gpr[8] = (u32)(s32)(1030);

label_8006A264:
    ctx->pc = 0x8006A264u;
    // 8006A264: stw     r3, 4(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8006A268:
    ctx->pc = 0x8006A268u;
    // 8006A268: li      r10, 3
    ctx->gpr[10] = (u32)(s32)(3);

label_8006A26C:
    ctx->pc = 0x8006A26Cu;
    // 8006A26C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8006A270:
    ctx->pc = 0x8006A270u;
    // 8006A270: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_8006A274:
    ctx->pc = 0x8006A274u;
    // 8006A274: stw     r5, 8(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_8006A278:
    ctx->pc = 0x8006A278u;
    // 8006A278: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_8006A27C:
    ctx->pc = 0x8006A27Cu;
    // 8006A27C: li      r7, 2
    ctx->gpr[7] = (u32)(s32)(2);

label_8006A280:
    ctx->pc = 0x8006A280u;
    // 8006A280: li      r9, 0
    ctx->gpr[9] = (u32)(s32)(0);

label_8006A284:
    ctx->pc = 0x8006A284u;
    // 8006A284: stw     r8, 12(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_8006A288:
    ctx->pc = 0x8006A288u;
    // 8006A288: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_8006A28C:
    ctx->pc = 0x8006A28Cu;
    // 8006A28C: addi    r31, r31, 16
    ctx->gpr[31] = ctx->gpr[31] + (u32)(s32)(16);

label_8006A290:
    ctx->pc = 0x8006A290u;
    // 8006A290: stw     r10, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_8006A294:
    ctx->pc = 0x8006A294u;
    // 8006A294: li      r10, 2
    ctx->gpr[10] = (u32)(s32)(2);

label_8006A298:
    ctx->pc = 0x8006A298u;
    // 8006A298: stw     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8006A29C:
    ctx->pc = 0x8006A29Cu;
    // 8006A29C: lha     r4, 728(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(728);
        ctx->gpr[4] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_8006A2A0:
    ctx->pc = 0x8006A2A0u;
    // 8006A2A0: addi    r4, r4, 27
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(27);

label_8006A2A4:
    ctx->pc = 0x8006A2A4u;
    // 8006A2A4: bl      0x801236D4
    {
            ctx->lr = 0x8006A2A8u;
            ctx->pc = 0x801236D4u;
            return;
    }

label_8006A2A8:
    ctx->pc = 0x8006A2A8u;
    ctx->downcount -= 7;
    // 8006A2A8: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8006A2AC:
    ctx->pc = 0x8006A2ACu;
    // 8006A2AC: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_8006A2B0:
    ctx->pc = 0x8006A2B0u;
    // 8006A2B0: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_8006A2B4:
    ctx->pc = 0x8006A2B4u;
    // 8006A2B4: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_8006A2B8:
    ctx->pc = 0x8006A2B8u;
    // 8006A2B8: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_8006A2BC:
    ctx->pc = 0x8006A2BCu;
    // 8006A2BC: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_8006A2C0:
    ctx->pc = 0x8006A2C0u;
    ctx->downcount -= 30;
    // 8006A2C0: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8006A2C4:
    ctx->pc = 0x8006A2C4u;
    // 8006A2C4: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_8006A2C8:
    ctx->pc = 0x8006A2C8u;
    // 8006A2C8: lis     r6, -32731
    ctx->gpr[6] = ((u32)(s32)(-32731) << 16);

label_8006A2CC:
    ctx->pc = 0x8006A2CCu;
    // 8006A2CC: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_8006A2D0:
    ctx->pc = 0x8006A2D0u;
    // 8006A2D0: stw     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8006A2D4:
    ctx->pc = 0x8006A2D4u;
    // 8006A2D4: addi    r10, r6, 26360
    ctx->gpr[10] = ctx->gpr[6] + (u32)(s32)(26360);

label_8006A2D8:
    ctx->pc = 0x8006A2D8u;
    // 8006A2D8: lis     r0, -8704
    ctx->gpr[0] = ((u32)(s32)(-8704) << 16);

label_8006A2DC:
    ctx->pc = 0x8006A2DCu;
    // 8006A2DC: li      r6, -1
    ctx->gpr[6] = (u32)(s32)(-1);

label_8006A2E0:
    ctx->pc = 0x8006A2E0u;
    // 8006A2E0: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_8006A2E4:
    ctx->pc = 0x8006A2E4u;
    // 8006A2E4: stw     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_8006A2E8:
    ctx->pc = 0x8006A2E8u;
    // 8006A2E8: or   r30, r5, r5
    {
        ctx->gpr[30] = ctx->gpr[5] | ctx->gpr[5];
    }

label_8006A2EC:
    ctx->pc = 0x8006A2ECu;
    // 8006A2EC: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_8006A2F0:
    ctx->pc = 0x8006A2F0u;
    // 8006A2F0: stw     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_8006A2F4:
    ctx->pc = 0x8006A2F4u;
    // 8006A2F4: or   r29, r4, r4
    {
        ctx->gpr[29] = ctx->gpr[4] | ctx->gpr[4];
    }

label_8006A2F8:
    ctx->pc = 0x8006A2F8u;
    // 8006A2F8: stw     r28, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_8006A2FC:
    ctx->pc = 0x8006A2FCu;
    // 8006A2FC: or   r28, r3, r3
    {
        ctx->gpr[28] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8006A300:
    ctx->pc = 0x8006A300u;
    // 8006A300: lwz     r31, 340(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(340);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_8006A304:
    ctx->pc = 0x8006A304u;
    // 8006A304: lis     r3, 1
    ctx->gpr[3] = ((u32)(s32)(1) << 16);

label_8006A308:
    ctx->pc = 0x8006A308u;
    // 8006A308: addi    r8, r3, 1029
    ctx->gpr[8] = ctx->gpr[3] + (u32)(s32)(1029);

label_8006A30C:
    ctx->pc = 0x8006A30Cu;
    // 8006A30C: stw     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8006A310:
    ctx->pc = 0x8006A310u;
    // 8006A310: li      r3, 2
    ctx->gpr[3] = (u32)(s32)(2);

label_8006A314:
    ctx->pc = 0x8006A314u;
    // 8006A314: stw     r10, 4(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_8006A318:
    ctx->pc = 0x8006A318u;
    // 8006A318: addi    r31, r31, 8
    ctx->gpr[31] = ctx->gpr[31] + (u32)(s32)(8);

label_8006A31C:
    ctx->pc = 0x8006A31Cu;
    // 8006A31C: lwz     r0, 40(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(40);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8006A320:
    ctx->pc = 0x8006A320u;
    // 8006A320: lwz     r4, 44(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(44);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8006A324:
    ctx->pc = 0x8006A324u;
    // 8006A324: stw     r4, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8006A328:
    ctx->pc = 0x8006A328u;
    // 8006A328: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8006A32C:
    ctx->pc = 0x8006A32Cu;
    // 8006A32C: lwz     r9, 32(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(32);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_8006A330:
    ctx->pc = 0x8006A330u;
    // 8006A330: lwz     r10, 36(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(36);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_8006A334:
    ctx->pc = 0x8006A334u;
    // 8006A334: bl      0x80122E30
    {
            ctx->lr = 0x8006A338u;
            ctx->pc = 0x80122E30u;
            return;
    }

label_8006A338:
    ctx->pc = 0x8006A338u;
    ctx->downcount -= 5;
    // 8006A338: or   r3, r28, r28
    {
        ctx->gpr[3] = ctx->gpr[28] | ctx->gpr[28];
    }

label_8006A33C:
    ctx->pc = 0x8006A33Cu;
    // 8006A33C: or   r4, r29, r29
    {
        ctx->gpr[4] = ctx->gpr[29] | ctx->gpr[29];
    }

label_8006A340:
    ctx->pc = 0x8006A340u;
    // 8006A340: or   r5, r30, r30
    {
        ctx->gpr[5] = ctx->gpr[30] | ctx->gpr[30];
    }

label_8006A344:
    ctx->pc = 0x8006A344u;
    // 8006A344: or   r6, r31, r31
    {
        ctx->gpr[6] = ctx->gpr[31] | ctx->gpr[31];
    }

label_8006A348:
    ctx->pc = 0x8006A348u;
    // 8006A348: bl      0x80067148
    {
            ctx->lr = 0x8006A34Cu;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80067148u;
                return;
            }
            goto label_80067148;
    }

label_8006A34C:
    ctx->pc = 0x8006A34Cu;
    ctx->downcount -= 9;
    // 8006A34C: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8006A350:
    ctx->pc = 0x8006A350u;
    // 8006A350: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_8006A354:
    ctx->pc = 0x8006A354u;
    // 8006A354: lwz     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_8006A358:
    ctx->pc = 0x8006A358u;
    // 8006A358: lwz     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_8006A35C:
    ctx->pc = 0x8006A35Cu;
    // 8006A35C: lwz     r28, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->gpr[28] = mem_read32(ctx, ea);
    }

label_8006A360:
    ctx->pc = 0x8006A360u;
    // 8006A360: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_8006A364:
    ctx->pc = 0x8006A364u;
    // 8006A364: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_8006A368:
    ctx->pc = 0x8006A368u;
    // 8006A368: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_8006A36C:
    ctx->pc = 0x8006A36Cu;
    ctx->downcount -= 13;
    // 8006A36C: stwu     r1, -48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-48);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8006A370:
    ctx->pc = 0x8006A370u;
    // 8006A370: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_8006A374:
    ctx->pc = 0x8006A374u;
    // 8006A374: stw     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8006A378:
    ctx->pc = 0x8006A378u;
    // 8006A378: stfd     f31, 32(r1)
    if (!ppc_fp_available_inline(ctx, 0x8006A378u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[31]));
    }

label_8006A37C:
    ctx->pc = 0x8006A37Cu;
    // 8006A37C: psq_st   f31, 40(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x8006A37Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        ppc_psq_store_inline(ctx, 31u, ea, false, 0u, false, 0x8006A37Cu);
        if (ctx->exception) return;
    }

label_8006A380:
    ctx->pc = 0x8006A380u;
    // 8006A380: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_8006A384:
    ctx->pc = 0x8006A384u;
    // 8006A384: stw     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_8006A388:
    ctx->pc = 0x8006A388u;
    // 8006A388: rlwinm r0, r4, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 2u) & 0xFFFFFFFCu;
    }

label_8006A38C:
    ctx->pc = 0x8006A38Cu;
    // 8006A38C: or   r30, r6, r6
    {
        ctx->gpr[30] = ctx->gpr[6] | ctx->gpr[6];
    }

label_8006A390:
    ctx->pc = 0x8006A390u;
    // 8006A390: lwzx    r31, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_8006A394:
    ctx->pc = 0x8006A394u;
    // 8006A394: lwz     r3, 24(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(24);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8006A398:
    ctx->pc = 0x8006A398u;
    // 8006A398: lwz     r4, 28(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(28);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8006A39C:
    ctx->pc = 0x8006A39Cu;
    // 8006A39C: bl      0x80163138
    {
            ctx->lr = 0x8006A3A0u;
            ctx->pc = 0x80163138u;
            return;
    }

label_8006A3A0:
    ctx->pc = 0x8006A3A0u;
    ctx->downcount -= 7;
    // 8006A3A0: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_8006A3A4:
    ctx->pc = 0x8006A3A4u;
    // 8006A3A4: fmr    f31, f1
    if (!ppc_fp_available_inline(ctx, 0x8006A3A4u)) return;
    ctx->fpr[31] = ctx->fpr[1];

label_8006A3A8:
    ctx->pc = 0x8006A3A8u;
    // 8006A3A8: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_8006A3AC:
    ctx->pc = 0x8006A3ACu;
    // 8006A3AC: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_8006A3B0:
    ctx->pc = 0x8006A3B0u;
    // 8006A3B0: lwz     r3, -11856(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11856);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8006A3B4:
    ctx->pc = 0x8006A3B4u;
    // 8006A3B4: lwz     r4, -11852(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11852);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8006A3B8:
    ctx->pc = 0x8006A3B8u;
    // 8006A3B8: bl      0x80163138
    {
            ctx->lr = 0x8006A3BCu;
            ctx->pc = 0x80163138u;
            return;
    }

label_8006A3BC:
    ctx->pc = 0x8006A3BCu;
    ctx->downcount -= 32;
    // 8006A3BC: fsubs   f2, f1, f31
    if (!ppc_fp_available_inline(ctx, 0x8006A3BCu)) return;
    ppc_fsubs(ctx, 2, 1, 31);

label_8006A3C0:
    ctx->pc = 0x8006A3C0u;
    // 8006A3C0: lfs     f1, -27128(r2)
    if (!ppc_fp_available_inline(ctx, 0x8006A3C0u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-27128);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8006A3C4:
    ctx->pc = 0x8006A3C4u;
    // 8006A3C4: lha     r0, 4(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(4);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_8006A3C8:
    ctx->pc = 0x8006A3C8u;
    // 8006A3C8: lfs     f0, -27124(r2)
    if (!ppc_fp_available_inline(ctx, 0x8006A3C8u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-27124);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_8006A3CC:
    ctx->pc = 0x8006A3CCu;
    // 8006A3CC: fmuls   f1, f1, f2
    if (!ppc_fp_available_inline(ctx, 0x8006A3CCu)) return;
    ppc_fmuls(ctx, 1, 1, 2);

label_8006A3D0:
    ctx->pc = 0x8006A3D0u;
    // 8006A3D0: cmpwi   r0, 2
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

label_8006A3D4:
    ctx->pc = 0x8006A3D4u;
    // 8006A3D4: fdivs   f0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x8006A3D4u)) return;
    ppc_fdivs(ctx, 0, 1, 0);

label_8006A3D8:
    ctx->pc = 0x8006A3D8u;
    // 8006A3D8: fctiwz    f0, f0
    if (!ppc_fp_available_inline(ctx, 0x8006A3D8u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[0], true, &result)) ctx->fpr[0] = dolrecomp_f64_from_bits(result); }

label_8006A3DC:
    ctx->pc = 0x8006A3DCu;
    // 8006A3DC: stfd     f0, 8(r1)
    if (!ppc_fp_available_inline(ctx, 0x8006A3DCu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_8006A3E0:
    ctx->pc = 0x8006A3E0u;
    // 8006A3E0: lwz     r5, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_8006A3E4:
    ctx->pc = 0x8006A3E4u;
    // 8006A3E4: rlwinm r0, r5, 29, 0, 2
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[5], 29u) & 0xE0000000u;
    }

label_8006A3E8:
    ctx->pc = 0x8006A3E8u;
    // 8006A3E8: rlwinm r3, r5, 1, 31, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[5], 1u) & 0x00000001u;
    }

label_8006A3EC:
    ctx->pc = 0x8006A3ECu;
    // 8006A3EC: subf   r0, r3, r0
    {
        u32 a = ~ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_8006A3F0:
    ctx->pc = 0x8006A3F0u;
    // 8006A3F0: rlwinm r0, r0, 3, 0, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 3u) & 0xFFFFFFFFu;
    }

label_8006A3F4:
    ctx->pc = 0x8006A3F4u;
    // 8006A3F4: add   r5, r0, r3
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

label_8006A3F8:
    ctx->pc = 0x8006A3F8u;
    // 8006A3F8: bc    4, 2, 0x8006A400
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8006A400;
        }
    }

label_8006A3FC:
    ctx->pc = 0x8006A3FCu;
    ctx->downcount -= 1;
    // 8006A3FC: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_8006A400:
    ctx->pc = 0x8006A400u;
    ctx->downcount -= 20;
    // 8006A400: lis     r3, -9466
    ctx->gpr[3] = ((u32)(s32)(-9466) << 16);

label_8006A404:
    ctx->pc = 0x8006A404u;
    // 8006A404: lis     r4, -32731
    ctx->gpr[4] = ((u32)(s32)(-32731) << 16);

label_8006A408:
    ctx->pc = 0x8006A408u;
    // 8006A408: addi    r0, r3, 40
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(40);

label_8006A40C:
    ctx->pc = 0x8006A40Cu;
    // 8006A40C: lis     r3, -32731
    ctx->gpr[3] = ((u32)(s32)(-32731) << 16);

label_8006A410:
    ctx->pc = 0x8006A410u;
    // 8006A410: stw     r0, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8006A414:
    ctx->pc = 0x8006A414u;
    // 8006A414: rlwinm r7, r5, 10, 0, 21
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[5], 10u) & 0xFFFFFC00u;
    }

label_8006A418:
    ctx->pc = 0x8006A418u;
    // 8006A418: lis     r6, -8704
    ctx->gpr[6] = ((u32)(s32)(-8704) << 16);

label_8006A41C:
    ctx->pc = 0x8006A41Cu;
    // 8006A41C: addi    r5, r4, 27480
    ctx->gpr[5] = ctx->gpr[4] + (u32)(s32)(27480);

label_8006A420:
    ctx->pc = 0x8006A420u;
    // 8006A420: lwz     r4, 8(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(8);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8006A424:
    ctx->pc = 0x8006A424u;
    // 8006A424: addi    r0, r3, 27120
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(27120);

label_8006A428:
    ctx->pc = 0x8006A428u;
    // 8006A428: addi    r31, r30, 24
    ctx->gpr[31] = ctx->gpr[30] + (u32)(s32)(24);

label_8006A42C:
    ctx->pc = 0x8006A42Cu;
    // 8006A42C: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_8006A430:
    ctx->pc = 0x8006A430u;
    // 8006A430: add   r7, r4, r7
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[7];
        u32 res = a + b;
        ctx->gpr[7] = res;
    }

label_8006A434:
    ctx->pc = 0x8006A434u;
    // 8006A434: li      r4, 22
    ctx->gpr[4] = (u32)(s32)(22);

label_8006A438:
    ctx->pc = 0x8006A438u;
    // 8006A438: stw     r7, 4(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_8006A43C:
    ctx->pc = 0x8006A43Cu;
    // 8006A43C: stw     r6, 8(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_8006A440:
    ctx->pc = 0x8006A440u;
    // 8006A440: stw     r5, 12(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_8006A444:
    ctx->pc = 0x8006A444u;
    // 8006A444: stw     r6, 16(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_8006A448:
    ctx->pc = 0x8006A448u;
    // 8006A448: stw     r0, 20(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8006A44C:
    ctx->pc = 0x8006A44Cu;
    // 8006A44C: bl      0x80123EDC
    {
            ctx->lr = 0x8006A450u;
            ctx->pc = 0x80123EDCu;
            return;
    }

label_8006A450:
    ctx->pc = 0x8006A450u;
    ctx->downcount -= 10;
    // 8006A450: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_8006A454:
    ctx->pc = 0x8006A454u;
    // 8006A454: psq_l   f31, 40(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x8006A454u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        ppc_psq_load_inline(ctx, 31u, ea, false, 0u, false, 0x8006A454u);
        if (ctx->exception) return;
    }

label_8006A458:
    ctx->pc = 0x8006A458u;
    // 8006A458: lwz     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8006A45C:
    ctx->pc = 0x8006A45Cu;
    // 8006A45C: lfd     f31, 32(r1)
    if (!ppc_fp_available_inline(ctx, 0x8006A45Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        ctx->fpr[31] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8006A460:
    ctx->pc = 0x8006A460u;
    // 8006A460: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_8006A464:
    ctx->pc = 0x8006A464u;
    // 8006A464: lwz     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_8006A468:
    ctx->pc = 0x8006A468u;
    // 8006A468: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_8006A46C:
    ctx->pc = 0x8006A46Cu;
    // 8006A46C: addi    r1, r1, 48
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(48);

label_8006A470:
    ctx->pc = 0x8006A470u;
    // 8006A470: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_8006A474:
    ctx->pc = 0x8006A474u;
    ctx->downcount -= 29;
    // 8006A474: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8006A478:
    ctx->pc = 0x8006A478u;
    // 8006A478: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_8006A47C:
    ctx->pc = 0x8006A47Cu;
    // 8006A47C: lis     r6, -32731
    ctx->gpr[6] = ((u32)(s32)(-32731) << 16);

label_8006A480:
    ctx->pc = 0x8006A480u;
    // 8006A480: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_8006A484:
    ctx->pc = 0x8006A484u;
    // 8006A484: stw     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8006A488:
    ctx->pc = 0x8006A488u;
    // 8006A488: addi    r10, r6, 25584
    ctx->gpr[10] = ctx->gpr[6] + (u32)(s32)(25584);

label_8006A48C:
    ctx->pc = 0x8006A48Cu;
    // 8006A48C: lis     r0, -8704
    ctx->gpr[0] = ((u32)(s32)(-8704) << 16);

label_8006A490:
    ctx->pc = 0x8006A490u;
    // 8006A490: li      r6, -1
    ctx->gpr[6] = (u32)(s32)(-1);

label_8006A494:
    ctx->pc = 0x8006A494u;
    // 8006A494: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_8006A498:
    ctx->pc = 0x8006A498u;
    // 8006A498: stw     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_8006A49C:
    ctx->pc = 0x8006A49Cu;
    // 8006A49C: or   r30, r5, r5
    {
        ctx->gpr[30] = ctx->gpr[5] | ctx->gpr[5];
    }

label_8006A4A0:
    ctx->pc = 0x8006A4A0u;
    // 8006A4A0: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_8006A4A4:
    ctx->pc = 0x8006A4A4u;
    // 8006A4A4: stw     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_8006A4A8:
    ctx->pc = 0x8006A4A8u;
    // 8006A4A8: or   r29, r4, r4
    {
        ctx->gpr[29] = ctx->gpr[4] | ctx->gpr[4];
    }

label_8006A4AC:
    ctx->pc = 0x8006A4ACu;
    // 8006A4AC: stw     r28, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_8006A4B0:
    ctx->pc = 0x8006A4B0u;
    // 8006A4B0: or   r28, r3, r3
    {
        ctx->gpr[28] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8006A4B4:
    ctx->pc = 0x8006A4B4u;
    // 8006A4B4: lwz     r31, 340(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(340);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_8006A4B8:
    ctx->pc = 0x8006A4B8u;
    // 8006A4B8: lis     r3, 33
    ctx->gpr[3] = ((u32)(s32)(33) << 16);

label_8006A4BC:
    ctx->pc = 0x8006A4BCu;
    // 8006A4BC: addi    r8, r3, 1029
    ctx->gpr[8] = ctx->gpr[3] + (u32)(s32)(1029);

label_8006A4C0:
    ctx->pc = 0x8006A4C0u;
    // 8006A4C0: stw     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8006A4C4:
    ctx->pc = 0x8006A4C4u;
    // 8006A4C4: li      r3, 2
    ctx->gpr[3] = (u32)(s32)(2);

label_8006A4C8:
    ctx->pc = 0x8006A4C8u;
    // 8006A4C8: stw     r10, 4(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_8006A4CC:
    ctx->pc = 0x8006A4CCu;
    // 8006A4CC: lwz     r0, 40(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(40);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8006A4D0:
    ctx->pc = 0x8006A4D0u;
    // 8006A4D0: lwz     r4, 44(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(44);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8006A4D4:
    ctx->pc = 0x8006A4D4u;
    // 8006A4D4: stw     r4, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8006A4D8:
    ctx->pc = 0x8006A4D8u;
    // 8006A4D8: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8006A4DC:
    ctx->pc = 0x8006A4DCu;
    // 8006A4DC: lwz     r9, 32(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(32);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_8006A4E0:
    ctx->pc = 0x8006A4E0u;
    // 8006A4E0: lwz     r10, 36(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(36);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_8006A4E4:
    ctx->pc = 0x8006A4E4u;
    // 8006A4E4: bl      0x80122E30
    {
            ctx->lr = 0x8006A4E8u;
            ctx->pc = 0x80122E30u;
            return;
    }

label_8006A4E8:
    ctx->pc = 0x8006A4E8u;
    ctx->downcount -= 11;
    // 8006A4E8: lis     r0, -8704
    ctx->gpr[0] = ((u32)(s32)(-8704) << 16);

label_8006A4EC:
    ctx->pc = 0x8006A4ECu;
    // 8006A4EC: lis     r3, -32731
    ctx->gpr[3] = ((u32)(s32)(-32731) << 16);

label_8006A4F0:
    ctx->pc = 0x8006A4F0u;
    // 8006A4F0: stw     r0, 8(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8006A4F4:
    ctx->pc = 0x8006A4F4u;
    // 8006A4F4: addi    r0, r3, 27400
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(27400);

label_8006A4F8:
    ctx->pc = 0x8006A4F8u;
    // 8006A4F8: or   r3, r28, r28
    {
        ctx->gpr[3] = ctx->gpr[28] | ctx->gpr[28];
    }

label_8006A4FC:
    ctx->pc = 0x8006A4FCu;
    // 8006A4FC: or   r4, r29, r29
    {
        ctx->gpr[4] = ctx->gpr[29] | ctx->gpr[29];
    }

label_8006A500:
    ctx->pc = 0x8006A500u;
    // 8006A500: stw     r0, 12(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8006A504:
    ctx->pc = 0x8006A504u;
    // 8006A504: addi    r31, r31, 16
    ctx->gpr[31] = ctx->gpr[31] + (u32)(s32)(16);

label_8006A508:
    ctx->pc = 0x8006A508u;
    // 8006A508: or   r5, r30, r30
    {
        ctx->gpr[5] = ctx->gpr[30] | ctx->gpr[30];
    }

label_8006A50C:
    ctx->pc = 0x8006A50Cu;
    // 8006A50C: or   r6, r31, r31
    {
        ctx->gpr[6] = ctx->gpr[31] | ctx->gpr[31];
    }

label_8006A510:
    ctx->pc = 0x8006A510u;
    // 8006A510: bl      0x80067148
    {
            ctx->lr = 0x8006A514u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80067148u;
                return;
            }
            goto label_80067148;
    }

label_8006A514:
    ctx->pc = 0x8006A514u;
    ctx->downcount -= 9;
    // 8006A514: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8006A518:
    ctx->pc = 0x8006A518u;
    // 8006A518: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_8006A51C:
    ctx->pc = 0x8006A51Cu;
    // 8006A51C: lwz     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_8006A520:
    ctx->pc = 0x8006A520u;
    // 8006A520: lwz     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_8006A524:
    ctx->pc = 0x8006A524u;
    // 8006A524: lwz     r28, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->gpr[28] = mem_read32(ctx, ea);
    }

label_8006A528:
    ctx->pc = 0x8006A528u;
    // 8006A528: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_8006A52C:
    ctx->pc = 0x8006A52Cu;
    // 8006A52C: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_8006A530:
    ctx->pc = 0x8006A530u;
    // 8006A530: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_8006A534:
    ctx->pc = 0x8006A534u;
    ctx->downcount -= 38;
    // 8006A534: stwu     r1, -48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-48);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8006A538:
    ctx->pc = 0x8006A538u;
    // 8006A538: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_8006A53C:
    ctx->pc = 0x8006A53Cu;
    // 8006A53C: li      r6, -1
    ctx->gpr[6] = (u32)(s32)(-1);

label_8006A540:
    ctx->pc = 0x8006A540u;
    // 8006A540: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_8006A544:
    ctx->pc = 0x8006A544u;
    // 8006A544: stw     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8006A548:
    ctx->pc = 0x8006A548u;
    // 8006A548: rlwinm r0, r4, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 2u) & 0xFFFFFFFCu;
    }

label_8006A54C:
    ctx->pc = 0x8006A54Cu;
    // 8006A54C: stmw     r27, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        for (u32 r = 27; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_8006A550:
    ctx->pc = 0x8006A550u;
    // 8006A550: or   r27, r3, r3
    {
        ctx->gpr[27] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8006A554:
    ctx->pc = 0x8006A554u;
    // 8006A554: or   r28, r4, r4
    {
        ctx->gpr[28] = ctx->gpr[4] | ctx->gpr[4];
    }

label_8006A558:
    ctx->pc = 0x8006A558u;
    // 8006A558: lis     r4, -32731
    ctx->gpr[4] = ((u32)(s32)(-32731) << 16);

label_8006A55C:
    ctx->pc = 0x8006A55Cu;
    // 8006A55C: lis     r3, 33
    ctx->gpr[3] = ((u32)(s32)(33) << 16);

label_8006A560:
    ctx->pc = 0x8006A560u;
    // 8006A560: or   r29, r5, r5
    {
        ctx->gpr[29] = ctx->gpr[5] | ctx->gpr[5];
    }

label_8006A564:
    ctx->pc = 0x8006A564u;
    // 8006A564: addi    r8, r3, 1029
    ctx->gpr[8] = ctx->gpr[3] + (u32)(s32)(1029);

label_8006A568:
    ctx->pc = 0x8006A568u;
    // 8006A568: addi    r10, r4, 25584
    ctx->gpr[10] = ctx->gpr[4] + (u32)(s32)(25584);

label_8006A56C:
    ctx->pc = 0x8006A56Cu;
    // 8006A56C: li      r3, 2
    ctx->gpr[3] = (u32)(s32)(2);

label_8006A570:
    ctx->pc = 0x8006A570u;
    // 8006A570: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_8006A574:
    ctx->pc = 0x8006A574u;
    // 8006A574: lwzx    r30, r27, r0
    {
        u32 ea = ctx->gpr[27] + ctx->gpr[0];
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_8006A578:
    ctx->pc = 0x8006A578u;
    // 8006A578: lis     r0, -8704
    ctx->gpr[0] = ((u32)(s32)(-8704) << 16);

label_8006A57C:
    ctx->pc = 0x8006A57Cu;
    // 8006A57C: lwz     r31, 340(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(340);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_8006A580:
    ctx->pc = 0x8006A580u;
    // 8006A580: stw     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8006A584:
    ctx->pc = 0x8006A584u;
    // 8006A584: stw     r10, 4(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_8006A588:
    ctx->pc = 0x8006A588u;
    // 8006A588: lwz     r0, 40(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(40);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8006A58C:
    ctx->pc = 0x8006A58Cu;
    // 8006A58C: lwz     r4, 44(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(44);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8006A590:
    ctx->pc = 0x8006A590u;
    // 8006A590: stw     r4, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8006A594:
    ctx->pc = 0x8006A594u;
    // 8006A594: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8006A598:
    ctx->pc = 0x8006A598u;
    // 8006A598: lwz     r9, 32(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(32);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_8006A59C:
    ctx->pc = 0x8006A59Cu;
    // 8006A59C: lwz     r10, 36(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(36);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_8006A5A0:
    ctx->pc = 0x8006A5A0u;
    // 8006A5A0: bl      0x80122E30
    {
            ctx->lr = 0x8006A5A4u;
            ctx->pc = 0x80122E30u;
            return;
    }

label_8006A5A4:
    ctx->pc = 0x8006A5A4u;
    ctx->downcount -= 16;
    // 8006A5A4: lis     r4, -9466
    ctx->gpr[4] = ((u32)(s32)(-9466) << 16);

label_8006A5A8:
    ctx->pc = 0x8006A5A8u;
    // 8006A5A8: lis     r3, -32731
    ctx->gpr[3] = ((u32)(s32)(-32731) << 16);

label_8006A5AC:
    ctx->pc = 0x8006A5ACu;
    // 8006A5AC: addi    r0, r4, 40
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(40);

label_8006A5B0:
    ctx->pc = 0x8006A5B0u;
    // 8006A5B0: lis     r6, -8704
    ctx->gpr[6] = ((u32)(s32)(-8704) << 16);

label_8006A5B4:
    ctx->pc = 0x8006A5B4u;
    // 8006A5B4: stw     r0, 8(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8006A5B8:
    ctx->pc = 0x8006A5B8u;
    // 8006A5B8: addi    r0, r3, 27400
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(27400);

label_8006A5BC:
    ctx->pc = 0x8006A5BCu;
    // 8006A5BC: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_8006A5C0:
    ctx->pc = 0x8006A5C0u;
    // 8006A5C0: or   r4, r28, r28
    {
        ctx->gpr[4] = ctx->gpr[28] | ctx->gpr[28];
    }

label_8006A5C4:
    ctx->pc = 0x8006A5C4u;
    // 8006A5C4: lwz     r7, 8(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(8);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_8006A5C8:
    ctx->pc = 0x8006A5C8u;
    // 8006A5C8: or   r5, r29, r29
    {
        ctx->gpr[5] = ctx->gpr[29] | ctx->gpr[29];
    }

label_8006A5CC:
    ctx->pc = 0x8006A5CCu;
    // 8006A5CC: stw     r7, 12(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_8006A5D0:
    ctx->pc = 0x8006A5D0u;
    // 8006A5D0: stw     r6, 16(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_8006A5D4:
    ctx->pc = 0x8006A5D4u;
    // 8006A5D4: stw     r0, 20(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8006A5D8:
    ctx->pc = 0x8006A5D8u;
    // 8006A5D8: addi    r31, r31, 24
    ctx->gpr[31] = ctx->gpr[31] + (u32)(s32)(24);

label_8006A5DC:
    ctx->pc = 0x8006A5DCu;
    // 8006A5DC: or   r6, r31, r31
    {
        ctx->gpr[6] = ctx->gpr[31] | ctx->gpr[31];
    }

label_8006A5E0:
    ctx->pc = 0x8006A5E0u;
    // 8006A5E0: bl      0x80067148
    {
            ctx->lr = 0x8006A5E4u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80067148u;
                return;
            }
            goto label_80067148;
    }

label_8006A5E4:
    ctx->pc = 0x8006A5E4u;
    ctx->downcount -= 16;
    // 8006A5E4: lmw     r27, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        for (u32 r = 27; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_8006A5E8:
    ctx->pc = 0x8006A5E8u;
    // 8006A5E8: lwz     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8006A5EC:
    ctx->pc = 0x8006A5ECu;
    // 8006A5EC: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_8006A5F0:
    ctx->pc = 0x8006A5F0u;
    // 8006A5F0: addi    r1, r1, 48
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(48);

label_8006A5F4:
    ctx->pc = 0x8006A5F4u;
    // 8006A5F4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_8006A5F8:
    ctx->pc = 0x8006A5F8u;
    ctx->downcount -= 38;
    // 8006A5F8: stwu     r1, -48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-48);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8006A5FC:
    ctx->pc = 0x8006A5FCu;
    // 8006A5FC: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_8006A600:
    ctx->pc = 0x8006A600u;
    // 8006A600: li      r6, -1
    ctx->gpr[6] = (u32)(s32)(-1);

label_8006A604:
    ctx->pc = 0x8006A604u;
    // 8006A604: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_8006A608:
    ctx->pc = 0x8006A608u;
    // 8006A608: stw     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8006A60C:
    ctx->pc = 0x8006A60Cu;
    // 8006A60C: rlwinm r0, r4, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 2u) & 0xFFFFFFFCu;
    }

label_8006A610:
    ctx->pc = 0x8006A610u;
    // 8006A610: stmw     r27, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        for (u32 r = 27; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_8006A614:
    ctx->pc = 0x8006A614u;
    // 8006A614: or   r27, r3, r3
    {
        ctx->gpr[27] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8006A618:
    ctx->pc = 0x8006A618u;
    // 8006A618: or   r28, r4, r4
    {
        ctx->gpr[28] = ctx->gpr[4] | ctx->gpr[4];
    }

label_8006A61C:
    ctx->pc = 0x8006A61Cu;
    // 8006A61C: lis     r4, -32731
    ctx->gpr[4] = ((u32)(s32)(-32731) << 16);

label_8006A620:
    ctx->pc = 0x8006A620u;
    // 8006A620: lis     r3, 33
    ctx->gpr[3] = ((u32)(s32)(33) << 16);

label_8006A624:
    ctx->pc = 0x8006A624u;
    // 8006A624: or   r29, r5, r5
    {
        ctx->gpr[29] = ctx->gpr[5] | ctx->gpr[5];
    }

label_8006A628:
    ctx->pc = 0x8006A628u;
    // 8006A628: addi    r8, r3, 1029
    ctx->gpr[8] = ctx->gpr[3] + (u32)(s32)(1029);

label_8006A62C:
    ctx->pc = 0x8006A62Cu;
    // 8006A62C: addi    r10, r4, 25640
    ctx->gpr[10] = ctx->gpr[4] + (u32)(s32)(25640);

label_8006A630:
    ctx->pc = 0x8006A630u;
    // 8006A630: li      r3, 2
    ctx->gpr[3] = (u32)(s32)(2);

label_8006A634:
    ctx->pc = 0x8006A634u;
    // 8006A634: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_8006A638:
    ctx->pc = 0x8006A638u;
    // 8006A638: lwzx    r30, r27, r0
    {
        u32 ea = ctx->gpr[27] + ctx->gpr[0];
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_8006A63C:
    ctx->pc = 0x8006A63Cu;
    // 8006A63C: lis     r0, -8704
    ctx->gpr[0] = ((u32)(s32)(-8704) << 16);

label_8006A640:
    ctx->pc = 0x8006A640u;
    // 8006A640: lwz     r31, 340(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(340);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_8006A644:
    ctx->pc = 0x8006A644u;
    // 8006A644: stw     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8006A648:
    ctx->pc = 0x8006A648u;
    // 8006A648: stw     r10, 4(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_8006A64C:
    ctx->pc = 0x8006A64Cu;
    // 8006A64C: lwz     r0, 40(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(40);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8006A650:
    ctx->pc = 0x8006A650u;
    // 8006A650: lwz     r4, 44(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(44);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8006A654:
    ctx->pc = 0x8006A654u;
    // 8006A654: stw     r4, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8006A658:
    ctx->pc = 0x8006A658u;
    // 8006A658: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8006A65C:
    ctx->pc = 0x8006A65Cu;
    // 8006A65C: lwz     r9, 32(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(32);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_8006A660:
    ctx->pc = 0x8006A660u;
    // 8006A660: lwz     r10, 36(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(36);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_8006A664:
    ctx->pc = 0x8006A664u;
    // 8006A664: bl      0x80122E30
    {
            ctx->lr = 0x8006A668u;
            ctx->pc = 0x80122E30u;
            return;
    }

label_8006A668:
    ctx->pc = 0x8006A668u;
    ctx->downcount -= 16;
    // 8006A668: lis     r4, -9466
    ctx->gpr[4] = ((u32)(s32)(-9466) << 16);

label_8006A66C:
    ctx->pc = 0x8006A66Cu;
    // 8006A66C: lis     r3, -32731
    ctx->gpr[3] = ((u32)(s32)(-32731) << 16);

label_8006A670:
    ctx->pc = 0x8006A670u;
    // 8006A670: addi    r0, r4, 40
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(40);

label_8006A674:
    ctx->pc = 0x8006A674u;
    // 8006A674: lis     r6, -8704
    ctx->gpr[6] = ((u32)(s32)(-8704) << 16);

label_8006A678:
    ctx->pc = 0x8006A678u;
    // 8006A678: stw     r0, 8(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8006A67C:
    ctx->pc = 0x8006A67Cu;
    // 8006A67C: addi    r0, r3, 27480
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(27480);

label_8006A680:
    ctx->pc = 0x8006A680u;
    // 8006A680: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_8006A684:
    ctx->pc = 0x8006A684u;
    // 8006A684: or   r4, r28, r28
    {
        ctx->gpr[4] = ctx->gpr[28] | ctx->gpr[28];
    }

label_8006A688:
    ctx->pc = 0x8006A688u;
    // 8006A688: lwz     r7, 8(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(8);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_8006A68C:
    ctx->pc = 0x8006A68Cu;
    // 8006A68C: or   r5, r29, r29
    {
        ctx->gpr[5] = ctx->gpr[29] | ctx->gpr[29];
    }

label_8006A690:
    ctx->pc = 0x8006A690u;
    // 8006A690: stw     r7, 12(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_8006A694:
    ctx->pc = 0x8006A694u;
    // 8006A694: stw     r6, 16(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_8006A698:
    ctx->pc = 0x8006A698u;
    // 8006A698: stw     r0, 20(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8006A69C:
    ctx->pc = 0x8006A69Cu;
    // 8006A69C: addi    r31, r31, 24
    ctx->gpr[31] = ctx->gpr[31] + (u32)(s32)(24);

label_8006A6A0:
    ctx->pc = 0x8006A6A0u;
    // 8006A6A0: or   r6, r31, r31
    {
        ctx->gpr[6] = ctx->gpr[31] | ctx->gpr[31];
    }

label_8006A6A4:
    ctx->pc = 0x8006A6A4u;
    // 8006A6A4: bl      0x80067148
    {
            ctx->lr = 0x8006A6A8u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80067148u;
                return;
            }
            goto label_80067148;
    }

label_8006A6A8:
    ctx->pc = 0x8006A6A8u;
    ctx->downcount -= 16;
    // 8006A6A8: lmw     r27, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        for (u32 r = 27; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_8006A6AC:
    ctx->pc = 0x8006A6ACu;
    // 8006A6AC: lwz     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8006A6B0:
    ctx->pc = 0x8006A6B0u;
    // 8006A6B0: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_8006A6B4:
    ctx->pc = 0x8006A6B4u;
    // 8006A6B4: addi    r1, r1, 48
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(48);

label_8006A6B8:
    ctx->pc = 0x8006A6B8u;
    // 8006A6B8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_8006A6BC:
    ctx->pc = 0x8006A6BCu;
    ctx->downcount -= 40;
    // 8006A6BC: stwu     r1, -48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-48);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8006A6C0:
    ctx->pc = 0x8006A6C0u;
    // 8006A6C0: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_8006A6C4:
    ctx->pc = 0x8006A6C4u;
    // 8006A6C4: lis     r6, 33
    ctx->gpr[6] = ((u32)(s32)(33) << 16);

label_8006A6C8:
    ctx->pc = 0x8006A6C8u;
    // 8006A6C8: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_8006A6CC:
    ctx->pc = 0x8006A6CCu;
    // 8006A6CC: stw     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8006A6D0:
    ctx->pc = 0x8006A6D0u;
    // 8006A6D0: addi    r8, r6, 1029
    ctx->gpr[8] = ctx->gpr[6] + (u32)(s32)(1029);

label_8006A6D4:
    ctx->pc = 0x8006A6D4u;
    // 8006A6D4: rlwinm r0, r4, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 2u) & 0xFFFFFFFCu;
    }

label_8006A6D8:
    ctx->pc = 0x8006A6D8u;
    // 8006A6D8: li      r6, -1
    ctx->gpr[6] = (u32)(s32)(-1);

label_8006A6DC:
    ctx->pc = 0x8006A6DCu;
    // 8006A6DC: stmw     r27, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        for (u32 r = 27; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_8006A6E0:
    ctx->pc = 0x8006A6E0u;
    // 8006A6E0: or   r27, r3, r3
    {
        ctx->gpr[27] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8006A6E4:
    ctx->pc = 0x8006A6E4u;
    // 8006A6E4: or   r28, r4, r4
    {
        ctx->gpr[28] = ctx->gpr[4] | ctx->gpr[4];
    }

label_8006A6E8:
    ctx->pc = 0x8006A6E8u;
    // 8006A6E8: lis     r4, -32731
    ctx->gpr[4] = ((u32)(s32)(-32731) << 16);

label_8006A6EC:
    ctx->pc = 0x8006A6ECu;
    // 8006A6EC: or   r29, r5, r5
    {
        ctx->gpr[29] = ctx->gpr[5] | ctx->gpr[5];
    }

label_8006A6F0:
    ctx->pc = 0x8006A6F0u;
    // 8006A6F0: lis     r3, -32731
    ctx->gpr[3] = ((u32)(s32)(-32731) << 16);

label_8006A6F4:
    ctx->pc = 0x8006A6F4u;
    // 8006A6F4: addi    r9, r4, 25584
    ctx->gpr[9] = ctx->gpr[4] + (u32)(s32)(25584);

label_8006A6F8:
    ctx->pc = 0x8006A6F8u;
    // 8006A6F8: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_8006A6FC:
    ctx->pc = 0x8006A6FCu;
    // 8006A6FC: addi    r4, r3, 25752
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(25752);

label_8006A700:
    ctx->pc = 0x8006A700u;
    // 8006A700: li      r3, 2
    ctx->gpr[3] = (u32)(s32)(2);

label_8006A704:
    ctx->pc = 0x8006A704u;
    // 8006A704: lwzx    r30, r27, r0
    {
        u32 ea = ctx->gpr[27] + ctx->gpr[0];
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_8006A708:
    ctx->pc = 0x8006A708u;
    // 8006A708: lis     r0, -8704
    ctx->gpr[0] = ((u32)(s32)(-8704) << 16);

label_8006A70C:
    ctx->pc = 0x8006A70Cu;
    // 8006A70C: lwz     r31, 340(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(340);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_8006A710:
    ctx->pc = 0x8006A710u;
    // 8006A710: stw     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8006A714:
    ctx->pc = 0x8006A714u;
    // 8006A714: stw     r9, 4(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[9]);
    }

label_8006A718:
    ctx->pc = 0x8006A718u;
    // 8006A718: lwz     r0, 40(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(40);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8006A71C:
    ctx->pc = 0x8006A71Cu;
    // 8006A71C: lwz     r9, 44(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(44);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_8006A720:
    ctx->pc = 0x8006A720u;
    // 8006A720: stw     r9, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[9]);
    }

label_8006A724:
    ctx->pc = 0x8006A724u;
    // 8006A724: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8006A728:
    ctx->pc = 0x8006A728u;
    // 8006A728: lwz     r9, 32(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(32);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_8006A72C:
    ctx->pc = 0x8006A72Cu;
    // 8006A72C: lwz     r10, 36(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(36);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_8006A730:
    ctx->pc = 0x8006A730u;
    // 8006A730: bl      0x80122E30
    {
            ctx->lr = 0x8006A734u;
            ctx->pc = 0x80122E30u;
            return;
    }

label_8006A734:
    ctx->pc = 0x8006A734u;
    ctx->downcount -= 16;
    // 8006A734: lis     r4, -9466
    ctx->gpr[4] = ((u32)(s32)(-9466) << 16);

label_8006A738:
    ctx->pc = 0x8006A738u;
    // 8006A738: lis     r3, -32731
    ctx->gpr[3] = ((u32)(s32)(-32731) << 16);

label_8006A73C:
    ctx->pc = 0x8006A73Cu;
    // 8006A73C: addi    r0, r4, 40
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(40);

label_8006A740:
    ctx->pc = 0x8006A740u;
    // 8006A740: lis     r6, -8704
    ctx->gpr[6] = ((u32)(s32)(-8704) << 16);

label_8006A744:
    ctx->pc = 0x8006A744u;
    // 8006A744: stw     r0, 8(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8006A748:
    ctx->pc = 0x8006A748u;
    // 8006A748: addi    r0, r3, 27400
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(27400);

label_8006A74C:
    ctx->pc = 0x8006A74Cu;
    // 8006A74C: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_8006A750:
    ctx->pc = 0x8006A750u;
    // 8006A750: or   r4, r28, r28
    {
        ctx->gpr[4] = ctx->gpr[28] | ctx->gpr[28];
    }

label_8006A754:
    ctx->pc = 0x8006A754u;
    // 8006A754: lwz     r7, 8(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(8);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_8006A758:
    ctx->pc = 0x8006A758u;
    // 8006A758: or   r5, r29, r29
    {
        ctx->gpr[5] = ctx->gpr[29] | ctx->gpr[29];
    }

label_8006A75C:
    ctx->pc = 0x8006A75Cu;
    // 8006A75C: stw     r7, 12(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_8006A760:
    ctx->pc = 0x8006A760u;
    // 8006A760: stw     r6, 16(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_8006A764:
    ctx->pc = 0x8006A764u;
    // 8006A764: stw     r0, 20(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8006A768:
    ctx->pc = 0x8006A768u;
    // 8006A768: addi    r31, r31, 24
    ctx->gpr[31] = ctx->gpr[31] + (u32)(s32)(24);

label_8006A76C:
    ctx->pc = 0x8006A76Cu;
    // 8006A76C: or   r6, r31, r31
    {
        ctx->gpr[6] = ctx->gpr[31] | ctx->gpr[31];
    }

label_8006A770:
    ctx->pc = 0x8006A770u;
    // 8006A770: bl      0x80067148
    {
            ctx->lr = 0x8006A774u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80067148u;
                return;
            }
            goto label_80067148;
    }

label_8006A774:
    ctx->pc = 0x8006A774u;
    ctx->downcount -= 16;
    // 8006A774: lmw     r27, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        for (u32 r = 27; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_8006A778:
    ctx->pc = 0x8006A778u;
    // 8006A778: lwz     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8006A77C:
    ctx->pc = 0x8006A77Cu;
    // 8006A77C: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_8006A780:
    ctx->pc = 0x8006A780u;
    // 8006A780: addi    r1, r1, 48
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(48);

label_8006A784:
    ctx->pc = 0x8006A784u;
    // 8006A784: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80066860;
        }
    }

label_8006A788:
    ctx->pc = 0x8006A788u;
    ctx->downcount -= 39;
    // 8006A788: stwu     r1, -48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-48);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8006A78C:
    ctx->pc = 0x8006A78Cu;
    // 8006A78C: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_8006A790:
    ctx->pc = 0x8006A790u;
    // 8006A790: li      r6, -1
    ctx->gpr[6] = (u32)(s32)(-1);

label_8006A794:
    ctx->pc = 0x8006A794u;
    // 8006A794: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_8006A798:
    ctx->pc = 0x8006A798u;
    // 8006A798: stw     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8006A79C:
    ctx->pc = 0x8006A79Cu;
    // 8006A79C: rlwinm r0, r4, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 2u) & 0xFFFFFFFCu;
    }

label_8006A7A0:
    ctx->pc = 0x8006A7A0u;
    // 8006A7A0: stmw     r27, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        for (u32 r = 27; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_8006A7A4:
    ctx->pc = 0x8006A7A4u;
    // 8006A7A4: or   r27, r3, r3
    {
        ctx->gpr[27] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8006A7A8:
    ctx->pc = 0x8006A7A8u;
    // 8006A7A8: or   r28, r4, r4
    {
        ctx->gpr[28] = ctx->gpr[4] | ctx->gpr[4];
    }

label_8006A7AC:
    ctx->pc = 0x8006A7ACu;
    // 8006A7AC: lis     r4, -32731
    ctx->gpr[4] = ((u32)(s32)(-32731) << 16);

label_8006A7B0:
    ctx->pc = 0x8006A7B0u;
    // 8006A7B0: lis     r3, 33
    ctx->gpr[3] = ((u32)(s32)(33) << 16);

label_8006A7B4:
    ctx->pc = 0x8006A7B4u;
    // 8006A7B4: or   r29, r5, r5
    {
        ctx->gpr[29] = ctx->gpr[5] | ctx->gpr[5];
    }

label_8006A7B8:
    ctx->pc = 0x8006A7B8u;
    // 8006A7B8: addi    r8, r3, 1029
    ctx->gpr[8] = ctx->gpr[3] + (u32)(s32)(1029);

label_8006A7BC:
    ctx->pc = 0x8006A7BCu;
    // 8006A7BC: addi    r10, r4, 25584
    ctx->gpr[10] = ctx->gpr[4] + (u32)(s32)(25584);

label_8006A7C0:
    ctx->pc = 0x8006A7C0u;
    // 8006A7C0: li      r3, 2
    ctx->gpr[3] = (u32)(s32)(2);

label_8006A7C4:
    ctx->pc = 0x8006A7C4u;
    // 8006A7C4: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_8006A7C8:
    ctx->pc = 0x8006A7C8u;
    // 8006A7C8: lwzx    r30, r27, r0
    {
        u32 ea = ctx->gpr[27] + ctx->gpr[0];
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_8006A7CC:
    ctx->pc = 0x8006A7CCu;
    // 8006A7CC: lis     r0, -8704
    ctx->gpr[0] = ((u32)(s32)(-8704) << 16);

label_8006A7D0:
    ctx->pc = 0x8006A7D0u;
    // 8006A7D0: lwz     r31, 340(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(340);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_8006A7D4:
    ctx->pc = 0x8006A7D4u;
    // 8006A7D4: stw     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8006A7D8:
    ctx->pc = 0x8006A7D8u;
    // 8006A7D8: stw     r10, 4(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_8006A7DC:
    ctx->pc = 0x8006A7DCu;
    // 8006A7DC: addi    r31, r31, 8
    ctx->gpr[31] = ctx->gpr[31] + (u32)(s32)(8);

label_8006A7E0:
    ctx->pc = 0x8006A7E0u;
    // 8006A7E0: lwz     r0, 40(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(40);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8006A7E4:
    ctx->pc = 0x8006A7E4u;
    // 8006A7E4: lwz     r4, 44(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(44);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8006A7E8:
    ctx->pc = 0x8006A7E8u;
    // 8006A7E8: stw     r4, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8006A7EC:
    ctx->pc = 0x8006A7ECu;
    // 8006A7EC: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8006A7F0:
    ctx->pc = 0x8006A7F0u;
    // 8006A7F0: lwz     r9, 32(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(32);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_8006A7F4:
    ctx->pc = 0x8006A7F4u;
    // 8006A7F4: lwz     r10, 36(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(36);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_8006A7F8:
    ctx->pc = 0x8006A7F8u;
    // 8006A7F8: bl      0x80122E30
    {
            ctx->lr = 0x8006A7FCu;
            ctx->pc = 0x80122E30u;
            return;
    }

label_8006A7FC:
    ctx->pc = 0x8006A7FCu;
    ctx->downcount -= 5;
    // 8006A7FC: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_8006A800:
    ctx->pc = 0x8006A800u;
    // 8006A800: or   r4, r28, r28
    {
        ctx->gpr[4] = ctx->gpr[28] | ctx->gpr[28];
    }

label_8006A804:
    ctx->pc = 0x8006A804u;
    // 8006A804: or   r5, r29, r29
    {
        ctx->gpr[5] = ctx->gpr[29] | ctx->gpr[29];
    }

label_8006A808:
    ctx->pc = 0x8006A808u;
    // 8006A808: or   r6, r31, r31
    {
        ctx->gpr[6] = ctx->gpr[31] | ctx->gpr[31];
    }

label_8006A80C:
    ctx->pc = 0x8006A80Cu;
    // 8006A80C: bl      0x80067148
    {
            ctx->lr = 0x8006A810u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80067148u;
                return;
            }
            goto label_80067148;
    }

label_8006A810:
    ctx->pc = 0x8006A810u;
    ctx->downcount -= 20;
    // 8006A810: lis     r4, -632
    ctx->gpr[4] = ((u32)(s32)(-632) << 16);

label_8006A814:
    ctx->pc = 0x8006A814u;
    // 8006A814: lis     r6, -2680
    ctx->gpr[6] = ((u32)(s32)(-2680) << 16);

label_8006A818:
    ctx->pc = 0x8006A818u;
    // 8006A818: addi    r0, r4, 31
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(31);

label_8006A81C:
    ctx->pc = 0x8006A81Cu;
    // 8006A81C: lis     r5, 1800
    ctx->gpr[5] = ((u32)(s32)(1800) << 16);

label_8006A820:
    ctx->pc = 0x8006A820u;
    // 8006A820: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8006A824:
    ctx->pc = 0x8006A824u;
    // 8006A824: lis     r4, 8
    ctx->gpr[4] = ((u32)(s32)(8) << 16);

label_8006A828:
    ctx->pc = 0x8006A828u;
    // 8006A828: addi    r12, r6, 2048
    ctx->gpr[12] = ctx->gpr[6] + (u32)(s32)(2048);

label_8006A82C:
    ctx->pc = 0x8006A82Cu;
    // 8006A82C: lis     r11, 1792
    ctx->gpr[11] = ((u32)(s32)(1792) << 16);

label_8006A830:
    ctx->pc = 0x8006A830u;
    // 8006A830: lwz     r0, 8(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8006A834:
    ctx->pc = 0x8006A834u;
    // 8006A834: lis     r10, -6656
    ctx->gpr[10] = ((u32)(s32)(-6656) << 16);

label_8006A838:
    ctx->pc = 0x8006A838u;
    // 8006A838: li      r9, 0
    ctx->gpr[9] = (u32)(s32)(0);

label_8006A83C:
    ctx->pc = 0x8006A83Cu;
    // 8006A83C: lis     r8, -3072
    ctx->gpr[8] = ((u32)(s32)(-3072) << 16);

label_8006A840:
    ctx->pc = 0x8006A840u;
    // 8006A840: stw     r0, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8006A844:
    ctx->pc = 0x8006A844u;
    // 8006A844: addi    r7, r5, -16260
    ctx->gpr[7] = ctx->gpr[5] + (u32)(s32)(-16260);

label_8006A848:
    ctx->pc = 0x8006A848u;
    // 8006A848: lis     r6, -6400
    ctx->gpr[6] = ((u32)(s32)(-6400) << 16);

label_8006A84C:
    ctx->pc = 0x8006A84Cu;
    // 8006A84C: lis     r5, -3584
    ctx->gpr[5] = ((u32)(s32)(-3584) << 16);

label_8006A850:
    ctx->pc = 0x8006A850u;
    // 8006A850: stw     r12, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[12]);
    }

label_8006A854:
    ctx->pc = 0x8006A854u;
    // 8006A854: addi    r0, r4, -16260
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(-16260);

label_8006A858:
    ctx->pc = 0x8006A858u;
    // 8006A858: addi    r4, r3, 64
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(64);

label_8006A85C:
    ctx->pc = 0x8006A85Cu;
    // 8006A85C: stw     r11, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[11]);
    }

    ctx->pc = 0x8006A860u;
    return;
return_dispatch_80066860:
    if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) return;
    switch (ctx->pc) {
    case 0x800668B4u: goto label_800668B4;
    case 0x80066920u: goto label_80066920;
    case 0x8006693Cu: goto label_8006693C;
    case 0x80066968u: goto label_80066968;
    case 0x80066978u: goto label_80066978;
    case 0x80066988u: goto label_80066988;
    case 0x80066998u: goto label_80066998;
    case 0x800669B0u: goto label_800669B0;
    case 0x800669E8u: goto label_800669E8;
    case 0x80066A10u: goto label_80066A10;
    case 0x80066A20u: goto label_80066A20;
    case 0x80066A30u: goto label_80066A30;
    case 0x80066AA4u: goto label_80066AA4;
    case 0x80066AD8u: goto label_80066AD8;
    case 0x80066B64u: goto label_80066B64;
    case 0x80066B80u: goto label_80066B80;
    case 0x80066BB4u: goto label_80066BB4;
    case 0x80066BD4u: goto label_80066BD4;
    case 0x80066C08u: goto label_80066C08;
    case 0x80066C20u: goto label_80066C20;
    case 0x80066C3Cu: goto label_80066C3C;
    case 0x80066C4Cu: goto label_80066C4C;
    case 0x80066C6Cu: goto label_80066C6C;
    case 0x80066C7Cu: goto label_80066C7C;
    case 0x80066CACu: goto label_80066CAC;
    case 0x80066CB4u: goto label_80066CB4;
    case 0x80066CD0u: goto label_80066CD0;
    case 0x80066D18u: goto label_80066D18;
    case 0x80066D58u: goto label_80066D58;
    case 0x80066DB0u: goto label_80066DB0;
    case 0x800671E4u: goto label_800671E4;
    case 0x80067248u: goto label_80067248;
    case 0x80067298u: goto label_80067298;
    case 0x80067338u: goto label_80067338;
    case 0x800673B8u: goto label_800673B8;
    case 0x8006741Cu: goto label_8006741C;
    case 0x8006746Cu: goto label_8006746C;
    case 0x80067544u: goto label_80067544;
    case 0x800675C4u: goto label_800675C4;
    case 0x80067628u: goto label_80067628;
    case 0x80067678u: goto label_80067678;
    case 0x8006773Cu: goto label_8006773C;
    case 0x80067750u: goto label_80067750;
    case 0x800677FCu: goto label_800677FC;
    case 0x80067914u: goto label_80067914;
    case 0x80067998u: goto label_80067998;
    case 0x80067A18u: goto label_80067A18;
    case 0x80067A7Cu: goto label_80067A7C;
    case 0x80067ACCu: goto label_80067ACC;
    case 0x80067BD0u: goto label_80067BD0;
    case 0x80067C30u: goto label_80067C30;
    case 0x80067CB0u: goto label_80067CB0;
    case 0x80067D14u: goto label_80067D14;
    case 0x80067D64u: goto label_80067D64;
    case 0x80067E44u: goto label_80067E44;
    case 0x80067EC0u: goto label_80067EC0;
    case 0x80068038u: goto label_80068038;
    case 0x80068118u: goto label_80068118;
    case 0x80068148u: goto label_80068148;
    case 0x800681ACu: goto label_800681AC;
    case 0x800681FCu: goto label_800681FC;
    case 0x80068208u: goto label_80068208;
    case 0x80068214u: goto label_80068214;
    case 0x8006822Cu: goto label_8006822C;
    case 0x8006829Cu: goto label_8006829C;
    case 0x800682ACu: goto label_800682AC;
    case 0x800682BCu: goto label_800682BC;
    case 0x800682CCu: goto label_800682CC;
    case 0x8006842Cu: goto label_8006842C;
    case 0x8006843Cu: goto label_8006843C;
    case 0x8006844Cu: goto label_8006844C;
    case 0x8006845Cu: goto label_8006845C;
    case 0x800685D8u: goto label_800685D8;
    case 0x8006866Cu: goto label_8006866C;
    case 0x80068678u: goto label_80068678;
    case 0x80068684u: goto label_80068684;
    case 0x80068690u: goto label_80068690;
    case 0x8006869Cu: goto label_8006869C;
    case 0x800686A8u: goto label_800686A8;
    case 0x800686B4u: goto label_800686B4;
    case 0x800686C0u: goto label_800686C0;
    case 0x800686CCu: goto label_800686CC;
    case 0x800686D8u: goto label_800686D8;
    case 0x800686E4u: goto label_800686E4;
    case 0x800686F0u: goto label_800686F0;
    case 0x800686FCu: goto label_800686FC;
    case 0x80068708u: goto label_80068708;
    case 0x80068784u: goto label_80068784;
    case 0x80068790u: goto label_80068790;
    case 0x800687A8u: goto label_800687A8;
    case 0x800687B4u: goto label_800687B4;
    case 0x80068864u: goto label_80068864;
    case 0x8006890Cu: goto label_8006890C;
    case 0x80068940u: goto label_80068940;
    case 0x80068B98u: goto label_80068B98;
    case 0x80068BA8u: goto label_80068BA8;
    case 0x80068DA4u: goto label_80068DA4;
    case 0x80068DB4u: goto label_80068DB4;
    case 0x80068E44u: goto label_80068E44;
    case 0x80068F1Cu: goto label_80068F1C;
    case 0x800690CCu: goto label_800690CC;
    case 0x800690ECu: goto label_800690EC;
    case 0x80069138u: goto label_80069138;
    case 0x800691DCu: goto label_800691DC;
    case 0x8006920Cu: goto label_8006920C;
    case 0x800692C0u: goto label_800692C0;
    case 0x8006930Cu: goto label_8006930C;
    case 0x80069310u: goto label_80069310;
    case 0x8006934Cu: goto label_8006934C;
    case 0x80069390u: goto label_80069390;
    case 0x800693D0u: goto label_800693D0;
    case 0x80069498u: goto label_80069498;
    case 0x800694BCu: goto label_800694BC;
    case 0x800695A4u: goto label_800695A4;
    case 0x800695D8u: goto label_800695D8;
    case 0x800695FCu: goto label_800695FC;
    case 0x8006966Cu: goto label_8006966C;
    case 0x800696B8u: goto label_800696B8;
    case 0x800696E4u: goto label_800696E4;
    case 0x8006976Cu: goto label_8006976C;
    case 0x800697F0u: goto label_800697F0;
    case 0x80069864u: goto label_80069864;
    case 0x800699F0u: goto label_800699F0;
    case 0x80069A80u: goto label_80069A80;
    case 0x80069A94u: goto label_80069A94;
    case 0x80069AC8u: goto label_80069AC8;
    case 0x80069B4Cu: goto label_80069B4C;
    case 0x80069B70u: goto label_80069B70;
    case 0x80069C00u: goto label_80069C00;
    case 0x80069C14u: goto label_80069C14;
    case 0x80069CB0u: goto label_80069CB0;
    case 0x80069D40u: goto label_80069D40;
    case 0x80069D54u: goto label_80069D54;
    case 0x80069DCCu: goto label_80069DCC;
    case 0x80069E5Cu: goto label_80069E5C;
    case 0x80069E70u: goto label_80069E70;
    case 0x80069F48u: goto label_80069F48;
    case 0x80069F5Cu: goto label_80069F5C;
    case 0x80069FE4u: goto label_80069FE4;
    case 0x8006A074u: goto label_8006A074;
    case 0x8006A088u: goto label_8006A088;
    case 0x8006A110u: goto label_8006A110;
    case 0x8006A1A0u: goto label_8006A1A0;
    case 0x8006A1B4u: goto label_8006A1B4;
    case 0x8006A2A8u: goto label_8006A2A8;
    case 0x8006A338u: goto label_8006A338;
    case 0x8006A34Cu: goto label_8006A34C;
    case 0x8006A3A0u: goto label_8006A3A0;
    case 0x8006A3BCu: goto label_8006A3BC;
    case 0x8006A450u: goto label_8006A450;
    case 0x8006A4E8u: goto label_8006A4E8;
    case 0x8006A514u: goto label_8006A514;
    case 0x8006A5A4u: goto label_8006A5A4;
    case 0x8006A5E4u: goto label_8006A5E4;
    case 0x8006A668u: goto label_8006A668;
    case 0x8006A6A8u: goto label_8006A6A8;
    case 0x8006A734u: goto label_8006A734;
    case 0x8006A774u: goto label_8006A774;
    case 0x8006A7FCu: goto label_8006A7FC;
    case 0x8006A810u: goto label_8006A810;
    default: return;
    }
}

