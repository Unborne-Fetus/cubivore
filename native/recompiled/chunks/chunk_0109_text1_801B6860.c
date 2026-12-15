// DolRecomp output
#include "../generated.h"

static void loop_801B75A8(CPUState* ctx) {
label_801B75A8:
    ctx->downcount -= 3;
    ctx->pc = 0x801B75A8u;
    // 801B75A8: lbz     r0, 641(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(641);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

    // 801B75AC: cmplwi  r0, 0x0000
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

    // 801B75B0: bc    4, 2, 0x801B75A8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B75A8u;
                return;
            }
            goto label_801B75A8;
        }
    }

    ctx->pc = 0x801B75B4u;
}

static void loop_801B75F4(CPUState* ctx) {
label_801B75F4:
    ctx->downcount -= 82;
    ctx->pc = 0x801B75F4u;
    // 801B75F4: sth     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B75F8u;
    // 801B75F8: sth     r0, 2(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(2);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B75FCu;
    // 801B75FC: sth     r0, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B7600u;
    // 801B7600: sth     r0, 6(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(6);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B7604u;
    // 801B7604: sth     r0, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B7608u;
    // 801B7608: sth     r0, 10(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(10);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B760Cu;
    // 801B760C: sth     r0, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B7610u;
    // 801B7610: sth     r0, 14(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(14);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B7614u;
    // 801B7614: sth     r0, 16(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(16);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B7618u;
    // 801B7618: sth     r0, 18(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(18);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B761Cu;
    // 801B761C: sth     r0, 20(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(20);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B7620u;
    // 801B7620: sth     r0, 22(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(22);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B7624u;
    // 801B7624: sth     r0, 24(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(24);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B7628u;
    // 801B7628: sth     r0, 26(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(26);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B762Cu;
    // 801B762C: sth     r0, 28(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(28);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B7630u;
    // 801B7630: sth     r0, 30(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(30);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B7634u;
    // 801B7634: sth     r0, 32(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(32);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B7638u;
    // 801B7638: sth     r0, 34(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(34);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B763Cu;
    // 801B763C: sth     r0, 36(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(36);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B7640u;
    // 801B7640: sth     r0, 38(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(38);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B7644u;
    // 801B7644: sth     r0, 40(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(40);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B7648u;
    // 801B7648: sth     r0, 42(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(42);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B764Cu;
    // 801B764C: sth     r0, 44(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(44);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B7650u;
    // 801B7650: sth     r0, 46(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(46);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B7654u;
    // 801B7654: sth     r0, 48(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(48);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B7658u;
    // 801B7658: sth     r0, 50(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(50);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B765Cu;
    // 801B765C: sth     r0, 52(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(52);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B7660u;
    // 801B7660: sth     r0, 54(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(54);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B7664u;
    // 801B7664: sth     r0, 56(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(56);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B7668u;
    // 801B7668: sth     r0, 58(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(58);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B766Cu;
    // 801B766C: sth     r0, 60(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(60);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B7670u;
    // 801B7670: sth     r0, 62(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(62);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B7674u;
    // 801B7674: sth     r0, 64(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(64);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B7678u;
    // 801B7678: sth     r0, 66(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(66);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B767Cu;
    // 801B767C: sth     r0, 68(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(68);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B7680u;
    // 801B7680: sth     r0, 70(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(70);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B7684u;
    // 801B7684: sth     r0, 72(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(72);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B7688u;
    // 801B7688: sth     r0, 74(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(74);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B768Cu;
    // 801B768C: sth     r0, 76(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(76);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B7690u;
    // 801B7690: sth     r0, 78(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(78);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B7694u;
    // 801B7694: sth     r0, 80(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(80);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B7698u;
    // 801B7698: sth     r0, 82(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(82);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B769Cu;
    // 801B769C: sth     r0, 84(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(84);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B76A0u;
    // 801B76A0: sth     r0, 86(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(86);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B76A4u;
    // 801B76A4: sth     r0, 88(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(88);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B76A8u;
    // 801B76A8: sth     r0, 90(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(90);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B76ACu;
    // 801B76AC: sth     r0, 92(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(92);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B76B0u;
    // 801B76B0: sth     r0, 94(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(94);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B76B4u;
    // 801B76B4: sth     r0, 96(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(96);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B76B8u;
    // 801B76B8: sth     r0, 98(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(98);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B76BCu;
    // 801B76BC: sth     r0, 100(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(100);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B76C0u;
    // 801B76C0: sth     r0, 102(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(102);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B76C4u;
    // 801B76C4: sth     r0, 104(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(104);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B76C8u;
    // 801B76C8: sth     r0, 106(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(106);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B76CCu;
    // 801B76CC: sth     r0, 108(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(108);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B76D0u;
    // 801B76D0: sth     r0, 110(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(110);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B76D4u;
    // 801B76D4: sth     r0, 112(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(112);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B76D8u;
    // 801B76D8: sth     r0, 114(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(114);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B76DCu;
    // 801B76DC: sth     r0, 116(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(116);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B76E0u;
    // 801B76E0: sth     r0, 118(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(118);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B76E4u;
    // 801B76E4: sth     r0, 120(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(120);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B76E8u;
    // 801B76E8: sth     r0, 122(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(122);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B76ECu;
    // 801B76EC: sth     r0, 124(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(124);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B76F0u;
    // 801B76F0: sth     r0, 126(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(126);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B76F4u;
    // 801B76F4: sth     r0, 128(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(128);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B76F8u;
    // 801B76F8: sth     r0, 130(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(130);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B76FCu;
    // 801B76FC: sth     r0, 132(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(132);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B7700u;
    // 801B7700: sth     r0, 134(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(134);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B7704u;
    // 801B7704: sth     r0, 136(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(136);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B7708u;
    // 801B7708: sth     r0, 138(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(138);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B770Cu;
    // 801B770C: sth     r0, 140(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(140);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B7710u;
    // 801B7710: sth     r0, 142(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(142);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B7714u;
    // 801B7714: sth     r0, 144(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(144);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B7718u;
    // 801B7718: sth     r0, 146(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(146);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B771Cu;
    // 801B771C: sth     r0, 148(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(148);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B7720u;
    // 801B7720: sth     r0, 150(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(150);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B7724u;
    // 801B7724: sth     r0, 152(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(152);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B7728u;
    // 801B7728: sth     r0, 154(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(154);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B772Cu;
    // 801B772C: sth     r0, 156(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(156);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    ctx->pc = 0x801B7730u;
    // 801B7730: sth     r0, 158(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(158);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

    // 801B7734: addi    r3, r3, 160
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(160);

    // 801B7738: bc    16, 0, 0x801B75F4
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B75F4u;
                return;
            }
            goto label_801B75F4;
        }
    }

    ctx->pc = 0x801B773Cu;
}

static void loop_801B777C(CPUState* ctx) {
label_801B777C:
    ctx->downcount -= 3;
    ctx->pc = 0x801B777Cu;
    // 801B777C: lbz     r0, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

    // 801B7780: cmplwi  r0, 0x0000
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

    // 801B7784: bc    4, 2, 0x801B777C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B777Cu;
                return;
            }
            goto label_801B777C;
        }
    }

    ctx->pc = 0x801B7788u;
}

static void loop_801B7930(CPUState* ctx) {
label_801B7930:
    ctx->downcount -= 18;
    ctx->pc = 0x801B7930u;
    // 801B7930: stw     r7, -16(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

    // 801B7934: addi    r0, r7, 16
    ctx->gpr[0] = ctx->gpr[7] + (u32)(s32)(16);

    // 801B7938: addi    r3, r7, 32
    ctx->gpr[3] = ctx->gpr[7] + (u32)(s32)(32);

    ctx->pc = 0x801B793Cu;
    // 801B793C: stw     r0, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    // 801B7940: addi    r0, r7, 48
    ctx->gpr[0] = ctx->gpr[7] + (u32)(s32)(48);

    // 801B7944: addi    r5, r7, 64
    ctx->gpr[5] = ctx->gpr[7] + (u32)(s32)(64);

    ctx->pc = 0x801B7948u;
    // 801B7948: stw     r3, 16(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

    // 801B794C: addi    r4, r7, 80
    ctx->gpr[4] = ctx->gpr[7] + (u32)(s32)(80);

    // 801B7950: addi    r3, r7, 96
    ctx->gpr[3] = ctx->gpr[7] + (u32)(s32)(96);

    ctx->pc = 0x801B7954u;
    // 801B7954: stw     r0, 32(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(32);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    // 801B7958: addi    r0, r7, 112
    ctx->gpr[0] = ctx->gpr[7] + (u32)(s32)(112);

    // 801B795C: addi    r8, r8, 8
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(8);

    ctx->pc = 0x801B7960u;
    // 801B7960: stw     r5, 48(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(48);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

    ctx->pc = 0x801B7964u;
    // 801B7964: stw     r4, 64(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(64);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

    ctx->pc = 0x801B7968u;
    // 801B7968: stw     r3, 80(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(80);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

    ctx->pc = 0x801B796Cu;
    // 801B796C: stw     r0, 96(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(96);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    // 801B7970: addi    r7, r7, 128
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(128);

    // 801B7974: bc    16, 0, 0x801B7930
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B7930u;
                return;
            }
            goto label_801B7930;
        }
    }

    ctx->pc = 0x801B7978u;
}

static void loop_801B798C(CPUState* ctx) {
label_801B798C:
    ctx->downcount -= 4;
    ctx->pc = 0x801B798Cu;
    // 801B798C: stw     r3, -16(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

    // 801B7990: addi    r3, r3, 16
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(16);

    // 801B7994: addi    r8, r8, 1
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(1);

    // 801B7998: bc    16, 0, 0x801B798C
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B798Cu;
                return;
            }
            goto label_801B798C;
        }
    }

    ctx->pc = 0x801B799Cu;
}

static void loop_801B7F08(CPUState* ctx) {
label_801B7F08:
    ctx->downcount -= 3;
    ctx->pc = 0x801B7F08u;
    // 801B7F08: lwz     r0, -19592(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19592);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 801B7F0C: cmplwi  r0, 0x0000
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

    // 801B7F10: bc    12, 2, 0x801B7F08
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B7F08u;
                return;
            }
            goto label_801B7F08;
        }
    }

    ctx->pc = 0x801B7F14u;
}

static void loop_801B8370(CPUState* ctx) {
label_801B8370:
    ctx->downcount -= 4;
    ctx->pc = 0x801B8370u;
    // 801B8370: lwz     r4, 184(r22)
    {
        u32 ea = ctx->gpr[22] + (u32)(s32)(184);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

    ctx->pc = 0x801B8374u;
    // 801B8374: lwz     r0, 188(r22)
    {
        u32 ea = ctx->gpr[22] + (u32)(s32)(188);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 801B8378: add   r0, r4, r0
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

    ctx->pc = 0x801B837Cu;
    // 801B837C: stw     r0, 184(r22)
    {
        u32 ea = ctx->gpr[22] + (u32)(s32)(184);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    ctx->pc = 0x801B8380u;
    // 801B8380: lwz     r0, 184(r22)
    {
        u32 ea = ctx->gpr[22] + (u32)(s32)(184);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 801B8384: cmpwi   r0, 0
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

    // 801B8388: bc    12, 0, 0x801B8370
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B8370u;
                return;
            }
            goto label_801B8370;
        }
    }

    ctx->pc = 0x801B838Cu;
}

static void loop_801B83B0(CPUState* ctx) {
label_801B83B0:
    ctx->downcount -= 4;
    ctx->pc = 0x801B83B0u;
    // 801B83B0: lwz     r3, 184(r22)
    {
        u32 ea = ctx->gpr[22] + (u32)(s32)(184);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

    ctx->pc = 0x801B83B4u;
    // 801B83B4: lwz     r0, 188(r22)
    {
        u32 ea = ctx->gpr[22] + (u32)(s32)(188);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 801B83B8: add   r0, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

    ctx->pc = 0x801B83BCu;
    // 801B83BC: stw     r0, 184(r22)
    {
        u32 ea = ctx->gpr[22] + (u32)(s32)(184);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    ctx->pc = 0x801B83C0u;
    // 801B83C0: lwz     r0, 184(r22)
    {
        u32 ea = ctx->gpr[22] + (u32)(s32)(184);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 801B83C4: cmpwi   r0, 0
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

    // 801B83C8: bc    12, 0, 0x801B83B0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B83B0u;
                return;
            }
            goto label_801B83B0;
        }
    }

    ctx->pc = 0x801B83CCu;
}

static void loop_801B8478(CPUState* ctx) {
label_801B8478:
    ctx->downcount -= 4;
    ctx->pc = 0x801B8478u;
    // 801B8478: lwz     r3, 4(r22)
    {
        u32 ea = ctx->gpr[22] + (u32)(s32)(4);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

    ctx->pc = 0x801B847Cu;
    // 801B847C: lwz     r0, 8(r22)
    {
        u32 ea = ctx->gpr[22] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 801B8480: add   r0, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

    ctx->pc = 0x801B8484u;
    // 801B8484: stw     r0, 4(r22)
    {
        u32 ea = ctx->gpr[22] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    ctx->pc = 0x801B8488u;
    // 801B8488: lwz     r0, 4(r22)
    {
        u32 ea = ctx->gpr[22] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 801B848C: cmpwi   r0, 0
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

    // 801B8490: bc    12, 0, 0x801B8478
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B8478u;
                return;
            }
            goto label_801B8478;
        }
    }

    ctx->pc = 0x801B8494u;
}

static void loop_801B84B8(CPUState* ctx) {
label_801B84B8:
    ctx->downcount -= 4;
    ctx->pc = 0x801B84B8u;
    // 801B84B8: lwz     r3, 4(r22)
    {
        u32 ea = ctx->gpr[22] + (u32)(s32)(4);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

    ctx->pc = 0x801B84BCu;
    // 801B84BC: lwz     r0, 8(r22)
    {
        u32 ea = ctx->gpr[22] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 801B84C0: add   r0, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

    ctx->pc = 0x801B84C4u;
    // 801B84C4: stw     r0, 4(r22)
    {
        u32 ea = ctx->gpr[22] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    ctx->pc = 0x801B84C8u;
    // 801B84C8: lwz     r0, 4(r22)
    {
        u32 ea = ctx->gpr[22] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 801B84CC: cmpwi   r0, 0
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

    // 801B84D0: bc    12, 0, 0x801B84B8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B84B8u;
                return;
            }
            goto label_801B84B8;
        }
    }

    ctx->pc = 0x801B84D4u;
}

static void loop_801B8534(CPUState* ctx) {
label_801B8534:
    ctx->downcount -= 4;
    ctx->pc = 0x801B8534u;
    // 801B8534: lwz     r3, 44(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(44);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

    ctx->pc = 0x801B8538u;
    // 801B8538: lwz     r0, 48(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(48);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 801B853C: add   r0, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

    ctx->pc = 0x801B8540u;
    // 801B8540: stw     r0, 44(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    ctx->pc = 0x801B8544u;
    // 801B8544: lwz     r0, 44(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(44);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 801B8548: cmpwi   r0, 0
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

    // 801B854C: bc    12, 0, 0x801B8534
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B8534u;
                return;
            }
            goto label_801B8534;
        }
    }

    ctx->pc = 0x801B8550u;
}

static void loop_801B8574(CPUState* ctx) {
label_801B8574:
    ctx->downcount -= 4;
    ctx->pc = 0x801B8574u;
    // 801B8574: lwz     r3, 44(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(44);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

    ctx->pc = 0x801B8578u;
    // 801B8578: lwz     r0, 48(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(48);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 801B857C: add   r0, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

    ctx->pc = 0x801B8580u;
    // 801B8580: stw     r0, 44(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    ctx->pc = 0x801B8584u;
    // 801B8584: lwz     r0, 44(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(44);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 801B8588: cmpwi   r0, 0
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

    // 801B858C: bc    12, 0, 0x801B8574
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B8574u;
                return;
            }
            goto label_801B8574;
        }
    }

    ctx->pc = 0x801B8590u;
}

static void loop_801B8EC0(CPUState* ctx) {
label_801B8EC0:
    ctx->downcount -= 121;
    ctx->pc = 0x801B8EC0u;
    // 801B8EC0: lwz     r12, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[12] = mem_read32(ctx, ea);
    }

    ctx->pc = 0x801B8EC4u;
    // 801B8EC4: lwz     r0, 24(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(24);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    ctx->pc = 0x801B8EC8u;
    // 801B8EC8: lwz     r11, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        ctx->gpr[11] = mem_read32(ctx, ea);
    }

    // 801B8ECC: mullw   r10, r12, r0
    {
        s64 product = (s64)(s32)ctx->gpr[12] * (s64)(s32)ctx->gpr[0];
        ctx->gpr[10] = (u32)product;
    }

    ctx->pc = 0x801B8ED0u;
    // 801B8ED0: lwz     r31, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

    ctx->pc = 0x801B8ED4u;
    // 801B8ED4: lwz     r0, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 801B8ED8: srawi r10, r10, 7
    {
        u32 sh = 7u;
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

    // 801B8EDC: add   r10, r11, r10
    {
        u32 a = ctx->gpr[11];
        u32 b = ctx->gpr[10];
        u32 res = a + b;
        ctx->gpr[10] = res;
    }

    ctx->pc = 0x801B8EE0u;
    // 801B8EE0: stw     r10, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

    ctx->pc = 0x801B8EE4u;
    // 801B8EE4: lwz     r10, 28(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(28);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

    ctx->pc = 0x801B8EE8u;
    // 801B8EE8: lwz     r11, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        ctx->gpr[11] = mem_read32(ctx, ea);
    }

    // 801B8EEC: mullw   r10, r31, r10
    {
        s64 product = (s64)(s32)ctx->gpr[31] * (s64)(s32)ctx->gpr[10];
        ctx->gpr[10] = (u32)product;
    }

    // 801B8EF0: srawi r10, r10, 7
    {
        u32 sh = 7u;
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

    // 801B8EF4: add   r10, r11, r10
    {
        u32 a = ctx->gpr[11];
        u32 b = ctx->gpr[10];
        u32 res = a + b;
        ctx->gpr[10] = res;
    }

    ctx->pc = 0x801B8EF8u;
    // 801B8EF8: stw     r10, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

    ctx->pc = 0x801B8EFCu;
    // 801B8EFC: lwz     r10, 32(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(32);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

    ctx->pc = 0x801B8F00u;
    // 801B8F00: lwz     r11, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        ctx->gpr[11] = mem_read32(ctx, ea);
    }

    // 801B8F04: mullw   r10, r0, r10
    {
        s64 product = (s64)(s32)ctx->gpr[0] * (s64)(s32)ctx->gpr[10];
        ctx->gpr[10] = (u32)product;
    }

    // 801B8F08: srawi r10, r10, 7
    {
        u32 sh = 7u;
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

    // 801B8F0C: add   r10, r11, r10
    {
        u32 a = ctx->gpr[11];
        u32 b = ctx->gpr[10];
        u32 res = a + b;
        ctx->gpr[10] = res;
    }

    ctx->pc = 0x801B8F10u;
    // 801B8F10: stw     r10, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

    ctx->pc = 0x801B8F14u;
    // 801B8F14: lwz     r10, 36(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(36);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

    // 801B8F18: mullw   r10, r12, r10
    {
        s64 product = (s64)(s32)ctx->gpr[12] * (s64)(s32)ctx->gpr[10];
        ctx->gpr[10] = (u32)product;
    }

    // 801B8F1C: srawi r10, r10, 7
    {
        u32 sh = 7u;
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

    ctx->pc = 0x801B8F20u;
    // 801B8F20: stw     r10, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

    ctx->pc = 0x801B8F24u;
    // 801B8F24: lwz     r10, 40(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(40);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

    // 801B8F28: mullw   r10, r31, r10
    {
        s64 product = (s64)(s32)ctx->gpr[31] * (s64)(s32)ctx->gpr[10];
        ctx->gpr[10] = (u32)product;
    }

    // 801B8F2C: srawi r10, r10, 7
    {
        u32 sh = 7u;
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

    ctx->pc = 0x801B8F30u;
    // 801B8F30: stw     r10, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

    ctx->pc = 0x801B8F34u;
    // 801B8F34: lwz     r10, 44(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(44);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

    // 801B8F38: mullw   r0, r0, r10
    {
        s64 product = (s64)(s32)ctx->gpr[0] * (s64)(s32)ctx->gpr[10];
        ctx->gpr[0] = (u32)product;
    }

    // 801B8F3C: srawi r0, r0, 7
    {
        u32 sh = 7u;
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

    ctx->pc = 0x801B8F40u;
    // 801B8F40: stw     r0, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    ctx->pc = 0x801B8F44u;
    // 801B8F44: lwz     r12, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        ctx->gpr[12] = mem_read32(ctx, ea);
    }

    ctx->pc = 0x801B8F48u;
    // 801B8F48: lwz     r0, 24(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(24);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    ctx->pc = 0x801B8F4Cu;
    // 801B8F4C: lwz     r11, 4(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(4);
        ctx->gpr[11] = mem_read32(ctx, ea);
    }

    // 801B8F50: mullw   r10, r12, r0
    {
        s64 product = (s64)(s32)ctx->gpr[12] * (s64)(s32)ctx->gpr[0];
        ctx->gpr[10] = (u32)product;
    }

    ctx->pc = 0x801B8F54u;
    // 801B8F54: lwz     r31, 4(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(4);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

    ctx->pc = 0x801B8F58u;
    // 801B8F58: lwz     r0, 4(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 801B8F5C: srawi r10, r10, 7
    {
        u32 sh = 7u;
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

    // 801B8F60: add   r10, r11, r10
    {
        u32 a = ctx->gpr[11];
        u32 b = ctx->gpr[10];
        u32 res = a + b;
        ctx->gpr[10] = res;
    }

    ctx->pc = 0x801B8F64u;
    // 801B8F64: stw     r10, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

    // 801B8F68: addi    r3, r3, 8
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(8);

    ctx->pc = 0x801B8F6Cu;
    // 801B8F6C: lwz     r10, 28(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(28);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

    ctx->pc = 0x801B8F70u;
    // 801B8F70: lwz     r11, 4(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(4);
        ctx->gpr[11] = mem_read32(ctx, ea);
    }

    // 801B8F74: mullw   r10, r31, r10
    {
        s64 product = (s64)(s32)ctx->gpr[31] * (s64)(s32)ctx->gpr[10];
        ctx->gpr[10] = (u32)product;
    }

    // 801B8F78: srawi r10, r10, 7
    {
        u32 sh = 7u;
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

    // 801B8F7C: add   r10, r11, r10
    {
        u32 a = ctx->gpr[11];
        u32 b = ctx->gpr[10];
        u32 res = a + b;
        ctx->gpr[10] = res;
    }

    ctx->pc = 0x801B8F80u;
    // 801B8F80: stw     r10, 4(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

    // 801B8F84: addi    r4, r4, 8
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(8);

    ctx->pc = 0x801B8F88u;
    // 801B8F88: lwz     r10, 32(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(32);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

    ctx->pc = 0x801B8F8Cu;
    // 801B8F8C: lwz     r11, 4(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(4);
        ctx->gpr[11] = mem_read32(ctx, ea);
    }

    // 801B8F90: mullw   r10, r0, r10
    {
        s64 product = (s64)(s32)ctx->gpr[0] * (s64)(s32)ctx->gpr[10];
        ctx->gpr[10] = (u32)product;
    }

    // 801B8F94: srawi r10, r10, 7
    {
        u32 sh = 7u;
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

    // 801B8F98: add   r10, r11, r10
    {
        u32 a = ctx->gpr[11];
        u32 b = ctx->gpr[10];
        u32 res = a + b;
        ctx->gpr[10] = res;
    }

    ctx->pc = 0x801B8F9Cu;
    // 801B8F9C: stw     r10, 4(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

    // 801B8FA0: addi    r6, r6, 8
    ctx->gpr[6] = ctx->gpr[6] + (u32)(s32)(8);

    ctx->pc = 0x801B8FA4u;
    // 801B8FA4: lwz     r10, 36(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(36);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

    // 801B8FA8: mullw   r10, r12, r10
    {
        s64 product = (s64)(s32)ctx->gpr[12] * (s64)(s32)ctx->gpr[10];
        ctx->gpr[10] = (u32)product;
    }

    // 801B8FAC: srawi r10, r10, 7
    {
        u32 sh = 7u;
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

    ctx->pc = 0x801B8FB0u;
    // 801B8FB0: stw     r10, 4(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

    // 801B8FB4: addi    r7, r7, 8
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(8);

    ctx->pc = 0x801B8FB8u;
    // 801B8FB8: lwz     r10, 40(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(40);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

    // 801B8FBC: mullw   r10, r31, r10
    {
        s64 product = (s64)(s32)ctx->gpr[31] * (s64)(s32)ctx->gpr[10];
        ctx->gpr[10] = (u32)product;
    }

    // 801B8FC0: srawi r10, r10, 7
    {
        u32 sh = 7u;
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

    ctx->pc = 0x801B8FC4u;
    // 801B8FC4: stw     r10, 4(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

    // 801B8FC8: addi    r8, r8, 8
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(8);

    ctx->pc = 0x801B8FCCu;
    // 801B8FCC: lwz     r10, 44(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(44);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

    // 801B8FD0: mullw   r0, r0, r10
    {
        s64 product = (s64)(s32)ctx->gpr[0] * (s64)(s32)ctx->gpr[10];
        ctx->gpr[0] = (u32)product;
    }

    // 801B8FD4: srawi r0, r0, 7
    {
        u32 sh = 7u;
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

    ctx->pc = 0x801B8FD8u;
    // 801B8FD8: stw     r0, 4(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    // 801B8FDC: addi    r9, r9, 8
    ctx->gpr[9] = ctx->gpr[9] + (u32)(s32)(8);

    // 801B8FE0: bc    16, 0, 0x801B8EC0
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B8EC0u;
                return;
            }
            goto label_801B8EC0;
        }
    }

    ctx->pc = 0x801B8FE4u;
}

static void loop_801B9190(CPUState* ctx) {
label_801B9190:
    ctx->downcount -= 3;
    ctx->pc = 0x801B9190u;
    // 801B9190: stw     r31, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

    // 801B9194: addi    r4, r4, 4
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(4);

    // 801B9198: addi    r3, r3, 1
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(1);

    ctx->pc = 0x801B919Cu;
    // 801B919C: lwz     r0, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 801B91A0: mulli   r0, r0, 160
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)160);

    // 801B91A4: cmplw   r3, r0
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

    // 801B91A8: bc    12, 0, 0x801B9190
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B9190u;
                return;
            }
            goto label_801B9190;
        }
    }

    ctx->pc = 0x801B91ACu;
}

static void loop_801B91B8(CPUState* ctx) {
label_801B91B8:
    ctx->downcount -= 3;
    ctx->pc = 0x801B91B8u;
    // 801B91B8: stw     r3, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

    // 801B91BC: addi    r5, r5, 4
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(4);

    // 801B91C0: addi    r4, r4, 1
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(1);

    ctx->pc = 0x801B91C4u;
    // 801B91C4: lwz     r0, 4(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 801B91C8: mulli   r0, r0, 160
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)160);

    // 801B91CC: cmplw   r4, r0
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

    // 801B91D0: bc    12, 0, 0x801B91B8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B91B8u;
                return;
            }
            goto label_801B91B8;
        }
    }

    ctx->pc = 0x801B91D4u;
}

static void loop_801B91E0(CPUState* ctx) {
label_801B91E0:
    ctx->downcount -= 3;
    ctx->pc = 0x801B91E0u;
    // 801B91E0: stw     r3, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

    // 801B91E4: addi    r6, r6, 4
    ctx->gpr[6] = ctx->gpr[6] + (u32)(s32)(4);

    // 801B91E8: addi    r4, r4, 1
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(1);

    ctx->pc = 0x801B91ECu;
    // 801B91EC: lwz     r0, 8(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 801B91F0: mulli   r0, r0, 160
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)160);

    // 801B91F4: cmplw   r4, r0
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

    // 801B91F8: bc    12, 0, 0x801B91E0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B91E0u;
                return;
            }
            goto label_801B91E0;
        }
    }

    ctx->pc = 0x801B91FCu;
}

static void loop_801B96A0(CPUState* ctx) {
label_801B96A0:
    ctx->downcount -= 97;
    ctx->pc = 0x801B96A0u;
    // 801B96A0: lwz     r0, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 801B96A4: addi    r6, r6, 4
    ctx->gpr[6] = ctx->gpr[6] + (u32)(s32)(4);

    ctx->pc = 0x801B96A8u;
    // 801B96A8: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    // 801B96AC: addi    r3, r3, 4
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(4);

    ctx->pc = 0x801B96B0u;
    // 801B96B0: lwz     r0, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 801B96B4: addi    r7, r7, 4
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(4);

    ctx->pc = 0x801B96B8u;
    // 801B96B8: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    // 801B96BC: addi    r4, r4, 4
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(4);

    ctx->pc = 0x801B96C0u;
    // 801B96C0: lwz     r0, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 801B96C4: addi    r8, r8, 4
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(4);

    ctx->pc = 0x801B96C8u;
    // 801B96C8: stw     r0, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    // 801B96CC: addi    r5, r5, 4
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(4);

    ctx->pc = 0x801B96D0u;
    // 801B96D0: lwz     r0, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 801B96D4: addi    r6, r6, 4
    ctx->gpr[6] = ctx->gpr[6] + (u32)(s32)(4);

    ctx->pc = 0x801B96D8u;
    // 801B96D8: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    // 801B96DC: addi    r3, r3, 4
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(4);

    ctx->pc = 0x801B96E0u;
    // 801B96E0: lwz     r0, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 801B96E4: addi    r7, r7, 4
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(4);

    ctx->pc = 0x801B96E8u;
    // 801B96E8: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    // 801B96EC: addi    r4, r4, 4
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(4);

    ctx->pc = 0x801B96F0u;
    // 801B96F0: lwz     r0, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 801B96F4: addi    r8, r8, 4
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(4);

    ctx->pc = 0x801B96F8u;
    // 801B96F8: stw     r0, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    // 801B96FC: addi    r5, r5, 4
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(4);

    ctx->pc = 0x801B9700u;
    // 801B9700: lwz     r0, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 801B9704: addi    r6, r6, 4
    ctx->gpr[6] = ctx->gpr[6] + (u32)(s32)(4);

    ctx->pc = 0x801B9708u;
    // 801B9708: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    // 801B970C: addi    r3, r3, 4
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(4);

    ctx->pc = 0x801B9710u;
    // 801B9710: lwz     r0, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 801B9714: addi    r7, r7, 4
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(4);

    ctx->pc = 0x801B9718u;
    // 801B9718: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    // 801B971C: addi    r4, r4, 4
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(4);

    ctx->pc = 0x801B9720u;
    // 801B9720: lwz     r0, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 801B9724: addi    r8, r8, 4
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(4);

    ctx->pc = 0x801B9728u;
    // 801B9728: stw     r0, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    // 801B972C: addi    r5, r5, 4
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(4);

    ctx->pc = 0x801B9730u;
    // 801B9730: lwz     r0, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 801B9734: addi    r6, r6, 4
    ctx->gpr[6] = ctx->gpr[6] + (u32)(s32)(4);

    ctx->pc = 0x801B9738u;
    // 801B9738: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    // 801B973C: addi    r3, r3, 4
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(4);

    ctx->pc = 0x801B9740u;
    // 801B9740: lwz     r0, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 801B9744: addi    r7, r7, 4
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(4);

    ctx->pc = 0x801B9748u;
    // 801B9748: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    // 801B974C: addi    r4, r4, 4
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(4);

    ctx->pc = 0x801B9750u;
    // 801B9750: lwz     r0, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 801B9754: addi    r8, r8, 4
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(4);

    ctx->pc = 0x801B9758u;
    // 801B9758: stw     r0, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    // 801B975C: addi    r5, r5, 4
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(4);

    ctx->pc = 0x801B9760u;
    // 801B9760: lwz     r0, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 801B9764: addi    r6, r6, 4
    ctx->gpr[6] = ctx->gpr[6] + (u32)(s32)(4);

    ctx->pc = 0x801B9768u;
    // 801B9768: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    // 801B976C: addi    r3, r3, 4
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(4);

    ctx->pc = 0x801B9770u;
    // 801B9770: lwz     r0, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 801B9774: addi    r7, r7, 4
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(4);

    ctx->pc = 0x801B9778u;
    // 801B9778: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    // 801B977C: addi    r4, r4, 4
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(4);

    ctx->pc = 0x801B9780u;
    // 801B9780: lwz     r0, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 801B9784: addi    r8, r8, 4
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(4);

    ctx->pc = 0x801B9788u;
    // 801B9788: stw     r0, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    // 801B978C: addi    r5, r5, 4
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(4);

    ctx->pc = 0x801B9790u;
    // 801B9790: lwz     r0, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 801B9794: addi    r6, r6, 4
    ctx->gpr[6] = ctx->gpr[6] + (u32)(s32)(4);

    ctx->pc = 0x801B9798u;
    // 801B9798: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    // 801B979C: addi    r3, r3, 4
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(4);

    ctx->pc = 0x801B97A0u;
    // 801B97A0: lwz     r0, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 801B97A4: addi    r7, r7, 4
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(4);

    ctx->pc = 0x801B97A8u;
    // 801B97A8: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    // 801B97AC: addi    r4, r4, 4
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(4);

    ctx->pc = 0x801B97B0u;
    // 801B97B0: lwz     r0, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 801B97B4: addi    r8, r8, 4
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(4);

    ctx->pc = 0x801B97B8u;
    // 801B97B8: stw     r0, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    // 801B97BC: addi    r5, r5, 4
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(4);

    ctx->pc = 0x801B97C0u;
    // 801B97C0: lwz     r0, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 801B97C4: addi    r6, r6, 4
    ctx->gpr[6] = ctx->gpr[6] + (u32)(s32)(4);

    ctx->pc = 0x801B97C8u;
    // 801B97C8: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    // 801B97CC: addi    r3, r3, 4
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(4);

    ctx->pc = 0x801B97D0u;
    // 801B97D0: lwz     r0, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 801B97D4: addi    r7, r7, 4
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(4);

    ctx->pc = 0x801B97D8u;
    // 801B97D8: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    // 801B97DC: addi    r4, r4, 4
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(4);

    ctx->pc = 0x801B97E0u;
    // 801B97E0: lwz     r0, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 801B97E4: addi    r8, r8, 4
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(4);

    ctx->pc = 0x801B97E8u;
    // 801B97E8: stw     r0, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    // 801B97EC: addi    r5, r5, 4
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(4);

    ctx->pc = 0x801B97F0u;
    // 801B97F0: lwz     r0, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 801B97F4: addi    r6, r6, 4
    ctx->gpr[6] = ctx->gpr[6] + (u32)(s32)(4);

    ctx->pc = 0x801B97F8u;
    // 801B97F8: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    // 801B97FC: addi    r3, r3, 4
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(4);

    ctx->pc = 0x801B9800u;
    // 801B9800: lwz     r0, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 801B9804: addi    r7, r7, 4
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(4);

    ctx->pc = 0x801B9808u;
    // 801B9808: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    // 801B980C: addi    r4, r4, 4
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(4);

    ctx->pc = 0x801B9810u;
    // 801B9810: lwz     r0, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 801B9814: addi    r8, r8, 4
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(4);

    ctx->pc = 0x801B9818u;
    // 801B9818: stw     r0, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    // 801B981C: addi    r5, r5, 4
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(4);

    // 801B9820: bc    16, 0, 0x801B96A0
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B96A0u;
                return;
            }
            goto label_801B96A0;
        }
    }

    ctx->pc = 0x801B9824u;
}

static void loop_801B9A24(CPUState* ctx) {
label_801B9A24:
    ctx->downcount -= 50;
    // 801B9A24: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

    ctx->pc = 0x801B9A28u;
    // 801B9A28: stw     r6, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

    // 801B9A2C: addi    r3, r3, 4
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(4);

    ctx->pc = 0x801B9A30u;
    // 801B9A30: stw     r6, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

    // 801B9A34: addi    r4, r4, 4
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(4);

    ctx->pc = 0x801B9A38u;
    // 801B9A38: stw     r6, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

    // 801B9A3C: addi    r5, r5, 4
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(4);

    ctx->pc = 0x801B9A40u;
    // 801B9A40: stw     r6, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

    // 801B9A44: addi    r3, r3, 4
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(4);

    ctx->pc = 0x801B9A48u;
    // 801B9A48: stw     r6, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

    // 801B9A4C: addi    r4, r4, 4
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(4);

    ctx->pc = 0x801B9A50u;
    // 801B9A50: stw     r6, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

    // 801B9A54: addi    r5, r5, 4
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(4);

    ctx->pc = 0x801B9A58u;
    // 801B9A58: stw     r6, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

    // 801B9A5C: addi    r3, r3, 4
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(4);

    ctx->pc = 0x801B9A60u;
    // 801B9A60: stw     r6, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

    // 801B9A64: addi    r4, r4, 4
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(4);

    ctx->pc = 0x801B9A68u;
    // 801B9A68: stw     r6, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

    // 801B9A6C: addi    r5, r5, 4
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(4);

    ctx->pc = 0x801B9A70u;
    // 801B9A70: stw     r6, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

    // 801B9A74: addi    r3, r3, 4
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(4);

    ctx->pc = 0x801B9A78u;
    // 801B9A78: stw     r6, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

    // 801B9A7C: addi    r4, r4, 4
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(4);

    ctx->pc = 0x801B9A80u;
    // 801B9A80: stw     r6, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

    // 801B9A84: addi    r5, r5, 4
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(4);

    ctx->pc = 0x801B9A88u;
    // 801B9A88: stw     r6, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

    // 801B9A8C: addi    r3, r3, 4
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(4);

    ctx->pc = 0x801B9A90u;
    // 801B9A90: stw     r6, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

    // 801B9A94: addi    r4, r4, 4
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(4);

    ctx->pc = 0x801B9A98u;
    // 801B9A98: stw     r6, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

    // 801B9A9C: addi    r5, r5, 4
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(4);

    ctx->pc = 0x801B9AA0u;
    // 801B9AA0: stw     r6, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

    // 801B9AA4: addi    r3, r3, 4
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(4);

    ctx->pc = 0x801B9AA8u;
    // 801B9AA8: stw     r6, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

    // 801B9AAC: addi    r4, r4, 4
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(4);

    ctx->pc = 0x801B9AB0u;
    // 801B9AB0: stw     r6, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

    // 801B9AB4: addi    r5, r5, 4
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(4);

    ctx->pc = 0x801B9AB8u;
    // 801B9AB8: stw     r6, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

    // 801B9ABC: addi    r3, r3, 4
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(4);

    ctx->pc = 0x801B9AC0u;
    // 801B9AC0: stw     r6, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

    // 801B9AC4: addi    r4, r4, 4
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(4);

    ctx->pc = 0x801B9AC8u;
    // 801B9AC8: stw     r6, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

    // 801B9ACC: addi    r5, r5, 4
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(4);

    ctx->pc = 0x801B9AD0u;
    // 801B9AD0: stw     r6, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

    // 801B9AD4: addi    r3, r3, 4
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(4);

    ctx->pc = 0x801B9AD8u;
    // 801B9AD8: stw     r6, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

    // 801B9ADC: addi    r4, r4, 4
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(4);

    ctx->pc = 0x801B9AE0u;
    // 801B9AE0: stw     r6, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

    // 801B9AE4: addi    r5, r5, 4
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(4);

    // 801B9AE8: bc    16, 0, 0x801B9A24
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B9A24u;
                return;
            }
            goto label_801B9A24;
        }
    }

    ctx->pc = 0x801B9AECu;
}

void func_801B6860(CPUState* ctx) {
    switch (ctx->pc) {
    case 0x801B6860u: goto label_801B6860;
    case 0x801B6864u: goto label_801B6864;
    case 0x801B6868u: goto label_801B6868;
    case 0x801B686Cu: goto label_801B686C;
    case 0x801B6870u: goto label_801B6870;
    case 0x801B6874u: goto label_801B6874;
    case 0x801B6878u: goto label_801B6878;
    case 0x801B687Cu: goto label_801B687C;
    case 0x801B6880u: goto label_801B6880;
    case 0x801B6884u: goto label_801B6884;
    case 0x801B6888u: goto label_801B6888;
    case 0x801B688Cu: goto label_801B688C;
    case 0x801B6890u: goto label_801B6890;
    case 0x801B6894u: goto label_801B6894;
    case 0x801B6898u: goto label_801B6898;
    case 0x801B689Cu: goto label_801B689C;
    case 0x801B68A0u: goto label_801B68A0;
    case 0x801B68A4u: goto label_801B68A4;
    case 0x801B68A8u: goto label_801B68A8;
    case 0x801B68ACu: goto label_801B68AC;
    case 0x801B68B0u: goto label_801B68B0;
    case 0x801B68B4u: goto label_801B68B4;
    case 0x801B68B8u: goto label_801B68B8;
    case 0x801B68BCu: goto label_801B68BC;
    case 0x801B68C0u: goto label_801B68C0;
    case 0x801B68C4u: goto label_801B68C4;
    case 0x801B68C8u: goto label_801B68C8;
    case 0x801B68CCu: goto label_801B68CC;
    case 0x801B68D0u: goto label_801B68D0;
    case 0x801B68D4u: goto label_801B68D4;
    case 0x801B68D8u: goto label_801B68D8;
    case 0x801B68DCu: goto label_801B68DC;
    case 0x801B68E0u: goto label_801B68E0;
    case 0x801B68E4u: goto label_801B68E4;
    case 0x801B68E8u: goto label_801B68E8;
    case 0x801B68ECu: goto label_801B68EC;
    case 0x801B68F0u: goto label_801B68F0;
    case 0x801B68F4u: goto label_801B68F4;
    case 0x801B68F8u: goto label_801B68F8;
    case 0x801B68FCu: goto label_801B68FC;
    case 0x801B6900u: goto label_801B6900;
    case 0x801B6904u: goto label_801B6904;
    case 0x801B6908u: goto label_801B6908;
    case 0x801B690Cu: goto label_801B690C;
    case 0x801B6910u: goto label_801B6910;
    case 0x801B6914u: goto label_801B6914;
    case 0x801B6918u: goto label_801B6918;
    case 0x801B691Cu: goto label_801B691C;
    case 0x801B6920u: goto label_801B6920;
    case 0x801B6924u: goto label_801B6924;
    case 0x801B6928u: goto label_801B6928;
    case 0x801B692Cu: goto label_801B692C;
    case 0x801B6930u: goto label_801B6930;
    case 0x801B6934u: goto label_801B6934;
    case 0x801B6938u: goto label_801B6938;
    case 0x801B693Cu: goto label_801B693C;
    case 0x801B6940u: goto label_801B6940;
    case 0x801B6944u: goto label_801B6944;
    case 0x801B6948u: goto label_801B6948;
    case 0x801B694Cu: goto label_801B694C;
    case 0x801B6950u: goto label_801B6950;
    case 0x801B6954u: goto label_801B6954;
    case 0x801B6958u: goto label_801B6958;
    case 0x801B695Cu: goto label_801B695C;
    case 0x801B6960u: goto label_801B6960;
    case 0x801B6964u: goto label_801B6964;
    case 0x801B6968u: goto label_801B6968;
    case 0x801B696Cu: goto label_801B696C;
    case 0x801B6970u: goto label_801B6970;
    case 0x801B6974u: goto label_801B6974;
    case 0x801B6978u: goto label_801B6978;
    case 0x801B697Cu: goto label_801B697C;
    case 0x801B6980u: goto label_801B6980;
    case 0x801B6984u: goto label_801B6984;
    case 0x801B6988u: goto label_801B6988;
    case 0x801B698Cu: goto label_801B698C;
    case 0x801B6990u: goto label_801B6990;
    case 0x801B6994u: goto label_801B6994;
    case 0x801B6998u: goto label_801B6998;
    case 0x801B699Cu: goto label_801B699C;
    case 0x801B69A0u: goto label_801B69A0;
    case 0x801B69A4u: goto label_801B69A4;
    case 0x801B69A8u: goto label_801B69A8;
    case 0x801B69ACu: goto label_801B69AC;
    case 0x801B69B0u: goto label_801B69B0;
    case 0x801B69B4u: goto label_801B69B4;
    case 0x801B69B8u: goto label_801B69B8;
    case 0x801B69BCu: goto label_801B69BC;
    case 0x801B69C0u: goto label_801B69C0;
    case 0x801B69C4u: goto label_801B69C4;
    case 0x801B69C8u: goto label_801B69C8;
    case 0x801B69CCu: goto label_801B69CC;
    case 0x801B69D0u: goto label_801B69D0;
    case 0x801B69D4u: goto label_801B69D4;
    case 0x801B69D8u: goto label_801B69D8;
    case 0x801B69DCu: goto label_801B69DC;
    case 0x801B69E0u: goto label_801B69E0;
    case 0x801B69E4u: goto label_801B69E4;
    case 0x801B69E8u: goto label_801B69E8;
    case 0x801B69ECu: goto label_801B69EC;
    case 0x801B69F0u: goto label_801B69F0;
    case 0x801B69F4u: goto label_801B69F4;
    case 0x801B69F8u: goto label_801B69F8;
    case 0x801B69FCu: goto label_801B69FC;
    case 0x801B6A00u: goto label_801B6A00;
    case 0x801B6A04u: goto label_801B6A04;
    case 0x801B6A08u: goto label_801B6A08;
    case 0x801B6A0Cu: goto label_801B6A0C;
    case 0x801B6A10u: goto label_801B6A10;
    case 0x801B6A14u: goto label_801B6A14;
    case 0x801B6A18u: goto label_801B6A18;
    case 0x801B6A1Cu: goto label_801B6A1C;
    case 0x801B6A20u: goto label_801B6A20;
    case 0x801B6A24u: goto label_801B6A24;
    case 0x801B6A28u: goto label_801B6A28;
    case 0x801B6A2Cu: goto label_801B6A2C;
    case 0x801B6A30u: goto label_801B6A30;
    case 0x801B6A34u: goto label_801B6A34;
    case 0x801B6A38u: goto label_801B6A38;
    case 0x801B6A3Cu: goto label_801B6A3C;
    case 0x801B6A40u: goto label_801B6A40;
    case 0x801B6A44u: goto label_801B6A44;
    case 0x801B6A48u: goto label_801B6A48;
    case 0x801B6A4Cu: goto label_801B6A4C;
    case 0x801B6A50u: goto label_801B6A50;
    case 0x801B6A54u: goto label_801B6A54;
    case 0x801B6A58u: goto label_801B6A58;
    case 0x801B6A5Cu: goto label_801B6A5C;
    case 0x801B6A60u: goto label_801B6A60;
    case 0x801B6A64u: goto label_801B6A64;
    case 0x801B6A68u: goto label_801B6A68;
    case 0x801B6A6Cu: goto label_801B6A6C;
    case 0x801B6A70u: goto label_801B6A70;
    case 0x801B6A74u: goto label_801B6A74;
    case 0x801B6A78u: goto label_801B6A78;
    case 0x801B6A7Cu: goto label_801B6A7C;
    case 0x801B6A80u: goto label_801B6A80;
    case 0x801B6A84u: goto label_801B6A84;
    case 0x801B6A88u: goto label_801B6A88;
    case 0x801B6A8Cu: goto label_801B6A8C;
    case 0x801B6A90u: goto label_801B6A90;
    case 0x801B6A94u: goto label_801B6A94;
    case 0x801B6A98u: goto label_801B6A98;
    case 0x801B6A9Cu: goto label_801B6A9C;
    case 0x801B6AA0u: goto label_801B6AA0;
    case 0x801B6AA4u: goto label_801B6AA4;
    case 0x801B6AA8u: goto label_801B6AA8;
    case 0x801B6AACu: goto label_801B6AAC;
    case 0x801B6AB0u: goto label_801B6AB0;
    case 0x801B6AB4u: goto label_801B6AB4;
    case 0x801B6AB8u: goto label_801B6AB8;
    case 0x801B6ABCu: goto label_801B6ABC;
    case 0x801B6AC0u: goto label_801B6AC0;
    case 0x801B6AC4u: goto label_801B6AC4;
    case 0x801B6AC8u: goto label_801B6AC8;
    case 0x801B6ACCu: goto label_801B6ACC;
    case 0x801B6AD0u: goto label_801B6AD0;
    case 0x801B6AD4u: goto label_801B6AD4;
    case 0x801B6AD8u: goto label_801B6AD8;
    case 0x801B6ADCu: goto label_801B6ADC;
    case 0x801B6AE0u: goto label_801B6AE0;
    case 0x801B6AE4u: goto label_801B6AE4;
    case 0x801B6AE8u: goto label_801B6AE8;
    case 0x801B6AECu: goto label_801B6AEC;
    case 0x801B6AF0u: goto label_801B6AF0;
    case 0x801B6AF4u: goto label_801B6AF4;
    case 0x801B6AF8u: goto label_801B6AF8;
    case 0x801B6AFCu: goto label_801B6AFC;
    case 0x801B6B00u: goto label_801B6B00;
    case 0x801B6B04u: goto label_801B6B04;
    case 0x801B6B08u: goto label_801B6B08;
    case 0x801B6B0Cu: goto label_801B6B0C;
    case 0x801B6B10u: goto label_801B6B10;
    case 0x801B6B14u: goto label_801B6B14;
    case 0x801B6B18u: goto label_801B6B18;
    case 0x801B6B1Cu: goto label_801B6B1C;
    case 0x801B6B20u: goto label_801B6B20;
    case 0x801B6B24u: goto label_801B6B24;
    case 0x801B6B28u: goto label_801B6B28;
    case 0x801B6B2Cu: goto label_801B6B2C;
    case 0x801B6B30u: goto label_801B6B30;
    case 0x801B6B34u: goto label_801B6B34;
    case 0x801B6B38u: goto label_801B6B38;
    case 0x801B6B3Cu: goto label_801B6B3C;
    case 0x801B6B40u: goto label_801B6B40;
    case 0x801B6B44u: goto label_801B6B44;
    case 0x801B6B48u: goto label_801B6B48;
    case 0x801B6B4Cu: goto label_801B6B4C;
    case 0x801B6B50u: goto label_801B6B50;
    case 0x801B6B54u: goto label_801B6B54;
    case 0x801B6B58u: goto label_801B6B58;
    case 0x801B6B5Cu: goto label_801B6B5C;
    case 0x801B6B60u: goto label_801B6B60;
    case 0x801B6B64u: goto label_801B6B64;
    case 0x801B6B68u: goto label_801B6B68;
    case 0x801B6B6Cu: goto label_801B6B6C;
    case 0x801B6B70u: goto label_801B6B70;
    case 0x801B6B74u: goto label_801B6B74;
    case 0x801B6B78u: goto label_801B6B78;
    case 0x801B6B7Cu: goto label_801B6B7C;
    case 0x801B6B80u: goto label_801B6B80;
    case 0x801B6B84u: goto label_801B6B84;
    case 0x801B6B88u: goto label_801B6B88;
    case 0x801B6B8Cu: goto label_801B6B8C;
    case 0x801B6B90u: goto label_801B6B90;
    case 0x801B6B94u: goto label_801B6B94;
    case 0x801B6B98u: goto label_801B6B98;
    case 0x801B6B9Cu: goto label_801B6B9C;
    case 0x801B6BA0u: goto label_801B6BA0;
    case 0x801B6BA4u: goto label_801B6BA4;
    case 0x801B6BA8u: goto label_801B6BA8;
    case 0x801B6BACu: goto label_801B6BAC;
    case 0x801B6BB0u: goto label_801B6BB0;
    case 0x801B6BB4u: goto label_801B6BB4;
    case 0x801B6BB8u: goto label_801B6BB8;
    case 0x801B6BBCu: goto label_801B6BBC;
    case 0x801B6BC0u: goto label_801B6BC0;
    case 0x801B6BC4u: goto label_801B6BC4;
    case 0x801B6BC8u: goto label_801B6BC8;
    case 0x801B6BCCu: goto label_801B6BCC;
    case 0x801B6BD0u: goto label_801B6BD0;
    case 0x801B6BD4u: goto label_801B6BD4;
    case 0x801B6BD8u: goto label_801B6BD8;
    case 0x801B6BDCu: goto label_801B6BDC;
    case 0x801B6BE0u: goto label_801B6BE0;
    case 0x801B6BE4u: goto label_801B6BE4;
    case 0x801B6BE8u: goto label_801B6BE8;
    case 0x801B6BECu: goto label_801B6BEC;
    case 0x801B6BF0u: goto label_801B6BF0;
    case 0x801B6BF4u: goto label_801B6BF4;
    case 0x801B6BF8u: goto label_801B6BF8;
    case 0x801B6BFCu: goto label_801B6BFC;
    case 0x801B6C00u: goto label_801B6C00;
    case 0x801B6C04u: goto label_801B6C04;
    case 0x801B6C08u: goto label_801B6C08;
    case 0x801B6C0Cu: goto label_801B6C0C;
    case 0x801B6C10u: goto label_801B6C10;
    case 0x801B6C14u: goto label_801B6C14;
    case 0x801B6C18u: goto label_801B6C18;
    case 0x801B6C1Cu: goto label_801B6C1C;
    case 0x801B6C20u: goto label_801B6C20;
    case 0x801B6C24u: goto label_801B6C24;
    case 0x801B6C28u: goto label_801B6C28;
    case 0x801B6C2Cu: goto label_801B6C2C;
    case 0x801B6C30u: goto label_801B6C30;
    case 0x801B6C34u: goto label_801B6C34;
    case 0x801B6C38u: goto label_801B6C38;
    case 0x801B6C3Cu: goto label_801B6C3C;
    case 0x801B6C40u: goto label_801B6C40;
    case 0x801B6C44u: goto label_801B6C44;
    case 0x801B6C48u: goto label_801B6C48;
    case 0x801B6C4Cu: goto label_801B6C4C;
    case 0x801B6C50u: goto label_801B6C50;
    case 0x801B6C54u: goto label_801B6C54;
    case 0x801B6C58u: goto label_801B6C58;
    case 0x801B6C5Cu: goto label_801B6C5C;
    case 0x801B6C60u: goto label_801B6C60;
    case 0x801B6C64u: goto label_801B6C64;
    case 0x801B6C68u: goto label_801B6C68;
    case 0x801B6C6Cu: goto label_801B6C6C;
    case 0x801B6C70u: goto label_801B6C70;
    case 0x801B6C74u: goto label_801B6C74;
    case 0x801B6C78u: goto label_801B6C78;
    case 0x801B6C7Cu: goto label_801B6C7C;
    case 0x801B6C80u: goto label_801B6C80;
    case 0x801B6C84u: goto label_801B6C84;
    case 0x801B6C88u: goto label_801B6C88;
    case 0x801B6C8Cu: goto label_801B6C8C;
    case 0x801B6C90u: goto label_801B6C90;
    case 0x801B6C94u: goto label_801B6C94;
    case 0x801B6C98u: goto label_801B6C98;
    case 0x801B6C9Cu: goto label_801B6C9C;
    case 0x801B6CA0u: goto label_801B6CA0;
    case 0x801B6CA4u: goto label_801B6CA4;
    case 0x801B6CA8u: goto label_801B6CA8;
    case 0x801B6CACu: goto label_801B6CAC;
    case 0x801B6CB0u: goto label_801B6CB0;
    case 0x801B6CB4u: goto label_801B6CB4;
    case 0x801B6CB8u: goto label_801B6CB8;
    case 0x801B6CBCu: goto label_801B6CBC;
    case 0x801B6CC0u: goto label_801B6CC0;
    case 0x801B6CC4u: goto label_801B6CC4;
    case 0x801B6CC8u: goto label_801B6CC8;
    case 0x801B6CCCu: goto label_801B6CCC;
    case 0x801B6CD0u: goto label_801B6CD0;
    case 0x801B6CD4u: goto label_801B6CD4;
    case 0x801B6CD8u: goto label_801B6CD8;
    case 0x801B6CDCu: goto label_801B6CDC;
    case 0x801B6CE0u: goto label_801B6CE0;
    case 0x801B6CE4u: goto label_801B6CE4;
    case 0x801B6CE8u: goto label_801B6CE8;
    case 0x801B6CECu: goto label_801B6CEC;
    case 0x801B6CF0u: goto label_801B6CF0;
    case 0x801B6CF4u: goto label_801B6CF4;
    case 0x801B6CF8u: goto label_801B6CF8;
    case 0x801B6CFCu: goto label_801B6CFC;
    case 0x801B6D00u: goto label_801B6D00;
    case 0x801B6D04u: goto label_801B6D04;
    case 0x801B6D08u: goto label_801B6D08;
    case 0x801B6D0Cu: goto label_801B6D0C;
    case 0x801B6D10u: goto label_801B6D10;
    case 0x801B6D14u: goto label_801B6D14;
    case 0x801B6D18u: goto label_801B6D18;
    case 0x801B6D1Cu: goto label_801B6D1C;
    case 0x801B6D20u: goto label_801B6D20;
    case 0x801B6D24u: goto label_801B6D24;
    case 0x801B6D28u: goto label_801B6D28;
    case 0x801B6D2Cu: goto label_801B6D2C;
    case 0x801B6D30u: goto label_801B6D30;
    case 0x801B6D34u: goto label_801B6D34;
    case 0x801B6D38u: goto label_801B6D38;
    case 0x801B6D3Cu: goto label_801B6D3C;
    case 0x801B6D40u: goto label_801B6D40;
    case 0x801B6D44u: goto label_801B6D44;
    case 0x801B6D48u: goto label_801B6D48;
    case 0x801B6D4Cu: goto label_801B6D4C;
    case 0x801B6D50u: goto label_801B6D50;
    case 0x801B6D54u: goto label_801B6D54;
    case 0x801B6D58u: goto label_801B6D58;
    case 0x801B6D5Cu: goto label_801B6D5C;
    case 0x801B6D60u: goto label_801B6D60;
    case 0x801B6D64u: goto label_801B6D64;
    case 0x801B6D68u: goto label_801B6D68;
    case 0x801B6D6Cu: goto label_801B6D6C;
    case 0x801B6D70u: goto label_801B6D70;
    case 0x801B6D74u: goto label_801B6D74;
    case 0x801B6D78u: goto label_801B6D78;
    case 0x801B6D7Cu: goto label_801B6D7C;
    case 0x801B6D80u: goto label_801B6D80;
    case 0x801B6D84u: goto label_801B6D84;
    case 0x801B6D88u: goto label_801B6D88;
    case 0x801B6D8Cu: goto label_801B6D8C;
    case 0x801B6D90u: goto label_801B6D90;
    case 0x801B6D94u: goto label_801B6D94;
    case 0x801B6D98u: goto label_801B6D98;
    case 0x801B6D9Cu: goto label_801B6D9C;
    case 0x801B6DA0u: goto label_801B6DA0;
    case 0x801B6DA4u: goto label_801B6DA4;
    case 0x801B6DA8u: goto label_801B6DA8;
    case 0x801B6DACu: goto label_801B6DAC;
    case 0x801B6DB0u: goto label_801B6DB0;
    case 0x801B6DB4u: goto label_801B6DB4;
    case 0x801B6DB8u: goto label_801B6DB8;
    case 0x801B6DBCu: goto label_801B6DBC;
    case 0x801B6DC0u: goto label_801B6DC0;
    case 0x801B6DC4u: goto label_801B6DC4;
    case 0x801B6DC8u: goto label_801B6DC8;
    case 0x801B6DCCu: goto label_801B6DCC;
    case 0x801B6DD0u: goto label_801B6DD0;
    case 0x801B6DD4u: goto label_801B6DD4;
    case 0x801B6DD8u: goto label_801B6DD8;
    case 0x801B6DDCu: goto label_801B6DDC;
    case 0x801B6DE0u: goto label_801B6DE0;
    case 0x801B6DE4u: goto label_801B6DE4;
    case 0x801B6DE8u: goto label_801B6DE8;
    case 0x801B6DECu: goto label_801B6DEC;
    case 0x801B6DF0u: goto label_801B6DF0;
    case 0x801B6DF4u: goto label_801B6DF4;
    case 0x801B6DF8u: goto label_801B6DF8;
    case 0x801B6DFCu: goto label_801B6DFC;
    case 0x801B6E00u: goto label_801B6E00;
    case 0x801B6E04u: goto label_801B6E04;
    case 0x801B6E08u: goto label_801B6E08;
    case 0x801B6E0Cu: goto label_801B6E0C;
    case 0x801B6E10u: goto label_801B6E10;
    case 0x801B6E14u: goto label_801B6E14;
    case 0x801B6E18u: goto label_801B6E18;
    case 0x801B6E1Cu: goto label_801B6E1C;
    case 0x801B6E20u: goto label_801B6E20;
    case 0x801B6E24u: goto label_801B6E24;
    case 0x801B6E28u: goto label_801B6E28;
    case 0x801B6E2Cu: goto label_801B6E2C;
    case 0x801B6E30u: goto label_801B6E30;
    case 0x801B6E34u: goto label_801B6E34;
    case 0x801B6E38u: goto label_801B6E38;
    case 0x801B6E3Cu: goto label_801B6E3C;
    case 0x801B6E40u: goto label_801B6E40;
    case 0x801B6E44u: goto label_801B6E44;
    case 0x801B6E48u: goto label_801B6E48;
    case 0x801B6E4Cu: goto label_801B6E4C;
    case 0x801B6E50u: goto label_801B6E50;
    case 0x801B6E54u: goto label_801B6E54;
    case 0x801B6E58u: goto label_801B6E58;
    case 0x801B6E5Cu: goto label_801B6E5C;
    case 0x801B6E60u: goto label_801B6E60;
    case 0x801B6E64u: goto label_801B6E64;
    case 0x801B6E68u: goto label_801B6E68;
    case 0x801B6E6Cu: goto label_801B6E6C;
    case 0x801B6E70u: goto label_801B6E70;
    case 0x801B6E74u: goto label_801B6E74;
    case 0x801B6E78u: goto label_801B6E78;
    case 0x801B6E7Cu: goto label_801B6E7C;
    case 0x801B6E80u: goto label_801B6E80;
    case 0x801B6E84u: goto label_801B6E84;
    case 0x801B6E88u: goto label_801B6E88;
    case 0x801B6E8Cu: goto label_801B6E8C;
    case 0x801B6E90u: goto label_801B6E90;
    case 0x801B6E94u: goto label_801B6E94;
    case 0x801B6E98u: goto label_801B6E98;
    case 0x801B6E9Cu: goto label_801B6E9C;
    case 0x801B6EA0u: goto label_801B6EA0;
    case 0x801B6EA4u: goto label_801B6EA4;
    case 0x801B6EA8u: goto label_801B6EA8;
    case 0x801B6EACu: goto label_801B6EAC;
    case 0x801B6EB0u: goto label_801B6EB0;
    case 0x801B6EB4u: goto label_801B6EB4;
    case 0x801B6EB8u: goto label_801B6EB8;
    case 0x801B6EBCu: goto label_801B6EBC;
    case 0x801B6EC0u: goto label_801B6EC0;
    case 0x801B6EC4u: goto label_801B6EC4;
    case 0x801B6EC8u: goto label_801B6EC8;
    case 0x801B6ECCu: goto label_801B6ECC;
    case 0x801B6ED0u: goto label_801B6ED0;
    case 0x801B6ED4u: goto label_801B6ED4;
    case 0x801B6ED8u: goto label_801B6ED8;
    case 0x801B6EDCu: goto label_801B6EDC;
    case 0x801B6EE0u: goto label_801B6EE0;
    case 0x801B6EE4u: goto label_801B6EE4;
    case 0x801B6EE8u: goto label_801B6EE8;
    case 0x801B6EECu: goto label_801B6EEC;
    case 0x801B6EF0u: goto label_801B6EF0;
    case 0x801B6EF4u: goto label_801B6EF4;
    case 0x801B6EF8u: goto label_801B6EF8;
    case 0x801B6EFCu: goto label_801B6EFC;
    case 0x801B6F00u: goto label_801B6F00;
    case 0x801B6F04u: goto label_801B6F04;
    case 0x801B6F08u: goto label_801B6F08;
    case 0x801B6F0Cu: goto label_801B6F0C;
    case 0x801B6F10u: goto label_801B6F10;
    case 0x801B6F14u: goto label_801B6F14;
    case 0x801B6F18u: goto label_801B6F18;
    case 0x801B6F1Cu: goto label_801B6F1C;
    case 0x801B6F20u: goto label_801B6F20;
    case 0x801B6F24u: goto label_801B6F24;
    case 0x801B6F28u: goto label_801B6F28;
    case 0x801B6F2Cu: goto label_801B6F2C;
    case 0x801B6F30u: goto label_801B6F30;
    case 0x801B6F34u: goto label_801B6F34;
    case 0x801B6F38u: goto label_801B6F38;
    case 0x801B6F3Cu: goto label_801B6F3C;
    case 0x801B6F40u: goto label_801B6F40;
    case 0x801B6F44u: goto label_801B6F44;
    case 0x801B6F48u: goto label_801B6F48;
    case 0x801B6F4Cu: goto label_801B6F4C;
    case 0x801B6F50u: goto label_801B6F50;
    case 0x801B6F54u: goto label_801B6F54;
    case 0x801B6F58u: goto label_801B6F58;
    case 0x801B6F5Cu: goto label_801B6F5C;
    case 0x801B6F60u: goto label_801B6F60;
    case 0x801B6F64u: goto label_801B6F64;
    case 0x801B6F68u: goto label_801B6F68;
    case 0x801B6F6Cu: goto label_801B6F6C;
    case 0x801B6F70u: goto label_801B6F70;
    case 0x801B6F74u: goto label_801B6F74;
    case 0x801B6F78u: goto label_801B6F78;
    case 0x801B6F7Cu: goto label_801B6F7C;
    case 0x801B6F80u: goto label_801B6F80;
    case 0x801B6F84u: goto label_801B6F84;
    case 0x801B6F88u: goto label_801B6F88;
    case 0x801B6F8Cu: goto label_801B6F8C;
    case 0x801B6F90u: goto label_801B6F90;
    case 0x801B6F94u: goto label_801B6F94;
    case 0x801B6F98u: goto label_801B6F98;
    case 0x801B6F9Cu: goto label_801B6F9C;
    case 0x801B6FA0u: goto label_801B6FA0;
    case 0x801B6FA4u: goto label_801B6FA4;
    case 0x801B6FA8u: goto label_801B6FA8;
    case 0x801B6FACu: goto label_801B6FAC;
    case 0x801B6FB0u: goto label_801B6FB0;
    case 0x801B6FB4u: goto label_801B6FB4;
    case 0x801B6FB8u: goto label_801B6FB8;
    case 0x801B6FBCu: goto label_801B6FBC;
    case 0x801B6FC0u: goto label_801B6FC0;
    case 0x801B6FC4u: goto label_801B6FC4;
    case 0x801B6FC8u: goto label_801B6FC8;
    case 0x801B6FCCu: goto label_801B6FCC;
    case 0x801B6FD0u: goto label_801B6FD0;
    case 0x801B6FD4u: goto label_801B6FD4;
    case 0x801B6FD8u: goto label_801B6FD8;
    case 0x801B6FDCu: goto label_801B6FDC;
    case 0x801B6FE0u: goto label_801B6FE0;
    case 0x801B6FE4u: goto label_801B6FE4;
    case 0x801B6FE8u: goto label_801B6FE8;
    case 0x801B6FECu: goto label_801B6FEC;
    case 0x801B6FF0u: goto label_801B6FF0;
    case 0x801B6FF4u: goto label_801B6FF4;
    case 0x801B6FF8u: goto label_801B6FF8;
    case 0x801B6FFCu: goto label_801B6FFC;
    case 0x801B7000u: goto label_801B7000;
    case 0x801B7004u: goto label_801B7004;
    case 0x801B7008u: goto label_801B7008;
    case 0x801B700Cu: goto label_801B700C;
    case 0x801B7010u: goto label_801B7010;
    case 0x801B7014u: goto label_801B7014;
    case 0x801B7018u: goto label_801B7018;
    case 0x801B701Cu: goto label_801B701C;
    case 0x801B7020u: goto label_801B7020;
    case 0x801B7024u: goto label_801B7024;
    case 0x801B7028u: goto label_801B7028;
    case 0x801B702Cu: goto label_801B702C;
    case 0x801B7030u: goto label_801B7030;
    case 0x801B7034u: goto label_801B7034;
    case 0x801B7038u: goto label_801B7038;
    case 0x801B703Cu: goto label_801B703C;
    case 0x801B7040u: goto label_801B7040;
    case 0x801B7044u: goto label_801B7044;
    case 0x801B7048u: goto label_801B7048;
    case 0x801B704Cu: goto label_801B704C;
    case 0x801B7050u: goto label_801B7050;
    case 0x801B7054u: goto label_801B7054;
    case 0x801B7058u: goto label_801B7058;
    case 0x801B705Cu: goto label_801B705C;
    case 0x801B7060u: goto label_801B7060;
    case 0x801B7064u: goto label_801B7064;
    case 0x801B7068u: goto label_801B7068;
    case 0x801B706Cu: goto label_801B706C;
    case 0x801B7070u: goto label_801B7070;
    case 0x801B7074u: goto label_801B7074;
    case 0x801B7078u: goto label_801B7078;
    case 0x801B707Cu: goto label_801B707C;
    case 0x801B7080u: goto label_801B7080;
    case 0x801B7084u: goto label_801B7084;
    case 0x801B7088u: goto label_801B7088;
    case 0x801B708Cu: goto label_801B708C;
    case 0x801B7090u: goto label_801B7090;
    case 0x801B7094u: goto label_801B7094;
    case 0x801B7098u: goto label_801B7098;
    case 0x801B709Cu: goto label_801B709C;
    case 0x801B70A0u: goto label_801B70A0;
    case 0x801B70A4u: goto label_801B70A4;
    case 0x801B70A8u: goto label_801B70A8;
    case 0x801B70ACu: goto label_801B70AC;
    case 0x801B70B0u: goto label_801B70B0;
    case 0x801B70B4u: goto label_801B70B4;
    case 0x801B70B8u: goto label_801B70B8;
    case 0x801B70BCu: goto label_801B70BC;
    case 0x801B70C0u: goto label_801B70C0;
    case 0x801B70C4u: goto label_801B70C4;
    case 0x801B70C8u: goto label_801B70C8;
    case 0x801B70CCu: goto label_801B70CC;
    case 0x801B70D0u: goto label_801B70D0;
    case 0x801B70D4u: goto label_801B70D4;
    case 0x801B70D8u: goto label_801B70D8;
    case 0x801B70DCu: goto label_801B70DC;
    case 0x801B70E0u: goto label_801B70E0;
    case 0x801B70E4u: goto label_801B70E4;
    case 0x801B70E8u: goto label_801B70E8;
    case 0x801B70ECu: goto label_801B70EC;
    case 0x801B70F0u: goto label_801B70F0;
    case 0x801B70F4u: goto label_801B70F4;
    case 0x801B70F8u: goto label_801B70F8;
    case 0x801B70FCu: goto label_801B70FC;
    case 0x801B7100u: goto label_801B7100;
    case 0x801B7104u: goto label_801B7104;
    case 0x801B7108u: goto label_801B7108;
    case 0x801B710Cu: goto label_801B710C;
    case 0x801B7110u: goto label_801B7110;
    case 0x801B7114u: goto label_801B7114;
    case 0x801B7118u: goto label_801B7118;
    case 0x801B711Cu: goto label_801B711C;
    case 0x801B7120u: goto label_801B7120;
    case 0x801B7124u: goto label_801B7124;
    case 0x801B7128u: goto label_801B7128;
    case 0x801B712Cu: goto label_801B712C;
    case 0x801B7130u: goto label_801B7130;
    case 0x801B7134u: goto label_801B7134;
    case 0x801B7138u: goto label_801B7138;
    case 0x801B713Cu: goto label_801B713C;
    case 0x801B7140u: goto label_801B7140;
    case 0x801B7144u: goto label_801B7144;
    case 0x801B7148u: goto label_801B7148;
    case 0x801B714Cu: goto label_801B714C;
    case 0x801B7150u: goto label_801B7150;
    case 0x801B7154u: goto label_801B7154;
    case 0x801B7158u: goto label_801B7158;
    case 0x801B715Cu: goto label_801B715C;
    case 0x801B7160u: goto label_801B7160;
    case 0x801B7164u: goto label_801B7164;
    case 0x801B7168u: goto label_801B7168;
    case 0x801B716Cu: goto label_801B716C;
    case 0x801B7170u: goto label_801B7170;
    case 0x801B7174u: goto label_801B7174;
    case 0x801B7178u: goto label_801B7178;
    case 0x801B717Cu: goto label_801B717C;
    case 0x801B7180u: goto label_801B7180;
    case 0x801B7184u: goto label_801B7184;
    case 0x801B7188u: goto label_801B7188;
    case 0x801B718Cu: goto label_801B718C;
    case 0x801B7190u: goto label_801B7190;
    case 0x801B7194u: goto label_801B7194;
    case 0x801B7198u: goto label_801B7198;
    case 0x801B719Cu: goto label_801B719C;
    case 0x801B71A0u: goto label_801B71A0;
    case 0x801B71A4u: goto label_801B71A4;
    case 0x801B71A8u: goto label_801B71A8;
    case 0x801B71ACu: goto label_801B71AC;
    case 0x801B71B0u: goto label_801B71B0;
    case 0x801B71B4u: goto label_801B71B4;
    case 0x801B71B8u: goto label_801B71B8;
    case 0x801B71BCu: goto label_801B71BC;
    case 0x801B71C0u: goto label_801B71C0;
    case 0x801B71C4u: goto label_801B71C4;
    case 0x801B71C8u: goto label_801B71C8;
    case 0x801B71CCu: goto label_801B71CC;
    case 0x801B71D0u: goto label_801B71D0;
    case 0x801B71D4u: goto label_801B71D4;
    case 0x801B71D8u: goto label_801B71D8;
    case 0x801B71DCu: goto label_801B71DC;
    case 0x801B71E0u: goto label_801B71E0;
    case 0x801B71E4u: goto label_801B71E4;
    case 0x801B71E8u: goto label_801B71E8;
    case 0x801B71ECu: goto label_801B71EC;
    case 0x801B71F0u: goto label_801B71F0;
    case 0x801B71F4u: goto label_801B71F4;
    case 0x801B71F8u: goto label_801B71F8;
    case 0x801B71FCu: goto label_801B71FC;
    case 0x801B7200u: goto label_801B7200;
    case 0x801B7204u: goto label_801B7204;
    case 0x801B7208u: goto label_801B7208;
    case 0x801B720Cu: goto label_801B720C;
    case 0x801B7210u: goto label_801B7210;
    case 0x801B7214u: goto label_801B7214;
    case 0x801B7218u: goto label_801B7218;
    case 0x801B721Cu: goto label_801B721C;
    case 0x801B7220u: goto label_801B7220;
    case 0x801B7224u: goto label_801B7224;
    case 0x801B7228u: goto label_801B7228;
    case 0x801B722Cu: goto label_801B722C;
    case 0x801B7230u: goto label_801B7230;
    case 0x801B7234u: goto label_801B7234;
    case 0x801B7238u: goto label_801B7238;
    case 0x801B723Cu: goto label_801B723C;
    case 0x801B7240u: goto label_801B7240;
    case 0x801B7244u: goto label_801B7244;
    case 0x801B7248u: goto label_801B7248;
    case 0x801B724Cu: goto label_801B724C;
    case 0x801B7250u: goto label_801B7250;
    case 0x801B7254u: goto label_801B7254;
    case 0x801B7258u: goto label_801B7258;
    case 0x801B725Cu: goto label_801B725C;
    case 0x801B7260u: goto label_801B7260;
    case 0x801B7264u: goto label_801B7264;
    case 0x801B7268u: goto label_801B7268;
    case 0x801B726Cu: goto label_801B726C;
    case 0x801B7270u: goto label_801B7270;
    case 0x801B7274u: goto label_801B7274;
    case 0x801B7278u: goto label_801B7278;
    case 0x801B727Cu: goto label_801B727C;
    case 0x801B7280u: goto label_801B7280;
    case 0x801B7284u: goto label_801B7284;
    case 0x801B7288u: goto label_801B7288;
    case 0x801B728Cu: goto label_801B728C;
    case 0x801B7290u: goto label_801B7290;
    case 0x801B7294u: goto label_801B7294;
    case 0x801B7298u: goto label_801B7298;
    case 0x801B729Cu: goto label_801B729C;
    case 0x801B72A0u: goto label_801B72A0;
    case 0x801B72A4u: goto label_801B72A4;
    case 0x801B72A8u: goto label_801B72A8;
    case 0x801B72ACu: goto label_801B72AC;
    case 0x801B72B0u: goto label_801B72B0;
    case 0x801B72B4u: goto label_801B72B4;
    case 0x801B72B8u: goto label_801B72B8;
    case 0x801B72BCu: goto label_801B72BC;
    case 0x801B72C0u: goto label_801B72C0;
    case 0x801B72C4u: goto label_801B72C4;
    case 0x801B72C8u: goto label_801B72C8;
    case 0x801B72CCu: goto label_801B72CC;
    case 0x801B72D0u: goto label_801B72D0;
    case 0x801B72D4u: goto label_801B72D4;
    case 0x801B72D8u: goto label_801B72D8;
    case 0x801B72DCu: goto label_801B72DC;
    case 0x801B72E0u: goto label_801B72E0;
    case 0x801B72E4u: goto label_801B72E4;
    case 0x801B72E8u: goto label_801B72E8;
    case 0x801B72ECu: goto label_801B72EC;
    case 0x801B72F0u: goto label_801B72F0;
    case 0x801B72F4u: goto label_801B72F4;
    case 0x801B72F8u: goto label_801B72F8;
    case 0x801B72FCu: goto label_801B72FC;
    case 0x801B7300u: goto label_801B7300;
    case 0x801B7304u: goto label_801B7304;
    case 0x801B7308u: goto label_801B7308;
    case 0x801B730Cu: goto label_801B730C;
    case 0x801B7310u: goto label_801B7310;
    case 0x801B7314u: goto label_801B7314;
    case 0x801B7318u: goto label_801B7318;
    case 0x801B731Cu: goto label_801B731C;
    case 0x801B7320u: goto label_801B7320;
    case 0x801B7324u: goto label_801B7324;
    case 0x801B7328u: goto label_801B7328;
    case 0x801B732Cu: goto label_801B732C;
    case 0x801B7330u: goto label_801B7330;
    case 0x801B7334u: goto label_801B7334;
    case 0x801B7338u: goto label_801B7338;
    case 0x801B733Cu: goto label_801B733C;
    case 0x801B7340u: goto label_801B7340;
    case 0x801B7344u: goto label_801B7344;
    case 0x801B7348u: goto label_801B7348;
    case 0x801B734Cu: goto label_801B734C;
    case 0x801B7350u: goto label_801B7350;
    case 0x801B7354u: goto label_801B7354;
    case 0x801B7358u: goto label_801B7358;
    case 0x801B735Cu: goto label_801B735C;
    case 0x801B7360u: goto label_801B7360;
    case 0x801B7364u: goto label_801B7364;
    case 0x801B7368u: goto label_801B7368;
    case 0x801B736Cu: goto label_801B736C;
    case 0x801B7370u: goto label_801B7370;
    case 0x801B7374u: goto label_801B7374;
    case 0x801B7378u: goto label_801B7378;
    case 0x801B737Cu: goto label_801B737C;
    case 0x801B7380u: goto label_801B7380;
    case 0x801B7384u: goto label_801B7384;
    case 0x801B7388u: goto label_801B7388;
    case 0x801B738Cu: goto label_801B738C;
    case 0x801B7390u: goto label_801B7390;
    case 0x801B7394u: goto label_801B7394;
    case 0x801B7398u: goto label_801B7398;
    case 0x801B739Cu: goto label_801B739C;
    case 0x801B73A0u: goto label_801B73A0;
    case 0x801B73A4u: goto label_801B73A4;
    case 0x801B73A8u: goto label_801B73A8;
    case 0x801B73ACu: goto label_801B73AC;
    case 0x801B73B0u: goto label_801B73B0;
    case 0x801B73B4u: goto label_801B73B4;
    case 0x801B73B8u: goto label_801B73B8;
    case 0x801B73BCu: goto label_801B73BC;
    case 0x801B73C0u: goto label_801B73C0;
    case 0x801B73C4u: goto label_801B73C4;
    case 0x801B73C8u: goto label_801B73C8;
    case 0x801B73CCu: goto label_801B73CC;
    case 0x801B73D0u: goto label_801B73D0;
    case 0x801B73D4u: goto label_801B73D4;
    case 0x801B73D8u: goto label_801B73D8;
    case 0x801B73DCu: goto label_801B73DC;
    case 0x801B73E0u: goto label_801B73E0;
    case 0x801B73E4u: goto label_801B73E4;
    case 0x801B73E8u: goto label_801B73E8;
    case 0x801B73ECu: goto label_801B73EC;
    case 0x801B73F0u: goto label_801B73F0;
    case 0x801B73F4u: goto label_801B73F4;
    case 0x801B73F8u: goto label_801B73F8;
    case 0x801B73FCu: goto label_801B73FC;
    case 0x801B7400u: goto label_801B7400;
    case 0x801B7404u: goto label_801B7404;
    case 0x801B7408u: goto label_801B7408;
    case 0x801B740Cu: goto label_801B740C;
    case 0x801B7410u: goto label_801B7410;
    case 0x801B7414u: goto label_801B7414;
    case 0x801B7418u: goto label_801B7418;
    case 0x801B741Cu: goto label_801B741C;
    case 0x801B7420u: goto label_801B7420;
    case 0x801B7424u: goto label_801B7424;
    case 0x801B7428u: goto label_801B7428;
    case 0x801B742Cu: goto label_801B742C;
    case 0x801B7430u: goto label_801B7430;
    case 0x801B7434u: goto label_801B7434;
    case 0x801B7438u: goto label_801B7438;
    case 0x801B743Cu: goto label_801B743C;
    case 0x801B7440u: goto label_801B7440;
    case 0x801B7444u: goto label_801B7444;
    case 0x801B7448u: goto label_801B7448;
    case 0x801B744Cu: goto label_801B744C;
    case 0x801B7450u: goto label_801B7450;
    case 0x801B7454u: goto label_801B7454;
    case 0x801B7458u: goto label_801B7458;
    case 0x801B745Cu: goto label_801B745C;
    case 0x801B7460u: goto label_801B7460;
    case 0x801B7464u: goto label_801B7464;
    case 0x801B7468u: goto label_801B7468;
    case 0x801B746Cu: goto label_801B746C;
    case 0x801B7470u: goto label_801B7470;
    case 0x801B7474u: goto label_801B7474;
    case 0x801B7478u: goto label_801B7478;
    case 0x801B747Cu: goto label_801B747C;
    case 0x801B7480u: goto label_801B7480;
    case 0x801B7484u: goto label_801B7484;
    case 0x801B7488u: goto label_801B7488;
    case 0x801B748Cu: goto label_801B748C;
    case 0x801B7490u: goto label_801B7490;
    case 0x801B7494u: goto label_801B7494;
    case 0x801B7498u: goto label_801B7498;
    case 0x801B749Cu: goto label_801B749C;
    case 0x801B74A0u: goto label_801B74A0;
    case 0x801B74A4u: goto label_801B74A4;
    case 0x801B74A8u: goto label_801B74A8;
    case 0x801B74ACu: goto label_801B74AC;
    case 0x801B74B0u: goto label_801B74B0;
    case 0x801B74B4u: goto label_801B74B4;
    case 0x801B74B8u: goto label_801B74B8;
    case 0x801B74BCu: goto label_801B74BC;
    case 0x801B74C0u: goto label_801B74C0;
    case 0x801B74C4u: goto label_801B74C4;
    case 0x801B74C8u: goto label_801B74C8;
    case 0x801B74CCu: goto label_801B74CC;
    case 0x801B74D0u: goto label_801B74D0;
    case 0x801B74D4u: goto label_801B74D4;
    case 0x801B74D8u: goto label_801B74D8;
    case 0x801B74DCu: goto label_801B74DC;
    case 0x801B74E0u: goto label_801B74E0;
    case 0x801B74E4u: goto label_801B74E4;
    case 0x801B74E8u: goto label_801B74E8;
    case 0x801B74ECu: goto label_801B74EC;
    case 0x801B74F0u: goto label_801B74F0;
    case 0x801B74F4u: goto label_801B74F4;
    case 0x801B74F8u: goto label_801B74F8;
    case 0x801B74FCu: goto label_801B74FC;
    case 0x801B7500u: goto label_801B7500;
    case 0x801B7504u: goto label_801B7504;
    case 0x801B7508u: goto label_801B7508;
    case 0x801B750Cu: goto label_801B750C;
    case 0x801B7510u: goto label_801B7510;
    case 0x801B7514u: goto label_801B7514;
    case 0x801B7518u: goto label_801B7518;
    case 0x801B751Cu: goto label_801B751C;
    case 0x801B7520u: goto label_801B7520;
    case 0x801B7524u: goto label_801B7524;
    case 0x801B7528u: goto label_801B7528;
    case 0x801B752Cu: goto label_801B752C;
    case 0x801B7530u: goto label_801B7530;
    case 0x801B7534u: goto label_801B7534;
    case 0x801B7538u: goto label_801B7538;
    case 0x801B753Cu: goto label_801B753C;
    case 0x801B7540u: goto label_801B7540;
    case 0x801B7544u: goto label_801B7544;
    case 0x801B7548u: goto label_801B7548;
    case 0x801B754Cu: goto label_801B754C;
    case 0x801B7550u: goto label_801B7550;
    case 0x801B7554u: goto label_801B7554;
    case 0x801B7558u: goto label_801B7558;
    case 0x801B755Cu: goto label_801B755C;
    case 0x801B7560u: goto label_801B7560;
    case 0x801B7564u: goto label_801B7564;
    case 0x801B7568u: goto label_801B7568;
    case 0x801B756Cu: goto label_801B756C;
    case 0x801B7570u: goto label_801B7570;
    case 0x801B7574u: goto label_801B7574;
    case 0x801B7578u: goto label_801B7578;
    case 0x801B757Cu: goto label_801B757C;
    case 0x801B7580u: goto label_801B7580;
    case 0x801B7584u: goto label_801B7584;
    case 0x801B7588u: goto label_801B7588;
    case 0x801B758Cu: goto label_801B758C;
    case 0x801B7590u: goto label_801B7590;
    case 0x801B7594u: goto label_801B7594;
    case 0x801B7598u: goto label_801B7598;
    case 0x801B759Cu: goto label_801B759C;
    case 0x801B75A0u: goto label_801B75A0;
    case 0x801B75A4u: goto label_801B75A4;
    case 0x801B75A8u: goto label_801B75A8;
    case 0x801B75ACu: goto label_801B75AC;
    case 0x801B75B0u: goto label_801B75B0;
    case 0x801B75B4u: goto label_801B75B4;
    case 0x801B75B8u: goto label_801B75B8;
    case 0x801B75BCu: goto label_801B75BC;
    case 0x801B75C0u: goto label_801B75C0;
    case 0x801B75C4u: goto label_801B75C4;
    case 0x801B75C8u: goto label_801B75C8;
    case 0x801B75CCu: goto label_801B75CC;
    case 0x801B75D0u: goto label_801B75D0;
    case 0x801B75D4u: goto label_801B75D4;
    case 0x801B75D8u: goto label_801B75D8;
    case 0x801B75DCu: goto label_801B75DC;
    case 0x801B75E0u: goto label_801B75E0;
    case 0x801B75E4u: goto label_801B75E4;
    case 0x801B75E8u: goto label_801B75E8;
    case 0x801B75ECu: goto label_801B75EC;
    case 0x801B75F0u: goto label_801B75F0;
    case 0x801B75F4u: goto label_801B75F4;
    case 0x801B75F8u: goto label_801B75F8;
    case 0x801B75FCu: goto label_801B75FC;
    case 0x801B7600u: goto label_801B7600;
    case 0x801B7604u: goto label_801B7604;
    case 0x801B7608u: goto label_801B7608;
    case 0x801B760Cu: goto label_801B760C;
    case 0x801B7610u: goto label_801B7610;
    case 0x801B7614u: goto label_801B7614;
    case 0x801B7618u: goto label_801B7618;
    case 0x801B761Cu: goto label_801B761C;
    case 0x801B7620u: goto label_801B7620;
    case 0x801B7624u: goto label_801B7624;
    case 0x801B7628u: goto label_801B7628;
    case 0x801B762Cu: goto label_801B762C;
    case 0x801B7630u: goto label_801B7630;
    case 0x801B7634u: goto label_801B7634;
    case 0x801B7638u: goto label_801B7638;
    case 0x801B763Cu: goto label_801B763C;
    case 0x801B7640u: goto label_801B7640;
    case 0x801B7644u: goto label_801B7644;
    case 0x801B7648u: goto label_801B7648;
    case 0x801B764Cu: goto label_801B764C;
    case 0x801B7650u: goto label_801B7650;
    case 0x801B7654u: goto label_801B7654;
    case 0x801B7658u: goto label_801B7658;
    case 0x801B765Cu: goto label_801B765C;
    case 0x801B7660u: goto label_801B7660;
    case 0x801B7664u: goto label_801B7664;
    case 0x801B7668u: goto label_801B7668;
    case 0x801B766Cu: goto label_801B766C;
    case 0x801B7670u: goto label_801B7670;
    case 0x801B7674u: goto label_801B7674;
    case 0x801B7678u: goto label_801B7678;
    case 0x801B767Cu: goto label_801B767C;
    case 0x801B7680u: goto label_801B7680;
    case 0x801B7684u: goto label_801B7684;
    case 0x801B7688u: goto label_801B7688;
    case 0x801B768Cu: goto label_801B768C;
    case 0x801B7690u: goto label_801B7690;
    case 0x801B7694u: goto label_801B7694;
    case 0x801B7698u: goto label_801B7698;
    case 0x801B769Cu: goto label_801B769C;
    case 0x801B76A0u: goto label_801B76A0;
    case 0x801B76A4u: goto label_801B76A4;
    case 0x801B76A8u: goto label_801B76A8;
    case 0x801B76ACu: goto label_801B76AC;
    case 0x801B76B0u: goto label_801B76B0;
    case 0x801B76B4u: goto label_801B76B4;
    case 0x801B76B8u: goto label_801B76B8;
    case 0x801B76BCu: goto label_801B76BC;
    case 0x801B76C0u: goto label_801B76C0;
    case 0x801B76C4u: goto label_801B76C4;
    case 0x801B76C8u: goto label_801B76C8;
    case 0x801B76CCu: goto label_801B76CC;
    case 0x801B76D0u: goto label_801B76D0;
    case 0x801B76D4u: goto label_801B76D4;
    case 0x801B76D8u: goto label_801B76D8;
    case 0x801B76DCu: goto label_801B76DC;
    case 0x801B76E0u: goto label_801B76E0;
    case 0x801B76E4u: goto label_801B76E4;
    case 0x801B76E8u: goto label_801B76E8;
    case 0x801B76ECu: goto label_801B76EC;
    case 0x801B76F0u: goto label_801B76F0;
    case 0x801B76F4u: goto label_801B76F4;
    case 0x801B76F8u: goto label_801B76F8;
    case 0x801B76FCu: goto label_801B76FC;
    case 0x801B7700u: goto label_801B7700;
    case 0x801B7704u: goto label_801B7704;
    case 0x801B7708u: goto label_801B7708;
    case 0x801B770Cu: goto label_801B770C;
    case 0x801B7710u: goto label_801B7710;
    case 0x801B7714u: goto label_801B7714;
    case 0x801B7718u: goto label_801B7718;
    case 0x801B771Cu: goto label_801B771C;
    case 0x801B7720u: goto label_801B7720;
    case 0x801B7724u: goto label_801B7724;
    case 0x801B7728u: goto label_801B7728;
    case 0x801B772Cu: goto label_801B772C;
    case 0x801B7730u: goto label_801B7730;
    case 0x801B7734u: goto label_801B7734;
    case 0x801B7738u: goto label_801B7738;
    case 0x801B773Cu: goto label_801B773C;
    case 0x801B7740u: goto label_801B7740;
    case 0x801B7744u: goto label_801B7744;
    case 0x801B7748u: goto label_801B7748;
    case 0x801B774Cu: goto label_801B774C;
    case 0x801B7750u: goto label_801B7750;
    case 0x801B7754u: goto label_801B7754;
    case 0x801B7758u: goto label_801B7758;
    case 0x801B775Cu: goto label_801B775C;
    case 0x801B7760u: goto label_801B7760;
    case 0x801B7764u: goto label_801B7764;
    case 0x801B7768u: goto label_801B7768;
    case 0x801B776Cu: goto label_801B776C;
    case 0x801B7770u: goto label_801B7770;
    case 0x801B7774u: goto label_801B7774;
    case 0x801B7778u: goto label_801B7778;
    case 0x801B777Cu: goto label_801B777C;
    case 0x801B7780u: goto label_801B7780;
    case 0x801B7784u: goto label_801B7784;
    case 0x801B7788u: goto label_801B7788;
    case 0x801B778Cu: goto label_801B778C;
    case 0x801B7790u: goto label_801B7790;
    case 0x801B7794u: goto label_801B7794;
    case 0x801B7798u: goto label_801B7798;
    case 0x801B779Cu: goto label_801B779C;
    case 0x801B77A0u: goto label_801B77A0;
    case 0x801B77A4u: goto label_801B77A4;
    case 0x801B77A8u: goto label_801B77A8;
    case 0x801B77ACu: goto label_801B77AC;
    case 0x801B77B0u: goto label_801B77B0;
    case 0x801B77B4u: goto label_801B77B4;
    case 0x801B77B8u: goto label_801B77B8;
    case 0x801B77BCu: goto label_801B77BC;
    case 0x801B77C0u: goto label_801B77C0;
    case 0x801B77C4u: goto label_801B77C4;
    case 0x801B77C8u: goto label_801B77C8;
    case 0x801B77CCu: goto label_801B77CC;
    case 0x801B77D0u: goto label_801B77D0;
    case 0x801B77D4u: goto label_801B77D4;
    case 0x801B77D8u: goto label_801B77D8;
    case 0x801B77DCu: goto label_801B77DC;
    case 0x801B77E0u: goto label_801B77E0;
    case 0x801B77E4u: goto label_801B77E4;
    case 0x801B77E8u: goto label_801B77E8;
    case 0x801B77ECu: goto label_801B77EC;
    case 0x801B77F0u: goto label_801B77F0;
    case 0x801B77F4u: goto label_801B77F4;
    case 0x801B77F8u: goto label_801B77F8;
    case 0x801B77FCu: goto label_801B77FC;
    case 0x801B7800u: goto label_801B7800;
    case 0x801B7804u: goto label_801B7804;
    case 0x801B7808u: goto label_801B7808;
    case 0x801B780Cu: goto label_801B780C;
    case 0x801B7810u: goto label_801B7810;
    case 0x801B7814u: goto label_801B7814;
    case 0x801B7818u: goto label_801B7818;
    case 0x801B781Cu: goto label_801B781C;
    case 0x801B7820u: goto label_801B7820;
    case 0x801B7824u: goto label_801B7824;
    case 0x801B7828u: goto label_801B7828;
    case 0x801B782Cu: goto label_801B782C;
    case 0x801B7830u: goto label_801B7830;
    case 0x801B7834u: goto label_801B7834;
    case 0x801B7838u: goto label_801B7838;
    case 0x801B783Cu: goto label_801B783C;
    case 0x801B7840u: goto label_801B7840;
    case 0x801B7844u: goto label_801B7844;
    case 0x801B7848u: goto label_801B7848;
    case 0x801B784Cu: goto label_801B784C;
    case 0x801B7850u: goto label_801B7850;
    case 0x801B7854u: goto label_801B7854;
    case 0x801B7858u: goto label_801B7858;
    case 0x801B785Cu: goto label_801B785C;
    case 0x801B7860u: goto label_801B7860;
    case 0x801B7864u: goto label_801B7864;
    case 0x801B7868u: goto label_801B7868;
    case 0x801B786Cu: goto label_801B786C;
    case 0x801B7870u: goto label_801B7870;
    case 0x801B7874u: goto label_801B7874;
    case 0x801B7878u: goto label_801B7878;
    case 0x801B787Cu: goto label_801B787C;
    case 0x801B7880u: goto label_801B7880;
    case 0x801B7884u: goto label_801B7884;
    case 0x801B7888u: goto label_801B7888;
    case 0x801B788Cu: goto label_801B788C;
    case 0x801B7890u: goto label_801B7890;
    case 0x801B7894u: goto label_801B7894;
    case 0x801B7898u: goto label_801B7898;
    case 0x801B789Cu: goto label_801B789C;
    case 0x801B78A0u: goto label_801B78A0;
    case 0x801B78A4u: goto label_801B78A4;
    case 0x801B78A8u: goto label_801B78A8;
    case 0x801B78ACu: goto label_801B78AC;
    case 0x801B78B0u: goto label_801B78B0;
    case 0x801B78B4u: goto label_801B78B4;
    case 0x801B78B8u: goto label_801B78B8;
    case 0x801B78BCu: goto label_801B78BC;
    case 0x801B78C0u: goto label_801B78C0;
    case 0x801B78C4u: goto label_801B78C4;
    case 0x801B78C8u: goto label_801B78C8;
    case 0x801B78CCu: goto label_801B78CC;
    case 0x801B78D0u: goto label_801B78D0;
    case 0x801B78D4u: goto label_801B78D4;
    case 0x801B78D8u: goto label_801B78D8;
    case 0x801B78DCu: goto label_801B78DC;
    case 0x801B78E0u: goto label_801B78E0;
    case 0x801B78E4u: goto label_801B78E4;
    case 0x801B78E8u: goto label_801B78E8;
    case 0x801B78ECu: goto label_801B78EC;
    case 0x801B78F0u: goto label_801B78F0;
    case 0x801B78F4u: goto label_801B78F4;
    case 0x801B78F8u: goto label_801B78F8;
    case 0x801B78FCu: goto label_801B78FC;
    case 0x801B7900u: goto label_801B7900;
    case 0x801B7904u: goto label_801B7904;
    case 0x801B7908u: goto label_801B7908;
    case 0x801B790Cu: goto label_801B790C;
    case 0x801B7910u: goto label_801B7910;
    case 0x801B7914u: goto label_801B7914;
    case 0x801B7918u: goto label_801B7918;
    case 0x801B791Cu: goto label_801B791C;
    case 0x801B7920u: goto label_801B7920;
    case 0x801B7924u: goto label_801B7924;
    case 0x801B7928u: goto label_801B7928;
    case 0x801B792Cu: goto label_801B792C;
    case 0x801B7930u: goto label_801B7930;
    case 0x801B7934u: goto label_801B7934;
    case 0x801B7938u: goto label_801B7938;
    case 0x801B793Cu: goto label_801B793C;
    case 0x801B7940u: goto label_801B7940;
    case 0x801B7944u: goto label_801B7944;
    case 0x801B7948u: goto label_801B7948;
    case 0x801B794Cu: goto label_801B794C;
    case 0x801B7950u: goto label_801B7950;
    case 0x801B7954u: goto label_801B7954;
    case 0x801B7958u: goto label_801B7958;
    case 0x801B795Cu: goto label_801B795C;
    case 0x801B7960u: goto label_801B7960;
    case 0x801B7964u: goto label_801B7964;
    case 0x801B7968u: goto label_801B7968;
    case 0x801B796Cu: goto label_801B796C;
    case 0x801B7970u: goto label_801B7970;
    case 0x801B7974u: goto label_801B7974;
    case 0x801B7978u: goto label_801B7978;
    case 0x801B797Cu: goto label_801B797C;
    case 0x801B7980u: goto label_801B7980;
    case 0x801B7984u: goto label_801B7984;
    case 0x801B7988u: goto label_801B7988;
    case 0x801B798Cu: goto label_801B798C;
    case 0x801B7990u: goto label_801B7990;
    case 0x801B7994u: goto label_801B7994;
    case 0x801B7998u: goto label_801B7998;
    case 0x801B799Cu: goto label_801B799C;
    case 0x801B79A0u: goto label_801B79A0;
    case 0x801B79A4u: goto label_801B79A4;
    case 0x801B79A8u: goto label_801B79A8;
    case 0x801B79ACu: goto label_801B79AC;
    case 0x801B79B0u: goto label_801B79B0;
    case 0x801B79B4u: goto label_801B79B4;
    case 0x801B79B8u: goto label_801B79B8;
    case 0x801B79BCu: goto label_801B79BC;
    case 0x801B79C0u: goto label_801B79C0;
    case 0x801B79C4u: goto label_801B79C4;
    case 0x801B79C8u: goto label_801B79C8;
    case 0x801B79CCu: goto label_801B79CC;
    case 0x801B79D0u: goto label_801B79D0;
    case 0x801B79D4u: goto label_801B79D4;
    case 0x801B79D8u: goto label_801B79D8;
    case 0x801B79DCu: goto label_801B79DC;
    case 0x801B79E0u: goto label_801B79E0;
    case 0x801B79E4u: goto label_801B79E4;
    case 0x801B79E8u: goto label_801B79E8;
    case 0x801B79ECu: goto label_801B79EC;
    case 0x801B79F0u: goto label_801B79F0;
    case 0x801B79F4u: goto label_801B79F4;
    case 0x801B79F8u: goto label_801B79F8;
    case 0x801B79FCu: goto label_801B79FC;
    case 0x801B7A00u: goto label_801B7A00;
    case 0x801B7A04u: goto label_801B7A04;
    case 0x801B7A08u: goto label_801B7A08;
    case 0x801B7A0Cu: goto label_801B7A0C;
    case 0x801B7A10u: goto label_801B7A10;
    case 0x801B7A14u: goto label_801B7A14;
    case 0x801B7A18u: goto label_801B7A18;
    case 0x801B7A1Cu: goto label_801B7A1C;
    case 0x801B7A20u: goto label_801B7A20;
    case 0x801B7A24u: goto label_801B7A24;
    case 0x801B7A28u: goto label_801B7A28;
    case 0x801B7A2Cu: goto label_801B7A2C;
    case 0x801B7A30u: goto label_801B7A30;
    case 0x801B7A34u: goto label_801B7A34;
    case 0x801B7A38u: goto label_801B7A38;
    case 0x801B7A3Cu: goto label_801B7A3C;
    case 0x801B7A40u: goto label_801B7A40;
    case 0x801B7A44u: goto label_801B7A44;
    case 0x801B7A48u: goto label_801B7A48;
    case 0x801B7A4Cu: goto label_801B7A4C;
    case 0x801B7A50u: goto label_801B7A50;
    case 0x801B7A54u: goto label_801B7A54;
    case 0x801B7A58u: goto label_801B7A58;
    case 0x801B7A5Cu: goto label_801B7A5C;
    case 0x801B7A60u: goto label_801B7A60;
    case 0x801B7A64u: goto label_801B7A64;
    case 0x801B7A68u: goto label_801B7A68;
    case 0x801B7A6Cu: goto label_801B7A6C;
    case 0x801B7A70u: goto label_801B7A70;
    case 0x801B7A74u: goto label_801B7A74;
    case 0x801B7A78u: goto label_801B7A78;
    case 0x801B7A7Cu: goto label_801B7A7C;
    case 0x801B7A80u: goto label_801B7A80;
    case 0x801B7A84u: goto label_801B7A84;
    case 0x801B7A88u: goto label_801B7A88;
    case 0x801B7A8Cu: goto label_801B7A8C;
    case 0x801B7A90u: goto label_801B7A90;
    case 0x801B7A94u: goto label_801B7A94;
    case 0x801B7A98u: goto label_801B7A98;
    case 0x801B7A9Cu: goto label_801B7A9C;
    case 0x801B7AA0u: goto label_801B7AA0;
    case 0x801B7AA4u: goto label_801B7AA4;
    case 0x801B7AA8u: goto label_801B7AA8;
    case 0x801B7AACu: goto label_801B7AAC;
    case 0x801B7AB0u: goto label_801B7AB0;
    case 0x801B7AB4u: goto label_801B7AB4;
    case 0x801B7AB8u: goto label_801B7AB8;
    case 0x801B7ABCu: goto label_801B7ABC;
    case 0x801B7AC0u: goto label_801B7AC0;
    case 0x801B7AC4u: goto label_801B7AC4;
    case 0x801B7AC8u: goto label_801B7AC8;
    case 0x801B7ACCu: goto label_801B7ACC;
    case 0x801B7AD0u: goto label_801B7AD0;
    case 0x801B7AD4u: goto label_801B7AD4;
    case 0x801B7AD8u: goto label_801B7AD8;
    case 0x801B7ADCu: goto label_801B7ADC;
    case 0x801B7AE0u: goto label_801B7AE0;
    case 0x801B7AE4u: goto label_801B7AE4;
    case 0x801B7AE8u: goto label_801B7AE8;
    case 0x801B7AECu: goto label_801B7AEC;
    case 0x801B7AF0u: goto label_801B7AF0;
    case 0x801B7AF4u: goto label_801B7AF4;
    case 0x801B7AF8u: goto label_801B7AF8;
    case 0x801B7AFCu: goto label_801B7AFC;
    case 0x801B7B00u: goto label_801B7B00;
    case 0x801B7B04u: goto label_801B7B04;
    case 0x801B7B08u: goto label_801B7B08;
    case 0x801B7B0Cu: goto label_801B7B0C;
    case 0x801B7B10u: goto label_801B7B10;
    case 0x801B7B14u: goto label_801B7B14;
    case 0x801B7B18u: goto label_801B7B18;
    case 0x801B7B1Cu: goto label_801B7B1C;
    case 0x801B7B20u: goto label_801B7B20;
    case 0x801B7B24u: goto label_801B7B24;
    case 0x801B7B28u: goto label_801B7B28;
    case 0x801B7B2Cu: goto label_801B7B2C;
    case 0x801B7B30u: goto label_801B7B30;
    case 0x801B7B34u: goto label_801B7B34;
    case 0x801B7B38u: goto label_801B7B38;
    case 0x801B7B3Cu: goto label_801B7B3C;
    case 0x801B7B40u: goto label_801B7B40;
    case 0x801B7B44u: goto label_801B7B44;
    case 0x801B7B48u: goto label_801B7B48;
    case 0x801B7B4Cu: goto label_801B7B4C;
    case 0x801B7B50u: goto label_801B7B50;
    case 0x801B7B54u: goto label_801B7B54;
    case 0x801B7B58u: goto label_801B7B58;
    case 0x801B7B5Cu: goto label_801B7B5C;
    case 0x801B7B60u: goto label_801B7B60;
    case 0x801B7B64u: goto label_801B7B64;
    case 0x801B7B68u: goto label_801B7B68;
    case 0x801B7B6Cu: goto label_801B7B6C;
    case 0x801B7B70u: goto label_801B7B70;
    case 0x801B7B74u: goto label_801B7B74;
    case 0x801B7B78u: goto label_801B7B78;
    case 0x801B7B7Cu: goto label_801B7B7C;
    case 0x801B7B80u: goto label_801B7B80;
    case 0x801B7B84u: goto label_801B7B84;
    case 0x801B7B88u: goto label_801B7B88;
    case 0x801B7B8Cu: goto label_801B7B8C;
    case 0x801B7B90u: goto label_801B7B90;
    case 0x801B7B94u: goto label_801B7B94;
    case 0x801B7B98u: goto label_801B7B98;
    case 0x801B7B9Cu: goto label_801B7B9C;
    case 0x801B7BA0u: goto label_801B7BA0;
    case 0x801B7BA4u: goto label_801B7BA4;
    case 0x801B7BA8u: goto label_801B7BA8;
    case 0x801B7BACu: goto label_801B7BAC;
    case 0x801B7BB0u: goto label_801B7BB0;
    case 0x801B7BB4u: goto label_801B7BB4;
    case 0x801B7BB8u: goto label_801B7BB8;
    case 0x801B7BBCu: goto label_801B7BBC;
    case 0x801B7BC0u: goto label_801B7BC0;
    case 0x801B7BC4u: goto label_801B7BC4;
    case 0x801B7BC8u: goto label_801B7BC8;
    case 0x801B7BCCu: goto label_801B7BCC;
    case 0x801B7BD0u: goto label_801B7BD0;
    case 0x801B7BD4u: goto label_801B7BD4;
    case 0x801B7BD8u: goto label_801B7BD8;
    case 0x801B7BDCu: goto label_801B7BDC;
    case 0x801B7BE0u: goto label_801B7BE0;
    case 0x801B7BE4u: goto label_801B7BE4;
    case 0x801B7BE8u: goto label_801B7BE8;
    case 0x801B7BECu: goto label_801B7BEC;
    case 0x801B7BF0u: goto label_801B7BF0;
    case 0x801B7BF4u: goto label_801B7BF4;
    case 0x801B7BF8u: goto label_801B7BF8;
    case 0x801B7BFCu: goto label_801B7BFC;
    case 0x801B7C00u: goto label_801B7C00;
    case 0x801B7C04u: goto label_801B7C04;
    case 0x801B7C08u: goto label_801B7C08;
    case 0x801B7C0Cu: goto label_801B7C0C;
    case 0x801B7C10u: goto label_801B7C10;
    case 0x801B7C14u: goto label_801B7C14;
    case 0x801B7C18u: goto label_801B7C18;
    case 0x801B7C1Cu: goto label_801B7C1C;
    case 0x801B7C20u: goto label_801B7C20;
    case 0x801B7C24u: goto label_801B7C24;
    case 0x801B7C28u: goto label_801B7C28;
    case 0x801B7C2Cu: goto label_801B7C2C;
    case 0x801B7C30u: goto label_801B7C30;
    case 0x801B7C34u: goto label_801B7C34;
    case 0x801B7C38u: goto label_801B7C38;
    case 0x801B7C3Cu: goto label_801B7C3C;
    case 0x801B7C40u: goto label_801B7C40;
    case 0x801B7C44u: goto label_801B7C44;
    case 0x801B7C48u: goto label_801B7C48;
    case 0x801B7C4Cu: goto label_801B7C4C;
    case 0x801B7C50u: goto label_801B7C50;
    case 0x801B7C54u: goto label_801B7C54;
    case 0x801B7C58u: goto label_801B7C58;
    case 0x801B7C5Cu: goto label_801B7C5C;
    case 0x801B7C60u: goto label_801B7C60;
    case 0x801B7C64u: goto label_801B7C64;
    case 0x801B7C68u: goto label_801B7C68;
    case 0x801B7C6Cu: goto label_801B7C6C;
    case 0x801B7C70u: goto label_801B7C70;
    case 0x801B7C74u: goto label_801B7C74;
    case 0x801B7C78u: goto label_801B7C78;
    case 0x801B7C7Cu: goto label_801B7C7C;
    case 0x801B7C80u: goto label_801B7C80;
    case 0x801B7C84u: goto label_801B7C84;
    case 0x801B7C88u: goto label_801B7C88;
    case 0x801B7C8Cu: goto label_801B7C8C;
    case 0x801B7C90u: goto label_801B7C90;
    case 0x801B7C94u: goto label_801B7C94;
    case 0x801B7C98u: goto label_801B7C98;
    case 0x801B7C9Cu: goto label_801B7C9C;
    case 0x801B7CA0u: goto label_801B7CA0;
    case 0x801B7CA4u: goto label_801B7CA4;
    case 0x801B7CA8u: goto label_801B7CA8;
    case 0x801B7CACu: goto label_801B7CAC;
    case 0x801B7CB0u: goto label_801B7CB0;
    case 0x801B7CB4u: goto label_801B7CB4;
    case 0x801B7CB8u: goto label_801B7CB8;
    case 0x801B7CBCu: goto label_801B7CBC;
    case 0x801B7CC0u: goto label_801B7CC0;
    case 0x801B7CC4u: goto label_801B7CC4;
    case 0x801B7CC8u: goto label_801B7CC8;
    case 0x801B7CCCu: goto label_801B7CCC;
    case 0x801B7CD0u: goto label_801B7CD0;
    case 0x801B7CD4u: goto label_801B7CD4;
    case 0x801B7CD8u: goto label_801B7CD8;
    case 0x801B7CDCu: goto label_801B7CDC;
    case 0x801B7CE0u: goto label_801B7CE0;
    case 0x801B7CE4u: goto label_801B7CE4;
    case 0x801B7CE8u: goto label_801B7CE8;
    case 0x801B7CECu: goto label_801B7CEC;
    case 0x801B7CF0u: goto label_801B7CF0;
    case 0x801B7CF4u: goto label_801B7CF4;
    case 0x801B7CF8u: goto label_801B7CF8;
    case 0x801B7CFCu: goto label_801B7CFC;
    case 0x801B7D00u: goto label_801B7D00;
    case 0x801B7D04u: goto label_801B7D04;
    case 0x801B7D08u: goto label_801B7D08;
    case 0x801B7D0Cu: goto label_801B7D0C;
    case 0x801B7D10u: goto label_801B7D10;
    case 0x801B7D14u: goto label_801B7D14;
    case 0x801B7D18u: goto label_801B7D18;
    case 0x801B7D1Cu: goto label_801B7D1C;
    case 0x801B7D20u: goto label_801B7D20;
    case 0x801B7D24u: goto label_801B7D24;
    case 0x801B7D28u: goto label_801B7D28;
    case 0x801B7D2Cu: goto label_801B7D2C;
    case 0x801B7D30u: goto label_801B7D30;
    case 0x801B7D34u: goto label_801B7D34;
    case 0x801B7D38u: goto label_801B7D38;
    case 0x801B7D3Cu: goto label_801B7D3C;
    case 0x801B7D40u: goto label_801B7D40;
    case 0x801B7D44u: goto label_801B7D44;
    case 0x801B7D48u: goto label_801B7D48;
    case 0x801B7D4Cu: goto label_801B7D4C;
    case 0x801B7D50u: goto label_801B7D50;
    case 0x801B7D54u: goto label_801B7D54;
    case 0x801B7D58u: goto label_801B7D58;
    case 0x801B7D5Cu: goto label_801B7D5C;
    case 0x801B7D60u: goto label_801B7D60;
    case 0x801B7D64u: goto label_801B7D64;
    case 0x801B7D68u: goto label_801B7D68;
    case 0x801B7D6Cu: goto label_801B7D6C;
    case 0x801B7D70u: goto label_801B7D70;
    case 0x801B7D74u: goto label_801B7D74;
    case 0x801B7D78u: goto label_801B7D78;
    case 0x801B7D7Cu: goto label_801B7D7C;
    case 0x801B7D80u: goto label_801B7D80;
    case 0x801B7D84u: goto label_801B7D84;
    case 0x801B7D88u: goto label_801B7D88;
    case 0x801B7D8Cu: goto label_801B7D8C;
    case 0x801B7D90u: goto label_801B7D90;
    case 0x801B7D94u: goto label_801B7D94;
    case 0x801B7D98u: goto label_801B7D98;
    case 0x801B7D9Cu: goto label_801B7D9C;
    case 0x801B7DA0u: goto label_801B7DA0;
    case 0x801B7DA4u: goto label_801B7DA4;
    case 0x801B7DA8u: goto label_801B7DA8;
    case 0x801B7DACu: goto label_801B7DAC;
    case 0x801B7DB0u: goto label_801B7DB0;
    case 0x801B7DB4u: goto label_801B7DB4;
    case 0x801B7DB8u: goto label_801B7DB8;
    case 0x801B7DBCu: goto label_801B7DBC;
    case 0x801B7DC0u: goto label_801B7DC0;
    case 0x801B7DC4u: goto label_801B7DC4;
    case 0x801B7DC8u: goto label_801B7DC8;
    case 0x801B7DCCu: goto label_801B7DCC;
    case 0x801B7DD0u: goto label_801B7DD0;
    case 0x801B7DD4u: goto label_801B7DD4;
    case 0x801B7DD8u: goto label_801B7DD8;
    case 0x801B7DDCu: goto label_801B7DDC;
    case 0x801B7DE0u: goto label_801B7DE0;
    case 0x801B7DE4u: goto label_801B7DE4;
    case 0x801B7DE8u: goto label_801B7DE8;
    case 0x801B7DECu: goto label_801B7DEC;
    case 0x801B7DF0u: goto label_801B7DF0;
    case 0x801B7DF4u: goto label_801B7DF4;
    case 0x801B7DF8u: goto label_801B7DF8;
    case 0x801B7DFCu: goto label_801B7DFC;
    case 0x801B7E00u: goto label_801B7E00;
    case 0x801B7E04u: goto label_801B7E04;
    case 0x801B7E08u: goto label_801B7E08;
    case 0x801B7E0Cu: goto label_801B7E0C;
    case 0x801B7E10u: goto label_801B7E10;
    case 0x801B7E14u: goto label_801B7E14;
    case 0x801B7E18u: goto label_801B7E18;
    case 0x801B7E1Cu: goto label_801B7E1C;
    case 0x801B7E20u: goto label_801B7E20;
    case 0x801B7E24u: goto label_801B7E24;
    case 0x801B7E28u: goto label_801B7E28;
    case 0x801B7E2Cu: goto label_801B7E2C;
    case 0x801B7E30u: goto label_801B7E30;
    case 0x801B7E34u: goto label_801B7E34;
    case 0x801B7E38u: goto label_801B7E38;
    case 0x801B7E3Cu: goto label_801B7E3C;
    case 0x801B7E40u: goto label_801B7E40;
    case 0x801B7E44u: goto label_801B7E44;
    case 0x801B7E48u: goto label_801B7E48;
    case 0x801B7E4Cu: goto label_801B7E4C;
    case 0x801B7E50u: goto label_801B7E50;
    case 0x801B7E54u: goto label_801B7E54;
    case 0x801B7E58u: goto label_801B7E58;
    case 0x801B7E5Cu: goto label_801B7E5C;
    case 0x801B7E60u: goto label_801B7E60;
    case 0x801B7E64u: goto label_801B7E64;
    case 0x801B7E68u: goto label_801B7E68;
    case 0x801B7E6Cu: goto label_801B7E6C;
    case 0x801B7E70u: goto label_801B7E70;
    case 0x801B7E74u: goto label_801B7E74;
    case 0x801B7E78u: goto label_801B7E78;
    case 0x801B7E7Cu: goto label_801B7E7C;
    case 0x801B7E80u: goto label_801B7E80;
    case 0x801B7E84u: goto label_801B7E84;
    case 0x801B7E88u: goto label_801B7E88;
    case 0x801B7E8Cu: goto label_801B7E8C;
    case 0x801B7E90u: goto label_801B7E90;
    case 0x801B7E94u: goto label_801B7E94;
    case 0x801B7E98u: goto label_801B7E98;
    case 0x801B7E9Cu: goto label_801B7E9C;
    case 0x801B7EA0u: goto label_801B7EA0;
    case 0x801B7EA4u: goto label_801B7EA4;
    case 0x801B7EA8u: goto label_801B7EA8;
    case 0x801B7EACu: goto label_801B7EAC;
    case 0x801B7EB0u: goto label_801B7EB0;
    case 0x801B7EB4u: goto label_801B7EB4;
    case 0x801B7EB8u: goto label_801B7EB8;
    case 0x801B7EBCu: goto label_801B7EBC;
    case 0x801B7EC0u: goto label_801B7EC0;
    case 0x801B7EC4u: goto label_801B7EC4;
    case 0x801B7EC8u: goto label_801B7EC8;
    case 0x801B7ECCu: goto label_801B7ECC;
    case 0x801B7ED0u: goto label_801B7ED0;
    case 0x801B7ED4u: goto label_801B7ED4;
    case 0x801B7ED8u: goto label_801B7ED8;
    case 0x801B7EDCu: goto label_801B7EDC;
    case 0x801B7EE0u: goto label_801B7EE0;
    case 0x801B7EE4u: goto label_801B7EE4;
    case 0x801B7EE8u: goto label_801B7EE8;
    case 0x801B7EECu: goto label_801B7EEC;
    case 0x801B7EF0u: goto label_801B7EF0;
    case 0x801B7EF4u: goto label_801B7EF4;
    case 0x801B7EF8u: goto label_801B7EF8;
    case 0x801B7EFCu: goto label_801B7EFC;
    case 0x801B7F00u: goto label_801B7F00;
    case 0x801B7F04u: goto label_801B7F04;
    case 0x801B7F08u: goto label_801B7F08;
    case 0x801B7F0Cu: goto label_801B7F0C;
    case 0x801B7F10u: goto label_801B7F10;
    case 0x801B7F14u: goto label_801B7F14;
    case 0x801B7F18u: goto label_801B7F18;
    case 0x801B7F1Cu: goto label_801B7F1C;
    case 0x801B7F20u: goto label_801B7F20;
    case 0x801B7F24u: goto label_801B7F24;
    case 0x801B7F28u: goto label_801B7F28;
    case 0x801B7F2Cu: goto label_801B7F2C;
    case 0x801B7F30u: goto label_801B7F30;
    case 0x801B7F34u: goto label_801B7F34;
    case 0x801B7F38u: goto label_801B7F38;
    case 0x801B7F3Cu: goto label_801B7F3C;
    case 0x801B7F40u: goto label_801B7F40;
    case 0x801B7F44u: goto label_801B7F44;
    case 0x801B7F48u: goto label_801B7F48;
    case 0x801B7F4Cu: goto label_801B7F4C;
    case 0x801B7F50u: goto label_801B7F50;
    case 0x801B7F54u: goto label_801B7F54;
    case 0x801B7F58u: goto label_801B7F58;
    case 0x801B7F5Cu: goto label_801B7F5C;
    case 0x801B7F60u: goto label_801B7F60;
    case 0x801B7F64u: goto label_801B7F64;
    case 0x801B7F68u: goto label_801B7F68;
    case 0x801B7F6Cu: goto label_801B7F6C;
    case 0x801B7F70u: goto label_801B7F70;
    case 0x801B7F74u: goto label_801B7F74;
    case 0x801B7F78u: goto label_801B7F78;
    case 0x801B7F7Cu: goto label_801B7F7C;
    case 0x801B7F80u: goto label_801B7F80;
    case 0x801B7F84u: goto label_801B7F84;
    case 0x801B7F88u: goto label_801B7F88;
    case 0x801B7F8Cu: goto label_801B7F8C;
    case 0x801B7F90u: goto label_801B7F90;
    case 0x801B7F94u: goto label_801B7F94;
    case 0x801B7F98u: goto label_801B7F98;
    case 0x801B7F9Cu: goto label_801B7F9C;
    case 0x801B7FA0u: goto label_801B7FA0;
    case 0x801B7FA4u: goto label_801B7FA4;
    case 0x801B7FA8u: goto label_801B7FA8;
    case 0x801B7FACu: goto label_801B7FAC;
    case 0x801B7FB0u: goto label_801B7FB0;
    case 0x801B7FB4u: goto label_801B7FB4;
    case 0x801B7FB8u: goto label_801B7FB8;
    case 0x801B7FBCu: goto label_801B7FBC;
    case 0x801B7FC0u: goto label_801B7FC0;
    case 0x801B7FC4u: goto label_801B7FC4;
    case 0x801B7FC8u: goto label_801B7FC8;
    case 0x801B7FCCu: goto label_801B7FCC;
    case 0x801B7FD0u: goto label_801B7FD0;
    case 0x801B7FD4u: goto label_801B7FD4;
    case 0x801B7FD8u: goto label_801B7FD8;
    case 0x801B7FDCu: goto label_801B7FDC;
    case 0x801B7FE0u: goto label_801B7FE0;
    case 0x801B7FE4u: goto label_801B7FE4;
    case 0x801B7FE8u: goto label_801B7FE8;
    case 0x801B7FECu: goto label_801B7FEC;
    case 0x801B7FF0u: goto label_801B7FF0;
    case 0x801B7FF4u: goto label_801B7FF4;
    case 0x801B7FF8u: goto label_801B7FF8;
    case 0x801B7FFCu: goto label_801B7FFC;
    case 0x801B8000u: goto label_801B8000;
    case 0x801B8004u: goto label_801B8004;
    case 0x801B8008u: goto label_801B8008;
    case 0x801B800Cu: goto label_801B800C;
    case 0x801B8010u: goto label_801B8010;
    case 0x801B8014u: goto label_801B8014;
    case 0x801B8018u: goto label_801B8018;
    case 0x801B801Cu: goto label_801B801C;
    case 0x801B8020u: goto label_801B8020;
    case 0x801B8024u: goto label_801B8024;
    case 0x801B8028u: goto label_801B8028;
    case 0x801B802Cu: goto label_801B802C;
    case 0x801B8030u: goto label_801B8030;
    case 0x801B8034u: goto label_801B8034;
    case 0x801B8038u: goto label_801B8038;
    case 0x801B803Cu: goto label_801B803C;
    case 0x801B8040u: goto label_801B8040;
    case 0x801B8044u: goto label_801B8044;
    case 0x801B8048u: goto label_801B8048;
    case 0x801B804Cu: goto label_801B804C;
    case 0x801B8050u: goto label_801B8050;
    case 0x801B8054u: goto label_801B8054;
    case 0x801B8058u: goto label_801B8058;
    case 0x801B805Cu: goto label_801B805C;
    case 0x801B8060u: goto label_801B8060;
    case 0x801B8064u: goto label_801B8064;
    case 0x801B8068u: goto label_801B8068;
    case 0x801B806Cu: goto label_801B806C;
    case 0x801B8070u: goto label_801B8070;
    case 0x801B8074u: goto label_801B8074;
    case 0x801B8078u: goto label_801B8078;
    case 0x801B807Cu: goto label_801B807C;
    case 0x801B8080u: goto label_801B8080;
    case 0x801B8084u: goto label_801B8084;
    case 0x801B8088u: goto label_801B8088;
    case 0x801B808Cu: goto label_801B808C;
    case 0x801B8090u: goto label_801B8090;
    case 0x801B8094u: goto label_801B8094;
    case 0x801B8098u: goto label_801B8098;
    case 0x801B809Cu: goto label_801B809C;
    case 0x801B80A0u: goto label_801B80A0;
    case 0x801B80A4u: goto label_801B80A4;
    case 0x801B80A8u: goto label_801B80A8;
    case 0x801B80ACu: goto label_801B80AC;
    case 0x801B80B0u: goto label_801B80B0;
    case 0x801B80B4u: goto label_801B80B4;
    case 0x801B80B8u: goto label_801B80B8;
    case 0x801B80BCu: goto label_801B80BC;
    case 0x801B80C0u: goto label_801B80C0;
    case 0x801B80C4u: goto label_801B80C4;
    case 0x801B80C8u: goto label_801B80C8;
    case 0x801B80CCu: goto label_801B80CC;
    case 0x801B80D0u: goto label_801B80D0;
    case 0x801B80D4u: goto label_801B80D4;
    case 0x801B80D8u: goto label_801B80D8;
    case 0x801B80DCu: goto label_801B80DC;
    case 0x801B80E0u: goto label_801B80E0;
    case 0x801B80E4u: goto label_801B80E4;
    case 0x801B80E8u: goto label_801B80E8;
    case 0x801B80ECu: goto label_801B80EC;
    case 0x801B80F0u: goto label_801B80F0;
    case 0x801B80F4u: goto label_801B80F4;
    case 0x801B80F8u: goto label_801B80F8;
    case 0x801B80FCu: goto label_801B80FC;
    case 0x801B8100u: goto label_801B8100;
    case 0x801B8104u: goto label_801B8104;
    case 0x801B8108u: goto label_801B8108;
    case 0x801B810Cu: goto label_801B810C;
    case 0x801B8110u: goto label_801B8110;
    case 0x801B8114u: goto label_801B8114;
    case 0x801B8118u: goto label_801B8118;
    case 0x801B811Cu: goto label_801B811C;
    case 0x801B8120u: goto label_801B8120;
    case 0x801B8124u: goto label_801B8124;
    case 0x801B8128u: goto label_801B8128;
    case 0x801B812Cu: goto label_801B812C;
    case 0x801B8130u: goto label_801B8130;
    case 0x801B8134u: goto label_801B8134;
    case 0x801B8138u: goto label_801B8138;
    case 0x801B813Cu: goto label_801B813C;
    case 0x801B8140u: goto label_801B8140;
    case 0x801B8144u: goto label_801B8144;
    case 0x801B8148u: goto label_801B8148;
    case 0x801B814Cu: goto label_801B814C;
    case 0x801B8150u: goto label_801B8150;
    case 0x801B8154u: goto label_801B8154;
    case 0x801B8158u: goto label_801B8158;
    case 0x801B815Cu: goto label_801B815C;
    case 0x801B8160u: goto label_801B8160;
    case 0x801B8164u: goto label_801B8164;
    case 0x801B8168u: goto label_801B8168;
    case 0x801B816Cu: goto label_801B816C;
    case 0x801B8170u: goto label_801B8170;
    case 0x801B8174u: goto label_801B8174;
    case 0x801B8178u: goto label_801B8178;
    case 0x801B817Cu: goto label_801B817C;
    case 0x801B8180u: goto label_801B8180;
    case 0x801B8184u: goto label_801B8184;
    case 0x801B8188u: goto label_801B8188;
    case 0x801B818Cu: goto label_801B818C;
    case 0x801B8190u: goto label_801B8190;
    case 0x801B8194u: goto label_801B8194;
    case 0x801B8198u: goto label_801B8198;
    case 0x801B819Cu: goto label_801B819C;
    case 0x801B81A0u: goto label_801B81A0;
    case 0x801B81A4u: goto label_801B81A4;
    case 0x801B81A8u: goto label_801B81A8;
    case 0x801B81ACu: goto label_801B81AC;
    case 0x801B81B0u: goto label_801B81B0;
    case 0x801B81B4u: goto label_801B81B4;
    case 0x801B81B8u: goto label_801B81B8;
    case 0x801B81BCu: goto label_801B81BC;
    case 0x801B81C0u: goto label_801B81C0;
    case 0x801B81C4u: goto label_801B81C4;
    case 0x801B81C8u: goto label_801B81C8;
    case 0x801B81CCu: goto label_801B81CC;
    case 0x801B81D0u: goto label_801B81D0;
    case 0x801B81D4u: goto label_801B81D4;
    case 0x801B81D8u: goto label_801B81D8;
    case 0x801B81DCu: goto label_801B81DC;
    case 0x801B81E0u: goto label_801B81E0;
    case 0x801B81E4u: goto label_801B81E4;
    case 0x801B81E8u: goto label_801B81E8;
    case 0x801B81ECu: goto label_801B81EC;
    case 0x801B81F0u: goto label_801B81F0;
    case 0x801B81F4u: goto label_801B81F4;
    case 0x801B81F8u: goto label_801B81F8;
    case 0x801B81FCu: goto label_801B81FC;
    case 0x801B8200u: goto label_801B8200;
    case 0x801B8204u: goto label_801B8204;
    case 0x801B8208u: goto label_801B8208;
    case 0x801B820Cu: goto label_801B820C;
    case 0x801B8210u: goto label_801B8210;
    case 0x801B8214u: goto label_801B8214;
    case 0x801B8218u: goto label_801B8218;
    case 0x801B821Cu: goto label_801B821C;
    case 0x801B8220u: goto label_801B8220;
    case 0x801B8224u: goto label_801B8224;
    case 0x801B8228u: goto label_801B8228;
    case 0x801B822Cu: goto label_801B822C;
    case 0x801B8230u: goto label_801B8230;
    case 0x801B8234u: goto label_801B8234;
    case 0x801B8238u: goto label_801B8238;
    case 0x801B823Cu: goto label_801B823C;
    case 0x801B8240u: goto label_801B8240;
    case 0x801B8244u: goto label_801B8244;
    case 0x801B8248u: goto label_801B8248;
    case 0x801B824Cu: goto label_801B824C;
    case 0x801B8250u: goto label_801B8250;
    case 0x801B8254u: goto label_801B8254;
    case 0x801B8258u: goto label_801B8258;
    case 0x801B825Cu: goto label_801B825C;
    case 0x801B8260u: goto label_801B8260;
    case 0x801B8264u: goto label_801B8264;
    case 0x801B8268u: goto label_801B8268;
    case 0x801B826Cu: goto label_801B826C;
    case 0x801B8270u: goto label_801B8270;
    case 0x801B8274u: goto label_801B8274;
    case 0x801B8278u: goto label_801B8278;
    case 0x801B827Cu: goto label_801B827C;
    case 0x801B8280u: goto label_801B8280;
    case 0x801B8284u: goto label_801B8284;
    case 0x801B8288u: goto label_801B8288;
    case 0x801B828Cu: goto label_801B828C;
    case 0x801B8290u: goto label_801B8290;
    case 0x801B8294u: goto label_801B8294;
    case 0x801B8298u: goto label_801B8298;
    case 0x801B829Cu: goto label_801B829C;
    case 0x801B82A0u: goto label_801B82A0;
    case 0x801B82A4u: goto label_801B82A4;
    case 0x801B82A8u: goto label_801B82A8;
    case 0x801B82ACu: goto label_801B82AC;
    case 0x801B82B0u: goto label_801B82B0;
    case 0x801B82B4u: goto label_801B82B4;
    case 0x801B82B8u: goto label_801B82B8;
    case 0x801B82BCu: goto label_801B82BC;
    case 0x801B82C0u: goto label_801B82C0;
    case 0x801B82C4u: goto label_801B82C4;
    case 0x801B82C8u: goto label_801B82C8;
    case 0x801B82CCu: goto label_801B82CC;
    case 0x801B82D0u: goto label_801B82D0;
    case 0x801B82D4u: goto label_801B82D4;
    case 0x801B82D8u: goto label_801B82D8;
    case 0x801B82DCu: goto label_801B82DC;
    case 0x801B82E0u: goto label_801B82E0;
    case 0x801B82E4u: goto label_801B82E4;
    case 0x801B82E8u: goto label_801B82E8;
    case 0x801B82ECu: goto label_801B82EC;
    case 0x801B82F0u: goto label_801B82F0;
    case 0x801B82F4u: goto label_801B82F4;
    case 0x801B82F8u: goto label_801B82F8;
    case 0x801B82FCu: goto label_801B82FC;
    case 0x801B8300u: goto label_801B8300;
    case 0x801B8304u: goto label_801B8304;
    case 0x801B8308u: goto label_801B8308;
    case 0x801B830Cu: goto label_801B830C;
    case 0x801B8310u: goto label_801B8310;
    case 0x801B8314u: goto label_801B8314;
    case 0x801B8318u: goto label_801B8318;
    case 0x801B831Cu: goto label_801B831C;
    case 0x801B8320u: goto label_801B8320;
    case 0x801B8324u: goto label_801B8324;
    case 0x801B8328u: goto label_801B8328;
    case 0x801B832Cu: goto label_801B832C;
    case 0x801B8330u: goto label_801B8330;
    case 0x801B8334u: goto label_801B8334;
    case 0x801B8338u: goto label_801B8338;
    case 0x801B833Cu: goto label_801B833C;
    case 0x801B8340u: goto label_801B8340;
    case 0x801B8344u: goto label_801B8344;
    case 0x801B8348u: goto label_801B8348;
    case 0x801B834Cu: goto label_801B834C;
    case 0x801B8350u: goto label_801B8350;
    case 0x801B8354u: goto label_801B8354;
    case 0x801B8358u: goto label_801B8358;
    case 0x801B835Cu: goto label_801B835C;
    case 0x801B8360u: goto label_801B8360;
    case 0x801B8364u: goto label_801B8364;
    case 0x801B8368u: goto label_801B8368;
    case 0x801B836Cu: goto label_801B836C;
    case 0x801B8370u: goto label_801B8370;
    case 0x801B8374u: goto label_801B8374;
    case 0x801B8378u: goto label_801B8378;
    case 0x801B837Cu: goto label_801B837C;
    case 0x801B8380u: goto label_801B8380;
    case 0x801B8384u: goto label_801B8384;
    case 0x801B8388u: goto label_801B8388;
    case 0x801B838Cu: goto label_801B838C;
    case 0x801B8390u: goto label_801B8390;
    case 0x801B8394u: goto label_801B8394;
    case 0x801B8398u: goto label_801B8398;
    case 0x801B839Cu: goto label_801B839C;
    case 0x801B83A0u: goto label_801B83A0;
    case 0x801B83A4u: goto label_801B83A4;
    case 0x801B83A8u: goto label_801B83A8;
    case 0x801B83ACu: goto label_801B83AC;
    case 0x801B83B0u: goto label_801B83B0;
    case 0x801B83B4u: goto label_801B83B4;
    case 0x801B83B8u: goto label_801B83B8;
    case 0x801B83BCu: goto label_801B83BC;
    case 0x801B83C0u: goto label_801B83C0;
    case 0x801B83C4u: goto label_801B83C4;
    case 0x801B83C8u: goto label_801B83C8;
    case 0x801B83CCu: goto label_801B83CC;
    case 0x801B83D0u: goto label_801B83D0;
    case 0x801B83D4u: goto label_801B83D4;
    case 0x801B83D8u: goto label_801B83D8;
    case 0x801B83DCu: goto label_801B83DC;
    case 0x801B83E0u: goto label_801B83E0;
    case 0x801B83E4u: goto label_801B83E4;
    case 0x801B83E8u: goto label_801B83E8;
    case 0x801B83ECu: goto label_801B83EC;
    case 0x801B83F0u: goto label_801B83F0;
    case 0x801B83F4u: goto label_801B83F4;
    case 0x801B83F8u: goto label_801B83F8;
    case 0x801B83FCu: goto label_801B83FC;
    case 0x801B8400u: goto label_801B8400;
    case 0x801B8404u: goto label_801B8404;
    case 0x801B8408u: goto label_801B8408;
    case 0x801B840Cu: goto label_801B840C;
    case 0x801B8410u: goto label_801B8410;
    case 0x801B8414u: goto label_801B8414;
    case 0x801B8418u: goto label_801B8418;
    case 0x801B841Cu: goto label_801B841C;
    case 0x801B8420u: goto label_801B8420;
    case 0x801B8424u: goto label_801B8424;
    case 0x801B8428u: goto label_801B8428;
    case 0x801B842Cu: goto label_801B842C;
    case 0x801B8430u: goto label_801B8430;
    case 0x801B8434u: goto label_801B8434;
    case 0x801B8438u: goto label_801B8438;
    case 0x801B843Cu: goto label_801B843C;
    case 0x801B8440u: goto label_801B8440;
    case 0x801B8444u: goto label_801B8444;
    case 0x801B8448u: goto label_801B8448;
    case 0x801B844Cu: goto label_801B844C;
    case 0x801B8450u: goto label_801B8450;
    case 0x801B8454u: goto label_801B8454;
    case 0x801B8458u: goto label_801B8458;
    case 0x801B845Cu: goto label_801B845C;
    case 0x801B8460u: goto label_801B8460;
    case 0x801B8464u: goto label_801B8464;
    case 0x801B8468u: goto label_801B8468;
    case 0x801B846Cu: goto label_801B846C;
    case 0x801B8470u: goto label_801B8470;
    case 0x801B8474u: goto label_801B8474;
    case 0x801B8478u: goto label_801B8478;
    case 0x801B847Cu: goto label_801B847C;
    case 0x801B8480u: goto label_801B8480;
    case 0x801B8484u: goto label_801B8484;
    case 0x801B8488u: goto label_801B8488;
    case 0x801B848Cu: goto label_801B848C;
    case 0x801B8490u: goto label_801B8490;
    case 0x801B8494u: goto label_801B8494;
    case 0x801B8498u: goto label_801B8498;
    case 0x801B849Cu: goto label_801B849C;
    case 0x801B84A0u: goto label_801B84A0;
    case 0x801B84A4u: goto label_801B84A4;
    case 0x801B84A8u: goto label_801B84A8;
    case 0x801B84ACu: goto label_801B84AC;
    case 0x801B84B0u: goto label_801B84B0;
    case 0x801B84B4u: goto label_801B84B4;
    case 0x801B84B8u: goto label_801B84B8;
    case 0x801B84BCu: goto label_801B84BC;
    case 0x801B84C0u: goto label_801B84C0;
    case 0x801B84C4u: goto label_801B84C4;
    case 0x801B84C8u: goto label_801B84C8;
    case 0x801B84CCu: goto label_801B84CC;
    case 0x801B84D0u: goto label_801B84D0;
    case 0x801B84D4u: goto label_801B84D4;
    case 0x801B84D8u: goto label_801B84D8;
    case 0x801B84DCu: goto label_801B84DC;
    case 0x801B84E0u: goto label_801B84E0;
    case 0x801B84E4u: goto label_801B84E4;
    case 0x801B84E8u: goto label_801B84E8;
    case 0x801B84ECu: goto label_801B84EC;
    case 0x801B84F0u: goto label_801B84F0;
    case 0x801B84F4u: goto label_801B84F4;
    case 0x801B84F8u: goto label_801B84F8;
    case 0x801B84FCu: goto label_801B84FC;
    case 0x801B8500u: goto label_801B8500;
    case 0x801B8504u: goto label_801B8504;
    case 0x801B8508u: goto label_801B8508;
    case 0x801B850Cu: goto label_801B850C;
    case 0x801B8510u: goto label_801B8510;
    case 0x801B8514u: goto label_801B8514;
    case 0x801B8518u: goto label_801B8518;
    case 0x801B851Cu: goto label_801B851C;
    case 0x801B8520u: goto label_801B8520;
    case 0x801B8524u: goto label_801B8524;
    case 0x801B8528u: goto label_801B8528;
    case 0x801B852Cu: goto label_801B852C;
    case 0x801B8530u: goto label_801B8530;
    case 0x801B8534u: goto label_801B8534;
    case 0x801B8538u: goto label_801B8538;
    case 0x801B853Cu: goto label_801B853C;
    case 0x801B8540u: goto label_801B8540;
    case 0x801B8544u: goto label_801B8544;
    case 0x801B8548u: goto label_801B8548;
    case 0x801B854Cu: goto label_801B854C;
    case 0x801B8550u: goto label_801B8550;
    case 0x801B8554u: goto label_801B8554;
    case 0x801B8558u: goto label_801B8558;
    case 0x801B855Cu: goto label_801B855C;
    case 0x801B8560u: goto label_801B8560;
    case 0x801B8564u: goto label_801B8564;
    case 0x801B8568u: goto label_801B8568;
    case 0x801B856Cu: goto label_801B856C;
    case 0x801B8570u: goto label_801B8570;
    case 0x801B8574u: goto label_801B8574;
    case 0x801B8578u: goto label_801B8578;
    case 0x801B857Cu: goto label_801B857C;
    case 0x801B8580u: goto label_801B8580;
    case 0x801B8584u: goto label_801B8584;
    case 0x801B8588u: goto label_801B8588;
    case 0x801B858Cu: goto label_801B858C;
    case 0x801B8590u: goto label_801B8590;
    case 0x801B8594u: goto label_801B8594;
    case 0x801B8598u: goto label_801B8598;
    case 0x801B859Cu: goto label_801B859C;
    case 0x801B85A0u: goto label_801B85A0;
    case 0x801B85A4u: goto label_801B85A4;
    case 0x801B85A8u: goto label_801B85A8;
    case 0x801B85ACu: goto label_801B85AC;
    case 0x801B85B0u: goto label_801B85B0;
    case 0x801B85B4u: goto label_801B85B4;
    case 0x801B85B8u: goto label_801B85B8;
    case 0x801B85BCu: goto label_801B85BC;
    case 0x801B85C0u: goto label_801B85C0;
    case 0x801B85C4u: goto label_801B85C4;
    case 0x801B85C8u: goto label_801B85C8;
    case 0x801B85CCu: goto label_801B85CC;
    case 0x801B85D0u: goto label_801B85D0;
    case 0x801B85D4u: goto label_801B85D4;
    case 0x801B85D8u: goto label_801B85D8;
    case 0x801B85DCu: goto label_801B85DC;
    case 0x801B85E0u: goto label_801B85E0;
    case 0x801B85E4u: goto label_801B85E4;
    case 0x801B85E8u: goto label_801B85E8;
    case 0x801B85ECu: goto label_801B85EC;
    case 0x801B85F0u: goto label_801B85F0;
    case 0x801B85F4u: goto label_801B85F4;
    case 0x801B85F8u: goto label_801B85F8;
    case 0x801B85FCu: goto label_801B85FC;
    case 0x801B8600u: goto label_801B8600;
    case 0x801B8604u: goto label_801B8604;
    case 0x801B8608u: goto label_801B8608;
    case 0x801B860Cu: goto label_801B860C;
    case 0x801B8610u: goto label_801B8610;
    case 0x801B8614u: goto label_801B8614;
    case 0x801B8618u: goto label_801B8618;
    case 0x801B861Cu: goto label_801B861C;
    case 0x801B8620u: goto label_801B8620;
    case 0x801B8624u: goto label_801B8624;
    case 0x801B8628u: goto label_801B8628;
    case 0x801B862Cu: goto label_801B862C;
    case 0x801B8630u: goto label_801B8630;
    case 0x801B8634u: goto label_801B8634;
    case 0x801B8638u: goto label_801B8638;
    case 0x801B863Cu: goto label_801B863C;
    case 0x801B8640u: goto label_801B8640;
    case 0x801B8644u: goto label_801B8644;
    case 0x801B8648u: goto label_801B8648;
    case 0x801B864Cu: goto label_801B864C;
    case 0x801B8650u: goto label_801B8650;
    case 0x801B8654u: goto label_801B8654;
    case 0x801B8658u: goto label_801B8658;
    case 0x801B865Cu: goto label_801B865C;
    case 0x801B8660u: goto label_801B8660;
    case 0x801B8664u: goto label_801B8664;
    case 0x801B8668u: goto label_801B8668;
    case 0x801B866Cu: goto label_801B866C;
    case 0x801B8670u: goto label_801B8670;
    case 0x801B8674u: goto label_801B8674;
    case 0x801B8678u: goto label_801B8678;
    case 0x801B867Cu: goto label_801B867C;
    case 0x801B8680u: goto label_801B8680;
    case 0x801B8684u: goto label_801B8684;
    case 0x801B8688u: goto label_801B8688;
    case 0x801B868Cu: goto label_801B868C;
    case 0x801B8690u: goto label_801B8690;
    case 0x801B8694u: goto label_801B8694;
    case 0x801B8698u: goto label_801B8698;
    case 0x801B869Cu: goto label_801B869C;
    case 0x801B86A0u: goto label_801B86A0;
    case 0x801B86A4u: goto label_801B86A4;
    case 0x801B86A8u: goto label_801B86A8;
    case 0x801B86ACu: goto label_801B86AC;
    case 0x801B86B0u: goto label_801B86B0;
    case 0x801B86B4u: goto label_801B86B4;
    case 0x801B86B8u: goto label_801B86B8;
    case 0x801B86BCu: goto label_801B86BC;
    case 0x801B86C0u: goto label_801B86C0;
    case 0x801B86C4u: goto label_801B86C4;
    case 0x801B86C8u: goto label_801B86C8;
    case 0x801B86CCu: goto label_801B86CC;
    case 0x801B86D0u: goto label_801B86D0;
    case 0x801B86D4u: goto label_801B86D4;
    case 0x801B86D8u: goto label_801B86D8;
    case 0x801B86DCu: goto label_801B86DC;
    case 0x801B86E0u: goto label_801B86E0;
    case 0x801B86E4u: goto label_801B86E4;
    case 0x801B86E8u: goto label_801B86E8;
    case 0x801B86ECu: goto label_801B86EC;
    case 0x801B86F0u: goto label_801B86F0;
    case 0x801B86F4u: goto label_801B86F4;
    case 0x801B86F8u: goto label_801B86F8;
    case 0x801B86FCu: goto label_801B86FC;
    case 0x801B8700u: goto label_801B8700;
    case 0x801B8704u: goto label_801B8704;
    case 0x801B8708u: goto label_801B8708;
    case 0x801B870Cu: goto label_801B870C;
    case 0x801B8710u: goto label_801B8710;
    case 0x801B8714u: goto label_801B8714;
    case 0x801B8718u: goto label_801B8718;
    case 0x801B871Cu: goto label_801B871C;
    case 0x801B8720u: goto label_801B8720;
    case 0x801B8724u: goto label_801B8724;
    case 0x801B8728u: goto label_801B8728;
    case 0x801B872Cu: goto label_801B872C;
    case 0x801B8730u: goto label_801B8730;
    case 0x801B8734u: goto label_801B8734;
    case 0x801B8738u: goto label_801B8738;
    case 0x801B873Cu: goto label_801B873C;
    case 0x801B8740u: goto label_801B8740;
    case 0x801B8744u: goto label_801B8744;
    case 0x801B8748u: goto label_801B8748;
    case 0x801B874Cu: goto label_801B874C;
    case 0x801B8750u: goto label_801B8750;
    case 0x801B8754u: goto label_801B8754;
    case 0x801B8758u: goto label_801B8758;
    case 0x801B875Cu: goto label_801B875C;
    case 0x801B8760u: goto label_801B8760;
    case 0x801B8764u: goto label_801B8764;
    case 0x801B8768u: goto label_801B8768;
    case 0x801B876Cu: goto label_801B876C;
    case 0x801B8770u: goto label_801B8770;
    case 0x801B8774u: goto label_801B8774;
    case 0x801B8778u: goto label_801B8778;
    case 0x801B877Cu: goto label_801B877C;
    case 0x801B8780u: goto label_801B8780;
    case 0x801B8784u: goto label_801B8784;
    case 0x801B8788u: goto label_801B8788;
    case 0x801B878Cu: goto label_801B878C;
    case 0x801B8790u: goto label_801B8790;
    case 0x801B8794u: goto label_801B8794;
    case 0x801B8798u: goto label_801B8798;
    case 0x801B879Cu: goto label_801B879C;
    case 0x801B87A0u: goto label_801B87A0;
    case 0x801B87A4u: goto label_801B87A4;
    case 0x801B87A8u: goto label_801B87A8;
    case 0x801B87ACu: goto label_801B87AC;
    case 0x801B87B0u: goto label_801B87B0;
    case 0x801B87B4u: goto label_801B87B4;
    case 0x801B87B8u: goto label_801B87B8;
    case 0x801B87BCu: goto label_801B87BC;
    case 0x801B87C0u: goto label_801B87C0;
    case 0x801B87C4u: goto label_801B87C4;
    case 0x801B87C8u: goto label_801B87C8;
    case 0x801B87CCu: goto label_801B87CC;
    case 0x801B87D0u: goto label_801B87D0;
    case 0x801B87D4u: goto label_801B87D4;
    case 0x801B87D8u: goto label_801B87D8;
    case 0x801B87DCu: goto label_801B87DC;
    case 0x801B87E0u: goto label_801B87E0;
    case 0x801B87E4u: goto label_801B87E4;
    case 0x801B87E8u: goto label_801B87E8;
    case 0x801B87ECu: goto label_801B87EC;
    case 0x801B87F0u: goto label_801B87F0;
    case 0x801B87F4u: goto label_801B87F4;
    case 0x801B87F8u: goto label_801B87F8;
    case 0x801B87FCu: goto label_801B87FC;
    case 0x801B8800u: goto label_801B8800;
    case 0x801B8804u: goto label_801B8804;
    case 0x801B8808u: goto label_801B8808;
    case 0x801B880Cu: goto label_801B880C;
    case 0x801B8810u: goto label_801B8810;
    case 0x801B8814u: goto label_801B8814;
    case 0x801B8818u: goto label_801B8818;
    case 0x801B881Cu: goto label_801B881C;
    case 0x801B8820u: goto label_801B8820;
    case 0x801B8824u: goto label_801B8824;
    case 0x801B8828u: goto label_801B8828;
    case 0x801B882Cu: goto label_801B882C;
    case 0x801B8830u: goto label_801B8830;
    case 0x801B8834u: goto label_801B8834;
    case 0x801B8838u: goto label_801B8838;
    case 0x801B883Cu: goto label_801B883C;
    case 0x801B8840u: goto label_801B8840;
    case 0x801B8844u: goto label_801B8844;
    case 0x801B8848u: goto label_801B8848;
    case 0x801B884Cu: goto label_801B884C;
    case 0x801B8850u: goto label_801B8850;
    case 0x801B8854u: goto label_801B8854;
    case 0x801B8858u: goto label_801B8858;
    case 0x801B885Cu: goto label_801B885C;
    case 0x801B8860u: goto label_801B8860;
    case 0x801B8864u: goto label_801B8864;
    case 0x801B8868u: goto label_801B8868;
    case 0x801B886Cu: goto label_801B886C;
    case 0x801B8870u: goto label_801B8870;
    case 0x801B8874u: goto label_801B8874;
    case 0x801B8878u: goto label_801B8878;
    case 0x801B887Cu: goto label_801B887C;
    case 0x801B8880u: goto label_801B8880;
    case 0x801B8884u: goto label_801B8884;
    case 0x801B8888u: goto label_801B8888;
    case 0x801B888Cu: goto label_801B888C;
    case 0x801B8890u: goto label_801B8890;
    case 0x801B8894u: goto label_801B8894;
    case 0x801B8898u: goto label_801B8898;
    case 0x801B889Cu: goto label_801B889C;
    case 0x801B88A0u: goto label_801B88A0;
    case 0x801B88A4u: goto label_801B88A4;
    case 0x801B88A8u: goto label_801B88A8;
    case 0x801B88ACu: goto label_801B88AC;
    case 0x801B88B0u: goto label_801B88B0;
    case 0x801B88B4u: goto label_801B88B4;
    case 0x801B88B8u: goto label_801B88B8;
    case 0x801B88BCu: goto label_801B88BC;
    case 0x801B88C0u: goto label_801B88C0;
    case 0x801B88C4u: goto label_801B88C4;
    case 0x801B88C8u: goto label_801B88C8;
    case 0x801B88CCu: goto label_801B88CC;
    case 0x801B88D0u: goto label_801B88D0;
    case 0x801B88D4u: goto label_801B88D4;
    case 0x801B88D8u: goto label_801B88D8;
    case 0x801B88DCu: goto label_801B88DC;
    case 0x801B88E0u: goto label_801B88E0;
    case 0x801B88E4u: goto label_801B88E4;
    case 0x801B88E8u: goto label_801B88E8;
    case 0x801B88ECu: goto label_801B88EC;
    case 0x801B88F0u: goto label_801B88F0;
    case 0x801B88F4u: goto label_801B88F4;
    case 0x801B88F8u: goto label_801B88F8;
    case 0x801B88FCu: goto label_801B88FC;
    case 0x801B8900u: goto label_801B8900;
    case 0x801B8904u: goto label_801B8904;
    case 0x801B8908u: goto label_801B8908;
    case 0x801B890Cu: goto label_801B890C;
    case 0x801B8910u: goto label_801B8910;
    case 0x801B8914u: goto label_801B8914;
    case 0x801B8918u: goto label_801B8918;
    case 0x801B891Cu: goto label_801B891C;
    case 0x801B8920u: goto label_801B8920;
    case 0x801B8924u: goto label_801B8924;
    case 0x801B8928u: goto label_801B8928;
    case 0x801B892Cu: goto label_801B892C;
    case 0x801B8930u: goto label_801B8930;
    case 0x801B8934u: goto label_801B8934;
    case 0x801B8938u: goto label_801B8938;
    case 0x801B893Cu: goto label_801B893C;
    case 0x801B8940u: goto label_801B8940;
    case 0x801B8944u: goto label_801B8944;
    case 0x801B8948u: goto label_801B8948;
    case 0x801B894Cu: goto label_801B894C;
    case 0x801B8950u: goto label_801B8950;
    case 0x801B8954u: goto label_801B8954;
    case 0x801B8958u: goto label_801B8958;
    case 0x801B895Cu: goto label_801B895C;
    case 0x801B8960u: goto label_801B8960;
    case 0x801B8964u: goto label_801B8964;
    case 0x801B8968u: goto label_801B8968;
    case 0x801B896Cu: goto label_801B896C;
    case 0x801B8970u: goto label_801B8970;
    case 0x801B8974u: goto label_801B8974;
    case 0x801B8978u: goto label_801B8978;
    case 0x801B897Cu: goto label_801B897C;
    case 0x801B8980u: goto label_801B8980;
    case 0x801B8984u: goto label_801B8984;
    case 0x801B8988u: goto label_801B8988;
    case 0x801B898Cu: goto label_801B898C;
    case 0x801B8990u: goto label_801B8990;
    case 0x801B8994u: goto label_801B8994;
    case 0x801B8998u: goto label_801B8998;
    case 0x801B899Cu: goto label_801B899C;
    case 0x801B89A0u: goto label_801B89A0;
    case 0x801B89A4u: goto label_801B89A4;
    case 0x801B89A8u: goto label_801B89A8;
    case 0x801B89ACu: goto label_801B89AC;
    case 0x801B89B0u: goto label_801B89B0;
    case 0x801B89B4u: goto label_801B89B4;
    case 0x801B89B8u: goto label_801B89B8;
    case 0x801B89BCu: goto label_801B89BC;
    case 0x801B89C0u: goto label_801B89C0;
    case 0x801B89C4u: goto label_801B89C4;
    case 0x801B89C8u: goto label_801B89C8;
    case 0x801B89CCu: goto label_801B89CC;
    case 0x801B89D0u: goto label_801B89D0;
    case 0x801B89D4u: goto label_801B89D4;
    case 0x801B89D8u: goto label_801B89D8;
    case 0x801B89DCu: goto label_801B89DC;
    case 0x801B89E0u: goto label_801B89E0;
    case 0x801B89E4u: goto label_801B89E4;
    case 0x801B89E8u: goto label_801B89E8;
    case 0x801B89ECu: goto label_801B89EC;
    case 0x801B89F0u: goto label_801B89F0;
    case 0x801B89F4u: goto label_801B89F4;
    case 0x801B89F8u: goto label_801B89F8;
    case 0x801B89FCu: goto label_801B89FC;
    case 0x801B8A00u: goto label_801B8A00;
    case 0x801B8A04u: goto label_801B8A04;
    case 0x801B8A08u: goto label_801B8A08;
    case 0x801B8A0Cu: goto label_801B8A0C;
    case 0x801B8A10u: goto label_801B8A10;
    case 0x801B8A14u: goto label_801B8A14;
    case 0x801B8A18u: goto label_801B8A18;
    case 0x801B8A1Cu: goto label_801B8A1C;
    case 0x801B8A20u: goto label_801B8A20;
    case 0x801B8A24u: goto label_801B8A24;
    case 0x801B8A28u: goto label_801B8A28;
    case 0x801B8A2Cu: goto label_801B8A2C;
    case 0x801B8A30u: goto label_801B8A30;
    case 0x801B8A34u: goto label_801B8A34;
    case 0x801B8A38u: goto label_801B8A38;
    case 0x801B8A3Cu: goto label_801B8A3C;
    case 0x801B8A40u: goto label_801B8A40;
    case 0x801B8A44u: goto label_801B8A44;
    case 0x801B8A48u: goto label_801B8A48;
    case 0x801B8A4Cu: goto label_801B8A4C;
    case 0x801B8A50u: goto label_801B8A50;
    case 0x801B8A54u: goto label_801B8A54;
    case 0x801B8A58u: goto label_801B8A58;
    case 0x801B8A5Cu: goto label_801B8A5C;
    case 0x801B8A60u: goto label_801B8A60;
    case 0x801B8A64u: goto label_801B8A64;
    case 0x801B8A68u: goto label_801B8A68;
    case 0x801B8A6Cu: goto label_801B8A6C;
    case 0x801B8A70u: goto label_801B8A70;
    case 0x801B8A74u: goto label_801B8A74;
    case 0x801B8A78u: goto label_801B8A78;
    case 0x801B8A7Cu: goto label_801B8A7C;
    case 0x801B8A80u: goto label_801B8A80;
    case 0x801B8A84u: goto label_801B8A84;
    case 0x801B8A88u: goto label_801B8A88;
    case 0x801B8A8Cu: goto label_801B8A8C;
    case 0x801B8A90u: goto label_801B8A90;
    case 0x801B8A94u: goto label_801B8A94;
    case 0x801B8A98u: goto label_801B8A98;
    case 0x801B8A9Cu: goto label_801B8A9C;
    case 0x801B8AA0u: goto label_801B8AA0;
    case 0x801B8AA4u: goto label_801B8AA4;
    case 0x801B8AA8u: goto label_801B8AA8;
    case 0x801B8AACu: goto label_801B8AAC;
    case 0x801B8AB0u: goto label_801B8AB0;
    case 0x801B8AB4u: goto label_801B8AB4;
    case 0x801B8AB8u: goto label_801B8AB8;
    case 0x801B8ABCu: goto label_801B8ABC;
    case 0x801B8AC0u: goto label_801B8AC0;
    case 0x801B8AC4u: goto label_801B8AC4;
    case 0x801B8AC8u: goto label_801B8AC8;
    case 0x801B8ACCu: goto label_801B8ACC;
    case 0x801B8AD0u: goto label_801B8AD0;
    case 0x801B8AD4u: goto label_801B8AD4;
    case 0x801B8AD8u: goto label_801B8AD8;
    case 0x801B8ADCu: goto label_801B8ADC;
    case 0x801B8AE0u: goto label_801B8AE0;
    case 0x801B8AE4u: goto label_801B8AE4;
    case 0x801B8AE8u: goto label_801B8AE8;
    case 0x801B8AECu: goto label_801B8AEC;
    case 0x801B8AF0u: goto label_801B8AF0;
    case 0x801B8AF4u: goto label_801B8AF4;
    case 0x801B8AF8u: goto label_801B8AF8;
    case 0x801B8AFCu: goto label_801B8AFC;
    case 0x801B8B00u: goto label_801B8B00;
    case 0x801B8B04u: goto label_801B8B04;
    case 0x801B8B08u: goto label_801B8B08;
    case 0x801B8B0Cu: goto label_801B8B0C;
    case 0x801B8B10u: goto label_801B8B10;
    case 0x801B8B14u: goto label_801B8B14;
    case 0x801B8B18u: goto label_801B8B18;
    case 0x801B8B1Cu: goto label_801B8B1C;
    case 0x801B8B20u: goto label_801B8B20;
    case 0x801B8B24u: goto label_801B8B24;
    case 0x801B8B28u: goto label_801B8B28;
    case 0x801B8B2Cu: goto label_801B8B2C;
    case 0x801B8B30u: goto label_801B8B30;
    case 0x801B8B34u: goto label_801B8B34;
    case 0x801B8B38u: goto label_801B8B38;
    case 0x801B8B3Cu: goto label_801B8B3C;
    case 0x801B8B40u: goto label_801B8B40;
    case 0x801B8B44u: goto label_801B8B44;
    case 0x801B8B48u: goto label_801B8B48;
    case 0x801B8B4Cu: goto label_801B8B4C;
    case 0x801B8B50u: goto label_801B8B50;
    case 0x801B8B54u: goto label_801B8B54;
    case 0x801B8B58u: goto label_801B8B58;
    case 0x801B8B5Cu: goto label_801B8B5C;
    case 0x801B8B60u: goto label_801B8B60;
    case 0x801B8B64u: goto label_801B8B64;
    case 0x801B8B68u: goto label_801B8B68;
    case 0x801B8B6Cu: goto label_801B8B6C;
    case 0x801B8B70u: goto label_801B8B70;
    case 0x801B8B74u: goto label_801B8B74;
    case 0x801B8B78u: goto label_801B8B78;
    case 0x801B8B7Cu: goto label_801B8B7C;
    case 0x801B8B80u: goto label_801B8B80;
    case 0x801B8B84u: goto label_801B8B84;
    case 0x801B8B88u: goto label_801B8B88;
    case 0x801B8B8Cu: goto label_801B8B8C;
    case 0x801B8B90u: goto label_801B8B90;
    case 0x801B8B94u: goto label_801B8B94;
    case 0x801B8B98u: goto label_801B8B98;
    case 0x801B8B9Cu: goto label_801B8B9C;
    case 0x801B8BA0u: goto label_801B8BA0;
    case 0x801B8BA4u: goto label_801B8BA4;
    case 0x801B8BA8u: goto label_801B8BA8;
    case 0x801B8BACu: goto label_801B8BAC;
    case 0x801B8BB0u: goto label_801B8BB0;
    case 0x801B8BB4u: goto label_801B8BB4;
    case 0x801B8BB8u: goto label_801B8BB8;
    case 0x801B8BBCu: goto label_801B8BBC;
    case 0x801B8BC0u: goto label_801B8BC0;
    case 0x801B8BC4u: goto label_801B8BC4;
    case 0x801B8BC8u: goto label_801B8BC8;
    case 0x801B8BCCu: goto label_801B8BCC;
    case 0x801B8BD0u: goto label_801B8BD0;
    case 0x801B8BD4u: goto label_801B8BD4;
    case 0x801B8BD8u: goto label_801B8BD8;
    case 0x801B8BDCu: goto label_801B8BDC;
    case 0x801B8BE0u: goto label_801B8BE0;
    case 0x801B8BE4u: goto label_801B8BE4;
    case 0x801B8BE8u: goto label_801B8BE8;
    case 0x801B8BECu: goto label_801B8BEC;
    case 0x801B8BF0u: goto label_801B8BF0;
    case 0x801B8BF4u: goto label_801B8BF4;
    case 0x801B8BF8u: goto label_801B8BF8;
    case 0x801B8BFCu: goto label_801B8BFC;
    case 0x801B8C00u: goto label_801B8C00;
    case 0x801B8C04u: goto label_801B8C04;
    case 0x801B8C08u: goto label_801B8C08;
    case 0x801B8C0Cu: goto label_801B8C0C;
    case 0x801B8C10u: goto label_801B8C10;
    case 0x801B8C14u: goto label_801B8C14;
    case 0x801B8C18u: goto label_801B8C18;
    case 0x801B8C1Cu: goto label_801B8C1C;
    case 0x801B8C20u: goto label_801B8C20;
    case 0x801B8C24u: goto label_801B8C24;
    case 0x801B8C28u: goto label_801B8C28;
    case 0x801B8C2Cu: goto label_801B8C2C;
    case 0x801B8C30u: goto label_801B8C30;
    case 0x801B8C34u: goto label_801B8C34;
    case 0x801B8C38u: goto label_801B8C38;
    case 0x801B8C3Cu: goto label_801B8C3C;
    case 0x801B8C40u: goto label_801B8C40;
    case 0x801B8C44u: goto label_801B8C44;
    case 0x801B8C48u: goto label_801B8C48;
    case 0x801B8C4Cu: goto label_801B8C4C;
    case 0x801B8C50u: goto label_801B8C50;
    case 0x801B8C54u: goto label_801B8C54;
    case 0x801B8C58u: goto label_801B8C58;
    case 0x801B8C5Cu: goto label_801B8C5C;
    case 0x801B8C60u: goto label_801B8C60;
    case 0x801B8C64u: goto label_801B8C64;
    case 0x801B8C68u: goto label_801B8C68;
    case 0x801B8C6Cu: goto label_801B8C6C;
    case 0x801B8C70u: goto label_801B8C70;
    case 0x801B8C74u: goto label_801B8C74;
    case 0x801B8C78u: goto label_801B8C78;
    case 0x801B8C7Cu: goto label_801B8C7C;
    case 0x801B8C80u: goto label_801B8C80;
    case 0x801B8C84u: goto label_801B8C84;
    case 0x801B8C88u: goto label_801B8C88;
    case 0x801B8C8Cu: goto label_801B8C8C;
    case 0x801B8C90u: goto label_801B8C90;
    case 0x801B8C94u: goto label_801B8C94;
    case 0x801B8C98u: goto label_801B8C98;
    case 0x801B8C9Cu: goto label_801B8C9C;
    case 0x801B8CA0u: goto label_801B8CA0;
    case 0x801B8CA4u: goto label_801B8CA4;
    case 0x801B8CA8u: goto label_801B8CA8;
    case 0x801B8CACu: goto label_801B8CAC;
    case 0x801B8CB0u: goto label_801B8CB0;
    case 0x801B8CB4u: goto label_801B8CB4;
    case 0x801B8CB8u: goto label_801B8CB8;
    case 0x801B8CBCu: goto label_801B8CBC;
    case 0x801B8CC0u: goto label_801B8CC0;
    case 0x801B8CC4u: goto label_801B8CC4;
    case 0x801B8CC8u: goto label_801B8CC8;
    case 0x801B8CCCu: goto label_801B8CCC;
    case 0x801B8CD0u: goto label_801B8CD0;
    case 0x801B8CD4u: goto label_801B8CD4;
    case 0x801B8CD8u: goto label_801B8CD8;
    case 0x801B8CDCu: goto label_801B8CDC;
    case 0x801B8CE0u: goto label_801B8CE0;
    case 0x801B8CE4u: goto label_801B8CE4;
    case 0x801B8CE8u: goto label_801B8CE8;
    case 0x801B8CECu: goto label_801B8CEC;
    case 0x801B8CF0u: goto label_801B8CF0;
    case 0x801B8CF4u: goto label_801B8CF4;
    case 0x801B8CF8u: goto label_801B8CF8;
    case 0x801B8CFCu: goto label_801B8CFC;
    case 0x801B8D00u: goto label_801B8D00;
    case 0x801B8D04u: goto label_801B8D04;
    case 0x801B8D08u: goto label_801B8D08;
    case 0x801B8D0Cu: goto label_801B8D0C;
    case 0x801B8D10u: goto label_801B8D10;
    case 0x801B8D14u: goto label_801B8D14;
    case 0x801B8D18u: goto label_801B8D18;
    case 0x801B8D1Cu: goto label_801B8D1C;
    case 0x801B8D20u: goto label_801B8D20;
    case 0x801B8D24u: goto label_801B8D24;
    case 0x801B8D28u: goto label_801B8D28;
    case 0x801B8D2Cu: goto label_801B8D2C;
    case 0x801B8D30u: goto label_801B8D30;
    case 0x801B8D34u: goto label_801B8D34;
    case 0x801B8D38u: goto label_801B8D38;
    case 0x801B8D3Cu: goto label_801B8D3C;
    case 0x801B8D40u: goto label_801B8D40;
    case 0x801B8D44u: goto label_801B8D44;
    case 0x801B8D48u: goto label_801B8D48;
    case 0x801B8D4Cu: goto label_801B8D4C;
    case 0x801B8D50u: goto label_801B8D50;
    case 0x801B8D54u: goto label_801B8D54;
    case 0x801B8D58u: goto label_801B8D58;
    case 0x801B8D5Cu: goto label_801B8D5C;
    case 0x801B8D60u: goto label_801B8D60;
    case 0x801B8D64u: goto label_801B8D64;
    case 0x801B8D68u: goto label_801B8D68;
    case 0x801B8D6Cu: goto label_801B8D6C;
    case 0x801B8D70u: goto label_801B8D70;
    case 0x801B8D74u: goto label_801B8D74;
    case 0x801B8D78u: goto label_801B8D78;
    case 0x801B8D7Cu: goto label_801B8D7C;
    case 0x801B8D80u: goto label_801B8D80;
    case 0x801B8D84u: goto label_801B8D84;
    case 0x801B8D88u: goto label_801B8D88;
    case 0x801B8D8Cu: goto label_801B8D8C;
    case 0x801B8D90u: goto label_801B8D90;
    case 0x801B8D94u: goto label_801B8D94;
    case 0x801B8D98u: goto label_801B8D98;
    case 0x801B8D9Cu: goto label_801B8D9C;
    case 0x801B8DA0u: goto label_801B8DA0;
    case 0x801B8DA4u: goto label_801B8DA4;
    case 0x801B8DA8u: goto label_801B8DA8;
    case 0x801B8DACu: goto label_801B8DAC;
    case 0x801B8DB0u: goto label_801B8DB0;
    case 0x801B8DB4u: goto label_801B8DB4;
    case 0x801B8DB8u: goto label_801B8DB8;
    case 0x801B8DBCu: goto label_801B8DBC;
    case 0x801B8DC0u: goto label_801B8DC0;
    case 0x801B8DC4u: goto label_801B8DC4;
    case 0x801B8DC8u: goto label_801B8DC8;
    case 0x801B8DCCu: goto label_801B8DCC;
    case 0x801B8DD0u: goto label_801B8DD0;
    case 0x801B8DD4u: goto label_801B8DD4;
    case 0x801B8DD8u: goto label_801B8DD8;
    case 0x801B8DDCu: goto label_801B8DDC;
    case 0x801B8DE0u: goto label_801B8DE0;
    case 0x801B8DE4u: goto label_801B8DE4;
    case 0x801B8DE8u: goto label_801B8DE8;
    case 0x801B8DECu: goto label_801B8DEC;
    case 0x801B8DF0u: goto label_801B8DF0;
    case 0x801B8DF4u: goto label_801B8DF4;
    case 0x801B8DF8u: goto label_801B8DF8;
    case 0x801B8DFCu: goto label_801B8DFC;
    case 0x801B8E00u: goto label_801B8E00;
    case 0x801B8E04u: goto label_801B8E04;
    case 0x801B8E08u: goto label_801B8E08;
    case 0x801B8E0Cu: goto label_801B8E0C;
    case 0x801B8E10u: goto label_801B8E10;
    case 0x801B8E14u: goto label_801B8E14;
    case 0x801B8E18u: goto label_801B8E18;
    case 0x801B8E1Cu: goto label_801B8E1C;
    case 0x801B8E20u: goto label_801B8E20;
    case 0x801B8E24u: goto label_801B8E24;
    case 0x801B8E28u: goto label_801B8E28;
    case 0x801B8E2Cu: goto label_801B8E2C;
    case 0x801B8E30u: goto label_801B8E30;
    case 0x801B8E34u: goto label_801B8E34;
    case 0x801B8E38u: goto label_801B8E38;
    case 0x801B8E3Cu: goto label_801B8E3C;
    case 0x801B8E40u: goto label_801B8E40;
    case 0x801B8E44u: goto label_801B8E44;
    case 0x801B8E48u: goto label_801B8E48;
    case 0x801B8E4Cu: goto label_801B8E4C;
    case 0x801B8E50u: goto label_801B8E50;
    case 0x801B8E54u: goto label_801B8E54;
    case 0x801B8E58u: goto label_801B8E58;
    case 0x801B8E5Cu: goto label_801B8E5C;
    case 0x801B8E60u: goto label_801B8E60;
    case 0x801B8E64u: goto label_801B8E64;
    case 0x801B8E68u: goto label_801B8E68;
    case 0x801B8E6Cu: goto label_801B8E6C;
    case 0x801B8E70u: goto label_801B8E70;
    case 0x801B8E74u: goto label_801B8E74;
    case 0x801B8E78u: goto label_801B8E78;
    case 0x801B8E7Cu: goto label_801B8E7C;
    case 0x801B8E80u: goto label_801B8E80;
    case 0x801B8E84u: goto label_801B8E84;
    case 0x801B8E88u: goto label_801B8E88;
    case 0x801B8E8Cu: goto label_801B8E8C;
    case 0x801B8E90u: goto label_801B8E90;
    case 0x801B8E94u: goto label_801B8E94;
    case 0x801B8E98u: goto label_801B8E98;
    case 0x801B8E9Cu: goto label_801B8E9C;
    case 0x801B8EA0u: goto label_801B8EA0;
    case 0x801B8EA4u: goto label_801B8EA4;
    case 0x801B8EA8u: goto label_801B8EA8;
    case 0x801B8EACu: goto label_801B8EAC;
    case 0x801B8EB0u: goto label_801B8EB0;
    case 0x801B8EB4u: goto label_801B8EB4;
    case 0x801B8EB8u: goto label_801B8EB8;
    case 0x801B8EBCu: goto label_801B8EBC;
    case 0x801B8EC0u: goto label_801B8EC0;
    case 0x801B8EC4u: goto label_801B8EC4;
    case 0x801B8EC8u: goto label_801B8EC8;
    case 0x801B8ECCu: goto label_801B8ECC;
    case 0x801B8ED0u: goto label_801B8ED0;
    case 0x801B8ED4u: goto label_801B8ED4;
    case 0x801B8ED8u: goto label_801B8ED8;
    case 0x801B8EDCu: goto label_801B8EDC;
    case 0x801B8EE0u: goto label_801B8EE0;
    case 0x801B8EE4u: goto label_801B8EE4;
    case 0x801B8EE8u: goto label_801B8EE8;
    case 0x801B8EECu: goto label_801B8EEC;
    case 0x801B8EF0u: goto label_801B8EF0;
    case 0x801B8EF4u: goto label_801B8EF4;
    case 0x801B8EF8u: goto label_801B8EF8;
    case 0x801B8EFCu: goto label_801B8EFC;
    case 0x801B8F00u: goto label_801B8F00;
    case 0x801B8F04u: goto label_801B8F04;
    case 0x801B8F08u: goto label_801B8F08;
    case 0x801B8F0Cu: goto label_801B8F0C;
    case 0x801B8F10u: goto label_801B8F10;
    case 0x801B8F14u: goto label_801B8F14;
    case 0x801B8F18u: goto label_801B8F18;
    case 0x801B8F1Cu: goto label_801B8F1C;
    case 0x801B8F20u: goto label_801B8F20;
    case 0x801B8F24u: goto label_801B8F24;
    case 0x801B8F28u: goto label_801B8F28;
    case 0x801B8F2Cu: goto label_801B8F2C;
    case 0x801B8F30u: goto label_801B8F30;
    case 0x801B8F34u: goto label_801B8F34;
    case 0x801B8F38u: goto label_801B8F38;
    case 0x801B8F3Cu: goto label_801B8F3C;
    case 0x801B8F40u: goto label_801B8F40;
    case 0x801B8F44u: goto label_801B8F44;
    case 0x801B8F48u: goto label_801B8F48;
    case 0x801B8F4Cu: goto label_801B8F4C;
    case 0x801B8F50u: goto label_801B8F50;
    case 0x801B8F54u: goto label_801B8F54;
    case 0x801B8F58u: goto label_801B8F58;
    case 0x801B8F5Cu: goto label_801B8F5C;
    case 0x801B8F60u: goto label_801B8F60;
    case 0x801B8F64u: goto label_801B8F64;
    case 0x801B8F68u: goto label_801B8F68;
    case 0x801B8F6Cu: goto label_801B8F6C;
    case 0x801B8F70u: goto label_801B8F70;
    case 0x801B8F74u: goto label_801B8F74;
    case 0x801B8F78u: goto label_801B8F78;
    case 0x801B8F7Cu: goto label_801B8F7C;
    case 0x801B8F80u: goto label_801B8F80;
    case 0x801B8F84u: goto label_801B8F84;
    case 0x801B8F88u: goto label_801B8F88;
    case 0x801B8F8Cu: goto label_801B8F8C;
    case 0x801B8F90u: goto label_801B8F90;
    case 0x801B8F94u: goto label_801B8F94;
    case 0x801B8F98u: goto label_801B8F98;
    case 0x801B8F9Cu: goto label_801B8F9C;
    case 0x801B8FA0u: goto label_801B8FA0;
    case 0x801B8FA4u: goto label_801B8FA4;
    case 0x801B8FA8u: goto label_801B8FA8;
    case 0x801B8FACu: goto label_801B8FAC;
    case 0x801B8FB0u: goto label_801B8FB0;
    case 0x801B8FB4u: goto label_801B8FB4;
    case 0x801B8FB8u: goto label_801B8FB8;
    case 0x801B8FBCu: goto label_801B8FBC;
    case 0x801B8FC0u: goto label_801B8FC0;
    case 0x801B8FC4u: goto label_801B8FC4;
    case 0x801B8FC8u: goto label_801B8FC8;
    case 0x801B8FCCu: goto label_801B8FCC;
    case 0x801B8FD0u: goto label_801B8FD0;
    case 0x801B8FD4u: goto label_801B8FD4;
    case 0x801B8FD8u: goto label_801B8FD8;
    case 0x801B8FDCu: goto label_801B8FDC;
    case 0x801B8FE0u: goto label_801B8FE0;
    case 0x801B8FE4u: goto label_801B8FE4;
    case 0x801B8FE8u: goto label_801B8FE8;
    case 0x801B8FECu: goto label_801B8FEC;
    case 0x801B8FF0u: goto label_801B8FF0;
    case 0x801B8FF4u: goto label_801B8FF4;
    case 0x801B8FF8u: goto label_801B8FF8;
    case 0x801B8FFCu: goto label_801B8FFC;
    case 0x801B9000u: goto label_801B9000;
    case 0x801B9004u: goto label_801B9004;
    case 0x801B9008u: goto label_801B9008;
    case 0x801B900Cu: goto label_801B900C;
    case 0x801B9010u: goto label_801B9010;
    case 0x801B9014u: goto label_801B9014;
    case 0x801B9018u: goto label_801B9018;
    case 0x801B901Cu: goto label_801B901C;
    case 0x801B9020u: goto label_801B9020;
    case 0x801B9024u: goto label_801B9024;
    case 0x801B9028u: goto label_801B9028;
    case 0x801B902Cu: goto label_801B902C;
    case 0x801B9030u: goto label_801B9030;
    case 0x801B9034u: goto label_801B9034;
    case 0x801B9038u: goto label_801B9038;
    case 0x801B903Cu: goto label_801B903C;
    case 0x801B9040u: goto label_801B9040;
    case 0x801B9044u: goto label_801B9044;
    case 0x801B9048u: goto label_801B9048;
    case 0x801B904Cu: goto label_801B904C;
    case 0x801B9050u: goto label_801B9050;
    case 0x801B9054u: goto label_801B9054;
    case 0x801B9058u: goto label_801B9058;
    case 0x801B905Cu: goto label_801B905C;
    case 0x801B9060u: goto label_801B9060;
    case 0x801B9064u: goto label_801B9064;
    case 0x801B9068u: goto label_801B9068;
    case 0x801B906Cu: goto label_801B906C;
    case 0x801B9070u: goto label_801B9070;
    case 0x801B9074u: goto label_801B9074;
    case 0x801B9078u: goto label_801B9078;
    case 0x801B907Cu: goto label_801B907C;
    case 0x801B9080u: goto label_801B9080;
    case 0x801B9084u: goto label_801B9084;
    case 0x801B9088u: goto label_801B9088;
    case 0x801B908Cu: goto label_801B908C;
    case 0x801B9090u: goto label_801B9090;
    case 0x801B9094u: goto label_801B9094;
    case 0x801B9098u: goto label_801B9098;
    case 0x801B909Cu: goto label_801B909C;
    case 0x801B90A0u: goto label_801B90A0;
    case 0x801B90A4u: goto label_801B90A4;
    case 0x801B90A8u: goto label_801B90A8;
    case 0x801B90ACu: goto label_801B90AC;
    case 0x801B90B0u: goto label_801B90B0;
    case 0x801B90B4u: goto label_801B90B4;
    case 0x801B90B8u: goto label_801B90B8;
    case 0x801B90BCu: goto label_801B90BC;
    case 0x801B90C0u: goto label_801B90C0;
    case 0x801B90C4u: goto label_801B90C4;
    case 0x801B90C8u: goto label_801B90C8;
    case 0x801B90CCu: goto label_801B90CC;
    case 0x801B90D0u: goto label_801B90D0;
    case 0x801B90D4u: goto label_801B90D4;
    case 0x801B90D8u: goto label_801B90D8;
    case 0x801B90DCu: goto label_801B90DC;
    case 0x801B90E0u: goto label_801B90E0;
    case 0x801B90E4u: goto label_801B90E4;
    case 0x801B90E8u: goto label_801B90E8;
    case 0x801B90ECu: goto label_801B90EC;
    case 0x801B90F0u: goto label_801B90F0;
    case 0x801B90F4u: goto label_801B90F4;
    case 0x801B90F8u: goto label_801B90F8;
    case 0x801B90FCu: goto label_801B90FC;
    case 0x801B9100u: goto label_801B9100;
    case 0x801B9104u: goto label_801B9104;
    case 0x801B9108u: goto label_801B9108;
    case 0x801B910Cu: goto label_801B910C;
    case 0x801B9110u: goto label_801B9110;
    case 0x801B9114u: goto label_801B9114;
    case 0x801B9118u: goto label_801B9118;
    case 0x801B911Cu: goto label_801B911C;
    case 0x801B9120u: goto label_801B9120;
    case 0x801B9124u: goto label_801B9124;
    case 0x801B9128u: goto label_801B9128;
    case 0x801B912Cu: goto label_801B912C;
    case 0x801B9130u: goto label_801B9130;
    case 0x801B9134u: goto label_801B9134;
    case 0x801B9138u: goto label_801B9138;
    case 0x801B913Cu: goto label_801B913C;
    case 0x801B9140u: goto label_801B9140;
    case 0x801B9144u: goto label_801B9144;
    case 0x801B9148u: goto label_801B9148;
    case 0x801B914Cu: goto label_801B914C;
    case 0x801B9150u: goto label_801B9150;
    case 0x801B9154u: goto label_801B9154;
    case 0x801B9158u: goto label_801B9158;
    case 0x801B915Cu: goto label_801B915C;
    case 0x801B9160u: goto label_801B9160;
    case 0x801B9164u: goto label_801B9164;
    case 0x801B9168u: goto label_801B9168;
    case 0x801B916Cu: goto label_801B916C;
    case 0x801B9170u: goto label_801B9170;
    case 0x801B9174u: goto label_801B9174;
    case 0x801B9178u: goto label_801B9178;
    case 0x801B917Cu: goto label_801B917C;
    case 0x801B9180u: goto label_801B9180;
    case 0x801B9184u: goto label_801B9184;
    case 0x801B9188u: goto label_801B9188;
    case 0x801B918Cu: goto label_801B918C;
    case 0x801B9190u: goto label_801B9190;
    case 0x801B9194u: goto label_801B9194;
    case 0x801B9198u: goto label_801B9198;
    case 0x801B919Cu: goto label_801B919C;
    case 0x801B91A0u: goto label_801B91A0;
    case 0x801B91A4u: goto label_801B91A4;
    case 0x801B91A8u: goto label_801B91A8;
    case 0x801B91ACu: goto label_801B91AC;
    case 0x801B91B0u: goto label_801B91B0;
    case 0x801B91B4u: goto label_801B91B4;
    case 0x801B91B8u: goto label_801B91B8;
    case 0x801B91BCu: goto label_801B91BC;
    case 0x801B91C0u: goto label_801B91C0;
    case 0x801B91C4u: goto label_801B91C4;
    case 0x801B91C8u: goto label_801B91C8;
    case 0x801B91CCu: goto label_801B91CC;
    case 0x801B91D0u: goto label_801B91D0;
    case 0x801B91D4u: goto label_801B91D4;
    case 0x801B91D8u: goto label_801B91D8;
    case 0x801B91DCu: goto label_801B91DC;
    case 0x801B91E0u: goto label_801B91E0;
    case 0x801B91E4u: goto label_801B91E4;
    case 0x801B91E8u: goto label_801B91E8;
    case 0x801B91ECu: goto label_801B91EC;
    case 0x801B91F0u: goto label_801B91F0;
    case 0x801B91F4u: goto label_801B91F4;
    case 0x801B91F8u: goto label_801B91F8;
    case 0x801B91FCu: goto label_801B91FC;
    case 0x801B9200u: goto label_801B9200;
    case 0x801B9204u: goto label_801B9204;
    case 0x801B9208u: goto label_801B9208;
    case 0x801B920Cu: goto label_801B920C;
    case 0x801B9210u: goto label_801B9210;
    case 0x801B9214u: goto label_801B9214;
    case 0x801B9218u: goto label_801B9218;
    case 0x801B921Cu: goto label_801B921C;
    case 0x801B9220u: goto label_801B9220;
    case 0x801B9224u: goto label_801B9224;
    case 0x801B9228u: goto label_801B9228;
    case 0x801B922Cu: goto label_801B922C;
    case 0x801B9230u: goto label_801B9230;
    case 0x801B9234u: goto label_801B9234;
    case 0x801B9238u: goto label_801B9238;
    case 0x801B923Cu: goto label_801B923C;
    case 0x801B9240u: goto label_801B9240;
    case 0x801B9244u: goto label_801B9244;
    case 0x801B9248u: goto label_801B9248;
    case 0x801B924Cu: goto label_801B924C;
    case 0x801B9250u: goto label_801B9250;
    case 0x801B9254u: goto label_801B9254;
    case 0x801B9258u: goto label_801B9258;
    case 0x801B925Cu: goto label_801B925C;
    case 0x801B9260u: goto label_801B9260;
    case 0x801B9264u: goto label_801B9264;
    case 0x801B9268u: goto label_801B9268;
    case 0x801B926Cu: goto label_801B926C;
    case 0x801B9270u: goto label_801B9270;
    case 0x801B9274u: goto label_801B9274;
    case 0x801B9278u: goto label_801B9278;
    case 0x801B927Cu: goto label_801B927C;
    case 0x801B9280u: goto label_801B9280;
    case 0x801B9284u: goto label_801B9284;
    case 0x801B9288u: goto label_801B9288;
    case 0x801B928Cu: goto label_801B928C;
    case 0x801B9290u: goto label_801B9290;
    case 0x801B9294u: goto label_801B9294;
    case 0x801B9298u: goto label_801B9298;
    case 0x801B929Cu: goto label_801B929C;
    case 0x801B92A0u: goto label_801B92A0;
    case 0x801B92A4u: goto label_801B92A4;
    case 0x801B92A8u: goto label_801B92A8;
    case 0x801B92ACu: goto label_801B92AC;
    case 0x801B92B0u: goto label_801B92B0;
    case 0x801B92B4u: goto label_801B92B4;
    case 0x801B92B8u: goto label_801B92B8;
    case 0x801B92BCu: goto label_801B92BC;
    case 0x801B92C0u: goto label_801B92C0;
    case 0x801B92C4u: goto label_801B92C4;
    case 0x801B92C8u: goto label_801B92C8;
    case 0x801B92CCu: goto label_801B92CC;
    case 0x801B92D0u: goto label_801B92D0;
    case 0x801B92D4u: goto label_801B92D4;
    case 0x801B92D8u: goto label_801B92D8;
    case 0x801B92DCu: goto label_801B92DC;
    case 0x801B92E0u: goto label_801B92E0;
    case 0x801B92E4u: goto label_801B92E4;
    case 0x801B92E8u: goto label_801B92E8;
    case 0x801B92ECu: goto label_801B92EC;
    case 0x801B92F0u: goto label_801B92F0;
    case 0x801B92F4u: goto label_801B92F4;
    case 0x801B92F8u: goto label_801B92F8;
    case 0x801B92FCu: goto label_801B92FC;
    case 0x801B9300u: goto label_801B9300;
    case 0x801B9304u: goto label_801B9304;
    case 0x801B9308u: goto label_801B9308;
    case 0x801B930Cu: goto label_801B930C;
    case 0x801B9310u: goto label_801B9310;
    case 0x801B9314u: goto label_801B9314;
    case 0x801B9318u: goto label_801B9318;
    case 0x801B931Cu: goto label_801B931C;
    case 0x801B9320u: goto label_801B9320;
    case 0x801B9324u: goto label_801B9324;
    case 0x801B9328u: goto label_801B9328;
    case 0x801B932Cu: goto label_801B932C;
    case 0x801B9330u: goto label_801B9330;
    case 0x801B9334u: goto label_801B9334;
    case 0x801B9338u: goto label_801B9338;
    case 0x801B933Cu: goto label_801B933C;
    case 0x801B9340u: goto label_801B9340;
    case 0x801B9344u: goto label_801B9344;
    case 0x801B9348u: goto label_801B9348;
    case 0x801B934Cu: goto label_801B934C;
    case 0x801B9350u: goto label_801B9350;
    case 0x801B9354u: goto label_801B9354;
    case 0x801B9358u: goto label_801B9358;
    case 0x801B935Cu: goto label_801B935C;
    case 0x801B9360u: goto label_801B9360;
    case 0x801B9364u: goto label_801B9364;
    case 0x801B9368u: goto label_801B9368;
    case 0x801B936Cu: goto label_801B936C;
    case 0x801B9370u: goto label_801B9370;
    case 0x801B9374u: goto label_801B9374;
    case 0x801B9378u: goto label_801B9378;
    case 0x801B937Cu: goto label_801B937C;
    case 0x801B9380u: goto label_801B9380;
    case 0x801B9384u: goto label_801B9384;
    case 0x801B9388u: goto label_801B9388;
    case 0x801B938Cu: goto label_801B938C;
    case 0x801B9390u: goto label_801B9390;
    case 0x801B9394u: goto label_801B9394;
    case 0x801B9398u: goto label_801B9398;
    case 0x801B939Cu: goto label_801B939C;
    case 0x801B93A0u: goto label_801B93A0;
    case 0x801B93A4u: goto label_801B93A4;
    case 0x801B93A8u: goto label_801B93A8;
    case 0x801B93ACu: goto label_801B93AC;
    case 0x801B93B0u: goto label_801B93B0;
    case 0x801B93B4u: goto label_801B93B4;
    case 0x801B93B8u: goto label_801B93B8;
    case 0x801B93BCu: goto label_801B93BC;
    case 0x801B93C0u: goto label_801B93C0;
    case 0x801B93C4u: goto label_801B93C4;
    case 0x801B93C8u: goto label_801B93C8;
    case 0x801B93CCu: goto label_801B93CC;
    case 0x801B93D0u: goto label_801B93D0;
    case 0x801B93D4u: goto label_801B93D4;
    case 0x801B93D8u: goto label_801B93D8;
    case 0x801B93DCu: goto label_801B93DC;
    case 0x801B93E0u: goto label_801B93E0;
    case 0x801B93E4u: goto label_801B93E4;
    case 0x801B93E8u: goto label_801B93E8;
    case 0x801B93ECu: goto label_801B93EC;
    case 0x801B93F0u: goto label_801B93F0;
    case 0x801B93F4u: goto label_801B93F4;
    case 0x801B93F8u: goto label_801B93F8;
    case 0x801B93FCu: goto label_801B93FC;
    case 0x801B9400u: goto label_801B9400;
    case 0x801B9404u: goto label_801B9404;
    case 0x801B9408u: goto label_801B9408;
    case 0x801B940Cu: goto label_801B940C;
    case 0x801B9410u: goto label_801B9410;
    case 0x801B9414u: goto label_801B9414;
    case 0x801B9418u: goto label_801B9418;
    case 0x801B941Cu: goto label_801B941C;
    case 0x801B9420u: goto label_801B9420;
    case 0x801B9424u: goto label_801B9424;
    case 0x801B9428u: goto label_801B9428;
    case 0x801B942Cu: goto label_801B942C;
    case 0x801B9430u: goto label_801B9430;
    case 0x801B9434u: goto label_801B9434;
    case 0x801B9438u: goto label_801B9438;
    case 0x801B943Cu: goto label_801B943C;
    case 0x801B9440u: goto label_801B9440;
    case 0x801B9444u: goto label_801B9444;
    case 0x801B9448u: goto label_801B9448;
    case 0x801B944Cu: goto label_801B944C;
    case 0x801B9450u: goto label_801B9450;
    case 0x801B9454u: goto label_801B9454;
    case 0x801B9458u: goto label_801B9458;
    case 0x801B945Cu: goto label_801B945C;
    case 0x801B9460u: goto label_801B9460;
    case 0x801B9464u: goto label_801B9464;
    case 0x801B9468u: goto label_801B9468;
    case 0x801B946Cu: goto label_801B946C;
    case 0x801B9470u: goto label_801B9470;
    case 0x801B9474u: goto label_801B9474;
    case 0x801B9478u: goto label_801B9478;
    case 0x801B947Cu: goto label_801B947C;
    case 0x801B9480u: goto label_801B9480;
    case 0x801B9484u: goto label_801B9484;
    case 0x801B9488u: goto label_801B9488;
    case 0x801B948Cu: goto label_801B948C;
    case 0x801B9490u: goto label_801B9490;
    case 0x801B9494u: goto label_801B9494;
    case 0x801B9498u: goto label_801B9498;
    case 0x801B949Cu: goto label_801B949C;
    case 0x801B94A0u: goto label_801B94A0;
    case 0x801B94A4u: goto label_801B94A4;
    case 0x801B94A8u: goto label_801B94A8;
    case 0x801B94ACu: goto label_801B94AC;
    case 0x801B94B0u: goto label_801B94B0;
    case 0x801B94B4u: goto label_801B94B4;
    case 0x801B94B8u: goto label_801B94B8;
    case 0x801B94BCu: goto label_801B94BC;
    case 0x801B94C0u: goto label_801B94C0;
    case 0x801B94C4u: goto label_801B94C4;
    case 0x801B94C8u: goto label_801B94C8;
    case 0x801B94CCu: goto label_801B94CC;
    case 0x801B94D0u: goto label_801B94D0;
    case 0x801B94D4u: goto label_801B94D4;
    case 0x801B94D8u: goto label_801B94D8;
    case 0x801B94DCu: goto label_801B94DC;
    case 0x801B94E0u: goto label_801B94E0;
    case 0x801B94E4u: goto label_801B94E4;
    case 0x801B94E8u: goto label_801B94E8;
    case 0x801B94ECu: goto label_801B94EC;
    case 0x801B94F0u: goto label_801B94F0;
    case 0x801B94F4u: goto label_801B94F4;
    case 0x801B94F8u: goto label_801B94F8;
    case 0x801B94FCu: goto label_801B94FC;
    case 0x801B9500u: goto label_801B9500;
    case 0x801B9504u: goto label_801B9504;
    case 0x801B9508u: goto label_801B9508;
    case 0x801B950Cu: goto label_801B950C;
    case 0x801B9510u: goto label_801B9510;
    case 0x801B9514u: goto label_801B9514;
    case 0x801B9518u: goto label_801B9518;
    case 0x801B951Cu: goto label_801B951C;
    case 0x801B9520u: goto label_801B9520;
    case 0x801B9524u: goto label_801B9524;
    case 0x801B9528u: goto label_801B9528;
    case 0x801B952Cu: goto label_801B952C;
    case 0x801B9530u: goto label_801B9530;
    case 0x801B9534u: goto label_801B9534;
    case 0x801B9538u: goto label_801B9538;
    case 0x801B953Cu: goto label_801B953C;
    case 0x801B9540u: goto label_801B9540;
    case 0x801B9544u: goto label_801B9544;
    case 0x801B9548u: goto label_801B9548;
    case 0x801B954Cu: goto label_801B954C;
    case 0x801B9550u: goto label_801B9550;
    case 0x801B9554u: goto label_801B9554;
    case 0x801B9558u: goto label_801B9558;
    case 0x801B955Cu: goto label_801B955C;
    case 0x801B9560u: goto label_801B9560;
    case 0x801B9564u: goto label_801B9564;
    case 0x801B9568u: goto label_801B9568;
    case 0x801B956Cu: goto label_801B956C;
    case 0x801B9570u: goto label_801B9570;
    case 0x801B9574u: goto label_801B9574;
    case 0x801B9578u: goto label_801B9578;
    case 0x801B957Cu: goto label_801B957C;
    case 0x801B9580u: goto label_801B9580;
    case 0x801B9584u: goto label_801B9584;
    case 0x801B9588u: goto label_801B9588;
    case 0x801B958Cu: goto label_801B958C;
    case 0x801B9590u: goto label_801B9590;
    case 0x801B9594u: goto label_801B9594;
    case 0x801B9598u: goto label_801B9598;
    case 0x801B959Cu: goto label_801B959C;
    case 0x801B95A0u: goto label_801B95A0;
    case 0x801B95A4u: goto label_801B95A4;
    case 0x801B95A8u: goto label_801B95A8;
    case 0x801B95ACu: goto label_801B95AC;
    case 0x801B95B0u: goto label_801B95B0;
    case 0x801B95B4u: goto label_801B95B4;
    case 0x801B95B8u: goto label_801B95B8;
    case 0x801B95BCu: goto label_801B95BC;
    case 0x801B95C0u: goto label_801B95C0;
    case 0x801B95C4u: goto label_801B95C4;
    case 0x801B95C8u: goto label_801B95C8;
    case 0x801B95CCu: goto label_801B95CC;
    case 0x801B95D0u: goto label_801B95D0;
    case 0x801B95D4u: goto label_801B95D4;
    case 0x801B95D8u: goto label_801B95D8;
    case 0x801B95DCu: goto label_801B95DC;
    case 0x801B95E0u: goto label_801B95E0;
    case 0x801B95E4u: goto label_801B95E4;
    case 0x801B95E8u: goto label_801B95E8;
    case 0x801B95ECu: goto label_801B95EC;
    case 0x801B95F0u: goto label_801B95F0;
    case 0x801B95F4u: goto label_801B95F4;
    case 0x801B95F8u: goto label_801B95F8;
    case 0x801B95FCu: goto label_801B95FC;
    case 0x801B9600u: goto label_801B9600;
    case 0x801B9604u: goto label_801B9604;
    case 0x801B9608u: goto label_801B9608;
    case 0x801B960Cu: goto label_801B960C;
    case 0x801B9610u: goto label_801B9610;
    case 0x801B9614u: goto label_801B9614;
    case 0x801B9618u: goto label_801B9618;
    case 0x801B961Cu: goto label_801B961C;
    case 0x801B9620u: goto label_801B9620;
    case 0x801B9624u: goto label_801B9624;
    case 0x801B9628u: goto label_801B9628;
    case 0x801B962Cu: goto label_801B962C;
    case 0x801B9630u: goto label_801B9630;
    case 0x801B9634u: goto label_801B9634;
    case 0x801B9638u: goto label_801B9638;
    case 0x801B963Cu: goto label_801B963C;
    case 0x801B9640u: goto label_801B9640;
    case 0x801B9644u: goto label_801B9644;
    case 0x801B9648u: goto label_801B9648;
    case 0x801B964Cu: goto label_801B964C;
    case 0x801B9650u: goto label_801B9650;
    case 0x801B9654u: goto label_801B9654;
    case 0x801B9658u: goto label_801B9658;
    case 0x801B965Cu: goto label_801B965C;
    case 0x801B9660u: goto label_801B9660;
    case 0x801B9664u: goto label_801B9664;
    case 0x801B9668u: goto label_801B9668;
    case 0x801B966Cu: goto label_801B966C;
    case 0x801B9670u: goto label_801B9670;
    case 0x801B9674u: goto label_801B9674;
    case 0x801B9678u: goto label_801B9678;
    case 0x801B967Cu: goto label_801B967C;
    case 0x801B9680u: goto label_801B9680;
    case 0x801B9684u: goto label_801B9684;
    case 0x801B9688u: goto label_801B9688;
    case 0x801B968Cu: goto label_801B968C;
    case 0x801B9690u: goto label_801B9690;
    case 0x801B9694u: goto label_801B9694;
    case 0x801B9698u: goto label_801B9698;
    case 0x801B969Cu: goto label_801B969C;
    case 0x801B96A0u: goto label_801B96A0;
    case 0x801B96A4u: goto label_801B96A4;
    case 0x801B96A8u: goto label_801B96A8;
    case 0x801B96ACu: goto label_801B96AC;
    case 0x801B96B0u: goto label_801B96B0;
    case 0x801B96B4u: goto label_801B96B4;
    case 0x801B96B8u: goto label_801B96B8;
    case 0x801B96BCu: goto label_801B96BC;
    case 0x801B96C0u: goto label_801B96C0;
    case 0x801B96C4u: goto label_801B96C4;
    case 0x801B96C8u: goto label_801B96C8;
    case 0x801B96CCu: goto label_801B96CC;
    case 0x801B96D0u: goto label_801B96D0;
    case 0x801B96D4u: goto label_801B96D4;
    case 0x801B96D8u: goto label_801B96D8;
    case 0x801B96DCu: goto label_801B96DC;
    case 0x801B96E0u: goto label_801B96E0;
    case 0x801B96E4u: goto label_801B96E4;
    case 0x801B96E8u: goto label_801B96E8;
    case 0x801B96ECu: goto label_801B96EC;
    case 0x801B96F0u: goto label_801B96F0;
    case 0x801B96F4u: goto label_801B96F4;
    case 0x801B96F8u: goto label_801B96F8;
    case 0x801B96FCu: goto label_801B96FC;
    case 0x801B9700u: goto label_801B9700;
    case 0x801B9704u: goto label_801B9704;
    case 0x801B9708u: goto label_801B9708;
    case 0x801B970Cu: goto label_801B970C;
    case 0x801B9710u: goto label_801B9710;
    case 0x801B9714u: goto label_801B9714;
    case 0x801B9718u: goto label_801B9718;
    case 0x801B971Cu: goto label_801B971C;
    case 0x801B9720u: goto label_801B9720;
    case 0x801B9724u: goto label_801B9724;
    case 0x801B9728u: goto label_801B9728;
    case 0x801B972Cu: goto label_801B972C;
    case 0x801B9730u: goto label_801B9730;
    case 0x801B9734u: goto label_801B9734;
    case 0x801B9738u: goto label_801B9738;
    case 0x801B973Cu: goto label_801B973C;
    case 0x801B9740u: goto label_801B9740;
    case 0x801B9744u: goto label_801B9744;
    case 0x801B9748u: goto label_801B9748;
    case 0x801B974Cu: goto label_801B974C;
    case 0x801B9750u: goto label_801B9750;
    case 0x801B9754u: goto label_801B9754;
    case 0x801B9758u: goto label_801B9758;
    case 0x801B975Cu: goto label_801B975C;
    case 0x801B9760u: goto label_801B9760;
    case 0x801B9764u: goto label_801B9764;
    case 0x801B9768u: goto label_801B9768;
    case 0x801B976Cu: goto label_801B976C;
    case 0x801B9770u: goto label_801B9770;
    case 0x801B9774u: goto label_801B9774;
    case 0x801B9778u: goto label_801B9778;
    case 0x801B977Cu: goto label_801B977C;
    case 0x801B9780u: goto label_801B9780;
    case 0x801B9784u: goto label_801B9784;
    case 0x801B9788u: goto label_801B9788;
    case 0x801B978Cu: goto label_801B978C;
    case 0x801B9790u: goto label_801B9790;
    case 0x801B9794u: goto label_801B9794;
    case 0x801B9798u: goto label_801B9798;
    case 0x801B979Cu: goto label_801B979C;
    case 0x801B97A0u: goto label_801B97A0;
    case 0x801B97A4u: goto label_801B97A4;
    case 0x801B97A8u: goto label_801B97A8;
    case 0x801B97ACu: goto label_801B97AC;
    case 0x801B97B0u: goto label_801B97B0;
    case 0x801B97B4u: goto label_801B97B4;
    case 0x801B97B8u: goto label_801B97B8;
    case 0x801B97BCu: goto label_801B97BC;
    case 0x801B97C0u: goto label_801B97C0;
    case 0x801B97C4u: goto label_801B97C4;
    case 0x801B97C8u: goto label_801B97C8;
    case 0x801B97CCu: goto label_801B97CC;
    case 0x801B97D0u: goto label_801B97D0;
    case 0x801B97D4u: goto label_801B97D4;
    case 0x801B97D8u: goto label_801B97D8;
    case 0x801B97DCu: goto label_801B97DC;
    case 0x801B97E0u: goto label_801B97E0;
    case 0x801B97E4u: goto label_801B97E4;
    case 0x801B97E8u: goto label_801B97E8;
    case 0x801B97ECu: goto label_801B97EC;
    case 0x801B97F0u: goto label_801B97F0;
    case 0x801B97F4u: goto label_801B97F4;
    case 0x801B97F8u: goto label_801B97F8;
    case 0x801B97FCu: goto label_801B97FC;
    case 0x801B9800u: goto label_801B9800;
    case 0x801B9804u: goto label_801B9804;
    case 0x801B9808u: goto label_801B9808;
    case 0x801B980Cu: goto label_801B980C;
    case 0x801B9810u: goto label_801B9810;
    case 0x801B9814u: goto label_801B9814;
    case 0x801B9818u: goto label_801B9818;
    case 0x801B981Cu: goto label_801B981C;
    case 0x801B9820u: goto label_801B9820;
    case 0x801B9824u: goto label_801B9824;
    case 0x801B9828u: goto label_801B9828;
    case 0x801B982Cu: goto label_801B982C;
    case 0x801B9830u: goto label_801B9830;
    case 0x801B9834u: goto label_801B9834;
    case 0x801B9838u: goto label_801B9838;
    case 0x801B983Cu: goto label_801B983C;
    case 0x801B9840u: goto label_801B9840;
    case 0x801B9844u: goto label_801B9844;
    case 0x801B9848u: goto label_801B9848;
    case 0x801B984Cu: goto label_801B984C;
    case 0x801B9850u: goto label_801B9850;
    case 0x801B9854u: goto label_801B9854;
    case 0x801B9858u: goto label_801B9858;
    case 0x801B985Cu: goto label_801B985C;
    case 0x801B9860u: goto label_801B9860;
    case 0x801B9864u: goto label_801B9864;
    case 0x801B9868u: goto label_801B9868;
    case 0x801B986Cu: goto label_801B986C;
    case 0x801B9870u: goto label_801B9870;
    case 0x801B9874u: goto label_801B9874;
    case 0x801B9878u: goto label_801B9878;
    case 0x801B987Cu: goto label_801B987C;
    case 0x801B9880u: goto label_801B9880;
    case 0x801B9884u: goto label_801B9884;
    case 0x801B9888u: goto label_801B9888;
    case 0x801B988Cu: goto label_801B988C;
    case 0x801B9890u: goto label_801B9890;
    case 0x801B9894u: goto label_801B9894;
    case 0x801B9898u: goto label_801B9898;
    case 0x801B989Cu: goto label_801B989C;
    case 0x801B98A0u: goto label_801B98A0;
    case 0x801B98A4u: goto label_801B98A4;
    case 0x801B98A8u: goto label_801B98A8;
    case 0x801B98ACu: goto label_801B98AC;
    case 0x801B98B0u: goto label_801B98B0;
    case 0x801B98B4u: goto label_801B98B4;
    case 0x801B98B8u: goto label_801B98B8;
    case 0x801B98BCu: goto label_801B98BC;
    case 0x801B98C0u: goto label_801B98C0;
    case 0x801B98C4u: goto label_801B98C4;
    case 0x801B98C8u: goto label_801B98C8;
    case 0x801B98CCu: goto label_801B98CC;
    case 0x801B98D0u: goto label_801B98D0;
    case 0x801B98D4u: goto label_801B98D4;
    case 0x801B98D8u: goto label_801B98D8;
    case 0x801B98DCu: goto label_801B98DC;
    case 0x801B98E0u: goto label_801B98E0;
    case 0x801B98E4u: goto label_801B98E4;
    case 0x801B98E8u: goto label_801B98E8;
    case 0x801B98ECu: goto label_801B98EC;
    case 0x801B98F0u: goto label_801B98F0;
    case 0x801B98F4u: goto label_801B98F4;
    case 0x801B98F8u: goto label_801B98F8;
    case 0x801B98FCu: goto label_801B98FC;
    case 0x801B9900u: goto label_801B9900;
    case 0x801B9904u: goto label_801B9904;
    case 0x801B9908u: goto label_801B9908;
    case 0x801B990Cu: goto label_801B990C;
    case 0x801B9910u: goto label_801B9910;
    case 0x801B9914u: goto label_801B9914;
    case 0x801B9918u: goto label_801B9918;
    case 0x801B991Cu: goto label_801B991C;
    case 0x801B9920u: goto label_801B9920;
    case 0x801B9924u: goto label_801B9924;
    case 0x801B9928u: goto label_801B9928;
    case 0x801B992Cu: goto label_801B992C;
    case 0x801B9930u: goto label_801B9930;
    case 0x801B9934u: goto label_801B9934;
    case 0x801B9938u: goto label_801B9938;
    case 0x801B993Cu: goto label_801B993C;
    case 0x801B9940u: goto label_801B9940;
    case 0x801B9944u: goto label_801B9944;
    case 0x801B9948u: goto label_801B9948;
    case 0x801B994Cu: goto label_801B994C;
    case 0x801B9950u: goto label_801B9950;
    case 0x801B9954u: goto label_801B9954;
    case 0x801B9958u: goto label_801B9958;
    case 0x801B995Cu: goto label_801B995C;
    case 0x801B9960u: goto label_801B9960;
    case 0x801B9964u: goto label_801B9964;
    case 0x801B9968u: goto label_801B9968;
    case 0x801B996Cu: goto label_801B996C;
    case 0x801B9970u: goto label_801B9970;
    case 0x801B9974u: goto label_801B9974;
    case 0x801B9978u: goto label_801B9978;
    case 0x801B997Cu: goto label_801B997C;
    case 0x801B9980u: goto label_801B9980;
    case 0x801B9984u: goto label_801B9984;
    case 0x801B9988u: goto label_801B9988;
    case 0x801B998Cu: goto label_801B998C;
    case 0x801B9990u: goto label_801B9990;
    case 0x801B9994u: goto label_801B9994;
    case 0x801B9998u: goto label_801B9998;
    case 0x801B999Cu: goto label_801B999C;
    case 0x801B99A0u: goto label_801B99A0;
    case 0x801B99A4u: goto label_801B99A4;
    case 0x801B99A8u: goto label_801B99A8;
    case 0x801B99ACu: goto label_801B99AC;
    case 0x801B99B0u: goto label_801B99B0;
    case 0x801B99B4u: goto label_801B99B4;
    case 0x801B99B8u: goto label_801B99B8;
    case 0x801B99BCu: goto label_801B99BC;
    case 0x801B99C0u: goto label_801B99C0;
    case 0x801B99C4u: goto label_801B99C4;
    case 0x801B99C8u: goto label_801B99C8;
    case 0x801B99CCu: goto label_801B99CC;
    case 0x801B99D0u: goto label_801B99D0;
    case 0x801B99D4u: goto label_801B99D4;
    case 0x801B99D8u: goto label_801B99D8;
    case 0x801B99DCu: goto label_801B99DC;
    case 0x801B99E0u: goto label_801B99E0;
    case 0x801B99E4u: goto label_801B99E4;
    case 0x801B99E8u: goto label_801B99E8;
    case 0x801B99ECu: goto label_801B99EC;
    case 0x801B99F0u: goto label_801B99F0;
    case 0x801B99F4u: goto label_801B99F4;
    case 0x801B99F8u: goto label_801B99F8;
    case 0x801B99FCu: goto label_801B99FC;
    case 0x801B9A00u: goto label_801B9A00;
    case 0x801B9A04u: goto label_801B9A04;
    case 0x801B9A08u: goto label_801B9A08;
    case 0x801B9A0Cu: goto label_801B9A0C;
    case 0x801B9A10u: goto label_801B9A10;
    case 0x801B9A14u: goto label_801B9A14;
    case 0x801B9A18u: goto label_801B9A18;
    case 0x801B9A1Cu: goto label_801B9A1C;
    case 0x801B9A20u: goto label_801B9A20;
    case 0x801B9A24u: goto label_801B9A24;
    case 0x801B9A28u: goto label_801B9A28;
    case 0x801B9A2Cu: goto label_801B9A2C;
    case 0x801B9A30u: goto label_801B9A30;
    case 0x801B9A34u: goto label_801B9A34;
    case 0x801B9A38u: goto label_801B9A38;
    case 0x801B9A3Cu: goto label_801B9A3C;
    case 0x801B9A40u: goto label_801B9A40;
    case 0x801B9A44u: goto label_801B9A44;
    case 0x801B9A48u: goto label_801B9A48;
    case 0x801B9A4Cu: goto label_801B9A4C;
    case 0x801B9A50u: goto label_801B9A50;
    case 0x801B9A54u: goto label_801B9A54;
    case 0x801B9A58u: goto label_801B9A58;
    case 0x801B9A5Cu: goto label_801B9A5C;
    case 0x801B9A60u: goto label_801B9A60;
    case 0x801B9A64u: goto label_801B9A64;
    case 0x801B9A68u: goto label_801B9A68;
    case 0x801B9A6Cu: goto label_801B9A6C;
    case 0x801B9A70u: goto label_801B9A70;
    case 0x801B9A74u: goto label_801B9A74;
    case 0x801B9A78u: goto label_801B9A78;
    case 0x801B9A7Cu: goto label_801B9A7C;
    case 0x801B9A80u: goto label_801B9A80;
    case 0x801B9A84u: goto label_801B9A84;
    case 0x801B9A88u: goto label_801B9A88;
    case 0x801B9A8Cu: goto label_801B9A8C;
    case 0x801B9A90u: goto label_801B9A90;
    case 0x801B9A94u: goto label_801B9A94;
    case 0x801B9A98u: goto label_801B9A98;
    case 0x801B9A9Cu: goto label_801B9A9C;
    case 0x801B9AA0u: goto label_801B9AA0;
    case 0x801B9AA4u: goto label_801B9AA4;
    case 0x801B9AA8u: goto label_801B9AA8;
    case 0x801B9AACu: goto label_801B9AAC;
    case 0x801B9AB0u: goto label_801B9AB0;
    case 0x801B9AB4u: goto label_801B9AB4;
    case 0x801B9AB8u: goto label_801B9AB8;
    case 0x801B9ABCu: goto label_801B9ABC;
    case 0x801B9AC0u: goto label_801B9AC0;
    case 0x801B9AC4u: goto label_801B9AC4;
    case 0x801B9AC8u: goto label_801B9AC8;
    case 0x801B9ACCu: goto label_801B9ACC;
    case 0x801B9AD0u: goto label_801B9AD0;
    case 0x801B9AD4u: goto label_801B9AD4;
    case 0x801B9AD8u: goto label_801B9AD8;
    case 0x801B9ADCu: goto label_801B9ADC;
    case 0x801B9AE0u: goto label_801B9AE0;
    case 0x801B9AE4u: goto label_801B9AE4;
    case 0x801B9AE8u: goto label_801B9AE8;
    case 0x801B9AECu: goto label_801B9AEC;
    case 0x801B9AF0u: goto label_801B9AF0;
    case 0x801B9AF4u: goto label_801B9AF4;
    case 0x801B9AF8u: goto label_801B9AF8;
    case 0x801B9AFCu: goto label_801B9AFC;
    case 0x801B9B00u: goto label_801B9B00;
    case 0x801B9B04u: goto label_801B9B04;
    case 0x801B9B08u: goto label_801B9B08;
    case 0x801B9B0Cu: goto label_801B9B0C;
    case 0x801B9B10u: goto label_801B9B10;
    case 0x801B9B14u: goto label_801B9B14;
    case 0x801B9B18u: goto label_801B9B18;
    case 0x801B9B1Cu: goto label_801B9B1C;
    case 0x801B9B20u: goto label_801B9B20;
    case 0x801B9B24u: goto label_801B9B24;
    case 0x801B9B28u: goto label_801B9B28;
    case 0x801B9B2Cu: goto label_801B9B2C;
    case 0x801B9B30u: goto label_801B9B30;
    case 0x801B9B34u: goto label_801B9B34;
    case 0x801B9B38u: goto label_801B9B38;
    case 0x801B9B3Cu: goto label_801B9B3C;
    case 0x801B9B40u: goto label_801B9B40;
    case 0x801B9B44u: goto label_801B9B44;
    case 0x801B9B48u: goto label_801B9B48;
    case 0x801B9B4Cu: goto label_801B9B4C;
    case 0x801B9B50u: goto label_801B9B50;
    case 0x801B9B54u: goto label_801B9B54;
    case 0x801B9B58u: goto label_801B9B58;
    case 0x801B9B5Cu: goto label_801B9B5C;
    case 0x801B9B60u: goto label_801B9B60;
    case 0x801B9B64u: goto label_801B9B64;
    case 0x801B9B68u: goto label_801B9B68;
    case 0x801B9B6Cu: goto label_801B9B6C;
    case 0x801B9B70u: goto label_801B9B70;
    case 0x801B9B74u: goto label_801B9B74;
    case 0x801B9B78u: goto label_801B9B78;
    case 0x801B9B7Cu: goto label_801B9B7C;
    case 0x801B9B80u: goto label_801B9B80;
    case 0x801B9B84u: goto label_801B9B84;
    case 0x801B9B88u: goto label_801B9B88;
    case 0x801B9B8Cu: goto label_801B9B8C;
    case 0x801B9B90u: goto label_801B9B90;
    case 0x801B9B94u: goto label_801B9B94;
    case 0x801B9B98u: goto label_801B9B98;
    case 0x801B9B9Cu: goto label_801B9B9C;
    case 0x801B9BA0u: goto label_801B9BA0;
    case 0x801B9BA4u: goto label_801B9BA4;
    case 0x801B9BA8u: goto label_801B9BA8;
    case 0x801B9BACu: goto label_801B9BAC;
    case 0x801B9BB0u: goto label_801B9BB0;
    case 0x801B9BB4u: goto label_801B9BB4;
    case 0x801B9BB8u: goto label_801B9BB8;
    case 0x801B9BBCu: goto label_801B9BBC;
    case 0x801B9BC0u: goto label_801B9BC0;
    case 0x801B9BC4u: goto label_801B9BC4;
    case 0x801B9BC8u: goto label_801B9BC8;
    case 0x801B9BCCu: goto label_801B9BCC;
    case 0x801B9BD0u: goto label_801B9BD0;
    case 0x801B9BD4u: goto label_801B9BD4;
    case 0x801B9BD8u: goto label_801B9BD8;
    case 0x801B9BDCu: goto label_801B9BDC;
    default: return;
    }
label_801B6860:
    ctx->pc = 0x801B6860u;
    ctx->downcount -= 8;
    // 801B6860: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_801B6864:
    ctx->pc = 0x801B6864u;
    // 801B6864: stb     r0, 164(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(164);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_801B6868:
    ctx->pc = 0x801B6868u;
    // 801B6868: cmplwi  r5, 0x0001
    {
        u32 val_a = (u32)(ctx->gpr[5]);
        u32 val_b = (u32)(0x0001u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801B686C:
    ctx->pc = 0x801B686Cu;
    // 801B686C: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_801B6870:
    ctx->pc = 0x801B6870u;
    // 801B6870: lwz     r0, -19708(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19708);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B6874:
    ctx->pc = 0x801B6874u;
    // 801B6874: add   r3, r0, r31
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[31];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B6878:
    ctx->pc = 0x801B6878u;
    // 801B6878: stb     r4, 202(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(202);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_801B687C:
    ctx->pc = 0x801B687Cu;
    // 801B687C: bc    4, 2, 0x801B68E8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B68E8;
        }
    }

label_801B6880:
    ctx->pc = 0x801B6880u;
    ctx->downcount -= 2;
    // 801B6880: lwz     r3, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B6884:
    ctx->pc = 0x801B6884u;
    // 801B6884: bl      0x801ACF60
    {
            ctx->lr = 0x801B6888u;
            ctx->pc = 0x801ACF60u;
            return;
    }

label_801B6888:
    ctx->pc = 0x801B6888u;
    ctx->downcount -= 6;
    // 801B6888: lwz     r0, -19708(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19708);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B688C:
    ctx->pc = 0x801B688Cu;
    // 801B688C: rlwinm r4, r3, 0, 16, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x0000FFFFu;
    }

label_801B6890:
    ctx->pc = 0x801B6890u;
    // 801B6890: add   r3, r0, r31
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[31];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B6894:
    ctx->pc = 0x801B6894u;
    // 801B6894: stw     r4, 184(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(184);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_801B6898:
    ctx->pc = 0x801B6898u;
    // 801B6898: lwz     r3, 4(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(4);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B689C:
    ctx->pc = 0x801B689Cu;
    // 801B689C: bl      0x801ACF60
    {
            ctx->lr = 0x801B68A0u;
            ctx->pc = 0x801ACF60u;
            return;
    }

label_801B68A0:
    ctx->pc = 0x801B68A0u;
    ctx->downcount -= 8;
    // 801B68A0: lwz     r0, -19708(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19708);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B68A4:
    ctx->pc = 0x801B68A4u;
    // 801B68A4: rlwinm r4, r3, 0, 16, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x0000FFFFu;
    }

label_801B68A8:
    ctx->pc = 0x801B68A8u;
    // 801B68A8: add   r3, r0, r31
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[31];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B68AC:
    ctx->pc = 0x801B68ACu;
    // 801B68AC: stw     r4, 188(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(188);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_801B68B0:
    ctx->pc = 0x801B68B0u;
    // 801B68B0: lhz     r0, 8(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_801B68B4:
    ctx->pc = 0x801B68B4u;
    // 801B68B4: srawi r4, r0, 2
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

label_801B68B8:
    ctx->pc = 0x801B68B8u;
    // 801B68B8: cmplwi  r4, 0x03FF
    {
        u32 val_a = (u32)(ctx->gpr[4]);
        u32 val_b = (u32)(0x03FFu);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801B68BC:
    ctx->pc = 0x801B68BCu;
    // 801B68BC: bc    4, 1, 0x801B68C4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B68C4;
        }
    }

label_801B68C0:
    ctx->pc = 0x801B68C0u;
    ctx->downcount -= 1;
    // 801B68C0: li      r4, 1023
    ctx->gpr[4] = (u32)(s32)(1023);

label_801B68C4:
    ctx->pc = 0x801B68C4u;
    ctx->downcount -= 9;
    // 801B68C4: lis     r3, -32716
    ctx->gpr[3] = ((u32)(s32)(-32716) << 16);

label_801B68C8:
    ctx->pc = 0x801B68C8u;
    // 801B68C8: lwz     r0, -19708(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19708);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B68CC:
    ctx->pc = 0x801B68CCu;
    // 801B68CC: addi    r3, r3, 27556
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(27556);

label_801B68D0:
    ctx->pc = 0x801B68D0u;
    // 801B68D0: add   r3, r3, r4
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B68D4:
    ctx->pc = 0x801B68D4u;
    // 801B68D4: lbz     r4, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_801B68D8:
    ctx->pc = 0x801B68D8u;
    // 801B68D8: add   r3, r0, r31
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[31];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B68DC:
    ctx->pc = 0x801B68DCu;
    // 801B68DC: subfic  r0, r4, 193
    {
        u64 res = (u64)(u32)(s32)(193) + (u64)(~ctx->gpr[4]) + 1u;
        ctx->gpr[0] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_801B68E0:
    ctx->pc = 0x801B68E0u;
    // 801B68E0: sth     r0, 192(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(192);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B68E4:
    ctx->pc = 0x801B68E4u;
    // 801B68E4: b       0x801B6920
    {
            goto label_801B6920;
    }

label_801B68E8:
    ctx->pc = 0x801B68E8u;
    ctx->downcount -= 14;
    // 801B68E8: lwz     r3, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B68EC:
    ctx->pc = 0x801B68ECu;
    // 801B68EC: lwz     r0, -19708(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19708);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B68F0:
    ctx->pc = 0x801B68F0u;
    // 801B68F0: rlwinm r4, r3, 0, 16, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x0000FFFFu;
    }

label_801B68F4:
    ctx->pc = 0x801B68F4u;
    // 801B68F4: add   r3, r0, r31
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[31];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B68F8:
    ctx->pc = 0x801B68F8u;
    // 801B68F8: stw     r4, 184(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(184);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_801B68FC:
    ctx->pc = 0x801B68FCu;
    // 801B68FC: lwz     r3, 4(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(4);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B6900:
    ctx->pc = 0x801B6900u;
    // 801B6900: lwz     r0, -19708(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19708);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B6904:
    ctx->pc = 0x801B6904u;
    // 801B6904: rlwinm r4, r3, 0, 16, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x0000FFFFu;
    }

label_801B6908:
    ctx->pc = 0x801B6908u;
    // 801B6908: add   r3, r0, r31
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[31];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B690C:
    ctx->pc = 0x801B690Cu;
    // 801B690C: stw     r4, 188(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(188);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_801B6910:
    ctx->pc = 0x801B6910u;
    // 801B6910: lwz     r0, -19708(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19708);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B6914:
    ctx->pc = 0x801B6914u;
    // 801B6914: lhz     r4, 8(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(8);
        ctx->gpr[4] = mem_read16(ctx, ea);
    }

label_801B6918:
    ctx->pc = 0x801B6918u;
    // 801B6918: add   r3, r0, r31
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[31];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B691C:
    ctx->pc = 0x801B691Cu;
    // 801B691C: sth     r4, 192(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(192);
        mem_write16(ctx, ea, (u16)ctx->gpr[4]);
    }

label_801B6920:
    ctx->pc = 0x801B6920u;
    ctx->downcount -= 20;
    // 801B6920: lwz     r0, -19708(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19708);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B6924:
    ctx->pc = 0x801B6924u;
    // 801B6924: lhz     r4, 10(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(10);
        ctx->gpr[4] = mem_read16(ctx, ea);
    }

label_801B6928:
    ctx->pc = 0x801B6928u;
    // 801B6928: add   r3, r0, r31
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[31];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B692C:
    ctx->pc = 0x801B692Cu;
    // 801B692C: stw     r4, 196(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(196);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_801B6930:
    ctx->pc = 0x801B6930u;
    // 801B6930: mulli   r0, r29, 244
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[29] * (s64)(s32)244);

label_801B6934:
    ctx->pc = 0x801B6934u;
    // 801B6934: lwz     r3, -19708(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19708);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B6938:
    ctx->pc = 0x801B6938u;
    // 801B6938: add   r3, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B693C:
    ctx->pc = 0x801B693Cu;
    // 801B693C: lwz     r0, 36(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B6940:
    ctx->pc = 0x801B6940u;
    // 801B6940: ori     r0, r0, 0x0010
    ctx->gpr[0] = ctx->gpr[0] | 0x0010u;

label_801B6944:
    ctx->pc = 0x801B6944u;
    // 801B6944: stw     r0, 36(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B6948:
    ctx->pc = 0x801B6948u;
    // 801B6948: lwz     r0, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B694C:
    ctx->pc = 0x801B694Cu;
    // 801B694C: lwz     r31, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_801B6950:
    ctx->pc = 0x801B6950u;
    // 801B6950: lwz     r30, 32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_801B6954:
    ctx->pc = 0x801B6954u;
    // 801B6954: lwz     r29, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_801B6958:
    ctx->pc = 0x801B6958u;
    // 801B6958: addi    r1, r1, 40
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(40);

label_801B695C:
    ctx->pc = 0x801B695Cu;
    // 801B695C: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801B6960:
    ctx->pc = 0x801B6960u;
    // 801B6960: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B6964:
    ctx->pc = 0x801B6964u;
    ctx->downcount -= 10;
    // 801B6964: mulli   r6, r3, 244
    ctx->gpr[6] = (u32)((s64)(s32)ctx->gpr[3] * (s64)(s32)244);

label_801B6968:
    ctx->pc = 0x801B6968u;
    // 801B6968: lwz     r0, -19708(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19708);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B696C:
    ctx->pc = 0x801B696Cu;
    // 801B696C: add   r3, r0, r6
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[6];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B6970:
    ctx->pc = 0x801B6970u;
    // 801B6970: stw     r4, 148(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(148);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_801B6974:
    ctx->pc = 0x801B6974u;
    // 801B6974: lwz     r0, -19708(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19708);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B6978:
    ctx->pc = 0x801B6978u;
    // 801B6978: add   r3, r0, r6
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[6];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B697C:
    ctx->pc = 0x801B697Cu;
    // 801B697C: stw     r5, 152(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(152);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_801B6980:
    ctx->pc = 0x801B6980u;
    // 801B6980: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B6984:
    ctx->pc = 0x801B6984u;
    ctx->downcount -= 7;
    // 801B6984: mulli   r0, r3, 244
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[3] * (s64)(s32)244);

label_801B6988:
    ctx->pc = 0x801B6988u;
    // 801B6988: lwz     r3, -19708(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19708);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B698C:
    ctx->pc = 0x801B698Cu;
    // 801B698C: add   r3, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B6990:
    ctx->pc = 0x801B6990u;
    // 801B6990: lbz     r3, 156(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(156);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_801B6994:
    ctx->pc = 0x801B6994u;
    // 801B6994: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B6998:
    ctx->pc = 0x801B6998u;
    ctx->downcount -= 7;
    // 801B6998: mulli   r0, r3, 244
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[3] * (s64)(s32)244);

label_801B699C:
    ctx->pc = 0x801B699Cu;
    // 801B699C: lwz     r3, -19708(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19708);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B69A0:
    ctx->pc = 0x801B69A0u;
    // 801B69A0: add   r3, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B69A4:
    ctx->pc = 0x801B69A4u;
    // 801B69A4: lbz     r3, 144(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(144);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_801B69A8:
    ctx->pc = 0x801B69A8u;
    // 801B69A8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B69AC:
    ctx->pc = 0x801B69ACu;
    ctx->downcount -= 7;
    // 801B69AC: mulli   r0, r3, 244
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[3] * (s64)(s32)244);

label_801B69B0:
    ctx->pc = 0x801B69B0u;
    // 801B69B0: lwz     r3, -19708(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19708);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B69B4:
    ctx->pc = 0x801B69B4u;
    // 801B69B4: add   r3, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B69B8:
    ctx->pc = 0x801B69B8u;
    // 801B69B8: lhz     r3, 112(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(112);
        ctx->gpr[3] = mem_read16(ctx, ea);
    }

label_801B69BC:
    ctx->pc = 0x801B69BCu;
    // 801B69BC: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B69C0:
    ctx->pc = 0x801B69C0u;
    ctx->downcount -= 7;
    // 801B69C0: mulli   r0, r3, 244
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[3] * (s64)(s32)244);

label_801B69C4:
    ctx->pc = 0x801B69C4u;
    // 801B69C4: lwz     r3, -19708(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19708);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B69C8:
    ctx->pc = 0x801B69C8u;
    // 801B69C8: add   r3, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B69CC:
    ctx->pc = 0x801B69CCu;
    // 801B69CC: stb     r4, 160(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(160);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_801B69D0:
    ctx->pc = 0x801B69D0u;
    // 801B69D0: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B69D4:
    ctx->pc = 0x801B69D4u;
    ctx->downcount -= 13;
    // 801B69D4: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801B69D8:
    ctx->pc = 0x801B69D8u;
    // 801B69D8: mulli   r6, r3, 244
    ctx->gpr[6] = (u32)((s64)(s32)ctx->gpr[3] * (s64)(s32)244);

label_801B69DC:
    ctx->pc = 0x801B69DCu;
    // 801B69DC: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B69E0:
    ctx->pc = 0x801B69E0u;
    // 801B69E0: stwu     r1, -8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-8);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801B69E4:
    ctx->pc = 0x801B69E4u;
    // 801B69E4: lwz     r0, -19708(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19708);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B69E8:
    ctx->pc = 0x801B69E8u;
    // 801B69E8: lbz     r5, -19664(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19664);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_801B69EC:
    ctx->pc = 0x801B69ECu;
    // 801B69EC: add   r3, r0, r6
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[6];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B69F0:
    ctx->pc = 0x801B69F0u;
    // 801B69F0: stb     r5, 212(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(212);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_801B69F4:
    ctx->pc = 0x801B69F4u;
    // 801B69F4: lwz     r0, -19708(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19708);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B69F8:
    ctx->pc = 0x801B69F8u;
    // 801B69F8: add   r3, r0, r6
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[6];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B69FC:
    ctx->pc = 0x801B69FCu;
    // 801B69FC: bl      0x801B1844
    {
            ctx->lr = 0x801B6A00u;
            ctx->pc = 0x801B1844u;
            return;
    }

label_801B6A00:
    ctx->pc = 0x801B6A00u;
    ctx->downcount -= 5;
    // 801B6A00: lwz     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B6A04:
    ctx->pc = 0x801B6A04u;
    // 801B6A04: addi    r1, r1, 8
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(8);

label_801B6A08:
    ctx->pc = 0x801B6A08u;
    // 801B6A08: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801B6A0C:
    ctx->pc = 0x801B6A0Cu;
    // 801B6A0C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B6A10:
    ctx->pc = 0x801B6A10u;
    ctx->downcount -= 12;
    // 801B6A10: mulli   r3, r3, 244
    ctx->gpr[3] = (u32)((s64)(s32)ctx->gpr[3] * (s64)(s32)244);

label_801B6A14:
    ctx->pc = 0x801B6A14u;
    // 801B6A14: lwz     r4, -19708(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19708);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801B6A18:
    ctx->pc = 0x801B6A18u;
    // 801B6A18: lbz     r0, -19664(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19664);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_801B6A1C:
    ctx->pc = 0x801B6A1Cu;
    // 801B6A1C: add   r3, r4, r3
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B6A20:
    ctx->pc = 0x801B6A20u;
    // 801B6A20: rlwinm r0, r0, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_801B6A24:
    ctx->pc = 0x801B6A24u;
    // 801B6A24: add   r3, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B6A28:
    ctx->pc = 0x801B6A28u;
    // 801B6A28: lwz     r0, 36(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B6A2C:
    ctx->pc = 0x801B6A2Cu;
    // 801B6A2C: ori     r0, r0, 0x0040
    ctx->gpr[0] = ctx->gpr[0] | 0x0040u;

label_801B6A30:
    ctx->pc = 0x801B6A30u;
    // 801B6A30: stw     r0, 36(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B6A34:
    ctx->pc = 0x801B6A34u;
    // 801B6A34: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B6A38:
    ctx->pc = 0x801B6A38u;
    ctx->downcount -= 8;
    // 801B6A38: rlwinm r0, r4, 0, 16, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0x0000FFFFu;
    }

label_801B6A3C:
    ctx->pc = 0x801B6A3Cu;
    // 801B6A3C: lwz     r5, -19708(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19708);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_801B6A40:
    ctx->pc = 0x801B6A40u;
    // 801B6A40: mulli   r3, r3, 244
    ctx->gpr[3] = (u32)((s64)(s32)ctx->gpr[3] * (s64)(s32)244);

label_801B6A44:
    ctx->pc = 0x801B6A44u;
    // 801B6A44: cmplwi  r0, 0x4000
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(0x4000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801B6A48:
    ctx->pc = 0x801B6A48u;
    // 801B6A48: add   r5, r5, r3
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

label_801B6A4C:
    ctx->pc = 0x801B6A4Cu;
    // 801B6A4C: bc    12, 0, 0x801B6A54
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801B6A54;
        }
    }

label_801B6A50:
    ctx->pc = 0x801B6A50u;
    ctx->downcount -= 1;
    // 801B6A50: li      r4, 16383
    ctx->gpr[4] = (u32)(s32)(16383);

label_801B6A54:
    ctx->pc = 0x801B6A54u;
    ctx->downcount -= 3;
    // 801B6A54: lbz     r0, 228(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(228);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_801B6A58:
    ctx->pc = 0x801B6A58u;
    // 801B6A58: cmplwi  r0, 0x00FF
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

label_801B6A5C:
    ctx->pc = 0x801B6A5Cu;
    // 801B6A5C: bc    12, 2, 0x801B6A78
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801B6A78;
        }
    }

label_801B6A60:
    ctx->pc = 0x801B6A60u;
    ctx->downcount -= 6;
    // 801B6A60: rlwinm r0, r0, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_801B6A64:
    ctx->pc = 0x801B6A64u;
    // 801B6A64: add   r3, r5, r0
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B6A68:
    ctx->pc = 0x801B6A68u;
    // 801B6A68: lwz     r3, 56(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(56);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B6A6C:
    ctx->pc = 0x801B6A6Cu;
    // 801B6A6C: rlwinm r0, r4, 4, 12, 27
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 4u) & 0x000FFFF0u;
    }

label_801B6A70:
    ctx->pc = 0x801B6A70u;
    // 801B6A70: cmplw   r3, r0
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

label_801B6A74:
    ctx->pc = 0x801B6A74u;
    // 801B6A74: bclr  12, 2
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B6A78:
    ctx->pc = 0x801B6A78u;
    ctx->downcount -= 14;
    // 801B6A78: lbz     r0, -19664(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19664);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_801B6A7C:
    ctx->pc = 0x801B6A7Cu;
    // 801B6A7C: rlwinm r4, r4, 4, 12, 27
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 4u) & 0x000FFFF0u;
    }

label_801B6A80:
    ctx->pc = 0x801B6A80u;
    // 801B6A80: rlwinm r0, r0, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_801B6A84:
    ctx->pc = 0x801B6A84u;
    // 801B6A84: add   r3, r5, r0
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B6A88:
    ctx->pc = 0x801B6A88u;
    // 801B6A88: stw     r4, 56(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(56);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_801B6A8C:
    ctx->pc = 0x801B6A8Cu;
    // 801B6A8C: lbz     r0, -19664(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19664);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_801B6A90:
    ctx->pc = 0x801B6A90u;
    // 801B6A90: rlwinm r0, r0, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_801B6A94:
    ctx->pc = 0x801B6A94u;
    // 801B6A94: add   r3, r5, r0
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B6A98:
    ctx->pc = 0x801B6A98u;
    // 801B6A98: lwz     r0, 36(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B6A9C:
    ctx->pc = 0x801B6A9Cu;
    // 801B6A9C: ori     r0, r0, 0x0008
    ctx->gpr[0] = ctx->gpr[0] | 0x0008u;

label_801B6AA0:
    ctx->pc = 0x801B6AA0u;
    // 801B6AA0: stw     r0, 36(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B6AA4:
    ctx->pc = 0x801B6AA4u;
    // 801B6AA4: lbz     r0, -19664(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19664);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_801B6AA8:
    ctx->pc = 0x801B6AA8u;
    // 801B6AA8: stb     r0, 228(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(228);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_801B6AAC:
    ctx->pc = 0x801B6AACu;
    // 801B6AAC: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B6AB0:
    ctx->pc = 0x801B6AB0u;
    ctx->downcount -= 13;
    // 801B6AB0: mulli   r5, r3, 244
    ctx->gpr[5] = (u32)((s64)(s32)ctx->gpr[3] * (s64)(s32)244);

label_801B6AB4:
    ctx->pc = 0x801B6AB4u;
    // 801B6AB4: lwz     r6, -19708(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19708);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_801B6AB8:
    ctx->pc = 0x801B6AB8u;
    // 801B6AB8: rlwinm r0, r4, 1, 23, 30
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 1u) & 0x000001FEu;
    }

label_801B6ABC:
    ctx->pc = 0x801B6ABCu;
    // 801B6ABC: addi    r3, r13, -24408
    ctx->gpr[3] = ctx->gpr[13] + (u32)(s32)(-24408);

label_801B6AC0:
    ctx->pc = 0x801B6AC0u;
    // 801B6AC0: lhzx    r0, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_801B6AC4:
    ctx->pc = 0x801B6AC4u;
    // 801B6AC4: add   r3, r6, r5
    {
        u32 a = ctx->gpr[6];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B6AC8:
    ctx->pc = 0x801B6AC8u;
    // 801B6AC8: sth     r0, 204(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(204);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B6ACC:
    ctx->pc = 0x801B6ACCu;
    // 801B6ACC: lwz     r0, 36(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B6AD0:
    ctx->pc = 0x801B6AD0u;
    // 801B6AD0: ori     r0, r0, 0x0100
    ctx->gpr[0] = ctx->gpr[0] | 0x0100u;

label_801B6AD4:
    ctx->pc = 0x801B6AD4u;
    // 801B6AD4: stw     r0, 36(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B6AD8:
    ctx->pc = 0x801B6AD8u;
    // 801B6AD8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B6ADC:
    ctx->pc = 0x801B6ADCu;
    ctx->downcount -= 13;
    // 801B6ADC: mulli   r5, r3, 244
    ctx->gpr[5] = (u32)((s64)(s32)ctx->gpr[3] * (s64)(s32)244);

label_801B6AE0:
    ctx->pc = 0x801B6AE0u;
    // 801B6AE0: lwz     r6, -19708(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19708);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_801B6AE4:
    ctx->pc = 0x801B6AE4u;
    // 801B6AE4: rlwinm r0, r4, 1, 23, 30
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 1u) & 0x000001FEu;
    }

label_801B6AE8:
    ctx->pc = 0x801B6AE8u;
    // 801B6AE8: addi    r3, r13, -24400
    ctx->gpr[3] = ctx->gpr[13] + (u32)(s32)(-24400);

label_801B6AEC:
    ctx->pc = 0x801B6AECu;
    // 801B6AEC: lhzx    r0, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_801B6AF0:
    ctx->pc = 0x801B6AF0u;
    // 801B6AF0: add   r3, r6, r5
    {
        u32 a = ctx->gpr[6];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B6AF4:
    ctx->pc = 0x801B6AF4u;
    // 801B6AF4: sth     r0, 206(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(206);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B6AF8:
    ctx->pc = 0x801B6AF8u;
    // 801B6AF8: lwz     r0, 36(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B6AFC:
    ctx->pc = 0x801B6AFCu;
    // 801B6AFC: ori     r0, r0, 0x0080
    ctx->gpr[0] = ctx->gpr[0] | 0x0080u;

label_801B6B00:
    ctx->pc = 0x801B6B00u;
    // 801B6B00: stw     r0, 36(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B6B04:
    ctx->pc = 0x801B6B04u;
    // 801B6B04: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B6B08:
    ctx->pc = 0x801B6B08u;
    ctx->downcount -= 2;
    // 801B6B08: rlwinm. r0, r4, 0, 24, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0x000000FFu;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_801B6B0C:
    ctx->pc = 0x801B6B0Cu;
    // 801B6B0C: bc    4, 2, 0x801B6B48
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B6B48;
        }
    }

label_801B6B10:
    ctx->pc = 0x801B6B10u;
    ctx->downcount -= 16;
    // 801B6B10: mulli   r5, r3, 244
    ctx->gpr[5] = (u32)((s64)(s32)ctx->gpr[3] * (s64)(s32)244);

label_801B6B14:
    ctx->pc = 0x801B6B14u;
    // 801B6B14: lwz     r0, -19708(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19708);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B6B18:
    ctx->pc = 0x801B6B18u;
    // 801B6B18: add   r3, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B6B1C:
    ctx->pc = 0x801B6B1Cu;
    // 801B6B1C: lwz     r0, 240(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(240);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B6B20:
    ctx->pc = 0x801B6B20u;
    // 801B6B20: li      r4, 16
    ctx->gpr[4] = (u32)(s32)(16);

label_801B6B24:
    ctx->pc = 0x801B6B24u;
    // 801B6B24: oris    r0, r0, 0x8000
    ctx->gpr[0] = ctx->gpr[0] | (0x8000u << 16);

label_801B6B28:
    ctx->pc = 0x801B6B28u;
    // 801B6B28: stw     r0, 240(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(240);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B6B2C:
    ctx->pc = 0x801B6B2Cu;
    // 801B6B2C: lwz     r0, -19708(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19708);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B6B30:
    ctx->pc = 0x801B6B30u;
    // 801B6B30: add   r3, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B6B34:
    ctx->pc = 0x801B6B34u;
    // 801B6B34: sth     r4, 208(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(208);
        mem_write16(ctx, ea, (u16)ctx->gpr[4]);
    }

label_801B6B38:
    ctx->pc = 0x801B6B38u;
    // 801B6B38: lwz     r0, -19708(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19708);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B6B3C:
    ctx->pc = 0x801B6B3Cu;
    // 801B6B3C: add   r3, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B6B40:
    ctx->pc = 0x801B6B40u;
    // 801B6B40: sth     r4, 210(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(210);
        mem_write16(ctx, ea, (u16)ctx->gpr[4]);
    }

label_801B6B44:
    ctx->pc = 0x801B6B44u;
    // 801B6B44: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B6B48:
    ctx->pc = 0x801B6B48u;
    ctx->downcount -= 9;
    // 801B6B48: mulli   r0, r3, 244
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[3] * (s64)(s32)244);

label_801B6B4C:
    ctx->pc = 0x801B6B4Cu;
    // 801B6B4C: lwz     r3, -19708(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19708);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B6B50:
    ctx->pc = 0x801B6B50u;
    // 801B6B50: add   r3, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B6B54:
    ctx->pc = 0x801B6B54u;
    // 801B6B54: lwz     r0, 240(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(240);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B6B58:
    ctx->pc = 0x801B6B58u;
    // 801B6B58: rlwinm r0, r0, 0, 1, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x7FFFFFFFu;
    }

label_801B6B5C:
    ctx->pc = 0x801B6B5Cu;
    // 801B6B5C: stw     r0, 240(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(240);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B6B60:
    ctx->pc = 0x801B6B60u;
    // 801B6B60: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B6B64:
    ctx->pc = 0x801B6B64u;
    ctx->downcount -= 15;
    // 801B6B64: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801B6B68:
    ctx->pc = 0x801B6B68u;
    // 801B6B68: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B6B6C:
    ctx->pc = 0x801B6B6Cu;
    // 801B6B6C: mulli   r0, r3, 244
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[3] * (s64)(s32)244);

label_801B6B70:
    ctx->pc = 0x801B6B70u;
    // 801B6B70: stwu     r1, -104(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-104);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801B6B74:
    ctx->pc = 0x801B6B74u;
    // 801B6B74: stw     r31, 100(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(100);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_801B6B78:
    ctx->pc = 0x801B6B78u;
    // 801B6B78: stw     r30, 96(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(96);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_801B6B7C:
    ctx->pc = 0x801B6B7Cu;
    // 801B6B7C: addi    r30, r5, 0
    ctx->gpr[30] = ctx->gpr[5] + (u32)(s32)(0);

label_801B6B80:
    ctx->pc = 0x801B6B80u;
    // 801B6B80: lfs     f0, -7136(r2)
    if (!ppc_fp_available_inline(ctx, 0x801B6B80u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-7136);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_801B6B84:
    ctx->pc = 0x801B6B84u;
    // 801B6B84: lwz     r3, -19708(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19708);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B6B88:
    ctx->pc = 0x801B6B88u;
    // 801B6B88: fcmpo   cr0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x801B6B88u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[1], ctx->fpr[0], true);

label_801B6B8C:
    ctx->pc = 0x801B6B8Cu;
    // 801B6B8C: add   r31, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[31] = res;
    }

label_801B6B90:
    ctx->pc = 0x801B6B90u;
    // 801B6B90: cror    2, 1, 2
    {
        u32 a = (ctx->cr >> (31u - 1u)) & 1u;
        u32 b = (ctx->cr >> (31u - 2u)) & 1u;
        u32 mask = 0x80000000u >> 2;
        u32 value = (a | b) & 1u;
        ctx->cr = (ctx->cr & ~mask) | (value ? mask : 0u);
    }

label_801B6B94:
    ctx->pc = 0x801B6B94u;
    // 801B6B94: bc    4, 2, 0x801B6B9C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B6B9C;
        }
    }

label_801B6B98:
    ctx->pc = 0x801B6B98u;
    ctx->downcount -= 1;
    // 801B6B98: fmr    f1, f0
    if (!ppc_fp_available_inline(ctx, 0x801B6B98u)) return;
    ctx->fpr[1] = ctx->fpr[0];

label_801B6B9C:
    ctx->pc = 0x801B6B9Cu;
    ctx->downcount -= 4;
    // 801B6B9C: lfs     f0, -7136(r2)
    if (!ppc_fp_available_inline(ctx, 0x801B6B9Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-7136);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_801B6BA0:
    ctx->pc = 0x801B6BA0u;
    // 801B6BA0: fcmpo   cr0, f2, f0
    if (!ppc_fp_available_inline(ctx, 0x801B6BA0u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[2], ctx->fpr[0], true);

label_801B6BA4:
    ctx->pc = 0x801B6BA4u;
    // 801B6BA4: cror    2, 1, 2
    {
        u32 a = (ctx->cr >> (31u - 1u)) & 1u;
        u32 b = (ctx->cr >> (31u - 2u)) & 1u;
        u32 mask = 0x80000000u >> 2;
        u32 value = (a | b) & 1u;
        ctx->cr = (ctx->cr & ~mask) | (value ? mask : 0u);
    }

label_801B6BA8:
    ctx->pc = 0x801B6BA8u;
    // 801B6BA8: bc    4, 2, 0x801B6BB0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B6BB0;
        }
    }

label_801B6BAC:
    ctx->pc = 0x801B6BACu;
    ctx->downcount -= 1;
    // 801B6BAC: fmr    f2, f0
    if (!ppc_fp_available_inline(ctx, 0x801B6BACu)) return;
    ctx->fpr[2] = ctx->fpr[0];

label_801B6BB0:
    ctx->pc = 0x801B6BB0u;
    ctx->downcount -= 4;
    // 801B6BB0: lfs     f0, -7136(r2)
    if (!ppc_fp_available_inline(ctx, 0x801B6BB0u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-7136);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_801B6BB4:
    ctx->pc = 0x801B6BB4u;
    // 801B6BB4: fcmpo   cr0, f3, f0
    if (!ppc_fp_available_inline(ctx, 0x801B6BB4u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[3], ctx->fpr[0], true);

label_801B6BB8:
    ctx->pc = 0x801B6BB8u;
    // 801B6BB8: cror    2, 1, 2
    {
        u32 a = (ctx->cr >> (31u - 1u)) & 1u;
        u32 b = (ctx->cr >> (31u - 2u)) & 1u;
        u32 mask = 0x80000000u >> 2;
        u32 value = (a | b) & 1u;
        ctx->cr = (ctx->cr & ~mask) | (value ? mask : 0u);
    }

label_801B6BBC:
    ctx->pc = 0x801B6BBCu;
    // 801B6BBC: bc    4, 2, 0x801B6BC4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B6BC4;
        }
    }

label_801B6BC0:
    ctx->pc = 0x801B6BC0u;
    ctx->downcount -= 1;
    // 801B6BC0: fmr    f3, f0
    if (!ppc_fp_available_inline(ctx, 0x801B6BC0u)) return;
    ctx->fpr[3] = ctx->fpr[0];

label_801B6BC4:
    ctx->pc = 0x801B6BC4u;
    ctx->downcount -= 20;
    // 801B6BC4: lbz     r0, 239(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(239);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_801B6BC8:
    ctx->pc = 0x801B6BC8u;
    // 801B6BC8: lis     r3, -32689
    ctx->gpr[3] = ((u32)(s32)(-32689) << 16);

label_801B6BCC:
    ctx->pc = 0x801B6BCCu;
    // 801B6BCC: lwz     r5, 240(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(240);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_801B6BD0:
    ctx->pc = 0x801B6BD0u;
    // 801B6BD0: addi    r3, r3, 8512
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(8512);

label_801B6BD4:
    ctx->pc = 0x801B6BD4u;
    // 801B6BD4: mulli   r0, r0, 188
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)188);

label_801B6BD8:
    ctx->pc = 0x801B6BD8u;
    // 801B6BD8: rlwinm r5, r5, 0, 0, 0
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0x80000000u;
    }

label_801B6BDC:
    ctx->pc = 0x801B6BDCu;
    // 801B6BDC: neg  r7, r5
    {
        u32 a = ctx->gpr[5];
        ctx->gpr[7] = (~a) + 1u;
    }

label_801B6BE0:
    ctx->pc = 0x801B6BE0u;
    // 801B6BE0: add   r3, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B6BE4:
    ctx->pc = 0x801B6BE4u;
    // 801B6BE4: addic   r5, r7, -1
    {
        u64 a = ctx->gpr[7];
        u64 b = (u32)(s32)(-1);
        u64 res = a + b;
        ctx->gpr[5] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_801B6BE8:
    ctx->pc = 0x801B6BE8u;
    // 801B6BE8: lwz     r0, 84(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(84);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B6BEC:
    ctx->pc = 0x801B6BECu;
    // 801B6BEC: subfe   r7, r5, r7
    {
        u32 a = ~ctx->gpr[5];
        u32 b = ctx->gpr[7];
        u32 carry = (ctx->xer >> 29) & 1u;
        u64 wide = (u64)a + (u64)b + carry;
        u32 res = (u32)wide;
        ctx->gpr[7] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_801B6BF0:
    ctx->pc = 0x801B6BF0u;
    // 801B6BF0: subfic  r0, r0, 1
    {
        u64 res = (u64)(u32)(s32)(1) + (u64)(~ctx->gpr[0]) + 1u;
        ctx->gpr[0] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_801B6BF4:
    ctx->pc = 0x801B6BF4u;
    // 801B6BF4: cntlzw r0, r0
    {
        u32 v = ctx->gpr[0];
        u32 n = 0;
        while (n < 32 && ((v & (0x80000000u >> n)) == 0)) n++;
        ctx->gpr[0] = n;
    }

label_801B6BF8:
    ctx->pc = 0x801B6BF8u;
    // 801B6BF8: addi    r3, r4, 0
    ctx->gpr[3] = ctx->gpr[4] + (u32)(s32)(0);

label_801B6BFC:
    ctx->pc = 0x801B6BFCu;
    // 801B6BFC: addi    r5, r30, 0
    ctx->gpr[5] = ctx->gpr[30] + (u32)(s32)(0);

label_801B6C00:
    ctx->pc = 0x801B6C00u;
    // 801B6C00: addi    r4, r1, 36
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(36);

label_801B6C04:
    ctx->pc = 0x801B6C04u;
    // 801B6C04: rlwinm r8, r0, 27, 5, 31
    {
        ctx->gpr[8] = dolrecomp_rotl32(ctx->gpr[0], 27u) & 0x07FFFFFFu;
    }

label_801B6C08:
    ctx->pc = 0x801B6C08u;
    // 801B6C08: bl      0x801B1C8C
    {
            ctx->lr = 0x801B6C0Cu;
            ctx->pc = 0x801B1C8Cu;
            return;
    }

label_801B6C0C:
    ctx->pc = 0x801B6C0Cu;
    ctx->downcount -= 19;
    // 801B6C0C: lfs     f3, -7132(r2)
    if (!ppc_fp_available_inline(ctx, 0x801B6C0Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-7132);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[3] = value;
        ctx->ps1[3] = value;
    }

label_801B6C10:
    ctx->pc = 0x801B6C10u;
    // 801B6C10: lfs     f2, 36(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B6C10u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_801B6C14:
    ctx->pc = 0x801B6C14u;
    // 801B6C14: lfs     f1, 40(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B6C14u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_801B6C18:
    ctx->pc = 0x801B6C18u;
    // 801B6C18: lfs     f0, 44(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B6C18u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_801B6C1C:
    ctx->pc = 0x801B6C1Cu;
    // 801B6C1C: fmuls   f2, f3, f2
    if (!ppc_fp_available_inline(ctx, 0x801B6C1Cu)) return;
    ppc_fmuls(ctx, 2, 3, 2);

label_801B6C20:
    ctx->pc = 0x801B6C20u;
    // 801B6C20: fmuls   f1, f3, f1
    if (!ppc_fp_available_inline(ctx, 0x801B6C20u)) return;
    ppc_fmuls(ctx, 1, 3, 1);

label_801B6C24:
    ctx->pc = 0x801B6C24u;
    // 801B6C24: lbz     r0, 229(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(229);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_801B6C28:
    ctx->pc = 0x801B6C28u;
    // 801B6C28: fmuls   f0, f3, f0
    if (!ppc_fp_available_inline(ctx, 0x801B6C28u)) return;
    ppc_fmuls(ctx, 0, 3, 0);

label_801B6C2C:
    ctx->pc = 0x801B6C2Cu;
    // 801B6C2C: fctiwz    f2, f2
    if (!ppc_fp_available_inline(ctx, 0x801B6C2Cu)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[2], true, &result)) ctx->fpr[2] = dolrecomp_f64_from_bits(result); }

label_801B6C30:
    ctx->pc = 0x801B6C30u;
    // 801B6C30: fctiwz    f1, f1
    if (!ppc_fp_available_inline(ctx, 0x801B6C30u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[1], true, &result)) ctx->fpr[1] = dolrecomp_f64_from_bits(result); }

label_801B6C34:
    ctx->pc = 0x801B6C34u;
    // 801B6C34: fctiwz    f0, f0
    if (!ppc_fp_available_inline(ctx, 0x801B6C34u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[0], true, &result)) ctx->fpr[0] = dolrecomp_f64_from_bits(result); }

label_801B6C38:
    ctx->pc = 0x801B6C38u;
    // 801B6C38: cmplwi  r0, 0x00FF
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

label_801B6C3C:
    ctx->pc = 0x801B6C3Cu;
    // 801B6C3C: stfd     f2, 88(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B6C3Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(88);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[2]));
    }

label_801B6C40:
    ctx->pc = 0x801B6C40u;
    // 801B6C40: stfd     f1, 80(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B6C40u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(80);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[1]));
    }

label_801B6C44:
    ctx->pc = 0x801B6C44u;
    // 801B6C44: lwz     r4, 92(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(92);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801B6C48:
    ctx->pc = 0x801B6C48u;
    // 801B6C48: stfd     f0, 72(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B6C48u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(72);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_801B6C4C:
    ctx->pc = 0x801B6C4Cu;
    // 801B6C4C: lwz     r5, 84(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(84);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_801B6C50:
    ctx->pc = 0x801B6C50u;
    // 801B6C50: lwz     r6, 76(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(76);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_801B6C54:
    ctx->pc = 0x801B6C54u;
    // 801B6C54: bc    12, 2, 0x801B6C88
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801B6C88;
        }
    }

label_801B6C58:
    ctx->pc = 0x801B6C58u;
    ctx->downcount -= 4;
    // 801B6C58: lhz     r3, 76(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(76);
        ctx->gpr[3] = mem_read16(ctx, ea);
    }

label_801B6C5C:
    ctx->pc = 0x801B6C5Cu;
    // 801B6C5C: rlwinm r0, r4, 0, 16, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0x0000FFFFu;
    }

label_801B6C60:
    ctx->pc = 0x801B6C60u;
    // 801B6C60: cmplw   r3, r0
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

label_801B6C64:
    ctx->pc = 0x801B6C64u;
    // 801B6C64: bc    4, 2, 0x801B6C88
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B6C88;
        }
    }

label_801B6C68:
    ctx->pc = 0x801B6C68u;
    ctx->downcount -= 4;
    // 801B6C68: lhz     r3, 78(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(78);
        ctx->gpr[3] = mem_read16(ctx, ea);
    }

label_801B6C6C:
    ctx->pc = 0x801B6C6Cu;
    // 801B6C6C: rlwinm r0, r5, 0, 16, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0x0000FFFFu;
    }

label_801B6C70:
    ctx->pc = 0x801B6C70u;
    // 801B6C70: cmplw   r3, r0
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

label_801B6C74:
    ctx->pc = 0x801B6C74u;
    // 801B6C74: bc    4, 2, 0x801B6C88
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B6C88;
        }
    }

label_801B6C78:
    ctx->pc = 0x801B6C78u;
    ctx->downcount -= 4;
    // 801B6C78: lhz     r3, 80(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(80);
        ctx->gpr[3] = mem_read16(ctx, ea);
    }

label_801B6C7C:
    ctx->pc = 0x801B6C7Cu;
    // 801B6C7C: rlwinm r0, r6, 0, 16, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[6], 0u) & 0x0000FFFFu;
    }

label_801B6C80:
    ctx->pc = 0x801B6C80u;
    // 801B6C80: cmplw   r3, r0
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

label_801B6C84:
    ctx->pc = 0x801B6C84u;
    // 801B6C84: bc    12, 2, 0x801B6CA8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801B6CA8;
        }
    }

label_801B6C88:
    ctx->pc = 0x801B6C88u;
    ctx->downcount -= 8;
    // 801B6C88: sth     r4, 76(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(76);
        mem_write16(ctx, ea, (u16)ctx->gpr[4]);
    }

label_801B6C8C:
    ctx->pc = 0x801B6C8Cu;
    // 801B6C8C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_801B6C90:
    ctx->pc = 0x801B6C90u;
    // 801B6C90: sth     r5, 78(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(78);
        mem_write16(ctx, ea, (u16)ctx->gpr[5]);
    }

label_801B6C94:
    ctx->pc = 0x801B6C94u;
    // 801B6C94: sth     r6, 80(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(80);
        mem_write16(ctx, ea, (u16)ctx->gpr[6]);
    }

label_801B6C98:
    ctx->pc = 0x801B6C98u;
    // 801B6C98: lwz     r3, 36(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(36);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B6C9C:
    ctx->pc = 0x801B6C9Cu;
    // 801B6C9C: ori     r3, r3, 0x0001
    ctx->gpr[3] = ctx->gpr[3] | 0x0001u;

label_801B6CA0:
    ctx->pc = 0x801B6CA0u;
    // 801B6CA0: stw     r3, 36(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_801B6CA4:
    ctx->pc = 0x801B6CA4u;
    // 801B6CA4: stb     r0, 229(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(229);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_801B6CA8:
    ctx->pc = 0x801B6CA8u;
    ctx->downcount -= 19;
    // 801B6CA8: lfs     f3, -7132(r2)
    if (!ppc_fp_available_inline(ctx, 0x801B6CA8u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-7132);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[3] = value;
        ctx->ps1[3] = value;
    }

label_801B6CAC:
    ctx->pc = 0x801B6CACu;
    // 801B6CAC: lfs     f2, 48(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B6CACu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_801B6CB0:
    ctx->pc = 0x801B6CB0u;
    // 801B6CB0: lfs     f1, 52(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B6CB0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_801B6CB4:
    ctx->pc = 0x801B6CB4u;
    // 801B6CB4: lfs     f0, 56(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B6CB4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(56);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_801B6CB8:
    ctx->pc = 0x801B6CB8u;
    // 801B6CB8: fmuls   f2, f3, f2
    if (!ppc_fp_available_inline(ctx, 0x801B6CB8u)) return;
    ppc_fmuls(ctx, 2, 3, 2);

label_801B6CBC:
    ctx->pc = 0x801B6CBCu;
    // 801B6CBC: fmuls   f1, f3, f1
    if (!ppc_fp_available_inline(ctx, 0x801B6CBCu)) return;
    ppc_fmuls(ctx, 1, 3, 1);

label_801B6CC0:
    ctx->pc = 0x801B6CC0u;
    // 801B6CC0: lbz     r0, 230(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(230);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_801B6CC4:
    ctx->pc = 0x801B6CC4u;
    // 801B6CC4: fmuls   f0, f3, f0
    if (!ppc_fp_available_inline(ctx, 0x801B6CC4u)) return;
    ppc_fmuls(ctx, 0, 3, 0);

label_801B6CC8:
    ctx->pc = 0x801B6CC8u;
    // 801B6CC8: fctiwz    f2, f2
    if (!ppc_fp_available_inline(ctx, 0x801B6CC8u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[2], true, &result)) ctx->fpr[2] = dolrecomp_f64_from_bits(result); }

label_801B6CCC:
    ctx->pc = 0x801B6CCCu;
    // 801B6CCC: fctiwz    f1, f1
    if (!ppc_fp_available_inline(ctx, 0x801B6CCCu)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[1], true, &result)) ctx->fpr[1] = dolrecomp_f64_from_bits(result); }

label_801B6CD0:
    ctx->pc = 0x801B6CD0u;
    // 801B6CD0: fctiwz    f0, f0
    if (!ppc_fp_available_inline(ctx, 0x801B6CD0u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[0], true, &result)) ctx->fpr[0] = dolrecomp_f64_from_bits(result); }

label_801B6CD4:
    ctx->pc = 0x801B6CD4u;
    // 801B6CD4: cmplwi  r0, 0x00FF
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

label_801B6CD8:
    ctx->pc = 0x801B6CD8u;
    // 801B6CD8: stfd     f2, 72(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B6CD8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(72);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[2]));
    }

label_801B6CDC:
    ctx->pc = 0x801B6CDCu;
    // 801B6CDC: stfd     f1, 80(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B6CDCu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(80);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[1]));
    }

label_801B6CE0:
    ctx->pc = 0x801B6CE0u;
    // 801B6CE0: lwz     r4, 76(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(76);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801B6CE4:
    ctx->pc = 0x801B6CE4u;
    // 801B6CE4: stfd     f0, 88(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B6CE4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(88);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_801B6CE8:
    ctx->pc = 0x801B6CE8u;
    // 801B6CE8: lwz     r5, 84(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(84);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_801B6CEC:
    ctx->pc = 0x801B6CECu;
    // 801B6CEC: lwz     r6, 92(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(92);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_801B6CF0:
    ctx->pc = 0x801B6CF0u;
    // 801B6CF0: bc    12, 2, 0x801B6D24
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801B6D24;
        }
    }

label_801B6CF4:
    ctx->pc = 0x801B6CF4u;
    ctx->downcount -= 4;
    // 801B6CF4: lhz     r3, 82(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(82);
        ctx->gpr[3] = mem_read16(ctx, ea);
    }

label_801B6CF8:
    ctx->pc = 0x801B6CF8u;
    // 801B6CF8: rlwinm r0, r4, 0, 16, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0x0000FFFFu;
    }

label_801B6CFC:
    ctx->pc = 0x801B6CFCu;
    // 801B6CFC: cmplw   r3, r0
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

label_801B6D00:
    ctx->pc = 0x801B6D00u;
    // 801B6D00: bc    4, 2, 0x801B6D24
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B6D24;
        }
    }

label_801B6D04:
    ctx->pc = 0x801B6D04u;
    ctx->downcount -= 4;
    // 801B6D04: lhz     r3, 84(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(84);
        ctx->gpr[3] = mem_read16(ctx, ea);
    }

label_801B6D08:
    ctx->pc = 0x801B6D08u;
    // 801B6D08: rlwinm r0, r5, 0, 16, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0x0000FFFFu;
    }

label_801B6D0C:
    ctx->pc = 0x801B6D0Cu;
    // 801B6D0C: cmplw   r3, r0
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

label_801B6D10:
    ctx->pc = 0x801B6D10u;
    // 801B6D10: bc    4, 2, 0x801B6D24
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B6D24;
        }
    }

label_801B6D14:
    ctx->pc = 0x801B6D14u;
    ctx->downcount -= 4;
    // 801B6D14: lhz     r3, 86(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(86);
        ctx->gpr[3] = mem_read16(ctx, ea);
    }

label_801B6D18:
    ctx->pc = 0x801B6D18u;
    // 801B6D18: rlwinm r0, r6, 0, 16, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[6], 0u) & 0x0000FFFFu;
    }

label_801B6D1C:
    ctx->pc = 0x801B6D1Cu;
    // 801B6D1C: cmplw   r3, r0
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

label_801B6D20:
    ctx->pc = 0x801B6D20u;
    // 801B6D20: bc    12, 2, 0x801B6D44
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801B6D44;
        }
    }

label_801B6D24:
    ctx->pc = 0x801B6D24u;
    ctx->downcount -= 8;
    // 801B6D24: sth     r4, 82(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(82);
        mem_write16(ctx, ea, (u16)ctx->gpr[4]);
    }

label_801B6D28:
    ctx->pc = 0x801B6D28u;
    // 801B6D28: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_801B6D2C:
    ctx->pc = 0x801B6D2Cu;
    // 801B6D2C: sth     r5, 84(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(84);
        mem_write16(ctx, ea, (u16)ctx->gpr[5]);
    }

label_801B6D30:
    ctx->pc = 0x801B6D30u;
    // 801B6D30: sth     r6, 86(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(86);
        mem_write16(ctx, ea, (u16)ctx->gpr[6]);
    }

label_801B6D34:
    ctx->pc = 0x801B6D34u;
    // 801B6D34: lwz     r3, 36(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(36);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B6D38:
    ctx->pc = 0x801B6D38u;
    // 801B6D38: ori     r3, r3, 0x0002
    ctx->gpr[3] = ctx->gpr[3] | 0x0002u;

label_801B6D3C:
    ctx->pc = 0x801B6D3Cu;
    // 801B6D3C: stw     r3, 36(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_801B6D40:
    ctx->pc = 0x801B6D40u;
    // 801B6D40: stb     r0, 230(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(230);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_801B6D44:
    ctx->pc = 0x801B6D44u;
    ctx->downcount -= 19;
    // 801B6D44: lfs     f3, -7132(r2)
    if (!ppc_fp_available_inline(ctx, 0x801B6D44u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-7132);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[3] = value;
        ctx->ps1[3] = value;
    }

label_801B6D48:
    ctx->pc = 0x801B6D48u;
    // 801B6D48: lfs     f2, 60(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B6D48u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(60);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_801B6D4C:
    ctx->pc = 0x801B6D4Cu;
    // 801B6D4C: lfs     f1, 64(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B6D4Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(64);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_801B6D50:
    ctx->pc = 0x801B6D50u;
    // 801B6D50: lfs     f0, 68(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B6D50u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(68);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_801B6D54:
    ctx->pc = 0x801B6D54u;
    // 801B6D54: fmuls   f2, f3, f2
    if (!ppc_fp_available_inline(ctx, 0x801B6D54u)) return;
    ppc_fmuls(ctx, 2, 3, 2);

label_801B6D58:
    ctx->pc = 0x801B6D58u;
    // 801B6D58: fmuls   f1, f3, f1
    if (!ppc_fp_available_inline(ctx, 0x801B6D58u)) return;
    ppc_fmuls(ctx, 1, 3, 1);

label_801B6D5C:
    ctx->pc = 0x801B6D5Cu;
    // 801B6D5C: lbz     r0, 231(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(231);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_801B6D60:
    ctx->pc = 0x801B6D60u;
    // 801B6D60: fmuls   f0, f3, f0
    if (!ppc_fp_available_inline(ctx, 0x801B6D60u)) return;
    ppc_fmuls(ctx, 0, 3, 0);

label_801B6D64:
    ctx->pc = 0x801B6D64u;
    // 801B6D64: fctiwz    f2, f2
    if (!ppc_fp_available_inline(ctx, 0x801B6D64u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[2], true, &result)) ctx->fpr[2] = dolrecomp_f64_from_bits(result); }

label_801B6D68:
    ctx->pc = 0x801B6D68u;
    // 801B6D68: fctiwz    f1, f1
    if (!ppc_fp_available_inline(ctx, 0x801B6D68u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[1], true, &result)) ctx->fpr[1] = dolrecomp_f64_from_bits(result); }

label_801B6D6C:
    ctx->pc = 0x801B6D6Cu;
    // 801B6D6C: fctiwz    f0, f0
    if (!ppc_fp_available_inline(ctx, 0x801B6D6Cu)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[0], true, &result)) ctx->fpr[0] = dolrecomp_f64_from_bits(result); }

label_801B6D70:
    ctx->pc = 0x801B6D70u;
    // 801B6D70: cmplwi  r0, 0x00FF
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

label_801B6D74:
    ctx->pc = 0x801B6D74u;
    // 801B6D74: stfd     f2, 72(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B6D74u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(72);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[2]));
    }

label_801B6D78:
    ctx->pc = 0x801B6D78u;
    // 801B6D78: stfd     f1, 80(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B6D78u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(80);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[1]));
    }

label_801B6D7C:
    ctx->pc = 0x801B6D7Cu;
    // 801B6D7C: lwz     r4, 76(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(76);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801B6D80:
    ctx->pc = 0x801B6D80u;
    // 801B6D80: stfd     f0, 88(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B6D80u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(88);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_801B6D84:
    ctx->pc = 0x801B6D84u;
    // 801B6D84: lwz     r5, 84(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(84);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_801B6D88:
    ctx->pc = 0x801B6D88u;
    // 801B6D88: lwz     r6, 92(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(92);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_801B6D8C:
    ctx->pc = 0x801B6D8Cu;
    // 801B6D8C: bc    12, 2, 0x801B6DC0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801B6DC0;
        }
    }

label_801B6D90:
    ctx->pc = 0x801B6D90u;
    ctx->downcount -= 4;
    // 801B6D90: lhz     r3, 88(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(88);
        ctx->gpr[3] = mem_read16(ctx, ea);
    }

label_801B6D94:
    ctx->pc = 0x801B6D94u;
    // 801B6D94: rlwinm r0, r4, 0, 16, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0x0000FFFFu;
    }

label_801B6D98:
    ctx->pc = 0x801B6D98u;
    // 801B6D98: cmplw   r3, r0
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

label_801B6D9C:
    ctx->pc = 0x801B6D9Cu;
    // 801B6D9C: bc    4, 2, 0x801B6DC0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B6DC0;
        }
    }

label_801B6DA0:
    ctx->pc = 0x801B6DA0u;
    ctx->downcount -= 4;
    // 801B6DA0: lhz     r3, 90(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(90);
        ctx->gpr[3] = mem_read16(ctx, ea);
    }

label_801B6DA4:
    ctx->pc = 0x801B6DA4u;
    // 801B6DA4: rlwinm r0, r5, 0, 16, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0x0000FFFFu;
    }

label_801B6DA8:
    ctx->pc = 0x801B6DA8u;
    // 801B6DA8: cmplw   r3, r0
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

label_801B6DAC:
    ctx->pc = 0x801B6DACu;
    // 801B6DAC: bc    4, 2, 0x801B6DC0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B6DC0;
        }
    }

label_801B6DB0:
    ctx->pc = 0x801B6DB0u;
    ctx->downcount -= 4;
    // 801B6DB0: lhz     r3, 92(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(92);
        ctx->gpr[3] = mem_read16(ctx, ea);
    }

label_801B6DB4:
    ctx->pc = 0x801B6DB4u;
    // 801B6DB4: rlwinm r0, r6, 0, 16, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[6], 0u) & 0x0000FFFFu;
    }

label_801B6DB8:
    ctx->pc = 0x801B6DB8u;
    // 801B6DB8: cmplw   r3, r0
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

label_801B6DBC:
    ctx->pc = 0x801B6DBCu;
    // 801B6DBC: bc    12, 2, 0x801B6DE0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801B6DE0;
        }
    }

label_801B6DC0:
    ctx->pc = 0x801B6DC0u;
    ctx->downcount -= 8;
    // 801B6DC0: sth     r4, 88(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(88);
        mem_write16(ctx, ea, (u16)ctx->gpr[4]);
    }

label_801B6DC4:
    ctx->pc = 0x801B6DC4u;
    // 801B6DC4: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_801B6DC8:
    ctx->pc = 0x801B6DC8u;
    // 801B6DC8: sth     r5, 90(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(90);
        mem_write16(ctx, ea, (u16)ctx->gpr[5]);
    }

label_801B6DCC:
    ctx->pc = 0x801B6DCCu;
    // 801B6DCC: sth     r6, 92(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(92);
        mem_write16(ctx, ea, (u16)ctx->gpr[6]);
    }

label_801B6DD0:
    ctx->pc = 0x801B6DD0u;
    // 801B6DD0: lwz     r3, 36(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(36);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B6DD4:
    ctx->pc = 0x801B6DD4u;
    // 801B6DD4: ori     r3, r3, 0x0004
    ctx->gpr[3] = ctx->gpr[3] | 0x0004u;

label_801B6DD8:
    ctx->pc = 0x801B6DD8u;
    // 801B6DD8: stw     r3, 36(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_801B6DDC:
    ctx->pc = 0x801B6DDCu;
    // 801B6DDC: stb     r0, 231(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(231);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_801B6DE0:
    ctx->pc = 0x801B6DE0u;
    ctx->downcount -= 3;
    // 801B6DE0: lwz     r0, 240(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(240);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B6DE4:
    ctx->pc = 0x801B6DE4u;
    // 801B6DE4: rlwinm. r0, r0, 0, 0, 0
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x80000000u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_801B6DE8:
    ctx->pc = 0x801B6DE8u;
    // 801B6DE8: bc    12, 2, 0x801B6E1C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801B6E1C;
        }
    }

label_801B6DEC:
    ctx->pc = 0x801B6DECu;
    ctx->downcount -= 12;
    // 801B6DEC: lis     r3, -32735
    ctx->gpr[3] = ((u32)(s32)(-32735) << 16);

label_801B6DF0:
    ctx->pc = 0x801B6DF0u;
    // 801B6DF0: rlwinm r4, r30, 17, 23, 30
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[30], 17u) & 0x000001FEu;
    }

label_801B6DF4:
    ctx->pc = 0x801B6DF4u;
    // 801B6DF4: addi    r0, r3, 25632
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(25632);

label_801B6DF8:
    ctx->pc = 0x801B6DF8u;
    // 801B6DF8: add   r3, r0, r4
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B6DFC:
    ctx->pc = 0x801B6DFCu;
    // 801B6DFC: lhz     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_801B6E00:
    ctx->pc = 0x801B6E00u;
    // 801B6E00: sth     r0, 208(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(208);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B6E04:
    ctx->pc = 0x801B6E04u;
    // 801B6E04: lhz     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_801B6E08:
    ctx->pc = 0x801B6E08u;
    // 801B6E08: subfic  r0, r0, 32
    {
        u64 res = (u64)(u32)(s32)(32) + (u64)(~ctx->gpr[0]) + 1u;
        ctx->gpr[0] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_801B6E0C:
    ctx->pc = 0x801B6E0Cu;
    // 801B6E0C: sth     r0, 210(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(210);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B6E10:
    ctx->pc = 0x801B6E10u;
    // 801B6E10: lwz     r0, 36(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B6E14:
    ctx->pc = 0x801B6E14u;
    // 801B6E14: ori     r0, r0, 0x0200
    ctx->gpr[0] = ctx->gpr[0] | 0x0200u;

label_801B6E18:
    ctx->pc = 0x801B6E18u;
    // 801B6E18: stw     r0, 36(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B6E1C:
    ctx->pc = 0x801B6E1Cu;
    ctx->downcount -= 7;
    // 801B6E1C: lwz     r0, 108(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(108);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B6E20:
    ctx->pc = 0x801B6E20u;
    // 801B6E20: lwz     r31, 100(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(100);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_801B6E24:
    ctx->pc = 0x801B6E24u;
    // 801B6E24: lwz     r30, 96(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(96);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_801B6E28:
    ctx->pc = 0x801B6E28u;
    // 801B6E28: addi    r1, r1, 104
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(104);

label_801B6E2C:
    ctx->pc = 0x801B6E2Cu;
    // 801B6E2C: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801B6E30:
    ctx->pc = 0x801B6E30u;
    // 801B6E30: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B6E34:
    ctx->pc = 0x801B6E34u;
    ctx->downcount -= 9;
    // 801B6E34: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801B6E38:
    ctx->pc = 0x801B6E38u;
    // 801B6E38: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B6E3C:
    ctx->pc = 0x801B6E3Cu;
    // 801B6E3C: mulli   r0, r3, 244
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[3] * (s64)(s32)244);

label_801B6E40:
    ctx->pc = 0x801B6E40u;
    // 801B6E40: stwu     r1, -8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-8);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801B6E44:
    ctx->pc = 0x801B6E44u;
    // 801B6E44: lwz     r3, -19708(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19708);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B6E48:
    ctx->pc = 0x801B6E48u;
    // 801B6E48: add   r3, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B6E4C:
    ctx->pc = 0x801B6E4Cu;
    // 801B6E4C: bl      0x801B18E8
    {
            ctx->lr = 0x801B6E50u;
            ctx->pc = 0x801B18E8u;
            return;
    }

label_801B6E50:
    ctx->pc = 0x801B6E50u;
    ctx->downcount -= 5;
    // 801B6E50: lwz     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B6E54:
    ctx->pc = 0x801B6E54u;
    // 801B6E54: addi    r1, r1, 8
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(8);

label_801B6E58:
    ctx->pc = 0x801B6E58u;
    // 801B6E58: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801B6E5C:
    ctx->pc = 0x801B6E5Cu;
    // 801B6E5C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B6E60:
    ctx->pc = 0x801B6E60u;
    ctx->downcount -= 12;
    // 801B6E60: rlwinm r0, r3, 0, 24, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x000000FFu;
    }

label_801B6E64:
    ctx->pc = 0x801B6E64u;
    // 801B6E64: mulli   r8, r0, 188
    ctx->gpr[8] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)188);

label_801B6E68:
    ctx->pc = 0x801B6E68u;
    // 801B6E68: lis     r3, -32689
    ctx->gpr[3] = ((u32)(s32)(-32689) << 16);

label_801B6E6C:
    ctx->pc = 0x801B6E6Cu;
    // 801B6E6C: addi    r0, r3, 8512
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(8512);

label_801B6E70:
    ctx->pc = 0x801B6E70u;
    // 801B6E70: add   r3, r0, r8
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[8];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B6E74:
    ctx->pc = 0x801B6E74u;
    // 801B6E74: stw     r4, 172(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(172);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_801B6E78:
    ctx->pc = 0x801B6E78u;
    // 801B6E78: stw     r5, 180(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(180);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_801B6E7C:
    ctx->pc = 0x801B6E7Cu;
    // 801B6E7C: stw     r6, 176(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(176);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_801B6E80:
    ctx->pc = 0x801B6E80u;
    // 801B6E80: stw     r7, 184(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(184);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_801B6E84:
    ctx->pc = 0x801B6E84u;
    // 801B6E84: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B6E88:
    ctx->pc = 0x801B6E88u;
    ctx->downcount -= 4;
    // 801B6E88: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801B6E8C:
    ctx->pc = 0x801B6E8Cu;
    // 801B6E8C: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B6E90:
    ctx->pc = 0x801B6E90u;
    // 801B6E90: stwu     r1, -8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-8);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801B6E94:
    ctx->pc = 0x801B6E94u;
    // 801B6E94: bl      0x801AE810
    {
            ctx->lr = 0x801B6E98u;
            ctx->pc = 0x801AE810u;
            return;
    }

label_801B6E98:
    ctx->pc = 0x801B6E98u;
    ctx->downcount -= 5;
    // 801B6E98: lwz     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B6E9C:
    ctx->pc = 0x801B6E9Cu;
    // 801B6E9C: addi    r1, r1, 8
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(8);

label_801B6EA0:
    ctx->pc = 0x801B6EA0u;
    // 801B6EA0: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801B6EA4:
    ctx->pc = 0x801B6EA4u;
    // 801B6EA4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B6EA8:
    ctx->pc = 0x801B6EA8u;
    ctx->downcount -= 4;
    // 801B6EA8: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801B6EAC:
    ctx->pc = 0x801B6EACu;
    // 801B6EAC: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B6EB0:
    ctx->pc = 0x801B6EB0u;
    // 801B6EB0: stwu     r1, -8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-8);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801B6EB4:
    ctx->pc = 0x801B6EB4u;
    // 801B6EB4: bl      0x801AE918
    {
            ctx->lr = 0x801B6EB8u;
            ctx->pc = 0x801AE918u;
            return;
    }

label_801B6EB8:
    ctx->pc = 0x801B6EB8u;
    ctx->downcount -= 5;
    // 801B6EB8: lwz     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B6EBC:
    ctx->pc = 0x801B6EBCu;
    // 801B6EBC: addi    r1, r1, 8
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(8);

label_801B6EC0:
    ctx->pc = 0x801B6EC0u;
    // 801B6EC0: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801B6EC4:
    ctx->pc = 0x801B6EC4u;
    // 801B6EC4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B6EC8:
    ctx->pc = 0x801B6EC8u;
    ctx->downcount -= 11;
    // 801B6EC8: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801B6ECC:
    ctx->pc = 0x801B6ECCu;
    // 801B6ECC: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B6ED0:
    ctx->pc = 0x801B6ED0u;
    // 801B6ED0: rlwinm r0, r3, 0, 24, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x000000FFu;
    }

label_801B6ED4:
    ctx->pc = 0x801B6ED4u;
    // 801B6ED4: mulli   r5, r0, 188
    ctx->gpr[5] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)188);

label_801B6ED8:
    ctx->pc = 0x801B6ED8u;
    // 801B6ED8: stwu     r1, -8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-8);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801B6EDC:
    ctx->pc = 0x801B6EDCu;
    // 801B6EDC: lis     r3, -32689
    ctx->gpr[3] = ((u32)(s32)(-32689) << 16);

label_801B6EE0:
    ctx->pc = 0x801B6EE0u;
    // 801B6EE0: addi    r0, r3, 8512
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(8512);

label_801B6EE4:
    ctx->pc = 0x801B6EE4u;
    // 801B6EE4: add   r3, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B6EE8:
    ctx->pc = 0x801B6EE8u;
    // 801B6EE8: bl      0x801B1A00
    {
            ctx->lr = 0x801B6EECu;
            ctx->pc = 0x801B1A00u;
            return;
    }

label_801B6EEC:
    ctx->pc = 0x801B6EECu;
    ctx->downcount -= 5;
    // 801B6EEC: lwz     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B6EF0:
    ctx->pc = 0x801B6EF0u;
    // 801B6EF0: addi    r1, r1, 8
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(8);

label_801B6EF4:
    ctx->pc = 0x801B6EF4u;
    // 801B6EF4: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801B6EF8:
    ctx->pc = 0x801B6EF8u;
    // 801B6EF8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B6EFC:
    ctx->pc = 0x801B6EFCu;
    ctx->downcount -= 11;
    // 801B6EFC: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801B6F00:
    ctx->pc = 0x801B6F00u;
    // 801B6F00: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B6F04:
    ctx->pc = 0x801B6F04u;
    // 801B6F04: rlwinm r0, r3, 0, 24, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x000000FFu;
    }

label_801B6F08:
    ctx->pc = 0x801B6F08u;
    // 801B6F08: mulli   r5, r0, 188
    ctx->gpr[5] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)188);

label_801B6F0C:
    ctx->pc = 0x801B6F0Cu;
    // 801B6F0C: stwu     r1, -8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-8);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801B6F10:
    ctx->pc = 0x801B6F10u;
    // 801B6F10: lis     r3, -32689
    ctx->gpr[3] = ((u32)(s32)(-32689) << 16);

label_801B6F14:
    ctx->pc = 0x801B6F14u;
    // 801B6F14: addi    r0, r3, 8512
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(8512);

label_801B6F18:
    ctx->pc = 0x801B6F18u;
    // 801B6F18: add   r3, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B6F1C:
    ctx->pc = 0x801B6F1Cu;
    // 801B6F1C: bl      0x801B1AA8
    {
            ctx->lr = 0x801B6F20u;
            ctx->pc = 0x801B1AA8u;
            return;
    }

label_801B6F20:
    ctx->pc = 0x801B6F20u;
    ctx->downcount -= 5;
    // 801B6F20: lwz     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B6F24:
    ctx->pc = 0x801B6F24u;
    // 801B6F24: addi    r1, r1, 8
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(8);

label_801B6F28:
    ctx->pc = 0x801B6F28u;
    // 801B6F28: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801B6F2C:
    ctx->pc = 0x801B6F2Cu;
    // 801B6F2C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B6F30:
    ctx->pc = 0x801B6F30u;
    ctx->downcount -= 9;
    // 801B6F30: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801B6F34:
    ctx->pc = 0x801B6F34u;
    // 801B6F34: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B6F38:
    ctx->pc = 0x801B6F38u;
    // 801B6F38: mulli   r0, r3, 244
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[3] * (s64)(s32)244);

label_801B6F3C:
    ctx->pc = 0x801B6F3Cu;
    // 801B6F3C: stwu     r1, -8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-8);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801B6F40:
    ctx->pc = 0x801B6F40u;
    // 801B6F40: lwz     r3, -19708(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19708);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B6F44:
    ctx->pc = 0x801B6F44u;
    // 801B6F44: add   r3, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B6F48:
    ctx->pc = 0x801B6F48u;
    // 801B6F48: bl      0x801B1948
    {
            ctx->lr = 0x801B6F4Cu;
            ctx->pc = 0x801B1948u;
            return;
    }

label_801B6F4C:
    ctx->pc = 0x801B6F4Cu;
    ctx->downcount -= 5;
    // 801B6F4C: lwz     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B6F50:
    ctx->pc = 0x801B6F50u;
    // 801B6F50: addi    r1, r1, 8
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(8);

label_801B6F54:
    ctx->pc = 0x801B6F54u;
    // 801B6F54: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801B6F58:
    ctx->pc = 0x801B6F58u;
    // 801B6F58: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B6F5C:
    ctx->pc = 0x801B6F5Cu;
    ctx->downcount -= 8;
    // 801B6F5C: mulli   r5, r3, 244
    ctx->gpr[5] = (u32)((s64)(s32)ctx->gpr[3] * (s64)(s32)244);

label_801B6F60:
    ctx->pc = 0x801B6F60u;
    // 801B6F60: lwz     r6, -19708(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19708);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_801B6F64:
    ctx->pc = 0x801B6F64u;
    // 801B6F64: add   r4, r6, r5
    {
        u32 a = ctx->gpr[6];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[4] = res;
    }

label_801B6F68:
    ctx->pc = 0x801B6F68u;
    // 801B6F68: lbz     r0, 236(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(236);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_801B6F6C:
    ctx->pc = 0x801B6F6Cu;
    // 801B6F6C: cmplwi  r0, 0x0002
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

label_801B6F70:
    ctx->pc = 0x801B6F70u;
    // 801B6F70: bc    12, 2, 0x801B6F7C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801B6F7C;
        }
    }

label_801B6F74:
    ctx->pc = 0x801B6F74u;
    ctx->downcount -= 2;
    // 801B6F74: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_801B6F78:
    ctx->pc = 0x801B6F78u;
    // 801B6F78: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B6F7C:
    ctx->pc = 0x801B6F7Cu;
    ctx->downcount -= 3;
    // 801B6F7C: lbz     r0, 144(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(144);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_801B6F80:
    ctx->pc = 0x801B6F80u;
    // 801B6F80: cmpwi   r0, 3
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

label_801B6F84:
    ctx->pc = 0x801B6F84u;
    // 801B6F84: bc    12, 2, 0x801B6FDC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801B6FDC;
        }
    }

label_801B6F88:
    ctx->pc = 0x801B6F88u;
    ctx->downcount -= 1;
    // 801B6F88: bc    4, 0, 0x801B6FA0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B6FA0;
        }
    }

label_801B6F8C:
    ctx->pc = 0x801B6F8Cu;
    ctx->downcount -= 2;
    // 801B6F8C: cmpwi   r0, 2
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

label_801B6F90:
    ctx->pc = 0x801B6F90u;
    // 801B6F90: bc    4, 0, 0x801B6FEC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B6FEC;
        }
    }

label_801B6F94:
    ctx->pc = 0x801B6F94u;
    ctx->downcount -= 2;
    // 801B6F94: cmpwi   r0, 0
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

label_801B6F98:
    ctx->pc = 0x801B6F98u;
    // 801B6F98: bc    4, 0, 0x801B6FA8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B6FA8;
        }
    }

label_801B6F9C:
    ctx->pc = 0x801B6F9Cu;
    ctx->downcount -= 1;
    // 801B6F9C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B6FA0:
    ctx->pc = 0x801B6FA0u;
    ctx->downcount -= 2;
    // 801B6FA0: cmpwi   r0, 6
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

label_801B6FA4:
    ctx->pc = 0x801B6FA4u;
    // 801B6FA4: bclr  4, 0
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B6FA8:
    ctx->pc = 0x801B6FA8u;
    ctx->downcount -= 12;
    // 801B6FA8: add   r3, r6, r5
    {
        u32 a = ctx->gpr[6];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B6FAC:
    ctx->pc = 0x801B6FACu;
    // 801B6FAC: lwz     r0, 120(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(120);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B6FB0:
    ctx->pc = 0x801B6FB0u;
    // 801B6FB0: lwz     r3, 32(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(32);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B6FB4:
    ctx->pc = 0x801B6FB4u;
    // 801B6FB4: rlwinm r0, r0, 1, 0, 30
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 1u) & 0xFFFFFFFEu;
    }

label_801B6FB8:
    ctx->pc = 0x801B6FB8u;
    // 801B6FB8: subf   r0, r0, r3
    {
        u32 a = ~ctx->gpr[0];
        u32 b = ctx->gpr[3];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_801B6FBC:
    ctx->pc = 0x801B6FBCu;
    // 801B6FBC: rlwinm r0, r0, 28, 4, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 28u) & 0x0FFFFFFFu;
    }

label_801B6FC0:
    ctx->pc = 0x801B6FC0u;
    // 801B6FC0: rlwinm r4, r3, 0, 28, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x0000000Fu;
    }

label_801B6FC4:
    ctx->pc = 0x801B6FC4u;
    // 801B6FC4: cmplwi  r4, 0x0002
    {
        u32 val_a = (u32)(ctx->gpr[4]);
        u32 val_b = (u32)(0x0002u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801B6FC8:
    ctx->pc = 0x801B6FC8u;
    // 801B6FC8: mulli   r3, r0, 14
    ctx->gpr[3] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)14);

label_801B6FCC:
    ctx->pc = 0x801B6FCCu;
    // 801B6FCC: bclr  12, 0
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B6FD0:
    ctx->pc = 0x801B6FD0u;
    ctx->downcount -= 3;
    // 801B6FD0: add   r3, r4, r3
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B6FD4:
    ctx->pc = 0x801B6FD4u;
    // 801B6FD4: addi    r3, r3, -2
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-2);

label_801B6FD8:
    ctx->pc = 0x801B6FD8u;
    // 801B6FD8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B6FDC:
    ctx->pc = 0x801B6FDCu;
    ctx->downcount -= 4;
    // 801B6FDC: lwz     r3, 120(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(120);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B6FE0:
    ctx->pc = 0x801B6FE0u;
    // 801B6FE0: lwz     r0, 32(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(32);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B6FE4:
    ctx->pc = 0x801B6FE4u;
    // 801B6FE4: subf   r3, r3, r0
    {
        u32 a = ~ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[3] = res;
    }

label_801B6FE8:
    ctx->pc = 0x801B6FE8u;
    // 801B6FE8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B6FEC:
    ctx->pc = 0x801B6FECu;
    ctx->downcount -= 5;
    // 801B6FEC: lwz     r3, 120(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(120);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B6FF0:
    ctx->pc = 0x801B6FF0u;
    // 801B6FF0: lwz     r0, 32(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(32);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B6FF4:
    ctx->pc = 0x801B6FF4u;
    // 801B6FF4: rlwinm r3, r3, 31, 1, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 31u) & 0x7FFFFFFFu;
    }

label_801B6FF8:
    ctx->pc = 0x801B6FF8u;
    // 801B6FF8: subf   r3, r3, r0
    {
        u32 a = ~ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[3] = res;
    }

label_801B6FFC:
    ctx->pc = 0x801B6FFCu;
    // 801B6FFC: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B7000:
    ctx->pc = 0x801B7000u;
    ctx->downcount -= 22;
    // 801B7000: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801B7004:
    ctx->pc = 0x801B7004u;
    // 801B7004: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B7008:
    ctx->pc = 0x801B7008u;
    // 801B7008: stwu     r1, -64(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-64);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801B700C:
    ctx->pc = 0x801B700Cu;
    // 801B700C: stmw     r26, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        for (u32 r = 26; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_801B7010:
    ctx->pc = 0x801B7010u;
    // 801B7010: addi    r30, r3, 0
    ctx->gpr[30] = ctx->gpr[3] + (u32)(s32)(0);

label_801B7014:
    ctx->pc = 0x801B7014u;
    // 801B7014: addi    r26, r4, 0
    ctx->gpr[26] = ctx->gpr[4] + (u32)(s32)(0);

label_801B7018:
    ctx->pc = 0x801B7018u;
    // 801B7018: addi    r27, r5, 0
    ctx->gpr[27] = ctx->gpr[5] + (u32)(s32)(0);

label_801B701C:
    ctx->pc = 0x801B701Cu;
    // 801B701C: addi    r28, r7, 0
    ctx->gpr[28] = ctx->gpr[7] + (u32)(s32)(0);

label_801B7020:
    ctx->pc = 0x801B7020u;
    // 801B7020: addi    r29, r8, 0
    ctx->gpr[29] = ctx->gpr[8] + (u32)(s32)(0);

label_801B7024:
    ctx->pc = 0x801B7024u;
    // 801B7024: addi    r3, r6, 0
    ctx->gpr[3] = ctx->gpr[6] + (u32)(s32)(0);

label_801B7028:
    ctx->pc = 0x801B7028u;
    // 801B7028: addi    r4, r1, 32
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(32);

label_801B702C:
    ctx->pc = 0x801B702Cu;
    // 801B702C: bl      0x801B7AD8
    {
            ctx->lr = 0x801B7030u;
            goto label_801B7AD8;
    }

label_801B7030:
    ctx->pc = 0x801B7030u;
    ctx->downcount -= 10;
    // 801B7030: rlwinm r0, r26, 0, 27, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[26], 0u) & 0x0000001Fu;
    }

label_801B7034:
    ctx->pc = 0x801B7034u;
    // 801B7034: add   r27, r27, r0
    {
        u32 a = ctx->gpr[27];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[27] = res;
    }

label_801B7038:
    ctx->pc = 0x801B7038u;
    // 801B7038: rlwinm r26, r26, 0, 0, 26
    {
        ctx->gpr[26] = dolrecomp_rotl32(ctx->gpr[26], 0u) & 0xFFFFFFE0u;
    }

label_801B703C:
    ctx->pc = 0x801B703Cu;
    // 801B703C: addi    r0, r27, 31
    ctx->gpr[0] = ctx->gpr[27] + (u32)(s32)(31);

label_801B7040:
    ctx->pc = 0x801B7040u;
    // 801B7040: rlwinm r27, r0, 0, 0, 26
    {
        ctx->gpr[27] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFFE0u;
    }

label_801B7044:
    ctx->pc = 0x801B7044u;
    // 801B7044: add   r30, r30, r26
    {
        u32 a = ctx->gpr[30];
        u32 b = ctx->gpr[26];
        u32 res = a + b;
        ctx->gpr[30] = res;
    }

label_801B7048:
    ctx->pc = 0x801B7048u;
    // 801B7048: addi    r31, r3, 0
    ctx->gpr[31] = ctx->gpr[3] + (u32)(s32)(0);

label_801B704C:
    ctx->pc = 0x801B704Cu;
    // 801B704C: addi    r3, r30, 0
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(0);

label_801B7050:
    ctx->pc = 0x801B7050u;
    // 801B7050: addi    r4, r27, 0
    ctx->gpr[4] = ctx->gpr[27] + (u32)(s32)(0);

label_801B7054:
    ctx->pc = 0x801B7054u;
    // 801B7054: bl      0x8013EF74
    {
            ctx->lr = 0x801B7058u;
            ctx->pc = 0x8013EF74u;
            return;
    }

label_801B7058:
    ctx->pc = 0x801B7058u;
    ctx->downcount -= 7;
    // 801B7058: addi    r3, r30, 0
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(0);

label_801B705C:
    ctx->pc = 0x801B705Cu;
    // 801B705C: addi    r5, r27, 0
    ctx->gpr[5] = ctx->gpr[27] + (u32)(s32)(0);

label_801B7060:
    ctx->pc = 0x801B7060u;
    // 801B7060: addi    r7, r28, 0
    ctx->gpr[7] = ctx->gpr[28] + (u32)(s32)(0);

label_801B7064:
    ctx->pc = 0x801B7064u;
    // 801B7064: addi    r8, r29, 0
    ctx->gpr[8] = ctx->gpr[29] + (u32)(s32)(0);

label_801B7068:
    ctx->pc = 0x801B7068u;
    // 801B7068: add   r4, r31, r26
    {
        u32 a = ctx->gpr[31];
        u32 b = ctx->gpr[26];
        u32 res = a + b;
        ctx->gpr[4] = res;
    }

label_801B706C:
    ctx->pc = 0x801B706Cu;
    // 801B706C: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_801B7070:
    ctx->pc = 0x801B7070u;
    // 801B7070: bl      0x801B73CC
    {
            ctx->lr = 0x801B7074u;
            goto label_801B73CC;
    }

label_801B7074:
    ctx->pc = 0x801B7074u;
    ctx->downcount -= 16;
    // 801B7074: lmw     r26, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        for (u32 r = 26; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_801B7078:
    ctx->pc = 0x801B7078u;
    // 801B7078: lwz     r0, 68(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(68);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B707C:
    ctx->pc = 0x801B707Cu;
    // 801B707C: addi    r1, r1, 64
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(64);

label_801B7080:
    ctx->pc = 0x801B7080u;
    // 801B7080: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801B7084:
    ctx->pc = 0x801B7084u;
    // 801B7084: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B7088:
    ctx->pc = 0x801B7088u;
    ctx->downcount -= 4;
    // 801B7088: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801B708C:
    ctx->pc = 0x801B708Cu;
    // 801B708C: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B7090:
    ctx->pc = 0x801B7090u;
    // 801B7090: stwu     r1, -8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-8);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801B7094:
    ctx->pc = 0x801B7094u;
    // 801B7094: bl      0x801B79CC
    {
            ctx->lr = 0x801B7098u;
            goto label_801B79CC;
    }

label_801B7098:
    ctx->pc = 0x801B7098u;
    ctx->downcount -= 5;
    // 801B7098: lwz     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B709C:
    ctx->pc = 0x801B709Cu;
    // 801B709C: addi    r1, r1, 8
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(8);

label_801B70A0:
    ctx->pc = 0x801B70A0u;
    // 801B70A0: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801B70A4:
    ctx->pc = 0x801B70A4u;
    // 801B70A4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B70A8:
    ctx->pc = 0x801B70A8u;
    ctx->downcount -= 4;
    // 801B70A8: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801B70AC:
    ctx->pc = 0x801B70ACu;
    // 801B70AC: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B70B0:
    ctx->pc = 0x801B70B0u;
    // 801B70B0: stwu     r1, -8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-8);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801B70B4:
    ctx->pc = 0x801B70B4u;
    // 801B70B4: bl      0x801B7B10
    {
            ctx->lr = 0x801B70B8u;
            goto label_801B7B10;
    }

label_801B70B8:
    ctx->pc = 0x801B70B8u;
    ctx->downcount -= 5;
    // 801B70B8: lwz     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B70BC:
    ctx->pc = 0x801B70BCu;
    // 801B70BC: addi    r1, r1, 8
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(8);

label_801B70C0:
    ctx->pc = 0x801B70C0u;
    // 801B70C0: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801B70C4:
    ctx->pc = 0x801B70C4u;
    // 801B70C4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B70C8:
    ctx->pc = 0x801B70C8u;
    ctx->downcount -= 5;
    // 801B70C8: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801B70CC:
    ctx->pc = 0x801B70CCu;
    // 801B70CC: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_801B70D0:
    ctx->pc = 0x801B70D0u;
    // 801B70D0: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B70D4:
    ctx->pc = 0x801B70D4u;
    // 801B70D4: stwu     r1, -8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-8);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801B70D8:
    ctx->pc = 0x801B70D8u;
    // 801B70D8: bl      0x801B7AD8
    {
            ctx->lr = 0x801B70DCu;
            goto label_801B7AD8;
    }

label_801B70DC:
    ctx->pc = 0x801B70DCu;
    ctx->downcount -= 5;
    // 801B70DC: lwz     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B70E0:
    ctx->pc = 0x801B70E0u;
    // 801B70E0: addi    r1, r1, 8
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(8);

label_801B70E4:
    ctx->pc = 0x801B70E4u;
    // 801B70E4: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801B70E8:
    ctx->pc = 0x801B70E8u;
    // 801B70E8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B70EC:
    ctx->pc = 0x801B70ECu;
    ctx->downcount -= 1;
    // 801B70EC: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B70F0:
    ctx->pc = 0x801B70F0u;
    ctx->downcount -= 35;
    // 801B70F0: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801B70F4:
    ctx->pc = 0x801B70F4u;
    // 801B70F4: lis     r4, -32690
    ctx->gpr[4] = ((u32)(s32)(-32690) << 16);

label_801B70F8:
    ctx->pc = 0x801B70F8u;
    // 801B70F8: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B70FC:
    ctx->pc = 0x801B70FCu;
    // 801B70FC: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801B7100:
    ctx->pc = 0x801B7100u;
    // 801B7100: stw     r3, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_801B7104:
    ctx->pc = 0x801B7104u;
    // 801B7104: lis     r3, 17200
    ctx->gpr[3] = ((u32)(s32)(17200) << 16);

label_801B7108:
    ctx->pc = 0x801B7108u;
    // 801B7108: lwz     r0, 12464(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(12464);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B710C:
    ctx->pc = 0x801B710Cu;
    // 801B710C: stw     r3, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_801B7110:
    ctx->pc = 0x801B7110u;
    // 801B7110: lfd     f2, -7120(r2)
    if (!ppc_fp_available_inline(ctx, 0x801B7110u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-7120);
        ctx->fpr[2] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801B7114:
    ctx->pc = 0x801B7114u;
    // 801B7114: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B7118:
    ctx->pc = 0x801B7118u;
    // 801B7118: lfd     f0, 24(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B7118u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801B711C:
    ctx->pc = 0x801B711Cu;
    // 801B711C: stw     r3, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_801B7120:
    ctx->pc = 0x801B7120u;
    // 801B7120: fsubs   f1, f0, f2
    if (!ppc_fp_available_inline(ctx, 0x801B7120u)) return;
    ppc_fsubs(ctx, 1, 0, 2);

label_801B7124:
    ctx->pc = 0x801B7124u;
    // 801B7124: lfs     f3, -7128(r2)
    if (!ppc_fp_available_inline(ctx, 0x801B7124u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-7128);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[3] = value;
        ctx->ps1[3] = value;
    }

label_801B7128:
    ctx->pc = 0x801B7128u;
    // 801B7128: lfd     f0, 16(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B7128u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801B712C:
    ctx->pc = 0x801B712Cu;
    // 801B712C: fmuls   f1, f3, f1
    if (!ppc_fp_available_inline(ctx, 0x801B712Cu)) return;
    ppc_fmuls(ctx, 1, 3, 1);

label_801B7130:
    ctx->pc = 0x801B7130u;
    // 801B7130: fsubs   f0, f0, f2
    if (!ppc_fp_available_inline(ctx, 0x801B7130u)) return;
    ppc_fsubs(ctx, 0, 0, 2);

label_801B7134:
    ctx->pc = 0x801B7134u;
    // 801B7134: fdivs   f1, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x801B7134u)) return;
    ppc_fdivs(ctx, 1, 1, 0);

label_801B7138:
    ctx->pc = 0x801B7138u;
    // 801B7138: bl      0x80162A74
    {
            ctx->lr = 0x801B713Cu;
            ctx->pc = 0x80162A74u;
            return;
    }

label_801B713C:
    ctx->pc = 0x801B713Cu;
    ctx->downcount -= 5;
    // 801B713C: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B7140:
    ctx->pc = 0x801B7140u;
    // 801B7140: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_801B7144:
    ctx->pc = 0x801B7144u;
    // 801B7144: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801B7148:
    ctx->pc = 0x801B7148u;
    // 801B7148: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B714C:
    ctx->pc = 0x801B714Cu;
    ctx->downcount -= 5;
    // 801B714C: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801B7150:
    ctx->pc = 0x801B7150u;
    // 801B7150: or   r3, r4, r4
    {
        ctx->gpr[3] = ctx->gpr[4] | ctx->gpr[4];
    }

label_801B7154:
    ctx->pc = 0x801B7154u;
    // 801B7154: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B7158:
    ctx->pc = 0x801B7158u;
    // 801B7158: stwu     r1, -8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-8);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801B715C:
    ctx->pc = 0x801B715Cu;
    // 801B715C: bl      0x801B75B8
    {
            ctx->lr = 0x801B7160u;
            goto label_801B75B8;
    }

label_801B7160:
    ctx->pc = 0x801B7160u;
    ctx->downcount -= 5;
    // 801B7160: lwz     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B7164:
    ctx->pc = 0x801B7164u;
    // 801B7164: addi    r1, r1, 8
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(8);

label_801B7168:
    ctx->pc = 0x801B7168u;
    // 801B7168: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801B716C:
    ctx->pc = 0x801B716Cu;
    // 801B716C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B7170:
    ctx->pc = 0x801B7170u;
    ctx->downcount -= 4;
    // 801B7170: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801B7174:
    ctx->pc = 0x801B7174u;
    // 801B7174: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B7178:
    ctx->pc = 0x801B7178u;
    // 801B7178: stwu     r1, -8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-8);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801B717C:
    ctx->pc = 0x801B717Cu;
    // 801B717C: bl      0x801B77D8
    {
            ctx->lr = 0x801B7180u;
            goto label_801B77D8;
    }

label_801B7180:
    ctx->pc = 0x801B7180u;
    ctx->downcount -= 5;
    // 801B7180: lwz     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B7184:
    ctx->pc = 0x801B7184u;
    // 801B7184: addi    r1, r1, 8
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(8);

label_801B7188:
    ctx->pc = 0x801B7188u;
    // 801B7188: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801B718C:
    ctx->pc = 0x801B718Cu;
    // 801B718C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B7190:
    ctx->pc = 0x801B7190u;
    ctx->downcount -= 11;
    // 801B7190: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801B7194:
    ctx->pc = 0x801B7194u;
    // 801B7194: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B7198:
    ctx->pc = 0x801B7198u;
    // 801B7198: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801B719C:
    ctx->pc = 0x801B719Cu;
    // 801B719C: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_801B71A0:
    ctx->pc = 0x801B71A0u;
    // 801B71A0: or   r31, r4, r4
    {
        ctx->gpr[31] = ctx->gpr[4] | ctx->gpr[4];
    }

label_801B71A4:
    ctx->pc = 0x801B71A4u;
    // 801B71A4: lwz     r3, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B71A8:
    ctx->pc = 0x801B71A8u;
    // 801B71A8: lwz     r3, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B71AC:
    ctx->pc = 0x801B71ACu;
    // 801B71AC: rlwinm r0, r3, 8, 24, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 8u) & 0x000000FFu;
    }

label_801B71B0:
    ctx->pc = 0x801B71B0u;
    // 801B71B0: cmpwi   r0, 3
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

label_801B71B4:
    ctx->pc = 0x801B71B4u;
    // 801B71B4: rlwinm r4, r3, 0, 8, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00FFFFFFu;
    }

label_801B71B8:
    ctx->pc = 0x801B71B8u;
    // 801B71B8: bc    12, 2, 0x801B7204
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801B7204;
        }
    }

label_801B71BC:
    ctx->pc = 0x801B71BCu;
    ctx->downcount -= 1;
    // 801B71BC: bc    4, 0, 0x801B71D4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B71D4;
        }
    }

label_801B71C0:
    ctx->pc = 0x801B71C0u;
    ctx->downcount -= 2;
    // 801B71C0: cmpwi   r0, 2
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

label_801B71C4:
    ctx->pc = 0x801B71C4u;
    // 801B71C4: bc    4, 0, 0x801B7200
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B7200;
        }
    }

label_801B71C8:
    ctx->pc = 0x801B71C8u;
    ctx->downcount -= 2;
    // 801B71C8: cmpwi   r0, 0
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

label_801B71CC:
    ctx->pc = 0x801B71CCu;
    // 801B71CC: bc    4, 0, 0x801B71DC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B71DC;
        }
    }

label_801B71D0:
    ctx->pc = 0x801B71D0u;
    ctx->downcount -= 1;
    // 801B71D0: b       0x801B7204
    {
            goto label_801B7204;
    }

label_801B71D4:
    ctx->pc = 0x801B71D4u;
    ctx->downcount -= 2;
    // 801B71D4: cmpwi   r0, 6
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

label_801B71D8:
    ctx->pc = 0x801B71D8u;
    // 801B71D8: bc    4, 0, 0x801B7204
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B7204;
        }
    }

label_801B71DC:
    ctx->pc = 0x801B71DCu;
    ctx->downcount -= 13;
    // 801B71DC: lis     r3, 9362
    ctx->gpr[3] = ((u32)(s32)(9362) << 16);

label_801B71E0:
    ctx->pc = 0x801B71E0u;
    // 801B71E0: addi    r0, r4, 13
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(13);

label_801B71E4:
    ctx->pc = 0x801B71E4u;
    // 801B71E4: addi    r3, r3, 18725
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(18725);

label_801B71E8:
    ctx->pc = 0x801B71E8u;
    // 801B71E8: mulhwu   r3, r3, r0
    {
        u64 product = (u64)ctx->gpr[3] * (u64)ctx->gpr[0];
        ctx->gpr[3] = (u32)(product >> 32);
    }

label_801B71EC:
    ctx->pc = 0x801B71ECu;
    // 801B71EC: subf   r0, r3, r0
    {
        u32 a = ~ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_801B71F0:
    ctx->pc = 0x801B71F0u;
    // 801B71F0: rlwinm r0, r0, 31, 1, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 31u) & 0x7FFFFFFFu;
    }

label_801B71F4:
    ctx->pc = 0x801B71F4u;
    // 801B71F4: add   r0, r0, r3
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_801B71F8:
    ctx->pc = 0x801B71F8u;
    // 801B71F8: rlwinm r4, r0, 0, 0, 28
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFFF8u;
    }

label_801B71FC:
    ctx->pc = 0x801B71FCu;
    // 801B71FC: b       0x801B7204
    {
            goto label_801B7204;
    }

label_801B7200:
    ctx->pc = 0x801B7200u;
    ctx->downcount -= 1;
    // 801B7200: rlwinm r4, r4, 1, 0, 30
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 1u) & 0xFFFFFFFEu;
    }

label_801B7204:
    ctx->pc = 0x801B7204u;
    ctx->downcount -= 2;
    // 801B7204: lwz     r3, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B7208:
    ctx->pc = 0x801B7208u;
    // 801B7208: bl      0x801B77FC
    {
            ctx->lr = 0x801B720Cu;
            goto label_801B77FC;
    }

label_801B720C:
    ctx->pc = 0x801B720Cu;
    ctx->downcount -= 7;
    // 801B720C: stw     r3, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_801B7210:
    ctx->pc = 0x801B7210u;
    // 801B7210: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B7214:
    ctx->pc = 0x801B7214u;
    // 801B7214: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_801B7218:
    ctx->pc = 0x801B7218u;
    // 801B7218: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_801B721C:
    ctx->pc = 0x801B721Cu;
    // 801B721C: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801B7220:
    ctx->pc = 0x801B7220u;
    // 801B7220: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B7224:
    ctx->pc = 0x801B7224u;
    ctx->downcount -= 8;
    // 801B7224: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801B7228:
    ctx->pc = 0x801B7228u;
    // 801B7228: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B722C:
    ctx->pc = 0x801B722Cu;
    // 801B722C: stwu     r1, -8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-8);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801B7230:
    ctx->pc = 0x801B7230u;
    // 801B7230: lwz     r3, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B7234:
    ctx->pc = 0x801B7234u;
    // 801B7234: rlwinm r0, r3, 8, 24, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 8u) & 0x000000FFu;
    }

label_801B7238:
    ctx->pc = 0x801B7238u;
    // 801B7238: cmpwi   r0, 3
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

label_801B723C:
    ctx->pc = 0x801B723Cu;
    // 801B723C: rlwinm r5, r3, 0, 8, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00FFFFFFu;
    }

label_801B7240:
    ctx->pc = 0x801B7240u;
    // 801B7240: bc    12, 2, 0x801B728C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801B728C;
        }
    }

label_801B7244:
    ctx->pc = 0x801B7244u;
    ctx->downcount -= 1;
    // 801B7244: bc    4, 0, 0x801B725C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B725C;
        }
    }

label_801B7248:
    ctx->pc = 0x801B7248u;
    ctx->downcount -= 2;
    // 801B7248: cmpwi   r0, 2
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

label_801B724C:
    ctx->pc = 0x801B724Cu;
    // 801B724C: bc    4, 0, 0x801B7288
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B7288;
        }
    }

label_801B7250:
    ctx->pc = 0x801B7250u;
    ctx->downcount -= 2;
    // 801B7250: cmpwi   r0, 0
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

label_801B7254:
    ctx->pc = 0x801B7254u;
    // 801B7254: bc    4, 0, 0x801B7264
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B7264;
        }
    }

label_801B7258:
    ctx->pc = 0x801B7258u;
    ctx->downcount -= 1;
    // 801B7258: b       0x801B728C
    {
            goto label_801B728C;
    }

label_801B725C:
    ctx->pc = 0x801B725Cu;
    ctx->downcount -= 2;
    // 801B725C: cmpwi   r0, 6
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

label_801B7260:
    ctx->pc = 0x801B7260u;
    // 801B7260: bc    4, 0, 0x801B728C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B728C;
        }
    }

label_801B7264:
    ctx->pc = 0x801B7264u;
    ctx->downcount -= 13;
    // 801B7264: lis     r3, 9362
    ctx->gpr[3] = ((u32)(s32)(9362) << 16);

label_801B7268:
    ctx->pc = 0x801B7268u;
    // 801B7268: addi    r0, r5, 13
    ctx->gpr[0] = ctx->gpr[5] + (u32)(s32)(13);

label_801B726C:
    ctx->pc = 0x801B726Cu;
    // 801B726C: addi    r3, r3, 18725
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(18725);

label_801B7270:
    ctx->pc = 0x801B7270u;
    // 801B7270: mulhwu   r3, r3, r0
    {
        u64 product = (u64)ctx->gpr[3] * (u64)ctx->gpr[0];
        ctx->gpr[3] = (u32)(product >> 32);
    }

label_801B7274:
    ctx->pc = 0x801B7274u;
    // 801B7274: subf   r0, r3, r0
    {
        u32 a = ~ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_801B7278:
    ctx->pc = 0x801B7278u;
    // 801B7278: rlwinm r0, r0, 31, 1, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 31u) & 0x7FFFFFFFu;
    }

label_801B727C:
    ctx->pc = 0x801B727Cu;
    // 801B727C: add   r0, r0, r3
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_801B7280:
    ctx->pc = 0x801B7280u;
    // 801B7280: rlwinm r5, r0, 0, 0, 28
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFFF8u;
    }

label_801B7284:
    ctx->pc = 0x801B7284u;
    // 801B7284: b       0x801B728C
    {
            goto label_801B728C;
    }

label_801B7288:
    ctx->pc = 0x801B7288u;
    ctx->downcount -= 1;
    // 801B7288: rlwinm r5, r5, 1, 0, 30
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 1u) & 0xFFFFFFFEu;
    }

label_801B728C:
    ctx->pc = 0x801B728Cu;
    ctx->downcount -= 3;
    // 801B728C: addi    r3, r4, 0
    ctx->gpr[3] = ctx->gpr[4] + (u32)(s32)(0);

label_801B7290:
    ctx->pc = 0x801B7290u;
    // 801B7290: addi    r4, r5, 0
    ctx->gpr[4] = ctx->gpr[5] + (u32)(s32)(0);

label_801B7294:
    ctx->pc = 0x801B7294u;
    // 801B7294: bl      0x801B78EC
    {
            ctx->lr = 0x801B7298u;
            goto label_801B78EC;
    }

label_801B7298:
    ctx->pc = 0x801B7298u;
    ctx->downcount -= 5;
    // 801B7298: lwz     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B729C:
    ctx->pc = 0x801B729Cu;
    // 801B729C: addi    r1, r1, 8
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(8);

label_801B72A0:
    ctx->pc = 0x801B72A0u;
    // 801B72A0: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801B72A4:
    ctx->pc = 0x801B72A4u;
    // 801B72A4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B72A8:
    ctx->pc = 0x801B72A8u;
    ctx->downcount -= 4;
    // 801B72A8: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801B72AC:
    ctx->pc = 0x801B72ACu;
    // 801B72AC: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B72B0:
    ctx->pc = 0x801B72B0u;
    // 801B72B0: stwu     r1, -8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-8);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801B72B4:
    ctx->pc = 0x801B72B4u;
    // 801B72B4: bl      0x801B75A0
    {
            ctx->lr = 0x801B72B8u;
            goto label_801B75A0;
    }

label_801B72B8:
    ctx->pc = 0x801B72B8u;
    ctx->downcount -= 5;
    // 801B72B8: lwz     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B72BC:
    ctx->pc = 0x801B72BCu;
    // 801B72BC: addi    r1, r1, 8
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(8);

label_801B72C0:
    ctx->pc = 0x801B72C0u;
    // 801B72C0: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801B72C4:
    ctx->pc = 0x801B72C4u;
    // 801B72C4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B72C8:
    ctx->pc = 0x801B72C8u;
    ctx->downcount -= 1;
    // 801B72C8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B72CC:
    ctx->pc = 0x801B72CCu;
    ctx->downcount -= 5;
    // 801B72CC: lwz     r4, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801B72D0:
    ctx->pc = 0x801B72D0u;
    // 801B72D0: lwz     r0, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B72D4:
    ctx->pc = 0x801B72D4u;
    // 801B72D4: stw     r4, -19660(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19660);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_801B72D8:
    ctx->pc = 0x801B72D8u;
    // 801B72D8: stw     r0, -19656(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19656);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B72DC:
    ctx->pc = 0x801B72DCu;
    // 801B72DC: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B72E0:
    ctx->pc = 0x801B72E0u;
    ctx->downcount -= 3;
    // 801B72E0: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_801B72E4:
    ctx->pc = 0x801B72E4u;
    // 801B72E4: stw     r0, -19724(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19724);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B72E8:
    ctx->pc = 0x801B72E8u;
    // 801B72E8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B72EC:
    ctx->pc = 0x801B72ECu;
    ctx->downcount -= 8;
    // 801B72EC: mulli   r0, r3, 244
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[3] * (s64)(s32)244);

label_801B72F0:
    ctx->pc = 0x801B72F0u;
    // 801B72F0: lwz     r3, -19708(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19708);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B72F4:
    ctx->pc = 0x801B72F4u;
    // 801B72F4: add   r3, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B72F8:
    ctx->pc = 0x801B72F8u;
    // 801B72F8: lbz     r0, 236(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(236);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_801B72FC:
    ctx->pc = 0x801B72FCu;
    // 801B72FC: cmplwi  r0, 0x0000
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

label_801B7300:
    ctx->pc = 0x801B7300u;
    // 801B7300: bc    4, 2, 0x801B730C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B730C;
        }
    }

label_801B7304:
    ctx->pc = 0x801B7304u;
    ctx->downcount -= 2;
    // 801B7304: li      r3, -1
    ctx->gpr[3] = (u32)(s32)(-1);

label_801B7308:
    ctx->pc = 0x801B7308u;
    // 801B7308: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B730C:
    ctx->pc = 0x801B730Cu;
    ctx->downcount -= 2;
    // 801B730C: lwz     r3, 232(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(232);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B7310:
    ctx->pc = 0x801B7310u;
    // 801B7310: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B7314:
    ctx->pc = 0x801B7314u;
    ctx->downcount -= 10;
    // 801B7314: mulli   r0, r3, 244
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[3] * (s64)(s32)244);

label_801B7318:
    ctx->pc = 0x801B7318u;
    // 801B7318: lwz     r3, -19708(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19708);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B731C:
    ctx->pc = 0x801B731Cu;
    // 801B731C: add   r3, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B7320:
    ctx->pc = 0x801B7320u;
    // 801B7320: lbz     r0, 236(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(236);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_801B7324:
    ctx->pc = 0x801B7324u;
    // 801B7324: subfic  r0, r0, 1
    {
        u64 res = (u64)(u32)(s32)(1) + (u64)(~ctx->gpr[0]) + 1u;
        ctx->gpr[0] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_801B7328:
    ctx->pc = 0x801B7328u;
    // 801B7328: cntlzw r0, r0
    {
        u32 v = ctx->gpr[0];
        u32 n = 0;
        while (n < 32 && ((v & (0x80000000u >> n)) == 0)) n++;
        ctx->gpr[0] = n;
    }

label_801B732C:
    ctx->pc = 0x801B732Cu;
    // 801B732C: rlwinm r3, r0, 27, 5, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[0], 27u) & 0x07FFFFFFu;
    }

label_801B7330:
    ctx->pc = 0x801B7330u;
    // 801B7330: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B7334:
    ctx->pc = 0x801B7334u;
    ctx->downcount -= 18;
    // 801B7334: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801B7338:
    ctx->pc = 0x801B7338u;
    // 801B7338: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B733C:
    ctx->pc = 0x801B733Cu;
    // 801B733C: stwu     r1, -40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-40);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801B7340:
    ctx->pc = 0x801B7340u;
    // 801B7340: stmw     r27, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        for (u32 r = 27; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_801B7344:
    ctx->pc = 0x801B7344u;
    // 801B7344: or   r27, r3, r3
    {
        ctx->gpr[27] = ctx->gpr[3] | ctx->gpr[3];
    }

label_801B7348:
    ctx->pc = 0x801B7348u;
    // 801B7348: lwz     r0, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B734C:
    ctx->pc = 0x801B734Cu;
    // 801B734C: cmplwi  r0, 0x0001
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

label_801B7350:
    ctx->pc = 0x801B7350u;
    // 801B7350: bc    4, 2, 0x801B7360
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B7360;
        }
    }

label_801B7354:
    ctx->pc = 0x801B7354u;
    ctx->downcount -= 3;
    // 801B7354: lis     r3, -32688
    ctx->gpr[3] = ((u32)(s32)(-32688) << 16);

label_801B7358:
    ctx->pc = 0x801B7358u;
    // 801B7358: addi    r31, r3, -24252
    ctx->gpr[31] = ctx->gpr[3] + (u32)(s32)(-24252);

label_801B735C:
    ctx->pc = 0x801B735Cu;
    // 801B735C: b       0x801B7368
    {
            goto label_801B7368;
    }

label_801B7360:
    ctx->pc = 0x801B7360u;
    ctx->downcount -= 2;
    // 801B7360: lis     r3, -32688
    ctx->gpr[3] = ((u32)(s32)(-32688) << 16);

label_801B7364:
    ctx->pc = 0x801B7364u;
    // 801B7364: addi    r31, r3, -24896
    ctx->gpr[31] = ctx->gpr[3] + (u32)(s32)(-24896);

label_801B7368:
    ctx->pc = 0x801B7368u;
    ctx->downcount -= 6;
    // 801B7368: li      r28, 0
    ctx->gpr[28] = (u32)(s32)(0);

label_801B736C:
    ctx->pc = 0x801B736Cu;
    // 801B736C: mulli   r0, r28, 40
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[28] * (s64)(s32)40);

label_801B7370:
    ctx->pc = 0x801B7370u;
    // 801B7370: addi    r30, r31, 0
    ctx->gpr[30] = ctx->gpr[31] + (u32)(s32)(0);

label_801B7374:
    ctx->pc = 0x801B7374u;
    // 801B7374: add   r29, r31, r0
    {
        u32 a = ctx->gpr[31];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[29] = res;
    }

label_801B7378:
    ctx->downcount -= 2;
    // 801B7378: cmplw   r27, r30
    {
        u32 val_a = (u32)(ctx->gpr[27]);
        u32 val_b = (u32)(ctx->gpr[30]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801B737C:
    // 801B737C: bc    4, 2, 0x801B7398
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B7398;
        }
    }

label_801B7380:
    ctx->pc = 0x801B7380u;
    ctx->downcount -= 3;
    // 801B7380: lwz     r12, 32(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(32);
        ctx->gpr[12] = mem_read32(ctx, ea);
    }

label_801B7384:
    // 801B7384: cmplwi  r12, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[12]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801B7388:
    // 801B7388: bc    12, 2, 0x801B7398
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801B7398;
        }
    }

label_801B738C:
    ctx->pc = 0x801B738Cu;
    ctx->downcount -= 4;
    // 801B738C: lwz     r3, 36(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(36);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B7390:
    ctx->pc = 0x801B7390u;
    // 801B7390: mtlr    r12
    ctx->lr = ctx->gpr[12];

label_801B7394:
    ctx->pc = 0x801B7394u;
    // 801B7394: blrl
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801B7398u;
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B7398:
    ctx->downcount -= 5;
    // 801B7398: addi    r28, r28, 1
    ctx->gpr[28] = ctx->gpr[28] + (u32)(s32)(1);

label_801B739C:
    // 801B739C: cmplwi  r28, 0x0010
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

label_801B73A0:
    // 801B73A0: addi    r30, r30, 40
    ctx->gpr[30] = ctx->gpr[30] + (u32)(s32)(40);

label_801B73A4:
    // 801B73A4: addi    r29, r29, 40
    ctx->gpr[29] = ctx->gpr[29] + (u32)(s32)(40);

label_801B73A8:
    // 801B73A8: bc    12, 0, 0x801B7378
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B7378u;
                return;
            }
            goto label_801B7378;
        }
    }

label_801B73AC:
    ctx->pc = 0x801B73ACu;
    ctx->downcount -= 19;
    // 801B73AC: lbz     r3, 641(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(641);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_801B73B0:
    ctx->pc = 0x801B73B0u;
    // 801B73B0: addi    r0, r3, -1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-1);

label_801B73B4:
    ctx->pc = 0x801B73B4u;
    // 801B73B4: stb     r0, 641(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(641);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_801B73B8:
    ctx->pc = 0x801B73B8u;
    // 801B73B8: lwz     r0, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B73BC:
    ctx->pc = 0x801B73BCu;
    // 801B73BC: lmw     r27, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        for (u32 r = 27; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_801B73C0:
    ctx->pc = 0x801B73C0u;
    // 801B73C0: addi    r1, r1, 40
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(40);

label_801B73C4:
    ctx->pc = 0x801B73C4u;
    // 801B73C4: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801B73C8:
    ctx->pc = 0x801B73C8u;
    // 801B73C8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B73CC:
    ctx->pc = 0x801B73CCu;
    ctx->downcount -= 21;
    // 801B73CC: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801B73D0:
    ctx->pc = 0x801B73D0u;
    // 801B73D0: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B73D4:
    ctx->pc = 0x801B73D4u;
    // 801B73D4: stwu     r1, -64(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-64);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801B73D8:
    ctx->pc = 0x801B73D8u;
    // 801B73D8: stmw     r24, 32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        for (u32 r = 24; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_801B73DC:
    ctx->pc = 0x801B73DCu;
    // 801B73DC: or.   r24, r6, r6
    {
        ctx->gpr[24] = ctx->gpr[6] | ctx->gpr[6];
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[24];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_801B73E0:
    ctx->pc = 0x801B73E0u;
    // 801B73E0: addi    r25, r3, 0
    ctx->gpr[25] = ctx->gpr[3] + (u32)(s32)(0);

label_801B73E4:
    ctx->pc = 0x801B73E4u;
    // 801B73E4: addi    r26, r4, 0
    ctx->gpr[26] = ctx->gpr[4] + (u32)(s32)(0);

label_801B73E8:
    ctx->pc = 0x801B73E8u;
    // 801B73E8: addi    r27, r5, 0
    ctx->gpr[27] = ctx->gpr[5] + (u32)(s32)(0);

label_801B73EC:
    ctx->pc = 0x801B73ECu;
    // 801B73EC: addi    r28, r7, 0
    ctx->gpr[28] = ctx->gpr[7] + (u32)(s32)(0);

label_801B73F0:
    ctx->pc = 0x801B73F0u;
    // 801B73F0: addi    r29, r8, 0
    ctx->gpr[29] = ctx->gpr[8] + (u32)(s32)(0);

label_801B73F4:
    ctx->pc = 0x801B73F4u;
    // 801B73F4: bc    12, 2, 0x801B7404
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801B7404;
        }
    }

label_801B73F8:
    ctx->pc = 0x801B73F8u;
    ctx->downcount -= 3;
    // 801B73F8: lis     r3, -32688
    ctx->gpr[3] = ((u32)(s32)(-32688) << 16);

label_801B73FC:
    ctx->pc = 0x801B73FCu;
    // 801B73FC: addi    r31, r3, -24252
    ctx->gpr[31] = ctx->gpr[3] + (u32)(s32)(-24252);

label_801B7400:
    ctx->pc = 0x801B7400u;
    // 801B7400: b       0x801B740C
    {
            goto label_801B740C;
    }

label_801B7404:
    ctx->pc = 0x801B7404u;
    ctx->downcount -= 2;
    // 801B7404: lis     r3, -32688
    ctx->gpr[3] = ((u32)(s32)(-32688) << 16);

label_801B7408:
    ctx->pc = 0x801B7408u;
    // 801B7408: addi    r31, r3, -24896
    ctx->gpr[31] = ctx->gpr[3] + (u32)(s32)(-24896);

label_801B740C:
    ctx->downcount -= 1;
    // 801B740C: bl      0x801400AC
    {
            ctx->lr = 0x801B7410u;
            ctx->pc = 0x801400ACu;
            return;
    }

label_801B7410:
    ctx->pc = 0x801B7410u;
    ctx->downcount -= 4;
    // 801B7410: lbz     r0, 641(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(641);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_801B7414:
    // 801B7414: addi    r30, r3, 0
    ctx->gpr[30] = ctx->gpr[3] + (u32)(s32)(0);

label_801B7418:
    // 801B7418: cmplwi  r0, 0x0010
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

label_801B741C:
    // 801B741C: bc    4, 0, 0x801B7580
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B7580;
        }
    }

label_801B7420:
    ctx->pc = 0x801B7420u;
    ctx->downcount -= 16;
    // 801B7420: lbz     r0, 640(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(640);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_801B7424:
    // 801B7424: li      r4, 42
    ctx->gpr[4] = (u32)(s32)(42);

label_801B7428:
    // 801B7428: cmplwi  r24, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[24]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801B742C:
    // 801B742C: mulli   r0, r0, 40
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)40);

label_801B7430:
    // 801B7430: add   r3, r31, r0
    {
        u32 a = ctx->gpr[31];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B7434:
    ctx->pc = 0x801B7434u;
    // 801B7434: stw     r4, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_801B7438:
    // 801B7438: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_801B743C:
    ctx->pc = 0x801B743Cu;
    // 801B743C: lbz     r0, 640(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(640);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_801B7440:
    // 801B7440: mulli   r0, r0, 40
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)40);

label_801B7444:
    // 801B7444: add   r3, r31, r0
    {
        u32 a = ctx->gpr[31];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B7448:
    ctx->pc = 0x801B7448u;
    // 801B7448: stw     r5, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_801B744C:
    // 801B744C: bc    12, 2, 0x801B7454
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801B7454;
        }
    }

label_801B7450:
    ctx->downcount -= 1;
    // 801B7450: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_801B7454:
    ctx->pc = 0x801B7454u;
    ctx->downcount -= 92;
    // 801B7454: lbz     r0, 640(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(640);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_801B7458:
    // 801B7458: lis     r3, -32741
    ctx->gpr[3] = ((u32)(s32)(-32741) << 16);

label_801B745C:
    // 801B745C: addi    r4, r3, 29492
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(29492);

label_801B7460:
    // 801B7460: mulli   r0, r0, 40
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)40);

label_801B7464:
    // 801B7464: add   r3, r31, r0
    {
        u32 a = ctx->gpr[31];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B7468:
    ctx->pc = 0x801B7468u;
    // 801B7468: stw     r5, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_801B746C:
    ctx->pc = 0x801B746Cu;
    // 801B746C: lbz     r0, 640(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(640);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_801B7470:
    // 801B7470: mulli   r0, r0, 40
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)40);

label_801B7474:
    // 801B7474: add   r3, r31, r0
    {
        u32 a = ctx->gpr[31];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B7478:
    ctx->pc = 0x801B7478u;
    // 801B7478: stw     r25, 16(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[25]);
    }

label_801B747C:
    ctx->pc = 0x801B747Cu;
    // 801B747C: lbz     r0, 640(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(640);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_801B7480:
    // 801B7480: mulli   r0, r0, 40
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)40);

label_801B7484:
    // 801B7484: add   r3, r31, r0
    {
        u32 a = ctx->gpr[31];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B7488:
    ctx->pc = 0x801B7488u;
    // 801B7488: stw     r26, 20(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[26]);
    }

label_801B748C:
    ctx->pc = 0x801B748Cu;
    // 801B748C: lbz     r0, 640(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(640);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_801B7490:
    // 801B7490: mulli   r0, r0, 40
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)40);

label_801B7494:
    // 801B7494: add   r3, r31, r0
    {
        u32 a = ctx->gpr[31];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B7498:
    ctx->pc = 0x801B7498u;
    // 801B7498: stw     r27, 24(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[27]);
    }

label_801B749C:
    ctx->pc = 0x801B749Cu;
    // 801B749C: lbz     r0, 640(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(640);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_801B74A0:
    // 801B74A0: mulli   r0, r0, 40
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)40);

label_801B74A4:
    // 801B74A4: add   r3, r31, r0
    {
        u32 a = ctx->gpr[31];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B74A8:
    ctx->pc = 0x801B74A8u;
    // 801B74A8: stw     r4, 28(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_801B74AC:
    ctx->pc = 0x801B74ACu;
    // 801B74AC: lbz     r0, 640(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(640);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_801B74B0:
    // 801B74B0: mulli   r0, r0, 40
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)40);

label_801B74B4:
    // 801B74B4: add   r3, r31, r0
    {
        u32 a = ctx->gpr[31];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B74B8:
    ctx->pc = 0x801B74B8u;
    // 801B74B8: stw     r28, 32(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(32);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_801B74BC:
    ctx->pc = 0x801B74BCu;
    // 801B74BC: lbz     r0, 640(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(640);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_801B74C0:
    // 801B74C0: mulli   r0, r0, 40
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)40);

label_801B74C4:
    // 801B74C4: add   r3, r31, r0
    {
        u32 a = ctx->gpr[31];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B74C8:
    ctx->pc = 0x801B74C8u;
    // 801B74C8: stw     r29, 36(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_801B74CC:
    ctx->pc = 0x801B74CCu;
    // 801B74CC: lbz     r3, 640(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(640);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_801B74D0:
    ctx->pc = 0x801B74D0u;
    // 801B74D0: lbz     r0, 640(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(640);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_801B74D4:
    ctx->pc = 0x801B74D4u;
    // 801B74D4: lbz     r6, 640(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(640);
        ctx->gpr[6] = mem_read8(ctx, ea);
    }

label_801B74D8:
    // 801B74D8: mulli   r10, r3, 40
    ctx->gpr[10] = (u32)((s64)(s32)ctx->gpr[3] * (s64)(s32)40);

label_801B74DC:
    ctx->pc = 0x801B74DCu;
    // 801B74DC: lbz     r5, 640(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(640);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_801B74E0:
    ctx->pc = 0x801B74E0u;
    // 801B74E0: lbz     r4, 640(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(640);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_801B74E4:
    ctx->pc = 0x801B74E4u;
    // 801B74E4: lbz     r3, 640(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(640);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_801B74E8:
    // 801B74E8: mulli   r9, r0, 40
    ctx->gpr[9] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)40);

label_801B74EC:
    ctx->pc = 0x801B74ECu;
    // 801B74EC: lbz     r0, 640(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(640);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_801B74F0:
    ctx->pc = 0x801B74F0u;
    // 801B74F0: lbz     r11, 640(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(640);
        ctx->gpr[11] = mem_read8(ctx, ea);
    }

label_801B74F4:
    // 801B74F4: mulli   r8, r6, 40
    ctx->gpr[8] = (u32)((s64)(s32)ctx->gpr[6] * (s64)(s32)40);

label_801B74F8:
    // 801B74F8: mulli   r6, r5, 40
    ctx->gpr[6] = (u32)((s64)(s32)ctx->gpr[5] * (s64)(s32)40);

label_801B74FC:
    // 801B74FC: mulli   r7, r4, 40
    ctx->gpr[7] = (u32)((s64)(s32)ctx->gpr[4] * (s64)(s32)40);

label_801B7500:
    // 801B7500: mulli   r3, r3, 40
    ctx->gpr[3] = (u32)((s64)(s32)ctx->gpr[3] * (s64)(s32)40);

label_801B7504:
    // 801B7504: mulli   r0, r0, 40
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)40);

label_801B7508:
    // 801B7508: mulli   r11, r11, 40
    ctx->gpr[11] = (u32)((s64)(s32)ctx->gpr[11] * (s64)(s32)40);

label_801B750C:
    // 801B750C: add   r4, r31, r10
    {
        u32 a = ctx->gpr[31];
        u32 b = ctx->gpr[10];
        u32 res = a + b;
        ctx->gpr[4] = res;
    }

label_801B7510:
    // 801B7510: add   r5, r31, r9
    {
        u32 a = ctx->gpr[31];
        u32 b = ctx->gpr[9];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

label_801B7514:
    ctx->pc = 0x801B7514u;
    // 801B7514: lwz     r4, 4(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(4);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801B7518:
    // 801B7518: add   r8, r31, r8
    {
        u32 a = ctx->gpr[31];
        u32 b = ctx->gpr[8];
        u32 res = a + b;
        ctx->gpr[8] = res;
    }

label_801B751C:
    ctx->pc = 0x801B751Cu;
    // 801B751C: lwz     r5, 8(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(8);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_801B7520:
    // 801B7520: add   r9, r31, r6
    {
        u32 a = ctx->gpr[31];
        u32 b = ctx->gpr[6];
        u32 res = a + b;
        ctx->gpr[9] = res;
    }

label_801B7524:
    ctx->pc = 0x801B7524u;
    // 801B7524: lwz     r6, 12(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(12);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_801B7528:
    // 801B7528: add   r8, r31, r7
    {
        u32 a = ctx->gpr[31];
        u32 b = ctx->gpr[7];
        u32 res = a + b;
        ctx->gpr[8] = res;
    }

label_801B752C:
    ctx->pc = 0x801B752Cu;
    // 801B752C: lwz     r7, 16(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(16);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_801B7530:
    // 801B7530: add   r9, r31, r3
    {
        u32 a = ctx->gpr[31];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[9] = res;
    }

label_801B7534:
    ctx->pc = 0x801B7534u;
    // 801B7534: lwz     r8, 20(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(20);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_801B7538:
    // 801B7538: add   r3, r31, r0
    {
        u32 a = ctx->gpr[31];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B753C:
    ctx->pc = 0x801B753Cu;
    // 801B753C: lwz     r9, 24(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(24);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_801B7540:
    ctx->pc = 0x801B7540u;
    // 801B7540: lwz     r10, 28(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(28);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_801B7544:
    // 801B7544: add   r3, r31, r11
    {
        u32 a = ctx->gpr[31];
        u32 b = ctx->gpr[11];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B7548:
    // 801B7548: bl      0x8014D4D4
    {
            ctx->lr = 0x801B754Cu;
            ctx->pc = 0x8014D4D4u;
            return;
    }

label_801B754C:
    ctx->pc = 0x801B754Cu;
    ctx->downcount -= 12;
    // 801B754C: lbz     r4, 641(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(641);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_801B7550:
    // 801B7550: addi    r3, r30, 0
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(0);

label_801B7554:
    // 801B7554: addi    r0, r4, 1
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(1);

label_801B7558:
    ctx->pc = 0x801B7558u;
    // 801B7558: stb     r0, 641(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(641);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_801B755C:
    ctx->pc = 0x801B755Cu;
    // 801B755C: lbz     r4, 640(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(640);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_801B7560:
    // 801B7560: addi    r4, r4, 1
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(1);

label_801B7564:
    // 801B7564: srawi r0, r4, 4
    {
        u32 sh = 4u;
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

label_801B7568:
    // 801B7568: addze  r0, r0
    {
        u32 a = ctx->gpr[0];
        u64 wide = (u64)a + ((ctx->xer >> 29) & 1u);
        u32 res = (u32)wide;
        ctx->gpr[0] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_801B756C:
    // 801B756C: rlwinm r0, r0, 4, 0, 27
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 4u) & 0xFFFFFFF0u;
    }

label_801B7570:
    // 801B7570: subfc   r0, r0, r4
    {
        u32 a = ~ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u64 wide = (u64)b + (u64)a + 1u;
        u32 res = (u32)wide;
        ctx->gpr[0] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_801B7574:
    ctx->pc = 0x801B7574u;
    // 801B7574: stb     r0, 640(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(640);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_801B7578:
    // 801B7578: bl      0x801400D4
    {
            ctx->lr = 0x801B757Cu;
            ctx->pc = 0x801400D4u;
            return;
    }

label_801B757C:
    ctx->downcount -= 1;
    // 801B757C: b       0x801B758C
    {
            goto label_801B758C;
    }

label_801B7580:
    ctx->downcount -= 2;
    // 801B7580: or   r3, r30, r30
    {
        ctx->gpr[3] = ctx->gpr[30] | ctx->gpr[30];
    }

label_801B7584:
    // 801B7584: bl      0x801400D4
    {
            ctx->lr = 0x801B7588u;
            ctx->pc = 0x801400D4u;
            return;
    }

label_801B7588:
    ctx->downcount -= 1;
    // 801B7588: b       0x801B740C
    {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B740Cu;
                return;
            }
            goto label_801B740C;
    }

label_801B758C:
    ctx->pc = 0x801B758Cu;
    ctx->downcount -= 16;
    // 801B758C: lmw     r24, 32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        for (u32 r = 24; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_801B7590:
    ctx->pc = 0x801B7590u;
    // 801B7590: lwz     r0, 68(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(68);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B7594:
    ctx->pc = 0x801B7594u;
    // 801B7594: addi    r1, r1, 64
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(64);

label_801B7598:
    ctx->pc = 0x801B7598u;
    // 801B7598: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801B759C:
    ctx->pc = 0x801B759Cu;
    // 801B759C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B75A0:
    ctx->pc = 0x801B75A0u;
    ctx->downcount -= 2;
    // 801B75A0: lis     r3, -32688
    ctx->gpr[3] = ((u32)(s32)(-32688) << 16);

label_801B75A4:
    ctx->pc = 0x801B75A4u;
    // 801B75A4: addi    r3, r3, -24896
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-24896);

label_801B75A8:
    loop_801B75A8(ctx);
    if (ctx->pc == 0x801B75B4u) goto label_801B75B4;
    return;
label_801B75AC:
    // 801B75AC: cmplwi  r0, 0x0000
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

label_801B75B0:
    // 801B75B0: bc    4, 2, 0x801B75A8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B75A8u;
                return;
            }
            goto label_801B75A8;
        }
    }

label_801B75B4:
    ctx->pc = 0x801B75B4u;
    ctx->downcount -= 1;
    // 801B75B4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B75B8:
    ctx->pc = 0x801B75B8u;
    ctx->downcount -= 18;
    // 801B75B8: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801B75BC:
    ctx->pc = 0x801B75BCu;
    // 801B75BC: lis     r4, -32688
    ctx->gpr[4] = ((u32)(s32)(-32688) << 16);

label_801B75C0:
    ctx->pc = 0x801B75C0u;
    // 801B75C0: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B75C4:
    ctx->pc = 0x801B75C4u;
    // 801B75C4: stwu     r1, -48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-48);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801B75C8:
    ctx->pc = 0x801B75C8u;
    // 801B75C8: stmw     r27, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        for (u32 r = 27; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_801B75CC:
    ctx->pc = 0x801B75CCu;
    // 801B75CC: addi    r27, r3, 0
    ctx->gpr[27] = ctx->gpr[3] + (u32)(s32)(0);

label_801B75D0:
    ctx->pc = 0x801B75D0u;
    // 801B75D0: addi    r31, r4, -24896
    ctx->gpr[31] = ctx->gpr[4] + (u32)(s32)(-24896);

label_801B75D4:
    ctx->pc = 0x801B75D4u;
    // 801B75D4: bl      0x8014C900
    {
            ctx->lr = 0x801B75D8u;
            ctx->pc = 0x8014C900u;
            return;
    }

label_801B75D8:
    ctx->pc = 0x801B75D8u;
    ctx->downcount -= 3;
    // 801B75D8: addi    r28, r3, 0
    ctx->gpr[28] = ctx->gpr[3] + (u32)(s32)(0);

label_801B75DC:
    ctx->pc = 0x801B75DCu;
    // 801B75DC: li      r3, 1280
    ctx->gpr[3] = (u32)(s32)(1280);

label_801B75E0:
    ctx->pc = 0x801B75E0u;
    // 801B75E0: bl      0x801B8108
    {
            ctx->lr = 0x801B75E4u;
            goto label_801B8108;
    }

label_801B75E4:
    ctx->pc = 0x801B75E4u;
    ctx->downcount -= 5;
    // 801B75E4: li      r0, 8
    ctx->gpr[0] = (u32)(s32)(8);

label_801B75E8:
    ctx->pc = 0x801B75E8u;
    // 801B75E8: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_801B75EC:
    ctx->pc = 0x801B75ECu;
    // 801B75EC: addi    r29, r3, 0
    ctx->gpr[29] = ctx->gpr[3] + (u32)(s32)(0);

label_801B75F0:
    ctx->pc = 0x801B75F0u;
    // 801B75F0: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_801B75F4:
    loop_801B75F4(ctx);
    if (ctx->pc == 0x801B773Cu) goto label_801B773C;
    return;
label_801B75F8:
    ctx->pc = 0x801B75F8u;
    // 801B75F8: sth     r0, 2(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(2);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B75FC:
    ctx->pc = 0x801B75FCu;
    // 801B75FC: sth     r0, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B7600:
    ctx->pc = 0x801B7600u;
    // 801B7600: sth     r0, 6(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(6);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B7604:
    ctx->pc = 0x801B7604u;
    // 801B7604: sth     r0, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B7608:
    ctx->pc = 0x801B7608u;
    // 801B7608: sth     r0, 10(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(10);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B760C:
    ctx->pc = 0x801B760Cu;
    // 801B760C: sth     r0, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B7610:
    ctx->pc = 0x801B7610u;
    // 801B7610: sth     r0, 14(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(14);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B7614:
    ctx->pc = 0x801B7614u;
    // 801B7614: sth     r0, 16(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(16);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B7618:
    ctx->pc = 0x801B7618u;
    // 801B7618: sth     r0, 18(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(18);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B761C:
    ctx->pc = 0x801B761Cu;
    // 801B761C: sth     r0, 20(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(20);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B7620:
    ctx->pc = 0x801B7620u;
    // 801B7620: sth     r0, 22(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(22);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B7624:
    ctx->pc = 0x801B7624u;
    // 801B7624: sth     r0, 24(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(24);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B7628:
    ctx->pc = 0x801B7628u;
    // 801B7628: sth     r0, 26(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(26);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B762C:
    ctx->pc = 0x801B762Cu;
    // 801B762C: sth     r0, 28(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(28);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B7630:
    ctx->pc = 0x801B7630u;
    // 801B7630: sth     r0, 30(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(30);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B7634:
    ctx->pc = 0x801B7634u;
    // 801B7634: sth     r0, 32(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(32);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B7638:
    ctx->pc = 0x801B7638u;
    // 801B7638: sth     r0, 34(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(34);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B763C:
    ctx->pc = 0x801B763Cu;
    // 801B763C: sth     r0, 36(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(36);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B7640:
    ctx->pc = 0x801B7640u;
    // 801B7640: sth     r0, 38(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(38);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B7644:
    ctx->pc = 0x801B7644u;
    // 801B7644: sth     r0, 40(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(40);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B7648:
    ctx->pc = 0x801B7648u;
    // 801B7648: sth     r0, 42(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(42);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B764C:
    ctx->pc = 0x801B764Cu;
    // 801B764C: sth     r0, 44(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(44);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B7650:
    ctx->pc = 0x801B7650u;
    // 801B7650: sth     r0, 46(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(46);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B7654:
    ctx->pc = 0x801B7654u;
    // 801B7654: sth     r0, 48(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(48);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B7658:
    ctx->pc = 0x801B7658u;
    // 801B7658: sth     r0, 50(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(50);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B765C:
    ctx->pc = 0x801B765Cu;
    // 801B765C: sth     r0, 52(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(52);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B7660:
    ctx->pc = 0x801B7660u;
    // 801B7660: sth     r0, 54(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(54);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B7664:
    ctx->pc = 0x801B7664u;
    // 801B7664: sth     r0, 56(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(56);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B7668:
    ctx->pc = 0x801B7668u;
    // 801B7668: sth     r0, 58(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(58);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B766C:
    ctx->pc = 0x801B766Cu;
    // 801B766C: sth     r0, 60(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(60);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B7670:
    ctx->pc = 0x801B7670u;
    // 801B7670: sth     r0, 62(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(62);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B7674:
    ctx->pc = 0x801B7674u;
    // 801B7674: sth     r0, 64(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(64);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B7678:
    ctx->pc = 0x801B7678u;
    // 801B7678: sth     r0, 66(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(66);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B767C:
    ctx->pc = 0x801B767Cu;
    // 801B767C: sth     r0, 68(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(68);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B7680:
    ctx->pc = 0x801B7680u;
    // 801B7680: sth     r0, 70(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(70);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B7684:
    ctx->pc = 0x801B7684u;
    // 801B7684: sth     r0, 72(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(72);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B7688:
    ctx->pc = 0x801B7688u;
    // 801B7688: sth     r0, 74(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(74);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B768C:
    ctx->pc = 0x801B768Cu;
    // 801B768C: sth     r0, 76(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(76);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B7690:
    ctx->pc = 0x801B7690u;
    // 801B7690: sth     r0, 78(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(78);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B7694:
    ctx->pc = 0x801B7694u;
    // 801B7694: sth     r0, 80(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(80);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B7698:
    ctx->pc = 0x801B7698u;
    // 801B7698: sth     r0, 82(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(82);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B769C:
    ctx->pc = 0x801B769Cu;
    // 801B769C: sth     r0, 84(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(84);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B76A0:
    ctx->pc = 0x801B76A0u;
    // 801B76A0: sth     r0, 86(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(86);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B76A4:
    ctx->pc = 0x801B76A4u;
    // 801B76A4: sth     r0, 88(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(88);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B76A8:
    ctx->pc = 0x801B76A8u;
    // 801B76A8: sth     r0, 90(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(90);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B76AC:
    ctx->pc = 0x801B76ACu;
    // 801B76AC: sth     r0, 92(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(92);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B76B0:
    ctx->pc = 0x801B76B0u;
    // 801B76B0: sth     r0, 94(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(94);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B76B4:
    ctx->pc = 0x801B76B4u;
    // 801B76B4: sth     r0, 96(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(96);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B76B8:
    ctx->pc = 0x801B76B8u;
    // 801B76B8: sth     r0, 98(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(98);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B76BC:
    ctx->pc = 0x801B76BCu;
    // 801B76BC: sth     r0, 100(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(100);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B76C0:
    ctx->pc = 0x801B76C0u;
    // 801B76C0: sth     r0, 102(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(102);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B76C4:
    ctx->pc = 0x801B76C4u;
    // 801B76C4: sth     r0, 104(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(104);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B76C8:
    ctx->pc = 0x801B76C8u;
    // 801B76C8: sth     r0, 106(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(106);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B76CC:
    ctx->pc = 0x801B76CCu;
    // 801B76CC: sth     r0, 108(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(108);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B76D0:
    ctx->pc = 0x801B76D0u;
    // 801B76D0: sth     r0, 110(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(110);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B76D4:
    ctx->pc = 0x801B76D4u;
    // 801B76D4: sth     r0, 112(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(112);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B76D8:
    ctx->pc = 0x801B76D8u;
    // 801B76D8: sth     r0, 114(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(114);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B76DC:
    ctx->pc = 0x801B76DCu;
    // 801B76DC: sth     r0, 116(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(116);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B76E0:
    ctx->pc = 0x801B76E0u;
    // 801B76E0: sth     r0, 118(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(118);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B76E4:
    ctx->pc = 0x801B76E4u;
    // 801B76E4: sth     r0, 120(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(120);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B76E8:
    ctx->pc = 0x801B76E8u;
    // 801B76E8: sth     r0, 122(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(122);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B76EC:
    ctx->pc = 0x801B76ECu;
    // 801B76EC: sth     r0, 124(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(124);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B76F0:
    ctx->pc = 0x801B76F0u;
    // 801B76F0: sth     r0, 126(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(126);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B76F4:
    ctx->pc = 0x801B76F4u;
    // 801B76F4: sth     r0, 128(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(128);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B76F8:
    ctx->pc = 0x801B76F8u;
    // 801B76F8: sth     r0, 130(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(130);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B76FC:
    ctx->pc = 0x801B76FCu;
    // 801B76FC: sth     r0, 132(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(132);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B7700:
    ctx->pc = 0x801B7700u;
    // 801B7700: sth     r0, 134(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(134);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B7704:
    ctx->pc = 0x801B7704u;
    // 801B7704: sth     r0, 136(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(136);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B7708:
    ctx->pc = 0x801B7708u;
    // 801B7708: sth     r0, 138(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(138);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B770C:
    ctx->pc = 0x801B770Cu;
    // 801B770C: sth     r0, 140(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(140);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B7710:
    ctx->pc = 0x801B7710u;
    // 801B7710: sth     r0, 142(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(142);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B7714:
    ctx->pc = 0x801B7714u;
    // 801B7714: sth     r0, 144(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(144);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B7718:
    ctx->pc = 0x801B7718u;
    // 801B7718: sth     r0, 146(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(146);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B771C:
    ctx->pc = 0x801B771Cu;
    // 801B771C: sth     r0, 148(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(148);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B7720:
    ctx->pc = 0x801B7720u;
    // 801B7720: sth     r0, 150(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(150);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B7724:
    ctx->pc = 0x801B7724u;
    // 801B7724: sth     r0, 152(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(152);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B7728:
    ctx->pc = 0x801B7728u;
    // 801B7728: sth     r0, 154(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(154);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B772C:
    ctx->pc = 0x801B772Cu;
    // 801B772C: sth     r0, 156(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(156);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B7730:
    ctx->pc = 0x801B7730u;
    // 801B7730: sth     r0, 158(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(158);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B7734:
    // 801B7734: addi    r3, r3, 160
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(160);

label_801B7738:
    // 801B7738: bc    16, 0, 0x801B75F4
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B75F4u;
                return;
            }
            goto label_801B75F4;
        }
    }

label_801B773C:
    ctx->pc = 0x801B773Cu;
    ctx->downcount -= 3;
    // 801B773C: addi    r3, r29, 0
    ctx->gpr[3] = ctx->gpr[29] + (u32)(s32)(0);

label_801B7740:
    ctx->pc = 0x801B7740u;
    // 801B7740: li      r4, 1280
    ctx->gpr[4] = (u32)(s32)(1280);

label_801B7744:
    ctx->pc = 0x801B7744u;
    // 801B7744: bl      0x8013EF40
    {
            ctx->lr = 0x801B7748u;
            ctx->pc = 0x8013EF40u;
            return;
    }

label_801B7748:
    ctx->pc = 0x801B7748u;
    ctx->downcount -= 13;
    // 801B7748: addi    r30, r31, 641
    ctx->gpr[30] = ctx->gpr[31] + (u32)(s32)(641);

label_801B774C:
    ctx->pc = 0x801B774Cu;
    // 801B774C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_801B7750:
    ctx->pc = 0x801B7750u;
    // 801B7750: stb     r0, 641(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(641);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_801B7754:
    ctx->pc = 0x801B7754u;
    // 801B7754: addi    r3, r29, 0
    ctx->gpr[3] = ctx->gpr[29] + (u32)(s32)(0);

label_801B7758:
    ctx->pc = 0x801B7758u;
    // 801B7758: addi    r4, r28, 0
    ctx->gpr[4] = ctx->gpr[28] + (u32)(s32)(0);

label_801B775C:
    ctx->pc = 0x801B775Cu;
    // 801B775C: stb     r0, 640(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(640);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_801B7760:
    ctx->pc = 0x801B7760u;
    // 801B7760: li      r5, 1280
    ctx->gpr[5] = (u32)(s32)(1280);

label_801B7764:
    ctx->pc = 0x801B7764u;
    // 801B7764: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_801B7768:
    ctx->pc = 0x801B7768u;
    // 801B7768: stb     r0, 1285(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(1285);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_801B776C:
    ctx->pc = 0x801B776Cu;
    // 801B776C: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_801B7770:
    ctx->pc = 0x801B7770u;
    // 801B7770: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_801B7774:
    ctx->pc = 0x801B7774u;
    // 801B7774: stb     r0, 1284(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(1284);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_801B7778:
    ctx->pc = 0x801B7778u;
    // 801B7778: bl      0x801B73CC
    {
            ctx->lr = 0x801B777Cu;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B73CCu;
                return;
            }
            goto label_801B73CC;
    }

label_801B777C:
    loop_801B777C(ctx);
    if (ctx->pc == 0x801B7788u) goto label_801B7788;
    return;
label_801B7780:
    // 801B7780: cmplwi  r0, 0x0000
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

label_801B7784:
    // 801B7784: bc    4, 2, 0x801B777C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B777Cu;
                return;
            }
            goto label_801B777C;
        }
    }

label_801B7788:
    ctx->pc = 0x801B7788u;
    ctx->downcount -= 2;
    // 801B7788: or   r3, r29, r29
    {
        ctx->gpr[3] = ctx->gpr[29] | ctx->gpr[29];
    }

label_801B778C:
    ctx->pc = 0x801B778Cu;
    // 801B778C: bl      0x801B8130
    {
            ctx->lr = 0x801B7790u;
            goto label_801B8130;
    }

label_801B7790:
    ctx->pc = 0x801B7790u;
    ctx->downcount -= 3;
    // 801B7790: add   r0, r28, r27
    {
        u32 a = ctx->gpr[28];
        u32 b = ctx->gpr[27];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_801B7794:
    ctx->pc = 0x801B7794u;
    // 801B7794: stw     r0, -19648(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19648);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B7798:
    ctx->pc = 0x801B7798u;
    // 801B7798: bl      0x8014C908
    {
            ctx->lr = 0x801B779Cu;
            ctx->pc = 0x8014C908u;
            return;
    }

label_801B779C:
    ctx->pc = 0x801B779Cu;
    ctx->downcount -= 3;
    // 801B779C: lwz     r0, -19648(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19648);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B77A0:
    ctx->pc = 0x801B77A0u;
    // 801B77A0: cmplw   r0, r3
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(ctx->gpr[3]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801B77A4:
    ctx->pc = 0x801B77A4u;
    // 801B77A4: bc    4, 1, 0x801B77B0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B77B0;
        }
    }

label_801B77A8:
    ctx->pc = 0x801B77A8u;
    ctx->downcount -= 1;
    // 801B77A8: bl      0x8014C908
    {
            ctx->lr = 0x801B77ACu;
            ctx->pc = 0x8014C908u;
            return;
    }

label_801B77AC:
    ctx->pc = 0x801B77ACu;
    ctx->downcount -= 1;
    // 801B77AC: stw     r3, -19648(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19648);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_801B77B0:
    ctx->pc = 0x801B77B0u;
    ctx->downcount -= 5;
    // 801B77B0: addi    r3, r28, 1280
    ctx->gpr[3] = ctx->gpr[28] + (u32)(s32)(1280);

label_801B77B4:
    ctx->pc = 0x801B77B4u;
    // 801B77B4: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_801B77B8:
    ctx->pc = 0x801B77B8u;
    // 801B77B8: stw     r3, -19644(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19644);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_801B77BC:
    ctx->pc = 0x801B77BCu;
    // 801B77BC: stw     r0, -19636(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19636);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B77C0:
    ctx->pc = 0x801B77C0u;
    // 801B77C0: bl      0x801B7904
    {
            ctx->lr = 0x801B77C4u;
            goto label_801B7904;
    }

label_801B77C4:
    ctx->pc = 0x801B77C4u;
    ctx->downcount -= 16;
    // 801B77C4: lmw     r27, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        for (u32 r = 27; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_801B77C8:
    ctx->pc = 0x801B77C8u;
    // 801B77C8: lwz     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B77CC:
    ctx->pc = 0x801B77CCu;
    // 801B77CC: addi    r1, r1, 48
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(48);

label_801B77D0:
    ctx->pc = 0x801B77D0u;
    // 801B77D0: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801B77D4:
    ctx->pc = 0x801B77D4u;
    // 801B77D4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B77D8:
    ctx->pc = 0x801B77D8u;
    ctx->downcount -= 1;
    // 801B77D8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B77DC:
    ctx->pc = 0x801B77DCu;
    ctx->downcount -= 4;
    // 801B77DC: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801B77E0:
    ctx->pc = 0x801B77E0u;
    // 801B77E0: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B77E4:
    ctx->pc = 0x801B77E4u;
    // 801B77E4: stwu     r1, -8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-8);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801B77E8:
    ctx->pc = 0x801B77E8u;
    // 801B77E8: bl      0x8014C900
    {
            ctx->lr = 0x801B77ECu;
            ctx->pc = 0x8014C900u;
            return;
    }

label_801B77EC:
    ctx->pc = 0x801B77ECu;
    ctx->downcount -= 5;
    // 801B77EC: lwz     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B77F0:
    ctx->pc = 0x801B77F0u;
    // 801B77F0: addi    r1, r1, 8
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(8);

label_801B77F4:
    ctx->pc = 0x801B77F4u;
    // 801B77F4: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801B77F8:
    ctx->pc = 0x801B77F8u;
    // 801B77F8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B77FC:
    ctx->pc = 0x801B77FCu;
    ctx->downcount -= 21;
    // 801B77FC: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801B7800:
    ctx->pc = 0x801B7800u;
    // 801B7800: addi    r4, r4, 31
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(31);

label_801B7804:
    ctx->pc = 0x801B7804u;
    // 801B7804: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B7808:
    ctx->pc = 0x801B7808u;
    // 801B7808: stwu     r1, -40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-40);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801B780C:
    ctx->pc = 0x801B780Cu;
    // 801B780C: stmw     r27, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        for (u32 r = 27; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_801B7810:
    ctx->pc = 0x801B7810u;
    // 801B7810: addi    r27, r3, 0
    ctx->gpr[27] = ctx->gpr[3] + (u32)(s32)(0);

label_801B7814:
    ctx->pc = 0x801B7814u;
    // 801B7814: rlwinm r28, r4, 0, 0, 26
    {
        ctx->gpr[28] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0xFFFFFFE0u;
    }

label_801B7818:
    ctx->pc = 0x801B7818u;
    // 801B7818: lwz     r0, -19636(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19636);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B781C:
    ctx->pc = 0x801B781Cu;
    // 801B781C: lwz     r30, -19644(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19644);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_801B7820:
    ctx->pc = 0x801B7820u;
    // 801B7820: cmplwi  r0, 0x0000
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

label_801B7824:
    ctx->pc = 0x801B7824u;
    // 801B7824: bc    4, 2, 0x801B78CC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B78CC;
        }
    }

label_801B7828:
    ctx->pc = 0x801B7828u;
    ctx->downcount -= 3;
    // 801B7828: addi    r3, r27, 0
    ctx->gpr[3] = ctx->gpr[27] + (u32)(s32)(0);

label_801B782C:
    ctx->pc = 0x801B782Cu;
    // 801B782C: addi    r4, r28, 0
    ctx->gpr[4] = ctx->gpr[28] + (u32)(s32)(0);

label_801B7830:
    ctx->pc = 0x801B7830u;
    // 801B7830: bl      0x8013EF40
    {
            ctx->lr = 0x801B7834u;
            ctx->pc = 0x8013EF40u;
            return;
    }

label_801B7834:
    ctx->pc = 0x801B7834u;
    ctx->downcount -= 7;
    // 801B7834: lwz     r4, -19644(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19644);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801B7838:
    ctx->pc = 0x801B7838u;
    // 801B7838: addi    r3, r27, 0
    ctx->gpr[3] = ctx->gpr[27] + (u32)(s32)(0);

label_801B783C:
    ctx->pc = 0x801B783Cu;
    // 801B783C: addi    r5, r28, 0
    ctx->gpr[5] = ctx->gpr[28] + (u32)(s32)(0);

label_801B7840:
    ctx->pc = 0x801B7840u;
    // 801B7840: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_801B7844:
    ctx->pc = 0x801B7844u;
    // 801B7844: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_801B7848:
    ctx->pc = 0x801B7848u;
    // 801B7848: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_801B784C:
    ctx->pc = 0x801B784Cu;
    // 801B784C: bl      0x801B73CC
    {
            ctx->lr = 0x801B7850u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B73CCu;
                return;
            }
            goto label_801B73CC;
    }

label_801B7850:
    ctx->pc = 0x801B7850u;
    ctx->downcount -= 5;
    // 801B7850: lwz     r0, -19644(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19644);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B7854:
    ctx->pc = 0x801B7854u;
    // 801B7854: addi    r3, r30, 0
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(0);

label_801B7858:
    ctx->pc = 0x801B7858u;
    // 801B7858: add   r0, r0, r28
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[28];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_801B785C:
    ctx->pc = 0x801B785Cu;
    // 801B785C: stw     r0, -19644(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19644);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B7860:
    ctx->pc = 0x801B7860u;
    // 801B7860: b       0x801B78D8
    {
            goto label_801B78D8;
    }

label_801B7864:
    ctx->pc = 0x801B7864u;
    ctx->downcount -= 1;
    // 801B7864: b       0x801B78CC
    {
            goto label_801B78CC;
    }

label_801B7868:
    ctx->pc = 0x801B7868u;
    ctx->downcount -= 3;
    // 801B7868: lwz     r31, -19632(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19632);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_801B786C:
    // 801B786C: cmplw   r28, r31
    {
        u32 val_a = (u32)(ctx->gpr[28]);
        u32 val_b = (u32)(ctx->gpr[31]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801B7870:
    // 801B7870: bc    12, 0, 0x801B7878
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801B7878;
        }
    }

label_801B7874:
    ctx->downcount -= 1;
    // 801B7874: b       0x801B787C
    {
            goto label_801B787C;
    }

label_801B7878:
    ctx->downcount -= 1;
    // 801B7878: or   r31, r28, r28
    {
        ctx->gpr[31] = ctx->gpr[28] | ctx->gpr[28];
    }

label_801B787C:
    ctx->pc = 0x801B787Cu;
    ctx->downcount -= 6;
    // 801B787C: lwz     r12, -19636(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19636);
        ctx->gpr[12] = mem_read32(ctx, ea);
    }

label_801B7880:
    // 801B7880: addi    r3, r27, 0
    ctx->gpr[3] = ctx->gpr[27] + (u32)(s32)(0);

label_801B7884:
    // 801B7884: addi    r4, r31, 0
    ctx->gpr[4] = ctx->gpr[31] + (u32)(s32)(0);

label_801B7888:
    ctx->pc = 0x801B7888u;
    // 801B7888: mtlr    r12
    ctx->lr = ctx->gpr[12];

label_801B788C:
    ctx->pc = 0x801B788Cu;
    // 801B788C: blrl
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801B7890u;
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B7890:
    ctx->downcount -= 3;
    // 801B7890: addi    r29, r3, 0
    ctx->gpr[29] = ctx->gpr[3] + (u32)(s32)(0);

label_801B7894:
    // 801B7894: addi    r4, r31, 0
    ctx->gpr[4] = ctx->gpr[31] + (u32)(s32)(0);

label_801B7898:
    // 801B7898: bl      0x8013EF40
    {
            ctx->lr = 0x801B789Cu;
            ctx->pc = 0x8013EF40u;
            return;
    }

label_801B789C:
    ctx->pc = 0x801B789Cu;
    ctx->downcount -= 7;
    // 801B789C: lwz     r4, -19644(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19644);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801B78A0:
    // 801B78A0: addi    r3, r29, 0
    ctx->gpr[3] = ctx->gpr[29] + (u32)(s32)(0);

label_801B78A4:
    // 801B78A4: addi    r5, r31, 0
    ctx->gpr[5] = ctx->gpr[31] + (u32)(s32)(0);

label_801B78A8:
    // 801B78A8: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_801B78AC:
    // 801B78AC: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_801B78B0:
    // 801B78B0: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_801B78B4:
    // 801B78B4: bl      0x801B73CC
    {
            ctx->lr = 0x801B78B8u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B73CCu;
                return;
            }
            goto label_801B73CC;
    }

label_801B78B8:
    ctx->pc = 0x801B78B8u;
    ctx->downcount -= 5;
    // 801B78B8: lwz     r0, -19644(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19644);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B78BC:
    // 801B78BC: subf   r28, r31, r28
    {
        u32 a = ~ctx->gpr[31];
        u32 b = ctx->gpr[28];
        u32 res = a + b + 1u;
        ctx->gpr[28] = res;
    }

label_801B78C0:
    // 801B78C0: add   r27, r27, r31
    {
        u32 a = ctx->gpr[27];
        u32 b = ctx->gpr[31];
        u32 res = a + b;
        ctx->gpr[27] = res;
    }

label_801B78C4:
    // 801B78C4: add   r0, r0, r31
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[31];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_801B78C8:
    ctx->pc = 0x801B78C8u;
    // 801B78C8: stw     r0, -19644(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19644);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B78CC:
    ctx->downcount -= 2;
    // 801B78CC: cmplwi  r28, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[28]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801B78D0:
    // 801B78D0: bc    4, 2, 0x801B7868
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B7868u;
                return;
            }
            goto label_801B7868;
        }
    }

label_801B78D4:
    ctx->pc = 0x801B78D4u;
    ctx->downcount -= 1;
    // 801B78D4: or   r3, r30, r30
    {
        ctx->gpr[3] = ctx->gpr[30] | ctx->gpr[30];
    }

label_801B78D8:
    ctx->pc = 0x801B78D8u;
    ctx->downcount -= 16;
    // 801B78D8: lmw     r27, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        for (u32 r = 27; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_801B78DC:
    ctx->pc = 0x801B78DCu;
    // 801B78DC: lwz     r0, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B78E0:
    ctx->pc = 0x801B78E0u;
    // 801B78E0: addi    r1, r1, 40
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(40);

label_801B78E4:
    ctx->pc = 0x801B78E4u;
    // 801B78E4: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801B78E8:
    ctx->pc = 0x801B78E8u;
    // 801B78E8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B78EC:
    ctx->pc = 0x801B78ECu;
    ctx->downcount -= 6;
    // 801B78EC: addi    r3, r4, 31
    ctx->gpr[3] = ctx->gpr[4] + (u32)(s32)(31);

label_801B78F0:
    ctx->pc = 0x801B78F0u;
    // 801B78F0: lwz     r0, -19644(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19644);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B78F4:
    ctx->pc = 0x801B78F4u;
    // 801B78F4: rlwinm r3, r3, 0, 0, 26
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFFFFFE0u;
    }

label_801B78F8:
    ctx->pc = 0x801B78F8u;
    // 801B78F8: subf   r0, r3, r0
    {
        u32 a = ~ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_801B78FC:
    ctx->pc = 0x801B78FCu;
    // 801B78FC: stw     r0, -19644(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19644);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B7900:
    ctx->pc = 0x801B7900u;
    // 801B7900: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B7904:
    ctx->pc = 0x801B7904u;
    ctx->downcount -= 12;
    // 801B7904: lis     r3, -32688
    ctx->gpr[3] = ((u32)(s32)(-32688) << 16);

label_801B7908:
    ctx->pc = 0x801B7908u;
    // 801B7908: addi    r6, r3, -24896
    ctx->gpr[6] = ctx->gpr[3] + (u32)(s32)(-24896);

label_801B790C:
    ctx->pc = 0x801B790Cu;
    // 801B790C: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_801B7910:
    ctx->pc = 0x801B7910u;
    // 801B7910: addi    r3, r6, 1288
    ctx->gpr[3] = ctx->gpr[6] + (u32)(s32)(1288);

label_801B7914:
    ctx->pc = 0x801B7914u;
    // 801B7914: stw     r4, -19628(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19628);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_801B7918:
    ctx->pc = 0x801B7918u;
    // 801B7918: li      r0, 7
    ctx->gpr[0] = (u32)(s32)(7);

label_801B791C:
    ctx->pc = 0x801B791Cu;
    // 801B791C: stw     r4, -19624(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19624);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_801B7920:
    ctx->pc = 0x801B7920u;
    // 801B7920: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_801B7924:
    ctx->pc = 0x801B7924u;
    // 801B7924: addi    r7, r6, 1304
    ctx->gpr[7] = ctx->gpr[6] + (u32)(s32)(1304);

label_801B7928:
    ctx->pc = 0x801B7928u;
    // 801B7928: stw     r3, -19620(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19620);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_801B792C:
    ctx->pc = 0x801B792Cu;
    // 801B792C: li      r8, 1
    ctx->gpr[8] = (u32)(s32)(1);

label_801B7930:
    loop_801B7930(ctx);
    if (ctx->pc == 0x801B7978u) goto label_801B7978;
    return;
label_801B7934:
    // 801B7934: addi    r0, r7, 16
    ctx->gpr[0] = ctx->gpr[7] + (u32)(s32)(16);

label_801B7938:
    // 801B7938: addi    r3, r7, 32
    ctx->gpr[3] = ctx->gpr[7] + (u32)(s32)(32);

label_801B793C:
    ctx->pc = 0x801B793Cu;
    // 801B793C: stw     r0, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B7940:
    // 801B7940: addi    r0, r7, 48
    ctx->gpr[0] = ctx->gpr[7] + (u32)(s32)(48);

label_801B7944:
    // 801B7944: addi    r5, r7, 64
    ctx->gpr[5] = ctx->gpr[7] + (u32)(s32)(64);

label_801B7948:
    ctx->pc = 0x801B7948u;
    // 801B7948: stw     r3, 16(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_801B794C:
    // 801B794C: addi    r4, r7, 80
    ctx->gpr[4] = ctx->gpr[7] + (u32)(s32)(80);

label_801B7950:
    // 801B7950: addi    r3, r7, 96
    ctx->gpr[3] = ctx->gpr[7] + (u32)(s32)(96);

label_801B7954:
    ctx->pc = 0x801B7954u;
    // 801B7954: stw     r0, 32(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(32);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B7958:
    // 801B7958: addi    r0, r7, 112
    ctx->gpr[0] = ctx->gpr[7] + (u32)(s32)(112);

label_801B795C:
    // 801B795C: addi    r8, r8, 8
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(8);

label_801B7960:
    ctx->pc = 0x801B7960u;
    // 801B7960: stw     r5, 48(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(48);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_801B7964:
    ctx->pc = 0x801B7964u;
    // 801B7964: stw     r4, 64(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(64);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_801B7968:
    ctx->pc = 0x801B7968u;
    // 801B7968: stw     r3, 80(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(80);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_801B796C:
    ctx->pc = 0x801B796Cu;
    // 801B796C: stw     r0, 96(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(96);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B7970:
    // 801B7970: addi    r7, r7, 128
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(128);

label_801B7974:
    // 801B7974: bc    16, 0, 0x801B7930
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B7930u;
                return;
            }
            goto label_801B7930;
        }
    }

label_801B7978:
    ctx->pc = 0x801B7978u;
    ctx->downcount -= 1;
    // 801B7978: b       0x801B79B8
    {
            goto label_801B79B8;
    }

label_801B797C:
    ctx->downcount -= 5;
    // 801B797C: subfic  r0, r8, 64
    {
        u64 res = (u64)(u32)(s32)(64) + (u64)(~ctx->gpr[8]) + 1u;
        ctx->gpr[0] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_801B7980:
    // 801B7980: cmplwi  r8, 0x0040
    {
        u32 val_a = (u32)(ctx->gpr[8]);
        u32 val_b = (u32)(0x0040u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801B7984:
    ctx->pc = 0x801B7984u;
    // 801B7984: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_801B7988:
    // 801B7988: bc    4, 0, 0x801B799C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B799C;
        }
    }

label_801B798C:
    loop_801B798C(ctx);
    if (ctx->pc == 0x801B799Cu) goto label_801B799C;
    return;
label_801B7990:
    // 801B7990: addi    r3, r3, 16
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(16);

label_801B7994:
    // 801B7994: addi    r8, r8, 1
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(1);

label_801B7998:
    // 801B7998: bc    16, 0, 0x801B798C
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B798Cu;
                return;
            }
            goto label_801B798C;
        }
    }

label_801B799C:
    ctx->downcount -= 7;
    // 801B799C: rlwinm r0, r8, 4, 0, 27
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[8], 4u) & 0xFFFFFFF0u;
    }

label_801B79A0:
    // 801B79A0: add   r3, r6, r0
    {
        u32 a = ctx->gpr[6];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B79A4:
    // 801B79A4: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_801B79A8:
    ctx->pc = 0x801B79A8u;
    // 801B79A8: stw     r0, 1272(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1272);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B79AC:
    ctx->pc = 0x801B79ACu;
    // 801B79AC: lwz     r0, -19648(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19648);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B79B0:
    ctx->pc = 0x801B79B0u;
    // 801B79B0: stw     r0, -19640(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19640);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B79B4:
    ctx->pc = 0x801B79B4u;
    // 801B79B4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B79B8:
    ctx->downcount -= 4;
    // 801B79B8: rlwinm r0, r8, 4, 0, 27
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[8], 4u) & 0xFFFFFFF0u;
    }

label_801B79BC:
    // 801B79BC: add   r3, r6, r0
    {
        u32 a = ctx->gpr[6];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B79C0:
    // 801B79C0: addi    r3, r3, 1288
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(1288);

label_801B79C4:
    // 801B79C4: b       0x801B797C
    {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B797Cu;
                return;
            }
            goto label_801B797C;
    }

label_801B79C8:
    ctx->pc = 0x801B79C8u;
    ctx->downcount -= 1;
    // 801B79C8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B79CC:
    ctx->pc = 0x801B79CCu;
    ctx->downcount -= 7;
    // 801B79CC: addi    r0, r3, 31
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(31);

label_801B79D0:
    ctx->pc = 0x801B79D0u;
    // 801B79D0: lwz     r3, -19624(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19624);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B79D4:
    ctx->pc = 0x801B79D4u;
    // 801B79D4: rlwinm r7, r0, 0, 0, 26
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFFE0u;
    }

label_801B79D8:
    ctx->pc = 0x801B79D8u;
    // 801B79D8: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_801B79DC:
    ctx->pc = 0x801B79DCu;
    // 801B79DC: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_801B79E0:
    ctx->pc = 0x801B79E0u;
    // 801B79E0: li      r6, -1
    ctx->gpr[6] = (u32)(s32)(-1);

label_801B79E4:
    ctx->pc = 0x801B79E4u;
    // 801B79E4: b       0x801B7A18
    {
            goto label_801B7A18;
    }

label_801B79E8:
    ctx->pc = 0x801B79E8u;
    ctx->downcount -= 3;
    // 801B79E8: lwz     r0, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B79EC:
    // 801B79EC: cmplw   r0, r7
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(ctx->gpr[7]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801B79F0:
    // 801B79F0: bc    4, 2, 0x801B79FC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B79FC;
        }
    }

label_801B79F4:
    ctx->downcount -= 2;
    // 801B79F4: or   r5, r3, r3
    {
        ctx->gpr[5] = ctx->gpr[3] | ctx->gpr[3];
    }

label_801B79F8:
    // 801B79F8: b       0x801B7A20
    {
            goto label_801B7A20;
    }

label_801B79FC:
    ctx->downcount -= 1;
    // 801B79FC: bc    4, 1, 0x801B7A10
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B7A10;
        }
    }

label_801B7A00:
    ctx->downcount -= 2;
    // 801B7A00: cmplw   r6, r0
    {
        u32 val_a = (u32)(ctx->gpr[6]);
        u32 val_b = (u32)(ctx->gpr[0]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801B7A04:
    // 801B7A04: bc    4, 1, 0x801B7A10
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B7A10;
        }
    }

label_801B7A08:
    ctx->downcount -= 2;
    // 801B7A08: addi    r5, r3, 0
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(0);

label_801B7A0C:
    // 801B7A0C: or   r6, r0, r0
    {
        ctx->gpr[6] = ctx->gpr[0] | ctx->gpr[0];
    }

label_801B7A10:
    ctx->downcount -= 2;
    // 801B7A10: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_801B7A14:
    ctx->pc = 0x801B7A14u;
    // 801B7A14: lwz     r3, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B7A18:
    ctx->downcount -= 2;
    // 801B7A18: cmplwi  r3, 0x0000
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

label_801B7A1C:
    // 801B7A1C: bc    4, 2, 0x801B79E8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B79E8u;
                return;
            }
            goto label_801B79E8;
        }
    }

label_801B7A20:
    ctx->pc = 0x801B7A20u;
    ctx->downcount -= 2;
    // 801B7A20: cmplwi  r5, 0x0000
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

label_801B7A24:
    ctx->pc = 0x801B7A24u;
    // 801B7A24: bc    4, 2, 0x801B7A80
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B7A80;
        }
    }

label_801B7A28:
    ctx->pc = 0x801B7A28u;
    ctx->downcount -= 3;
    // 801B7A28: lwz     r4, -19620(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19620);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801B7A2C:
    ctx->pc = 0x801B7A2Cu;
    // 801B7A2C: cmplwi  r4, 0x0000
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

label_801B7A30:
    ctx->pc = 0x801B7A30u;
    // 801B7A30: bc    12, 2, 0x801B7AAC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801B7AAC;
        }
    }

label_801B7A34:
    ctx->pc = 0x801B7A34u;
    ctx->downcount -= 5;
    // 801B7A34: lwz     r3, -19640(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19640);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B7A38:
    ctx->pc = 0x801B7A38u;
    // 801B7A38: lwz     r0, -19644(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19644);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B7A3C:
    ctx->pc = 0x801B7A3Cu;
    // 801B7A3C: subf   r3, r7, r3
    {
        u32 a = ~ctx->gpr[7];
        u32 b = ctx->gpr[3];
        u32 res = a + b + 1u;
        ctx->gpr[3] = res;
    }

label_801B7A40:
    ctx->pc = 0x801B7A40u;
    // 801B7A40: cmplw   r3, r0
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

label_801B7A44:
    ctx->pc = 0x801B7A44u;
    // 801B7A44: bc    12, 0, 0x801B7AAC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801B7AAC;
        }
    }

label_801B7A48:
    ctx->pc = 0x801B7A48u;
    ctx->downcount -= 14;
    // 801B7A48: lwz     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B7A4C:
    ctx->pc = 0x801B7A4Cu;
    // 801B7A4C: or   r5, r4, r4
    {
        ctx->gpr[5] = ctx->gpr[4] | ctx->gpr[4];
    }

label_801B7A50:
    ctx->pc = 0x801B7A50u;
    // 801B7A50: stw     r0, -19620(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19620);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B7A54:
    ctx->pc = 0x801B7A54u;
    // 801B7A54: stw     r7, 12(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_801B7A58:
    ctx->pc = 0x801B7A58u;
    // 801B7A58: stw     r7, 8(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_801B7A5C:
    ctx->pc = 0x801B7A5Cu;
    // 801B7A5C: lwz     r0, -19640(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19640);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B7A60:
    ctx->pc = 0x801B7A60u;
    // 801B7A60: subf   r0, r7, r0
    {
        u32 a = ~ctx->gpr[7];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_801B7A64:
    ctx->pc = 0x801B7A64u;
    // 801B7A64: stw     r0, -19640(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19640);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B7A68:
    ctx->pc = 0x801B7A68u;
    // 801B7A68: lwz     r0, -19640(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19640);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B7A6C:
    ctx->pc = 0x801B7A6Cu;
    // 801B7A6C: stw     r0, 4(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B7A70:
    ctx->pc = 0x801B7A70u;
    // 801B7A70: lwz     r0, -19628(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19628);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B7A74:
    ctx->pc = 0x801B7A74u;
    // 801B7A74: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B7A78:
    ctx->pc = 0x801B7A78u;
    // 801B7A78: stw     r4, -19628(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19628);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_801B7A7C:
    ctx->pc = 0x801B7A7Cu;
    // 801B7A7C: b       0x801B7AAC
    {
            goto label_801B7AAC;
    }

label_801B7A80:
    ctx->pc = 0x801B7A80u;
    ctx->downcount -= 2;
    // 801B7A80: cmplwi  r4, 0x0000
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

label_801B7A84:
    ctx->pc = 0x801B7A84u;
    // 801B7A84: bc    12, 2, 0x801B7A94
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801B7A94;
        }
    }

label_801B7A88:
    ctx->pc = 0x801B7A88u;
    ctx->downcount -= 3;
    // 801B7A88: lwz     r0, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B7A8C:
    ctx->pc = 0x801B7A8Cu;
    // 801B7A8C: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B7A90:
    ctx->pc = 0x801B7A90u;
    // 801B7A90: b       0x801B7A9C
    {
            goto label_801B7A9C;
    }

label_801B7A94:
    ctx->pc = 0x801B7A94u;
    ctx->downcount -= 2;
    // 801B7A94: lwz     r0, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B7A98:
    ctx->pc = 0x801B7A98u;
    // 801B7A98: stw     r0, -19624(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19624);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B7A9C:
    ctx->pc = 0x801B7A9Cu;
    ctx->downcount -= 4;
    // 801B7A9C: stw     r7, 8(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_801B7AA0:
    ctx->pc = 0x801B7AA0u;
    // 801B7AA0: lwz     r0, -19628(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19628);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B7AA4:
    ctx->pc = 0x801B7AA4u;
    // 801B7AA4: stw     r0, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B7AA8:
    ctx->pc = 0x801B7AA8u;
    // 801B7AA8: stw     r5, -19628(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19628);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_801B7AAC:
    ctx->pc = 0x801B7AACu;
    ctx->downcount -= 2;
    // 801B7AAC: cmplwi  r5, 0x0000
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

label_801B7AB0:
    ctx->pc = 0x801B7AB0u;
    // 801B7AB0: bc    4, 2, 0x801B7ABC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B7ABC;
        }
    }

label_801B7AB4:
    ctx->pc = 0x801B7AB4u;
    ctx->downcount -= 2;
    // 801B7AB4: li      r3, 255
    ctx->gpr[3] = (u32)(s32)(255);

label_801B7AB8:
    ctx->pc = 0x801B7AB8u;
    // 801B7AB8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B7ABC:
    ctx->pc = 0x801B7ABCu;
    ctx->downcount -= 7;
    // 801B7ABC: lis     r3, -32688
    ctx->gpr[3] = ((u32)(s32)(-32688) << 16);

label_801B7AC0:
    ctx->pc = 0x801B7AC0u;
    // 801B7AC0: addi    r0, r3, -23608
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-23608);

label_801B7AC4:
    ctx->pc = 0x801B7AC4u;
    // 801B7AC4: subf   r0, r0, r5
    {
        u32 a = ~ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_801B7AC8:
    ctx->pc = 0x801B7AC8u;
    // 801B7AC8: srawi r0, r0, 4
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

label_801B7ACC:
    ctx->pc = 0x801B7ACCu;
    // 801B7ACC: addze  r0, r0
    {
        u32 a = ctx->gpr[0];
        u64 wide = (u64)a + ((ctx->xer >> 29) & 1u);
        u32 res = (u32)wide;
        ctx->gpr[0] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_801B7AD0:
    ctx->pc = 0x801B7AD0u;
    // 801B7AD0: rlwinm r3, r0, 0, 24, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x000000FFu;
    }

label_801B7AD4:
    ctx->pc = 0x801B7AD4u;
    // 801B7AD4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B7AD8:
    ctx->pc = 0x801B7AD8u;
    ctx->downcount -= 2;
    // 801B7AD8: cmplwi  r4, 0x0000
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

label_801B7ADC:
    ctx->pc = 0x801B7ADCu;
    // 801B7ADC: bc    12, 2, 0x801B7AF8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801B7AF8;
        }
    }

label_801B7AE0:
    ctx->pc = 0x801B7AE0u;
    ctx->downcount -= 6;
    // 801B7AE0: lis     r5, -32688
    ctx->gpr[5] = ((u32)(s32)(-32688) << 16);

label_801B7AE4:
    ctx->pc = 0x801B7AE4u;
    // 801B7AE4: addi    r5, r5, -23608
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(-23608);

label_801B7AE8:
    ctx->pc = 0x801B7AE8u;
    // 801B7AE8: rlwinm r0, r3, 4, 20, 27
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 4u) & 0x00000FF0u;
    }

label_801B7AEC:
    ctx->pc = 0x801B7AECu;
    // 801B7AEC: add   r5, r5, r0
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

label_801B7AF0:
    ctx->pc = 0x801B7AF0u;
    // 801B7AF0: lwz     r0, 8(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B7AF4:
    ctx->pc = 0x801B7AF4u;
    // 801B7AF4: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B7AF8:
    ctx->pc = 0x801B7AF8u;
    ctx->downcount -= 6;
    // 801B7AF8: lis     r4, -32688
    ctx->gpr[4] = ((u32)(s32)(-32688) << 16);

label_801B7AFC:
    ctx->pc = 0x801B7AFCu;
    // 801B7AFC: addi    r4, r4, -23608
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-23608);

label_801B7B00:
    ctx->pc = 0x801B7B00u;
    // 801B7B00: rlwinm r0, r3, 4, 20, 27
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 4u) & 0x00000FF0u;
    }

label_801B7B04:
    ctx->pc = 0x801B7B04u;
    // 801B7B04: add   r3, r4, r0
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B7B08:
    ctx->pc = 0x801B7B08u;
    // 801B7B08: lwz     r3, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B7B0C:
    ctx->pc = 0x801B7B0Cu;
    // 801B7B0C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B7B10:
    ctx->pc = 0x801B7B10u;
    ctx->downcount -= 7;
    // 801B7B10: lis     r4, -32688
    ctx->gpr[4] = ((u32)(s32)(-32688) << 16);

label_801B7B14:
    ctx->pc = 0x801B7B14u;
    // 801B7B14: lwz     r5, -19628(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19628);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_801B7B18:
    ctx->pc = 0x801B7B18u;
    // 801B7B18: rlwinm r3, r3, 4, 20, 27
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 4u) & 0x00000FF0u;
    }

label_801B7B1C:
    ctx->pc = 0x801B7B1Cu;
    // 801B7B1C: addi    r0, r4, -23608
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(-23608);

label_801B7B20:
    ctx->pc = 0x801B7B20u;
    // 801B7B20: add   r4, r0, r3
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[4] = res;
    }

label_801B7B24:
    ctx->pc = 0x801B7B24u;
    // 801B7B24: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_801B7B28:
    ctx->pc = 0x801B7B28u;
    // 801B7B28: b       0x801B7B5C
    {
            goto label_801B7B5C;
    }

label_801B7B2C:
    ctx->downcount -= 2;
    // 801B7B2C: cmplw   r5, r4
    {
        u32 val_a = (u32)(ctx->gpr[5]);
        u32 val_b = (u32)(ctx->gpr[4]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801B7B30:
    // 801B7B30: bc    4, 2, 0x801B7B54
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B7B54;
        }
    }

label_801B7B34:
    ctx->downcount -= 2;
    // 801B7B34: cmplwi  r3, 0x0000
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

label_801B7B38:
    // 801B7B38: bc    12, 2, 0x801B7B48
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801B7B48;
        }
    }

label_801B7B3C:
    ctx->pc = 0x801B7B3Cu;
    ctx->downcount -= 3;
    // 801B7B3C: lwz     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B7B40:
    ctx->pc = 0x801B7B40u;
    // 801B7B40: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B7B44:
    // 801B7B44: b       0x801B7B64
    {
            goto label_801B7B64;
    }

label_801B7B48:
    ctx->pc = 0x801B7B48u;
    ctx->downcount -= 3;
    // 801B7B48: lwz     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B7B4C:
    ctx->pc = 0x801B7B4Cu;
    // 801B7B4C: stw     r0, -19628(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19628);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B7B50:
    // 801B7B50: b       0x801B7B64
    {
            goto label_801B7B64;
    }

label_801B7B54:
    ctx->downcount -= 2;
    // 801B7B54: or   r3, r5, r5
    {
        ctx->gpr[3] = ctx->gpr[5] | ctx->gpr[5];
    }

label_801B7B58:
    ctx->pc = 0x801B7B58u;
    // 801B7B58: lwz     r5, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_801B7B5C:
    ctx->downcount -= 2;
    // 801B7B5C: cmplwi  r5, 0x0000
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

label_801B7B60:
    // 801B7B60: bc    4, 2, 0x801B7B2C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B7B2Cu;
                return;
            }
            goto label_801B7B2C;
        }
    }

label_801B7B64:
    ctx->pc = 0x801B7B64u;
    ctx->downcount -= 4;
    // 801B7B64: lwz     r3, 4(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(4);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B7B68:
    ctx->pc = 0x801B7B68u;
    // 801B7B68: lwz     r0, -19640(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19640);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B7B6C:
    ctx->pc = 0x801B7B6Cu;
    // 801B7B6C: cmplw   r3, r0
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

label_801B7B70:
    ctx->pc = 0x801B7B70u;
    // 801B7B70: bc    4, 2, 0x801B7BFC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B7BFC;
        }
    }

label_801B7B74:
    ctx->pc = 0x801B7B74u;
    ctx->downcount -= 6;
    // 801B7B74: lwz     r0, -19620(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19620);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B7B78:
    ctx->pc = 0x801B7B78u;
    // 801B7B78: li      r5, -1
    ctx->gpr[5] = (u32)(s32)(-1);

label_801B7B7C:
    ctx->pc = 0x801B7B7Cu;
    // 801B7B7C: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B7B80:
    ctx->pc = 0x801B7B80u;
    // 801B7B80: stw     r4, -19620(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19620);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_801B7B84:
    ctx->pc = 0x801B7B84u;
    // 801B7B84: lwz     r3, -19628(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19628);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B7B88:
    ctx->pc = 0x801B7B88u;
    // 801B7B88: b       0x801B7BA0
    {
            goto label_801B7BA0;
    }

label_801B7B8C:
    ctx->pc = 0x801B7B8Cu;
    ctx->downcount -= 3;
    // 801B7B8C: lwz     r0, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B7B90:
    // 801B7B90: cmplw   r0, r5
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

label_801B7B94:
    // 801B7B94: bc    12, 1, 0x801B7B9C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801B7B9C;
        }
    }

label_801B7B98:
    ctx->downcount -= 1;
    // 801B7B98: or   r5, r0, r0
    {
        ctx->gpr[5] = ctx->gpr[0] | ctx->gpr[0];
    }

label_801B7B9C:
    ctx->pc = 0x801B7B9Cu;
    ctx->downcount -= 1;
    // 801B7B9C: lwz     r3, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B7BA0:
    ctx->downcount -= 2;
    // 801B7BA0: cmplwi  r3, 0x0000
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

label_801B7BA4:
    // 801B7BA4: bc    4, 2, 0x801B7B8C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B7B8Cu;
                return;
            }
            goto label_801B7B8C;
        }
    }

label_801B7BA8:
    ctx->pc = 0x801B7BA8u;
    ctx->downcount -= 2;
    // 801B7BA8: lwz     r4, -19624(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19624);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801B7BAC:
    ctx->pc = 0x801B7BACu;
    // 801B7BAC: b       0x801B7BD4
    {
            goto label_801B7BD4;
    }

label_801B7BB0:
    ctx->pc = 0x801B7BB0u;
    ctx->downcount -= 4;
    // 801B7BB0: lwz     r0, 4(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B7BB4:
    ctx->pc = 0x801B7BB4u;
    // 801B7BB4: lwz     r3, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B7BB8:
    // 801B7BB8: cmplw   r0, r5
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

label_801B7BBC:
    // 801B7BBC: bc    4, 0, 0x801B7BD0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B7BD0;
        }
    }

label_801B7BC0:
    ctx->pc = 0x801B7BC0u;
    ctx->downcount -= 4;
    // 801B7BC0: stw     r3, -19624(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19624);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_801B7BC4:
    ctx->pc = 0x801B7BC4u;
    // 801B7BC4: lwz     r0, -19620(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19620);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B7BC8:
    ctx->pc = 0x801B7BC8u;
    // 801B7BC8: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B7BCC:
    ctx->pc = 0x801B7BCCu;
    // 801B7BCC: stw     r4, -19620(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19620);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_801B7BD0:
    ctx->downcount -= 1;
    // 801B7BD0: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_801B7BD4:
    ctx->downcount -= 2;
    // 801B7BD4: cmplwi  r4, 0x0000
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

label_801B7BD8:
    // 801B7BD8: bc    4, 2, 0x801B7BB0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B7BB0u;
                return;
            }
            goto label_801B7BB0;
        }
    }

label_801B7BDC:
    ctx->pc = 0x801B7BDCu;
    ctx->downcount -= 3;
    // 801B7BDC: addis   r0, r5, 1
    ctx->gpr[0] = ctx->gpr[5] + ((u32)(s32)(1) << 16);

label_801B7BE0:
    ctx->pc = 0x801B7BE0u;
    // 801B7BE0: cmplwi  r0, 0xFFFF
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

label_801B7BE4:
    ctx->pc = 0x801B7BE4u;
    // 801B7BE4: bc    12, 2, 0x801B7BF0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801B7BF0;
        }
    }

label_801B7BE8:
    ctx->pc = 0x801B7BE8u;
    ctx->downcount -= 2;
    // 801B7BE8: or   r0, r5, r5
    {
        ctx->gpr[0] = ctx->gpr[5] | ctx->gpr[5];
    }

label_801B7BEC:
    ctx->pc = 0x801B7BECu;
    // 801B7BEC: b       0x801B7BF4
    {
            goto label_801B7BF4;
    }

label_801B7BF0:
    ctx->pc = 0x801B7BF0u;
    ctx->downcount -= 1;
    // 801B7BF0: lwz     r0, -19648(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19648);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B7BF4:
    ctx->pc = 0x801B7BF4u;
    ctx->downcount -= 2;
    // 801B7BF4: stw     r0, -19640(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19640);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B7BF8:
    ctx->pc = 0x801B7BF8u;
    // 801B7BF8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B7BFC:
    ctx->pc = 0x801B7BFCu;
    ctx->downcount -= 4;
    // 801B7BFC: lwz     r0, -19624(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19624);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B7C00:
    ctx->pc = 0x801B7C00u;
    // 801B7C00: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B7C04:
    ctx->pc = 0x801B7C04u;
    // 801B7C04: stw     r4, -19624(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19624);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_801B7C08:
    ctx->pc = 0x801B7C08u;
    // 801B7C08: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B7C0C:
    ctx->pc = 0x801B7C0Cu;
    ctx->downcount -= 19;
    // 801B7C0C: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801B7C10:
    ctx->pc = 0x801B7C10u;
    // 801B7C10: li      r4, 640
    ctx->gpr[4] = (u32)(s32)(640);

label_801B7C14:
    ctx->pc = 0x801B7C14u;
    // 801B7C14: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B7C18:
    ctx->pc = 0x801B7C18u;
    // 801B7C18: stwu     r1, -8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-8);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801B7C1C:
    ctx->pc = 0x801B7C1Cu;
    // 801B7C1C: lbz     r5, -19580(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19580);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_801B7C20:
    ctx->pc = 0x801B7C20u;
    // 801B7C20: lwz     r3, -19612(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19612);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B7C24:
    ctx->pc = 0x801B7C24u;
    // 801B7C24: addi    r5, r5, 1
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(1);

label_801B7C28:
    ctx->pc = 0x801B7C28u;
    // 801B7C28: srawi r0, r5, 2
    {
        u32 sh = 2u;
        u32 value = ctx->gpr[5];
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

label_801B7C2C:
    ctx->pc = 0x801B7C2Cu;
    // 801B7C2C: addze  r0, r0
    {
        u32 a = ctx->gpr[0];
        u64 wide = (u64)a + ((ctx->xer >> 29) & 1u);
        u32 res = (u32)wide;
        ctx->gpr[0] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_801B7C30:
    ctx->pc = 0x801B7C30u;
    // 801B7C30: rlwinm r0, r0, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_801B7C34:
    ctx->pc = 0x801B7C34u;
    // 801B7C34: subfc   r0, r0, r5
    {
        u32 a = ~ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u64 wide = (u64)b + (u64)a + 1u;
        u32 res = (u32)wide;
        ctx->gpr[0] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_801B7C38:
    ctx->pc = 0x801B7C38u;
    // 801B7C38: stb     r0, -19580(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19580);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_801B7C3C:
    ctx->pc = 0x801B7C3Cu;
    // 801B7C3C: addis   r3, r3, -32768
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(-32768) << 16);

label_801B7C40:
    ctx->pc = 0x801B7C40u;
    // 801B7C40: lbz     r0, -19580(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19580);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_801B7C44:
    ctx->pc = 0x801B7C44u;
    // 801B7C44: mulli   r0, r0, 640
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)640);

label_801B7C48:
    ctx->pc = 0x801B7C48u;
    // 801B7C48: add   r3, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B7C4C:
    ctx->pc = 0x801B7C4Cu;
    // 801B7C4C: bl      0x8014BE1C
    {
            ctx->lr = 0x801B7C50u;
            ctx->pc = 0x8014BE1Cu;
            return;
    }

label_801B7C50:
    ctx->pc = 0x801B7C50u;
    ctx->downcount -= 1;
    // 801B7C50: bl      0x80143160
    {
            ctx->lr = 0x801B7C54u;
            ctx->pc = 0x80143160u;
            return;
    }

label_801B7C54:
    ctx->pc = 0x801B7C54u;
    ctx->downcount -= 4;
    // 801B7C54: stw     r3, -19596(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19596);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_801B7C58:
    ctx->pc = 0x801B7C58u;
    // 801B7C58: lwz     r0, -19608(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19608);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B7C5C:
    ctx->pc = 0x801B7C5Cu;
    // 801B7C5C: cmplwi  r0, 0x0000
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

label_801B7C60:
    ctx->pc = 0x801B7C60u;
    // 801B7C60: bc    12, 2, 0x801B7C98
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801B7C98;
        }
    }

label_801B7C64:
    ctx->pc = 0x801B7C64u;
    ctx->downcount -= 3;
    // 801B7C64: lwz     r0, -19600(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19600);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B7C68:
    ctx->pc = 0x801B7C68u;
    // 801B7C68: cmplwi  r0, 0x0000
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

label_801B7C6C:
    ctx->pc = 0x801B7C6Cu;
    // 801B7C6C: bc    4, 2, 0x801B7CA0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B7CA0;
        }
    }

label_801B7C70:
    ctx->pc = 0x801B7C70u;
    ctx->downcount -= 3;
    // 801B7C70: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_801B7C74:
    ctx->pc = 0x801B7C74u;
    // 801B7C74: stw     r0, -19600(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19600);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B7C78:
    ctx->pc = 0x801B7C78u;
    // 801B7C78: bl      0x801400C0
    {
            ctx->lr = 0x801B7C7Cu;
            ctx->pc = 0x801400C0u;
            return;
    }

label_801B7C7C:
    ctx->pc = 0x801B7C7Cu;
    ctx->downcount -= 4;
    // 801B7C7C: lwz     r12, -19616(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19616);
        ctx->gpr[12] = mem_read32(ctx, ea);
    }

label_801B7C80:
    ctx->pc = 0x801B7C80u;
    // 801B7C80: mtlr    r12
    ctx->lr = ctx->gpr[12];

label_801B7C84:
    ctx->pc = 0x801B7C84u;
    // 801B7C84: blrl
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801B7C88u;
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B7C88:
    ctx->pc = 0x801B7C88u;
    ctx->downcount -= 1;
    // 801B7C88: bl      0x801400AC
    {
            ctx->lr = 0x801B7C8Cu;
            ctx->pc = 0x801400ACu;
            return;
    }

label_801B7C8C:
    ctx->pc = 0x801B7C8Cu;
    ctx->downcount -= 3;
    // 801B7C8C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_801B7C90:
    ctx->pc = 0x801B7C90u;
    // 801B7C90: stw     r0, -19600(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19600);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B7C94:
    ctx->pc = 0x801B7C94u;
    // 801B7C94: b       0x801B7CA0
    {
            goto label_801B7CA0;
    }

label_801B7C98:
    ctx->pc = 0x801B7C98u;
    ctx->downcount -= 2;
    // 801B7C98: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_801B7C9C:
    ctx->pc = 0x801B7C9Cu;
    // 801B7C9C: stw     r0, -19604(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19604);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B7CA0:
    ctx->pc = 0x801B7CA0u;
    ctx->downcount -= 5;
    // 801B7CA0: lwz     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B7CA4:
    ctx->pc = 0x801B7CA4u;
    // 801B7CA4: addi    r1, r1, 8
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(8);

label_801B7CA8:
    ctx->pc = 0x801B7CA8u;
    // 801B7CA8: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801B7CAC:
    ctx->pc = 0x801B7CACu;
    // 801B7CAC: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B7CB0:
    ctx->pc = 0x801B7CB0u;
    ctx->downcount -= 4;
    // 801B7CB0: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_801B7CB4:
    ctx->pc = 0x801B7CB4u;
    // 801B7CB4: stw     r0, -19608(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19608);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B7CB8:
    ctx->pc = 0x801B7CB8u;
    // 801B7CB8: stw     r0, -19592(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19592);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B7CBC:
    ctx->pc = 0x801B7CBCu;
    // 801B7CBC: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B7CC0:
    ctx->pc = 0x801B7CC0u;
    ctx->downcount -= 9;
    // 801B7CC0: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801B7CC4:
    ctx->pc = 0x801B7CC4u;
    // 801B7CC4: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_801B7CC8:
    ctx->pc = 0x801B7CC8u;
    // 801B7CC8: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B7CCC:
    ctx->pc = 0x801B7CCCu;
    // 801B7CCC: stwu     r1, -24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-24);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801B7CD0:
    ctx->pc = 0x801B7CD0u;
    // 801B7CD0: stw     r31, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_801B7CD4:
    ctx->pc = 0x801B7CD4u;
    // 801B7CD4: stw     r3, -19608(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19608);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_801B7CD8:
    ctx->pc = 0x801B7CD8u;
    // 801B7CD8: lwz     r0, -19604(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19604);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B7CDC:
    ctx->pc = 0x801B7CDCu;
    // 801B7CDC: cmplwi  r0, 0x0000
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

label_801B7CE0:
    ctx->pc = 0x801B7CE0u;
    // 801B7CE0: bc    12, 2, 0x801B7D14
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801B7D14;
        }
    }

label_801B7CE4:
    ctx->pc = 0x801B7CE4u;
    ctx->downcount -= 5;
    // 801B7CE4: li      r31, 0
    ctx->gpr[31] = (u32)(s32)(0);

label_801B7CE8:
    ctx->pc = 0x801B7CE8u;
    // 801B7CE8: stw     r31, -19604(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19604);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_801B7CEC:
    ctx->pc = 0x801B7CECu;
    // 801B7CEC: lwz     r0, -19600(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19600);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B7CF0:
    ctx->pc = 0x801B7CF0u;
    // 801B7CF0: cmplwi  r0, 0x0000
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

label_801B7CF4:
    ctx->pc = 0x801B7CF4u;
    // 801B7CF4: bc    4, 2, 0x801B7D14
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B7D14;
        }
    }

label_801B7CF8:
    ctx->pc = 0x801B7CF8u;
    ctx->downcount -= 2;
    // 801B7CF8: stw     r3, -19600(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19600);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_801B7CFC:
    ctx->pc = 0x801B7CFCu;
    // 801B7CFC: bl      0x801400C0
    {
            ctx->lr = 0x801B7D00u;
            ctx->pc = 0x801400C0u;
            return;
    }

label_801B7D00:
    ctx->pc = 0x801B7D00u;
    ctx->downcount -= 4;
    // 801B7D00: lwz     r12, -19616(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19616);
        ctx->gpr[12] = mem_read32(ctx, ea);
    }

label_801B7D04:
    ctx->pc = 0x801B7D04u;
    // 801B7D04: mtlr    r12
    ctx->lr = ctx->gpr[12];

label_801B7D08:
    ctx->pc = 0x801B7D08u;
    // 801B7D08: blrl
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801B7D0Cu;
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B7D0C:
    ctx->pc = 0x801B7D0Cu;
    ctx->downcount -= 1;
    // 801B7D0C: bl      0x801400AC
    {
            ctx->lr = 0x801B7D10u;
            ctx->pc = 0x801400ACu;
            return;
    }

label_801B7D10:
    ctx->pc = 0x801B7D10u;
    ctx->downcount -= 1;
    // 801B7D10: stw     r31, -19600(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19600);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_801B7D14:
    ctx->pc = 0x801B7D14u;
    ctx->downcount -= 6;
    // 801B7D14: lwz     r0, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B7D18:
    ctx->pc = 0x801B7D18u;
    // 801B7D18: lwz     r31, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_801B7D1C:
    ctx->pc = 0x801B7D1Cu;
    // 801B7D1C: addi    r1, r1, 24
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(24);

label_801B7D20:
    ctx->pc = 0x801B7D20u;
    // 801B7D20: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801B7D24:
    ctx->pc = 0x801B7D24u;
    // 801B7D24: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B7D28:
    ctx->pc = 0x801B7D28u;
    ctx->downcount -= 9;
    // 801B7D28: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801B7D2C:
    ctx->pc = 0x801B7D2Cu;
    // 801B7D2C: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B7D30:
    ctx->pc = 0x801B7D30u;
    // 801B7D30: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801B7D34:
    ctx->pc = 0x801B7D34u;
    // 801B7D34: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_801B7D38:
    ctx->pc = 0x801B7D38u;
    // 801B7D38: addi    r31, r5, 0
    ctx->gpr[31] = ctx->gpr[5] + (u32)(s32)(0);

label_801B7D3C:
    ctx->pc = 0x801B7D3Cu;
    // 801B7D3C: stw     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_801B7D40:
    ctx->pc = 0x801B7D40u;
    // 801B7D40: addi    r30, r3, 0
    ctx->gpr[30] = ctx->gpr[3] + (u32)(s32)(0);

label_801B7D44:
    ctx->pc = 0x801B7D44u;
    // 801B7D44: li      r3, 2560
    ctx->gpr[3] = (u32)(s32)(2560);

label_801B7D48:
    ctx->pc = 0x801B7D48u;
    // 801B7D48: bl      0x801B8108
    {
            ctx->lr = 0x801B7D4Cu;
            goto label_801B8108;
    }

label_801B7D4C:
    ctx->pc = 0x801B7D4Cu;
    ctx->downcount -= 3;
    // 801B7D4C: cmplwi  r3, 0x0000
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

label_801B7D50:
    ctx->pc = 0x801B7D50u;
    // 801B7D50: stw     r3, -19612(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19612);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_801B7D54:
    ctx->pc = 0x801B7D54u;
    // 801B7D54: bc    12, 2, 0x801B7DD8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801B7DD8;
        }
    }

label_801B7D58:
    ctx->pc = 0x801B7D58u;
    ctx->downcount -= 4;
    // 801B7D58: lwz     r3, -19612(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19612);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B7D5C:
    ctx->pc = 0x801B7D5Cu;
    // 801B7D5C: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_801B7D60:
    ctx->pc = 0x801B7D60u;
    // 801B7D60: li      r5, 2560
    ctx->gpr[5] = (u32)(s32)(2560);

label_801B7D64:
    ctx->pc = 0x801B7D64u;
    // 801B7D64: bl      0x80005434
    {
            ctx->lr = 0x801B7D68u;
            ctx->pc = 0x80005434u;
            return;
    }

label_801B7D68:
    ctx->pc = 0x801B7D68u;
    ctx->downcount -= 3;
    // 801B7D68: lwz     r3, -19612(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19612);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B7D6C:
    ctx->pc = 0x801B7D6Cu;
    // 801B7D6C: li      r4, 2560
    ctx->gpr[4] = (u32)(s32)(2560);

label_801B7D70:
    ctx->pc = 0x801B7D70u;
    // 801B7D70: bl      0x8013EF40
    {
            ctx->lr = 0x801B7D74u;
            ctx->pc = 0x8013EF40u;
            return;
    }

label_801B7D74:
    ctx->pc = 0x801B7D74u;
    ctx->downcount -= 10;
    // 801B7D74: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_801B7D78:
    ctx->pc = 0x801B7D78u;
    // 801B7D78: stw     r30, -19616(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19616);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_801B7D7C:
    ctx->pc = 0x801B7D7Cu;
    // 801B7D7C: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_801B7D80:
    ctx->pc = 0x801B7D80u;
    // 801B7D80: stw     r0, -19604(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19604);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B7D84:
    ctx->pc = 0x801B7D84u;
    // 801B7D84: lis     r3, -32741
    ctx->gpr[3] = ((u32)(s32)(-32741) << 16);

label_801B7D88:
    ctx->pc = 0x801B7D88u;
    // 801B7D88: addi    r3, r3, 31756
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(31756);

label_801B7D8C:
    ctx->pc = 0x801B7D8Cu;
    // 801B7D8C: stw     r4, -19608(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19608);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_801B7D90:
    ctx->pc = 0x801B7D90u;
    // 801B7D90: stb     r4, -19580(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19580);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_801B7D94:
    ctx->pc = 0x801B7D94u;
    // 801B7D94: stw     r0, -19600(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19600);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B7D98:
    ctx->pc = 0x801B7D98u;
    // 801B7D98: bl      0x8014BDD8
    {
            ctx->lr = 0x801B7D9Cu;
            ctx->pc = 0x8014BDD8u;
            return;
    }

label_801B7D9C:
    ctx->pc = 0x801B7D9Cu;
    ctx->downcount -= 9;
    // 801B7D9C: lbz     r0, -19580(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19580);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_801B7DA0:
    ctx->pc = 0x801B7DA0u;
    // 801B7DA0: li      r4, 640
    ctx->gpr[4] = (u32)(s32)(640);

label_801B7DA4:
    ctx->pc = 0x801B7DA4u;
    // 801B7DA4: lwz     r3, -19612(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19612);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B7DA8:
    ctx->pc = 0x801B7DA8u;
    // 801B7DA8: mulli   r0, r0, 640
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)640);

label_801B7DAC:
    ctx->pc = 0x801B7DACu;
    // 801B7DAC: addis   r3, r3, -32768
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(-32768) << 16);

label_801B7DB0:
    ctx->pc = 0x801B7DB0u;
    // 801B7DB0: add   r3, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B7DB4:
    ctx->pc = 0x801B7DB4u;
    // 801B7DB4: bl      0x8014BE1C
    {
            ctx->lr = 0x801B7DB8u;
            ctx->pc = 0x8014BE1Cu;
            return;
    }

label_801B7DB8:
    ctx->pc = 0x801B7DB8u;
    ctx->downcount -= 8;
    // 801B7DB8: lis     r3, -32690
    ctx->gpr[3] = ((u32)(s32)(-32690) << 16);

label_801B7DBC:
    ctx->pc = 0x801B7DBCu;
    // 801B7DBC: addi    r3, r3, 12464
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(12464);

label_801B7DC0:
    ctx->pc = 0x801B7DC0u;
    // 801B7DC0: li      r0, 32
    ctx->gpr[0] = (u32)(s32)(32);

label_801B7DC4:
    ctx->pc = 0x801B7DC4u;
    // 801B7DC4: stw     r0, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B7DC8:
    ctx->pc = 0x801B7DC8u;
    // 801B7DC8: li      r0, 32000
    ctx->gpr[0] = (u32)(s32)(32000);

label_801B7DCC:
    ctx->pc = 0x801B7DCCu;
    // 801B7DCC: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_801B7DD0:
    ctx->pc = 0x801B7DD0u;
    // 801B7DD0: stw     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B7DD4:
    ctx->pc = 0x801B7DD4u;
    // 801B7DD4: b       0x801B7DDC
    {
            goto label_801B7DDC;
    }

label_801B7DD8:
    ctx->pc = 0x801B7DD8u;
    ctx->downcount -= 1;
    // 801B7DD8: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_801B7DDC:
    ctx->pc = 0x801B7DDCu;
    ctx->downcount -= 7;
    // 801B7DDC: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B7DE0:
    ctx->pc = 0x801B7DE0u;
    // 801B7DE0: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_801B7DE4:
    ctx->pc = 0x801B7DE4u;
    // 801B7DE4: lwz     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_801B7DE8:
    ctx->pc = 0x801B7DE8u;
    // 801B7DE8: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_801B7DEC:
    ctx->pc = 0x801B7DECu;
    // 801B7DEC: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801B7DF0:
    ctx->pc = 0x801B7DF0u;
    // 801B7DF0: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B7DF4:
    ctx->pc = 0x801B7DF4u;
    ctx->downcount -= 4;
    // 801B7DF4: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801B7DF8:
    ctx->pc = 0x801B7DF8u;
    // 801B7DF8: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B7DFC:
    ctx->pc = 0x801B7DFCu;
    // 801B7DFC: stwu     r1, -8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-8);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801B7E00:
    ctx->pc = 0x801B7E00u;
    // 801B7E00: bl      0x8014BEA4
    {
            ctx->lr = 0x801B7E04u;
            ctx->pc = 0x8014BEA4u;
            return;
    }

label_801B7E04:
    ctx->pc = 0x801B7E04u;
    ctx->downcount -= 5;
    // 801B7E04: lwz     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B7E08:
    ctx->pc = 0x801B7E08u;
    // 801B7E08: addi    r1, r1, 8
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(8);

label_801B7E0C:
    ctx->pc = 0x801B7E0Cu;
    // 801B7E0C: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801B7E10:
    ctx->pc = 0x801B7E10u;
    // 801B7E10: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B7E14:
    ctx->pc = 0x801B7E14u;
    ctx->downcount -= 5;
    // 801B7E14: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801B7E18:
    ctx->pc = 0x801B7E18u;
    // 801B7E18: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_801B7E1C:
    ctx->pc = 0x801B7E1Cu;
    // 801B7E1C: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B7E20:
    ctx->pc = 0x801B7E20u;
    // 801B7E20: stwu     r1, -8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-8);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801B7E24:
    ctx->pc = 0x801B7E24u;
    // 801B7E24: bl      0x8014BDD8
    {
            ctx->lr = 0x801B7E28u;
            ctx->pc = 0x8014BDD8u;
            return;
    }

label_801B7E28:
    ctx->pc = 0x801B7E28u;
    ctx->downcount -= 1;
    // 801B7E28: bl      0x8014BEBC
    {
            ctx->lr = 0x801B7E2Cu;
            ctx->pc = 0x8014BEBCu;
            return;
    }

label_801B7E2C:
    ctx->pc = 0x801B7E2Cu;
    ctx->downcount -= 2;
    // 801B7E2C: lwz     r3, -19612(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19612);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B7E30:
    ctx->pc = 0x801B7E30u;
    // 801B7E30: bl      0x801B8130
    {
            ctx->lr = 0x801B7E34u;
            goto label_801B8130;
    }

label_801B7E34:
    ctx->pc = 0x801B7E34u;
    ctx->downcount -= 6;
    // 801B7E34: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_801B7E38:
    ctx->pc = 0x801B7E38u;
    // 801B7E38: lwz     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B7E3C:
    ctx->pc = 0x801B7E3Cu;
    // 801B7E3C: addi    r1, r1, 8
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(8);

label_801B7E40:
    ctx->pc = 0x801B7E40u;
    // 801B7E40: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801B7E44:
    ctx->pc = 0x801B7E44u;
    // 801B7E44: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B7E48:
    ctx->pc = 0x801B7E48u;
    ctx->downcount -= 13;
    // 801B7E48: lbz     r3, -19580(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19580);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_801B7E4C:
    ctx->pc = 0x801B7E4Cu;
    // 801B7E4C: lwz     r4, -19612(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19612);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801B7E50:
    ctx->pc = 0x801B7E50u;
    // 801B7E50: addi    r3, r3, 2
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(2);

label_801B7E54:
    ctx->pc = 0x801B7E54u;
    // 801B7E54: srawi r0, r3, 2
    {
        u32 sh = 2u;
        u32 value = ctx->gpr[3];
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

label_801B7E58:
    ctx->pc = 0x801B7E58u;
    // 801B7E58: addze  r0, r0
    {
        u32 a = ctx->gpr[0];
        u64 wide = (u64)a + ((ctx->xer >> 29) & 1u);
        u32 res = (u32)wide;
        ctx->gpr[0] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_801B7E5C:
    ctx->pc = 0x801B7E5Cu;
    // 801B7E5C: rlwinm r0, r0, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_801B7E60:
    ctx->pc = 0x801B7E60u;
    // 801B7E60: subfc   r0, r0, r3
    {
        u32 a = ~ctx->gpr[0];
        u32 b = ctx->gpr[3];
        u64 wide = (u64)b + (u64)a + 1u;
        u32 res = (u32)wide;
        ctx->gpr[0] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_801B7E64:
    ctx->pc = 0x801B7E64u;
    // 801B7E64: rlwinm r0, r0, 0, 24, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x000000FFu;
    }

label_801B7E68:
    ctx->pc = 0x801B7E68u;
    // 801B7E68: mulli   r0, r0, 640
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)640);

label_801B7E6C:
    ctx->pc = 0x801B7E6Cu;
    // 801B7E6C: add   r3, r4, r0
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B7E70:
    ctx->pc = 0x801B7E70u;
    // 801B7E70: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B7E74:
    ctx->pc = 0x801B7E74u;
    ctx->downcount -= 33;
    // 801B7E74: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801B7E78:
    ctx->pc = 0x801B7E78u;
    // 801B7E78: lis     r4, -32741
    ctx->gpr[4] = ((u32)(s32)(-32741) << 16);

label_801B7E7C:
    ctx->pc = 0x801B7E7Cu;
    // 801B7E7C: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B7E80:
    ctx->pc = 0x801B7E80u;
    // 801B7E80: lis     r3, -32688
    ctx->gpr[3] = ((u32)(s32)(-32688) << 16);

label_801B7E84:
    ctx->pc = 0x801B7E84u;
    // 801B7E84: li      r7, 8192
    ctx->gpr[7] = (u32)(s32)(8192);

label_801B7E88:
    ctx->pc = 0x801B7E88u;
    // 801B7E88: stwu     r1, -24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-24);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801B7E8C:
    ctx->pc = 0x801B7E8Cu;
    // 801B7E8C: li      r6, 16
    ctx->gpr[6] = (u32)(s32)(16);

label_801B7E90:
    ctx->pc = 0x801B7E90u;
    // 801B7E90: addi    r4, r4, 31920
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(31920);

label_801B7E94:
    ctx->pc = 0x801B7E94u;
    // 801B7E94: stw     r31, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_801B7E98:
    ctx->pc = 0x801B7E98u;
    // 801B7E98: li      r31, 0
    ctx->gpr[31] = (u32)(s32)(0);

label_801B7E9C:
    ctx->pc = 0x801B7E9Cu;
    // 801B7E9C: stw     r30, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_801B7EA0:
    ctx->pc = 0x801B7EA0u;
    // 801B7EA0: addi    r30, r3, -22560
    ctx->gpr[30] = ctx->gpr[3] + (u32)(s32)(-22560);

label_801B7EA4:
    ctx->pc = 0x801B7EA4u;
    // 801B7EA4: lis     r3, -32716
    ctx->gpr[3] = ((u32)(s32)(-32716) << 16);

label_801B7EA8:
    ctx->pc = 0x801B7EA8u;
    // 801B7EA8: addi    r0, r3, 31808
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(31808);

label_801B7EAC:
    ctx->pc = 0x801B7EACu;
    // 801B7EAC: stw     r0, 12(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B7EB0:
    ctx->pc = 0x801B7EB0u;
    // 801B7EB0: addi    r0, r30, 96
    ctx->gpr[0] = ctx->gpr[30] + (u32)(s32)(96);

label_801B7EB4:
    ctx->pc = 0x801B7EB4u;
    // 801B7EB4: lis     r3, -32741
    ctx->gpr[3] = ((u32)(s32)(-32741) << 16);

label_801B7EB8:
    ctx->pc = 0x801B7EB8u;
    // 801B7EB8: lhz     r5, -24392(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-24392);
        ctx->gpr[5] = mem_read16(ctx, ea);
    }

label_801B7EBC:
    ctx->pc = 0x801B7EBCu;
    // 801B7EBC: stw     r5, 16(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_801B7EC0:
    ctx->pc = 0x801B7EC0u;
    // 801B7EC0: li      r5, 48
    ctx->gpr[5] = (u32)(s32)(48);

label_801B7EC4:
    ctx->pc = 0x801B7EC4u;
    // 801B7EC4: stw     r31, 20(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_801B7EC8:
    ctx->pc = 0x801B7EC8u;
    // 801B7EC8: stw     r0, 24(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B7ECC:
    ctx->pc = 0x801B7ECCu;
    // 801B7ECC: addi    r0, r3, 31936
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(31936);

label_801B7ED0:
    ctx->pc = 0x801B7ED0u;
    // 801B7ED0: stw     r7, 28(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_801B7ED4:
    ctx->pc = 0x801B7ED4u;
    // 801B7ED4: stw     r31, 32(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(32);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_801B7ED8:
    ctx->pc = 0x801B7ED8u;
    // 801B7ED8: sth     r6, 36(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(36);
        mem_write16(ctx, ea, (u16)ctx->gpr[6]);
    }

label_801B7EDC:
    ctx->pc = 0x801B7EDCu;
    // 801B7EDC: sth     r5, 38(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(38);
        mem_write16(ctx, ea, (u16)ctx->gpr[5]);
    }

label_801B7EE0:
    ctx->pc = 0x801B7EE0u;
    // 801B7EE0: stw     r4, 40(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_801B7EE4:
    ctx->pc = 0x801B7EE4u;
    // 801B7EE4: stw     r0, 44(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B7EE8:
    ctx->pc = 0x801B7EE8u;
    // 801B7EE8: stw     r31, 48(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(48);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_801B7EEC:
    ctx->pc = 0x801B7EECu;
    // 801B7EEC: stw     r31, 52(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_801B7EF0:
    ctx->pc = 0x801B7EF0u;
    // 801B7EF0: stw     r31, 4(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_801B7EF4:
    ctx->pc = 0x801B7EF4u;
    // 801B7EF4: bl      0x8014D67C
    {
            ctx->lr = 0x801B7EF8u;
            ctx->pc = 0x8014D67Cu;
            return;
    }

label_801B7EF8:
    ctx->pc = 0x801B7EF8u;
    ctx->downcount -= 2;
    // 801B7EF8: or   r3, r30, r30
    {
        ctx->gpr[3] = ctx->gpr[30] | ctx->gpr[30];
    }

label_801B7EFC:
    ctx->pc = 0x801B7EFCu;
    // 801B7EFC: bl      0x8014D7CC
    {
            ctx->lr = 0x801B7F00u;
            ctx->pc = 0x8014D7CCu;
            return;
    }

label_801B7F00:
    ctx->pc = 0x801B7F00u;
    ctx->downcount -= 2;
    // 801B7F00: stw     r31, -19592(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19592);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_801B7F04:
    ctx->pc = 0x801B7F04u;
    // 801B7F04: bl      0x801B8058
    {
            ctx->lr = 0x801B7F08u;
            goto label_801B8058;
    }

label_801B7F08:
    loop_801B7F08(ctx);
    if (ctx->pc == 0x801B7F14u) goto label_801B7F14;
    return;
label_801B7F0C:
    // 801B7F0C: cmplwi  r0, 0x0000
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

label_801B7F10:
    // 801B7F10: bc    12, 2, 0x801B7F08
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B7F08u;
                return;
            }
            goto label_801B7F08;
        }
    }

label_801B7F14:
    ctx->pc = 0x801B7F14u;
    ctx->downcount -= 1;
    // 801B7F14: bl      0x801B8090
    {
            ctx->lr = 0x801B7F18u;
            goto label_801B8090;
    }

label_801B7F18:
    ctx->pc = 0x801B7F18u;
    ctx->downcount -= 8;
    // 801B7F18: lwz     r0, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B7F1C:
    ctx->pc = 0x801B7F1Cu;
    // 801B7F1C: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_801B7F20:
    ctx->pc = 0x801B7F20u;
    // 801B7F20: lwz     r31, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_801B7F24:
    ctx->pc = 0x801B7F24u;
    // 801B7F24: lwz     r30, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_801B7F28:
    ctx->pc = 0x801B7F28u;
    // 801B7F28: addi    r1, r1, 24
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(24);

label_801B7F2C:
    ctx->pc = 0x801B7F2Cu;
    // 801B7F2C: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801B7F30:
    ctx->pc = 0x801B7F30u;
    // 801B7F30: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B7F34:
    ctx->pc = 0x801B7F34u;
    ctx->downcount -= 4;
    // 801B7F34: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801B7F38:
    ctx->pc = 0x801B7F38u;
    // 801B7F38: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B7F3C:
    ctx->pc = 0x801B7F3Cu;
    // 801B7F3C: stwu     r1, -8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-8);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801B7F40:
    ctx->pc = 0x801B7F40u;
    // 801B7F40: bl      0x8014D77C
    {
            ctx->lr = 0x801B7F44u;
            ctx->pc = 0x8014D77Cu;
            return;
    }

label_801B7F44:
    ctx->downcount -= 1;
    // 801B7F44: bl      0x8014D7BC
    {
            ctx->lr = 0x801B7F48u;
            ctx->pc = 0x8014D7BCu;
            return;
    }

label_801B7F48:
    ctx->downcount -= 2;
    // 801B7F48: cmplwi  r3, 0x0000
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

label_801B7F4C:
    // 801B7F4C: bc    4, 2, 0x801B7F44
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B7F44u;
                return;
            }
            goto label_801B7F44;
        }
    }

label_801B7F50:
    ctx->pc = 0x801B7F50u;
    ctx->downcount -= 1;
    // 801B7F50: bl      0x8014D734
    {
            ctx->lr = 0x801B7F54u;
            ctx->pc = 0x8014D734u;
            return;
    }

label_801B7F54:
    ctx->pc = 0x801B7F54u;
    ctx->downcount -= 6;
    // 801B7F54: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_801B7F58:
    ctx->pc = 0x801B7F58u;
    // 801B7F58: lwz     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B7F5C:
    ctx->pc = 0x801B7F5Cu;
    // 801B7F5C: addi    r1, r1, 8
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(8);

label_801B7F60:
    ctx->pc = 0x801B7F60u;
    // 801B7F60: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801B7F64:
    ctx->pc = 0x801B7F64u;
    // 801B7F64: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B7F68:
    ctx->pc = 0x801B7F68u;
    ctx->downcount -= 6;
    // 801B7F68: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801B7F6C:
    ctx->pc = 0x801B7F6Cu;
    // 801B7F6C: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B7F70:
    ctx->pc = 0x801B7F70u;
    // 801B7F70: stwu     r1, -24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-24);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801B7F74:
    ctx->pc = 0x801B7F74u;
    // 801B7F74: stw     r31, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_801B7F78:
    ctx->pc = 0x801B7F78u;
    // 801B7F78: or   r31, r3, r3
    {
        ctx->gpr[31] = ctx->gpr[3] | ctx->gpr[3];
    }

label_801B7F7C:
    ctx->pc = 0x801B7F7Cu;
    // 801B7F7C: bl      0x801B7FDC
    {
            ctx->lr = 0x801B7F80u;
            goto label_801B7FDC;
    }

label_801B7F80:
    ctx->pc = 0x801B7F80u;
    ctx->downcount -= 3;
    // 801B7F80: addi    r4, r3, 0
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(0);

label_801B7F84:
    ctx->pc = 0x801B7F84u;
    // 801B7F84: addi    r3, r31, 0
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(0);

label_801B7F88:
    ctx->pc = 0x801B7F88u;
    // 801B7F88: bl      0x801AEDE0
    {
            ctx->lr = 0x801B7F8Cu;
            ctx->pc = 0x801AEDE0u;
            return;
    }

label_801B7F8C:
    ctx->pc = 0x801B7F8Cu;
    ctx->downcount -= 4;
    // 801B7F8C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_801B7F90:
    ctx->pc = 0x801B7F90u;
    // 801B7F90: lwz     r31, -19728(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19728);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_801B7F94:
    ctx->pc = 0x801B7F94u;
    // 801B7F94: stw     r0, -19608(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19608);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B7F98:
    ctx->pc = 0x801B7F98u;
    // 801B7F98: bl      0x8013D540
    {
            ctx->lr = 0x801B7F9Cu;
            ctx->pc = 0x8013D540u;
            return;
    }

label_801B7F9C:
    ctx->pc = 0x801B7F9Cu;
    ctx->downcount -= 3;
    // 801B7F9C: lhz     r0, -19732(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19732);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_801B7FA0:
    ctx->pc = 0x801B7FA0u;
    // 801B7FA0: oris    r3, r0, 0xBABE
    ctx->gpr[3] = ctx->gpr[0] | (0xBABEu << 16);

label_801B7FA4:
    ctx->pc = 0x801B7FA4u;
    // 801B7FA4: bl      0x8014D668
    {
            ctx->lr = 0x801B7FA8u;
            ctx->pc = 0x8014D668u;
            return;
    }

label_801B7FA8:
    ctx->downcount -= 1;
    // 801B7FA8: bl      0x8014D630
    {
            ctx->lr = 0x801B7FACu;
            ctx->pc = 0x8014D630u;
            return;
    }

label_801B7FAC:
    ctx->downcount -= 2;
    // 801B7FAC: cmplwi  r3, 0x0000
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

label_801B7FB0:
    // 801B7FB0: bc    4, 2, 0x801B7FA8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B7FA8u;
                return;
            }
            goto label_801B7FA8;
        }
    }

label_801B7FB4:
    ctx->pc = 0x801B7FB4u;
    ctx->downcount -= 2;
    // 801B7FB4: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_801B7FB8:
    ctx->pc = 0x801B7FB8u;
    // 801B7FB8: bl      0x8014D668
    {
            ctx->lr = 0x801B7FBCu;
            ctx->pc = 0x8014D668u;
            return;
    }

label_801B7FBC:
    ctx->downcount -= 1;
    // 801B7FBC: bl      0x8014D630
    {
            ctx->lr = 0x801B7FC0u;
            ctx->pc = 0x8014D630u;
            return;
    }

label_801B7FC0:
    ctx->downcount -= 2;
    // 801B7FC0: cmplwi  r3, 0x0000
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

label_801B7FC4:
    // 801B7FC4: bc    4, 2, 0x801B7FBC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B7FBCu;
                return;
            }
            goto label_801B7FBC;
        }
    }

label_801B7FC8:
    ctx->pc = 0x801B7FC8u;
    ctx->downcount -= 6;
    // 801B7FC8: lwz     r0, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B7FCC:
    ctx->pc = 0x801B7FCCu;
    // 801B7FCC: lwz     r31, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_801B7FD0:
    ctx->pc = 0x801B7FD0u;
    // 801B7FD0: addi    r1, r1, 24
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(24);

label_801B7FD4:
    ctx->pc = 0x801B7FD4u;
    // 801B7FD4: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801B7FD8:
    ctx->pc = 0x801B7FD8u;
    // 801B7FD8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B7FDC:
    ctx->pc = 0x801B7FDCu;
    ctx->downcount -= 4;
    // 801B7FDC: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801B7FE0:
    ctx->pc = 0x801B7FE0u;
    // 801B7FE0: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B7FE4:
    ctx->pc = 0x801B7FE4u;
    // 801B7FE4: stwu     r1, -8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-8);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801B7FE8:
    ctx->pc = 0x801B7FE8u;
    // 801B7FE8: bl      0x80143160
    {
            ctx->lr = 0x801B7FECu;
            ctx->pc = 0x80143160u;
            return;
    }

label_801B7FEC:
    ctx->pc = 0x801B7FECu;
    ctx->downcount -= 59;
    // 801B7FEC: lis     r4, -32768
    ctx->gpr[4] = ((u32)(s32)(-32768) << 16);

label_801B7FF0:
    ctx->pc = 0x801B7FF0u;
    // 801B7FF0: lwz     r5, -19596(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19596);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_801B7FF4:
    ctx->pc = 0x801B7FF4u;
    // 801B7FF4: lwz     r0, 248(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(248);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B7FF8:
    ctx->pc = 0x801B7FF8u;
    // 801B7FF8: lis     r4, 17180
    ctx->gpr[4] = ((u32)(s32)(17180) << 16);

label_801B7FFC:
    ctx->pc = 0x801B7FFCu;
    // 801B7FFC: subf   r5, r5, r3
    {
        u32 a = ~ctx->gpr[5];
        u32 b = ctx->gpr[3];
        u32 res = a + b + 1u;
        ctx->gpr[5] = res;
    }

label_801B8000:
    ctx->pc = 0x801B8000u;
    // 801B8000: rlwinm r0, r0, 30, 2, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 30u) & 0x3FFFFFFFu;
    }

label_801B8004:
    ctx->pc = 0x801B8004u;
    // 801B8004: addi    r3, r4, -8573
    ctx->gpr[3] = ctx->gpr[4] + (u32)(s32)(-8573);

label_801B8008:
    ctx->pc = 0x801B8008u;
    // 801B8008: mulhwu   r0, r3, r0
    {
        u64 product = (u64)ctx->gpr[3] * (u64)ctx->gpr[0];
        ctx->gpr[0] = (u32)(product >> 32);
    }

label_801B800C:
    ctx->pc = 0x801B800Cu;
    // 801B800C: rlwinm r3, r5, 3, 0, 28
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[5], 3u) & 0xFFFFFFF8u;
    }

label_801B8010:
    ctx->pc = 0x801B8010u;
    // 801B8010: rlwinm r0, r0, 17, 15, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 17u) & 0x0001FFFFu;
    }

label_801B8014:
    ctx->pc = 0x801B8014u;
    // 801B8014: divwu   r3, r3, r0
    {
        u32 divisor = ctx->gpr[0];
        ctx->gpr[3] = divisor == 0 ? 0u : ctx->gpr[3] / divisor;
    }

label_801B8018:
    ctx->pc = 0x801B8018u;
    // 801B8018: lwz     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B801C:
    ctx->pc = 0x801B801Cu;
    // 801B801C: addi    r1, r1, 8
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(8);

label_801B8020:
    ctx->pc = 0x801B8020u;
    // 801B8020: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801B8024:
    ctx->pc = 0x801B8024u;
    // 801B8024: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B8028:
    ctx->pc = 0x801B8028u;
    ctx->downcount -= 4;
    // 801B8028: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801B802C:
    ctx->pc = 0x801B802Cu;
    // 801B802C: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B8030:
    ctx->pc = 0x801B8030u;
    // 801B8030: stwu     r1, -8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-8);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801B8034:
    ctx->pc = 0x801B8034u;
    // 801B8034: bl      0x801400AC
    {
            ctx->lr = 0x801B8038u;
            ctx->pc = 0x801400ACu;
            return;
    }

label_801B8038:
    ctx->pc = 0x801B8038u;
    ctx->downcount -= 8;
    // 801B8038: stw     r3, -19584(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19584);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_801B803C:
    ctx->pc = 0x801B803Cu;
    // 801B803C: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_801B8040:
    ctx->pc = 0x801B8040u;
    // 801B8040: sth     r0, -19588(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19588);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B8044:
    ctx->pc = 0x801B8044u;
    // 801B8044: lwz     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B8048:
    ctx->pc = 0x801B8048u;
    // 801B8048: addi    r1, r1, 8
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(8);

label_801B804C:
    ctx->pc = 0x801B804Cu;
    // 801B804C: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801B8050:
    ctx->pc = 0x801B8050u;
    // 801B8050: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B8054:
    ctx->pc = 0x801B8054u;
    ctx->downcount -= 1;
    // 801B8054: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B8058:
    ctx->pc = 0x801B8058u;
    ctx->downcount -= 8;
    // 801B8058: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801B805C:
    ctx->pc = 0x801B805Cu;
    // 801B805C: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B8060:
    ctx->pc = 0x801B8060u;
    // 801B8060: stwu     r1, -8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-8);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801B8064:
    ctx->pc = 0x801B8064u;
    // 801B8064: lhz     r3, -19588(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19588);
        ctx->gpr[3] = mem_read16(ctx, ea);
    }

label_801B8068:
    ctx->pc = 0x801B8068u;
    // 801B8068: addi    r3, r3, -1
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-1);

label_801B806C:
    ctx->pc = 0x801B806Cu;
    // 801B806C: rlwinm. r0, r3, 0, 16, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x0000FFFFu;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_801B8070:
    ctx->pc = 0x801B8070u;
    // 801B8070: sth     r3, -19588(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19588);
        mem_write16(ctx, ea, (u16)ctx->gpr[3]);
    }

label_801B8074:
    ctx->pc = 0x801B8074u;
    // 801B8074: bc    4, 2, 0x801B8080
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B8080;
        }
    }

label_801B8078:
    ctx->pc = 0x801B8078u;
    ctx->downcount -= 2;
    // 801B8078: lwz     r3, -19584(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19584);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B807C:
    ctx->pc = 0x801B807Cu;
    // 801B807C: bl      0x801400D4
    {
            ctx->lr = 0x801B8080u;
            ctx->pc = 0x801400D4u;
            return;
    }

label_801B8080:
    ctx->pc = 0x801B8080u;
    ctx->downcount -= 5;
    // 801B8080: lwz     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B8084:
    ctx->pc = 0x801B8084u;
    // 801B8084: addi    r1, r1, 8
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(8);

label_801B8088:
    ctx->pc = 0x801B8088u;
    // 801B8088: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801B808C:
    ctx->pc = 0x801B808Cu;
    // 801B808C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B8090:
    ctx->pc = 0x801B8090u;
    ctx->downcount -= 8;
    // 801B8090: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801B8094:
    ctx->pc = 0x801B8094u;
    // 801B8094: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B8098:
    ctx->pc = 0x801B8098u;
    // 801B8098: stwu     r1, -8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-8);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801B809C:
    ctx->pc = 0x801B809Cu;
    // 801B809C: lhz     r3, -19588(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19588);
        ctx->gpr[3] = mem_read16(ctx, ea);
    }

label_801B80A0:
    ctx->pc = 0x801B80A0u;
    // 801B80A0: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_801B80A4:
    ctx->pc = 0x801B80A4u;
    // 801B80A4: cmplwi  r3, 0x0000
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

label_801B80A8:
    ctx->pc = 0x801B80A8u;
    // 801B80A8: sth     r0, -19588(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19588);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801B80AC:
    ctx->pc = 0x801B80ACu;
    // 801B80AC: bc    4, 2, 0x801B80B8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B80B8;
        }
    }

label_801B80B0:
    ctx->pc = 0x801B80B0u;
    ctx->downcount -= 1;
    // 801B80B0: bl      0x801400AC
    {
            ctx->lr = 0x801B80B4u;
            ctx->pc = 0x801400ACu;
            return;
    }

label_801B80B4:
    ctx->pc = 0x801B80B4u;
    ctx->downcount -= 1;
    // 801B80B4: stw     r3, -19584(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19584);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_801B80B8:
    ctx->pc = 0x801B80B8u;
    ctx->downcount -= 5;
    // 801B80B8: lwz     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B80BC:
    ctx->pc = 0x801B80BCu;
    // 801B80BC: addi    r1, r1, 8
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(8);

label_801B80C0:
    ctx->pc = 0x801B80C0u;
    // 801B80C0: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801B80C4:
    ctx->pc = 0x801B80C4u;
    // 801B80C4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B80C8:
    ctx->pc = 0x801B80C8u;
    ctx->downcount -= 4;
    // 801B80C8: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801B80CC:
    ctx->pc = 0x801B80CCu;
    // 801B80CC: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B80D0:
    ctx->pc = 0x801B80D0u;
    // 801B80D0: stwu     r1, -8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-8);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801B80D4:
    ctx->pc = 0x801B80D4u;
    // 801B80D4: bl      0x801400AC
    {
            ctx->lr = 0x801B80D8u;
            ctx->pc = 0x801400ACu;
            return;
    }

label_801B80D8:
    ctx->pc = 0x801B80D8u;
    ctx->downcount -= 5;
    // 801B80D8: lwz     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B80DC:
    ctx->pc = 0x801B80DCu;
    // 801B80DC: addi    r1, r1, 8
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(8);

label_801B80E0:
    ctx->pc = 0x801B80E0u;
    // 801B80E0: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801B80E4:
    ctx->pc = 0x801B80E4u;
    // 801B80E4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B80E8:
    ctx->pc = 0x801B80E8u;
    ctx->downcount -= 4;
    // 801B80E8: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801B80EC:
    ctx->pc = 0x801B80ECu;
    // 801B80EC: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B80F0:
    ctx->pc = 0x801B80F0u;
    // 801B80F0: stwu     r1, -8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-8);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801B80F4:
    ctx->pc = 0x801B80F4u;
    // 801B80F4: bl      0x801400C0
    {
            ctx->lr = 0x801B80F8u;
            ctx->pc = 0x801400C0u;
            return;
    }

label_801B80F8:
    ctx->pc = 0x801B80F8u;
    ctx->downcount -= 5;
    // 801B80F8: lwz     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B80FC:
    ctx->pc = 0x801B80FCu;
    // 801B80FC: addi    r1, r1, 8
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(8);

label_801B8100:
    ctx->pc = 0x801B8100u;
    // 801B8100: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801B8104:
    ctx->pc = 0x801B8104u;
    // 801B8104: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B8108:
    ctx->pc = 0x801B8108u;
    ctx->downcount -= 7;
    // 801B8108: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801B810C:
    ctx->pc = 0x801B810Cu;
    // 801B810C: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B8110:
    ctx->pc = 0x801B8110u;
    // 801B8110: stwu     r1, -8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-8);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801B8114:
    ctx->pc = 0x801B8114u;
    // 801B8114: lwz     r12, -19660(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-19660);
        ctx->gpr[12] = mem_read32(ctx, ea);
    }

label_801B8118:
    ctx->pc = 0x801B8118u;
    // 801B8118: mtlr    r12
    ctx->lr = ctx->gpr[12];

label_801B811C:
    ctx->pc = 0x801B811Cu;
    // 801B811C: blrl
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801B8120u;
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B8120:
    ctx->pc = 0x801B8120u;
    ctx->downcount -= 5;
    // 801B8120: lwz     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B8124:
    ctx->pc = 0x801B8124u;
    // 801B8124: addi    r1, r1, 8
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(8);

label_801B8128:
    ctx->pc = 0x801B8128u;
    // 801B8128: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801B812C:
    ctx->pc = 0x801B812Cu;
    // 801B812C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B8130:
    ctx->pc = 0x801B8130u;
    ctx->downcount -= 8;
    // 801B8130: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801B8134:
    ctx->pc = 0x801B8134u;
    // 801B8134: addi    r4, r13, -19660
    ctx->gpr[4] = ctx->gpr[13] + (u32)(s32)(-19660);

label_801B8138:
    ctx->pc = 0x801B8138u;
    // 801B8138: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B813C:
    ctx->pc = 0x801B813Cu;
    // 801B813C: stwu     r1, -8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-8);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801B8140:
    ctx->pc = 0x801B8140u;
    // 801B8140: lwz     r12, 4(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(4);
        ctx->gpr[12] = mem_read32(ctx, ea);
    }

label_801B8144:
    ctx->pc = 0x801B8144u;
    // 801B8144: mtlr    r12
    ctx->lr = ctx->gpr[12];

label_801B8148:
    ctx->pc = 0x801B8148u;
    // 801B8148: blrl
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801B814Cu;
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B814C:
    ctx->pc = 0x801B814Cu;
    ctx->downcount -= 5;
    // 801B814C: lwz     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B8150:
    ctx->pc = 0x801B8150u;
    // 801B8150: addi    r1, r1, 8
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(8);

label_801B8154:
    ctx->pc = 0x801B8154u;
    // 801B8154: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801B8158:
    ctx->pc = 0x801B8158u;
    // 801B8158: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B815C:
    ctx->pc = 0x801B815Cu;
    ctx->downcount -= 7;
    // 801B815C: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801B8160:
    ctx->pc = 0x801B8160u;
    // 801B8160: addi    r7, r4, 0
    ctx->gpr[7] = ctx->gpr[4] + (u32)(s32)(0);

label_801B8164:
    ctx->pc = 0x801B8164u;
    // 801B8164: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B8168:
    ctx->pc = 0x801B8168u;
    // 801B8168: rlwinm r0, r3, 0, 24, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x000000FFu;
    }

label_801B816C:
    ctx->pc = 0x801B816Cu;
    // 801B816C: cmpwi   r0, 1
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

label_801B8170:
    ctx->pc = 0x801B8170u;
    // 801B8170: stwu     r1, -8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-8);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801B8174:
    ctx->pc = 0x801B8174u;
    // 801B8174: bc    12, 2, 0x801B81A8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801B81A8;
        }
    }

label_801B8178:
    ctx->pc = 0x801B8178u;
    ctx->downcount -= 1;
    // 801B8178: bc    4, 0, 0x801B81A8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B81A8;
        }
    }

label_801B817C:
    ctx->pc = 0x801B817Cu;
    ctx->downcount -= 2;
    // 801B817C: cmpwi   r0, 0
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

label_801B8180:
    ctx->pc = 0x801B8180u;
    // 801B8180: bc    4, 0, 0x801B8188
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B8188;
        }
    }

label_801B8184:
    ctx->pc = 0x801B8184u;
    ctx->downcount -= 1;
    // 801B8184: b       0x801B81A8
    {
            goto label_801B81A8;
    }

label_801B8188:
    ctx->pc = 0x801B8188u;
    ctx->downcount -= 3;
    // 801B8188: lbz     r0, 452(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(452);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_801B818C:
    ctx->pc = 0x801B818Cu;
    // 801B818C: cmplwi  r0, 0x0000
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

label_801B8190:
    ctx->pc = 0x801B8190u;
    // 801B8190: bc    4, 2, 0x801B81A8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B81A8;
        }
    }

label_801B8194:
    ctx->pc = 0x801B8194u;
    ctx->downcount -= 5;
    // 801B8194: lwz     r3, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B8198:
    ctx->pc = 0x801B8198u;
    // 801B8198: or   r6, r5, r5
    {
        ctx->gpr[6] = ctx->gpr[5] | ctx->gpr[5];
    }

label_801B819C:
    ctx->pc = 0x801B819Cu;
    // 801B819C: lwz     r4, 4(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(4);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801B81A0:
    ctx->pc = 0x801B81A0u;
    // 801B81A0: lwz     r5, 8(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(8);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_801B81A4:
    ctx->pc = 0x801B81A4u;
    // 801B81A4: bl      0x801B8D60
    {
            ctx->lr = 0x801B81A8u;
            goto label_801B8D60;
    }

label_801B81A8:
    ctx->pc = 0x801B81A8u;
    ctx->downcount -= 5;
    // 801B81A8: lwz     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B81AC:
    ctx->pc = 0x801B81ACu;
    // 801B81AC: addi    r1, r1, 8
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(8);

label_801B81B0:
    ctx->pc = 0x801B81B0u;
    // 801B81B0: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801B81B4:
    ctx->pc = 0x801B81B4u;
    // 801B81B4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B81B8:
    ctx->pc = 0x801B81B8u;
    ctx->downcount -= 12;
    // 801B81B8: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801B81BC:
    ctx->pc = 0x801B81BCu;
    // 801B81BC: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B81C0:
    ctx->pc = 0x801B81C0u;
    // 801B81C0: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_801B81C4:
    ctx->pc = 0x801B81C4u;
    // 801B81C4: stwu     r1, -8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-8);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801B81C8:
    ctx->pc = 0x801B81C8u;
    // 801B81C8: stb     r0, 452(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(452);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_801B81CC:
    ctx->pc = 0x801B81CCu;
    // 801B81CC: lfs     f1, 456(r3)
    if (!ppc_fp_available_inline(ctx, 0x801B81CCu)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(456);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_801B81D0:
    ctx->pc = 0x801B81D0u;
    // 801B81D0: lfs     f2, 464(r3)
    if (!ppc_fp_available_inline(ctx, 0x801B81D0u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(464);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_801B81D4:
    ctx->pc = 0x801B81D4u;
    // 801B81D4: lfs     f3, 460(r3)
    if (!ppc_fp_available_inline(ctx, 0x801B81D4u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(460);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[3] = value;
        ctx->ps1[3] = value;
    }

label_801B81D8:
    ctx->pc = 0x801B81D8u;
    // 801B81D8: lfs     f4, 468(r3)
    if (!ppc_fp_available_inline(ctx, 0x801B81D8u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(468);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[4] = value;
        ctx->ps1[4] = value;
    }

label_801B81DC:
    ctx->pc = 0x801B81DCu;
    // 801B81DC: lfs     f5, 472(r3)
    if (!ppc_fp_available_inline(ctx, 0x801B81DCu)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(472);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[5] = value;
        ctx->ps1[5] = value;
    }

label_801B81E0:
    ctx->pc = 0x801B81E0u;
    // 801B81E0: lfs     f6, 476(r3)
    if (!ppc_fp_available_inline(ctx, 0x801B81E0u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(476);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[6] = value;
        ctx->ps1[6] = value;
    }

label_801B81E4:
    ctx->pc = 0x801B81E4u;
    // 801B81E4: bl      0x801B81F8
    {
            ctx->lr = 0x801B81E8u;
            goto label_801B81F8;
    }

label_801B81E8:
    ctx->pc = 0x801B81E8u;
    ctx->downcount -= 5;
    // 801B81E8: lwz     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B81EC:
    ctx->pc = 0x801B81ECu;
    // 801B81EC: addi    r1, r1, 8
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(8);

label_801B81F0:
    ctx->pc = 0x801B81F0u;
    // 801B81F0: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801B81F4:
    ctx->pc = 0x801B81F4u;
    // 801B81F4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B81F8:
    ctx->pc = 0x801B81F8u;
    ctx->downcount -= 32;
    // 801B81F8: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801B81FC:
    ctx->pc = 0x801B81FCu;
    // 801B81FC: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B8200:
    ctx->pc = 0x801B8200u;
    // 801B8200: stwu     r1, -192(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-192);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801B8204:
    ctx->pc = 0x801B8204u;
    // 801B8204: stfd     f31, 184(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B8204u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(184);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[31]));
    }

label_801B8208:
    ctx->pc = 0x801B8208u;
    // 801B8208: fmr    f31, f5
    if (!ppc_fp_available_inline(ctx, 0x801B8208u)) return;
    ctx->fpr[31] = ctx->fpr[5];

label_801B820C:
    ctx->pc = 0x801B820Cu;
    // 801B820C: stfd     f30, 176(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B820Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(176);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[30]));
    }

label_801B8210:
    ctx->pc = 0x801B8210u;
    // 801B8210: stfd     f29, 168(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B8210u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(168);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[29]));
    }

label_801B8214:
    ctx->pc = 0x801B8214u;
    // 801B8214: stfd     f28, 160(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B8214u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(160);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[28]));
    }

label_801B8218:
    ctx->pc = 0x801B8218u;
    // 801B8218: fmr    f28, f2
    if (!ppc_fp_available_inline(ctx, 0x801B8218u)) return;
    ctx->fpr[28] = ctx->fpr[2];

label_801B821C:
    ctx->pc = 0x801B821Cu;
    // 801B821C: stfd     f27, 152(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B821Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(152);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[27]));
    }

label_801B8220:
    ctx->pc = 0x801B8220u;
    // 801B8220: fmr    f27, f6
    if (!ppc_fp_available_inline(ctx, 0x801B8220u)) return;
    ctx->fpr[27] = ctx->fpr[6];

label_801B8224:
    ctx->pc = 0x801B8224u;
    // 801B8224: stfd     f26, 144(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B8224u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(144);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[26]));
    }

label_801B8228:
    ctx->pc = 0x801B8228u;
    // 801B8228: fmr    f26, f4
    if (!ppc_fp_available_inline(ctx, 0x801B8228u)) return;
    ctx->fpr[26] = ctx->fpr[4];

label_801B822C:
    ctx->pc = 0x801B822Cu;
    // 801B822C: stfd     f25, 136(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B822Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(136);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[25]));
    }

label_801B8230:
    ctx->pc = 0x801B8230u;
    // 801B8230: fmr    f25, f3
    if (!ppc_fp_available_inline(ctx, 0x801B8230u)) return;
    ctx->fpr[25] = ctx->fpr[3];

label_801B8234:
    ctx->pc = 0x801B8234u;
    // 801B8234: stfd     f24, 128(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B8234u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(128);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[24]));
    }

label_801B8238:
    ctx->pc = 0x801B8238u;
    // 801B8238: fmr    f24, f1
    if (!ppc_fp_available_inline(ctx, 0x801B8238u)) return;
    ctx->fpr[24] = ctx->fpr[1];

label_801B823C:
    ctx->pc = 0x801B823Cu;
    // 801B823C: stmw     r16, 64(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(64);
        for (u32 r = 16; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_801B8240:
    ctx->pc = 0x801B8240u;
    // 801B8240: or   r30, r3, r3
    {
        ctx->gpr[30] = ctx->gpr[3] | ctx->gpr[3];
    }

label_801B8244:
    ctx->pc = 0x801B8244u;
    // 801B8244: lfs     f7, -7112(r2)
    if (!ppc_fp_available_inline(ctx, 0x801B8244u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-7112);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[7] = value;
        ctx->ps1[7] = value;
    }

label_801B8248:
    ctx->pc = 0x801B8248u;
    // 801B8248: fcmpo   cr0, f24, f7
    if (!ppc_fp_available_inline(ctx, 0x801B8248u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[24], ctx->fpr[7], true);

label_801B824C:
    ctx->pc = 0x801B824Cu;
    // 801B824C: bc    12, 0, 0x801B82B8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801B82B8;
        }
    }

label_801B8250:
    ctx->pc = 0x801B8250u;
    ctx->downcount -= 3;
    // 801B8250: lfs     f1, -7108(r2)
    if (!ppc_fp_available_inline(ctx, 0x801B8250u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-7108);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_801B8254:
    ctx->pc = 0x801B8254u;
    // 801B8254: fcmpo   cr0, f24, f1
    if (!ppc_fp_available_inline(ctx, 0x801B8254u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[24], ctx->fpr[1], true);

label_801B8258:
    ctx->pc = 0x801B8258u;
    // 801B8258: bc    12, 1, 0x801B82B8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801B82B8;
        }
    }

label_801B825C:
    ctx->pc = 0x801B825Cu;
    ctx->downcount -= 3;
    // 801B825C: lfs     f0, -7104(r2)
    if (!ppc_fp_available_inline(ctx, 0x801B825Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-7104);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_801B8260:
    ctx->pc = 0x801B8260u;
    // 801B8260: fcmpo   cr0, f28, f0
    if (!ppc_fp_available_inline(ctx, 0x801B8260u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[28], ctx->fpr[0], true);

label_801B8264:
    ctx->pc = 0x801B8264u;
    // 801B8264: bc    12, 0, 0x801B82B8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801B82B8;
        }
    }

label_801B8268:
    ctx->pc = 0x801B8268u;
    ctx->downcount -= 3;
    // 801B8268: lfs     f0, -7100(r2)
    if (!ppc_fp_available_inline(ctx, 0x801B8268u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-7100);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_801B826C:
    ctx->pc = 0x801B826Cu;
    // 801B826C: fcmpo   cr0, f28, f0
    if (!ppc_fp_available_inline(ctx, 0x801B826Cu)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[28], ctx->fpr[0], true);

label_801B8270:
    ctx->pc = 0x801B8270u;
    // 801B8270: bc    12, 1, 0x801B82B8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801B82B8;
        }
    }

label_801B8274:
    ctx->pc = 0x801B8274u;
    ctx->downcount -= 2;
    // 801B8274: fcmpo   cr0, f25, f7
    if (!ppc_fp_available_inline(ctx, 0x801B8274u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[25], ctx->fpr[7], true);

label_801B8278:
    ctx->pc = 0x801B8278u;
    // 801B8278: bc    12, 0, 0x801B82B8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801B82B8;
        }
    }

label_801B827C:
    ctx->pc = 0x801B827Cu;
    ctx->downcount -= 2;
    // 801B827C: fcmpo   cr0, f25, f1
    if (!ppc_fp_available_inline(ctx, 0x801B827Cu)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[25], ctx->fpr[1], true);

label_801B8280:
    ctx->pc = 0x801B8280u;
    // 801B8280: bc    12, 1, 0x801B82B8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801B82B8;
        }
    }

label_801B8284:
    ctx->pc = 0x801B8284u;
    ctx->downcount -= 2;
    // 801B8284: fcmpo   cr0, f27, f7
    if (!ppc_fp_available_inline(ctx, 0x801B8284u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[27], ctx->fpr[7], true);

label_801B8288:
    ctx->pc = 0x801B8288u;
    // 801B8288: bc    12, 0, 0x801B82B8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801B82B8;
        }
    }

label_801B828C:
    ctx->pc = 0x801B828Cu;
    ctx->downcount -= 2;
    // 801B828C: fcmpo   cr0, f27, f1
    if (!ppc_fp_available_inline(ctx, 0x801B828Cu)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[27], ctx->fpr[1], true);

label_801B8290:
    ctx->pc = 0x801B8290u;
    // 801B8290: bc    12, 1, 0x801B82B8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801B82B8;
        }
    }

label_801B8294:
    ctx->pc = 0x801B8294u;
    ctx->downcount -= 2;
    // 801B8294: fcmpo   cr0, f26, f7
    if (!ppc_fp_available_inline(ctx, 0x801B8294u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[26], ctx->fpr[7], true);

label_801B8298:
    ctx->pc = 0x801B8298u;
    // 801B8298: bc    12, 0, 0x801B82B8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801B82B8;
        }
    }

label_801B829C:
    ctx->pc = 0x801B829Cu;
    ctx->downcount -= 2;
    // 801B829C: fcmpo   cr0, f26, f1
    if (!ppc_fp_available_inline(ctx, 0x801B829Cu)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[26], ctx->fpr[1], true);

label_801B82A0:
    ctx->pc = 0x801B82A0u;
    // 801B82A0: bc    12, 1, 0x801B82B8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801B82B8;
        }
    }

label_801B82A4:
    ctx->pc = 0x801B82A4u;
    ctx->downcount -= 2;
    // 801B82A4: fcmpo   cr0, f31, f7
    if (!ppc_fp_available_inline(ctx, 0x801B82A4u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[31], ctx->fpr[7], true);

label_801B82A8:
    ctx->pc = 0x801B82A8u;
    // 801B82A8: bc    12, 0, 0x801B82B8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801B82B8;
        }
    }

label_801B82AC:
    ctx->pc = 0x801B82ACu;
    ctx->downcount -= 3;
    // 801B82AC: lfs     f0, -7096(r2)
    if (!ppc_fp_available_inline(ctx, 0x801B82ACu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-7096);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_801B82B0:
    ctx->pc = 0x801B82B0u;
    // 801B82B0: fcmpo   cr0, f31, f0
    if (!ppc_fp_available_inline(ctx, 0x801B82B0u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[31], ctx->fpr[0], true);

label_801B82B4:
    ctx->pc = 0x801B82B4u;
    // 801B82B4: bc    4, 1, 0x801B82C0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B82C0;
        }
    }

label_801B82B8:
    ctx->pc = 0x801B82B8u;
    ctx->downcount -= 2;
    // 801B82B8: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_801B82BC:
    ctx->pc = 0x801B82BCu;
    // 801B82BC: b       0x801B8690
    {
            goto label_801B8690;
    }

label_801B82C0:
    ctx->pc = 0x801B82C0u;
    ctx->downcount -= 4;
    // 801B82C0: addi    r3, r30, 0
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(0);

label_801B82C4:
    ctx->pc = 0x801B82C4u;
    // 801B82C4: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_801B82C8:
    ctx->pc = 0x801B82C8u;
    // 801B82C8: li      r5, 452
    ctx->gpr[5] = (u32)(s32)(452);

label_801B82CC:
    ctx->pc = 0x801B82CCu;
    // 801B82CC: bl      0x80005434
    {
            ctx->lr = 0x801B82D0u;
            ctx->pc = 0x80005434u;
            return;
    }

label_801B82D0:
    ctx->pc = 0x801B82D0u;
    ctx->downcount -= 14;
    // 801B82D0: lfs     f0, -7092(r2)
    if (!ppc_fp_available_inline(ctx, 0x801B82D0u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-7092);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_801B82D4:
    ctx->pc = 0x801B82D4u;
    // 801B82D4: lis     r3, -32715
    ctx->gpr[3] = ((u32)(s32)(-32715) << 16);

label_801B82D8:
    ctx->pc = 0x801B82D8u;
    // 801B82D8: addi    r21, r3, -27104
    ctx->gpr[21] = ctx->gpr[3] + (u32)(s32)(-27104);

label_801B82DC:
    ctx->pc = 0x801B82DCu;
    // 801B82DC: lfs     f30, -7112(r2)
    if (!ppc_fp_available_inline(ctx, 0x801B82DCu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-7112);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[30] = value;
        ctx->ps1[30] = value;
    }

label_801B82E0:
    ctx->pc = 0x801B82E0u;
    // 801B82E0: fmuls   f28, f0, f28
    if (!ppc_fp_available_inline(ctx, 0x801B82E0u)) return;
    ppc_fmuls(ctx, 28, 0, 28);

label_801B82E4:
    ctx->pc = 0x801B82E4u;
    // 801B82E4: lfd     f29, -7080(r2)
    if (!ppc_fp_available_inline(ctx, 0x801B82E4u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-7080);
        ctx->fpr[29] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801B82E8:
    ctx->pc = 0x801B82E8u;
    // 801B82E8: addi    r25, r21, 0
    ctx->gpr[25] = ctx->gpr[21] + (u32)(s32)(0);

label_801B82EC:
    ctx->pc = 0x801B82ECu;
    // 801B82EC: addi    r24, r30, 0
    ctx->gpr[24] = ctx->gpr[30] + (u32)(s32)(0);

label_801B82F0:
    ctx->pc = 0x801B82F0u;
    // 801B82F0: addi    r23, r30, 0
    ctx->gpr[23] = ctx->gpr[30] + (u32)(s32)(0);

label_801B82F4:
    ctx->pc = 0x801B82F4u;
    // 801B82F4: addi    r28, r21, 0
    ctx->gpr[28] = ctx->gpr[21] + (u32)(s32)(0);

label_801B82F8:
    ctx->pc = 0x801B82F8u;
    // 801B82F8: li      r31, 0
    ctx->gpr[31] = (u32)(s32)(0);

label_801B82FC:
    ctx->pc = 0x801B82FCu;
    // 801B82FC: li      r26, 0
    ctx->gpr[26] = (u32)(s32)(0);

label_801B8300:
    ctx->pc = 0x801B8300u;
    // 801B8300: lis     r29, 17200
    ctx->gpr[29] = ((u32)(s32)(17200) << 16);

label_801B8304:
    ctx->pc = 0x801B8304u;
    // 801B8304: b       0x801B85A8
    {
            goto label_801B85A8;
    }

label_801B8308:
    ctx->downcount -= 7;
    // 801B8308: mulli   r18, r26, 20
    ctx->gpr[18] = (u32)((s64)(s32)ctx->gpr[26] * (s64)(s32)20);

label_801B830C:
    // 801B830C: addi    r27, r28, 0
    ctx->gpr[27] = ctx->gpr[28] + (u32)(s32)(0);

label_801B8310:
    // 801B8310: rlwinm r19, r26, 2, 0, 29
    {
        ctx->gpr[19] = dolrecomp_rotl32(ctx->gpr[26], 2u) & 0xFFFFFFFCu;
    }

label_801B8314:
    // 801B8314: li      r20, 0
    ctx->gpr[20] = (u32)(s32)(0);

label_801B8318:
    // 801B8318: b       0x801B840C
    {
            goto label_801B840C;
    }

label_801B831C:
    ctx->pc = 0x801B831Cu;
    ctx->downcount -= 7;
    // 801B831C: lwz     r3, 0(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B8320:
    // 801B8320: add   r22, r30, r18
    {
        u32 a = ctx->gpr[30];
        u32 b = ctx->gpr[18];
        u32 res = a + b;
        ctx->gpr[22] = res;
    }

label_801B8324:
    // 801B8324: addi    r17, r3, 2
    ctx->gpr[17] = ctx->gpr[3] + (u32)(s32)(2);

label_801B8328:
    // 801B8328: rlwinm r16, r17, 2, 0, 29
    {
        ctx->gpr[16] = dolrecomp_rotl32(ctx->gpr[17], 2u) & 0xFFFFFFFCu;
    }

label_801B832C:
    ctx->pc = 0x801B832Cu;
    // 801B832C: stw     r16, 188(r22)
    {
        u32 ea = ctx->gpr[22] + (u32)(s32)(188);
        mem_write32(ctx, ea, (u32)ctx->gpr[16]);
    }

label_801B8330:
    // 801B8330: or   r3, r16, r16
    {
        ctx->gpr[3] = ctx->gpr[16] | ctx->gpr[16];
    }

label_801B8334:
    // 801B8334: bl      0x801B8108
    {
            ctx->lr = 0x801B8338u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B8108u;
                return;
            }
            goto label_801B8108;
    }

label_801B8338:
    ctx->pc = 0x801B8338u;
    ctx->downcount -= 5;
    // 801B8338: stw     r3, 192(r22)
    {
        u32 ea = ctx->gpr[22] + (u32)(s32)(192);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_801B833C:
    // 801B833C: addi    r5, r16, 0
    ctx->gpr[5] = ctx->gpr[16] + (u32)(s32)(0);

label_801B8340:
    // 801B8340: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_801B8344:
    ctx->pc = 0x801B8344u;
    // 801B8344: lwz     r3, 192(r22)
    {
        u32 ea = ctx->gpr[22] + (u32)(s32)(192);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B8348:
    // 801B8348: bl      0x80005434
    {
            ctx->lr = 0x801B834Cu;
            ctx->pc = 0x80005434u;
            return;
    }

label_801B834C:
    ctx->pc = 0x801B834Cu;
    ctx->downcount -= 9;
    // 801B834C: stfs     f30, 196(r22)
    if (!ppc_fp_available_inline(ctx, 0x801B834Cu)) return;
    {
        u32 ea = ctx->gpr[22] + (u32)(s32)(196);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[30]));
    }

label_801B8350:
    // 801B8350: addi    r5, r22, 180
    ctx->gpr[5] = ctx->gpr[22] + (u32)(s32)(180);

label_801B8354:
    // 801B8354: srawi r3, r17, 1
    {
        u32 sh = 1u;
        u32 value = ctx->gpr[17];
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

label_801B8358:
    ctx->pc = 0x801B8358u;
    // 801B8358: lwz     r0, 180(r22)
    {
        u32 ea = ctx->gpr[22] + (u32)(s32)(180);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B835C:
    // 801B835C: rlwinm r4, r3, 2, 0, 29
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[3], 2u) & 0xFFFFFFFCu;
    }

label_801B8360:
    // 801B8360: addi    r3, r22, 184
    ctx->gpr[3] = ctx->gpr[22] + (u32)(s32)(184);

label_801B8364:
    // 801B8364: subf   r0, r4, r0
    {
        u32 a = ~ctx->gpr[4];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_801B8368:
    ctx->pc = 0x801B8368u;
    // 801B8368: stw     r0, 184(r22)
    {
        u32 ea = ctx->gpr[22] + (u32)(s32)(184);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B836C:
    // 801B836C: b       0x801B8380
    {
            goto label_801B8380;
    }

label_801B8370:
    loop_801B8370(ctx);
    if (ctx->pc == 0x801B838Cu) goto label_801B838C;
    return;
label_801B8374:
    ctx->pc = 0x801B8374u;
    // 801B8374: lwz     r0, 188(r22)
    {
        u32 ea = ctx->gpr[22] + (u32)(s32)(188);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B8378:
    // 801B8378: add   r0, r4, r0
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_801B837C:
    ctx->pc = 0x801B837Cu;
    // 801B837C: stw     r0, 184(r22)
    {
        u32 ea = ctx->gpr[22] + (u32)(s32)(184);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B8380:
    ctx->pc = 0x801B8380u;
    ctx->downcount -= 3;
    // 801B8380: lwz     r0, 184(r22)
    {
        u32 ea = ctx->gpr[22] + (u32)(s32)(184);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B8384:
    // 801B8384: cmpwi   r0, 0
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

label_801B8388:
    // 801B8388: bc    12, 0, 0x801B8370
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B8370u;
                return;
            }
            goto label_801B8370;
        }
    }

label_801B838C:
    ctx->downcount -= 9;
    // 801B838C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_801B8390:
    ctx->pc = 0x801B8390u;
    // 801B8390: stw     r0, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B8394:
    ctx->pc = 0x801B8394u;
    // 801B8394: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B8398:
    ctx->pc = 0x801B8398u;
    // 801B8398: lwz     r4, 0(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801B839C:
    ctx->pc = 0x801B839Cu;
    // 801B839C: lwz     r0, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B83A0:
    // 801B83A0: rlwinm r4, r4, 2, 0, 29
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 2u) & 0xFFFFFFFCu;
    }

label_801B83A4:
    // 801B83A4: subf   r0, r4, r0
    {
        u32 a = ~ctx->gpr[4];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_801B83A8:
    ctx->pc = 0x801B83A8u;
    // 801B83A8: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B83AC:
    // 801B83AC: b       0x801B83C0
    {
            goto label_801B83C0;
    }

label_801B83B0:
    loop_801B83B0(ctx);
    if (ctx->pc == 0x801B83CCu) goto label_801B83CC;
    return;
label_801B83B4:
    ctx->pc = 0x801B83B4u;
    // 801B83B4: lwz     r0, 188(r22)
    {
        u32 ea = ctx->gpr[22] + (u32)(s32)(188);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B83B8:
    // 801B83B8: add   r0, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_801B83BC:
    ctx->pc = 0x801B83BCu;
    // 801B83BC: stw     r0, 184(r22)
    {
        u32 ea = ctx->gpr[22] + (u32)(s32)(184);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B83C0:
    ctx->pc = 0x801B83C0u;
    ctx->downcount -= 3;
    // 801B83C0: lwz     r0, 184(r22)
    {
        u32 ea = ctx->gpr[22] + (u32)(s32)(184);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B83C4:
    // 801B83C4: cmpwi   r0, 0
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

label_801B83C8:
    // 801B83C8: bc    12, 0, 0x801B83B0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B83B0u;
                return;
            }
            goto label_801B83B0;
        }
    }

label_801B83CC:
    ctx->pc = 0x801B83CCu;
    ctx->downcount -= 28;
    // 801B83CC: lwz     r0, 0(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B83D0:
    ctx->pc = 0x801B83D0u;
    // 801B83D0: lfs     f1, -7100(r2)
    if (!ppc_fp_available_inline(ctx, 0x801B83D0u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-7100);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_801B83D4:
    // 801B83D4: mulli   r0, r0, -3
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)-3);

label_801B83D8:
    // 801B83D8: xoris   r0, r0, 0x8000
    ctx->gpr[0] = ctx->gpr[0] ^ (0x8000u << 16);

label_801B83DC:
    ctx->pc = 0x801B83DCu;
    // 801B83DC: stw     r0, 60(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(60);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B83E0:
    ctx->pc = 0x801B83E0u;
    // 801B83E0: stw     r29, 56(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(56);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_801B83E4:
    ctx->pc = 0x801B83E4u;
    // 801B83E4: lfd     f0, 56(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B83E4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(56);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801B83E8:
    ctx->pc = 0x801B83E8u;
    // 801B83E8: fsubs   f0, f0, f29
    if (!ppc_fp_available_inline(ctx, 0x801B83E8u)) return;
    ppc_fsubs(ctx, 0, 0, 29);

label_801B83EC:
    ctx->pc = 0x801B83ECu;
    // 801B83EC: fdivs   f2, f0, f28
    if (!ppc_fp_available_inline(ctx, 0x801B83ECu)) return;
    ppc_fdivs(ctx, 2, 0, 28);

label_801B83F0:
    // 801B83F0: bl      0x8016DA94
    {
            ctx->lr = 0x801B83F4u;
            ctx->pc = 0x8016DA94u;
            return;
    }

label_801B83F4:
    ctx->downcount -= 6;
    // 801B83F4: addi    r0, r19, 364
    ctx->gpr[0] = ctx->gpr[19] + (u32)(s32)(364);

label_801B83F8:
    ctx->pc = 0x801B83F8u;
    // 801B83F8: stfsx    f1, r30, r0
    if (!ppc_fp_available_inline(ctx, 0x801B83F8u)) return;
    {
        u32 ea = ctx->gpr[30] + ctx->gpr[0];
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_801B83FC:
    // 801B83FC: addi    r27, r27, 4
    ctx->gpr[27] = ctx->gpr[27] + (u32)(s32)(4);

label_801B8400:
    // 801B8400: addi    r19, r19, 4
    ctx->gpr[19] = ctx->gpr[19] + (u32)(s32)(4);

label_801B8404:
    // 801B8404: addi    r18, r18, 20
    ctx->gpr[18] = ctx->gpr[18] + (u32)(s32)(20);

label_801B8408:
    // 801B8408: addi    r20, r20, 1
    ctx->gpr[20] = ctx->gpr[20] + (u32)(s32)(1);

label_801B840C:
    ctx->downcount -= 3;
    // 801B840C: rlwinm r0, r20, 0, 24, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[20], 0u) & 0x000000FFu;
    }

label_801B8410:
    // 801B8410: cmplwi  r0, 0x0003
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(0x0003u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801B8414:
    // 801B8414: bc    12, 0, 0x801B831C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B831Cu;
                return;
            }
            goto label_801B831C;
        }
    }

label_801B8418:
    ctx->downcount -= 6;
    // 801B8418: mulli   r19, r26, 20
    ctx->gpr[19] = (u32)((s64)(s32)ctx->gpr[26] * (s64)(s32)20);

label_801B841C:
    // 801B841C: addi    r27, r21, 0
    ctx->gpr[27] = ctx->gpr[21] + (u32)(s32)(0);

label_801B8420:
    // 801B8420: li      r20, 0
    ctx->gpr[20] = (u32)(s32)(0);

label_801B8424:
    // 801B8424: b       0x801B84E0
    {
            goto label_801B84E0;
    }

label_801B8428:
    ctx->pc = 0x801B8428u;
    ctx->downcount -= 7;
    // 801B8428: lwz     r3, 12(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B842C:
    // 801B842C: add   r22, r30, r19
    {
        u32 a = ctx->gpr[30];
        u32 b = ctx->gpr[19];
        u32 res = a + b;
        ctx->gpr[22] = res;
    }

label_801B8430:
    // 801B8430: addi    r17, r3, 2
    ctx->gpr[17] = ctx->gpr[3] + (u32)(s32)(2);

label_801B8434:
    // 801B8434: rlwinm r16, r17, 2, 0, 29
    {
        ctx->gpr[16] = dolrecomp_rotl32(ctx->gpr[17], 2u) & 0xFFFFFFFCu;
    }

label_801B8438:
    ctx->pc = 0x801B8438u;
    // 801B8438: stw     r16, 8(r22)
    {
        u32 ea = ctx->gpr[22] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[16]);
    }

label_801B843C:
    // 801B843C: or   r3, r16, r16
    {
        ctx->gpr[3] = ctx->gpr[16] | ctx->gpr[16];
    }

label_801B8440:
    // 801B8440: bl      0x801B8108
    {
            ctx->lr = 0x801B8444u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B8108u;
                return;
            }
            goto label_801B8108;
    }

label_801B8444:
    ctx->pc = 0x801B8444u;
    ctx->downcount -= 5;
    // 801B8444: stw     r3, 12(r22)
    {
        u32 ea = ctx->gpr[22] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_801B8448:
    // 801B8448: addi    r5, r16, 0
    ctx->gpr[5] = ctx->gpr[16] + (u32)(s32)(0);

label_801B844C:
    // 801B844C: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_801B8450:
    ctx->pc = 0x801B8450u;
    // 801B8450: lwz     r3, 12(r22)
    {
        u32 ea = ctx->gpr[22] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B8454:
    // 801B8454: bl      0x80005434
    {
            ctx->lr = 0x801B8458u;
            ctx->pc = 0x80005434u;
            return;
    }

label_801B8458:
    ctx->pc = 0x801B8458u;
    ctx->downcount -= 8;
    // 801B8458: stfs     f30, 16(r22)
    if (!ppc_fp_available_inline(ctx, 0x801B8458u)) return;
    {
        u32 ea = ctx->gpr[22] + (u32)(s32)(16);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[30]));
    }

label_801B845C:
    // 801B845C: srawi r0, r17, 1
    {
        u32 sh = 1u;
        u32 value = ctx->gpr[17];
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

label_801B8460:
    // 801B8460: rlwinm r3, r0, 2, 0, 29
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_801B8464:
    ctx->pc = 0x801B8464u;
    // 801B8464: lwz     r0, 0(r22)
    {
        u32 ea = ctx->gpr[22] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B8468:
    // 801B8468: addi    r4, r22, 4
    ctx->gpr[4] = ctx->gpr[22] + (u32)(s32)(4);

label_801B846C:
    // 801B846C: subf   r0, r3, r0
    {
        u32 a = ~ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_801B8470:
    ctx->pc = 0x801B8470u;
    // 801B8470: stw     r0, 4(r22)
    {
        u32 ea = ctx->gpr[22] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B8474:
    // 801B8474: b       0x801B8488
    {
            goto label_801B8488;
    }

label_801B8478:
    loop_801B8478(ctx);
    if (ctx->pc == 0x801B8494u) goto label_801B8494;
    return;
label_801B847C:
    ctx->pc = 0x801B847Cu;
    // 801B847C: lwz     r0, 8(r22)
    {
        u32 ea = ctx->gpr[22] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B8480:
    // 801B8480: add   r0, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_801B8484:
    ctx->pc = 0x801B8484u;
    // 801B8484: stw     r0, 4(r22)
    {
        u32 ea = ctx->gpr[22] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B8488:
    ctx->pc = 0x801B8488u;
    ctx->downcount -= 3;
    // 801B8488: lwz     r0, 4(r22)
    {
        u32 ea = ctx->gpr[22] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B848C:
    // 801B848C: cmpwi   r0, 0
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

label_801B8490:
    // 801B8490: bc    12, 0, 0x801B8478
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B8478u;
                return;
            }
            goto label_801B8478;
        }
    }

label_801B8494:
    ctx->downcount -= 9;
    // 801B8494: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_801B8498:
    ctx->pc = 0x801B8498u;
    // 801B8498: stw     r0, 0(r22)
    {
        u32 ea = ctx->gpr[22] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B849C:
    ctx->pc = 0x801B849Cu;
    // 801B849C: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B84A0:
    ctx->pc = 0x801B84A0u;
    // 801B84A0: lwz     r3, 12(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B84A4:
    ctx->pc = 0x801B84A4u;
    // 801B84A4: lwz     r0, 0(r22)
    {
        u32 ea = ctx->gpr[22] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B84A8:
    // 801B84A8: rlwinm r3, r3, 2, 0, 29
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 2u) & 0xFFFFFFFCu;
    }

label_801B84AC:
    // 801B84AC: subf   r0, r3, r0
    {
        u32 a = ~ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_801B84B0:
    ctx->pc = 0x801B84B0u;
    // 801B84B0: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B84B4:
    // 801B84B4: b       0x801B84C8
    {
            goto label_801B84C8;
    }

label_801B84B8:
    loop_801B84B8(ctx);
    if (ctx->pc == 0x801B84D4u) goto label_801B84D4;
    return;
label_801B84BC:
    ctx->pc = 0x801B84BCu;
    // 801B84BC: lwz     r0, 8(r22)
    {
        u32 ea = ctx->gpr[22] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B84C0:
    // 801B84C0: add   r0, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_801B84C4:
    ctx->pc = 0x801B84C4u;
    // 801B84C4: stw     r0, 4(r22)
    {
        u32 ea = ctx->gpr[22] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B84C8:
    ctx->pc = 0x801B84C8u;
    ctx->downcount -= 3;
    // 801B84C8: lwz     r0, 4(r22)
    {
        u32 ea = ctx->gpr[22] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B84CC:
    // 801B84CC: cmpwi   r0, 0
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

label_801B84D0:
    // 801B84D0: bc    12, 0, 0x801B84B8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B84B8u;
                return;
            }
            goto label_801B84B8;
        }
    }

label_801B84D4:
    ctx->downcount -= 3;
    // 801B84D4: addi    r27, r27, 4
    ctx->gpr[27] = ctx->gpr[27] + (u32)(s32)(4);

label_801B84D8:
    // 801B84D8: addi    r19, r19, 20
    ctx->gpr[19] = ctx->gpr[19] + (u32)(s32)(20);

label_801B84DC:
    // 801B84DC: addi    r20, r20, 1
    ctx->gpr[20] = ctx->gpr[20] + (u32)(s32)(1);

label_801B84E0:
    ctx->downcount -= 3;
    // 801B84E0: rlwinm r0, r20, 0, 24, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[20], 0u) & 0x000000FFu;
    }

label_801B84E4:
    // 801B84E4: cmplwi  r0, 0x0002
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

label_801B84E8:
    // 801B84E8: bc    12, 0, 0x801B8428
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B8428u;
                return;
            }
            goto label_801B8428;
        }
    }

label_801B84EC:
    ctx->pc = 0x801B84ECu;
    ctx->downcount -= 6;
    // 801B84EC: lwz     r3, 20(r25)
    {
        u32 ea = ctx->gpr[25] + (u32)(s32)(20);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B84F0:
    // 801B84F0: addi    r17, r3, 2
    ctx->gpr[17] = ctx->gpr[3] + (u32)(s32)(2);

label_801B84F4:
    // 801B84F4: rlwinm r16, r17, 2, 0, 29
    {
        ctx->gpr[16] = dolrecomp_rotl32(ctx->gpr[17], 2u) & 0xFFFFFFFCu;
    }

label_801B84F8:
    ctx->pc = 0x801B84F8u;
    // 801B84F8: stw     r16, 48(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(48);
        mem_write32(ctx, ea, (u32)ctx->gpr[16]);
    }

label_801B84FC:
    // 801B84FC: or   r3, r16, r16
    {
        ctx->gpr[3] = ctx->gpr[16] | ctx->gpr[16];
    }

label_801B8500:
    // 801B8500: bl      0x801B8108
    {
            ctx->lr = 0x801B8504u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B8108u;
                return;
            }
            goto label_801B8108;
    }

label_801B8504:
    ctx->pc = 0x801B8504u;
    ctx->downcount -= 5;
    // 801B8504: stw     r3, 52(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_801B8508:
    // 801B8508: addi    r5, r16, 0
    ctx->gpr[5] = ctx->gpr[16] + (u32)(s32)(0);

label_801B850C:
    // 801B850C: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_801B8510:
    ctx->pc = 0x801B8510u;
    // 801B8510: lwz     r3, 52(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(52);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B8514:
    // 801B8514: bl      0x80005434
    {
            ctx->lr = 0x801B8518u;
            ctx->pc = 0x80005434u;
            return;
    }

label_801B8518:
    ctx->pc = 0x801B8518u;
    ctx->downcount -= 7;
    // 801B8518: stfs     f30, 56(r24)
    if (!ppc_fp_available_inline(ctx, 0x801B8518u)) return;
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(56);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[30]));
    }

label_801B851C:
    // 801B851C: srawi r0, r17, 1
    {
        u32 sh = 1u;
        u32 value = ctx->gpr[17];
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

label_801B8520:
    // 801B8520: rlwinm r3, r0, 2, 0, 29
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_801B8524:
    ctx->pc = 0x801B8524u;
    // 801B8524: lwz     r0, 40(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(40);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B8528:
    // 801B8528: subf   r0, r3, r0
    {
        u32 a = ~ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_801B852C:
    ctx->pc = 0x801B852Cu;
    // 801B852C: stw     r0, 44(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B8530:
    // 801B8530: b       0x801B8544
    {
            goto label_801B8544;
    }

label_801B8534:
    loop_801B8534(ctx);
    if (ctx->pc == 0x801B8550u) goto label_801B8550;
    return;
label_801B8538:
    ctx->pc = 0x801B8538u;
    // 801B8538: lwz     r0, 48(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(48);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B853C:
    // 801B853C: add   r0, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_801B8540:
    ctx->pc = 0x801B8540u;
    // 801B8540: stw     r0, 44(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B8544:
    ctx->pc = 0x801B8544u;
    ctx->downcount -= 3;
    // 801B8544: lwz     r0, 44(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(44);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B8548:
    // 801B8548: cmpwi   r0, 0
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

label_801B854C:
    // 801B854C: bc    12, 0, 0x801B8534
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B8534u;
                return;
            }
            goto label_801B8534;
        }
    }

label_801B8550:
    ctx->downcount -= 9;
    // 801B8550: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_801B8554:
    ctx->pc = 0x801B8554u;
    // 801B8554: stw     r0, 40(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B8558:
    ctx->pc = 0x801B8558u;
    // 801B8558: stw     r0, 44(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B855C:
    ctx->pc = 0x801B855Cu;
    // 801B855C: lwz     r3, 20(r25)
    {
        u32 ea = ctx->gpr[25] + (u32)(s32)(20);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B8560:
    ctx->pc = 0x801B8560u;
    // 801B8560: lwz     r0, 40(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(40);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B8564:
    // 801B8564: rlwinm r3, r3, 2, 0, 29
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 2u) & 0xFFFFFFFCu;
    }

label_801B8568:
    // 801B8568: subf   r0, r3, r0
    {
        u32 a = ~ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_801B856C:
    ctx->pc = 0x801B856Cu;
    // 801B856C: stw     r0, 44(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B8570:
    // 801B8570: b       0x801B8584
    {
            goto label_801B8584;
    }

label_801B8574:
    loop_801B8574(ctx);
    if (ctx->pc == 0x801B8590u) goto label_801B8590;
    return;
label_801B8578:
    ctx->pc = 0x801B8578u;
    // 801B8578: lwz     r0, 48(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(48);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B857C:
    // 801B857C: add   r0, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_801B8580:
    ctx->pc = 0x801B8580u;
    // 801B8580: stw     r0, 44(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B8584:
    ctx->pc = 0x801B8584u;
    ctx->downcount -= 3;
    // 801B8584: lwz     r0, 44(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(44);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B8588:
    // 801B8588: cmpwi   r0, 0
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

label_801B858C:
    // 801B858C: bc    12, 0, 0x801B8574
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B8574u;
                return;
            }
            goto label_801B8574;
        }
    }

label_801B8590:
    ctx->pc = 0x801B8590u;
    ctx->downcount -= 6;
    // 801B8590: stfs     f30, 400(r23)
    if (!ppc_fp_available_inline(ctx, 0x801B8590u)) return;
    {
        u32 ea = ctx->gpr[23] + (u32)(s32)(400);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[30]));
    }

label_801B8594:
    // 801B8594: addi    r26, r26, 3
    ctx->gpr[26] = ctx->gpr[26] + (u32)(s32)(3);

label_801B8598:
    // 801B8598: addi    r25, r25, 4
    ctx->gpr[25] = ctx->gpr[25] + (u32)(s32)(4);

label_801B859C:
    // 801B859C: addi    r24, r24, 60
    ctx->gpr[24] = ctx->gpr[24] + (u32)(s32)(60);

label_801B85A0:
    // 801B85A0: addi    r23, r23, 4
    ctx->gpr[23] = ctx->gpr[23] + (u32)(s32)(4);

label_801B85A4:
    // 801B85A4: addi    r31, r31, 1
    ctx->gpr[31] = ctx->gpr[31] + (u32)(s32)(1);

label_801B85A8:
    ctx->downcount -= 3;
    // 801B85A8: rlwinm r0, r31, 0, 24, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[31], 0u) & 0x000000FFu;
    }

label_801B85AC:
    // 801B85AC: cmplwi  r0, 0x0003
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(0x0003u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801B85B0:
    // 801B85B0: bc    12, 0, 0x801B8308
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B8308u;
                return;
            }
            goto label_801B8308;
        }
    }

label_801B85B4:
    ctx->pc = 0x801B85B4u;
    ctx->downcount -= 8;
    // 801B85B4: stfs     f24, 360(r30)
    if (!ppc_fp_available_inline(ctx, 0x801B85B4u)) return;
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(360);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[24]));
    }

label_801B85B8:
    ctx->pc = 0x801B85B8u;
    // 801B85B8: stfs     f25, 412(r30)
    if (!ppc_fp_available_inline(ctx, 0x801B85B8u)) return;
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(412);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[25]));
    }

label_801B85BC:
    ctx->pc = 0x801B85BCu;
    // 801B85BC: stfs     f27, 424(r30)
    if (!ppc_fp_available_inline(ctx, 0x801B85BCu)) return;
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(424);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[27]));
    }

label_801B85C0:
    ctx->pc = 0x801B85C0u;
    // 801B85C0: stfs     f26, 416(r30)
    if (!ppc_fp_available_inline(ctx, 0x801B85C0u)) return;
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(416);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[26]));
    }

label_801B85C4:
    ctx->pc = 0x801B85C4u;
    // 801B85C4: lfs     f1, 416(r30)
    if (!ppc_fp_available_inline(ctx, 0x801B85C4u)) return;
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(416);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_801B85C8:
    ctx->pc = 0x801B85C8u;
    // 801B85C8: lfs     f0, -7088(r2)
    if (!ppc_fp_available_inline(ctx, 0x801B85C8u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-7088);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_801B85CC:
    ctx->pc = 0x801B85CCu;
    // 801B85CC: fcmpo   cr0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x801B85CCu)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[1], ctx->fpr[0], true);

label_801B85D0:
    ctx->pc = 0x801B85D0u;
    // 801B85D0: bc    4, 0, 0x801B85D8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B85D8;
        }
    }

label_801B85D4:
    ctx->pc = 0x801B85D4u;
    ctx->downcount -= 1;
    // 801B85D4: stfs     f0, 416(r30)
    if (!ppc_fp_available_inline(ctx, 0x801B85D4u)) return;
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(416);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_801B85D8:
    ctx->pc = 0x801B85D8u;
    ctx->downcount -= 11;
    // 801B85D8: lfs     f1, -7084(r2)
    if (!ppc_fp_available_inline(ctx, 0x801B85D8u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-7084);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_801B85DC:
    ctx->pc = 0x801B85DCu;
    // 801B85DC: lfs     f0, 416(r30)
    if (!ppc_fp_available_inline(ctx, 0x801B85DCu)) return;
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(416);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_801B85E0:
    ctx->pc = 0x801B85E0u;
    // 801B85E0: lfs     f2, -7088(r2)
    if (!ppc_fp_available_inline(ctx, 0x801B85E0u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-7088);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_801B85E4:
    ctx->pc = 0x801B85E4u;
    // 801B85E4: fmuls   f0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x801B85E4u)) return;
    ppc_fmuls(ctx, 0, 1, 0);

label_801B85E8:
    ctx->pc = 0x801B85E8u;
    // 801B85E8: lfs     f1, -7108(r2)
    if (!ppc_fp_available_inline(ctx, 0x801B85E8u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-7108);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_801B85EC:
    ctx->pc = 0x801B85ECu;
    // 801B85EC: fadds   f0, f2, f0
    if (!ppc_fp_available_inline(ctx, 0x801B85ECu)) return;
    ppc_fadds(ctx, 0, 2, 0);

label_801B85F0:
    ctx->pc = 0x801B85F0u;
    // 801B85F0: fsubs   f0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x801B85F0u)) return;
    ppc_fsubs(ctx, 0, 1, 0);

label_801B85F4:
    ctx->pc = 0x801B85F4u;
    // 801B85F4: stfs     f0, 416(r30)
    if (!ppc_fp_available_inline(ctx, 0x801B85F4u)) return;
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(416);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_801B85F8:
    ctx->pc = 0x801B85F8u;
    // 801B85F8: lfs     f0, -7112(r2)
    if (!ppc_fp_available_inline(ctx, 0x801B85F8u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-7112);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_801B85FC:
    ctx->pc = 0x801B85FCu;
    // 801B85FC: fcmpu   cr0, f0, f31
    if (!ppc_fp_available_inline(ctx, 0x801B85FCu)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[0], ctx->fpr[31], false);

label_801B8600:
    ctx->pc = 0x801B8600u;
    // 801B8600: bc    12, 2, 0x801B866C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801B866C;
        }
    }

label_801B8604:
    ctx->pc = 0x801B8604u;
    ctx->downcount -= 9;
    // 801B8604: lfs     f0, -7092(r2)
    if (!ppc_fp_available_inline(ctx, 0x801B8604u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-7092);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_801B8608:
    ctx->pc = 0x801B8608u;
    // 801B8608: addi    r17, r30, 0
    ctx->gpr[17] = ctx->gpr[30] + (u32)(s32)(0);

label_801B860C:
    ctx->pc = 0x801B860Cu;
    // 801B860C: li      r16, 0
    ctx->gpr[16] = (u32)(s32)(0);

label_801B8610:
    ctx->pc = 0x801B8610u;
    // 801B8610: fmuls   f0, f0, f31
    if (!ppc_fp_available_inline(ctx, 0x801B8610u)) return;
    ppc_fmuls(ctx, 0, 0, 31);

label_801B8614:
    ctx->pc = 0x801B8614u;
    // 801B8614: fctiwz    f0, f0
    if (!ppc_fp_available_inline(ctx, 0x801B8614u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[0], true, &result)) ctx->fpr[0] = dolrecomp_f64_from_bits(result); }

label_801B8618:
    ctx->pc = 0x801B8618u;
    // 801B8618: stfd     f0, 56(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B8618u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(56);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_801B861C:
    ctx->pc = 0x801B861Cu;
    // 801B861C: lwz     r0, 60(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(60);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B8620:
    ctx->pc = 0x801B8620u;
    // 801B8620: stw     r0, 420(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(420);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B8624:
    ctx->pc = 0x801B8624u;
    // 801B8624: b       0x801B865C
    {
            goto label_801B865C;
    }

label_801B8628:
    ctx->pc = 0x801B8628u;
    ctx->downcount -= 3;
    // 801B8628: lwz     r0, 420(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(420);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B862C:
    // 801B862C: rlwinm r3, r0, 2, 0, 29
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_801B8630:
    // 801B8630: bl      0x801B8108
    {
            ctx->lr = 0x801B8634u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B8108u;
                return;
            }
            goto label_801B8108;
    }

label_801B8634:
    ctx->pc = 0x801B8634u;
    ctx->downcount -= 6;
    // 801B8634: stw     r3, 428(r17)
    {
        u32 ea = ctx->gpr[17] + (u32)(s32)(428);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_801B8638:
    // 801B8638: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_801B863C:
    ctx->pc = 0x801B863Cu;
    // 801B863C: lwz     r0, 420(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(420);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B8640:
    ctx->pc = 0x801B8640u;
    // 801B8640: lwz     r3, 428(r17)
    {
        u32 ea = ctx->gpr[17] + (u32)(s32)(428);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B8644:
    // 801B8644: rlwinm r5, r0, 2, 0, 29
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_801B8648:
    // 801B8648: bl      0x80005434
    {
            ctx->lr = 0x801B864Cu;
            ctx->pc = 0x80005434u;
            return;
    }

label_801B864C:
    ctx->pc = 0x801B864Cu;
    ctx->downcount -= 4;
    // 801B864C: lwz     r0, 428(r17)
    {
        u32 ea = ctx->gpr[17] + (u32)(s32)(428);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B8650:
    // 801B8650: addi    r16, r16, 1
    ctx->gpr[16] = ctx->gpr[16] + (u32)(s32)(1);

label_801B8654:
    ctx->pc = 0x801B8654u;
    // 801B8654: stw     r0, 440(r17)
    {
        u32 ea = ctx->gpr[17] + (u32)(s32)(440);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B8658:
    // 801B8658: addi    r17, r17, 4
    ctx->gpr[17] = ctx->gpr[17] + (u32)(s32)(4);

label_801B865C:
    ctx->downcount -= 3;
    // 801B865C: rlwinm r0, r16, 0, 24, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[16], 0u) & 0x000000FFu;
    }

label_801B8660:
    // 801B8660: cmplwi  r0, 0x0003
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(0x0003u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801B8664:
    // 801B8664: bc    12, 0, 0x801B8628
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B8628u;
                return;
            }
            goto label_801B8628;
        }
    }

label_801B8668:
    ctx->pc = 0x801B8668u;
    ctx->downcount -= 1;
    // 801B8668: b       0x801B868C
    {
            goto label_801B868C;
    }

label_801B866C:
    ctx->pc = 0x801B866Cu;
    ctx->downcount -= 8;
    // 801B866C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_801B8670:
    ctx->pc = 0x801B8670u;
    // 801B8670: stw     r0, 420(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(420);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B8674:
    ctx->pc = 0x801B8674u;
    // 801B8674: stw     r0, 440(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(440);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B8678:
    ctx->pc = 0x801B8678u;
    // 801B8678: stw     r0, 428(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(428);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B867C:
    ctx->pc = 0x801B867Cu;
    // 801B867C: stw     r0, 444(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(444);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B8680:
    ctx->pc = 0x801B8680u;
    // 801B8680: stw     r0, 432(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(432);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B8684:
    ctx->pc = 0x801B8684u;
    // 801B8684: stw     r0, 448(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(448);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B8688:
    ctx->pc = 0x801B8688u;
    // 801B8688: stw     r0, 436(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(436);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B868C:
    ctx->pc = 0x801B868Cu;
    ctx->downcount -= 1;
    // 801B868C: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_801B8690:
    ctx->pc = 0x801B8690u;
    ctx->downcount -= 24;
    // 801B8690: lmw     r16, 64(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(64);
        for (u32 r = 16; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_801B8694:
    ctx->pc = 0x801B8694u;
    // 801B8694: lwz     r0, 196(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(196);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B8698:
    ctx->pc = 0x801B8698u;
    // 801B8698: lfd     f31, 184(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B8698u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(184);
        ctx->fpr[31] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801B869C:
    ctx->pc = 0x801B869Cu;
    // 801B869C: lfd     f30, 176(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B869Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(176);
        ctx->fpr[30] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801B86A0:
    ctx->pc = 0x801B86A0u;
    // 801B86A0: lfd     f29, 168(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B86A0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(168);
        ctx->fpr[29] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801B86A4:
    ctx->pc = 0x801B86A4u;
    // 801B86A4: lfd     f28, 160(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B86A4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(160);
        ctx->fpr[28] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801B86A8:
    ctx->pc = 0x801B86A8u;
    // 801B86A8: lfd     f27, 152(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B86A8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(152);
        ctx->fpr[27] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801B86AC:
    ctx->pc = 0x801B86ACu;
    // 801B86AC: lfd     f26, 144(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B86ACu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(144);
        ctx->fpr[26] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801B86B0:
    ctx->pc = 0x801B86B0u;
    // 801B86B0: lfd     f25, 136(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B86B0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(136);
        ctx->fpr[25] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801B86B4:
    ctx->pc = 0x801B86B4u;
    // 801B86B4: lfd     f24, 128(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B86B4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(128);
        ctx->fpr[24] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801B86B8:
    ctx->pc = 0x801B86B8u;
    // 801B86B8: addi    r1, r1, 192
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(192);

label_801B86BC:
    ctx->pc = 0x801B86BCu;
    // 801B86BC: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801B86C0:
    ctx->pc = 0x801B86C0u;
    // 801B86C0: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B86C4:
    ctx->pc = 0x801B86C4u;
    ctx->downcount -= 39;
    // 801B86C4: stwu     r1, -48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-48);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801B86C8:
    ctx->pc = 0x801B86C8u;
    // 801B86C8: stfd     f14, 40(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B86C8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[14]));
    }

label_801B86CC:
    ctx->pc = 0x801B86CCu;
    // 801B86CC: lis     r5, -32715
    ctx->gpr[5] = ((u32)(s32)(-32715) << 16);

label_801B86D0:
    ctx->pc = 0x801B86D0u;
    // 801B86D0: lfd     f0, 672(r5)
    if (!ppc_fp_available_inline(ctx, 0x801B86D0u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(672);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801B86D4:
    ctx->pc = 0x801B86D4u;
    // 801B86D4: lis     r5, 17200
    ctx->gpr[5] = ((u32)(s32)(17200) << 16);

label_801B86D8:
    ctx->pc = 0x801B86D8u;
    // 801B86D8: stw     r5, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_801B86DC:
    ctx->pc = 0x801B86DCu;
    // 801B86DC: stw     r5, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_801B86E0:
    ctx->pc = 0x801B86E0u;
    // 801B86E0: stw     r5, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_801B86E4:
    ctx->pc = 0x801B86E4u;
    // 801B86E4: stw     r5, 32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_801B86E8:
    ctx->pc = 0x801B86E8u;
    // 801B86E8: ps_merge00  f3, f2, f1
    if (!ppc_fp_available_inline(ctx, 0x801B86E8u)) return;
    {
        f64 ps0 = ctx->fpr[2];
        f64 ps1 = ctx->fpr[1];
        ctx->fpr[3] = ps0;
        ctx->ps1[3] = ps1;
    }

label_801B86EC:
    ctx->pc = 0x801B86ECu;
    // 801B86EC: ps_merge00  f4, f1, f2
    if (!ppc_fp_available_inline(ctx, 0x801B86ECu)) return;
    {
        f64 ps0 = ctx->fpr[1];
        f64 ps1 = ctx->fpr[2];
        ctx->fpr[4] = ps0;
        ctx->ps1[4] = ps1;
    }

label_801B86F0:
    ctx->pc = 0x801B86F0u;
    // 801B86F0: lis     r5, -32715
    ctx->gpr[5] = ((u32)(s32)(-32715) << 16);

label_801B86F4:
    ctx->pc = 0x801B86F4u;
    // 801B86F4: lfs     f5, 680(r5)
    if (!ppc_fp_available_inline(ctx, 0x801B86F4u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(680);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[5] = value;
        ctx->ps1[5] = value;
    }

label_801B86F8:
    ctx->pc = 0x801B86F8u;
    // 801B86F8: li      r5, 79
    ctx->gpr[5] = (u32)(s32)(79);

label_801B86FC:
    ctx->pc = 0x801B86FCu;
    // 801B86FC: mtctr    r5
    ctx->ctr = ctx->gpr[5];

label_801B8700:
    ctx->pc = 0x801B8700u;
    // 801B8700: li      r10, -8
    ctx->gpr[10] = (u32)(s32)(-8);

label_801B8704:
    ctx->pc = 0x801B8704u;
    // 801B8704: li      r11, -4
    ctx->gpr[11] = (u32)(s32)(-4);

label_801B8708:
    ctx->pc = 0x801B8708u;
    // 801B8708: ps_muls0  f4, f4, f5
    if (!ppc_fp_available_inline(ctx, 0x801B8708u)) return;
    ppc_ps_muls0(ctx, 4, 4, 5);

label_801B870C:
    ctx->pc = 0x801B870Cu;
    // 801B870C: lwz     r6, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_801B8710:
    ctx->pc = 0x801B8710u;
    // 801B8710: lwz     r7, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_801B8714:
    ctx->pc = 0x801B8714u;
    // 801B8714: xoris   r6, r6, 0x8000
    ctx->gpr[6] = ctx->gpr[6] ^ (0x8000u << 16);

label_801B8718:
    ctx->pc = 0x801B8718u;
    // 801B8718: lwz     r8, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_801B871C:
    ctx->pc = 0x801B871Cu;
    // 801B871C: xoris   r7, r7, 0x8000
    ctx->gpr[7] = ctx->gpr[7] ^ (0x8000u << 16);

label_801B8720:
    ctx->pc = 0x801B8720u;
    // 801B8720: lwz     r9, 4(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(4);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_801B8724:
    ctx->pc = 0x801B8724u;
    // 801B8724: xoris   r8, r8, 0x8000
    ctx->gpr[8] = ctx->gpr[8] ^ (0x8000u << 16);

label_801B8728:
    ctx->pc = 0x801B8728u;
    // 801B8728: stw     r6, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_801B872C:
    ctx->pc = 0x801B872Cu;
    // 801B872C: xoris   r9, r9, 0x8000
    ctx->gpr[9] = ctx->gpr[9] ^ (0x8000u << 16);

label_801B8730:
    ctx->pc = 0x801B8730u;
    // 801B8730: stw     r7, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_801B8734:
    ctx->pc = 0x801B8734u;
    // 801B8734: stw     r8, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_801B8738:
    ctx->pc = 0x801B8738u;
    // 801B8738: stw     r9, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[9]);
    }

label_801B873C:
    ctx->pc = 0x801B873Cu;
    // 801B873C: lfd     f5, 8(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B873Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->fpr[5] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801B8740:
    ctx->pc = 0x801B8740u;
    // 801B8740: lfd     f6, 16(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B8740u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->fpr[6] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801B8744:
    ctx->pc = 0x801B8744u;
    // 801B8744: fsubs   f5, f5, f0
    if (!ppc_fp_available_inline(ctx, 0x801B8744u)) return;
    ppc_fsubs(ctx, 5, 5, 0);

label_801B8748:
    ctx->pc = 0x801B8748u;
    // 801B8748: lfd     f7, 24(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B8748u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->fpr[7] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801B874C:
    ctx->pc = 0x801B874Cu;
    // 801B874C: fsubs   f6, f6, f0
    if (!ppc_fp_available_inline(ctx, 0x801B874Cu)) return;
    ppc_fsubs(ctx, 6, 6, 0);

label_801B8750:
    ctx->pc = 0x801B8750u;
    // 801B8750: lfd     f8, 32(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B8750u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        ctx->fpr[8] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801B8754:
    ctx->pc = 0x801B8754u;
    // 801B8754: fsubs   f7, f7, f0
    if (!ppc_fp_available_inline(ctx, 0x801B8754u)) return;
    ppc_fsubs(ctx, 7, 7, 0);

label_801B8758:
    ctx->pc = 0x801B8758u;
    // 801B8758: fsubs   f8, f8, f0
    if (!ppc_fp_available_inline(ctx, 0x801B8758u)) return;
    ppc_fsubs(ctx, 8, 8, 0);

label_801B875C:
    ctx->pc = 0x801B875Cu;
    ctx->downcount -= 39;
    // 801B875C: ps_merge00  f9, f5, f6
    if (!ppc_fp_available_inline(ctx, 0x801B875Cu)) return;
    {
        f64 ps0 = ctx->fpr[5];
        f64 ps1 = ctx->fpr[6];
        ctx->fpr[9] = ps0;
        ctx->ps1[9] = ps1;
    }

label_801B8760:
    ctx->pc = 0x801B8760u;
    // 801B8760: lwzu     r6, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        ctx->gpr[6] = mem_read32(ctx, ea);
        ctx->gpr[3] = ea;
    }

label_801B8764:
    ctx->pc = 0x801B8764u;
    // 801B8764: ps_merge00  f10, f7, f8
    if (!ppc_fp_available_inline(ctx, 0x801B8764u)) return;
    {
        f64 ps0 = ctx->fpr[7];
        f64 ps1 = ctx->fpr[8];
        ctx->fpr[10] = ps0;
        ctx->ps1[10] = ps1;
    }

label_801B8768:
    ctx->pc = 0x801B8768u;
    // 801B8768: lwzu     r7, 8(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(8);
        ctx->gpr[7] = mem_read32(ctx, ea);
        ctx->gpr[4] = ea;
    }

label_801B876C:
    // 801B876C: xoris   r6, r6, 0x8000
    ctx->gpr[6] = ctx->gpr[6] ^ (0x8000u << 16);

label_801B8770:
    ctx->pc = 0x801B8770u;
    // 801B8770: lwz     r8, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_801B8774:
    ctx->pc = 0x801B8774u;
    // 801B8774: ps_mul  f11, f9, f3
    if (!ppc_fp_available_inline(ctx, 0x801B8774u)) return;
    ppc_ps_mul_op(ctx, 11, 9, 3);

label_801B8778:
    // 801B8778: xoris   r7, r7, 0x8000
    ctx->gpr[7] = ctx->gpr[7] ^ (0x8000u << 16);

label_801B877C:
    ctx->pc = 0x801B877Cu;
    // 801B877C: ps_mul  f12, f9, f4
    if (!ppc_fp_available_inline(ctx, 0x801B877Cu)) return;
    ppc_ps_mul_op(ctx, 12, 9, 4);

label_801B8780:
    ctx->pc = 0x801B8780u;
    // 801B8780: lwz     r9, 4(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(4);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_801B8784:
    ctx->pc = 0x801B8784u;
    // 801B8784: ps_mul  f13, f10, f3
    if (!ppc_fp_available_inline(ctx, 0x801B8784u)) return;
    ppc_ps_mul_op(ctx, 13, 10, 3);

label_801B8788:
    // 801B8788: xoris   r8, r8, 0x8000
    ctx->gpr[8] = ctx->gpr[8] ^ (0x8000u << 16);

label_801B878C:
    ctx->pc = 0x801B878Cu;
    // 801B878C: ps_mul  f14, f10, f4
    if (!ppc_fp_available_inline(ctx, 0x801B878Cu)) return;
    ppc_ps_mul_op(ctx, 14, 10, 4);

label_801B8790:
    ctx->pc = 0x801B8790u;
    // 801B8790: stw     r6, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_801B8794:
    ctx->pc = 0x801B8794u;
    // 801B8794: ps_sum0  f11, f11, f11, f11
    if (!ppc_fp_available_inline(ctx, 0x801B8794u)) return;
    ppc_ps_sum0(ctx, 11, 11, 11, 11);

label_801B8798:
    // 801B8798: xoris   r9, r9, 0x8000
    ctx->gpr[9] = ctx->gpr[9] ^ (0x8000u << 16);

label_801B879C:
    ctx->pc = 0x801B879Cu;
    // 801B879C: ps_sum0  f12, f12, f12, f12
    if (!ppc_fp_available_inline(ctx, 0x801B879Cu)) return;
    ppc_ps_sum0(ctx, 12, 12, 12, 12);

label_801B87A0:
    ctx->pc = 0x801B87A0u;
    // 801B87A0: stw     r7, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_801B87A4:
    ctx->pc = 0x801B87A4u;
    // 801B87A4: ps_sum0  f13, f13, f13, f13
    if (!ppc_fp_available_inline(ctx, 0x801B87A4u)) return;
    ppc_ps_sum0(ctx, 13, 13, 13, 13);

label_801B87A8:
    ctx->pc = 0x801B87A8u;
    // 801B87A8: stw     r8, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_801B87AC:
    ctx->pc = 0x801B87ACu;
    // 801B87AC: ps_sum0  f14, f14, f14, f14
    if (!ppc_fp_available_inline(ctx, 0x801B87ACu)) return;
    ppc_ps_sum0(ctx, 14, 14, 14, 14);

label_801B87B0:
    ctx->pc = 0x801B87B0u;
    // 801B87B0: stw     r9, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[9]);
    }

label_801B87B4:
    ctx->pc = 0x801B87B4u;
    // 801B87B4: fctiw    f11, f11
    if (!ppc_fp_available_inline(ctx, 0x801B87B4u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[11], false, &result)) ctx->fpr[11] = dolrecomp_f64_from_bits(result); }

label_801B87B8:
    ctx->pc = 0x801B87B8u;
    // 801B87B8: lfd     f5, 8(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B87B8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->fpr[5] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801B87BC:
    ctx->pc = 0x801B87BCu;
    // 801B87BC: fctiw    f12, f12
    if (!ppc_fp_available_inline(ctx, 0x801B87BCu)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[12], false, &result)) ctx->fpr[12] = dolrecomp_f64_from_bits(result); }

label_801B87C0:
    ctx->pc = 0x801B87C0u;
    // 801B87C0: lfd     f6, 16(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B87C0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->fpr[6] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801B87C4:
    ctx->pc = 0x801B87C4u;
    // 801B87C4: fctiw    f13, f13
    if (!ppc_fp_available_inline(ctx, 0x801B87C4u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[13], false, &result)) ctx->fpr[13] = dolrecomp_f64_from_bits(result); }

label_801B87C8:
    ctx->pc = 0x801B87C8u;
    // 801B87C8: fsubs   f5, f5, f0
    if (!ppc_fp_available_inline(ctx, 0x801B87C8u)) return;
    ppc_fsubs(ctx, 5, 5, 0);

label_801B87CC:
    ctx->pc = 0x801B87CCu;
    // 801B87CC: fctiw    f14, f14
    if (!ppc_fp_available_inline(ctx, 0x801B87CCu)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[14], false, &result)) ctx->fpr[14] = dolrecomp_f64_from_bits(result); }

label_801B87D0:
    ctx->pc = 0x801B87D0u;
    // 801B87D0: lfd     f7, 24(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B87D0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->fpr[7] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801B87D4:
    ctx->pc = 0x801B87D4u;
    // 801B87D4: stfiwx    f11, r10, r3
    if (!ppc_fp_available_inline(ctx, 0x801B87D4u)) return;
    {
        u32 ea = ctx->gpr[10] + ctx->gpr[3];
        mem_write32(ctx, ea, (u32)dolrecomp_f64_to_bits(ctx->fpr[11]));
    }

label_801B87D8:
    ctx->pc = 0x801B87D8u;
    // 801B87D8: fsubs   f6, f6, f0
    if (!ppc_fp_available_inline(ctx, 0x801B87D8u)) return;
    ppc_fsubs(ctx, 6, 6, 0);

label_801B87DC:
    ctx->pc = 0x801B87DCu;
    // 801B87DC: stfiwx    f12, r10, r4
    if (!ppc_fp_available_inline(ctx, 0x801B87DCu)) return;
    {
        u32 ea = ctx->gpr[10] + ctx->gpr[4];
        mem_write32(ctx, ea, (u32)dolrecomp_f64_to_bits(ctx->fpr[12]));
    }

label_801B87E0:
    ctx->pc = 0x801B87E0u;
    // 801B87E0: lfd     f8, 32(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B87E0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        ctx->fpr[8] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801B87E4:
    ctx->pc = 0x801B87E4u;
    // 801B87E4: stfiwx    f13, r11, r3
    if (!ppc_fp_available_inline(ctx, 0x801B87E4u)) return;
    {
        u32 ea = ctx->gpr[11] + ctx->gpr[3];
        mem_write32(ctx, ea, (u32)dolrecomp_f64_to_bits(ctx->fpr[13]));
    }

label_801B87E8:
    ctx->pc = 0x801B87E8u;
    // 801B87E8: fsubs   f7, f7, f0
    if (!ppc_fp_available_inline(ctx, 0x801B87E8u)) return;
    ppc_fsubs(ctx, 7, 7, 0);

label_801B87EC:
    ctx->pc = 0x801B87ECu;
    // 801B87EC: stfiwx    f14, r11, r4
    if (!ppc_fp_available_inline(ctx, 0x801B87ECu)) return;
    {
        u32 ea = ctx->gpr[11] + ctx->gpr[4];
        mem_write32(ctx, ea, (u32)dolrecomp_f64_to_bits(ctx->fpr[14]));
    }

label_801B87F0:
    ctx->pc = 0x801B87F0u;
    // 801B87F0: fsubs   f8, f8, f0
    if (!ppc_fp_available_inline(ctx, 0x801B87F0u)) return;
    ppc_fsubs(ctx, 8, 8, 0);

label_801B87F4:
    // 801B87F4: bc    16, 0, 0x801B875C
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B875Cu;
                return;
            }
            goto label_801B875C;
        }
    }

label_801B87F8:
    ctx->pc = 0x801B87F8u;
    ctx->downcount -= 23;
    // 801B87F8: ps_merge00  f9, f5, f6
    if (!ppc_fp_available_inline(ctx, 0x801B87F8u)) return;
    {
        f64 ps0 = ctx->fpr[5];
        f64 ps1 = ctx->fpr[6];
        ctx->fpr[9] = ps0;
        ctx->ps1[9] = ps1;
    }

label_801B87FC:
    ctx->pc = 0x801B87FCu;
    // 801B87FC: addi    r3, r3, 8
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(8);

label_801B8800:
    ctx->pc = 0x801B8800u;
    // 801B8800: ps_merge00  f10, f7, f8
    if (!ppc_fp_available_inline(ctx, 0x801B8800u)) return;
    {
        f64 ps0 = ctx->fpr[7];
        f64 ps1 = ctx->fpr[8];
        ctx->fpr[10] = ps0;
        ctx->ps1[10] = ps1;
    }

label_801B8804:
    ctx->pc = 0x801B8804u;
    // 801B8804: addi    r4, r4, 8
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(8);

label_801B8808:
    ctx->pc = 0x801B8808u;
    // 801B8808: ps_mul  f11, f9, f3
    if (!ppc_fp_available_inline(ctx, 0x801B8808u)) return;
    ppc_ps_mul_op(ctx, 11, 9, 3);

label_801B880C:
    ctx->pc = 0x801B880Cu;
    // 801B880C: ps_mul  f12, f9, f4
    if (!ppc_fp_available_inline(ctx, 0x801B880Cu)) return;
    ppc_ps_mul_op(ctx, 12, 9, 4);

label_801B8810:
    ctx->pc = 0x801B8810u;
    // 801B8810: ps_mul  f13, f10, f3
    if (!ppc_fp_available_inline(ctx, 0x801B8810u)) return;
    ppc_ps_mul_op(ctx, 13, 10, 3);

label_801B8814:
    ctx->pc = 0x801B8814u;
    // 801B8814: ps_mul  f14, f10, f4
    if (!ppc_fp_available_inline(ctx, 0x801B8814u)) return;
    ppc_ps_mul_op(ctx, 14, 10, 4);

label_801B8818:
    ctx->pc = 0x801B8818u;
    // 801B8818: ps_sum0  f11, f11, f11, f11
    if (!ppc_fp_available_inline(ctx, 0x801B8818u)) return;
    ppc_ps_sum0(ctx, 11, 11, 11, 11);

label_801B881C:
    ctx->pc = 0x801B881Cu;
    // 801B881C: ps_sum0  f12, f12, f12, f12
    if (!ppc_fp_available_inline(ctx, 0x801B881Cu)) return;
    ppc_ps_sum0(ctx, 12, 12, 12, 12);

label_801B8820:
    ctx->pc = 0x801B8820u;
    // 801B8820: ps_sum0  f13, f13, f13, f13
    if (!ppc_fp_available_inline(ctx, 0x801B8820u)) return;
    ppc_ps_sum0(ctx, 13, 13, 13, 13);

label_801B8824:
    ctx->pc = 0x801B8824u;
    // 801B8824: ps_sum0  f14, f14, f14, f14
    if (!ppc_fp_available_inline(ctx, 0x801B8824u)) return;
    ppc_ps_sum0(ctx, 14, 14, 14, 14);

label_801B8828:
    ctx->pc = 0x801B8828u;
    // 801B8828: fctiw    f11, f11
    if (!ppc_fp_available_inline(ctx, 0x801B8828u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[11], false, &result)) ctx->fpr[11] = dolrecomp_f64_from_bits(result); }

label_801B882C:
    ctx->pc = 0x801B882Cu;
    // 801B882C: fctiw    f12, f12
    if (!ppc_fp_available_inline(ctx, 0x801B882Cu)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[12], false, &result)) ctx->fpr[12] = dolrecomp_f64_from_bits(result); }

label_801B8830:
    ctx->pc = 0x801B8830u;
    // 801B8830: fctiw    f13, f13
    if (!ppc_fp_available_inline(ctx, 0x801B8830u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[13], false, &result)) ctx->fpr[13] = dolrecomp_f64_from_bits(result); }

label_801B8834:
    ctx->pc = 0x801B8834u;
    // 801B8834: fctiw    f14, f14
    if (!ppc_fp_available_inline(ctx, 0x801B8834u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[14], false, &result)) ctx->fpr[14] = dolrecomp_f64_from_bits(result); }

label_801B8838:
    ctx->pc = 0x801B8838u;
    // 801B8838: stfiwx    f11, r10, r3
    if (!ppc_fp_available_inline(ctx, 0x801B8838u)) return;
    {
        u32 ea = ctx->gpr[10] + ctx->gpr[3];
        mem_write32(ctx, ea, (u32)dolrecomp_f64_to_bits(ctx->fpr[11]));
    }

label_801B883C:
    ctx->pc = 0x801B883Cu;
    // 801B883C: stfiwx    f12, r10, r4
    if (!ppc_fp_available_inline(ctx, 0x801B883Cu)) return;
    {
        u32 ea = ctx->gpr[10] + ctx->gpr[4];
        mem_write32(ctx, ea, (u32)dolrecomp_f64_to_bits(ctx->fpr[12]));
    }

label_801B8840:
    ctx->pc = 0x801B8840u;
    // 801B8840: stfiwx    f13, r11, r3
    if (!ppc_fp_available_inline(ctx, 0x801B8840u)) return;
    {
        u32 ea = ctx->gpr[11] + ctx->gpr[3];
        mem_write32(ctx, ea, (u32)dolrecomp_f64_to_bits(ctx->fpr[13]));
    }

label_801B8844:
    ctx->pc = 0x801B8844u;
    // 801B8844: stfiwx    f14, r11, r4
    if (!ppc_fp_available_inline(ctx, 0x801B8844u)) return;
    {
        u32 ea = ctx->gpr[11] + ctx->gpr[4];
        mem_write32(ctx, ea, (u32)dolrecomp_f64_to_bits(ctx->fpr[14]));
    }

label_801B8848:
    ctx->pc = 0x801B8848u;
    // 801B8848: lfd     f14, 40(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B8848u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        ctx->fpr[14] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801B884C:
    ctx->pc = 0x801B884Cu;
    // 801B884C: addi    r1, r1, 48
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(48);

label_801B8850:
    ctx->pc = 0x801B8850u;
    // 801B8850: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B8854:
    ctx->pc = 0x801B8854u;
    ctx->downcount -= 96;
    // 801B8854: stwu     r1, -192(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-192);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801B8858:
    ctx->pc = 0x801B8858u;
    // 801B8858: stmw     r14, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        for (u32 r = 14; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_801B885C:
    ctx->pc = 0x801B885Cu;
    // 801B885C: stfd     f14, 96(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B885Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(96);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[14]));
    }

label_801B8860:
    ctx->pc = 0x801B8860u;
    // 801B8860: stfd     f15, 104(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B8860u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[15]));
    }

label_801B8864:
    ctx->pc = 0x801B8864u;
    // 801B8864: stfd     f16, 112(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B8864u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(112);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[16]));
    }

label_801B8868:
    ctx->pc = 0x801B8868u;
    // 801B8868: stfd     f17, 120(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B8868u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(120);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[17]));
    }

label_801B886C:
    ctx->pc = 0x801B886Cu;
    // 801B886C: stfd     f18, 128(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B886Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(128);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[18]));
    }

label_801B8870:
    ctx->pc = 0x801B8870u;
    // 801B8870: stfd     f19, 136(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B8870u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(136);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[19]));
    }

label_801B8874:
    ctx->pc = 0x801B8874u;
    // 801B8874: stfd     f20, 144(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B8874u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(144);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[20]));
    }

label_801B8878:
    ctx->pc = 0x801B8878u;
    // 801B8878: stfd     f21, 152(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B8878u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(152);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[21]));
    }

label_801B887C:
    ctx->pc = 0x801B887Cu;
    // 801B887C: stfd     f22, 160(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B887Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(160);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[22]));
    }

label_801B8880:
    ctx->pc = 0x801B8880u;
    // 801B8880: stfd     f23, 168(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B8880u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(168);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[23]));
    }

label_801B8884:
    ctx->pc = 0x801B8884u;
    // 801B8884: stfd     f24, 176(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B8884u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(176);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[24]));
    }

label_801B8888:
    ctx->pc = 0x801B8888u;
    // 801B8888: stfd     f25, 184(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B8888u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(184);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[25]));
    }

label_801B888C:
    ctx->pc = 0x801B888Cu;
    // 801B888C: stw     r5, 80(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(80);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_801B8890:
    ctx->pc = 0x801B8890u;
    // 801B8890: stw     r4, 84(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(84);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_801B8894:
    ctx->pc = 0x801B8894u;
    // 801B8894: lis     r31, -32715
    ctx->gpr[31] = ((u32)(s32)(-32715) << 16);

label_801B8898:
    ctx->pc = 0x801B8898u;
    // 801B8898: lfs     f6, 684(r31)
    if (!ppc_fp_available_inline(ctx, 0x801B8898u)) return;
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(684);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[6] = value;
        ctx->ps1[6] = value;
    }

label_801B889C:
    ctx->pc = 0x801B889Cu;
    // 801B889C: lis     r31, -32715
    ctx->gpr[31] = ((u32)(s32)(-32715) << 16);

label_801B88A0:
    ctx->pc = 0x801B88A0u;
    // 801B88A0: lfs     f9, 680(r31)
    if (!ppc_fp_available_inline(ctx, 0x801B88A0u)) return;
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(680);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[9] = value;
        ctx->ps1[9] = value;
    }

label_801B88A4:
    ctx->pc = 0x801B88A4u;
    // 801B88A4: lis     r31, -32715
    ctx->gpr[31] = ((u32)(s32)(-32715) << 16);

label_801B88A8:
    ctx->pc = 0x801B88A8u;
    // 801B88A8: lfd     f5, 672(r31)
    if (!ppc_fp_available_inline(ctx, 0x801B88A8u)) return;
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(672);
        ctx->fpr[5] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801B88AC:
    ctx->pc = 0x801B88ACu;
    // 801B88AC: lfs     f2, 360(r4)
    if (!ppc_fp_available_inline(ctx, 0x801B88ACu)) return;
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(360);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_801B88B0:
    ctx->pc = 0x801B88B0u;
    // 801B88B0: lfs     f15, 416(r4)
    if (!ppc_fp_available_inline(ctx, 0x801B88B0u)) return;
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(416);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[15] = value;
        ctx->ps1[15] = value;
    }

label_801B88B4:
    ctx->pc = 0x801B88B4u;
    // 801B88B4: lfs     f8, 412(r4)
    if (!ppc_fp_available_inline(ctx, 0x801B88B4u)) return;
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(412);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[8] = value;
        ctx->ps1[8] = value;
    }

label_801B88B8:
    ctx->pc = 0x801B88B8u;
    // 801B88B8: fmuls   f3, f8, f9
    if (!ppc_fp_available_inline(ctx, 0x801B88B8u)) return;
    ppc_fmuls(ctx, 3, 8, 9);

label_801B88BC:
    ctx->pc = 0x801B88BCu;
    // 801B88BC: fsubs   f4, f9, f3
    if (!ppc_fp_available_inline(ctx, 0x801B88BCu)) return;
    ppc_fsubs(ctx, 4, 9, 3);

label_801B88C0:
    ctx->pc = 0x801B88C0u;
    // 801B88C0: rlwinm r30, r5, 1, 0, 30
    {
        ctx->gpr[30] = dolrecomp_rotl32(ctx->gpr[5], 1u) & 0xFFFFFFFEu;
    }

label_801B88C4:
    ctx->pc = 0x801B88C4u;
    // 801B88C4: add   r30, r30, r5
    {
        u32 a = ctx->gpr[30];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[30] = res;
    }

label_801B88C8:
    ctx->pc = 0x801B88C8u;
    // 801B88C8: mulli   r31, r30, 20
    ctx->gpr[31] = (u32)((s64)(s32)ctx->gpr[30] * (s64)(s32)20);

label_801B88CC:
    ctx->pc = 0x801B88CCu;
    // 801B88CC: addi    r29, r4, 180
    ctx->gpr[29] = ctx->gpr[4] + (u32)(s32)(180);

label_801B88D0:
    ctx->pc = 0x801B88D0u;
    // 801B88D0: add   r29, r29, r31
    {
        u32 a = ctx->gpr[29];
        u32 b = ctx->gpr[31];
        u32 res = a + b;
        ctx->gpr[29] = res;
    }

label_801B88D4:
    ctx->pc = 0x801B88D4u;
    // 801B88D4: addi    r27, r4, 0
    ctx->gpr[27] = ctx->gpr[4] + (u32)(s32)(0);

label_801B88D8:
    ctx->pc = 0x801B88D8u;
    // 801B88D8: add   r27, r27, r31
    {
        u32 a = ctx->gpr[27];
        u32 b = ctx->gpr[31];
        u32 res = a + b;
        ctx->gpr[27] = res;
    }

label_801B88DC:
    ctx->pc = 0x801B88DCu;
    // 801B88DC: rlwinm r31, r30, 2, 0, 29
    {
        ctx->gpr[31] = dolrecomp_rotl32(ctx->gpr[30], 2u) & 0xFFFFFFFCu;
    }

label_801B88E0:
    ctx->pc = 0x801B88E0u;
    // 801B88E0: add   r31, r31, r4
    {
        u32 a = ctx->gpr[31];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[31] = res;
    }

label_801B88E4:
    ctx->pc = 0x801B88E4u;
    // 801B88E4: lfs     f22, 364(r31)
    if (!ppc_fp_available_inline(ctx, 0x801B88E4u)) return;
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(364);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[22] = value;
        ctx->ps1[22] = value;
    }

label_801B88E8:
    ctx->pc = 0x801B88E8u;
    // 801B88E8: lfs     f23, 368(r31)
    if (!ppc_fp_available_inline(ctx, 0x801B88E8u)) return;
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(368);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[23] = value;
        ctx->ps1[23] = value;
    }

label_801B88EC:
    ctx->pc = 0x801B88ECu;
    // 801B88EC: lfs     f24, 372(r31)
    if (!ppc_fp_available_inline(ctx, 0x801B88ECu)) return;
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(372);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[24] = value;
        ctx->ps1[24] = value;
    }

label_801B88F0:
    ctx->pc = 0x801B88F0u;
    // 801B88F0: rlwinm r31, r5, 2, 0, 29
    {
        ctx->gpr[31] = dolrecomp_rotl32(ctx->gpr[5], 2u) & 0xFFFFFFFCu;
    }

label_801B88F4:
    ctx->pc = 0x801B88F4u;
    // 801B88F4: add   r31, r31, r4
    {
        u32 a = ctx->gpr[31];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[31] = res;
    }

label_801B88F8:
    ctx->pc = 0x801B88F8u;
    // 801B88F8: lfs     f25, 400(r31)
    if (!ppc_fp_available_inline(ctx, 0x801B88F8u)) return;
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(400);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[25] = value;
        ctx->ps1[25] = value;
    }

label_801B88FC:
    ctx->pc = 0x801B88FCu;
    // 801B88FC: lwz     r31, 420(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(420);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_801B8900:
    ctx->pc = 0x801B8900u;
    // 801B8900: lis     r30, 17200
    ctx->gpr[30] = ((u32)(s32)(17200) << 16);

label_801B8904:
    ctx->pc = 0x801B8904u;
    // 801B8904: stw     r30, 88(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(88);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_801B8908:
    ctx->pc = 0x801B8908u;
    // 801B8908: addi    r22, r31, -1
    ctx->gpr[22] = ctx->gpr[31] + (u32)(s32)(-1);

label_801B890C:
    ctx->pc = 0x801B890Cu;
    // 801B890C: rlwinm r22, r22, 2, 0, 29
    {
        ctx->gpr[22] = dolrecomp_rotl32(ctx->gpr[22], 2u) & 0xFFFFFFFCu;
    }

label_801B8910:
    ctx->pc = 0x801B8910u;
    // 801B8910: rlwinm r28, r5, 2, 0, 29
    {
        ctx->gpr[28] = dolrecomp_rotl32(ctx->gpr[5], 2u) & 0xFFFFFFFCu;
    }

label_801B8914:
    ctx->pc = 0x801B8914u;
    // 801B8914: add   r28, r28, r4
    {
        u32 a = ctx->gpr[28];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[28] = res;
    }

label_801B8918:
    ctx->pc = 0x801B8918u;
    // 801B8918: cmpwi   cr7, r31, 0
    {
        s32 val_a = (s32)(ctx->gpr[31]);
        s32 val_b = (s32)(0);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 0)) | (cr_bits << 0);
    }

label_801B891C:
    ctx->pc = 0x801B891Cu;
    // 801B891C: lwz     r21, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        ctx->gpr[21] = mem_read32(ctx, ea);
    }

label_801B8920:
    ctx->pc = 0x801B8920u;
    // 801B8920: lwz     r20, 4(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(4);
        ctx->gpr[20] = mem_read32(ctx, ea);
    }

label_801B8924:
    ctx->pc = 0x801B8924u;
    // 801B8924: lwz     r19, 20(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(20);
        ctx->gpr[19] = mem_read32(ctx, ea);
    }

label_801B8928:
    ctx->pc = 0x801B8928u;
    // 801B8928: lwz     r18, 24(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(24);
        ctx->gpr[18] = mem_read32(ctx, ea);
    }

label_801B892C:
    ctx->pc = 0x801B892Cu;
    // 801B892C: lwz     r17, 40(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(40);
        ctx->gpr[17] = mem_read32(ctx, ea);
    }

label_801B8930:
    ctx->pc = 0x801B8930u;
    // 801B8930: lwz     r16, 44(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(44);
        ctx->gpr[16] = mem_read32(ctx, ea);
    }

label_801B8934:
    ctx->pc = 0x801B8934u;
    // 801B8934: lfs     f16, 16(r29)
    if (!ppc_fp_available_inline(ctx, 0x801B8934u)) return;
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(16);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[16] = value;
        ctx->ps1[16] = value;
    }

label_801B8938:
    ctx->pc = 0x801B8938u;
    // 801B8938: lfs     f17, 36(r29)
    if (!ppc_fp_available_inline(ctx, 0x801B8938u)) return;
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(36);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[17] = value;
        ctx->ps1[17] = value;
    }

label_801B893C:
    ctx->pc = 0x801B893Cu;
    // 801B893C: lfs     f18, 56(r29)
    if (!ppc_fp_available_inline(ctx, 0x801B893Cu)) return;
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(56);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[18] = value;
        ctx->ps1[18] = value;
    }

label_801B8940:
    ctx->pc = 0x801B8940u;
    // 801B8940: lwz     r25, 8(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(8);
        ctx->gpr[25] = mem_read32(ctx, ea);
    }

label_801B8944:
    ctx->pc = 0x801B8944u;
    // 801B8944: lwz     r24, 28(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(28);
        ctx->gpr[24] = mem_read32(ctx, ea);
    }

label_801B8948:
    ctx->pc = 0x801B8948u;
    // 801B8948: lwz     r23, 48(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(48);
        ctx->gpr[23] = mem_read32(ctx, ea);
    }

label_801B894C:
    ctx->pc = 0x801B894Cu;
    // 801B894C: lwz     r4, 12(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(12);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801B8950:
    ctx->pc = 0x801B8950u;
    // 801B8950: lwz     r5, 32(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(32);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_801B8954:
    ctx->pc = 0x801B8954u;
    // 801B8954: lwz     r6, 52(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(52);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_801B8958:
    ctx->pc = 0x801B8958u;
    // 801B8958: lwz     r12, 0(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(0);
        ctx->gpr[12] = mem_read32(ctx, ea);
    }

label_801B895C:
    ctx->pc = 0x801B895Cu;
    // 801B895C: lwz     r11, 4(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(4);
        ctx->gpr[11] = mem_read32(ctx, ea);
    }

label_801B8960:
    ctx->pc = 0x801B8960u;
    // 801B8960: lwz     r10, 20(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(20);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_801B8964:
    ctx->pc = 0x801B8964u;
    // 801B8964: lwz     r9, 24(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(24);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_801B8968:
    ctx->pc = 0x801B8968u;
    // 801B8968: lwz     r8, 40(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(40);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_801B896C:
    ctx->pc = 0x801B896Cu;
    // 801B896C: lwz     r7, 44(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(44);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_801B8970:
    ctx->pc = 0x801B8970u;
    // 801B8970: lfs     f19, 16(r27)
    if (!ppc_fp_available_inline(ctx, 0x801B8970u)) return;
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(16);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[19] = value;
        ctx->ps1[19] = value;
    }

label_801B8974:
    ctx->pc = 0x801B8974u;
    // 801B8974: lfs     f20, 36(r27)
    if (!ppc_fp_available_inline(ctx, 0x801B8974u)) return;
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(36);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[20] = value;
        ctx->ps1[20] = value;
    }

label_801B8978:
    ctx->pc = 0x801B8978u;
    // 801B8978: lfs     f21, 56(r27)
    if (!ppc_fp_available_inline(ctx, 0x801B8978u)) return;
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(56);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[21] = value;
        ctx->ps1[21] = value;
    }

label_801B897C:
    ctx->pc = 0x801B897Cu;
    // 801B897C: lwz     r15, 8(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(8);
        ctx->gpr[15] = mem_read32(ctx, ea);
    }

label_801B8980:
    ctx->pc = 0x801B8980u;
    // 801B8980: lwz     r14, 28(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(28);
        ctx->gpr[14] = mem_read32(ctx, ea);
    }

label_801B8984:
    ctx->pc = 0x801B8984u;
    // 801B8984: lwz     r30, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_801B8988:
    ctx->pc = 0x801B8988u;
    // 801B8988: xoris   r30, r30, 0x8000
    ctx->gpr[30] = ctx->gpr[30] ^ (0x8000u << 16);

label_801B898C:
    ctx->pc = 0x801B898Cu;
    // 801B898C: stw     r30, 92(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(92);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_801B8990:
    ctx->pc = 0x801B8990u;
    // 801B8990: lfd     f12, 88(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B8990u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(88);
        ctx->fpr[12] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801B8994:
    ctx->pc = 0x801B8994u;
    // 801B8994: fsubs   f12, f12, f5
    if (!ppc_fp_available_inline(ctx, 0x801B8994u)) return;
    ppc_fsubs(ctx, 12, 12, 5);

label_801B8998:
    ctx->pc = 0x801B8998u;
    // 801B8998: li      r31, 159
    ctx->gpr[31] = (u32)(s32)(159);

label_801B899C:
    ctx->pc = 0x801B899Cu;
    // 801B899C: mtctr    r31
    ctx->ctr = ctx->gpr[31];

label_801B89A0:
    ctx->pc = 0x801B89A0u;
    ctx->downcount -= 2;
    // 801B89A0: fmr    f13, f12
    if (!ppc_fp_available_inline(ctx, 0x801B89A0u)) return;
    ctx->fpr[13] = ctx->fpr[12];

label_801B89A4:
    // 801B89A4: bc    12, 30, 0x801B89D0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x00000002u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801B89D0;
        }
    }

label_801B89A8:
    ctx->pc = 0x801B89A8u;
    ctx->downcount -= 8;
    // 801B89A8: lwz     r30, 428(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(428);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_801B89AC:
    ctx->pc = 0x801B89ACu;
    // 801B89AC: lwz     r29, 440(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(440);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_801B89B0:
    // 801B89B0: add   r31, r22, r30
    {
        u32 a = ctx->gpr[22];
        u32 b = ctx->gpr[30];
        u32 res = a + b;
        ctx->gpr[31] = res;
    }

label_801B89B4:
    // 801B89B4: addi    r29, r29, 4
    ctx->gpr[29] = ctx->gpr[29] + (u32)(s32)(4);

label_801B89B8:
    ctx->pc = 0x801B89B8u;
    // 801B89B8: lfs     f13, -4(r29)
    if (!ppc_fp_available_inline(ctx, 0x801B89B8u)) return;
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-4);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[13] = value;
        ctx->ps1[13] = value;
    }

label_801B89BC:
    // 801B89BC: cmpw    r29, r31
    {
        s32 val_a = (s32)(ctx->gpr[29]);
        s32 val_b = (s32)(ctx->gpr[31]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801B89C0:
    ctx->pc = 0x801B89C0u;
    // 801B89C0: stfs     f12, -4(r29)
    if (!ppc_fp_available_inline(ctx, 0x801B89C0u)) return;
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-4);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[12]));
    }

label_801B89C4:
    // 801B89C4: bc    5, 2, 0x801B89CC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B89CC;
        }
    }

label_801B89C8:
    ctx->downcount -= 1;
    // 801B89C8: or   r29, r30, r30
    {
        ctx->gpr[29] = ctx->gpr[30] | ctx->gpr[30];
    }

label_801B89CC:
    ctx->pc = 0x801B89CCu;
    ctx->downcount -= 1;
    // 801B89CC: stw     r29, 440(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(440);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_801B89D0:
    ctx->pc = 0x801B89D0u;
    ctx->downcount -= 18;
    // 801B89D0: fmadds f8, f22, f16, f13
    if (!ppc_fp_available_inline(ctx, 0x801B89D0u)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[22], ctx->fpr[16], ctx->fpr[13], true, false, false, &result))
            ctx->fpr[8] = ctx->ps1[8] = result;
    }

label_801B89D4:
    ctx->pc = 0x801B89D4u;
    // 801B89D4: lwzu     r29, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        ctx->gpr[29] = mem_read32(ctx, ea);
        ctx->gpr[3] = ea;
    }

label_801B89D8:
    ctx->pc = 0x801B89D8u;
    // 801B89D8: fmadds f9, f23, f17, f13
    if (!ppc_fp_available_inline(ctx, 0x801B89D8u)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[23], ctx->fpr[17], ctx->fpr[13], true, false, false, &result))
            ctx->fpr[9] = ctx->ps1[9] = result;
    }

label_801B89DC:
    ctx->pc = 0x801B89DCu;
    // 801B89DC: stfsx    f8, r4, r21
    if (!ppc_fp_available_inline(ctx, 0x801B89DCu)) return;
    {
        u32 ea = ctx->gpr[4] + ctx->gpr[21];
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[8]));
    }

label_801B89E0:
    // 801B89E0: addi    r21, r21, 4
    ctx->gpr[21] = ctx->gpr[21] + (u32)(s32)(4);

label_801B89E4:
    ctx->pc = 0x801B89E4u;
    // 801B89E4: stfsx    f9, r5, r19
    if (!ppc_fp_available_inline(ctx, 0x801B89E4u)) return;
    {
        u32 ea = ctx->gpr[5] + ctx->gpr[19];
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[9]));
    }

label_801B89E8:
    ctx->pc = 0x801B89E8u;
    // 801B89E8: lfsx    f14, r4, r20
    if (!ppc_fp_available_inline(ctx, 0x801B89E8u)) return;
    {
        u32 ea = ctx->gpr[4] + ctx->gpr[20];
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[14] = value;
        ctx->ps1[14] = value;
    }

label_801B89EC:
    // 801B89EC: addi    r20, r20, 4
    ctx->gpr[20] = ctx->gpr[20] + (u32)(s32)(4);

label_801B89F0:
    ctx->pc = 0x801B89F0u;
    // 801B89F0: lfsx    f17, r5, r18
    if (!ppc_fp_available_inline(ctx, 0x801B89F0u)) return;
    {
        u32 ea = ctx->gpr[5] + ctx->gpr[18];
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[17] = value;
        ctx->ps1[17] = value;
    }

label_801B89F4:
    // 801B89F4: cmpw    r21, r25
    {
        s32 val_a = (s32)(ctx->gpr[21]);
        s32 val_b = (s32)(ctx->gpr[25]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801B89F8:
    // 801B89F8: cmpw    cr1, r20, r25
    {
        s32 val_a = (s32)(ctx->gpr[20]);
        s32 val_b = (s32)(ctx->gpr[25]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 24)) | (cr_bits << 24);
    }

label_801B89FC:
    // 801B89FC: addi    r19, r19, 4
    ctx->gpr[19] = ctx->gpr[19] + (u32)(s32)(4);

label_801B8A00:
    // 801B8A00: addi    r18, r18, 4
    ctx->gpr[18] = ctx->gpr[18] + (u32)(s32)(4);

label_801B8A04:
    ctx->pc = 0x801B8A04u;
    // 801B8A04: fmr    f16, f14
    if (!ppc_fp_available_inline(ctx, 0x801B8A04u)) return;
    ctx->fpr[16] = ctx->fpr[14];

label_801B8A08:
    // 801B8A08: cmpw    cr5, r19, r24
    {
        s32 val_a = (s32)(ctx->gpr[19]);
        s32 val_b = (s32)(ctx->gpr[24]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 8)) | (cr_bits << 8);
    }

label_801B8A0C:
    ctx->pc = 0x801B8A0Cu;
    // 801B8A0C: fadds   f14, f14, f17
    if (!ppc_fp_available_inline(ctx, 0x801B8A0Cu)) return;
    ppc_fadds(ctx, 14, 14, 17);

label_801B8A10:
    // 801B8A10: cmpw    cr6, r18, r24
    {
        s32 val_a = (s32)(ctx->gpr[18]);
        s32 val_b = (s32)(ctx->gpr[24]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 4)) | (cr_bits << 4);
    }

label_801B8A14:
    // 801B8A14: bc    5, 2, 0x801B8A1C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B8A1C;
        }
    }

label_801B8A18:
    ctx->downcount -= 1;
    // 801B8A18: li      r21, 0
    ctx->gpr[21] = (u32)(s32)(0);

label_801B8A1C:
    ctx->pc = 0x801B8A1Cu;
    ctx->downcount -= 2;
    // 801B8A1C: fmadds f8, f24, f18, f13
    if (!ppc_fp_available_inline(ctx, 0x801B8A1Cu)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[24], ctx->fpr[18], ctx->fpr[13], true, false, false, &result))
            ctx->fpr[8] = ctx->ps1[8] = result;
    }

label_801B8A20:
    // 801B8A20: bc    5, 6, 0x801B8A28
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x02000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B8A28;
        }
    }

label_801B8A24:
    ctx->downcount -= 1;
    // 801B8A24: li      r20, 0
    ctx->gpr[20] = (u32)(s32)(0);

label_801B8A28:
    ctx->pc = 0x801B8A28u;
    ctx->downcount -= 3;
    // 801B8A28: stfsx    f8, r6, r17
    if (!ppc_fp_available_inline(ctx, 0x801B8A28u)) return;
    {
        u32 ea = ctx->gpr[6] + ctx->gpr[17];
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[8]));
    }

label_801B8A2C:
    // 801B8A2C: addi    r17, r17, 4
    ctx->gpr[17] = ctx->gpr[17] + (u32)(s32)(4);

label_801B8A30:
    // 801B8A30: bc    5, 22, 0x801B8A38
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x00000200u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B8A38;
        }
    }

label_801B8A34:
    ctx->downcount -= 1;
    // 801B8A34: li      r19, 0
    ctx->gpr[19] = (u32)(s32)(0);

label_801B8A38:
    ctx->pc = 0x801B8A38u;
    ctx->downcount -= 4;
    // 801B8A38: lfsx    f18, r6, r16
    if (!ppc_fp_available_inline(ctx, 0x801B8A38u)) return;
    {
        u32 ea = ctx->gpr[6] + ctx->gpr[16];
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[18] = value;
        ctx->ps1[18] = value;
    }

label_801B8A3C:
    // 801B8A3C: addi    r16, r16, 4
    ctx->gpr[16] = ctx->gpr[16] + (u32)(s32)(4);

label_801B8A40:
    // 801B8A40: cmpw    r17, r23
    {
        s32 val_a = (s32)(ctx->gpr[17]);
        s32 val_b = (s32)(ctx->gpr[23]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801B8A44:
    // 801B8A44: bc    5, 26, 0x801B8A4C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x00000020u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B8A4C;
        }
    }

label_801B8A48:
    ctx->downcount -= 1;
    // 801B8A48: li      r18, 0
    ctx->gpr[18] = (u32)(s32)(0);

label_801B8A4C:
    ctx->pc = 0x801B8A4Cu;
    ctx->downcount -= 5;
    // 801B8A4C: fadds   f14, f14, f18
    if (!ppc_fp_available_inline(ctx, 0x801B8A4Cu)) return;
    ppc_fadds(ctx, 14, 14, 18);

label_801B8A50:
    // 801B8A50: cmpw    cr1, r16, r23
    {
        s32 val_a = (s32)(ctx->gpr[16]);
        s32 val_b = (s32)(ctx->gpr[23]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 24)) | (cr_bits << 24);
    }

label_801B8A54:
    ctx->pc = 0x801B8A54u;
    // 801B8A54: lwz     r26, 12(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(12);
        ctx->gpr[26] = mem_read32(ctx, ea);
    }

label_801B8A58:
    ctx->pc = 0x801B8A58u;
    // 801B8A58: fmadds f9, f2, f19, f14
    if (!ppc_fp_available_inline(ctx, 0x801B8A58u)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[2], ctx->fpr[19], ctx->fpr[14], true, false, false, &result))
            ctx->fpr[9] = ctx->ps1[9] = result;
    }

label_801B8A5C:
    // 801B8A5C: bc    5, 2, 0x801B8A64
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B8A64;
        }
    }

label_801B8A60:
    ctx->downcount -= 1;
    // 801B8A60: li      r17, 0
    ctx->gpr[17] = (u32)(s32)(0);

label_801B8A64:
    ctx->downcount -= 1;
    // 801B8A64: bc    5, 6, 0x801B8A6C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x02000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B8A6C;
        }
    }

label_801B8A68:
    ctx->downcount -= 1;
    // 801B8A68: li      r16, 0
    ctx->gpr[16] = (u32)(s32)(0);

label_801B8A6C:
    ctx->downcount -= 11;
    // 801B8A6C: xoris   r29, r29, 0x8000
    ctx->gpr[29] = ctx->gpr[29] ^ (0x8000u << 16);

label_801B8A70:
    ctx->pc = 0x801B8A70u;
    // 801B8A70: stfsx    f9, r26, r12
    if (!ppc_fp_available_inline(ctx, 0x801B8A70u)) return;
    {
        u32 ea = ctx->gpr[26] + ctx->gpr[12];
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[9]));
    }

label_801B8A74:
    ctx->pc = 0x801B8A74u;
    // 801B8A74: fnmsubs f14, f2, f9, f19
    if (!ppc_fp_available_inline(ctx, 0x801B8A74u)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[2], ctx->fpr[9], ctx->fpr[19], true, true, true, &result))
            ctx->fpr[14] = ctx->ps1[14] = result;
    }

label_801B8A78:
    // 801B8A78: addi    r12, r12, 4
    ctx->gpr[12] = ctx->gpr[12] + (u32)(s32)(4);

label_801B8A7C:
    ctx->pc = 0x801B8A7Cu;
    // 801B8A7C: lfsx    f19, r26, r11
    if (!ppc_fp_available_inline(ctx, 0x801B8A7Cu)) return;
    {
        u32 ea = ctx->gpr[26] + ctx->gpr[11];
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[19] = value;
        ctx->ps1[19] = value;
    }

label_801B8A80:
    // 801B8A80: cmpw    cr5, r12, r15
    {
        s32 val_a = (s32)(ctx->gpr[12]);
        s32 val_b = (s32)(ctx->gpr[15]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 8)) | (cr_bits << 8);
    }

label_801B8A84:
    // 801B8A84: addi    r11, r11, 4
    ctx->gpr[11] = ctx->gpr[11] + (u32)(s32)(4);

label_801B8A88:
    ctx->pc = 0x801B8A88u;
    // 801B8A88: lwz     r26, 32(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(32);
        ctx->gpr[26] = mem_read32(ctx, ea);
    }

label_801B8A8C:
    // 801B8A8C: cmpw    cr6, r11, r15
    {
        s32 val_a = (s32)(ctx->gpr[11]);
        s32 val_b = (s32)(ctx->gpr[15]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 4)) | (cr_bits << 4);
    }

label_801B8A90:
    ctx->pc = 0x801B8A90u;
    // 801B8A90: fmadds f8, f2, f20, f14
    if (!ppc_fp_available_inline(ctx, 0x801B8A90u)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[2], ctx->fpr[20], ctx->fpr[14], true, false, false, &result))
            ctx->fpr[8] = ctx->ps1[8] = result;
    }

label_801B8A94:
    // 801B8A94: bc    5, 22, 0x801B8A9C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x00000200u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B8A9C;
        }
    }

label_801B8A98:
    ctx->downcount -= 1;
    // 801B8A98: li      r12, 0
    ctx->gpr[12] = (u32)(s32)(0);

label_801B8A9C:
    ctx->pc = 0x801B8A9Cu;
    ctx->downcount -= 5;
    // 801B8A9C: stw     r29, 92(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(92);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_801B8AA0:
    ctx->pc = 0x801B8AA0u;
    // 801B8AA0: stfsx    f8, r26, r10
    if (!ppc_fp_available_inline(ctx, 0x801B8AA0u)) return;
    {
        u32 ea = ctx->gpr[26] + ctx->gpr[10];
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[8]));
    }

label_801B8AA4:
    ctx->pc = 0x801B8AA4u;
    // 801B8AA4: fnmsubs f14, f2, f8, f20
    if (!ppc_fp_available_inline(ctx, 0x801B8AA4u)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[2], ctx->fpr[8], ctx->fpr[20], true, true, true, &result))
            ctx->fpr[14] = ctx->ps1[14] = result;
    }

label_801B8AA8:
    // 801B8AA8: addi    r10, r10, 4
    ctx->gpr[10] = ctx->gpr[10] + (u32)(s32)(4);

label_801B8AAC:
    // 801B8AAC: bc    5, 26, 0x801B8AB4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x00000020u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B8AB4;
        }
    }

label_801B8AB0:
    ctx->downcount -= 1;
    // 801B8AB0: li      r11, 0
    ctx->gpr[11] = (u32)(s32)(0);

label_801B8AB4:
    ctx->pc = 0x801B8AB4u;
    ctx->downcount -= 8;
    // 801B8AB4: lfsx    f20, r26, r9
    if (!ppc_fp_available_inline(ctx, 0x801B8AB4u)) return;
    {
        u32 ea = ctx->gpr[26] + ctx->gpr[9];
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[20] = value;
        ctx->ps1[20] = value;
    }

label_801B8AB8:
    // 801B8AB8: cmpw    r10, r14
    {
        s32 val_a = (s32)(ctx->gpr[10]);
        s32 val_b = (s32)(ctx->gpr[14]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801B8ABC:
    ctx->pc = 0x801B8ABCu;
    // 801B8ABC: fmuls   f14, f14, f6
    if (!ppc_fp_available_inline(ctx, 0x801B8ABCu)) return;
    ppc_fmuls(ctx, 14, 14, 6);

label_801B8AC0:
    // 801B8AC0: addi    r9, r9, 4
    ctx->gpr[9] = ctx->gpr[9] + (u32)(s32)(4);

label_801B8AC4:
    // 801B8AC4: cmpw    cr1, r9, r14
    {
        s32 val_a = (s32)(ctx->gpr[9]);
        s32 val_b = (s32)(ctx->gpr[14]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 24)) | (cr_bits << 24);
    }

label_801B8AC8:
    ctx->pc = 0x801B8AC8u;
    // 801B8AC8: lfd     f10, 88(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B8AC8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(88);
        ctx->fpr[10] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801B8ACC:
    ctx->pc = 0x801B8ACCu;
    // 801B8ACC: fmadds f14, f15, f25, f14
    if (!ppc_fp_available_inline(ctx, 0x801B8ACCu)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[15], ctx->fpr[25], ctx->fpr[14], true, false, false, &result))
            ctx->fpr[14] = ctx->ps1[14] = result;
    }

label_801B8AD0:
    // 801B8AD0: bc    5, 2, 0x801B8AD8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B8AD8;
        }
    }

label_801B8AD4:
    ctx->downcount -= 1;
    // 801B8AD4: li      r10, 0
    ctx->gpr[10] = (u32)(s32)(0);

label_801B8AD8:
    ctx->pc = 0x801B8AD8u;
    ctx->downcount -= 4;
    // 801B8AD8: lwz     r26, 52(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(52);
        ctx->gpr[26] = mem_read32(ctx, ea);
    }

label_801B8ADC:
    ctx->pc = 0x801B8ADCu;
    // 801B8ADC: fmadds f9, f2, f21, f14
    if (!ppc_fp_available_inline(ctx, 0x801B8ADCu)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[2], ctx->fpr[21], ctx->fpr[14], true, false, false, &result))
            ctx->fpr[9] = ctx->ps1[9] = result;
    }

label_801B8AE0:
    ctx->pc = 0x801B8AE0u;
    // 801B8AE0: fmr    f25, f14
    if (!ppc_fp_available_inline(ctx, 0x801B8AE0u)) return;
    ctx->fpr[25] = ctx->fpr[14];

label_801B8AE4:
    // 801B8AE4: bc    5, 6, 0x801B8AEC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x02000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B8AEC;
        }
    }

label_801B8AE8:
    ctx->downcount -= 1;
    // 801B8AE8: li      r9, 0
    ctx->gpr[9] = (u32)(s32)(0);

label_801B8AEC:
    ctx->pc = 0x801B8AECu;
    ctx->downcount -= 12;
    // 801B8AEC: stfsx    f9, r26, r8
    if (!ppc_fp_available_inline(ctx, 0x801B8AECu)) return;
    {
        u32 ea = ctx->gpr[26] + ctx->gpr[8];
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[9]));
    }

label_801B8AF0:
    ctx->pc = 0x801B8AF0u;
    // 801B8AF0: fnmsubs f14, f2, f9, f21
    if (!ppc_fp_available_inline(ctx, 0x801B8AF0u)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[2], ctx->fpr[9], ctx->fpr[21], true, true, true, &result))
            ctx->fpr[14] = ctx->ps1[14] = result;
    }

label_801B8AF4:
    ctx->pc = 0x801B8AF4u;
    // 801B8AF4: lwz     r31, 48(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(48);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_801B8AF8:
    ctx->pc = 0x801B8AF8u;
    // 801B8AF8: fmuls   f8, f4, f12
    if (!ppc_fp_available_inline(ctx, 0x801B8AF8u)) return;
    ppc_fmuls(ctx, 8, 4, 12);

label_801B8AFC:
    ctx->pc = 0x801B8AFCu;
    // 801B8AFC: lfsx    f21, r26, r7
    if (!ppc_fp_available_inline(ctx, 0x801B8AFCu)) return;
    {
        u32 ea = ctx->gpr[26] + ctx->gpr[7];
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[21] = value;
        ctx->ps1[21] = value;
    }

label_801B8B00:
    // 801B8B00: addi    r8, r8, 4
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(4);

label_801B8B04:
    // 801B8B04: addi    r7, r7, 4
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(4);

label_801B8B08:
    ctx->pc = 0x801B8B08u;
    // 801B8B08: fmadds f14, f3, f14, f8
    if (!ppc_fp_available_inline(ctx, 0x801B8B08u)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[3], ctx->fpr[14], ctx->fpr[8], true, false, false, &result))
            ctx->fpr[14] = ctx->ps1[14] = result;
    }

label_801B8B0C:
    // 801B8B0C: cmpw    cr5, r8, r31
    {
        s32 val_a = (s32)(ctx->gpr[8]);
        s32 val_b = (s32)(ctx->gpr[31]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 8)) | (cr_bits << 8);
    }

label_801B8B10:
    // 801B8B10: cmpw    cr6, r7, r31
    {
        s32 val_a = (s32)(ctx->gpr[7]);
        s32 val_b = (s32)(ctx->gpr[31]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 4)) | (cr_bits << 4);
    }

label_801B8B14:
    ctx->pc = 0x801B8B14u;
    // 801B8B14: fctiwz    f14, f14
    if (!ppc_fp_available_inline(ctx, 0x801B8B14u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[14], true, &result)) ctx->fpr[14] = dolrecomp_f64_from_bits(result); }

label_801B8B18:
    // 801B8B18: bc    5, 22, 0x801B8B20
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x00000200u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B8B20;
        }
    }

label_801B8B1C:
    ctx->downcount -= 1;
    // 801B8B1C: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_801B8B20:
    ctx->downcount -= 1;
    // 801B8B20: bc    5, 26, 0x801B8B28
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x00000020u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B8B28;
        }
    }

label_801B8B24:
    ctx->downcount -= 1;
    // 801B8B24: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_801B8B28:
    ctx->downcount -= 4;
    // 801B8B28: li      r31, -4
    ctx->gpr[31] = (u32)(s32)(-4);

label_801B8B2C:
    ctx->pc = 0x801B8B2Cu;
    // 801B8B2C: fsubs   f12, f10, f5
    if (!ppc_fp_available_inline(ctx, 0x801B8B2Cu)) return;
    ppc_fsubs(ctx, 12, 10, 5);

label_801B8B30:
    ctx->pc = 0x801B8B30u;
    // 801B8B30: stfiwx    f14, r3, r31
    if (!ppc_fp_available_inline(ctx, 0x801B8B30u)) return;
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[31];
        mem_write32(ctx, ea, (u32)dolrecomp_f64_to_bits(ctx->fpr[14]));
    }

label_801B8B34:
    // 801B8B34: bc    16, 0, 0x801B89A0
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B89A0u;
                return;
            }
            goto label_801B89A0;
        }
    }

label_801B8B38:
    ctx->pc = 0x801B8B38u;
    ctx->downcount -= 2;
    // 801B8B38: fmr    f13, f12
    if (!ppc_fp_available_inline(ctx, 0x801B8B38u)) return;
    ctx->fpr[13] = ctx->fpr[12];

label_801B8B3C:
    ctx->pc = 0x801B8B3Cu;
    // 801B8B3C: bc    12, 30, 0x801B8B68
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x00000002u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801B8B68;
        }
    }

label_801B8B40:
    ctx->pc = 0x801B8B40u;
    ctx->downcount -= 8;
    // 801B8B40: lwz     r30, 428(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(428);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_801B8B44:
    ctx->pc = 0x801B8B44u;
    // 801B8B44: lwz     r29, 440(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(440);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_801B8B48:
    ctx->pc = 0x801B8B48u;
    // 801B8B48: add   r31, r22, r30
    {
        u32 a = ctx->gpr[22];
        u32 b = ctx->gpr[30];
        u32 res = a + b;
        ctx->gpr[31] = res;
    }

label_801B8B4C:
    ctx->pc = 0x801B8B4Cu;
    // 801B8B4C: addi    r29, r29, 4
    ctx->gpr[29] = ctx->gpr[29] + (u32)(s32)(4);

label_801B8B50:
    ctx->pc = 0x801B8B50u;
    // 801B8B50: lfs     f13, -4(r29)
    if (!ppc_fp_available_inline(ctx, 0x801B8B50u)) return;
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-4);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[13] = value;
        ctx->ps1[13] = value;
    }

label_801B8B54:
    ctx->pc = 0x801B8B54u;
    // 801B8B54: cmpw    r29, r31
    {
        s32 val_a = (s32)(ctx->gpr[29]);
        s32 val_b = (s32)(ctx->gpr[31]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801B8B58:
    ctx->pc = 0x801B8B58u;
    // 801B8B58: stfs     f12, -4(r29)
    if (!ppc_fp_available_inline(ctx, 0x801B8B58u)) return;
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(-4);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[12]));
    }

label_801B8B5C:
    ctx->pc = 0x801B8B5Cu;
    // 801B8B5C: bc    5, 2, 0x801B8B64
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B8B64;
        }
    }

label_801B8B60:
    ctx->pc = 0x801B8B60u;
    ctx->downcount -= 1;
    // 801B8B60: or   r29, r30, r30
    {
        ctx->gpr[29] = ctx->gpr[30] | ctx->gpr[30];
    }

label_801B8B64:
    ctx->pc = 0x801B8B64u;
    ctx->downcount -= 1;
    // 801B8B64: stw     r29, 440(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(440);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_801B8B68:
    ctx->pc = 0x801B8B68u;
    ctx->downcount -= 17;
    // 801B8B68: fmadds f8, f22, f16, f13
    if (!ppc_fp_available_inline(ctx, 0x801B8B68u)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[22], ctx->fpr[16], ctx->fpr[13], true, false, false, &result))
            ctx->fpr[8] = ctx->ps1[8] = result;
    }

label_801B8B6C:
    ctx->pc = 0x801B8B6Cu;
    // 801B8B6C: fmadds f9, f23, f17, f13
    if (!ppc_fp_available_inline(ctx, 0x801B8B6Cu)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[23], ctx->fpr[17], ctx->fpr[13], true, false, false, &result))
            ctx->fpr[9] = ctx->ps1[9] = result;
    }

label_801B8B70:
    ctx->pc = 0x801B8B70u;
    // 801B8B70: stfsx    f8, r4, r21
    if (!ppc_fp_available_inline(ctx, 0x801B8B70u)) return;
    {
        u32 ea = ctx->gpr[4] + ctx->gpr[21];
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[8]));
    }

label_801B8B74:
    ctx->pc = 0x801B8B74u;
    // 801B8B74: addi    r21, r21, 4
    ctx->gpr[21] = ctx->gpr[21] + (u32)(s32)(4);

label_801B8B78:
    ctx->pc = 0x801B8B78u;
    // 801B8B78: stfsx    f9, r5, r19
    if (!ppc_fp_available_inline(ctx, 0x801B8B78u)) return;
    {
        u32 ea = ctx->gpr[5] + ctx->gpr[19];
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[9]));
    }

label_801B8B7C:
    ctx->pc = 0x801B8B7Cu;
    // 801B8B7C: lfsx    f14, r4, r20
    if (!ppc_fp_available_inline(ctx, 0x801B8B7Cu)) return;
    {
        u32 ea = ctx->gpr[4] + ctx->gpr[20];
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[14] = value;
        ctx->ps1[14] = value;
    }

label_801B8B80:
    ctx->pc = 0x801B8B80u;
    // 801B8B80: addi    r20, r20, 4
    ctx->gpr[20] = ctx->gpr[20] + (u32)(s32)(4);

label_801B8B84:
    ctx->pc = 0x801B8B84u;
    // 801B8B84: lfsx    f17, r5, r18
    if (!ppc_fp_available_inline(ctx, 0x801B8B84u)) return;
    {
        u32 ea = ctx->gpr[5] + ctx->gpr[18];
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[17] = value;
        ctx->ps1[17] = value;
    }

label_801B8B88:
    ctx->pc = 0x801B8B88u;
    // 801B8B88: cmpw    r21, r25
    {
        s32 val_a = (s32)(ctx->gpr[21]);
        s32 val_b = (s32)(ctx->gpr[25]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801B8B8C:
    ctx->pc = 0x801B8B8Cu;
    // 801B8B8C: cmpw    cr1, r20, r25
    {
        s32 val_a = (s32)(ctx->gpr[20]);
        s32 val_b = (s32)(ctx->gpr[25]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 24)) | (cr_bits << 24);
    }

label_801B8B90:
    ctx->pc = 0x801B8B90u;
    // 801B8B90: addi    r19, r19, 4
    ctx->gpr[19] = ctx->gpr[19] + (u32)(s32)(4);

label_801B8B94:
    ctx->pc = 0x801B8B94u;
    // 801B8B94: addi    r18, r18, 4
    ctx->gpr[18] = ctx->gpr[18] + (u32)(s32)(4);

label_801B8B98:
    ctx->pc = 0x801B8B98u;
    // 801B8B98: fmr    f16, f14
    if (!ppc_fp_available_inline(ctx, 0x801B8B98u)) return;
    ctx->fpr[16] = ctx->fpr[14];

label_801B8B9C:
    ctx->pc = 0x801B8B9Cu;
    // 801B8B9C: cmpw    cr5, r19, r24
    {
        s32 val_a = (s32)(ctx->gpr[19]);
        s32 val_b = (s32)(ctx->gpr[24]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 8)) | (cr_bits << 8);
    }

label_801B8BA0:
    ctx->pc = 0x801B8BA0u;
    // 801B8BA0: fadds   f14, f14, f17
    if (!ppc_fp_available_inline(ctx, 0x801B8BA0u)) return;
    ppc_fadds(ctx, 14, 14, 17);

label_801B8BA4:
    ctx->pc = 0x801B8BA4u;
    // 801B8BA4: cmpw    cr6, r18, r24
    {
        s32 val_a = (s32)(ctx->gpr[18]);
        s32 val_b = (s32)(ctx->gpr[24]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 4)) | (cr_bits << 4);
    }

label_801B8BA8:
    ctx->pc = 0x801B8BA8u;
    // 801B8BA8: bc    5, 2, 0x801B8BB0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B8BB0;
        }
    }

label_801B8BAC:
    ctx->pc = 0x801B8BACu;
    ctx->downcount -= 1;
    // 801B8BAC: li      r21, 0
    ctx->gpr[21] = (u32)(s32)(0);

label_801B8BB0:
    ctx->pc = 0x801B8BB0u;
    ctx->downcount -= 2;
    // 801B8BB0: fmadds f8, f24, f18, f13
    if (!ppc_fp_available_inline(ctx, 0x801B8BB0u)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[24], ctx->fpr[18], ctx->fpr[13], true, false, false, &result))
            ctx->fpr[8] = ctx->ps1[8] = result;
    }

label_801B8BB4:
    ctx->pc = 0x801B8BB4u;
    // 801B8BB4: bc    5, 6, 0x801B8BBC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x02000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B8BBC;
        }
    }

label_801B8BB8:
    ctx->pc = 0x801B8BB8u;
    ctx->downcount -= 1;
    // 801B8BB8: li      r20, 0
    ctx->gpr[20] = (u32)(s32)(0);

label_801B8BBC:
    ctx->pc = 0x801B8BBCu;
    ctx->downcount -= 3;
    // 801B8BBC: stfsx    f8, r6, r17
    if (!ppc_fp_available_inline(ctx, 0x801B8BBCu)) return;
    {
        u32 ea = ctx->gpr[6] + ctx->gpr[17];
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[8]));
    }

label_801B8BC0:
    ctx->pc = 0x801B8BC0u;
    // 801B8BC0: addi    r17, r17, 4
    ctx->gpr[17] = ctx->gpr[17] + (u32)(s32)(4);

label_801B8BC4:
    ctx->pc = 0x801B8BC4u;
    // 801B8BC4: bc    5, 22, 0x801B8BCC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x00000200u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B8BCC;
        }
    }

label_801B8BC8:
    ctx->pc = 0x801B8BC8u;
    ctx->downcount -= 1;
    // 801B8BC8: li      r19, 0
    ctx->gpr[19] = (u32)(s32)(0);

label_801B8BCC:
    ctx->pc = 0x801B8BCCu;
    ctx->downcount -= 4;
    // 801B8BCC: lfsx    f18, r6, r16
    if (!ppc_fp_available_inline(ctx, 0x801B8BCCu)) return;
    {
        u32 ea = ctx->gpr[6] + ctx->gpr[16];
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[18] = value;
        ctx->ps1[18] = value;
    }

label_801B8BD0:
    ctx->pc = 0x801B8BD0u;
    // 801B8BD0: addi    r16, r16, 4
    ctx->gpr[16] = ctx->gpr[16] + (u32)(s32)(4);

label_801B8BD4:
    ctx->pc = 0x801B8BD4u;
    // 801B8BD4: cmpw    r17, r23
    {
        s32 val_a = (s32)(ctx->gpr[17]);
        s32 val_b = (s32)(ctx->gpr[23]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801B8BD8:
    ctx->pc = 0x801B8BD8u;
    // 801B8BD8: bc    5, 26, 0x801B8BE0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x00000020u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B8BE0;
        }
    }

label_801B8BDC:
    ctx->pc = 0x801B8BDCu;
    ctx->downcount -= 1;
    // 801B8BDC: li      r18, 0
    ctx->gpr[18] = (u32)(s32)(0);

label_801B8BE0:
    ctx->pc = 0x801B8BE0u;
    ctx->downcount -= 5;
    // 801B8BE0: fadds   f14, f14, f18
    if (!ppc_fp_available_inline(ctx, 0x801B8BE0u)) return;
    ppc_fadds(ctx, 14, 14, 18);

label_801B8BE4:
    ctx->pc = 0x801B8BE4u;
    // 801B8BE4: cmpw    cr1, r16, r23
    {
        s32 val_a = (s32)(ctx->gpr[16]);
        s32 val_b = (s32)(ctx->gpr[23]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 24)) | (cr_bits << 24);
    }

label_801B8BE8:
    ctx->pc = 0x801B8BE8u;
    // 801B8BE8: lwz     r26, 12(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(12);
        ctx->gpr[26] = mem_read32(ctx, ea);
    }

label_801B8BEC:
    ctx->pc = 0x801B8BECu;
    // 801B8BEC: fmadds f9, f2, f19, f14
    if (!ppc_fp_available_inline(ctx, 0x801B8BECu)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[2], ctx->fpr[19], ctx->fpr[14], true, false, false, &result))
            ctx->fpr[9] = ctx->ps1[9] = result;
    }

label_801B8BF0:
    ctx->pc = 0x801B8BF0u;
    // 801B8BF0: bc    5, 2, 0x801B8BF8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B8BF8;
        }
    }

label_801B8BF4:
    ctx->pc = 0x801B8BF4u;
    ctx->downcount -= 1;
    // 801B8BF4: li      r17, 0
    ctx->gpr[17] = (u32)(s32)(0);

label_801B8BF8:
    ctx->pc = 0x801B8BF8u;
    ctx->downcount -= 1;
    // 801B8BF8: bc    5, 6, 0x801B8C00
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x02000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B8C00;
        }
    }

label_801B8BFC:
    ctx->pc = 0x801B8BFCu;
    ctx->downcount -= 1;
    // 801B8BFC: li      r16, 0
    ctx->gpr[16] = (u32)(s32)(0);

label_801B8C00:
    ctx->pc = 0x801B8C00u;
    ctx->downcount -= 10;
    // 801B8C00: stfsx    f9, r26, r12
    if (!ppc_fp_available_inline(ctx, 0x801B8C00u)) return;
    {
        u32 ea = ctx->gpr[26] + ctx->gpr[12];
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[9]));
    }

label_801B8C04:
    ctx->pc = 0x801B8C04u;
    // 801B8C04: fnmsubs f14, f2, f9, f19
    if (!ppc_fp_available_inline(ctx, 0x801B8C04u)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[2], ctx->fpr[9], ctx->fpr[19], true, true, true, &result))
            ctx->fpr[14] = ctx->ps1[14] = result;
    }

label_801B8C08:
    ctx->pc = 0x801B8C08u;
    // 801B8C08: addi    r12, r12, 4
    ctx->gpr[12] = ctx->gpr[12] + (u32)(s32)(4);

label_801B8C0C:
    ctx->pc = 0x801B8C0Cu;
    // 801B8C0C: lfsx    f19, r26, r11
    if (!ppc_fp_available_inline(ctx, 0x801B8C0Cu)) return;
    {
        u32 ea = ctx->gpr[26] + ctx->gpr[11];
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[19] = value;
        ctx->ps1[19] = value;
    }

label_801B8C10:
    ctx->pc = 0x801B8C10u;
    // 801B8C10: cmpw    cr5, r12, r15
    {
        s32 val_a = (s32)(ctx->gpr[12]);
        s32 val_b = (s32)(ctx->gpr[15]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 8)) | (cr_bits << 8);
    }

label_801B8C14:
    ctx->pc = 0x801B8C14u;
    // 801B8C14: addi    r11, r11, 4
    ctx->gpr[11] = ctx->gpr[11] + (u32)(s32)(4);

label_801B8C18:
    ctx->pc = 0x801B8C18u;
    // 801B8C18: lwz     r26, 32(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(32);
        ctx->gpr[26] = mem_read32(ctx, ea);
    }

label_801B8C1C:
    ctx->pc = 0x801B8C1Cu;
    // 801B8C1C: cmpw    cr6, r11, r15
    {
        s32 val_a = (s32)(ctx->gpr[11]);
        s32 val_b = (s32)(ctx->gpr[15]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 4)) | (cr_bits << 4);
    }

label_801B8C20:
    ctx->pc = 0x801B8C20u;
    // 801B8C20: fmadds f8, f2, f20, f14
    if (!ppc_fp_available_inline(ctx, 0x801B8C20u)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[2], ctx->fpr[20], ctx->fpr[14], true, false, false, &result))
            ctx->fpr[8] = ctx->ps1[8] = result;
    }

label_801B8C24:
    ctx->pc = 0x801B8C24u;
    // 801B8C24: bc    5, 22, 0x801B8C2C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x00000200u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B8C2C;
        }
    }

label_801B8C28:
    ctx->pc = 0x801B8C28u;
    ctx->downcount -= 1;
    // 801B8C28: li      r12, 0
    ctx->gpr[12] = (u32)(s32)(0);

label_801B8C2C:
    ctx->pc = 0x801B8C2Cu;
    ctx->downcount -= 4;
    // 801B8C2C: stfsx    f8, r26, r10
    if (!ppc_fp_available_inline(ctx, 0x801B8C2Cu)) return;
    {
        u32 ea = ctx->gpr[26] + ctx->gpr[10];
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[8]));
    }

label_801B8C30:
    ctx->pc = 0x801B8C30u;
    // 801B8C30: fnmsubs f14, f2, f8, f20
    if (!ppc_fp_available_inline(ctx, 0x801B8C30u)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[2], ctx->fpr[8], ctx->fpr[20], true, true, true, &result))
            ctx->fpr[14] = ctx->ps1[14] = result;
    }

label_801B8C34:
    ctx->pc = 0x801B8C34u;
    // 801B8C34: addi    r10, r10, 4
    ctx->gpr[10] = ctx->gpr[10] + (u32)(s32)(4);

label_801B8C38:
    ctx->pc = 0x801B8C38u;
    // 801B8C38: bc    5, 26, 0x801B8C40
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x00000020u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B8C40;
        }
    }

label_801B8C3C:
    ctx->pc = 0x801B8C3Cu;
    ctx->downcount -= 1;
    // 801B8C3C: li      r11, 0
    ctx->gpr[11] = (u32)(s32)(0);

label_801B8C40:
    ctx->pc = 0x801B8C40u;
    ctx->downcount -= 7;
    // 801B8C40: lfsx    f20, r26, r9
    if (!ppc_fp_available_inline(ctx, 0x801B8C40u)) return;
    {
        u32 ea = ctx->gpr[26] + ctx->gpr[9];
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[20] = value;
        ctx->ps1[20] = value;
    }

label_801B8C44:
    ctx->pc = 0x801B8C44u;
    // 801B8C44: cmpw    r10, r14
    {
        s32 val_a = (s32)(ctx->gpr[10]);
        s32 val_b = (s32)(ctx->gpr[14]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801B8C48:
    ctx->pc = 0x801B8C48u;
    // 801B8C48: fmuls   f14, f14, f6
    if (!ppc_fp_available_inline(ctx, 0x801B8C48u)) return;
    ppc_fmuls(ctx, 14, 14, 6);

label_801B8C4C:
    ctx->pc = 0x801B8C4Cu;
    // 801B8C4C: addi    r9, r9, 4
    ctx->gpr[9] = ctx->gpr[9] + (u32)(s32)(4);

label_801B8C50:
    ctx->pc = 0x801B8C50u;
    // 801B8C50: cmpw    cr1, r9, r14
    {
        s32 val_a = (s32)(ctx->gpr[9]);
        s32 val_b = (s32)(ctx->gpr[14]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 24)) | (cr_bits << 24);
    }

label_801B8C54:
    ctx->pc = 0x801B8C54u;
    // 801B8C54: fmadds f14, f15, f25, f14
    if (!ppc_fp_available_inline(ctx, 0x801B8C54u)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[15], ctx->fpr[25], ctx->fpr[14], true, false, false, &result))
            ctx->fpr[14] = ctx->ps1[14] = result;
    }

label_801B8C58:
    ctx->pc = 0x801B8C58u;
    // 801B8C58: bc    5, 2, 0x801B8C60
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B8C60;
        }
    }

label_801B8C5C:
    ctx->pc = 0x801B8C5Cu;
    ctx->downcount -= 1;
    // 801B8C5C: li      r10, 0
    ctx->gpr[10] = (u32)(s32)(0);

label_801B8C60:
    ctx->pc = 0x801B8C60u;
    ctx->downcount -= 6;
    // 801B8C60: lwz     r26, 52(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(52);
        ctx->gpr[26] = mem_read32(ctx, ea);
    }

label_801B8C64:
    ctx->pc = 0x801B8C64u;
    // 801B8C64: lwz     r5, 80(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(80);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_801B8C68:
    ctx->pc = 0x801B8C68u;
    // 801B8C68: lwz     r4, 84(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(84);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801B8C6C:
    ctx->pc = 0x801B8C6Cu;
    // 801B8C6C: fmadds f9, f2, f21, f14
    if (!ppc_fp_available_inline(ctx, 0x801B8C6Cu)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[2], ctx->fpr[21], ctx->fpr[14], true, false, false, &result))
            ctx->fpr[9] = ctx->ps1[9] = result;
    }

label_801B8C70:
    ctx->pc = 0x801B8C70u;
    // 801B8C70: fmr    f25, f14
    if (!ppc_fp_available_inline(ctx, 0x801B8C70u)) return;
    ctx->fpr[25] = ctx->fpr[14];

label_801B8C74:
    ctx->pc = 0x801B8C74u;
    // 801B8C74: bc    5, 6, 0x801B8C7C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x02000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B8C7C;
        }
    }

label_801B8C78:
    ctx->pc = 0x801B8C78u;
    ctx->downcount -= 1;
    // 801B8C78: li      r9, 0
    ctx->gpr[9] = (u32)(s32)(0);

label_801B8C7C:
    ctx->pc = 0x801B8C7Cu;
    ctx->downcount -= 12;
    // 801B8C7C: stfsx    f9, r26, r8
    if (!ppc_fp_available_inline(ctx, 0x801B8C7Cu)) return;
    {
        u32 ea = ctx->gpr[26] + ctx->gpr[8];
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[9]));
    }

label_801B8C80:
    ctx->pc = 0x801B8C80u;
    // 801B8C80: fnmsubs f14, f2, f9, f21
    if (!ppc_fp_available_inline(ctx, 0x801B8C80u)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[2], ctx->fpr[9], ctx->fpr[21], true, true, true, &result))
            ctx->fpr[14] = ctx->ps1[14] = result;
    }

label_801B8C84:
    ctx->pc = 0x801B8C84u;
    // 801B8C84: lwz     r29, 48(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(48);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_801B8C88:
    ctx->pc = 0x801B8C88u;
    // 801B8C88: fmuls   f8, f4, f12
    if (!ppc_fp_available_inline(ctx, 0x801B8C88u)) return;
    ppc_fmuls(ctx, 8, 4, 12);

label_801B8C8C:
    ctx->pc = 0x801B8C8Cu;
    // 801B8C8C: lfsx    f21, r26, r7
    if (!ppc_fp_available_inline(ctx, 0x801B8C8Cu)) return;
    {
        u32 ea = ctx->gpr[26] + ctx->gpr[7];
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[21] = value;
        ctx->ps1[21] = value;
    }

label_801B8C90:
    ctx->pc = 0x801B8C90u;
    // 801B8C90: addi    r8, r8, 4
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(4);

label_801B8C94:
    ctx->pc = 0x801B8C94u;
    // 801B8C94: addi    r7, r7, 4
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(4);

label_801B8C98:
    ctx->pc = 0x801B8C98u;
    // 801B8C98: fmadds f14, f3, f14, f8
    if (!ppc_fp_available_inline(ctx, 0x801B8C98u)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[3], ctx->fpr[14], ctx->fpr[8], true, false, false, &result))
            ctx->fpr[14] = ctx->ps1[14] = result;
    }

label_801B8C9C:
    ctx->pc = 0x801B8C9Cu;
    // 801B8C9C: cmpw    cr5, r8, r29
    {
        s32 val_a = (s32)(ctx->gpr[8]);
        s32 val_b = (s32)(ctx->gpr[29]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 8)) | (cr_bits << 8);
    }

label_801B8CA0:
    ctx->pc = 0x801B8CA0u;
    // 801B8CA0: cmpw    cr6, r7, r29
    {
        s32 val_a = (s32)(ctx->gpr[7]);
        s32 val_b = (s32)(ctx->gpr[29]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 4)) | (cr_bits << 4);
    }

label_801B8CA4:
    ctx->pc = 0x801B8CA4u;
    // 801B8CA4: fctiwz    f14, f14
    if (!ppc_fp_available_inline(ctx, 0x801B8CA4u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[14], true, &result)) ctx->fpr[14] = dolrecomp_f64_from_bits(result); }

label_801B8CA8:
    ctx->pc = 0x801B8CA8u;
    // 801B8CA8: bc    5, 22, 0x801B8CB0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x00000200u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B8CB0;
        }
    }

label_801B8CAC:
    ctx->pc = 0x801B8CACu;
    ctx->downcount -= 1;
    // 801B8CAC: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_801B8CB0:
    ctx->pc = 0x801B8CB0u;
    ctx->downcount -= 1;
    // 801B8CB0: bc    5, 26, 0x801B8CB8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x00000020u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B8CB8;
        }
    }

label_801B8CB4:
    ctx->pc = 0x801B8CB4u;
    ctx->downcount -= 1;
    // 801B8CB4: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_801B8CB8:
    ctx->pc = 0x801B8CB8u;
    ctx->downcount -= 54;
    // 801B8CB8: rlwinm r30, r5, 1, 0, 30
    {
        ctx->gpr[30] = dolrecomp_rotl32(ctx->gpr[5], 1u) & 0xFFFFFFFEu;
    }

label_801B8CBC:
    ctx->pc = 0x801B8CBCu;
    // 801B8CBC: add   r30, r30, r5
    {
        u32 a = ctx->gpr[30];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[30] = res;
    }

label_801B8CC0:
    ctx->pc = 0x801B8CC0u;
    // 801B8CC0: mulli   r31, r30, 20
    ctx->gpr[31] = (u32)((s64)(s32)ctx->gpr[30] * (s64)(s32)20);

label_801B8CC4:
    ctx->pc = 0x801B8CC4u;
    // 801B8CC4: stfiwx    f14, r0, r3
    if (!ppc_fp_available_inline(ctx, 0x801B8CC4u)) return;
    {
        u32 ea = ctx->gpr[3];
        mem_write32(ctx, ea, (u32)dolrecomp_f64_to_bits(ctx->fpr[14]));
    }

label_801B8CC8:
    ctx->pc = 0x801B8CC8u;
    // 801B8CC8: addi    r29, r4, 180
    ctx->gpr[29] = ctx->gpr[4] + (u32)(s32)(180);

label_801B8CCC:
    ctx->pc = 0x801B8CCCu;
    // 801B8CCC: add   r29, r29, r31
    {
        u32 a = ctx->gpr[29];
        u32 b = ctx->gpr[31];
        u32 res = a + b;
        ctx->gpr[29] = res;
    }

label_801B8CD0:
    ctx->pc = 0x801B8CD0u;
    // 801B8CD0: stw     r21, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[21]);
    }

label_801B8CD4:
    ctx->pc = 0x801B8CD4u;
    // 801B8CD4: stw     r20, 4(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[20]);
    }

label_801B8CD8:
    ctx->pc = 0x801B8CD8u;
    // 801B8CD8: stw     r19, 20(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[19]);
    }

label_801B8CDC:
    ctx->pc = 0x801B8CDCu;
    // 801B8CDC: stw     r18, 24(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[18]);
    }

label_801B8CE0:
    ctx->pc = 0x801B8CE0u;
    // 801B8CE0: stw     r17, 40(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[17]);
    }

label_801B8CE4:
    ctx->pc = 0x801B8CE4u;
    // 801B8CE4: stw     r16, 44(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[16]);
    }

label_801B8CE8:
    ctx->pc = 0x801B8CE8u;
    // 801B8CE8: stfs     f16, 16(r29)
    if (!ppc_fp_available_inline(ctx, 0x801B8CE8u)) return;
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(16);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[16]));
    }

label_801B8CEC:
    ctx->pc = 0x801B8CECu;
    // 801B8CEC: stfs     f17, 36(r29)
    if (!ppc_fp_available_inline(ctx, 0x801B8CECu)) return;
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(36);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[17]));
    }

label_801B8CF0:
    ctx->pc = 0x801B8CF0u;
    // 801B8CF0: stfs     f18, 56(r29)
    if (!ppc_fp_available_inline(ctx, 0x801B8CF0u)) return;
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(56);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[18]));
    }

label_801B8CF4:
    ctx->pc = 0x801B8CF4u;
    // 801B8CF4: stw     r12, 0(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[12]);
    }

label_801B8CF8:
    ctx->pc = 0x801B8CF8u;
    // 801B8CF8: stw     r11, 4(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[11]);
    }

label_801B8CFC:
    ctx->pc = 0x801B8CFCu;
    // 801B8CFC: stw     r10, 20(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_801B8D00:
    ctx->pc = 0x801B8D00u;
    // 801B8D00: stw     r9, 24(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[9]);
    }

label_801B8D04:
    ctx->pc = 0x801B8D04u;
    // 801B8D04: stw     r8, 40(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_801B8D08:
    ctx->pc = 0x801B8D08u;
    // 801B8D08: stw     r7, 44(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_801B8D0C:
    ctx->pc = 0x801B8D0Cu;
    // 801B8D0C: stfs     f19, 16(r27)
    if (!ppc_fp_available_inline(ctx, 0x801B8D0Cu)) return;
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(16);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[19]));
    }

label_801B8D10:
    ctx->pc = 0x801B8D10u;
    // 801B8D10: stfs     f20, 36(r27)
    if (!ppc_fp_available_inline(ctx, 0x801B8D10u)) return;
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(36);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[20]));
    }

label_801B8D14:
    ctx->pc = 0x801B8D14u;
    // 801B8D14: stfs     f21, 56(r27)
    if (!ppc_fp_available_inline(ctx, 0x801B8D14u)) return;
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(56);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[21]));
    }

label_801B8D18:
    ctx->pc = 0x801B8D18u;
    // 801B8D18: rlwinm r31, r5, 2, 0, 29
    {
        ctx->gpr[31] = dolrecomp_rotl32(ctx->gpr[5], 2u) & 0xFFFFFFFCu;
    }

label_801B8D1C:
    ctx->pc = 0x801B8D1Cu;
    // 801B8D1C: add   r31, r31, r4
    {
        u32 a = ctx->gpr[31];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[31] = res;
    }

label_801B8D20:
    ctx->pc = 0x801B8D20u;
    // 801B8D20: stfs     f25, 400(r31)
    if (!ppc_fp_available_inline(ctx, 0x801B8D20u)) return;
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(400);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[25]));
    }

label_801B8D24:
    ctx->pc = 0x801B8D24u;
    // 801B8D24: lfd     f14, 96(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B8D24u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(96);
        ctx->fpr[14] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801B8D28:
    ctx->pc = 0x801B8D28u;
    // 801B8D28: lfd     f15, 104(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B8D28u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ctx->fpr[15] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801B8D2C:
    ctx->pc = 0x801B8D2Cu;
    // 801B8D2C: lfd     f16, 112(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B8D2Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(112);
        ctx->fpr[16] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801B8D30:
    ctx->pc = 0x801B8D30u;
    // 801B8D30: lfd     f17, 120(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B8D30u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(120);
        ctx->fpr[17] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801B8D34:
    ctx->pc = 0x801B8D34u;
    // 801B8D34: lfd     f18, 128(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B8D34u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(128);
        ctx->fpr[18] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801B8D38:
    ctx->pc = 0x801B8D38u;
    // 801B8D38: lfd     f19, 136(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B8D38u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(136);
        ctx->fpr[19] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801B8D3C:
    ctx->pc = 0x801B8D3Cu;
    // 801B8D3C: lfd     f20, 144(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B8D3Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(144);
        ctx->fpr[20] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801B8D40:
    ctx->pc = 0x801B8D40u;
    // 801B8D40: lfd     f21, 152(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B8D40u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(152);
        ctx->fpr[21] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801B8D44:
    ctx->pc = 0x801B8D44u;
    // 801B8D44: lfd     f22, 160(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B8D44u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(160);
        ctx->fpr[22] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801B8D48:
    ctx->pc = 0x801B8D48u;
    // 801B8D48: lfd     f23, 168(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B8D48u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(168);
        ctx->fpr[23] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801B8D4C:
    ctx->pc = 0x801B8D4Cu;
    // 801B8D4C: lfd     f24, 176(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B8D4Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(176);
        ctx->fpr[24] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801B8D50:
    ctx->pc = 0x801B8D50u;
    // 801B8D50: lfd     f25, 184(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B8D50u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(184);
        ctx->fpr[25] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801B8D54:
    ctx->pc = 0x801B8D54u;
    // 801B8D54: lmw     r14, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        for (u32 r = 14; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_801B8D58:
    ctx->pc = 0x801B8D58u;
    // 801B8D58: addi    r1, r1, 192
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(192);

label_801B8D5C:
    ctx->pc = 0x801B8D5Cu;
    // 801B8D5C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B8D60:
    ctx->pc = 0x801B8D60u;
    ctx->downcount -= 23;
    // 801B8D60: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801B8D64:
    ctx->pc = 0x801B8D64u;
    // 801B8D64: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B8D68:
    ctx->pc = 0x801B8D68u;
    // 801B8D68: stwu     r1, -72(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-72);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801B8D6C:
    ctx->pc = 0x801B8D6Cu;
    // 801B8D6C: stfd     f31, 64(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B8D6Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(64);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[31]));
    }

label_801B8D70:
    ctx->pc = 0x801B8D70u;
    // 801B8D70: stfd     f30, 56(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B8D70u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(56);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[30]));
    }

label_801B8D74:
    ctx->pc = 0x801B8D74u;
    // 801B8D74: stfd     f29, 48(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B8D74u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[29]));
    }

label_801B8D78:
    ctx->pc = 0x801B8D78u;
    // 801B8D78: stmw     r27, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        for (u32 r = 27; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_801B8D7C:
    ctx->pc = 0x801B8D7Cu;
    // 801B8D7C: or   r27, r3, r3
    {
        ctx->gpr[27] = ctx->gpr[3] | ctx->gpr[3];
    }

label_801B8D80:
    ctx->pc = 0x801B8D80u;
    // 801B8D80: or   r28, r4, r4
    {
        ctx->gpr[28] = ctx->gpr[4] | ctx->gpr[4];
    }

label_801B8D84:
    ctx->pc = 0x801B8D84u;
    // 801B8D84: or   r29, r5, r5
    {
        ctx->gpr[29] = ctx->gpr[5] | ctx->gpr[5];
    }

label_801B8D88:
    ctx->pc = 0x801B8D88u;
    // 801B8D88: or   r30, r6, r6
    {
        ctx->gpr[30] = ctx->gpr[6] | ctx->gpr[6];
    }

label_801B8D8C:
    ctx->pc = 0x801B8D8Cu;
    // 801B8D8C: li      r31, 0
    ctx->gpr[31] = (u32)(s32)(0);

label_801B8D90:
    ctx->pc = 0x801B8D90u;
    // 801B8D90: b       0x801B8D94
    {
            goto label_801B8D94;
    }

label_801B8D94:
    ctx->pc = 0x801B8D94u;
    ctx->downcount -= 4;
    // 801B8D94: lfs     f30, -7056(r2)
    if (!ppc_fp_available_inline(ctx, 0x801B8D94u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-7056);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[30] = value;
        ctx->ps1[30] = value;
    }

label_801B8D98:
    ctx->pc = 0x801B8D98u;
    // 801B8D98: lfs     f31, -7108(r2)
    if (!ppc_fp_available_inline(ctx, 0x801B8D98u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-7108);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[31] = value;
        ctx->ps1[31] = value;
    }

label_801B8D9C:
    ctx->pc = 0x801B8D9Cu;
    // 801B8D9C: lfs     f29, -7112(r2)
    if (!ppc_fp_available_inline(ctx, 0x801B8D9Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-7112);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[29] = value;
        ctx->ps1[29] = value;
    }

label_801B8DA0:
    ctx->pc = 0x801B8DA0u;
    // 801B8DA0: b       0x801B8DA4
    {
            goto label_801B8DA4;
    }

label_801B8DA4:
    ctx->pc = 0x801B8DA4u;
    ctx->downcount -= 1;
    // 801B8DA4: b       0x801B8E2C
    {
            goto label_801B8E2C;
    }

label_801B8DA8:
    ctx->downcount -= 3;
    // 801B8DA8: rlwinm r0, r31, 0, 24, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[31], 0u) & 0x000000FFu;
    }

label_801B8DAC:
    // 801B8DAC: cmpwi   r0, 1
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

label_801B8DB0:
    // 801B8DB0: bc    12, 2, 0x801B8E04
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801B8E04;
        }
    }

label_801B8DB4:
    ctx->downcount -= 1;
    // 801B8DB4: bc    4, 0, 0x801B8DC4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B8DC4;
        }
    }

label_801B8DB8:
    ctx->downcount -= 2;
    // 801B8DB8: cmpwi   r0, 0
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

label_801B8DBC:
    // 801B8DBC: bc    4, 0, 0x801B8DD0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B8DD0;
        }
    }

label_801B8DC0:
    ctx->downcount -= 1;
    // 801B8DC0: b       0x801B8E28
    {
            goto label_801B8E28;
    }

label_801B8DC4:
    ctx->downcount -= 2;
    // 801B8DC4: cmpwi   r0, 3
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

label_801B8DC8:
    // 801B8DC8: bc    4, 0, 0x801B8E28
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B8E28;
        }
    }

label_801B8DCC:
    ctx->downcount -= 1;
    // 801B8DCC: b       0x801B8E18
    {
            goto label_801B8E18;
    }

label_801B8DD0:
    ctx->pc = 0x801B8DD0u;
    ctx->downcount -= 3;
    // 801B8DD0: lfs     f0, 424(r30)
    if (!ppc_fp_available_inline(ctx, 0x801B8DD0u)) return;
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(424);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_801B8DD4:
    ctx->pc = 0x801B8DD4u;
    // 801B8DD4: fcmpu   cr0, f29, f0
    if (!ppc_fp_available_inline(ctx, 0x801B8DD4u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[29], ctx->fpr[0], false);

label_801B8DD8:
    // 801B8DD8: bc    12, 2, 0x801B8DF0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801B8DF0;
        }
    }

label_801B8DDC:
    ctx->pc = 0x801B8DDCu;
    ctx->downcount -= 5;
    // 801B8DDC: fmuls   f1, f30, f0
    if (!ppc_fp_available_inline(ctx, 0x801B8DDCu)) return;
    ppc_fmuls(ctx, 1, 30, 0);

label_801B8DE0:
    // 801B8DE0: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_801B8DE4:
    // 801B8DE4: or   r4, r28, r28
    {
        ctx->gpr[4] = ctx->gpr[28] | ctx->gpr[28];
    }

label_801B8DE8:
    ctx->pc = 0x801B8DE8u;
    // 801B8DE8: fsubs   f2, f31, f1
    if (!ppc_fp_available_inline(ctx, 0x801B8DE8u)) return;
    ppc_fsubs(ctx, 2, 31, 1);

label_801B8DEC:
    // 801B8DEC: bl      0x801B86C4
    {
            ctx->lr = 0x801B8DF0u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B86C4u;
                return;
            }
            goto label_801B86C4;
    }

label_801B8DF0:
    ctx->downcount -= 4;
    // 801B8DF0: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_801B8DF4:
    // 801B8DF4: or   r4, r30, r30
    {
        ctx->gpr[4] = ctx->gpr[30] | ctx->gpr[30];
    }

label_801B8DF8:
    // 801B8DF8: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_801B8DFC:
    // 801B8DFC: bl      0x801B8854
    {
            ctx->lr = 0x801B8E00u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B8854u;
                return;
            }
            goto label_801B8854;
    }

label_801B8E00:
    ctx->downcount -= 1;
    // 801B8E00: b       0x801B8E28
    {
            goto label_801B8E28;
    }

label_801B8E04:
    ctx->downcount -= 4;
    // 801B8E04: or   r3, r28, r28
    {
        ctx->gpr[3] = ctx->gpr[28] | ctx->gpr[28];
    }

label_801B8E08:
    // 801B8E08: or   r4, r30, r30
    {
        ctx->gpr[4] = ctx->gpr[30] | ctx->gpr[30];
    }

label_801B8E0C:
    // 801B8E0C: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_801B8E10:
    // 801B8E10: bl      0x801B8854
    {
            ctx->lr = 0x801B8E14u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B8854u;
                return;
            }
            goto label_801B8854;
    }

label_801B8E14:
    ctx->downcount -= 1;
    // 801B8E14: b       0x801B8E28
    {
            goto label_801B8E28;
    }

label_801B8E18:
    ctx->downcount -= 4;
    // 801B8E18: or   r3, r29, r29
    {
        ctx->gpr[3] = ctx->gpr[29] | ctx->gpr[29];
    }

label_801B8E1C:
    // 801B8E1C: or   r4, r30, r30
    {
        ctx->gpr[4] = ctx->gpr[30] | ctx->gpr[30];
    }

label_801B8E20:
    // 801B8E20: li      r5, 2
    ctx->gpr[5] = (u32)(s32)(2);

label_801B8E24:
    // 801B8E24: bl      0x801B8854
    {
            ctx->lr = 0x801B8E28u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B8854u;
                return;
            }
            goto label_801B8854;
    }

label_801B8E28:
    ctx->downcount -= 1;
    // 801B8E28: addi    r31, r31, 1
    ctx->gpr[31] = ctx->gpr[31] + (u32)(s32)(1);

label_801B8E2C:
    ctx->downcount -= 3;
    // 801B8E2C: rlwinm r0, r31, 0, 24, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[31], 0u) & 0x000000FFu;
    }

label_801B8E30:
    // 801B8E30: cmplwi  r0, 0x0003
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(0x0003u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801B8E34:
    // 801B8E34: bc    12, 0, 0x801B8DA8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B8DA8u;
                return;
            }
            goto label_801B8DA8;
        }
    }

label_801B8E38:
    ctx->pc = 0x801B8E38u;
    ctx->downcount -= 19;
    // 801B8E38: lmw     r27, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        for (u32 r = 27; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_801B8E3C:
    ctx->pc = 0x801B8E3Cu;
    // 801B8E3C: lwz     r0, 76(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(76);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B8E40:
    ctx->pc = 0x801B8E40u;
    // 801B8E40: lfd     f31, 64(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B8E40u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(64);
        ctx->fpr[31] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801B8E44:
    ctx->pc = 0x801B8E44u;
    // 801B8E44: lfd     f30, 56(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B8E44u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(56);
        ctx->fpr[30] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801B8E48:
    ctx->pc = 0x801B8E48u;
    // 801B8E48: lfd     f29, 48(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B8E48u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        ctx->fpr[29] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801B8E4C:
    ctx->pc = 0x801B8E4Cu;
    // 801B8E4C: addi    r1, r1, 72
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(72);

label_801B8E50:
    ctx->pc = 0x801B8E50u;
    // 801B8E50: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801B8E54:
    ctx->pc = 0x801B8E54u;
    // 801B8E54: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B8E58:
    ctx->pc = 0x801B8E58u;
    ctx->downcount -= 5;
    // 801B8E58: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801B8E5C:
    ctx->pc = 0x801B8E5Cu;
    // 801B8E5C: rlwinm r0, r3, 0, 24, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x000000FFu;
    }

label_801B8E60:
    ctx->pc = 0x801B8E60u;
    // 801B8E60: cmpwi   r0, 1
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

label_801B8E64:
    ctx->pc = 0x801B8E64u;
    // 801B8E64: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_801B8E68:
    ctx->pc = 0x801B8E68u;
    // 801B8E68: bc    12, 2, 0x801B9038
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801B9038;
        }
    }

label_801B8E6C:
    ctx->pc = 0x801B8E6Cu;
    ctx->downcount -= 1;
    // 801B8E6C: bc    4, 0, 0x801B9038
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B9038;
        }
    }

label_801B8E70:
    ctx->pc = 0x801B8E70u;
    ctx->downcount -= 2;
    // 801B8E70: cmpwi   r0, 0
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

label_801B8E74:
    ctx->pc = 0x801B8E74u;
    // 801B8E74: bc    4, 0, 0x801B8E7C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B8E7C;
        }
    }

label_801B8E78:
    ctx->pc = 0x801B8E78u;
    ctx->downcount -= 1;
    // 801B8E78: b       0x801B9038
    {
            goto label_801B9038;
    }

label_801B8E7C:
    ctx->pc = 0x801B8E7Cu;
    ctx->downcount -= 24;
    // 801B8E7C: li      r0, 80
    ctx->gpr[0] = (u32)(s32)(80);

label_801B8E80:
    ctx->pc = 0x801B8E80u;
    // 801B8E80: lwz     r6, 12(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(12);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_801B8E84:
    ctx->pc = 0x801B8E84u;
    // 801B8E84: lwz     r3, 16(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(16);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B8E88:
    ctx->pc = 0x801B8E88u;
    // 801B8E88: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_801B8E8C:
    ctx->pc = 0x801B8E8Cu;
    // 801B8E8C: lwz     r0, 20(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B8E90:
    ctx->pc = 0x801B8E90u;
    // 801B8E90: mulli   r12, r6, 640
    ctx->gpr[12] = (u32)((s64)(s32)ctx->gpr[6] * (s64)(s32)640);

label_801B8E94:
    ctx->pc = 0x801B8E94u;
    // 801B8E94: lwz     r31, 48(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(48);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_801B8E98:
    ctx->pc = 0x801B8E98u;
    // 801B8E98: lwz     r11, 52(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(52);
        ctx->gpr[11] = mem_read32(ctx, ea);
    }

label_801B8E9C:
    ctx->pc = 0x801B8E9Cu;
    // 801B8E9C: mulli   r10, r3, 640
    ctx->gpr[10] = (u32)((s64)(s32)ctx->gpr[3] * (s64)(s32)640);

label_801B8EA0:
    ctx->pc = 0x801B8EA0u;
    // 801B8EA0: lwz     r6, 56(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(56);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_801B8EA4:
    ctx->pc = 0x801B8EA4u;
    // 801B8EA4: lwz     r7, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_801B8EA8:
    ctx->pc = 0x801B8EA8u;
    // 801B8EA8: lwz     r8, 4(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(4);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_801B8EAC:
    ctx->pc = 0x801B8EACu;
    // 801B8EAC: mulli   r0, r0, 640
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)640);

label_801B8EB0:
    ctx->pc = 0x801B8EB0u;
    // 801B8EB0: lwz     r9, 8(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(8);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_801B8EB4:
    ctx->pc = 0x801B8EB4u;
    // 801B8EB4: add   r3, r31, r12
    {
        u32 a = ctx->gpr[31];
        u32 b = ctx->gpr[12];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801B8EB8:
    ctx->pc = 0x801B8EB8u;
    // 801B8EB8: add   r4, r11, r10
    {
        u32 a = ctx->gpr[11];
        u32 b = ctx->gpr[10];
        u32 res = a + b;
        ctx->gpr[4] = res;
    }

label_801B8EBC:
    ctx->pc = 0x801B8EBCu;
    // 801B8EBC: add   r6, r6, r0
    {
        u32 a = ctx->gpr[6];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[6] = res;
    }

label_801B8EC0:
    loop_801B8EC0(ctx);
    if (ctx->pc == 0x801B8FE4u) goto label_801B8FE4;
    return;
label_801B8EC4:
    ctx->pc = 0x801B8EC4u;
    // 801B8EC4: lwz     r0, 24(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(24);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B8EC8:
    ctx->pc = 0x801B8EC8u;
    // 801B8EC8: lwz     r11, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        ctx->gpr[11] = mem_read32(ctx, ea);
    }

label_801B8ECC:
    // 801B8ECC: mullw   r10, r12, r0
    {
        s64 product = (s64)(s32)ctx->gpr[12] * (s64)(s32)ctx->gpr[0];
        ctx->gpr[10] = (u32)product;
    }

label_801B8ED0:
    ctx->pc = 0x801B8ED0u;
    // 801B8ED0: lwz     r31, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_801B8ED4:
    ctx->pc = 0x801B8ED4u;
    // 801B8ED4: lwz     r0, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B8ED8:
    // 801B8ED8: srawi r10, r10, 7
    {
        u32 sh = 7u;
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

label_801B8EDC:
    // 801B8EDC: add   r10, r11, r10
    {
        u32 a = ctx->gpr[11];
        u32 b = ctx->gpr[10];
        u32 res = a + b;
        ctx->gpr[10] = res;
    }

label_801B8EE0:
    ctx->pc = 0x801B8EE0u;
    // 801B8EE0: stw     r10, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_801B8EE4:
    ctx->pc = 0x801B8EE4u;
    // 801B8EE4: lwz     r10, 28(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(28);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_801B8EE8:
    ctx->pc = 0x801B8EE8u;
    // 801B8EE8: lwz     r11, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        ctx->gpr[11] = mem_read32(ctx, ea);
    }

label_801B8EEC:
    // 801B8EEC: mullw   r10, r31, r10
    {
        s64 product = (s64)(s32)ctx->gpr[31] * (s64)(s32)ctx->gpr[10];
        ctx->gpr[10] = (u32)product;
    }

label_801B8EF0:
    // 801B8EF0: srawi r10, r10, 7
    {
        u32 sh = 7u;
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

label_801B8EF4:
    // 801B8EF4: add   r10, r11, r10
    {
        u32 a = ctx->gpr[11];
        u32 b = ctx->gpr[10];
        u32 res = a + b;
        ctx->gpr[10] = res;
    }

label_801B8EF8:
    ctx->pc = 0x801B8EF8u;
    // 801B8EF8: stw     r10, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_801B8EFC:
    ctx->pc = 0x801B8EFCu;
    // 801B8EFC: lwz     r10, 32(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(32);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_801B8F00:
    ctx->pc = 0x801B8F00u;
    // 801B8F00: lwz     r11, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        ctx->gpr[11] = mem_read32(ctx, ea);
    }

label_801B8F04:
    // 801B8F04: mullw   r10, r0, r10
    {
        s64 product = (s64)(s32)ctx->gpr[0] * (s64)(s32)ctx->gpr[10];
        ctx->gpr[10] = (u32)product;
    }

label_801B8F08:
    // 801B8F08: srawi r10, r10, 7
    {
        u32 sh = 7u;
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

label_801B8F0C:
    // 801B8F0C: add   r10, r11, r10
    {
        u32 a = ctx->gpr[11];
        u32 b = ctx->gpr[10];
        u32 res = a + b;
        ctx->gpr[10] = res;
    }

label_801B8F10:
    ctx->pc = 0x801B8F10u;
    // 801B8F10: stw     r10, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_801B8F14:
    ctx->pc = 0x801B8F14u;
    // 801B8F14: lwz     r10, 36(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(36);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_801B8F18:
    // 801B8F18: mullw   r10, r12, r10
    {
        s64 product = (s64)(s32)ctx->gpr[12] * (s64)(s32)ctx->gpr[10];
        ctx->gpr[10] = (u32)product;
    }

label_801B8F1C:
    // 801B8F1C: srawi r10, r10, 7
    {
        u32 sh = 7u;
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

label_801B8F20:
    ctx->pc = 0x801B8F20u;
    // 801B8F20: stw     r10, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_801B8F24:
    ctx->pc = 0x801B8F24u;
    // 801B8F24: lwz     r10, 40(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(40);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_801B8F28:
    // 801B8F28: mullw   r10, r31, r10
    {
        s64 product = (s64)(s32)ctx->gpr[31] * (s64)(s32)ctx->gpr[10];
        ctx->gpr[10] = (u32)product;
    }

label_801B8F2C:
    // 801B8F2C: srawi r10, r10, 7
    {
        u32 sh = 7u;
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

label_801B8F30:
    ctx->pc = 0x801B8F30u;
    // 801B8F30: stw     r10, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_801B8F34:
    ctx->pc = 0x801B8F34u;
    // 801B8F34: lwz     r10, 44(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(44);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_801B8F38:
    // 801B8F38: mullw   r0, r0, r10
    {
        s64 product = (s64)(s32)ctx->gpr[0] * (s64)(s32)ctx->gpr[10];
        ctx->gpr[0] = (u32)product;
    }

label_801B8F3C:
    // 801B8F3C: srawi r0, r0, 7
    {
        u32 sh = 7u;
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

label_801B8F40:
    ctx->pc = 0x801B8F40u;
    // 801B8F40: stw     r0, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B8F44:
    ctx->pc = 0x801B8F44u;
    // 801B8F44: lwz     r12, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        ctx->gpr[12] = mem_read32(ctx, ea);
    }

label_801B8F48:
    ctx->pc = 0x801B8F48u;
    // 801B8F48: lwz     r0, 24(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(24);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B8F4C:
    ctx->pc = 0x801B8F4Cu;
    // 801B8F4C: lwz     r11, 4(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(4);
        ctx->gpr[11] = mem_read32(ctx, ea);
    }

label_801B8F50:
    // 801B8F50: mullw   r10, r12, r0
    {
        s64 product = (s64)(s32)ctx->gpr[12] * (s64)(s32)ctx->gpr[0];
        ctx->gpr[10] = (u32)product;
    }

label_801B8F54:
    ctx->pc = 0x801B8F54u;
    // 801B8F54: lwz     r31, 4(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(4);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_801B8F58:
    ctx->pc = 0x801B8F58u;
    // 801B8F58: lwz     r0, 4(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B8F5C:
    // 801B8F5C: srawi r10, r10, 7
    {
        u32 sh = 7u;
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

label_801B8F60:
    // 801B8F60: add   r10, r11, r10
    {
        u32 a = ctx->gpr[11];
        u32 b = ctx->gpr[10];
        u32 res = a + b;
        ctx->gpr[10] = res;
    }

label_801B8F64:
    ctx->pc = 0x801B8F64u;
    // 801B8F64: stw     r10, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_801B8F68:
    // 801B8F68: addi    r3, r3, 8
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(8);

label_801B8F6C:
    ctx->pc = 0x801B8F6Cu;
    // 801B8F6C: lwz     r10, 28(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(28);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_801B8F70:
    ctx->pc = 0x801B8F70u;
    // 801B8F70: lwz     r11, 4(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(4);
        ctx->gpr[11] = mem_read32(ctx, ea);
    }

label_801B8F74:
    // 801B8F74: mullw   r10, r31, r10
    {
        s64 product = (s64)(s32)ctx->gpr[31] * (s64)(s32)ctx->gpr[10];
        ctx->gpr[10] = (u32)product;
    }

label_801B8F78:
    // 801B8F78: srawi r10, r10, 7
    {
        u32 sh = 7u;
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

label_801B8F7C:
    // 801B8F7C: add   r10, r11, r10
    {
        u32 a = ctx->gpr[11];
        u32 b = ctx->gpr[10];
        u32 res = a + b;
        ctx->gpr[10] = res;
    }

label_801B8F80:
    ctx->pc = 0x801B8F80u;
    // 801B8F80: stw     r10, 4(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_801B8F84:
    // 801B8F84: addi    r4, r4, 8
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(8);

label_801B8F88:
    ctx->pc = 0x801B8F88u;
    // 801B8F88: lwz     r10, 32(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(32);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_801B8F8C:
    ctx->pc = 0x801B8F8Cu;
    // 801B8F8C: lwz     r11, 4(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(4);
        ctx->gpr[11] = mem_read32(ctx, ea);
    }

label_801B8F90:
    // 801B8F90: mullw   r10, r0, r10
    {
        s64 product = (s64)(s32)ctx->gpr[0] * (s64)(s32)ctx->gpr[10];
        ctx->gpr[10] = (u32)product;
    }

label_801B8F94:
    // 801B8F94: srawi r10, r10, 7
    {
        u32 sh = 7u;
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

label_801B8F98:
    // 801B8F98: add   r10, r11, r10
    {
        u32 a = ctx->gpr[11];
        u32 b = ctx->gpr[10];
        u32 res = a + b;
        ctx->gpr[10] = res;
    }

label_801B8F9C:
    ctx->pc = 0x801B8F9Cu;
    // 801B8F9C: stw     r10, 4(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_801B8FA0:
    // 801B8FA0: addi    r6, r6, 8
    ctx->gpr[6] = ctx->gpr[6] + (u32)(s32)(8);

label_801B8FA4:
    ctx->pc = 0x801B8FA4u;
    // 801B8FA4: lwz     r10, 36(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(36);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_801B8FA8:
    // 801B8FA8: mullw   r10, r12, r10
    {
        s64 product = (s64)(s32)ctx->gpr[12] * (s64)(s32)ctx->gpr[10];
        ctx->gpr[10] = (u32)product;
    }

label_801B8FAC:
    // 801B8FAC: srawi r10, r10, 7
    {
        u32 sh = 7u;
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

label_801B8FB0:
    ctx->pc = 0x801B8FB0u;
    // 801B8FB0: stw     r10, 4(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_801B8FB4:
    // 801B8FB4: addi    r7, r7, 8
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(8);

label_801B8FB8:
    ctx->pc = 0x801B8FB8u;
    // 801B8FB8: lwz     r10, 40(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(40);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_801B8FBC:
    // 801B8FBC: mullw   r10, r31, r10
    {
        s64 product = (s64)(s32)ctx->gpr[31] * (s64)(s32)ctx->gpr[10];
        ctx->gpr[10] = (u32)product;
    }

label_801B8FC0:
    // 801B8FC0: srawi r10, r10, 7
    {
        u32 sh = 7u;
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

label_801B8FC4:
    ctx->pc = 0x801B8FC4u;
    // 801B8FC4: stw     r10, 4(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_801B8FC8:
    // 801B8FC8: addi    r8, r8, 8
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(8);

label_801B8FCC:
    ctx->pc = 0x801B8FCCu;
    // 801B8FCC: lwz     r10, 44(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(44);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_801B8FD0:
    // 801B8FD0: mullw   r0, r0, r10
    {
        s64 product = (s64)(s32)ctx->gpr[0] * (s64)(s32)ctx->gpr[10];
        ctx->gpr[0] = (u32)product;
    }

label_801B8FD4:
    // 801B8FD4: srawi r0, r0, 7
    {
        u32 sh = 7u;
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

label_801B8FD8:
    ctx->pc = 0x801B8FD8u;
    // 801B8FD8: stw     r0, 4(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B8FDC:
    // 801B8FDC: addi    r9, r9, 8
    ctx->gpr[9] = ctx->gpr[9] + (u32)(s32)(8);

label_801B8FE0:
    // 801B8FE0: bc    16, 0, 0x801B8EC0
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B8EC0u;
                return;
            }
            goto label_801B8EC0;
        }
    }

label_801B8FE4:
    ctx->pc = 0x801B8FE4u;
    ctx->downcount -= 150;
    // 801B8FE4: lwz     r4, 12(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(12);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801B8FE8:
    ctx->pc = 0x801B8FE8u;
    // 801B8FE8: lwz     r3, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B8FEC:
    ctx->pc = 0x801B8FECu;
    // 801B8FEC: addi    r4, r4, 1
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(1);

label_801B8FF0:
    ctx->pc = 0x801B8FF0u;
    // 801B8FF0: divwu   r0, r4, r3
    {
        u32 divisor = ctx->gpr[3];
        ctx->gpr[0] = divisor == 0 ? 0u : ctx->gpr[4] / divisor;
    }

label_801B8FF4:
    ctx->pc = 0x801B8FF4u;
    // 801B8FF4: mullw   r0, r0, r3
    {
        s64 product = (s64)(s32)ctx->gpr[0] * (s64)(s32)ctx->gpr[3];
        ctx->gpr[0] = (u32)product;
    }

label_801B8FF8:
    ctx->pc = 0x801B8FF8u;
    // 801B8FF8: subf   r0, r0, r4
    {
        u32 a = ~ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_801B8FFC:
    ctx->pc = 0x801B8FFCu;
    // 801B8FFC: stw     r0, 12(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B9000:
    ctx->pc = 0x801B9000u;
    // 801B9000: lwz     r4, 16(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(16);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801B9004:
    ctx->pc = 0x801B9004u;
    // 801B9004: lwz     r3, 4(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(4);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B9008:
    ctx->pc = 0x801B9008u;
    // 801B9008: addi    r4, r4, 1
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(1);

label_801B900C:
    ctx->pc = 0x801B900Cu;
    // 801B900C: divwu   r0, r4, r3
    {
        u32 divisor = ctx->gpr[3];
        ctx->gpr[0] = divisor == 0 ? 0u : ctx->gpr[4] / divisor;
    }

label_801B9010:
    ctx->pc = 0x801B9010u;
    // 801B9010: mullw   r0, r0, r3
    {
        s64 product = (s64)(s32)ctx->gpr[0] * (s64)(s32)ctx->gpr[3];
        ctx->gpr[0] = (u32)product;
    }

label_801B9014:
    ctx->pc = 0x801B9014u;
    // 801B9014: subf   r0, r0, r4
    {
        u32 a = ~ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_801B9018:
    ctx->pc = 0x801B9018u;
    // 801B9018: stw     r0, 16(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B901C:
    ctx->pc = 0x801B901Cu;
    // 801B901C: lwz     r4, 20(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(20);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801B9020:
    ctx->pc = 0x801B9020u;
    // 801B9020: lwz     r3, 8(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(8);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B9024:
    ctx->pc = 0x801B9024u;
    // 801B9024: addi    r4, r4, 1
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(1);

label_801B9028:
    ctx->pc = 0x801B9028u;
    // 801B9028: divwu   r0, r4, r3
    {
        u32 divisor = ctx->gpr[3];
        ctx->gpr[0] = divisor == 0 ? 0u : ctx->gpr[4] / divisor;
    }

label_801B902C:
    ctx->pc = 0x801B902Cu;
    // 801B902C: mullw   r0, r0, r3
    {
        s64 product = (s64)(s32)ctx->gpr[0] * (s64)(s32)ctx->gpr[3];
        ctx->gpr[0] = (u32)product;
    }

label_801B9030:
    ctx->pc = 0x801B9030u;
    // 801B9030: subf   r0, r0, r4
    {
        u32 a = ~ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_801B9034:
    ctx->pc = 0x801B9034u;
    // 801B9034: stw     r0, 20(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B9038:
    ctx->pc = 0x801B9038u;
    ctx->downcount -= 3;
    // 801B9038: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_801B903C:
    ctx->pc = 0x801B903Cu;
    // 801B903C: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_801B9040:
    ctx->pc = 0x801B9040u;
    // 801B9040: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B9044:
    ctx->pc = 0x801B9044u;
    ctx->downcount -= 7;
    // 801B9044: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801B9048:
    ctx->pc = 0x801B9048u;
    // 801B9048: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B904C:
    ctx->pc = 0x801B904Cu;
    // 801B904C: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801B9050:
    ctx->pc = 0x801B9050u;
    // 801B9050: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_801B9054:
    ctx->pc = 0x801B9054u;
    // 801B9054: stw     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_801B9058:
    ctx->pc = 0x801B9058u;
    // 801B9058: or   r30, r3, r3
    {
        ctx->gpr[30] = ctx->gpr[3] | ctx->gpr[3];
    }

label_801B905C:
    ctx->pc = 0x801B905Cu;
    // 801B905C: bl      0x801B9240
    {
            ctx->lr = 0x801B9060u;
            goto label_801B9240;
    }

label_801B9060:
    ctx->pc = 0x801B9060u;
    ctx->downcount -= 100;
    // 801B9060: lwz     r5, 60(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(60);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_801B9064:
    ctx->pc = 0x801B9064u;
    // 801B9064: lis     r3, -13107
    ctx->gpr[3] = ((u32)(s32)(-13107) << 16);

label_801B9068:
    ctx->pc = 0x801B9068u;
    // 801B9068: lis     r4, 20972
    ctx->gpr[4] = ((u32)(s32)(20972) << 16);

label_801B906C:
    ctx->pc = 0x801B906Cu;
    // 801B906C: addi    r0, r5, -5
    ctx->gpr[0] = ctx->gpr[5] + (u32)(s32)(-5);

label_801B9070:
    ctx->pc = 0x801B9070u;
    // 801B9070: rlwinm r5, r0, 5, 0, 26
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[0], 5u) & 0xFFFFFFE0u;
    }

label_801B9074:
    ctx->pc = 0x801B9074u;
    // 801B9074: addi    r0, r5, 159
    ctx->gpr[0] = ctx->gpr[5] + (u32)(s32)(159);

label_801B9078:
    ctx->pc = 0x801B9078u;
    // 801B9078: addi    r3, r3, -13107
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-13107);

label_801B907C:
    ctx->pc = 0x801B907Cu;
    // 801B907C: mulhwu   r0, r3, r0
    {
        u64 product = (u64)ctx->gpr[3] * (u64)ctx->gpr[0];
        ctx->gpr[0] = (u32)(product >> 32);
    }

label_801B9080:
    ctx->pc = 0x801B9080u;
    // 801B9080: rlwinm r0, r0, 25, 7, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 25u) & 0x01FFFFFFu;
    }

label_801B9084:
    ctx->pc = 0x801B9084u;
    // 801B9084: stw     r0, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B9088:
    ctx->pc = 0x801B9088u;
    // 801B9088: li      r31, 0
    ctx->gpr[31] = (u32)(s32)(0);

label_801B908C:
    ctx->pc = 0x801B908Cu;
    // 801B908C: addi    r0, r4, -31457
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(-31457);

label_801B9090:
    ctx->pc = 0x801B9090u;
    // 801B9090: stw     r31, 12(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_801B9094:
    ctx->pc = 0x801B9094u;
    // 801B9094: lwz     r4, 72(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(72);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801B9098:
    ctx->pc = 0x801B9098u;
    // 801B9098: rlwinm r4, r4, 7, 0, 24
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 7u) & 0xFFFFFF80u;
    }

label_801B909C:
    ctx->pc = 0x801B909Cu;
    // 801B909C: mulhwu   r4, r0, r4
    {
        u64 product = (u64)ctx->gpr[0] * (u64)ctx->gpr[4];
        ctx->gpr[4] = (u32)(product >> 32);
    }

label_801B90A0:
    ctx->pc = 0x801B90A0u;
    // 801B90A0: rlwinm r4, r4, 27, 5, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 27u) & 0x07FFFFFFu;
    }

label_801B90A4:
    ctx->pc = 0x801B90A4u;
    // 801B90A4: stw     r4, 24(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_801B90A8:
    ctx->pc = 0x801B90A8u;
    // 801B90A8: lwz     r4, 84(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(84);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801B90AC:
    ctx->pc = 0x801B90ACu;
    // 801B90AC: rlwinm r4, r4, 7, 0, 24
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 7u) & 0xFFFFFF80u;
    }

label_801B90B0:
    ctx->pc = 0x801B90B0u;
    // 801B90B0: mulhwu   r4, r0, r4
    {
        u64 product = (u64)ctx->gpr[0] * (u64)ctx->gpr[4];
        ctx->gpr[4] = (u32)(product >> 32);
    }

label_801B90B4:
    ctx->pc = 0x801B90B4u;
    // 801B90B4: rlwinm r4, r4, 27, 5, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 27u) & 0x07FFFFFFu;
    }

label_801B90B8:
    ctx->pc = 0x801B90B8u;
    // 801B90B8: stw     r4, 36(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_801B90BC:
    ctx->pc = 0x801B90BCu;
    // 801B90BC: lwz     r4, 64(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(64);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801B90C0:
    ctx->pc = 0x801B90C0u;
    // 801B90C0: addi    r4, r4, -5
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-5);

label_801B90C4:
    ctx->pc = 0x801B90C4u;
    // 801B90C4: rlwinm r4, r4, 5, 0, 26
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 5u) & 0xFFFFFFE0u;
    }

label_801B90C8:
    ctx->pc = 0x801B90C8u;
    // 801B90C8: addi    r4, r4, 159
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(159);

label_801B90CC:
    ctx->pc = 0x801B90CCu;
    // 801B90CC: mulhwu   r4, r3, r4
    {
        u64 product = (u64)ctx->gpr[3] * (u64)ctx->gpr[4];
        ctx->gpr[4] = (u32)(product >> 32);
    }

label_801B90D0:
    ctx->pc = 0x801B90D0u;
    // 801B90D0: rlwinm r4, r4, 25, 7, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 25u) & 0x01FFFFFFu;
    }

label_801B90D4:
    ctx->pc = 0x801B90D4u;
    // 801B90D4: stw     r4, 4(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_801B90D8:
    ctx->pc = 0x801B90D8u;
    // 801B90D8: stw     r31, 16(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_801B90DC:
    ctx->pc = 0x801B90DCu;
    // 801B90DC: lwz     r4, 76(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(76);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801B90E0:
    ctx->pc = 0x801B90E0u;
    // 801B90E0: rlwinm r4, r4, 7, 0, 24
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 7u) & 0xFFFFFF80u;
    }

label_801B90E4:
    ctx->pc = 0x801B90E4u;
    // 801B90E4: mulhwu   r4, r0, r4
    {
        u64 product = (u64)ctx->gpr[0] * (u64)ctx->gpr[4];
        ctx->gpr[4] = (u32)(product >> 32);
    }

label_801B90E8:
    ctx->pc = 0x801B90E8u;
    // 801B90E8: rlwinm r4, r4, 27, 5, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 27u) & 0x07FFFFFFu;
    }

label_801B90EC:
    ctx->pc = 0x801B90ECu;
    // 801B90EC: stw     r4, 28(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_801B90F0:
    ctx->pc = 0x801B90F0u;
    // 801B90F0: lwz     r4, 88(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(88);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801B90F4:
    ctx->pc = 0x801B90F4u;
    // 801B90F4: rlwinm r4, r4, 7, 0, 24
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 7u) & 0xFFFFFF80u;
    }

label_801B90F8:
    ctx->pc = 0x801B90F8u;
    // 801B90F8: mulhwu   r4, r0, r4
    {
        u64 product = (u64)ctx->gpr[0] * (u64)ctx->gpr[4];
        ctx->gpr[4] = (u32)(product >> 32);
    }

label_801B90FC:
    ctx->pc = 0x801B90FCu;
    // 801B90FC: rlwinm r4, r4, 27, 5, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 27u) & 0x07FFFFFFu;
    }

label_801B9100:
    ctx->pc = 0x801B9100u;
    // 801B9100: stw     r4, 40(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_801B9104:
    ctx->pc = 0x801B9104u;
    // 801B9104: lwz     r4, 68(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(68);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801B9108:
    ctx->pc = 0x801B9108u;
    // 801B9108: addi    r4, r4, -5
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-5);

label_801B910C:
    ctx->pc = 0x801B910Cu;
    // 801B910C: rlwinm r4, r4, 5, 0, 26
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 5u) & 0xFFFFFFE0u;
    }

label_801B9110:
    ctx->pc = 0x801B9110u;
    // 801B9110: addi    r4, r4, 159
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(159);

label_801B9114:
    ctx->pc = 0x801B9114u;
    // 801B9114: mulhwu   r3, r3, r4
    {
        u64 product = (u64)ctx->gpr[3] * (u64)ctx->gpr[4];
        ctx->gpr[3] = (u32)(product >> 32);
    }

label_801B9118:
    ctx->pc = 0x801B9118u;
    // 801B9118: rlwinm r3, r3, 25, 7, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 25u) & 0x01FFFFFFu;
    }

label_801B911C:
    ctx->pc = 0x801B911Cu;
    // 801B911C: stw     r3, 8(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_801B9120:
    ctx->pc = 0x801B9120u;
    // 801B9120: stw     r31, 20(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_801B9124:
    ctx->pc = 0x801B9124u;
    // 801B9124: lwz     r3, 80(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(80);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B9128:
    ctx->pc = 0x801B9128u;
    // 801B9128: rlwinm r3, r3, 7, 0, 24
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 7u) & 0xFFFFFF80u;
    }

label_801B912C:
    ctx->pc = 0x801B912Cu;
    // 801B912C: mulhwu   r3, r0, r3
    {
        u64 product = (u64)ctx->gpr[0] * (u64)ctx->gpr[3];
        ctx->gpr[3] = (u32)(product >> 32);
    }

label_801B9130:
    ctx->pc = 0x801B9130u;
    // 801B9130: rlwinm r3, r3, 27, 5, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 27u) & 0x07FFFFFFu;
    }

label_801B9134:
    ctx->pc = 0x801B9134u;
    // 801B9134: stw     r3, 32(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(32);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_801B9138:
    ctx->pc = 0x801B9138u;
    // 801B9138: lwz     r3, 92(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(92);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B913C:
    ctx->pc = 0x801B913Cu;
    // 801B913C: rlwinm r3, r3, 7, 0, 24
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 7u) & 0xFFFFFF80u;
    }

label_801B9140:
    ctx->pc = 0x801B9140u;
    // 801B9140: mulhwu   r0, r0, r3
    {
        u64 product = (u64)ctx->gpr[0] * (u64)ctx->gpr[3];
        ctx->gpr[0] = (u32)(product >> 32);
    }

label_801B9144:
    ctx->pc = 0x801B9144u;
    // 801B9144: rlwinm r0, r0, 27, 5, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 27u) & 0x07FFFFFFu;
    }

label_801B9148:
    ctx->pc = 0x801B9148u;
    // 801B9148: stw     r0, 44(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B914C:
    ctx->pc = 0x801B914Cu;
    // 801B914C: lwz     r0, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B9150:
    ctx->pc = 0x801B9150u;
    // 801B9150: mulli   r3, r0, 640
    ctx->gpr[3] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)640);

label_801B9154:
    ctx->pc = 0x801B9154u;
    // 801B9154: bl      0x801B8108
    {
            ctx->lr = 0x801B9158u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B8108u;
                return;
            }
            goto label_801B8108;
    }

label_801B9158:
    ctx->pc = 0x801B9158u;
    ctx->downcount -= 6;
    // 801B9158: stw     r3, 48(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(48);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_801B915C:
    ctx->pc = 0x801B915Cu;
    // 801B915C: lwz     r0, 4(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B9160:
    ctx->pc = 0x801B9160u;
    // 801B9160: mulli   r3, r0, 640
    ctx->gpr[3] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)640);

label_801B9164:
    ctx->pc = 0x801B9164u;
    // 801B9164: bl      0x801B8108
    {
            ctx->lr = 0x801B9168u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B8108u;
                return;
            }
            goto label_801B8108;
    }

label_801B9168:
    ctx->pc = 0x801B9168u;
    ctx->downcount -= 6;
    // 801B9168: stw     r3, 52(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_801B916C:
    ctx->pc = 0x801B916Cu;
    // 801B916C: lwz     r0, 8(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B9170:
    ctx->pc = 0x801B9170u;
    // 801B9170: mulli   r3, r0, 640
    ctx->gpr[3] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)640);

label_801B9174:
    ctx->pc = 0x801B9174u;
    // 801B9174: bl      0x801B8108
    {
            ctx->lr = 0x801B9178u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B8108u;
                return;
            }
            goto label_801B8108;
    }

label_801B9178:
    ctx->pc = 0x801B9178u;
    ctx->downcount -= 6;
    // 801B9178: stw     r3, 56(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(56);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_801B917C:
    ctx->pc = 0x801B917Cu;
    // 801B917C: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_801B9180:
    ctx->pc = 0x801B9180u;
    // 801B9180: lwz     r4, 48(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(48);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801B9184:
    ctx->pc = 0x801B9184u;
    // 801B9184: lwz     r5, 52(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(52);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_801B9188:
    ctx->pc = 0x801B9188u;
    // 801B9188: lwz     r6, 56(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(56);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_801B918C:
    ctx->pc = 0x801B918Cu;
    // 801B918C: b       0x801B919C
    {
            goto label_801B919C;
    }

label_801B9190:
    loop_801B9190(ctx);
    if (ctx->pc == 0x801B91ACu) goto label_801B91AC;
    return;
label_801B9194:
    // 801B9194: addi    r4, r4, 4
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(4);

label_801B9198:
    // 801B9198: addi    r3, r3, 1
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(1);

label_801B919C:
    ctx->pc = 0x801B919Cu;
    ctx->downcount -= 6;
    // 801B919C: lwz     r0, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B91A0:
    // 801B91A0: mulli   r0, r0, 160
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)160);

label_801B91A4:
    // 801B91A4: cmplw   r3, r0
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

label_801B91A8:
    // 801B91A8: bc    12, 0, 0x801B9190
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B9190u;
                return;
            }
            goto label_801B9190;
        }
    }

label_801B91AC:
    ctx->pc = 0x801B91ACu;
    ctx->downcount -= 3;
    // 801B91AC: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_801B91B0:
    ctx->pc = 0x801B91B0u;
    // 801B91B0: addi    r3, r4, 0
    ctx->gpr[3] = ctx->gpr[4] + (u32)(s32)(0);

label_801B91B4:
    ctx->pc = 0x801B91B4u;
    // 801B91B4: b       0x801B91C4
    {
            goto label_801B91C4;
    }

label_801B91B8:
    loop_801B91B8(ctx);
    if (ctx->pc == 0x801B91D4u) goto label_801B91D4;
    return;
label_801B91BC:
    // 801B91BC: addi    r5, r5, 4
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(4);

label_801B91C0:
    // 801B91C0: addi    r4, r4, 1
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(1);

label_801B91C4:
    ctx->pc = 0x801B91C4u;
    ctx->downcount -= 6;
    // 801B91C4: lwz     r0, 4(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B91C8:
    // 801B91C8: mulli   r0, r0, 160
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)160);

label_801B91CC:
    // 801B91CC: cmplw   r4, r0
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

label_801B91D0:
    // 801B91D0: bc    12, 0, 0x801B91B8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B91B8u;
                return;
            }
            goto label_801B91B8;
        }
    }

label_801B91D4:
    ctx->pc = 0x801B91D4u;
    ctx->downcount -= 3;
    // 801B91D4: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_801B91D8:
    ctx->pc = 0x801B91D8u;
    // 801B91D8: addi    r3, r4, 0
    ctx->gpr[3] = ctx->gpr[4] + (u32)(s32)(0);

label_801B91DC:
    ctx->pc = 0x801B91DCu;
    // 801B91DC: b       0x801B91EC
    {
            goto label_801B91EC;
    }

label_801B91E0:
    loop_801B91E0(ctx);
    if (ctx->pc == 0x801B91FCu) goto label_801B91FC;
    return;
label_801B91E4:
    // 801B91E4: addi    r6, r6, 4
    ctx->gpr[6] = ctx->gpr[6] + (u32)(s32)(4);

label_801B91E8:
    // 801B91E8: addi    r4, r4, 1
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(1);

label_801B91EC:
    ctx->pc = 0x801B91ECu;
    ctx->downcount -= 6;
    // 801B91EC: lwz     r0, 8(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B91F0:
    // 801B91F0: mulli   r0, r0, 160
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)160);

label_801B91F4:
    // 801B91F4: cmplw   r4, r0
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

label_801B91F8:
    // 801B91F8: bc    12, 0, 0x801B91E0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B91E0u;
                return;
            }
            goto label_801B91E0;
        }
    }

label_801B91FC:
    ctx->pc = 0x801B91FCu;
    ctx->downcount -= 8;
    // 801B91FC: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B9200:
    ctx->pc = 0x801B9200u;
    // 801B9200: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_801B9204:
    ctx->pc = 0x801B9204u;
    // 801B9204: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_801B9208:
    ctx->pc = 0x801B9208u;
    // 801B9208: lwz     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_801B920C:
    ctx->pc = 0x801B920Cu;
    // 801B920C: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_801B9210:
    ctx->pc = 0x801B9210u;
    // 801B9210: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801B9214:
    ctx->pc = 0x801B9214u;
    // 801B9214: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B9218:
    ctx->pc = 0x801B9218u;
    ctx->downcount -= 6;
    // 801B9218: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801B921C:
    ctx->pc = 0x801B921Cu;
    // 801B921C: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B9220:
    ctx->pc = 0x801B9220u;
    // 801B9220: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_801B9224:
    ctx->pc = 0x801B9224u;
    // 801B9224: stwu     r1, -8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-8);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801B9228:
    ctx->pc = 0x801B9228u;
    // 801B9228: stw     r0, 48(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(48);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B922C:
    ctx->pc = 0x801B922Cu;
    // 801B922C: bl      0x801B9044
    {
            ctx->lr = 0x801B9230u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B9044u;
                return;
            }
            goto label_801B9044;
    }

label_801B9230:
    ctx->pc = 0x801B9230u;
    ctx->downcount -= 5;
    // 801B9230: lwz     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B9234:
    ctx->pc = 0x801B9234u;
    // 801B9234: addi    r1, r1, 8
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(8);

label_801B9238:
    ctx->pc = 0x801B9238u;
    // 801B9238: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801B923C:
    ctx->pc = 0x801B923Cu;
    // 801B923C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B9240:
    ctx->pc = 0x801B9240u;
    ctx->downcount -= 8;
    // 801B9240: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801B9244:
    ctx->pc = 0x801B9244u;
    // 801B9244: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B9248:
    ctx->pc = 0x801B9248u;
    // 801B9248: stwu     r1, -24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-24);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801B924C:
    ctx->pc = 0x801B924Cu;
    // 801B924C: stw     r31, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_801B9250:
    ctx->pc = 0x801B9250u;
    // 801B9250: or   r31, r3, r3
    {
        ctx->gpr[31] = ctx->gpr[3] | ctx->gpr[3];
    }

label_801B9254:
    ctx->pc = 0x801B9254u;
    // 801B9254: lwz     r3, 48(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(48);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B9258:
    ctx->pc = 0x801B9258u;
    // 801B9258: cmplwi  r3, 0x0000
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

label_801B925C:
    ctx->pc = 0x801B925Cu;
    // 801B925C: bc    12, 2, 0x801B9274
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801B9274;
        }
    }

label_801B9260:
    ctx->pc = 0x801B9260u;
    ctx->downcount -= 1;
    // 801B9260: bl      0x801B8130
    {
            ctx->lr = 0x801B9264u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B8130u;
                return;
            }
            goto label_801B8130;
    }

label_801B9264:
    ctx->pc = 0x801B9264u;
    ctx->downcount -= 2;
    // 801B9264: lwz     r3, 52(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(52);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B9268:
    ctx->pc = 0x801B9268u;
    // 801B9268: bl      0x801B8130
    {
            ctx->lr = 0x801B926Cu;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B8130u;
                return;
            }
            goto label_801B8130;
    }

label_801B926C:
    ctx->pc = 0x801B926Cu;
    ctx->downcount -= 2;
    // 801B926C: lwz     r3, 56(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(56);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B9270:
    ctx->pc = 0x801B9270u;
    // 801B9270: bl      0x801B8130
    {
            ctx->lr = 0x801B9274u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B8130u;
                return;
            }
            goto label_801B8130;
    }

label_801B9274:
    ctx->pc = 0x801B9274u;
    ctx->downcount -= 7;
    // 801B9274: lwz     r0, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B9278:
    ctx->pc = 0x801B9278u;
    // 801B9278: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_801B927C:
    ctx->pc = 0x801B927Cu;
    // 801B927C: lwz     r31, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_801B9280:
    ctx->pc = 0x801B9280u;
    // 801B9280: addi    r1, r1, 24
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(24);

label_801B9284:
    ctx->pc = 0x801B9284u;
    // 801B9284: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801B9288:
    ctx->pc = 0x801B9288u;
    // 801B9288: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B928C:
    ctx->pc = 0x801B928Cu;
    ctx->downcount -= 54;
    // 801B928C: stwu     r1, -64(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-64);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801B9290:
    ctx->pc = 0x801B9290u;
    // 801B9290: stmw     r26, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        for (u32 r = 26; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_801B9294:
    ctx->pc = 0x801B9294u;
    // 801B9294: lwz     r4, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801B9298:
    ctx->pc = 0x801B9298u;
    // 801B9298: lwz     r5, 16(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(16);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_801B929C:
    ctx->pc = 0x801B929Cu;
    // 801B929C: lwz     r6, 20(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(20);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_801B92A0:
    ctx->pc = 0x801B92A0u;
    // 801B92A0: lwz     r8, 28(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(28);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_801B92A4:
    ctx->pc = 0x801B92A4u;
    // 801B92A4: lwz     r7, 32(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(32);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_801B92A8:
    ctx->pc = 0x801B92A8u;
    // 801B92A8: lwz     r31, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_801B92AC:
    ctx->pc = 0x801B92ACu;
    // 801B92AC: lwz     r30, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_801B92B0:
    ctx->pc = 0x801B92B0u;
    // 801B92B0: lwz     r9, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_801B92B4:
    ctx->pc = 0x801B92B4u;
    // 801B92B4: lis     r10, 17200
    ctx->gpr[10] = ((u32)(s32)(17200) << 16);

label_801B92B8:
    ctx->pc = 0x801B92B8u;
    // 801B92B8: stw     r10, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_801B92BC:
    ctx->pc = 0x801B92BCu;
    // 801B92BC: stw     r10, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_801B92C0:
    ctx->pc = 0x801B92C0u;
    // 801B92C0: stw     r10, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_801B92C4:
    ctx->pc = 0x801B92C4u;
    // 801B92C4: stw     r10, 32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_801B92C8:
    ctx->pc = 0x801B92C8u;
    // 801B92C8: lis     r10, -32715
    ctx->gpr[10] = ((u32)(s32)(-32715) << 16);

label_801B92CC:
    ctx->pc = 0x801B92CCu;
    // 801B92CC: lfd     f9, 696(r10)
    if (!ppc_fp_available_inline(ctx, 0x801B92CCu)) return;
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(696);
        ctx->fpr[9] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801B92D0:
    ctx->pc = 0x801B92D0u;
    // 801B92D0: rlwinm r10, r5, 2, 0, 29
    {
        ctx->gpr[10] = dolrecomp_rotl32(ctx->gpr[5], 2u) & 0xFFFFFFFCu;
    }

label_801B92D4:
    ctx->pc = 0x801B92D4u;
    // 801B92D4: lwz     r11, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        ctx->gpr[11] = mem_read32(ctx, ea);
    }

label_801B92D8:
    ctx->pc = 0x801B92D8u;
    // 801B92D8: lwz     r29, 4(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(4);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_801B92DC:
    ctx->pc = 0x801B92DCu;
    // 801B92DC: lwz     r28, 8(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(8);
        ctx->gpr[28] = mem_read32(ctx, ea);
    }

label_801B92E0:
    ctx->pc = 0x801B92E0u;
    // 801B92E0: lwzx    r27, r31, r10
    {
        u32 ea = ctx->gpr[31] + ctx->gpr[10];
        ctx->gpr[27] = mem_read32(ctx, ea);
    }

label_801B92E4:
    ctx->pc = 0x801B92E4u;
    // 801B92E4: xoris   r11, r11, 0x8000
    ctx->gpr[11] = ctx->gpr[11] ^ (0x8000u << 16);

label_801B92E8:
    ctx->pc = 0x801B92E8u;
    // 801B92E8: xoris   r29, r29, 0x8000
    ctx->gpr[29] = ctx->gpr[29] ^ (0x8000u << 16);

label_801B92EC:
    ctx->pc = 0x801B92ECu;
    // 801B92EC: stw     r11, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[11]);
    }

label_801B92F0:
    ctx->pc = 0x801B92F0u;
    // 801B92F0: xoris   r28, r28, 0x8000
    ctx->gpr[28] = ctx->gpr[28] ^ (0x8000u << 16);

label_801B92F4:
    ctx->pc = 0x801B92F4u;
    // 801B92F4: stw     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_801B92F8:
    ctx->pc = 0x801B92F8u;
    // 801B92F8: xoris   r27, r27, 0x8000
    ctx->gpr[27] = ctx->gpr[27] ^ (0x8000u << 16);

label_801B92FC:
    ctx->pc = 0x801B92FCu;
    // 801B92FC: stw     r28, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_801B9300:
    ctx->pc = 0x801B9300u;
    // 801B9300: lfd     f1, 8(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B9300u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801B9304:
    ctx->pc = 0x801B9304u;
    // 801B9304: stw     r27, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[27]);
    }

label_801B9308:
    ctx->pc = 0x801B9308u;
    // 801B9308: lfd     f2, 16(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B9308u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->fpr[2] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801B930C:
    ctx->pc = 0x801B930Cu;
    // 801B930C: fsubs   f1, f1, f9
    if (!ppc_fp_available_inline(ctx, 0x801B930Cu)) return;
    ppc_fsubs(ctx, 1, 1, 9);

label_801B9310:
    ctx->pc = 0x801B9310u;
    // 801B9310: lfd     f3, 24(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B9310u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->fpr[3] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801B9314:
    ctx->pc = 0x801B9314u;
    // 801B9314: fsubs   f2, f2, f9
    if (!ppc_fp_available_inline(ctx, 0x801B9314u)) return;
    ppc_fsubs(ctx, 2, 2, 9);

label_801B9318:
    ctx->pc = 0x801B9318u;
    // 801B9318: lfd     f4, 32(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B9318u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        ctx->fpr[4] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801B931C:
    ctx->pc = 0x801B931Cu;
    // 801B931C: fsubs   f3, f3, f9
    if (!ppc_fp_available_inline(ctx, 0x801B931Cu)) return;
    ppc_fsubs(ctx, 3, 3, 9);

label_801B9320:
    ctx->pc = 0x801B9320u;
    // 801B9320: fsubs   f4, f4, f9
    if (!ppc_fp_available_inline(ctx, 0x801B9320u)) return;
    ppc_fsubs(ctx, 4, 4, 9);

label_801B9324:
    ctx->pc = 0x801B9324u;
    // 801B9324: li      r26, -4
    ctx->gpr[26] = (u32)(s32)(-4);

label_801B9328:
    ctx->pc = 0x801B9328u;
    // 801B9328: lis     r12, -32715
    ctx->gpr[12] = ((u32)(s32)(-32715) << 16);

label_801B932C:
    ctx->pc = 0x801B932Cu;
    // 801B932C: addi    r12, r12, -27072
    ctx->gpr[12] = ctx->gpr[12] + (u32)(s32)(-27072);

label_801B9330:
    ctx->pc = 0x801B9330u;
    // 801B9330: li      r9, 160
    ctx->gpr[9] = (u32)(s32)(160);

label_801B9334:
    ctx->pc = 0x801B9334u;
    // 801B9334: mtctr    r9
    ctx->ctr = ctx->gpr[9];

label_801B9338:
    ctx->downcount -= 6;
    // 801B9338: rlwinm r10, r4, 7, 21, 27
    {
        ctx->gpr[10] = dolrecomp_rotl32(ctx->gpr[4], 7u) & 0x000007F0u;
    }

label_801B933C:
    // 801B933C: addc   r4, r4, r6
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[6];
        u64 wide = (u64)a + (u64)b;
        u32 res = (u32)wide;
        ctx->gpr[4] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_801B9340:
    // 801B9340: add   r10, r10, r12
    {
        u32 a = ctx->gpr[10];
        u32 b = ctx->gpr[12];
        u32 res = a + b;
        ctx->gpr[10] = res;
    }

label_801B9344:
    ctx->pc = 0x801B9344u;
    // 801B9344: mcrxr   cr0
    {
        u32 bits = (ctx->xer >> 28) & 0xFu;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (bits << 28);
        ctx->xer &= ~0xE0000000u;
    }

label_801B9348:
    ctx->pc = 0x801B9348u;
    // 801B9348: lfs     f5, 0(r10)
    if (!ppc_fp_available_inline(ctx, 0x801B9348u)) return;
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[5] = value;
        ctx->ps1[5] = value;
    }

label_801B934C:
    // 801B934C: bc    12, 2, 0x801B9380
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801B9380;
        }
    }

label_801B9350:
    ctx->pc = 0x801B9350u;
    ctx->downcount -= 11;
    // 801B9350: lfs     f6, 4(r10)
    if (!ppc_fp_available_inline(ctx, 0x801B9350u)) return;
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(4);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[6] = value;
        ctx->ps1[6] = value;
    }

label_801B9354:
    ctx->pc = 0x801B9354u;
    // 801B9354: fmuls   f10, f1, f5
    if (!ppc_fp_available_inline(ctx, 0x801B9354u)) return;
    ppc_fmuls(ctx, 10, 1, 5);

label_801B9358:
    ctx->pc = 0x801B9358u;
    // 801B9358: lfs     f7, 8(r10)
    if (!ppc_fp_available_inline(ctx, 0x801B9358u)) return;
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(8);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[7] = value;
        ctx->ps1[7] = value;
    }

label_801B935C:
    ctx->pc = 0x801B935Cu;
    // 801B935C: fmadds f10, f2, f6, f10
    if (!ppc_fp_available_inline(ctx, 0x801B935Cu)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[2], ctx->fpr[6], ctx->fpr[10], true, false, false, &result))
            ctx->fpr[10] = ctx->ps1[10] = result;
    }

label_801B9360:
    ctx->pc = 0x801B9360u;
    // 801B9360: lfs     f8, 12(r10)
    if (!ppc_fp_available_inline(ctx, 0x801B9360u)) return;
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(12);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[8] = value;
        ctx->ps1[8] = value;
    }

label_801B9364:
    ctx->pc = 0x801B9364u;
    // 801B9364: fmadds f10, f3, f7, f10
    if (!ppc_fp_available_inline(ctx, 0x801B9364u)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[3], ctx->fpr[7], ctx->fpr[10], true, false, false, &result))
            ctx->fpr[10] = ctx->ps1[10] = result;
    }

label_801B9368:
    // 801B9368: addi    r30, r30, 4
    ctx->gpr[30] = ctx->gpr[30] + (u32)(s32)(4);

label_801B936C:
    ctx->pc = 0x801B936Cu;
    // 801B936C: fmadds f10, f4, f8, f10
    if (!ppc_fp_available_inline(ctx, 0x801B936Cu)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[4], ctx->fpr[8], ctx->fpr[10], true, false, false, &result))
            ctx->fpr[10] = ctx->ps1[10] = result;
    }

label_801B9370:
    ctx->pc = 0x801B9370u;
    // 801B9370: fctiwz    f10, f10
    if (!ppc_fp_available_inline(ctx, 0x801B9370u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[10], true, &result)) ctx->fpr[10] = dolrecomp_f64_from_bits(result); }

label_801B9374:
    ctx->pc = 0x801B9374u;
    // 801B9374: stfiwx    f10, r26, r30
    if (!ppc_fp_available_inline(ctx, 0x801B9374u)) return;
    {
        u32 ea = ctx->gpr[26] + ctx->gpr[30];
        mem_write32(ctx, ea, (u32)dolrecomp_f64_to_bits(ctx->fpr[10]));
    }

label_801B9378:
    // 801B9378: bc    16, 0, 0x801B9338
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B9338u;
                return;
            }
            goto label_801B9338;
        }
    }

label_801B937C:
    ctx->downcount -= 1;
    // 801B937C: b       0x801B93EC
    {
            goto label_801B93EC;
    }

label_801B9380:
    ctx->downcount -= 13;
    // 801B9380: addi    r5, r5, 1
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(1);

label_801B9384:
    ctx->pc = 0x801B9384u;
    // 801B9384: lfs     f6, 4(r10)
    if (!ppc_fp_available_inline(ctx, 0x801B9384u)) return;
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(4);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[6] = value;
        ctx->ps1[6] = value;
    }

label_801B9388:
    ctx->pc = 0x801B9388u;
    // 801B9388: fmuls   f10, f1, f5
    if (!ppc_fp_available_inline(ctx, 0x801B9388u)) return;
    ppc_fmuls(ctx, 10, 1, 5);

label_801B938C:
    // 801B938C: cmpw    r5, r8
    {
        s32 val_a = (s32)(ctx->gpr[5]);
        s32 val_b = (s32)(ctx->gpr[8]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801B9390:
    ctx->pc = 0x801B9390u;
    // 801B9390: fmr    f1, f2
    if (!ppc_fp_available_inline(ctx, 0x801B9390u)) return;
    ctx->fpr[1] = ctx->fpr[2];

label_801B9394:
    ctx->pc = 0x801B9394u;
    // 801B9394: lfs     f7, 8(r10)
    if (!ppc_fp_available_inline(ctx, 0x801B9394u)) return;
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(8);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[7] = value;
        ctx->ps1[7] = value;
    }

label_801B9398:
    ctx->pc = 0x801B9398u;
    // 801B9398: fmadds f10, f2, f6, f10
    if (!ppc_fp_available_inline(ctx, 0x801B9398u)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[2], ctx->fpr[6], ctx->fpr[10], true, false, false, &result))
            ctx->fpr[10] = ctx->ps1[10] = result;
    }

label_801B939C:
    ctx->pc = 0x801B939Cu;
    // 801B939C: fmr    f2, f3
    if (!ppc_fp_available_inline(ctx, 0x801B939Cu)) return;
    ctx->fpr[2] = ctx->fpr[3];

label_801B93A0:
    ctx->pc = 0x801B93A0u;
    // 801B93A0: lfs     f8, 12(r10)
    if (!ppc_fp_available_inline(ctx, 0x801B93A0u)) return;
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(12);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[8] = value;
        ctx->ps1[8] = value;
    }

label_801B93A4:
    ctx->pc = 0x801B93A4u;
    // 801B93A4: fmadds f10, f3, f7, f10
    if (!ppc_fp_available_inline(ctx, 0x801B93A4u)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[3], ctx->fpr[7], ctx->fpr[10], true, false, false, &result))
            ctx->fpr[10] = ctx->ps1[10] = result;
    }

label_801B93A8:
    // 801B93A8: addi    r30, r30, 4
    ctx->gpr[30] = ctx->gpr[30] + (u32)(s32)(4);

label_801B93AC:
    ctx->pc = 0x801B93ACu;
    // 801B93AC: fmr    f3, f4
    if (!ppc_fp_available_inline(ctx, 0x801B93ACu)) return;
    ctx->fpr[3] = ctx->fpr[4];

label_801B93B0:
    // 801B93B0: bc    5, 2, 0x801B93B8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B93B8;
        }
    }

label_801B93B4:
    ctx->downcount -= 1;
    // 801B93B4: or   r5, r7, r7
    {
        ctx->gpr[5] = ctx->gpr[7] | ctx->gpr[7];
    }

label_801B93B8:
    ctx->pc = 0x801B93B8u;
    ctx->downcount -= 3;
    // 801B93B8: fmadds f10, f4, f8, f10
    if (!ppc_fp_available_inline(ctx, 0x801B93B8u)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[4], ctx->fpr[8], ctx->fpr[10], true, false, false, &result))
            ctx->fpr[10] = ctx->ps1[10] = result;
    }

label_801B93BC:
    // 801B93BC: rlwinm r9, r5, 2, 0, 29
    {
        ctx->gpr[9] = dolrecomp_rotl32(ctx->gpr[5], 2u) & 0xFFFFFFFCu;
    }

label_801B93C0:
    // 801B93C0: bc    18, 0, 0x801B93E4
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 1u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            goto label_801B93E4;
        }
    }

label_801B93C4:
    ctx->pc = 0x801B93C4u;
    ctx->downcount -= 8;
    // 801B93C4: lwzx    r10, r9, r31
    {
        u32 ea = ctx->gpr[9] + ctx->gpr[31];
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_801B93C8:
    ctx->pc = 0x801B93C8u;
    // 801B93C8: fctiwz    f10, f10
    if (!ppc_fp_available_inline(ctx, 0x801B93C8u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[10], true, &result)) ctx->fpr[10] = dolrecomp_f64_from_bits(result); }

label_801B93CC:
    // 801B93CC: xoris   r10, r10, 0x8000
    ctx->gpr[10] = ctx->gpr[10] ^ (0x8000u << 16);

label_801B93D0:
    ctx->pc = 0x801B93D0u;
    // 801B93D0: stw     r10, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_801B93D4:
    ctx->pc = 0x801B93D4u;
    // 801B93D4: stfiwx    f10, r26, r30
    if (!ppc_fp_available_inline(ctx, 0x801B93D4u)) return;
    {
        u32 ea = ctx->gpr[26] + ctx->gpr[30];
        mem_write32(ctx, ea, (u32)dolrecomp_f64_to_bits(ctx->fpr[10]));
    }

label_801B93D8:
    ctx->pc = 0x801B93D8u;
    // 801B93D8: lfd     f4, 8(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B93D8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->fpr[4] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801B93DC:
    ctx->pc = 0x801B93DCu;
    // 801B93DC: fsubs   f4, f4, f9
    if (!ppc_fp_available_inline(ctx, 0x801B93DCu)) return;
    ppc_fsubs(ctx, 4, 4, 9);

label_801B93E0:
    // 801B93E0: b       0x801B9338
    {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B9338u;
                return;
            }
            goto label_801B9338;
    }

label_801B93E4:
    ctx->pc = 0x801B93E4u;
    ctx->downcount -= 2;
    // 801B93E4: fctiwz    f10, f10
    if (!ppc_fp_available_inline(ctx, 0x801B93E4u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[10], true, &result)) ctx->fpr[10] = dolrecomp_f64_from_bits(result); }

label_801B93E8:
    ctx->pc = 0x801B93E8u;
    // 801B93E8: stfiwx    f10, r26, r30
    if (!ppc_fp_available_inline(ctx, 0x801B93E8u)) return;
    {
        u32 ea = ctx->gpr[26] + ctx->gpr[30];
        mem_write32(ctx, ea, (u32)dolrecomp_f64_to_bits(ctx->fpr[10]));
    }

label_801B93EC:
    ctx->pc = 0x801B93ECu;
    ctx->downcount -= 24;
    // 801B93EC: lwz     r9, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_801B93F0:
    ctx->pc = 0x801B93F0u;
    // 801B93F0: fctiwz    f1, f1
    if (!ppc_fp_available_inline(ctx, 0x801B93F0u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[1], true, &result)) ctx->fpr[1] = dolrecomp_f64_from_bits(result); }

label_801B93F4:
    ctx->pc = 0x801B93F4u;
    // 801B93F4: fctiwz    f2, f2
    if (!ppc_fp_available_inline(ctx, 0x801B93F4u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[2], true, &result)) ctx->fpr[2] = dolrecomp_f64_from_bits(result); }

label_801B93F8:
    ctx->pc = 0x801B93F8u;
    // 801B93F8: fctiwz    f3, f3
    if (!ppc_fp_available_inline(ctx, 0x801B93F8u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[3], true, &result)) ctx->fpr[3] = dolrecomp_f64_from_bits(result); }

label_801B93FC:
    ctx->pc = 0x801B93FCu;
    // 801B93FC: stfiwx    f1, r0, r9
    if (!ppc_fp_available_inline(ctx, 0x801B93FCu)) return;
    {
        u32 ea = ctx->gpr[9];
        mem_write32(ctx, ea, (u32)dolrecomp_f64_to_bits(ctx->fpr[1]));
    }

label_801B9400:
    ctx->pc = 0x801B9400u;
    // 801B9400: addi    r10, r9, 4
    ctx->gpr[10] = ctx->gpr[9] + (u32)(s32)(4);

label_801B9404:
    ctx->pc = 0x801B9404u;
    // 801B9404: stfiwx    f2, r0, r10
    if (!ppc_fp_available_inline(ctx, 0x801B9404u)) return;
    {
        u32 ea = ctx->gpr[10];
        mem_write32(ctx, ea, (u32)dolrecomp_f64_to_bits(ctx->fpr[2]));
    }

label_801B9408:
    ctx->pc = 0x801B9408u;
    // 801B9408: addi    r10, r9, 8
    ctx->gpr[10] = ctx->gpr[9] + (u32)(s32)(8);

label_801B940C:
    ctx->pc = 0x801B940Cu;
    // 801B940C: stfiwx    f3, r0, r10
    if (!ppc_fp_available_inline(ctx, 0x801B940Cu)) return;
    {
        u32 ea = ctx->gpr[10];
        mem_write32(ctx, ea, (u32)dolrecomp_f64_to_bits(ctx->fpr[3]));
    }

label_801B9410:
    ctx->pc = 0x801B9410u;
    // 801B9410: stw     r4, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_801B9414:
    ctx->pc = 0x801B9414u;
    // 801B9414: stw     r5, 16(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_801B9418:
    ctx->pc = 0x801B9418u;
    // 801B9418: lmw     r26, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        for (u32 r = 26; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_801B941C:
    ctx->pc = 0x801B941Cu;
    // 801B941C: addi    r1, r1, 64
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(64);

label_801B9420:
    ctx->pc = 0x801B9420u;
    // 801B9420: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B9424:
    ctx->pc = 0x801B9424u;
    ctx->downcount -= 54;
    // 801B9424: stwu     r1, -64(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-64);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801B9428:
    ctx->pc = 0x801B9428u;
    // 801B9428: stmw     r26, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        for (u32 r = 26; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_801B942C:
    ctx->pc = 0x801B942Cu;
    // 801B942C: lwz     r4, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801B9430:
    ctx->pc = 0x801B9430u;
    // 801B9430: lwz     r5, 16(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(16);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_801B9434:
    ctx->pc = 0x801B9434u;
    // 801B9434: lwz     r6, 20(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(20);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_801B9438:
    ctx->pc = 0x801B9438u;
    // 801B9438: lwz     r8, 28(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(28);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_801B943C:
    ctx->pc = 0x801B943Cu;
    // 801B943C: lwz     r7, 32(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(32);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_801B9440:
    ctx->pc = 0x801B9440u;
    // 801B9440: lwz     r31, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_801B9444:
    ctx->pc = 0x801B9444u;
    // 801B9444: lwz     r30, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_801B9448:
    ctx->pc = 0x801B9448u;
    // 801B9448: lwz     r9, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_801B944C:
    ctx->pc = 0x801B944Cu;
    // 801B944C: lis     r10, 17200
    ctx->gpr[10] = ((u32)(s32)(17200) << 16);

label_801B9450:
    ctx->pc = 0x801B9450u;
    // 801B9450: stw     r10, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_801B9454:
    ctx->pc = 0x801B9454u;
    // 801B9454: stw     r10, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_801B9458:
    ctx->pc = 0x801B9458u;
    // 801B9458: stw     r10, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_801B945C:
    ctx->pc = 0x801B945Cu;
    // 801B945C: stw     r10, 32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_801B9460:
    ctx->pc = 0x801B9460u;
    // 801B9460: lis     r10, -32715
    ctx->gpr[10] = ((u32)(s32)(-32715) << 16);

label_801B9464:
    ctx->pc = 0x801B9464u;
    // 801B9464: lfd     f9, 696(r10)
    if (!ppc_fp_available_inline(ctx, 0x801B9464u)) return;
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(696);
        ctx->fpr[9] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801B9468:
    ctx->pc = 0x801B9468u;
    // 801B9468: rlwinm r10, r5, 2, 0, 29
    {
        ctx->gpr[10] = dolrecomp_rotl32(ctx->gpr[5], 2u) & 0xFFFFFFFCu;
    }

label_801B946C:
    ctx->pc = 0x801B946Cu;
    // 801B946C: lwz     r11, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        ctx->gpr[11] = mem_read32(ctx, ea);
    }

label_801B9470:
    ctx->pc = 0x801B9470u;
    // 801B9470: lwz     r29, 4(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(4);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_801B9474:
    ctx->pc = 0x801B9474u;
    // 801B9474: lwz     r28, 8(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(8);
        ctx->gpr[28] = mem_read32(ctx, ea);
    }

label_801B9478:
    ctx->pc = 0x801B9478u;
    // 801B9478: lwzx    r27, r31, r10
    {
        u32 ea = ctx->gpr[31] + ctx->gpr[10];
        ctx->gpr[27] = mem_read32(ctx, ea);
    }

label_801B947C:
    ctx->pc = 0x801B947Cu;
    // 801B947C: xoris   r11, r11, 0x8000
    ctx->gpr[11] = ctx->gpr[11] ^ (0x8000u << 16);

label_801B9480:
    ctx->pc = 0x801B9480u;
    // 801B9480: xoris   r29, r29, 0x8000
    ctx->gpr[29] = ctx->gpr[29] ^ (0x8000u << 16);

label_801B9484:
    ctx->pc = 0x801B9484u;
    // 801B9484: stw     r11, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[11]);
    }

label_801B9488:
    ctx->pc = 0x801B9488u;
    // 801B9488: xoris   r28, r28, 0x8000
    ctx->gpr[28] = ctx->gpr[28] ^ (0x8000u << 16);

label_801B948C:
    ctx->pc = 0x801B948Cu;
    // 801B948C: stw     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_801B9490:
    ctx->pc = 0x801B9490u;
    // 801B9490: xoris   r27, r27, 0x8000
    ctx->gpr[27] = ctx->gpr[27] ^ (0x8000u << 16);

label_801B9494:
    ctx->pc = 0x801B9494u;
    // 801B9494: stw     r28, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_801B9498:
    ctx->pc = 0x801B9498u;
    // 801B9498: lfd     f1, 8(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B9498u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801B949C:
    ctx->pc = 0x801B949Cu;
    // 801B949C: stw     r27, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[27]);
    }

label_801B94A0:
    ctx->pc = 0x801B94A0u;
    // 801B94A0: lfd     f2, 16(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B94A0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->fpr[2] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801B94A4:
    ctx->pc = 0x801B94A4u;
    // 801B94A4: fsubs   f1, f1, f9
    if (!ppc_fp_available_inline(ctx, 0x801B94A4u)) return;
    ppc_fsubs(ctx, 1, 1, 9);

label_801B94A8:
    ctx->pc = 0x801B94A8u;
    // 801B94A8: lfd     f3, 24(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B94A8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->fpr[3] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801B94AC:
    ctx->pc = 0x801B94ACu;
    // 801B94AC: fsubs   f2, f2, f9
    if (!ppc_fp_available_inline(ctx, 0x801B94ACu)) return;
    ppc_fsubs(ctx, 2, 2, 9);

label_801B94B0:
    ctx->pc = 0x801B94B0u;
    // 801B94B0: lfd     f4, 32(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B94B0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        ctx->fpr[4] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801B94B4:
    ctx->pc = 0x801B94B4u;
    // 801B94B4: fsubs   f3, f3, f9
    if (!ppc_fp_available_inline(ctx, 0x801B94B4u)) return;
    ppc_fsubs(ctx, 3, 3, 9);

label_801B94B8:
    ctx->pc = 0x801B94B8u;
    // 801B94B8: fsubs   f4, f4, f9
    if (!ppc_fp_available_inline(ctx, 0x801B94B8u)) return;
    ppc_fsubs(ctx, 4, 4, 9);

label_801B94BC:
    ctx->pc = 0x801B94BCu;
    // 801B94BC: li      r26, -4
    ctx->gpr[26] = (u32)(s32)(-4);

label_801B94C0:
    ctx->pc = 0x801B94C0u;
    // 801B94C0: lis     r12, -32715
    ctx->gpr[12] = ((u32)(s32)(-32715) << 16);

label_801B94C4:
    ctx->pc = 0x801B94C4u;
    // 801B94C4: addi    r12, r12, -27072
    ctx->gpr[12] = ctx->gpr[12] + (u32)(s32)(-27072);

label_801B94C8:
    ctx->pc = 0x801B94C8u;
    // 801B94C8: li      r9, 160
    ctx->gpr[9] = (u32)(s32)(160);

label_801B94CC:
    ctx->pc = 0x801B94CCu;
    // 801B94CC: mtctr    r9
    ctx->ctr = ctx->gpr[9];

label_801B94D0:
    ctx->downcount -= 7;
    // 801B94D0: rlwinm r10, r4, 7, 21, 27
    {
        ctx->gpr[10] = dolrecomp_rotl32(ctx->gpr[4], 7u) & 0x000007F0u;
    }

label_801B94D4:
    // 801B94D4: addc   r4, r4, r6
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[6];
        u64 wide = (u64)a + (u64)b;
        u32 res = (u32)wide;
        ctx->gpr[4] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_801B94D8:
    // 801B94D8: add   r10, r10, r12
    {
        u32 a = ctx->gpr[10];
        u32 b = ctx->gpr[12];
        u32 res = a + b;
        ctx->gpr[10] = res;
    }

label_801B94DC:
    ctx->pc = 0x801B94DCu;
    // 801B94DC: mcrxr   cr0
    {
        u32 bits = (ctx->xer >> 28) & 0xFu;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (bits << 28);
        ctx->xer &= ~0xE0000000u;
    }

label_801B94E0:
    // 801B94E0: addi    r5, r5, 1
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(1);

label_801B94E4:
    ctx->pc = 0x801B94E4u;
    // 801B94E4: lfs     f5, 0(r10)
    if (!ppc_fp_available_inline(ctx, 0x801B94E4u)) return;
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[5] = value;
        ctx->ps1[5] = value;
    }

label_801B94E8:
    // 801B94E8: bc    12, 2, 0x801B954C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801B954C;
        }
    }

label_801B94EC:
    ctx->pc = 0x801B94ECu;
    ctx->downcount -= 12;
    // 801B94EC: lfs     f6, 4(r10)
    if (!ppc_fp_available_inline(ctx, 0x801B94ECu)) return;
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(4);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[6] = value;
        ctx->ps1[6] = value;
    }

label_801B94F0:
    ctx->pc = 0x801B94F0u;
    // 801B94F0: fmuls   f10, f1, f5
    if (!ppc_fp_available_inline(ctx, 0x801B94F0u)) return;
    ppc_fmuls(ctx, 10, 1, 5);

label_801B94F4:
    // 801B94F4: cmpw    r5, r8
    {
        s32 val_a = (s32)(ctx->gpr[5]);
        s32 val_b = (s32)(ctx->gpr[8]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801B94F8:
    ctx->pc = 0x801B94F8u;
    // 801B94F8: fmr    f1, f2
    if (!ppc_fp_available_inline(ctx, 0x801B94F8u)) return;
    ctx->fpr[1] = ctx->fpr[2];

label_801B94FC:
    ctx->pc = 0x801B94FCu;
    // 801B94FC: lfs     f7, 8(r10)
    if (!ppc_fp_available_inline(ctx, 0x801B94FCu)) return;
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(8);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[7] = value;
        ctx->ps1[7] = value;
    }

label_801B9500:
    ctx->pc = 0x801B9500u;
    // 801B9500: fmadds f10, f2, f6, f10
    if (!ppc_fp_available_inline(ctx, 0x801B9500u)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[2], ctx->fpr[6], ctx->fpr[10], true, false, false, &result))
            ctx->fpr[10] = ctx->ps1[10] = result;
    }

label_801B9504:
    ctx->pc = 0x801B9504u;
    // 801B9504: fmr    f2, f3
    if (!ppc_fp_available_inline(ctx, 0x801B9504u)) return;
    ctx->fpr[2] = ctx->fpr[3];

label_801B9508:
    ctx->pc = 0x801B9508u;
    // 801B9508: lfs     f8, 12(r10)
    if (!ppc_fp_available_inline(ctx, 0x801B9508u)) return;
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(12);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[8] = value;
        ctx->ps1[8] = value;
    }

label_801B950C:
    ctx->pc = 0x801B950Cu;
    // 801B950C: fmadds f10, f3, f7, f10
    if (!ppc_fp_available_inline(ctx, 0x801B950Cu)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[3], ctx->fpr[7], ctx->fpr[10], true, false, false, &result))
            ctx->fpr[10] = ctx->ps1[10] = result;
    }

label_801B9510:
    // 801B9510: addi    r30, r30, 4
    ctx->gpr[30] = ctx->gpr[30] + (u32)(s32)(4);

label_801B9514:
    ctx->pc = 0x801B9514u;
    // 801B9514: fmr    f3, f4
    if (!ppc_fp_available_inline(ctx, 0x801B9514u)) return;
    ctx->fpr[3] = ctx->fpr[4];

label_801B9518:
    // 801B9518: bc    5, 2, 0x801B9520
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B9520;
        }
    }

label_801B951C:
    ctx->downcount -= 1;
    // 801B951C: or   r5, r7, r7
    {
        ctx->gpr[5] = ctx->gpr[7] | ctx->gpr[7];
    }

label_801B9520:
    ctx->pc = 0x801B9520u;
    ctx->downcount -= 3;
    // 801B9520: fmadds f10, f4, f8, f10
    if (!ppc_fp_available_inline(ctx, 0x801B9520u)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[4], ctx->fpr[8], ctx->fpr[10], true, false, false, &result))
            ctx->fpr[10] = ctx->ps1[10] = result;
    }

label_801B9524:
    // 801B9524: rlwinm r9, r5, 2, 0, 29
    {
        ctx->gpr[9] = dolrecomp_rotl32(ctx->gpr[5], 2u) & 0xFFFFFFFCu;
    }

label_801B9528:
    // 801B9528: bc    18, 0, 0x801B95D0
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 1u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            goto label_801B95D0;
        }
    }

label_801B952C:
    ctx->pc = 0x801B952Cu;
    ctx->downcount -= 8;
    // 801B952C: lwzx    r10, r9, r31
    {
        u32 ea = ctx->gpr[9] + ctx->gpr[31];
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_801B9530:
    ctx->pc = 0x801B9530u;
    // 801B9530: fctiwz    f10, f10
    if (!ppc_fp_available_inline(ctx, 0x801B9530u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[10], true, &result)) ctx->fpr[10] = dolrecomp_f64_from_bits(result); }

label_801B9534:
    // 801B9534: xoris   r10, r10, 0x8000
    ctx->gpr[10] = ctx->gpr[10] ^ (0x8000u << 16);

label_801B9538:
    ctx->pc = 0x801B9538u;
    // 801B9538: stw     r10, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_801B953C:
    ctx->pc = 0x801B953Cu;
    // 801B953C: stfiwx    f10, r26, r30
    if (!ppc_fp_available_inline(ctx, 0x801B953Cu)) return;
    {
        u32 ea = ctx->gpr[26] + ctx->gpr[30];
        mem_write32(ctx, ea, (u32)dolrecomp_f64_to_bits(ctx->fpr[10]));
    }

label_801B9540:
    ctx->pc = 0x801B9540u;
    // 801B9540: lfd     f4, 8(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B9540u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->fpr[4] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801B9544:
    ctx->pc = 0x801B9544u;
    // 801B9544: fsubs   f4, f4, f9
    if (!ppc_fp_available_inline(ctx, 0x801B9544u)) return;
    ppc_fsubs(ctx, 4, 4, 9);

label_801B9548:
    // 801B9548: b       0x801B94D0
    {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B94D0u;
                return;
            }
            goto label_801B94D0;
    }

label_801B954C:
    ctx->downcount -= 3;
    // 801B954C: cmpw    r5, r8
    {
        s32 val_a = (s32)(ctx->gpr[5]);
        s32 val_b = (s32)(ctx->gpr[8]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801B9550:
    ctx->pc = 0x801B9550u;
    // 801B9550: lfs     f6, 4(r10)
    if (!ppc_fp_available_inline(ctx, 0x801B9550u)) return;
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(4);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[6] = value;
        ctx->ps1[6] = value;
    }

label_801B9554:
    // 801B9554: bc    5, 2, 0x801B955C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B955C;
        }
    }

label_801B9558:
    ctx->downcount -= 1;
    // 801B9558: or   r5, r7, r7
    {
        ctx->gpr[5] = ctx->gpr[7] | ctx->gpr[7];
    }

label_801B955C:
    ctx->downcount -= 17;
    // 801B955C: rlwinm r11, r5, 2, 0, 29
    {
        ctx->gpr[11] = dolrecomp_rotl32(ctx->gpr[5], 2u) & 0xFFFFFFFCu;
    }

label_801B9560:
    // 801B9560: addi    r5, r5, 1
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(1);

label_801B9564:
    ctx->pc = 0x801B9564u;
    // 801B9564: lwzx    r29, r11, r31
    {
        u32 ea = ctx->gpr[11] + ctx->gpr[31];
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_801B9568:
    ctx->pc = 0x801B9568u;
    // 801B9568: fmuls   f10, f1, f5
    if (!ppc_fp_available_inline(ctx, 0x801B9568u)) return;
    ppc_fmuls(ctx, 10, 1, 5);

label_801B956C:
    // 801B956C: cmpw    r5, r8
    {
        s32 val_a = (s32)(ctx->gpr[5]);
        s32 val_b = (s32)(ctx->gpr[8]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801B9570:
    // 801B9570: xoris   r29, r29, 0x8000
    ctx->gpr[29] = ctx->gpr[29] ^ (0x8000u << 16);

label_801B9574:
    ctx->pc = 0x801B9574u;
    // 801B9574: fmr    f1, f3
    if (!ppc_fp_available_inline(ctx, 0x801B9574u)) return;
    ctx->fpr[1] = ctx->fpr[3];

label_801B9578:
    ctx->pc = 0x801B9578u;
    // 801B9578: lfs     f7, 8(r10)
    if (!ppc_fp_available_inline(ctx, 0x801B9578u)) return;
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(8);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[7] = value;
        ctx->ps1[7] = value;
    }

label_801B957C:
    ctx->pc = 0x801B957Cu;
    // 801B957C: stw     r29, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_801B9580:
    ctx->pc = 0x801B9580u;
    // 801B9580: fmadds f10, f2, f6, f10
    if (!ppc_fp_available_inline(ctx, 0x801B9580u)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[2], ctx->fpr[6], ctx->fpr[10], true, false, false, &result))
            ctx->fpr[10] = ctx->ps1[10] = result;
    }

label_801B9584:
    ctx->pc = 0x801B9584u;
    // 801B9584: lfs     f8, 12(r10)
    if (!ppc_fp_available_inline(ctx, 0x801B9584u)) return;
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(12);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[8] = value;
        ctx->ps1[8] = value;
    }

label_801B9588:
    ctx->pc = 0x801B9588u;
    // 801B9588: fmadds f10, f3, f7, f10
    if (!ppc_fp_available_inline(ctx, 0x801B9588u)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[3], ctx->fpr[7], ctx->fpr[10], true, false, false, &result))
            ctx->fpr[10] = ctx->ps1[10] = result;
    }

label_801B958C:
    ctx->pc = 0x801B958Cu;
    // 801B958C: lfd     f3, 8(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B958Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->fpr[3] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801B9590:
    ctx->pc = 0x801B9590u;
    // 801B9590: fmr    f2, f4
    if (!ppc_fp_available_inline(ctx, 0x801B9590u)) return;
    ctx->fpr[2] = ctx->fpr[4];

label_801B9594:
    // 801B9594: addi    r30, r30, 4
    ctx->gpr[30] = ctx->gpr[30] + (u32)(s32)(4);

label_801B9598:
    ctx->pc = 0x801B9598u;
    // 801B9598: fsubs   f3, f3, f9
    if (!ppc_fp_available_inline(ctx, 0x801B9598u)) return;
    ppc_fsubs(ctx, 3, 3, 9);

label_801B959C:
    // 801B959C: bc    5, 2, 0x801B95A4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B95A4;
        }
    }

label_801B95A0:
    ctx->downcount -= 1;
    // 801B95A0: or   r5, r7, r7
    {
        ctx->gpr[5] = ctx->gpr[7] | ctx->gpr[7];
    }

label_801B95A4:
    ctx->pc = 0x801B95A4u;
    ctx->downcount -= 3;
    // 801B95A4: fmadds f10, f4, f8, f10
    if (!ppc_fp_available_inline(ctx, 0x801B95A4u)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[4], ctx->fpr[8], ctx->fpr[10], true, false, false, &result))
            ctx->fpr[10] = ctx->ps1[10] = result;
    }

label_801B95A8:
    // 801B95A8: rlwinm r9, r5, 2, 0, 29
    {
        ctx->gpr[9] = dolrecomp_rotl32(ctx->gpr[5], 2u) & 0xFFFFFFFCu;
    }

label_801B95AC:
    // 801B95AC: bc    18, 0, 0x801B95D0
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 1u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            goto label_801B95D0;
        }
    }

label_801B95B0:
    ctx->pc = 0x801B95B0u;
    ctx->downcount -= 8;
    // 801B95B0: lwzx    r10, r9, r31
    {
        u32 ea = ctx->gpr[9] + ctx->gpr[31];
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_801B95B4:
    ctx->pc = 0x801B95B4u;
    // 801B95B4: fctiwz    f10, f10
    if (!ppc_fp_available_inline(ctx, 0x801B95B4u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[10], true, &result)) ctx->fpr[10] = dolrecomp_f64_from_bits(result); }

label_801B95B8:
    // 801B95B8: xoris   r10, r10, 0x8000
    ctx->gpr[10] = ctx->gpr[10] ^ (0x8000u << 16);

label_801B95BC:
    ctx->pc = 0x801B95BCu;
    // 801B95BC: stw     r10, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_801B95C0:
    ctx->pc = 0x801B95C0u;
    // 801B95C0: stfiwx    f10, r26, r30
    if (!ppc_fp_available_inline(ctx, 0x801B95C0u)) return;
    {
        u32 ea = ctx->gpr[26] + ctx->gpr[30];
        mem_write32(ctx, ea, (u32)dolrecomp_f64_to_bits(ctx->fpr[10]));
    }

label_801B95C4:
    ctx->pc = 0x801B95C4u;
    // 801B95C4: lfd     f4, 8(r1)
    if (!ppc_fp_available_inline(ctx, 0x801B95C4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->fpr[4] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801B95C8:
    ctx->pc = 0x801B95C8u;
    // 801B95C8: fsubs   f4, f4, f9
    if (!ppc_fp_available_inline(ctx, 0x801B95C8u)) return;
    ppc_fsubs(ctx, 4, 4, 9);

label_801B95CC:
    // 801B95CC: b       0x801B94D0
    {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B94D0u;
                return;
            }
            goto label_801B94D0;
    }

label_801B95D0:
    ctx->pc = 0x801B95D0u;
    ctx->downcount -= 26;
    // 801B95D0: fctiwz    f10, f10
    if (!ppc_fp_available_inline(ctx, 0x801B95D0u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[10], true, &result)) ctx->fpr[10] = dolrecomp_f64_from_bits(result); }

label_801B95D4:
    ctx->pc = 0x801B95D4u;
    // 801B95D4: stfiwx    f10, r26, r30
    if (!ppc_fp_available_inline(ctx, 0x801B95D4u)) return;
    {
        u32 ea = ctx->gpr[26] + ctx->gpr[30];
        mem_write32(ctx, ea, (u32)dolrecomp_f64_to_bits(ctx->fpr[10]));
    }

label_801B95D8:
    ctx->pc = 0x801B95D8u;
    // 801B95D8: lwz     r9, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_801B95DC:
    ctx->pc = 0x801B95DCu;
    // 801B95DC: fctiwz    f1, f1
    if (!ppc_fp_available_inline(ctx, 0x801B95DCu)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[1], true, &result)) ctx->fpr[1] = dolrecomp_f64_from_bits(result); }

label_801B95E0:
    ctx->pc = 0x801B95E0u;
    // 801B95E0: fctiwz    f2, f2
    if (!ppc_fp_available_inline(ctx, 0x801B95E0u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[2], true, &result)) ctx->fpr[2] = dolrecomp_f64_from_bits(result); }

label_801B95E4:
    ctx->pc = 0x801B95E4u;
    // 801B95E4: fctiwz    f3, f3
    if (!ppc_fp_available_inline(ctx, 0x801B95E4u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[3], true, &result)) ctx->fpr[3] = dolrecomp_f64_from_bits(result); }

label_801B95E8:
    ctx->pc = 0x801B95E8u;
    // 801B95E8: stfiwx    f1, r0, r9
    if (!ppc_fp_available_inline(ctx, 0x801B95E8u)) return;
    {
        u32 ea = ctx->gpr[9];
        mem_write32(ctx, ea, (u32)dolrecomp_f64_to_bits(ctx->fpr[1]));
    }

label_801B95EC:
    ctx->pc = 0x801B95ECu;
    // 801B95EC: addi    r10, r9, 4
    ctx->gpr[10] = ctx->gpr[9] + (u32)(s32)(4);

label_801B95F0:
    ctx->pc = 0x801B95F0u;
    // 801B95F0: stfiwx    f2, r0, r10
    if (!ppc_fp_available_inline(ctx, 0x801B95F0u)) return;
    {
        u32 ea = ctx->gpr[10];
        mem_write32(ctx, ea, (u32)dolrecomp_f64_to_bits(ctx->fpr[2]));
    }

label_801B95F4:
    ctx->pc = 0x801B95F4u;
    // 801B95F4: addi    r10, r9, 8
    ctx->gpr[10] = ctx->gpr[9] + (u32)(s32)(8);

label_801B95F8:
    ctx->pc = 0x801B95F8u;
    // 801B95F8: stfiwx    f3, r0, r10
    if (!ppc_fp_available_inline(ctx, 0x801B95F8u)) return;
    {
        u32 ea = ctx->gpr[10];
        mem_write32(ctx, ea, (u32)dolrecomp_f64_to_bits(ctx->fpr[3]));
    }

label_801B95FC:
    ctx->pc = 0x801B95FCu;
    // 801B95FC: stw     r4, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_801B9600:
    ctx->pc = 0x801B9600u;
    // 801B9600: stw     r5, 16(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_801B9604:
    ctx->pc = 0x801B9604u;
    // 801B9604: lmw     r26, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        for (u32 r = 26; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_801B9608:
    ctx->pc = 0x801B9608u;
    // 801B9608: addi    r1, r1, 64
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(64);

label_801B960C:
    ctx->pc = 0x801B960Cu;
    // 801B960C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B9610:
    ctx->pc = 0x801B9610u;
    ctx->downcount -= 19;
    // 801B9610: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801B9614:
    ctx->pc = 0x801B9614u;
    // 801B9614: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B9618:
    ctx->pc = 0x801B9618u;
    // 801B9618: stwu     r1, -64(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-64);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801B961C:
    ctx->pc = 0x801B961Cu;
    // 801B961C: stmw     r25, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        for (u32 r = 25; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_801B9620:
    ctx->pc = 0x801B9620u;
    // 801B9620: or   r29, r4, r4
    {
        ctx->gpr[29] = ctx->gpr[4] | ctx->gpr[4];
    }

label_801B9624:
    ctx->pc = 0x801B9624u;
    // 801B9624: or   r30, r5, r5
    {
        ctx->gpr[30] = ctx->gpr[5] | ctx->gpr[5];
    }

label_801B9628:
    ctx->pc = 0x801B9628u;
    // 801B9628: rlwinm r0, r3, 0, 24, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x000000FFu;
    }

label_801B962C:
    ctx->pc = 0x801B962Cu;
    // 801B962C: cmpwi   r0, 1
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

label_801B9630:
    ctx->pc = 0x801B9630u;
    // 801B9630: bc    12, 2, 0x801B9968
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801B9968;
        }
    }

label_801B9634:
    ctx->pc = 0x801B9634u;
    ctx->downcount -= 1;
    // 801B9634: bc    4, 0, 0x801B9968
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B9968;
        }
    }

label_801B9638:
    ctx->pc = 0x801B9638u;
    ctx->downcount -= 2;
    // 801B9638: cmpwi   r0, 0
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

label_801B963C:
    ctx->pc = 0x801B963Cu;
    // 801B963C: bc    4, 0, 0x801B9644
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B9644;
        }
    }

label_801B9640:
    ctx->pc = 0x801B9640u;
    ctx->downcount -= 1;
    // 801B9640: b       0x801B9968
    {
            goto label_801B9968;
    }

label_801B9644:
    ctx->pc = 0x801B9644u;
    ctx->downcount -= 25;
    // 801B9644: lbz     r4, 36(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(36);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_801B9648:
    ctx->pc = 0x801B9648u;
    // 801B9648: lis     r3, 21845
    ctx->gpr[3] = ((u32)(s32)(21845) << 16);

label_801B964C:
    ctx->pc = 0x801B964Cu;
    // 801B964C: addi    r0, r3, 21846
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(21846);

label_801B9650:
    ctx->pc = 0x801B9650u;
    // 801B9650: lwz     r6, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_801B9654:
    ctx->pc = 0x801B9654u;
    // 801B9654: addi    r4, r4, 1
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(1);

label_801B9658:
    ctx->pc = 0x801B9658u;
    // 801B9658: mulhw   r3, r0, r4
    {
        s64 product = (s64)(s32)ctx->gpr[0] * (s64)(s32)ctx->gpr[4];
        ctx->gpr[3] = (u32)(product >> 32);
    }

label_801B965C:
    ctx->pc = 0x801B965Cu;
    // 801B965C: lwz     r7, 4(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(4);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_801B9660:
    ctx->pc = 0x801B9660u;
    // 801B9660: lwz     r8, 8(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(8);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_801B9664:
    ctx->pc = 0x801B9664u;
    // 801B9664: rlwinm r0, r3, 1, 31, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 1u) & 0x00000001u;
    }

label_801B9668:
    ctx->pc = 0x801B9668u;
    // 801B9668: add   r0, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_801B966C:
    ctx->pc = 0x801B966Cu;
    // 801B966C: mulli   r0, r0, 3
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)3);

label_801B9670:
    ctx->pc = 0x801B9670u;
    // 801B9670: subf   r0, r0, r4
    {
        u32 a = ~ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_801B9674:
    ctx->pc = 0x801B9674u;
    // 801B9674: rlwinm r31, r0, 0, 24, 31
    {
        ctx->gpr[31] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x000000FFu;
    }

label_801B9678:
    ctx->pc = 0x801B9678u;
    // 801B9678: rlwinm r0, r31, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[31], 2u) & 0xFFFFFFFCu;
    }

label_801B967C:
    ctx->pc = 0x801B967Cu;
    // 801B967C: add   r5, r30, r0
    {
        u32 a = ctx->gpr[30];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

label_801B9680:
    ctx->pc = 0x801B9680u;
    // 801B9680: lwzx    r3, r30, r0
    {
        u32 ea = ctx->gpr[30] + ctx->gpr[0];
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B9684:
    ctx->pc = 0x801B9684u;
    // 801B9684: lwz     r4, 12(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(12);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801B9688:
    ctx->pc = 0x801B9688u;
    // 801B9688: lwz     r5, 24(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(24);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_801B968C:
    ctx->pc = 0x801B968Cu;
    // 801B968C: b       0x801B9690
    {
            goto label_801B9690;
    }

label_801B9690:
    ctx->pc = 0x801B9690u;
    ctx->downcount -= 4;
    // 801B9690: li      r0, 20
    ctx->gpr[0] = (u32)(s32)(20);

label_801B9694:
    ctx->pc = 0x801B9694u;
    // 801B9694: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_801B9698:
    ctx->pc = 0x801B9698u;
    // 801B9698: b       0x801B969C
    {
            goto label_801B969C;
    }

label_801B969C:
    ctx->pc = 0x801B969Cu;
    ctx->downcount -= 1;
    // 801B969C: b       0x801B96A0
    {
            goto label_801B96A0;
    }

label_801B96A0:
    loop_801B96A0(ctx);
    if (ctx->pc == 0x801B9824u) goto label_801B9824;
    return;
label_801B96A4:
    // 801B96A4: addi    r6, r6, 4
    ctx->gpr[6] = ctx->gpr[6] + (u32)(s32)(4);

label_801B96A8:
    ctx->pc = 0x801B96A8u;
    // 801B96A8: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B96AC:
    // 801B96AC: addi    r3, r3, 4
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(4);

label_801B96B0:
    ctx->pc = 0x801B96B0u;
    // 801B96B0: lwz     r0, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B96B4:
    // 801B96B4: addi    r7, r7, 4
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(4);

label_801B96B8:
    ctx->pc = 0x801B96B8u;
    // 801B96B8: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B96BC:
    // 801B96BC: addi    r4, r4, 4
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(4);

label_801B96C0:
    ctx->pc = 0x801B96C0u;
    // 801B96C0: lwz     r0, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B96C4:
    // 801B96C4: addi    r8, r8, 4
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(4);

label_801B96C8:
    ctx->pc = 0x801B96C8u;
    // 801B96C8: stw     r0, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B96CC:
    // 801B96CC: addi    r5, r5, 4
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(4);

label_801B96D0:
    ctx->pc = 0x801B96D0u;
    // 801B96D0: lwz     r0, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B96D4:
    // 801B96D4: addi    r6, r6, 4
    ctx->gpr[6] = ctx->gpr[6] + (u32)(s32)(4);

label_801B96D8:
    ctx->pc = 0x801B96D8u;
    // 801B96D8: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B96DC:
    // 801B96DC: addi    r3, r3, 4
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(4);

label_801B96E0:
    ctx->pc = 0x801B96E0u;
    // 801B96E0: lwz     r0, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B96E4:
    // 801B96E4: addi    r7, r7, 4
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(4);

label_801B96E8:
    ctx->pc = 0x801B96E8u;
    // 801B96E8: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B96EC:
    // 801B96EC: addi    r4, r4, 4
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(4);

label_801B96F0:
    ctx->pc = 0x801B96F0u;
    // 801B96F0: lwz     r0, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B96F4:
    // 801B96F4: addi    r8, r8, 4
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(4);

label_801B96F8:
    ctx->pc = 0x801B96F8u;
    // 801B96F8: stw     r0, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B96FC:
    // 801B96FC: addi    r5, r5, 4
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(4);

label_801B9700:
    ctx->pc = 0x801B9700u;
    // 801B9700: lwz     r0, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B9704:
    // 801B9704: addi    r6, r6, 4
    ctx->gpr[6] = ctx->gpr[6] + (u32)(s32)(4);

label_801B9708:
    ctx->pc = 0x801B9708u;
    // 801B9708: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B970C:
    // 801B970C: addi    r3, r3, 4
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(4);

label_801B9710:
    ctx->pc = 0x801B9710u;
    // 801B9710: lwz     r0, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B9714:
    // 801B9714: addi    r7, r7, 4
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(4);

label_801B9718:
    ctx->pc = 0x801B9718u;
    // 801B9718: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B971C:
    // 801B971C: addi    r4, r4, 4
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(4);

label_801B9720:
    ctx->pc = 0x801B9720u;
    // 801B9720: lwz     r0, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B9724:
    // 801B9724: addi    r8, r8, 4
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(4);

label_801B9728:
    ctx->pc = 0x801B9728u;
    // 801B9728: stw     r0, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B972C:
    // 801B972C: addi    r5, r5, 4
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(4);

label_801B9730:
    ctx->pc = 0x801B9730u;
    // 801B9730: lwz     r0, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B9734:
    // 801B9734: addi    r6, r6, 4
    ctx->gpr[6] = ctx->gpr[6] + (u32)(s32)(4);

label_801B9738:
    ctx->pc = 0x801B9738u;
    // 801B9738: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B973C:
    // 801B973C: addi    r3, r3, 4
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(4);

label_801B9740:
    ctx->pc = 0x801B9740u;
    // 801B9740: lwz     r0, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B9744:
    // 801B9744: addi    r7, r7, 4
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(4);

label_801B9748:
    ctx->pc = 0x801B9748u;
    // 801B9748: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B974C:
    // 801B974C: addi    r4, r4, 4
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(4);

label_801B9750:
    ctx->pc = 0x801B9750u;
    // 801B9750: lwz     r0, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B9754:
    // 801B9754: addi    r8, r8, 4
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(4);

label_801B9758:
    ctx->pc = 0x801B9758u;
    // 801B9758: stw     r0, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B975C:
    // 801B975C: addi    r5, r5, 4
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(4);

label_801B9760:
    ctx->pc = 0x801B9760u;
    // 801B9760: lwz     r0, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B9764:
    // 801B9764: addi    r6, r6, 4
    ctx->gpr[6] = ctx->gpr[6] + (u32)(s32)(4);

label_801B9768:
    ctx->pc = 0x801B9768u;
    // 801B9768: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B976C:
    // 801B976C: addi    r3, r3, 4
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(4);

label_801B9770:
    ctx->pc = 0x801B9770u;
    // 801B9770: lwz     r0, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B9774:
    // 801B9774: addi    r7, r7, 4
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(4);

label_801B9778:
    ctx->pc = 0x801B9778u;
    // 801B9778: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B977C:
    // 801B977C: addi    r4, r4, 4
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(4);

label_801B9780:
    ctx->pc = 0x801B9780u;
    // 801B9780: lwz     r0, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B9784:
    // 801B9784: addi    r8, r8, 4
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(4);

label_801B9788:
    ctx->pc = 0x801B9788u;
    // 801B9788: stw     r0, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B978C:
    // 801B978C: addi    r5, r5, 4
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(4);

label_801B9790:
    ctx->pc = 0x801B9790u;
    // 801B9790: lwz     r0, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B9794:
    // 801B9794: addi    r6, r6, 4
    ctx->gpr[6] = ctx->gpr[6] + (u32)(s32)(4);

label_801B9798:
    ctx->pc = 0x801B9798u;
    // 801B9798: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B979C:
    // 801B979C: addi    r3, r3, 4
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(4);

label_801B97A0:
    ctx->pc = 0x801B97A0u;
    // 801B97A0: lwz     r0, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B97A4:
    // 801B97A4: addi    r7, r7, 4
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(4);

label_801B97A8:
    ctx->pc = 0x801B97A8u;
    // 801B97A8: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B97AC:
    // 801B97AC: addi    r4, r4, 4
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(4);

label_801B97B0:
    ctx->pc = 0x801B97B0u;
    // 801B97B0: lwz     r0, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B97B4:
    // 801B97B4: addi    r8, r8, 4
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(4);

label_801B97B8:
    ctx->pc = 0x801B97B8u;
    // 801B97B8: stw     r0, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B97BC:
    // 801B97BC: addi    r5, r5, 4
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(4);

label_801B97C0:
    ctx->pc = 0x801B97C0u;
    // 801B97C0: lwz     r0, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B97C4:
    // 801B97C4: addi    r6, r6, 4
    ctx->gpr[6] = ctx->gpr[6] + (u32)(s32)(4);

label_801B97C8:
    ctx->pc = 0x801B97C8u;
    // 801B97C8: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B97CC:
    // 801B97CC: addi    r3, r3, 4
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(4);

label_801B97D0:
    ctx->pc = 0x801B97D0u;
    // 801B97D0: lwz     r0, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B97D4:
    // 801B97D4: addi    r7, r7, 4
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(4);

label_801B97D8:
    ctx->pc = 0x801B97D8u;
    // 801B97D8: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B97DC:
    // 801B97DC: addi    r4, r4, 4
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(4);

label_801B97E0:
    ctx->pc = 0x801B97E0u;
    // 801B97E0: lwz     r0, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B97E4:
    // 801B97E4: addi    r8, r8, 4
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(4);

label_801B97E8:
    ctx->pc = 0x801B97E8u;
    // 801B97E8: stw     r0, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B97EC:
    // 801B97EC: addi    r5, r5, 4
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(4);

label_801B97F0:
    ctx->pc = 0x801B97F0u;
    // 801B97F0: lwz     r0, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B97F4:
    // 801B97F4: addi    r6, r6, 4
    ctx->gpr[6] = ctx->gpr[6] + (u32)(s32)(4);

label_801B97F8:
    ctx->pc = 0x801B97F8u;
    // 801B97F8: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B97FC:
    // 801B97FC: addi    r3, r3, 4
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(4);

label_801B9800:
    ctx->pc = 0x801B9800u;
    // 801B9800: lwz     r0, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B9804:
    // 801B9804: addi    r7, r7, 4
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(4);

label_801B9808:
    ctx->pc = 0x801B9808u;
    // 801B9808: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B980C:
    // 801B980C: addi    r4, r4, 4
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(4);

label_801B9810:
    ctx->pc = 0x801B9810u;
    // 801B9810: lwz     r0, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B9814:
    // 801B9814: addi    r8, r8, 4
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(4);

label_801B9818:
    ctx->pc = 0x801B9818u;
    // 801B9818: stw     r0, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B981C:
    // 801B981C: addi    r5, r5, 4
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(4);

label_801B9820:
    // 801B9820: bc    16, 0, 0x801B96A0
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B96A0u;
                return;
            }
            goto label_801B96A0;
        }
    }

label_801B9824:
    ctx->pc = 0x801B9824u;
    ctx->downcount -= 13;
    // 801B9824: lwz     r0, 96(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(96);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B9828:
    ctx->pc = 0x801B9828u;
    // 801B9828: srawi r3, r0, 16
    {
        u32 sh = 16u;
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

label_801B982C:
    ctx->pc = 0x801B982Cu;
    // 801B982C: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_801B9830:
    ctx->pc = 0x801B9830u;
    // 801B9830: stw     r0, 132(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(132);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B9834:
    ctx->pc = 0x801B9834u;
    // 801B9834: lwz     r0, 96(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(96);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B9838:
    ctx->pc = 0x801B9838u;
    // 801B9838: rlwinm r0, r0, 0, 16, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x0000FFFFu;
    }

label_801B983C:
    ctx->pc = 0x801B983Cu;
    // 801B983C: rlwinm r0, r0, 16, 0, 15
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 16u) & 0xFFFF0000u;
    }

label_801B9840:
    ctx->pc = 0x801B9840u;
    // 801B9840: stw     r0, 128(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(128);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B9844:
    ctx->pc = 0x801B9844u;
    // 801B9844: lwz     r3, 100(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(100);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B9848:
    ctx->pc = 0x801B9848u;
    // 801B9848: addi    r0, r3, -1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-1);

label_801B984C:
    ctx->pc = 0x801B984Cu;
    // 801B984C: cmplwi  r0, 0x0000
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

label_801B9850:
    ctx->pc = 0x801B9850u;
    // 801B9850: stw     r0, 100(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(100);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B9854:
    ctx->pc = 0x801B9854u;
    // 801B9854: bc    4, 2, 0x801B986C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B986C;
        }
    }

label_801B9858:
    ctx->pc = 0x801B9858u;
    ctx->downcount -= 5;
    // 801B9858: lwz     r0, 104(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(104);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B985C:
    ctx->pc = 0x801B985Cu;
    // 801B985C: stw     r0, 100(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(100);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B9860:
    ctx->pc = 0x801B9860u;
    // 801B9860: lwz     r0, 96(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(96);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B9864:
    ctx->pc = 0x801B9864u;
    // 801B9864: neg  r0, r0
    {
        u32 a = ctx->gpr[0];
        ctx->gpr[0] = (~a) + 1u;
    }

label_801B9868:
    ctx->pc = 0x801B9868u;
    // 801B9868: stw     r0, 96(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(96);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B986C:
    ctx->pc = 0x801B986Cu;
    ctx->downcount -= 2;
    // 801B986C: li      r25, 0
    ctx->gpr[25] = (u32)(s32)(0);

label_801B9870:
    ctx->pc = 0x801B9870u;
    // 801B9870: b       0x801B9874
    {
            goto label_801B9874;
    }

label_801B9874:
    ctx->pc = 0x801B9874u;
    ctx->downcount -= 4;
    // 801B9874: addi    r26, r30, 40
    ctx->gpr[26] = ctx->gpr[30] + (u32)(s32)(40);

label_801B9878:
    ctx->pc = 0x801B9878u;
    // 801B9878: addi    r27, r30, 56
    ctx->gpr[27] = ctx->gpr[30] + (u32)(s32)(56);

label_801B987C:
    ctx->pc = 0x801B987Cu;
    // 801B987C: addi    r28, r30, 72
    ctx->gpr[28] = ctx->gpr[30] + (u32)(s32)(72);

label_801B9880:
    ctx->pc = 0x801B9880u;
    // 801B9880: b       0x801B9884
    {
            goto label_801B9884;
    }

label_801B9884:
    ctx->pc = 0x801B9884u;
    ctx->downcount -= 1;
    // 801B9884: b       0x801B9888
    {
            goto label_801B9888;
    }

label_801B9888:
    ctx->pc = 0x801B9888u;
    ctx->downcount -= 6;
    // 801B9888: lwz     r0, 92(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(92);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B988C:
    // 801B988C: cmpwi   r25, 1
    {
        s32 val_a = (s32)(ctx->gpr[25]);
        s32 val_b = (s32)(1);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801B9890:
    ctx->pc = 0x801B9890u;
    // 801B9890: stw     r0, 124(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(124);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B9894:
    ctx->pc = 0x801B9894u;
    // 801B9894: lwz     r0, 88(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(88);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B9898:
    ctx->pc = 0x801B9898u;
    // 801B9898: stw     r0, 120(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(120);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B989C:
    // 801B989C: bc    12, 2, 0x801B98D4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801B98D4;
        }
    }

label_801B98A0:
    ctx->downcount -= 1;
    // 801B98A0: bc    4, 0, 0x801B98B0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B98B0;
        }
    }

label_801B98A4:
    ctx->downcount -= 2;
    // 801B98A4: cmpwi   r25, 0
    {
        s32 val_a = (s32)(ctx->gpr[25]);
        s32 val_b = (s32)(0);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801B98A8:
    // 801B98A8: bc    4, 0, 0x801B98BC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B98BC;
        }
    }

label_801B98AC:
    ctx->downcount -= 1;
    // 801B98AC: b       0x801B9900
    {
            goto label_801B9900;
    }

label_801B98B0:
    ctx->downcount -= 2;
    // 801B98B0: cmpwi   r25, 3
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

label_801B98B4:
    // 801B98B4: bc    4, 0, 0x801B9900
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B9900;
        }
    }

label_801B98B8:
    ctx->downcount -= 1;
    // 801B98B8: b       0x801B98EC
    {
            goto label_801B98EC;
    }

label_801B98BC:
    ctx->pc = 0x801B98BCu;
    ctx->downcount -= 6;
    // 801B98BC: lwz     r0, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B98C0:
    ctx->pc = 0x801B98C0u;
    // 801B98C0: stw     r0, 112(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(112);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B98C4:
    ctx->pc = 0x801B98C4u;
    // 801B98C4: lwz     r0, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B98C8:
    ctx->pc = 0x801B98C8u;
    // 801B98C8: stw     r0, 108(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(108);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B98CC:
    ctx->pc = 0x801B98CCu;
    // 801B98CC: stw     r26, 116(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(116);
        mem_write32(ctx, ea, (u32)ctx->gpr[26]);
    }

label_801B98D0:
    // 801B98D0: b       0x801B9900
    {
            goto label_801B9900;
    }

label_801B98D4:
    ctx->pc = 0x801B98D4u;
    ctx->downcount -= 6;
    // 801B98D4: lwz     r0, 12(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B98D8:
    ctx->pc = 0x801B98D8u;
    // 801B98D8: stw     r0, 112(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(112);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B98DC:
    ctx->pc = 0x801B98DCu;
    // 801B98DC: lwz     r0, 4(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B98E0:
    ctx->pc = 0x801B98E0u;
    // 801B98E0: stw     r0, 108(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(108);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B98E4:
    ctx->pc = 0x801B98E4u;
    // 801B98E4: stw     r27, 116(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(116);
        mem_write32(ctx, ea, (u32)ctx->gpr[27]);
    }

label_801B98E8:
    // 801B98E8: b       0x801B9900
    {
            goto label_801B9900;
    }

label_801B98EC:
    ctx->pc = 0x801B98ECu;
    ctx->downcount -= 5;
    // 801B98EC: lwz     r0, 24(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(24);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B98F0:
    ctx->pc = 0x801B98F0u;
    // 801B98F0: stw     r0, 112(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(112);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B98F4:
    ctx->pc = 0x801B98F4u;
    // 801B98F4: lwz     r0, 8(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B98F8:
    ctx->pc = 0x801B98F8u;
    // 801B98F8: stw     r0, 108(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(108);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B98FC:
    ctx->pc = 0x801B98FCu;
    // 801B98FC: stw     r28, 116(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(116);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_801B9900:
    ctx->pc = 0x801B9900u;
    ctx->downcount -= 3;
    // 801B9900: lwz     r0, 132(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(132);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B9904:
    // 801B9904: cmpwi   r0, 1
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

label_801B9908:
    // 801B9908: bc    12, 2, 0x801B9928
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801B9928;
        }
    }

label_801B990C:
    ctx->downcount -= 1;
    // 801B990C: bc    4, 0, 0x801B9930
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B9930;
        }
    }

label_801B9910:
    ctx->downcount -= 2;
    // 801B9910: cmpwi   r0, 0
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

label_801B9914:
    // 801B9914: bc    4, 0, 0x801B991C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801B991C;
        }
    }

label_801B9918:
    ctx->downcount -= 1;
    // 801B9918: b       0x801B9930
    {
            goto label_801B9930;
    }

label_801B991C:
    ctx->downcount -= 2;
    // 801B991C: addi    r3, r30, 108
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(108);

label_801B9920:
    // 801B9920: bl      0x801B928C
    {
            ctx->lr = 0x801B9924u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B928Cu;
                return;
            }
            goto label_801B928C;
    }

label_801B9924:
    ctx->downcount -= 1;
    // 801B9924: b       0x801B9930
    {
            goto label_801B9930;
    }

label_801B9928:
    ctx->downcount -= 2;
    // 801B9928: addi    r3, r30, 108
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(108);

label_801B992C:
    // 801B992C: bl      0x801B9424
    {
            ctx->lr = 0x801B9930u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B9424u;
                return;
            }
            goto label_801B9424;
    }

label_801B9930:
    ctx->downcount -= 3;
    // 801B9930: addi    r25, r25, 1
    ctx->gpr[25] = ctx->gpr[25] + (u32)(s32)(1);

label_801B9934:
    // 801B9934: cmplwi  r25, 0x0003
    {
        u32 val_a = (u32)(ctx->gpr[25]);
        u32 val_b = (u32)(0x0003u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801B9938:
    // 801B9938: bc    12, 0, 0x801B9888
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B9888u;
                return;
            }
            goto label_801B9888;
        }
    }

label_801B993C:
    ctx->pc = 0x801B993Cu;
    ctx->downcount -= 17;
    // 801B993C: lis     r3, -30583
    ctx->gpr[3] = ((u32)(s32)(-30583) << 16);

label_801B9940:
    ctx->pc = 0x801B9940u;
    // 801B9940: lwz     r4, 124(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(124);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801B9944:
    ctx->pc = 0x801B9944u;
    // 801B9944: addi    r0, r3, -30583
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-30583);

label_801B9948:
    ctx->pc = 0x801B9948u;
    // 801B9948: mulhwu   r0, r0, r4
    {
        u64 product = (u64)ctx->gpr[0] * (u64)ctx->gpr[4];
        ctx->gpr[0] = (u32)(product >> 32);
    }

label_801B994C:
    ctx->pc = 0x801B994Cu;
    // 801B994C: rlwinm r0, r0, 24, 8, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 24u) & 0x00FFFFFFu;
    }

label_801B9950:
    ctx->pc = 0x801B9950u;
    // 801B9950: mulli   r0, r0, 480
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)480);

label_801B9954:
    ctx->pc = 0x801B9954u;
    // 801B9954: subf   r0, r0, r4
    {
        u32 a = ~ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_801B9958:
    ctx->pc = 0x801B9958u;
    // 801B9958: stw     r0, 92(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(92);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B995C:
    ctx->pc = 0x801B995Cu;
    // 801B995C: lwz     r0, 120(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(120);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B9960:
    ctx->pc = 0x801B9960u;
    // 801B9960: stw     r0, 88(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(88);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B9964:
    ctx->pc = 0x801B9964u;
    // 801B9964: stb     r31, 36(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(36);
        mem_write8(ctx, ea, (u8)ctx->gpr[31]);
    }

label_801B9968:
    ctx->pc = 0x801B9968u;
    ctx->downcount -= 16;
    // 801B9968: lmw     r25, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        for (u32 r = 25; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_801B996C:
    ctx->pc = 0x801B996Cu;
    // 801B996C: lwz     r0, 68(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(68);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B9970:
    ctx->pc = 0x801B9970u;
    // 801B9970: addi    r1, r1, 64
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(64);

label_801B9974:
    ctx->pc = 0x801B9974u;
    // 801B9974: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801B9978:
    ctx->pc = 0x801B9978u;
    // 801B9978: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B997C:
    ctx->pc = 0x801B997Cu;
    ctx->downcount -= 7;
    // 801B997C: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801B9980:
    ctx->pc = 0x801B9980u;
    // 801B9980: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B9984:
    ctx->pc = 0x801B9984u;
    // 801B9984: stwu     r1, -40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-40);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801B9988:
    ctx->pc = 0x801B9988u;
    // 801B9988: stw     r31, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_801B998C:
    ctx->pc = 0x801B998Cu;
    // 801B998C: or   r31, r3, r3
    {
        ctx->gpr[31] = ctx->gpr[3] | ctx->gpr[3];
    }

label_801B9990:
    ctx->pc = 0x801B9990u;
    // 801B9990: li      r3, 5760
    ctx->gpr[3] = (u32)(s32)(5760);

label_801B9994:
    ctx->pc = 0x801B9994u;
    // 801B9994: bl      0x801B8108
    {
            ctx->lr = 0x801B9998u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B8108u;
                return;
            }
            goto label_801B8108;
    }

label_801B9998:
    ctx->pc = 0x801B9998u;
    ctx->downcount -= 4;
    // 801B9998: stw     r3, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_801B999C:
    ctx->pc = 0x801B999Cu;
    // 801B999C: lwz     r3, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B99A0:
    ctx->pc = 0x801B99A0u;
    // 801B99A0: cmplwi  r3, 0x0000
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

label_801B99A4:
    ctx->pc = 0x801B99A4u;
    // 801B99A4: bc    12, 2, 0x801B9BC4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801B9BC4;
        }
    }

label_801B99A8:
    ctx->pc = 0x801B99A8u;
    ctx->downcount -= 27;
    // 801B99A8: addi    r0, r3, 1920
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1920);

label_801B99AC:
    ctx->pc = 0x801B99ACu;
    // 801B99AC: stw     r0, 12(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B99B0:
    ctx->pc = 0x801B99B0u;
    // 801B99B0: lwz     r3, 12(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B99B4:
    ctx->pc = 0x801B99B4u;
    // 801B99B4: addi    r0, r3, 1920
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1920);

label_801B99B8:
    ctx->pc = 0x801B99B8u;
    // 801B99B8: stw     r0, 24(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B99BC:
    ctx->pc = 0x801B99BCu;
    // 801B99BC: lwz     r3, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B99C0:
    ctx->pc = 0x801B99C0u;
    // 801B99C0: addi    r0, r3, 640
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(640);

label_801B99C4:
    ctx->pc = 0x801B99C4u;
    // 801B99C4: stw     r0, 4(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B99C8:
    ctx->pc = 0x801B99C8u;
    // 801B99C8: lwz     r3, 12(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B99CC:
    ctx->pc = 0x801B99CCu;
    // 801B99CC: addi    r0, r3, 640
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(640);

label_801B99D0:
    ctx->pc = 0x801B99D0u;
    // 801B99D0: stw     r0, 16(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B99D4:
    ctx->pc = 0x801B99D4u;
    // 801B99D4: lwz     r3, 24(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(24);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B99D8:
    ctx->pc = 0x801B99D8u;
    // 801B99D8: addi    r0, r3, 640
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(640);

label_801B99DC:
    ctx->pc = 0x801B99DCu;
    // 801B99DC: stw     r0, 28(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B99E0:
    ctx->pc = 0x801B99E0u;
    // 801B99E0: lwz     r3, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B99E4:
    ctx->pc = 0x801B99E4u;
    // 801B99E4: addi    r0, r3, 1280
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1280);

label_801B99E8:
    ctx->pc = 0x801B99E8u;
    // 801B99E8: stw     r0, 8(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B99EC:
    ctx->pc = 0x801B99ECu;
    // 801B99EC: lwz     r3, 12(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B99F0:
    ctx->pc = 0x801B99F0u;
    // 801B99F0: addi    r0, r3, 1280
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1280);

label_801B99F4:
    ctx->pc = 0x801B99F4u;
    // 801B99F4: stw     r0, 20(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B99F8:
    ctx->pc = 0x801B99F8u;
    // 801B99F8: lwz     r3, 24(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(24);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B99FC:
    ctx->pc = 0x801B99FCu;
    // 801B99FC: addi    r0, r3, 1280
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1280);

label_801B9A00:
    ctx->pc = 0x801B9A00u;
    // 801B9A00: stw     r0, 32(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(32);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B9A04:
    ctx->pc = 0x801B9A04u;
    // 801B9A04: lwz     r3, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801B9A08:
    ctx->pc = 0x801B9A08u;
    // 801B9A08: lwz     r4, 12(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(12);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801B9A0C:
    ctx->pc = 0x801B9A0Cu;
    // 801B9A0C: lwz     r5, 24(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(24);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_801B9A10:
    ctx->pc = 0x801B9A10u;
    // 801B9A10: b       0x801B9A14
    {
            goto label_801B9A14;
    }

label_801B9A14:
    ctx->pc = 0x801B9A14u;
    ctx->downcount -= 4;
    // 801B9A14: li      r0, 40
    ctx->gpr[0] = (u32)(s32)(40);

label_801B9A18:
    ctx->pc = 0x801B9A18u;
    // 801B9A18: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_801B9A1C:
    ctx->pc = 0x801B9A1Cu;
    // 801B9A1C: b       0x801B9A20
    {
            goto label_801B9A20;
    }

label_801B9A20:
    ctx->pc = 0x801B9A20u;
    ctx->downcount -= 1;
    // 801B9A20: b       0x801B9A24
    {
            goto label_801B9A24;
    }

label_801B9A24:
    loop_801B9A24(ctx);
    if (ctx->pc == 0x801B9AECu) goto label_801B9AEC;
    return;
label_801B9A28:
    ctx->pc = 0x801B9A28u;
    // 801B9A28: stw     r6, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_801B9A2C:
    // 801B9A2C: addi    r3, r3, 4
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(4);

label_801B9A30:
    ctx->pc = 0x801B9A30u;
    // 801B9A30: stw     r6, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_801B9A34:
    // 801B9A34: addi    r4, r4, 4
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(4);

label_801B9A38:
    ctx->pc = 0x801B9A38u;
    // 801B9A38: stw     r6, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_801B9A3C:
    // 801B9A3C: addi    r5, r5, 4
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(4);

label_801B9A40:
    ctx->pc = 0x801B9A40u;
    // 801B9A40: stw     r6, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_801B9A44:
    // 801B9A44: addi    r3, r3, 4
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(4);

label_801B9A48:
    ctx->pc = 0x801B9A48u;
    // 801B9A48: stw     r6, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_801B9A4C:
    // 801B9A4C: addi    r4, r4, 4
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(4);

label_801B9A50:
    ctx->pc = 0x801B9A50u;
    // 801B9A50: stw     r6, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_801B9A54:
    // 801B9A54: addi    r5, r5, 4
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(4);

label_801B9A58:
    ctx->pc = 0x801B9A58u;
    // 801B9A58: stw     r6, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_801B9A5C:
    // 801B9A5C: addi    r3, r3, 4
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(4);

label_801B9A60:
    ctx->pc = 0x801B9A60u;
    // 801B9A60: stw     r6, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_801B9A64:
    // 801B9A64: addi    r4, r4, 4
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(4);

label_801B9A68:
    ctx->pc = 0x801B9A68u;
    // 801B9A68: stw     r6, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_801B9A6C:
    // 801B9A6C: addi    r5, r5, 4
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(4);

label_801B9A70:
    ctx->pc = 0x801B9A70u;
    // 801B9A70: stw     r6, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_801B9A74:
    // 801B9A74: addi    r3, r3, 4
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(4);

label_801B9A78:
    ctx->pc = 0x801B9A78u;
    // 801B9A78: stw     r6, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_801B9A7C:
    // 801B9A7C: addi    r4, r4, 4
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(4);

label_801B9A80:
    ctx->pc = 0x801B9A80u;
    // 801B9A80: stw     r6, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_801B9A84:
    // 801B9A84: addi    r5, r5, 4
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(4);

label_801B9A88:
    ctx->pc = 0x801B9A88u;
    // 801B9A88: stw     r6, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_801B9A8C:
    // 801B9A8C: addi    r3, r3, 4
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(4);

label_801B9A90:
    ctx->pc = 0x801B9A90u;
    // 801B9A90: stw     r6, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_801B9A94:
    // 801B9A94: addi    r4, r4, 4
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(4);

label_801B9A98:
    ctx->pc = 0x801B9A98u;
    // 801B9A98: stw     r6, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_801B9A9C:
    // 801B9A9C: addi    r5, r5, 4
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(4);

label_801B9AA0:
    ctx->pc = 0x801B9AA0u;
    // 801B9AA0: stw     r6, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_801B9AA4:
    // 801B9AA4: addi    r3, r3, 4
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(4);

label_801B9AA8:
    ctx->pc = 0x801B9AA8u;
    // 801B9AA8: stw     r6, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_801B9AAC:
    // 801B9AAC: addi    r4, r4, 4
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(4);

label_801B9AB0:
    ctx->pc = 0x801B9AB0u;
    // 801B9AB0: stw     r6, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_801B9AB4:
    // 801B9AB4: addi    r5, r5, 4
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(4);

label_801B9AB8:
    ctx->pc = 0x801B9AB8u;
    // 801B9AB8: stw     r6, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_801B9ABC:
    // 801B9ABC: addi    r3, r3, 4
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(4);

label_801B9AC0:
    ctx->pc = 0x801B9AC0u;
    // 801B9AC0: stw     r6, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_801B9AC4:
    // 801B9AC4: addi    r4, r4, 4
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(4);

label_801B9AC8:
    ctx->pc = 0x801B9AC8u;
    // 801B9AC8: stw     r6, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_801B9ACC:
    // 801B9ACC: addi    r5, r5, 4
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(4);

label_801B9AD0:
    ctx->pc = 0x801B9AD0u;
    // 801B9AD0: stw     r6, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_801B9AD4:
    // 801B9AD4: addi    r3, r3, 4
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(4);

label_801B9AD8:
    ctx->pc = 0x801B9AD8u;
    // 801B9AD8: stw     r6, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_801B9ADC:
    // 801B9ADC: addi    r4, r4, 4
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(4);

label_801B9AE0:
    ctx->pc = 0x801B9AE0u;
    // 801B9AE0: stw     r6, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_801B9AE4:
    // 801B9AE4: addi    r5, r5, 4
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(4);

label_801B9AE8:
    // 801B9AE8: bc    16, 0, 0x801B9A24
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801B9A24u;
                return;
            }
            goto label_801B9A24;
        }
    }

label_801B9AEC:
    ctx->pc = 0x801B9AECu;
    ctx->downcount -= 107;
    // 801B9AEC: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_801B9AF0:
    ctx->pc = 0x801B9AF0u;
    // 801B9AF0: stb     r0, 36(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(36);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_801B9AF4:
    ctx->pc = 0x801B9AF4u;
    // 801B9AF4: lis     r4, -30583
    ctx->gpr[4] = ((u32)(s32)(-30583) << 16);

label_801B9AF8:
    ctx->pc = 0x801B9AF8u;
    // 801B9AF8: lis     r3, -13107
    ctx->gpr[3] = ((u32)(s32)(-13107) << 16);

label_801B9AFC:
    ctx->pc = 0x801B9AFCu;
    // 801B9AFC: stw     r6, 52(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_801B9B00:
    ctx->pc = 0x801B9B00u;
    // 801B9B00: li      r5, 480
    ctx->gpr[5] = (u32)(s32)(480);

label_801B9B04:
    ctx->pc = 0x801B9B04u;
    // 801B9B04: addi    r0, r4, -30583
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(-30583);

label_801B9B08:
    ctx->pc = 0x801B9B08u;
    // 801B9B08: stw     r6, 48(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(48);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_801B9B0C:
    ctx->pc = 0x801B9B0Cu;
    // 801B9B0C: addi    r4, r3, -13107
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(-13107);

label_801B9B10:
    ctx->pc = 0x801B9B10u;
    // 801B9B10: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_801B9B14:
    ctx->pc = 0x801B9B14u;
    // 801B9B14: stw     r6, 44(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_801B9B18:
    ctx->pc = 0x801B9B18u;
    // 801B9B18: stw     r6, 40(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_801B9B1C:
    ctx->pc = 0x801B9B1Cu;
    // 801B9B1C: stw     r6, 68(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(68);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_801B9B20:
    ctx->pc = 0x801B9B20u;
    // 801B9B20: stw     r6, 64(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(64);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_801B9B24:
    ctx->pc = 0x801B9B24u;
    // 801B9B24: stw     r6, 60(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(60);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_801B9B28:
    ctx->pc = 0x801B9B28u;
    // 801B9B28: stw     r6, 56(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(56);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_801B9B2C:
    ctx->pc = 0x801B9B2Cu;
    // 801B9B2C: stw     r6, 84(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(84);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_801B9B30:
    ctx->pc = 0x801B9B30u;
    // 801B9B30: stw     r6, 80(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(80);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_801B9B34:
    ctx->pc = 0x801B9B34u;
    // 801B9B34: stw     r6, 76(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(76);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_801B9B38:
    ctx->pc = 0x801B9B38u;
    // 801B9B38: stw     r6, 72(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(72);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_801B9B3C:
    ctx->pc = 0x801B9B3Cu;
    // 801B9B3C: stw     r5, 136(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(136);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_801B9B40:
    ctx->pc = 0x801B9B40u;
    // 801B9B40: stw     r6, 140(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(140);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_801B9B44:
    ctx->pc = 0x801B9B44u;
    // 801B9B44: lwz     r5, 144(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(144);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_801B9B48:
    ctx->pc = 0x801B9B48u;
    // 801B9B48: addi    r5, r5, -5
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(-5);

label_801B9B4C:
    ctx->pc = 0x801B9B4Cu;
    // 801B9B4C: rlwinm r5, r5, 5, 0, 26
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 5u) & 0xFFFFFFE0u;
    }

label_801B9B50:
    ctx->pc = 0x801B9B50u;
    // 801B9B50: subfic  r5, r5, 320
    {
        u64 res = (u64)(u32)(s32)(320) + (u64)(~ctx->gpr[5]) + 1u;
        ctx->gpr[5] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_801B9B54:
    ctx->pc = 0x801B9B54u;
    // 801B9B54: stw     r5, 92(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(92);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_801B9B58:
    ctx->pc = 0x801B9B58u;
    // 801B9B58: stw     r6, 88(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(88);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_801B9B5C:
    ctx->pc = 0x801B9B5Cu;
    // 801B9B5C: lbz     r5, 36(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(36);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_801B9B60:
    ctx->pc = 0x801B9B60u;
    // 801B9B60: lwz     r6, 92(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(92);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_801B9B64:
    ctx->pc = 0x801B9B64u;
    // 801B9B64: addi    r5, r5, -1
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(-1);

label_801B9B68:
    ctx->pc = 0x801B9B68u;
    // 801B9B68: mulli   r5, r5, 160
    ctx->gpr[5] = (u32)((s64)(s32)ctx->gpr[5] * (s64)(s32)160);

label_801B9B6C:
    ctx->pc = 0x801B9B6Cu;
    // 801B9B6C: add   r5, r6, r5
    {
        u32 a = ctx->gpr[6];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

label_801B9B70:
    ctx->pc = 0x801B9B70u;
    // 801B9B70: mulhwu   r0, r0, r5
    {
        u64 product = (u64)ctx->gpr[0] * (u64)ctx->gpr[5];
        ctx->gpr[0] = (u32)(product >> 32);
    }

label_801B9B74:
    ctx->pc = 0x801B9B74u;
    // 801B9B74: rlwinm r0, r0, 24, 8, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 24u) & 0x00FFFFFFu;
    }

label_801B9B78:
    ctx->pc = 0x801B9B78u;
    // 801B9B78: mulli   r0, r0, 480
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)480);

label_801B9B7C:
    ctx->pc = 0x801B9B7Cu;
    // 801B9B7C: subf   r0, r0, r5
    {
        u32 a = ~ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_801B9B80:
    ctx->pc = 0x801B9B80u;
    // 801B9B80: stw     r0, 92(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(92);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B9B84:
    ctx->pc = 0x801B9B84u;
    // 801B9B84: lwz     r0, 152(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(152);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B9B88:
    ctx->pc = 0x801B9B88u;
    // 801B9B88: mulhwu   r0, r4, r0
    {
        u64 product = (u64)ctx->gpr[4] * (u64)ctx->gpr[0];
        ctx->gpr[0] = (u32)(product >> 32);
    }

label_801B9B8C:
    ctx->pc = 0x801B9B8Cu;
    // 801B9B8C: rlwinm r4, r0, 30, 2, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[0], 30u) & 0x3FFFFFFFu;
    }

label_801B9B90:
    ctx->pc = 0x801B9B90u;
    // 801B9B90: addi    r0, r4, 1
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(1);

label_801B9B94:
    ctx->pc = 0x801B9B94u;
    // 801B9B94: rlwinm r0, r0, 0, 0, 30
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFFFEu;
    }

label_801B9B98:
    ctx->pc = 0x801B9B98u;
    // 801B9B98: stw     r0, 104(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(104);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B9B9C:
    ctx->pc = 0x801B9B9Cu;
    // 801B9B9C: lwz     r0, 104(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(104);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B9BA0:
    ctx->pc = 0x801B9BA0u;
    // 801B9BA0: rlwinm r0, r0, 31, 1, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 31u) & 0x7FFFFFFFu;
    }

label_801B9BA4:
    ctx->pc = 0x801B9BA4u;
    // 801B9BA4: stw     r0, 100(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(100);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B9BA8:
    ctx->pc = 0x801B9BA8u;
    // 801B9BA8: lwz     r0, 104(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(104);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B9BAC:
    ctx->pc = 0x801B9BACu;
    // 801B9BAC: lwz     r4, 148(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(148);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801B9BB0:
    ctx->pc = 0x801B9BB0u;
    // 801B9BB0: mulli   r0, r0, 5
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)5);

label_801B9BB4:
    ctx->pc = 0x801B9BB4u;
    // 801B9BB4: rlwinm r4, r4, 16, 0, 15
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 16u) & 0xFFFF0000u;
    }

label_801B9BB8:
    ctx->pc = 0x801B9BB8u;
    // 801B9BB8: divwu   r0, r4, r0
    {
        u32 divisor = ctx->gpr[0];
        ctx->gpr[0] = divisor == 0 ? 0u : ctx->gpr[4] / divisor;
    }

label_801B9BBC:
    ctx->pc = 0x801B9BBCu;
    // 801B9BBC: stw     r0, 96(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(96);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801B9BC0:
    ctx->pc = 0x801B9BC0u;
    // 801B9BC0: b       0x801B9BC8
    {
            goto label_801B9BC8;
    }

label_801B9BC4:
    ctx->pc = 0x801B9BC4u;
    ctx->downcount -= 1;
    // 801B9BC4: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_801B9BC8:
    ctx->pc = 0x801B9BC8u;
    ctx->downcount -= 6;
    // 801B9BC8: lwz     r0, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801B9BCC:
    ctx->pc = 0x801B9BCCu;
    // 801B9BCC: lwz     r31, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_801B9BD0:
    ctx->pc = 0x801B9BD0u;
    // 801B9BD0: addi    r1, r1, 40
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(40);

label_801B9BD4:
    ctx->pc = 0x801B9BD4u;
    // 801B9BD4: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801B9BD8:
    ctx->pc = 0x801B9BD8u;
    // 801B9BD8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_801B6860;
        }
    }

label_801B9BDC:
    ctx->pc = 0x801B9BDCu;
    // 801B9BDC: .long   0x00000000
    // embedded data

    ctx->pc = 0x801B9BE0u;
    return;
return_dispatch_801B6860:
    if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) return;
    switch (ctx->pc) {
    case 0x801B6888u: goto label_801B6888;
    case 0x801B68A0u: goto label_801B68A0;
    case 0x801B6A00u: goto label_801B6A00;
    case 0x801B6C0Cu: goto label_801B6C0C;
    case 0x801B6E50u: goto label_801B6E50;
    case 0x801B6E98u: goto label_801B6E98;
    case 0x801B6EB8u: goto label_801B6EB8;
    case 0x801B6EECu: goto label_801B6EEC;
    case 0x801B6F20u: goto label_801B6F20;
    case 0x801B6F4Cu: goto label_801B6F4C;
    case 0x801B7030u: goto label_801B7030;
    case 0x801B7058u: goto label_801B7058;
    case 0x801B7074u: goto label_801B7074;
    case 0x801B7098u: goto label_801B7098;
    case 0x801B70B8u: goto label_801B70B8;
    case 0x801B70DCu: goto label_801B70DC;
    case 0x801B713Cu: goto label_801B713C;
    case 0x801B7160u: goto label_801B7160;
    case 0x801B7180u: goto label_801B7180;
    case 0x801B720Cu: goto label_801B720C;
    case 0x801B7298u: goto label_801B7298;
    case 0x801B72B8u: goto label_801B72B8;
    case 0x801B7398u: goto label_801B7398;
    case 0x801B7410u: goto label_801B7410;
    case 0x801B754Cu: goto label_801B754C;
    case 0x801B757Cu: goto label_801B757C;
    case 0x801B7588u: goto label_801B7588;
    case 0x801B75D8u: goto label_801B75D8;
    case 0x801B75E4u: goto label_801B75E4;
    case 0x801B7748u: goto label_801B7748;
    case 0x801B777Cu: goto label_801B777C;
    case 0x801B7790u: goto label_801B7790;
    case 0x801B779Cu: goto label_801B779C;
    case 0x801B77ACu: goto label_801B77AC;
    case 0x801B77C4u: goto label_801B77C4;
    case 0x801B77ECu: goto label_801B77EC;
    case 0x801B7834u: goto label_801B7834;
    case 0x801B7850u: goto label_801B7850;
    case 0x801B7890u: goto label_801B7890;
    case 0x801B789Cu: goto label_801B789C;
    case 0x801B78B8u: goto label_801B78B8;
    case 0x801B7C50u: goto label_801B7C50;
    case 0x801B7C54u: goto label_801B7C54;
    case 0x801B7C7Cu: goto label_801B7C7C;
    case 0x801B7C88u: goto label_801B7C88;
    case 0x801B7C8Cu: goto label_801B7C8C;
    case 0x801B7D00u: goto label_801B7D00;
    case 0x801B7D0Cu: goto label_801B7D0C;
    case 0x801B7D10u: goto label_801B7D10;
    case 0x801B7D4Cu: goto label_801B7D4C;
    case 0x801B7D68u: goto label_801B7D68;
    case 0x801B7D74u: goto label_801B7D74;
    case 0x801B7D9Cu: goto label_801B7D9C;
    case 0x801B7DB8u: goto label_801B7DB8;
    case 0x801B7E04u: goto label_801B7E04;
    case 0x801B7E28u: goto label_801B7E28;
    case 0x801B7E2Cu: goto label_801B7E2C;
    case 0x801B7E34u: goto label_801B7E34;
    case 0x801B7EF8u: goto label_801B7EF8;
    case 0x801B7F00u: goto label_801B7F00;
    case 0x801B7F08u: goto label_801B7F08;
    case 0x801B7F18u: goto label_801B7F18;
    case 0x801B7F44u: goto label_801B7F44;
    case 0x801B7F48u: goto label_801B7F48;
    case 0x801B7F54u: goto label_801B7F54;
    case 0x801B7F80u: goto label_801B7F80;
    case 0x801B7F8Cu: goto label_801B7F8C;
    case 0x801B7F9Cu: goto label_801B7F9C;
    case 0x801B7FA8u: goto label_801B7FA8;
    case 0x801B7FACu: goto label_801B7FAC;
    case 0x801B7FBCu: goto label_801B7FBC;
    case 0x801B7FC0u: goto label_801B7FC0;
    case 0x801B7FECu: goto label_801B7FEC;
    case 0x801B8038u: goto label_801B8038;
    case 0x801B8080u: goto label_801B8080;
    case 0x801B80B4u: goto label_801B80B4;
    case 0x801B80D8u: goto label_801B80D8;
    case 0x801B80F8u: goto label_801B80F8;
    case 0x801B8120u: goto label_801B8120;
    case 0x801B814Cu: goto label_801B814C;
    case 0x801B81A8u: goto label_801B81A8;
    case 0x801B81E8u: goto label_801B81E8;
    case 0x801B82D0u: goto label_801B82D0;
    case 0x801B8338u: goto label_801B8338;
    case 0x801B834Cu: goto label_801B834C;
    case 0x801B83F4u: goto label_801B83F4;
    case 0x801B8444u: goto label_801B8444;
    case 0x801B8458u: goto label_801B8458;
    case 0x801B8504u: goto label_801B8504;
    case 0x801B8518u: goto label_801B8518;
    case 0x801B8634u: goto label_801B8634;
    case 0x801B864Cu: goto label_801B864C;
    case 0x801B8DF0u: goto label_801B8DF0;
    case 0x801B8E00u: goto label_801B8E00;
    case 0x801B8E14u: goto label_801B8E14;
    case 0x801B8E28u: goto label_801B8E28;
    case 0x801B9060u: goto label_801B9060;
    case 0x801B9158u: goto label_801B9158;
    case 0x801B9168u: goto label_801B9168;
    case 0x801B9178u: goto label_801B9178;
    case 0x801B9230u: goto label_801B9230;
    case 0x801B9264u: goto label_801B9264;
    case 0x801B926Cu: goto label_801B926C;
    case 0x801B9274u: goto label_801B9274;
    case 0x801B9924u: goto label_801B9924;
    case 0x801B9930u: goto label_801B9930;
    case 0x801B9998u: goto label_801B9998;
    default: return;
    }
}

