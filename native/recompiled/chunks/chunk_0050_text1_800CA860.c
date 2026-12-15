// DolRecomp output
#include "../generated.h"

static void loop_800CA8D8(CPUState* ctx) {
label_800CA8D8:
    ctx->downcount -= 6;
    // 800CA8D8: addi    r9, r7, -1
    ctx->gpr[9] = ctx->gpr[7] + (u32)(s32)(-1);

    // 800CA8DC: rlwinm r0, r7, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[7], 2u) & 0xFFFFFFFCu;
    }

    // 800CA8E0: rlwinm r6, r9, 2, 0, 29
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[9], 2u) & 0xFFFFFFFCu;
    }

    ctx->pc = 0x800CA8E4u;
    // 800CA8E4: lwzx    r6, r8, r6
    {
        u32 ea = ctx->gpr[8] + ctx->gpr[6];
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

    // 800CA8E8: or   r7, r9, r9
    {
        ctx->gpr[7] = ctx->gpr[9] | ctx->gpr[9];
    }

    ctx->pc = 0x800CA8ECu;
    // 800CA8EC: stwx    r6, r8, r0
    {
        u32 ea = ctx->gpr[8] + ctx->gpr[0];
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

    // 800CA8F0: cmpw    r7, r4
    {
        s32 val_a = (s32)(ctx->gpr[7]);
        s32 val_b = (s32)(ctx->gpr[4]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

    // 800CA8F4: bc    12, 1, 0x800CA8D8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800CA8D8u;
                return;
            }
            goto label_800CA8D8;
        }
    }

    ctx->pc = 0x800CA8F8u;
}

static void loop_800CA924(CPUState* ctx) {
label_800CA924:
    ctx->downcount -= 6;
    // 800CA924: addi    r8, r4, 1
    ctx->gpr[8] = ctx->gpr[4] + (u32)(s32)(1);

    // 800CA928: rlwinm r0, r4, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 2u) & 0xFFFFFFFCu;
    }

    // 800CA92C: rlwinm r4, r8, 2, 0, 29
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[8], 2u) & 0xFFFFFFFCu;
    }

    ctx->pc = 0x800CA930u;
    // 800CA930: lwzx    r5, r6, r4
    {
        u32 ea = ctx->gpr[6] + ctx->gpr[4];
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

    // 800CA934: or   r4, r8, r8
    {
        ctx->gpr[4] = ctx->gpr[8] | ctx->gpr[8];
    }

    ctx->pc = 0x800CA938u;
    // 800CA938: stwx    r5, r6, r0
    {
        u32 ea = ctx->gpr[6] + ctx->gpr[0];
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

    ctx->pc = 0x800CA93Cu;
    // 800CA93C: lwz     r5, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

    // 800CA940: cmpw    r5, r4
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

    // 800CA944: bc    12, 1, 0x800CA924
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800CA924u;
                return;
            }
            goto label_800CA924;
        }
    }

    ctx->pc = 0x800CA948u;
}

static void loop_800CAD3C(CPUState* ctx) {
label_800CAD3C:
    ctx->downcount -= 3;
    ctx->pc = 0x800CAD3Cu;
    // 800CAD3C: lwz     r0, -23812(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23812);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 800CAD40: cmpwi   r0, 0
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

    // 800CAD44: bc    4, 2, 0x800CAD3C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800CAD3Cu;
                return;
            }
            goto label_800CAD3C;
        }
    }

    ctx->pc = 0x800CAD48u;
}

static void loop_800CAD5C(CPUState* ctx) {
label_800CAD5C:
    ctx->downcount -= 3;
    ctx->pc = 0x800CAD5Cu;
    // 800CAD5C: lwz     r0, -23812(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23812);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 800CAD60: cmpwi   r0, 0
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

    // 800CAD64: bc    4, 2, 0x800CAD5C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800CAD5Cu;
                return;
            }
            goto label_800CAD5C;
        }
    }

    ctx->pc = 0x800CAD68u;
}

static void loop_800CAE64(CPUState* ctx) {
label_800CAE64:
    ctx->downcount -= 3;
    ctx->pc = 0x800CAE64u;
    // 800CAE64: lwz     r0, -23812(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23812);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 800CAE68: cmpwi   r0, 0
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

    // 800CAE6C: bc    4, 2, 0x800CAE64
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800CAE64u;
                return;
            }
            goto label_800CAE64;
        }
    }

    ctx->pc = 0x800CAE70u;
}

void func_800CA860(CPUState* ctx) {
    switch (ctx->pc) {
    case 0x800CA860u: goto label_800CA860;
    case 0x800CA864u: goto label_800CA864;
    case 0x800CA868u: goto label_800CA868;
    case 0x800CA86Cu: goto label_800CA86C;
    case 0x800CA870u: goto label_800CA870;
    case 0x800CA874u: goto label_800CA874;
    case 0x800CA878u: goto label_800CA878;
    case 0x800CA87Cu: goto label_800CA87C;
    case 0x800CA880u: goto label_800CA880;
    case 0x800CA884u: goto label_800CA884;
    case 0x800CA888u: goto label_800CA888;
    case 0x800CA88Cu: goto label_800CA88C;
    case 0x800CA890u: goto label_800CA890;
    case 0x800CA894u: goto label_800CA894;
    case 0x800CA898u: goto label_800CA898;
    case 0x800CA89Cu: goto label_800CA89C;
    case 0x800CA8A0u: goto label_800CA8A0;
    case 0x800CA8A4u: goto label_800CA8A4;
    case 0x800CA8A8u: goto label_800CA8A8;
    case 0x800CA8ACu: goto label_800CA8AC;
    case 0x800CA8B0u: goto label_800CA8B0;
    case 0x800CA8B4u: goto label_800CA8B4;
    case 0x800CA8B8u: goto label_800CA8B8;
    case 0x800CA8BCu: goto label_800CA8BC;
    case 0x800CA8C0u: goto label_800CA8C0;
    case 0x800CA8C4u: goto label_800CA8C4;
    case 0x800CA8C8u: goto label_800CA8C8;
    case 0x800CA8CCu: goto label_800CA8CC;
    case 0x800CA8D0u: goto label_800CA8D0;
    case 0x800CA8D4u: goto label_800CA8D4;
    case 0x800CA8D8u: goto label_800CA8D8;
    case 0x800CA8DCu: goto label_800CA8DC;
    case 0x800CA8E0u: goto label_800CA8E0;
    case 0x800CA8E4u: goto label_800CA8E4;
    case 0x800CA8E8u: goto label_800CA8E8;
    case 0x800CA8ECu: goto label_800CA8EC;
    case 0x800CA8F0u: goto label_800CA8F0;
    case 0x800CA8F4u: goto label_800CA8F4;
    case 0x800CA8F8u: goto label_800CA8F8;
    case 0x800CA8FCu: goto label_800CA8FC;
    case 0x800CA900u: goto label_800CA900;
    case 0x800CA904u: goto label_800CA904;
    case 0x800CA908u: goto label_800CA908;
    case 0x800CA90Cu: goto label_800CA90C;
    case 0x800CA910u: goto label_800CA910;
    case 0x800CA914u: goto label_800CA914;
    case 0x800CA918u: goto label_800CA918;
    case 0x800CA91Cu: goto label_800CA91C;
    case 0x800CA920u: goto label_800CA920;
    case 0x800CA924u: goto label_800CA924;
    case 0x800CA928u: goto label_800CA928;
    case 0x800CA92Cu: goto label_800CA92C;
    case 0x800CA930u: goto label_800CA930;
    case 0x800CA934u: goto label_800CA934;
    case 0x800CA938u: goto label_800CA938;
    case 0x800CA93Cu: goto label_800CA93C;
    case 0x800CA940u: goto label_800CA940;
    case 0x800CA944u: goto label_800CA944;
    case 0x800CA948u: goto label_800CA948;
    case 0x800CA94Cu: goto label_800CA94C;
    case 0x800CA950u: goto label_800CA950;
    case 0x800CA954u: goto label_800CA954;
    case 0x800CA958u: goto label_800CA958;
    case 0x800CA95Cu: goto label_800CA95C;
    case 0x800CA960u: goto label_800CA960;
    case 0x800CA964u: goto label_800CA964;
    case 0x800CA968u: goto label_800CA968;
    case 0x800CA96Cu: goto label_800CA96C;
    case 0x800CA970u: goto label_800CA970;
    case 0x800CA974u: goto label_800CA974;
    case 0x800CA978u: goto label_800CA978;
    case 0x800CA97Cu: goto label_800CA97C;
    case 0x800CA980u: goto label_800CA980;
    case 0x800CA984u: goto label_800CA984;
    case 0x800CA988u: goto label_800CA988;
    case 0x800CA98Cu: goto label_800CA98C;
    case 0x800CA990u: goto label_800CA990;
    case 0x800CA994u: goto label_800CA994;
    case 0x800CA998u: goto label_800CA998;
    case 0x800CA99Cu: goto label_800CA99C;
    case 0x800CA9A0u: goto label_800CA9A0;
    case 0x800CA9A4u: goto label_800CA9A4;
    case 0x800CA9A8u: goto label_800CA9A8;
    case 0x800CA9ACu: goto label_800CA9AC;
    case 0x800CA9B0u: goto label_800CA9B0;
    case 0x800CA9B4u: goto label_800CA9B4;
    case 0x800CA9B8u: goto label_800CA9B8;
    case 0x800CA9BCu: goto label_800CA9BC;
    case 0x800CA9C0u: goto label_800CA9C0;
    case 0x800CA9C4u: goto label_800CA9C4;
    case 0x800CA9C8u: goto label_800CA9C8;
    case 0x800CA9CCu: goto label_800CA9CC;
    case 0x800CA9D0u: goto label_800CA9D0;
    case 0x800CA9D4u: goto label_800CA9D4;
    case 0x800CA9D8u: goto label_800CA9D8;
    case 0x800CA9DCu: goto label_800CA9DC;
    case 0x800CA9E0u: goto label_800CA9E0;
    case 0x800CA9E4u: goto label_800CA9E4;
    case 0x800CA9E8u: goto label_800CA9E8;
    case 0x800CA9ECu: goto label_800CA9EC;
    case 0x800CA9F0u: goto label_800CA9F0;
    case 0x800CA9F4u: goto label_800CA9F4;
    case 0x800CA9F8u: goto label_800CA9F8;
    case 0x800CA9FCu: goto label_800CA9FC;
    case 0x800CAA00u: goto label_800CAA00;
    case 0x800CAA04u: goto label_800CAA04;
    case 0x800CAA08u: goto label_800CAA08;
    case 0x800CAA0Cu: goto label_800CAA0C;
    case 0x800CAA10u: goto label_800CAA10;
    case 0x800CAA14u: goto label_800CAA14;
    case 0x800CAA18u: goto label_800CAA18;
    case 0x800CAA1Cu: goto label_800CAA1C;
    case 0x800CAA20u: goto label_800CAA20;
    case 0x800CAA24u: goto label_800CAA24;
    case 0x800CAA28u: goto label_800CAA28;
    case 0x800CAA2Cu: goto label_800CAA2C;
    case 0x800CAA30u: goto label_800CAA30;
    case 0x800CAA34u: goto label_800CAA34;
    case 0x800CAA38u: goto label_800CAA38;
    case 0x800CAA3Cu: goto label_800CAA3C;
    case 0x800CAA40u: goto label_800CAA40;
    case 0x800CAA44u: goto label_800CAA44;
    case 0x800CAA48u: goto label_800CAA48;
    case 0x800CAA4Cu: goto label_800CAA4C;
    case 0x800CAA50u: goto label_800CAA50;
    case 0x800CAA54u: goto label_800CAA54;
    case 0x800CAA58u: goto label_800CAA58;
    case 0x800CAA5Cu: goto label_800CAA5C;
    case 0x800CAA60u: goto label_800CAA60;
    case 0x800CAA64u: goto label_800CAA64;
    case 0x800CAA68u: goto label_800CAA68;
    case 0x800CAA6Cu: goto label_800CAA6C;
    case 0x800CAA70u: goto label_800CAA70;
    case 0x800CAA74u: goto label_800CAA74;
    case 0x800CAA78u: goto label_800CAA78;
    case 0x800CAA7Cu: goto label_800CAA7C;
    case 0x800CAA80u: goto label_800CAA80;
    case 0x800CAA84u: goto label_800CAA84;
    case 0x800CAA88u: goto label_800CAA88;
    case 0x800CAA8Cu: goto label_800CAA8C;
    case 0x800CAA90u: goto label_800CAA90;
    case 0x800CAA94u: goto label_800CAA94;
    case 0x800CAA98u: goto label_800CAA98;
    case 0x800CAA9Cu: goto label_800CAA9C;
    case 0x800CAAA0u: goto label_800CAAA0;
    case 0x800CAAA4u: goto label_800CAAA4;
    case 0x800CAAA8u: goto label_800CAAA8;
    case 0x800CAAACu: goto label_800CAAAC;
    case 0x800CAAB0u: goto label_800CAAB0;
    case 0x800CAAB4u: goto label_800CAAB4;
    case 0x800CAAB8u: goto label_800CAAB8;
    case 0x800CAABCu: goto label_800CAABC;
    case 0x800CAAC0u: goto label_800CAAC0;
    case 0x800CAAC4u: goto label_800CAAC4;
    case 0x800CAAC8u: goto label_800CAAC8;
    case 0x800CAACCu: goto label_800CAACC;
    case 0x800CAAD0u: goto label_800CAAD0;
    case 0x800CAAD4u: goto label_800CAAD4;
    case 0x800CAAD8u: goto label_800CAAD8;
    case 0x800CAADCu: goto label_800CAADC;
    case 0x800CAAE0u: goto label_800CAAE0;
    case 0x800CAAE4u: goto label_800CAAE4;
    case 0x800CAAE8u: goto label_800CAAE8;
    case 0x800CAAECu: goto label_800CAAEC;
    case 0x800CAAF0u: goto label_800CAAF0;
    case 0x800CAAF4u: goto label_800CAAF4;
    case 0x800CAAF8u: goto label_800CAAF8;
    case 0x800CAAFCu: goto label_800CAAFC;
    case 0x800CAB00u: goto label_800CAB00;
    case 0x800CAB04u: goto label_800CAB04;
    case 0x800CAB08u: goto label_800CAB08;
    case 0x800CAB0Cu: goto label_800CAB0C;
    case 0x800CAB10u: goto label_800CAB10;
    case 0x800CAB14u: goto label_800CAB14;
    case 0x800CAB18u: goto label_800CAB18;
    case 0x800CAB1Cu: goto label_800CAB1C;
    case 0x800CAB20u: goto label_800CAB20;
    case 0x800CAB24u: goto label_800CAB24;
    case 0x800CAB28u: goto label_800CAB28;
    case 0x800CAB2Cu: goto label_800CAB2C;
    case 0x800CAB30u: goto label_800CAB30;
    case 0x800CAB34u: goto label_800CAB34;
    case 0x800CAB38u: goto label_800CAB38;
    case 0x800CAB3Cu: goto label_800CAB3C;
    case 0x800CAB40u: goto label_800CAB40;
    case 0x800CAB44u: goto label_800CAB44;
    case 0x800CAB48u: goto label_800CAB48;
    case 0x800CAB4Cu: goto label_800CAB4C;
    case 0x800CAB50u: goto label_800CAB50;
    case 0x800CAB54u: goto label_800CAB54;
    case 0x800CAB58u: goto label_800CAB58;
    case 0x800CAB5Cu: goto label_800CAB5C;
    case 0x800CAB60u: goto label_800CAB60;
    case 0x800CAB64u: goto label_800CAB64;
    case 0x800CAB68u: goto label_800CAB68;
    case 0x800CAB6Cu: goto label_800CAB6C;
    case 0x800CAB70u: goto label_800CAB70;
    case 0x800CAB74u: goto label_800CAB74;
    case 0x800CAB78u: goto label_800CAB78;
    case 0x800CAB7Cu: goto label_800CAB7C;
    case 0x800CAB80u: goto label_800CAB80;
    case 0x800CAB84u: goto label_800CAB84;
    case 0x800CAB88u: goto label_800CAB88;
    case 0x800CAB8Cu: goto label_800CAB8C;
    case 0x800CAB90u: goto label_800CAB90;
    case 0x800CAB94u: goto label_800CAB94;
    case 0x800CAB98u: goto label_800CAB98;
    case 0x800CAB9Cu: goto label_800CAB9C;
    case 0x800CABA0u: goto label_800CABA0;
    case 0x800CABA4u: goto label_800CABA4;
    case 0x800CABA8u: goto label_800CABA8;
    case 0x800CABACu: goto label_800CABAC;
    case 0x800CABB0u: goto label_800CABB0;
    case 0x800CABB4u: goto label_800CABB4;
    case 0x800CABB8u: goto label_800CABB8;
    case 0x800CABBCu: goto label_800CABBC;
    case 0x800CABC0u: goto label_800CABC0;
    case 0x800CABC4u: goto label_800CABC4;
    case 0x800CABC8u: goto label_800CABC8;
    case 0x800CABCCu: goto label_800CABCC;
    case 0x800CABD0u: goto label_800CABD0;
    case 0x800CABD4u: goto label_800CABD4;
    case 0x800CABD8u: goto label_800CABD8;
    case 0x800CABDCu: goto label_800CABDC;
    case 0x800CABE0u: goto label_800CABE0;
    case 0x800CABE4u: goto label_800CABE4;
    case 0x800CABE8u: goto label_800CABE8;
    case 0x800CABECu: goto label_800CABEC;
    case 0x800CABF0u: goto label_800CABF0;
    case 0x800CABF4u: goto label_800CABF4;
    case 0x800CABF8u: goto label_800CABF8;
    case 0x800CABFCu: goto label_800CABFC;
    case 0x800CAC00u: goto label_800CAC00;
    case 0x800CAC04u: goto label_800CAC04;
    case 0x800CAC08u: goto label_800CAC08;
    case 0x800CAC0Cu: goto label_800CAC0C;
    case 0x800CAC10u: goto label_800CAC10;
    case 0x800CAC14u: goto label_800CAC14;
    case 0x800CAC18u: goto label_800CAC18;
    case 0x800CAC1Cu: goto label_800CAC1C;
    case 0x800CAC20u: goto label_800CAC20;
    case 0x800CAC24u: goto label_800CAC24;
    case 0x800CAC28u: goto label_800CAC28;
    case 0x800CAC2Cu: goto label_800CAC2C;
    case 0x800CAC30u: goto label_800CAC30;
    case 0x800CAC34u: goto label_800CAC34;
    case 0x800CAC38u: goto label_800CAC38;
    case 0x800CAC3Cu: goto label_800CAC3C;
    case 0x800CAC40u: goto label_800CAC40;
    case 0x800CAC44u: goto label_800CAC44;
    case 0x800CAC48u: goto label_800CAC48;
    case 0x800CAC4Cu: goto label_800CAC4C;
    case 0x800CAC50u: goto label_800CAC50;
    case 0x800CAC54u: goto label_800CAC54;
    case 0x800CAC58u: goto label_800CAC58;
    case 0x800CAC5Cu: goto label_800CAC5C;
    case 0x800CAC60u: goto label_800CAC60;
    case 0x800CAC64u: goto label_800CAC64;
    case 0x800CAC68u: goto label_800CAC68;
    case 0x800CAC6Cu: goto label_800CAC6C;
    case 0x800CAC70u: goto label_800CAC70;
    case 0x800CAC74u: goto label_800CAC74;
    case 0x800CAC78u: goto label_800CAC78;
    case 0x800CAC7Cu: goto label_800CAC7C;
    case 0x800CAC80u: goto label_800CAC80;
    case 0x800CAC84u: goto label_800CAC84;
    case 0x800CAC88u: goto label_800CAC88;
    case 0x800CAC8Cu: goto label_800CAC8C;
    case 0x800CAC90u: goto label_800CAC90;
    case 0x800CAC94u: goto label_800CAC94;
    case 0x800CAC98u: goto label_800CAC98;
    case 0x800CAC9Cu: goto label_800CAC9C;
    case 0x800CACA0u: goto label_800CACA0;
    case 0x800CACA4u: goto label_800CACA4;
    case 0x800CACA8u: goto label_800CACA8;
    case 0x800CACACu: goto label_800CACAC;
    case 0x800CACB0u: goto label_800CACB0;
    case 0x800CACB4u: goto label_800CACB4;
    case 0x800CACB8u: goto label_800CACB8;
    case 0x800CACBCu: goto label_800CACBC;
    case 0x800CACC0u: goto label_800CACC0;
    case 0x800CACC4u: goto label_800CACC4;
    case 0x800CACC8u: goto label_800CACC8;
    case 0x800CACCCu: goto label_800CACCC;
    case 0x800CACD0u: goto label_800CACD0;
    case 0x800CACD4u: goto label_800CACD4;
    case 0x800CACD8u: goto label_800CACD8;
    case 0x800CACDCu: goto label_800CACDC;
    case 0x800CACE0u: goto label_800CACE0;
    case 0x800CACE4u: goto label_800CACE4;
    case 0x800CACE8u: goto label_800CACE8;
    case 0x800CACECu: goto label_800CACEC;
    case 0x800CACF0u: goto label_800CACF0;
    case 0x800CACF4u: goto label_800CACF4;
    case 0x800CACF8u: goto label_800CACF8;
    case 0x800CACFCu: goto label_800CACFC;
    case 0x800CAD00u: goto label_800CAD00;
    case 0x800CAD04u: goto label_800CAD04;
    case 0x800CAD08u: goto label_800CAD08;
    case 0x800CAD0Cu: goto label_800CAD0C;
    case 0x800CAD10u: goto label_800CAD10;
    case 0x800CAD14u: goto label_800CAD14;
    case 0x800CAD18u: goto label_800CAD18;
    case 0x800CAD1Cu: goto label_800CAD1C;
    case 0x800CAD20u: goto label_800CAD20;
    case 0x800CAD24u: goto label_800CAD24;
    case 0x800CAD28u: goto label_800CAD28;
    case 0x800CAD2Cu: goto label_800CAD2C;
    case 0x800CAD30u: goto label_800CAD30;
    case 0x800CAD34u: goto label_800CAD34;
    case 0x800CAD38u: goto label_800CAD38;
    case 0x800CAD3Cu: goto label_800CAD3C;
    case 0x800CAD40u: goto label_800CAD40;
    case 0x800CAD44u: goto label_800CAD44;
    case 0x800CAD48u: goto label_800CAD48;
    case 0x800CAD4Cu: goto label_800CAD4C;
    case 0x800CAD50u: goto label_800CAD50;
    case 0x800CAD54u: goto label_800CAD54;
    case 0x800CAD58u: goto label_800CAD58;
    case 0x800CAD5Cu: goto label_800CAD5C;
    case 0x800CAD60u: goto label_800CAD60;
    case 0x800CAD64u: goto label_800CAD64;
    case 0x800CAD68u: goto label_800CAD68;
    case 0x800CAD6Cu: goto label_800CAD6C;
    case 0x800CAD70u: goto label_800CAD70;
    case 0x800CAD74u: goto label_800CAD74;
    case 0x800CAD78u: goto label_800CAD78;
    case 0x800CAD7Cu: goto label_800CAD7C;
    case 0x800CAD80u: goto label_800CAD80;
    case 0x800CAD84u: goto label_800CAD84;
    case 0x800CAD88u: goto label_800CAD88;
    case 0x800CAD8Cu: goto label_800CAD8C;
    case 0x800CAD90u: goto label_800CAD90;
    case 0x800CAD94u: goto label_800CAD94;
    case 0x800CAD98u: goto label_800CAD98;
    case 0x800CAD9Cu: goto label_800CAD9C;
    case 0x800CADA0u: goto label_800CADA0;
    case 0x800CADA4u: goto label_800CADA4;
    case 0x800CADA8u: goto label_800CADA8;
    case 0x800CADACu: goto label_800CADAC;
    case 0x800CADB0u: goto label_800CADB0;
    case 0x800CADB4u: goto label_800CADB4;
    case 0x800CADB8u: goto label_800CADB8;
    case 0x800CADBCu: goto label_800CADBC;
    case 0x800CADC0u: goto label_800CADC0;
    case 0x800CADC4u: goto label_800CADC4;
    case 0x800CADC8u: goto label_800CADC8;
    case 0x800CADCCu: goto label_800CADCC;
    case 0x800CADD0u: goto label_800CADD0;
    case 0x800CADD4u: goto label_800CADD4;
    case 0x800CADD8u: goto label_800CADD8;
    case 0x800CADDCu: goto label_800CADDC;
    case 0x800CADE0u: goto label_800CADE0;
    case 0x800CADE4u: goto label_800CADE4;
    case 0x800CADE8u: goto label_800CADE8;
    case 0x800CADECu: goto label_800CADEC;
    case 0x800CADF0u: goto label_800CADF0;
    case 0x800CADF4u: goto label_800CADF4;
    case 0x800CADF8u: goto label_800CADF8;
    case 0x800CADFCu: goto label_800CADFC;
    case 0x800CAE00u: goto label_800CAE00;
    case 0x800CAE04u: goto label_800CAE04;
    case 0x800CAE08u: goto label_800CAE08;
    case 0x800CAE0Cu: goto label_800CAE0C;
    case 0x800CAE10u: goto label_800CAE10;
    case 0x800CAE14u: goto label_800CAE14;
    case 0x800CAE18u: goto label_800CAE18;
    case 0x800CAE1Cu: goto label_800CAE1C;
    case 0x800CAE20u: goto label_800CAE20;
    case 0x800CAE24u: goto label_800CAE24;
    case 0x800CAE28u: goto label_800CAE28;
    case 0x800CAE2Cu: goto label_800CAE2C;
    case 0x800CAE30u: goto label_800CAE30;
    case 0x800CAE34u: goto label_800CAE34;
    case 0x800CAE38u: goto label_800CAE38;
    case 0x800CAE3Cu: goto label_800CAE3C;
    case 0x800CAE40u: goto label_800CAE40;
    case 0x800CAE44u: goto label_800CAE44;
    case 0x800CAE48u: goto label_800CAE48;
    case 0x800CAE4Cu: goto label_800CAE4C;
    case 0x800CAE50u: goto label_800CAE50;
    case 0x800CAE54u: goto label_800CAE54;
    case 0x800CAE58u: goto label_800CAE58;
    case 0x800CAE5Cu: goto label_800CAE5C;
    case 0x800CAE60u: goto label_800CAE60;
    case 0x800CAE64u: goto label_800CAE64;
    case 0x800CAE68u: goto label_800CAE68;
    case 0x800CAE6Cu: goto label_800CAE6C;
    case 0x800CAE70u: goto label_800CAE70;
    case 0x800CAE74u: goto label_800CAE74;
    case 0x800CAE78u: goto label_800CAE78;
    case 0x800CAE7Cu: goto label_800CAE7C;
    case 0x800CAE80u: goto label_800CAE80;
    case 0x800CAE84u: goto label_800CAE84;
    case 0x800CAE88u: goto label_800CAE88;
    case 0x800CAE8Cu: goto label_800CAE8C;
    case 0x800CAE90u: goto label_800CAE90;
    case 0x800CAE94u: goto label_800CAE94;
    case 0x800CAE98u: goto label_800CAE98;
    case 0x800CAE9Cu: goto label_800CAE9C;
    case 0x800CAEA0u: goto label_800CAEA0;
    case 0x800CAEA4u: goto label_800CAEA4;
    case 0x800CAEA8u: goto label_800CAEA8;
    case 0x800CAEACu: goto label_800CAEAC;
    case 0x800CAEB0u: goto label_800CAEB0;
    case 0x800CAEB4u: goto label_800CAEB4;
    case 0x800CAEB8u: goto label_800CAEB8;
    case 0x800CAEBCu: goto label_800CAEBC;
    case 0x800CAEC0u: goto label_800CAEC0;
    case 0x800CAEC4u: goto label_800CAEC4;
    case 0x800CAEC8u: goto label_800CAEC8;
    case 0x800CAECCu: goto label_800CAECC;
    case 0x800CAED0u: goto label_800CAED0;
    case 0x800CAED4u: goto label_800CAED4;
    case 0x800CAED8u: goto label_800CAED8;
    case 0x800CAEDCu: goto label_800CAEDC;
    case 0x800CAEE0u: goto label_800CAEE0;
    case 0x800CAEE4u: goto label_800CAEE4;
    case 0x800CAEE8u: goto label_800CAEE8;
    case 0x800CAEECu: goto label_800CAEEC;
    case 0x800CAEF0u: goto label_800CAEF0;
    case 0x800CAEF4u: goto label_800CAEF4;
    case 0x800CAEF8u: goto label_800CAEF8;
    case 0x800CAEFCu: goto label_800CAEFC;
    case 0x800CAF00u: goto label_800CAF00;
    case 0x800CAF04u: goto label_800CAF04;
    case 0x800CAF08u: goto label_800CAF08;
    case 0x800CAF0Cu: goto label_800CAF0C;
    case 0x800CAF10u: goto label_800CAF10;
    case 0x800CAF14u: goto label_800CAF14;
    case 0x800CAF18u: goto label_800CAF18;
    case 0x800CAF1Cu: goto label_800CAF1C;
    case 0x800CAF20u: goto label_800CAF20;
    case 0x800CAF24u: goto label_800CAF24;
    case 0x800CAF28u: goto label_800CAF28;
    case 0x800CAF2Cu: goto label_800CAF2C;
    case 0x800CAF30u: goto label_800CAF30;
    case 0x800CAF34u: goto label_800CAF34;
    case 0x800CAF38u: goto label_800CAF38;
    case 0x800CAF3Cu: goto label_800CAF3C;
    case 0x800CAF40u: goto label_800CAF40;
    case 0x800CAF44u: goto label_800CAF44;
    case 0x800CAF48u: goto label_800CAF48;
    case 0x800CAF4Cu: goto label_800CAF4C;
    case 0x800CAF50u: goto label_800CAF50;
    case 0x800CAF54u: goto label_800CAF54;
    case 0x800CAF58u: goto label_800CAF58;
    case 0x800CAF5Cu: goto label_800CAF5C;
    case 0x800CAF60u: goto label_800CAF60;
    case 0x800CAF64u: goto label_800CAF64;
    case 0x800CAF68u: goto label_800CAF68;
    case 0x800CAF6Cu: goto label_800CAF6C;
    case 0x800CAF70u: goto label_800CAF70;
    case 0x800CAF74u: goto label_800CAF74;
    case 0x800CAF78u: goto label_800CAF78;
    case 0x800CAF7Cu: goto label_800CAF7C;
    case 0x800CAF80u: goto label_800CAF80;
    case 0x800CAF84u: goto label_800CAF84;
    case 0x800CAF88u: goto label_800CAF88;
    case 0x800CAF8Cu: goto label_800CAF8C;
    case 0x800CAF90u: goto label_800CAF90;
    case 0x800CAF94u: goto label_800CAF94;
    case 0x800CAF98u: goto label_800CAF98;
    case 0x800CAF9Cu: goto label_800CAF9C;
    case 0x800CAFA0u: goto label_800CAFA0;
    case 0x800CAFA4u: goto label_800CAFA4;
    case 0x800CAFA8u: goto label_800CAFA8;
    case 0x800CAFACu: goto label_800CAFAC;
    case 0x800CAFB0u: goto label_800CAFB0;
    case 0x800CAFB4u: goto label_800CAFB4;
    case 0x800CAFB8u: goto label_800CAFB8;
    case 0x800CAFBCu: goto label_800CAFBC;
    case 0x800CAFC0u: goto label_800CAFC0;
    case 0x800CAFC4u: goto label_800CAFC4;
    case 0x800CAFC8u: goto label_800CAFC8;
    case 0x800CAFCCu: goto label_800CAFCC;
    case 0x800CAFD0u: goto label_800CAFD0;
    case 0x800CAFD4u: goto label_800CAFD4;
    case 0x800CAFD8u: goto label_800CAFD8;
    case 0x800CAFDCu: goto label_800CAFDC;
    case 0x800CAFE0u: goto label_800CAFE0;
    case 0x800CAFE4u: goto label_800CAFE4;
    case 0x800CAFE8u: goto label_800CAFE8;
    case 0x800CAFECu: goto label_800CAFEC;
    case 0x800CAFF0u: goto label_800CAFF0;
    case 0x800CAFF4u: goto label_800CAFF4;
    case 0x800CAFF8u: goto label_800CAFF8;
    case 0x800CAFFCu: goto label_800CAFFC;
    case 0x800CB000u: goto label_800CB000;
    case 0x800CB004u: goto label_800CB004;
    case 0x800CB008u: goto label_800CB008;
    case 0x800CB00Cu: goto label_800CB00C;
    case 0x800CB010u: goto label_800CB010;
    case 0x800CB014u: goto label_800CB014;
    case 0x800CB018u: goto label_800CB018;
    case 0x800CB01Cu: goto label_800CB01C;
    case 0x800CB020u: goto label_800CB020;
    case 0x800CB024u: goto label_800CB024;
    case 0x800CB028u: goto label_800CB028;
    case 0x800CB02Cu: goto label_800CB02C;
    case 0x800CB030u: goto label_800CB030;
    case 0x800CB034u: goto label_800CB034;
    case 0x800CB038u: goto label_800CB038;
    case 0x800CB03Cu: goto label_800CB03C;
    case 0x800CB040u: goto label_800CB040;
    case 0x800CB044u: goto label_800CB044;
    case 0x800CB048u: goto label_800CB048;
    case 0x800CB04Cu: goto label_800CB04C;
    case 0x800CB050u: goto label_800CB050;
    case 0x800CB054u: goto label_800CB054;
    case 0x800CB058u: goto label_800CB058;
    case 0x800CB05Cu: goto label_800CB05C;
    case 0x800CB060u: goto label_800CB060;
    case 0x800CB064u: goto label_800CB064;
    case 0x800CB068u: goto label_800CB068;
    case 0x800CB06Cu: goto label_800CB06C;
    case 0x800CB070u: goto label_800CB070;
    case 0x800CB074u: goto label_800CB074;
    case 0x800CB078u: goto label_800CB078;
    case 0x800CB07Cu: goto label_800CB07C;
    case 0x800CB080u: goto label_800CB080;
    case 0x800CB084u: goto label_800CB084;
    case 0x800CB088u: goto label_800CB088;
    case 0x800CB08Cu: goto label_800CB08C;
    case 0x800CB090u: goto label_800CB090;
    case 0x800CB094u: goto label_800CB094;
    case 0x800CB098u: goto label_800CB098;
    case 0x800CB09Cu: goto label_800CB09C;
    case 0x800CB0A0u: goto label_800CB0A0;
    case 0x800CB0A4u: goto label_800CB0A4;
    case 0x800CB0A8u: goto label_800CB0A8;
    case 0x800CB0ACu: goto label_800CB0AC;
    case 0x800CB0B0u: goto label_800CB0B0;
    case 0x800CB0B4u: goto label_800CB0B4;
    case 0x800CB0B8u: goto label_800CB0B8;
    case 0x800CB0BCu: goto label_800CB0BC;
    case 0x800CB0C0u: goto label_800CB0C0;
    case 0x800CB0C4u: goto label_800CB0C4;
    case 0x800CB0C8u: goto label_800CB0C8;
    case 0x800CB0CCu: goto label_800CB0CC;
    case 0x800CB0D0u: goto label_800CB0D0;
    case 0x800CB0D4u: goto label_800CB0D4;
    case 0x800CB0D8u: goto label_800CB0D8;
    case 0x800CB0DCu: goto label_800CB0DC;
    case 0x800CB0E0u: goto label_800CB0E0;
    case 0x800CB0E4u: goto label_800CB0E4;
    case 0x800CB0E8u: goto label_800CB0E8;
    case 0x800CB0ECu: goto label_800CB0EC;
    case 0x800CB0F0u: goto label_800CB0F0;
    case 0x800CB0F4u: goto label_800CB0F4;
    case 0x800CB0F8u: goto label_800CB0F8;
    case 0x800CB0FCu: goto label_800CB0FC;
    case 0x800CB100u: goto label_800CB100;
    case 0x800CB104u: goto label_800CB104;
    case 0x800CB108u: goto label_800CB108;
    case 0x800CB10Cu: goto label_800CB10C;
    case 0x800CB110u: goto label_800CB110;
    case 0x800CB114u: goto label_800CB114;
    case 0x800CB118u: goto label_800CB118;
    case 0x800CB11Cu: goto label_800CB11C;
    case 0x800CB120u: goto label_800CB120;
    case 0x800CB124u: goto label_800CB124;
    case 0x800CB128u: goto label_800CB128;
    case 0x800CB12Cu: goto label_800CB12C;
    case 0x800CB130u: goto label_800CB130;
    case 0x800CB134u: goto label_800CB134;
    case 0x800CB138u: goto label_800CB138;
    case 0x800CB13Cu: goto label_800CB13C;
    case 0x800CB140u: goto label_800CB140;
    case 0x800CB144u: goto label_800CB144;
    case 0x800CB148u: goto label_800CB148;
    case 0x800CB14Cu: goto label_800CB14C;
    case 0x800CB150u: goto label_800CB150;
    case 0x800CB154u: goto label_800CB154;
    case 0x800CB158u: goto label_800CB158;
    case 0x800CB15Cu: goto label_800CB15C;
    case 0x800CB160u: goto label_800CB160;
    case 0x800CB164u: goto label_800CB164;
    case 0x800CB168u: goto label_800CB168;
    case 0x800CB16Cu: goto label_800CB16C;
    case 0x800CB170u: goto label_800CB170;
    case 0x800CB174u: goto label_800CB174;
    case 0x800CB178u: goto label_800CB178;
    case 0x800CB17Cu: goto label_800CB17C;
    case 0x800CB180u: goto label_800CB180;
    case 0x800CB184u: goto label_800CB184;
    case 0x800CB188u: goto label_800CB188;
    case 0x800CB18Cu: goto label_800CB18C;
    case 0x800CB190u: goto label_800CB190;
    case 0x800CB194u: goto label_800CB194;
    case 0x800CB198u: goto label_800CB198;
    case 0x800CB19Cu: goto label_800CB19C;
    case 0x800CB1A0u: goto label_800CB1A0;
    case 0x800CB1A4u: goto label_800CB1A4;
    case 0x800CB1A8u: goto label_800CB1A8;
    case 0x800CB1ACu: goto label_800CB1AC;
    case 0x800CB1B0u: goto label_800CB1B0;
    case 0x800CB1B4u: goto label_800CB1B4;
    case 0x800CB1B8u: goto label_800CB1B8;
    case 0x800CB1BCu: goto label_800CB1BC;
    case 0x800CB1C0u: goto label_800CB1C0;
    case 0x800CB1C4u: goto label_800CB1C4;
    case 0x800CB1C8u: goto label_800CB1C8;
    case 0x800CB1CCu: goto label_800CB1CC;
    case 0x800CB1D0u: goto label_800CB1D0;
    case 0x800CB1D4u: goto label_800CB1D4;
    case 0x800CB1D8u: goto label_800CB1D8;
    case 0x800CB1DCu: goto label_800CB1DC;
    case 0x800CB1E0u: goto label_800CB1E0;
    case 0x800CB1E4u: goto label_800CB1E4;
    case 0x800CB1E8u: goto label_800CB1E8;
    case 0x800CB1ECu: goto label_800CB1EC;
    case 0x800CB1F0u: goto label_800CB1F0;
    case 0x800CB1F4u: goto label_800CB1F4;
    case 0x800CB1F8u: goto label_800CB1F8;
    case 0x800CB1FCu: goto label_800CB1FC;
    case 0x800CB200u: goto label_800CB200;
    case 0x800CB204u: goto label_800CB204;
    case 0x800CB208u: goto label_800CB208;
    case 0x800CB20Cu: goto label_800CB20C;
    case 0x800CB210u: goto label_800CB210;
    case 0x800CB214u: goto label_800CB214;
    case 0x800CB218u: goto label_800CB218;
    case 0x800CB21Cu: goto label_800CB21C;
    case 0x800CB220u: goto label_800CB220;
    case 0x800CB224u: goto label_800CB224;
    case 0x800CB228u: goto label_800CB228;
    case 0x800CB22Cu: goto label_800CB22C;
    case 0x800CB230u: goto label_800CB230;
    case 0x800CB234u: goto label_800CB234;
    case 0x800CB238u: goto label_800CB238;
    case 0x800CB23Cu: goto label_800CB23C;
    case 0x800CB240u: goto label_800CB240;
    case 0x800CB244u: goto label_800CB244;
    case 0x800CB248u: goto label_800CB248;
    case 0x800CB24Cu: goto label_800CB24C;
    case 0x800CB250u: goto label_800CB250;
    case 0x800CB254u: goto label_800CB254;
    case 0x800CB258u: goto label_800CB258;
    case 0x800CB25Cu: goto label_800CB25C;
    case 0x800CB260u: goto label_800CB260;
    case 0x800CB264u: goto label_800CB264;
    case 0x800CB268u: goto label_800CB268;
    case 0x800CB26Cu: goto label_800CB26C;
    case 0x800CB270u: goto label_800CB270;
    case 0x800CB274u: goto label_800CB274;
    case 0x800CB278u: goto label_800CB278;
    case 0x800CB27Cu: goto label_800CB27C;
    case 0x800CB280u: goto label_800CB280;
    case 0x800CB284u: goto label_800CB284;
    case 0x800CB288u: goto label_800CB288;
    case 0x800CB28Cu: goto label_800CB28C;
    case 0x800CB290u: goto label_800CB290;
    case 0x800CB294u: goto label_800CB294;
    case 0x800CB298u: goto label_800CB298;
    case 0x800CB29Cu: goto label_800CB29C;
    case 0x800CB2A0u: goto label_800CB2A0;
    case 0x800CB2A4u: goto label_800CB2A4;
    case 0x800CB2A8u: goto label_800CB2A8;
    case 0x800CB2ACu: goto label_800CB2AC;
    case 0x800CB2B0u: goto label_800CB2B0;
    case 0x800CB2B4u: goto label_800CB2B4;
    case 0x800CB2B8u: goto label_800CB2B8;
    case 0x800CB2BCu: goto label_800CB2BC;
    case 0x800CB2C0u: goto label_800CB2C0;
    case 0x800CB2C4u: goto label_800CB2C4;
    case 0x800CB2C8u: goto label_800CB2C8;
    case 0x800CB2CCu: goto label_800CB2CC;
    case 0x800CB2D0u: goto label_800CB2D0;
    case 0x800CB2D4u: goto label_800CB2D4;
    case 0x800CB2D8u: goto label_800CB2D8;
    case 0x800CB2DCu: goto label_800CB2DC;
    case 0x800CB2E0u: goto label_800CB2E0;
    case 0x800CB2E4u: goto label_800CB2E4;
    case 0x800CB2E8u: goto label_800CB2E8;
    case 0x800CB2ECu: goto label_800CB2EC;
    case 0x800CB2F0u: goto label_800CB2F0;
    case 0x800CB2F4u: goto label_800CB2F4;
    case 0x800CB2F8u: goto label_800CB2F8;
    case 0x800CB2FCu: goto label_800CB2FC;
    case 0x800CB300u: goto label_800CB300;
    case 0x800CB304u: goto label_800CB304;
    case 0x800CB308u: goto label_800CB308;
    case 0x800CB30Cu: goto label_800CB30C;
    case 0x800CB310u: goto label_800CB310;
    case 0x800CB314u: goto label_800CB314;
    case 0x800CB318u: goto label_800CB318;
    case 0x800CB31Cu: goto label_800CB31C;
    case 0x800CB320u: goto label_800CB320;
    case 0x800CB324u: goto label_800CB324;
    case 0x800CB328u: goto label_800CB328;
    case 0x800CB32Cu: goto label_800CB32C;
    case 0x800CB330u: goto label_800CB330;
    case 0x800CB334u: goto label_800CB334;
    case 0x800CB338u: goto label_800CB338;
    case 0x800CB33Cu: goto label_800CB33C;
    case 0x800CB340u: goto label_800CB340;
    case 0x800CB344u: goto label_800CB344;
    case 0x800CB348u: goto label_800CB348;
    case 0x800CB34Cu: goto label_800CB34C;
    case 0x800CB350u: goto label_800CB350;
    case 0x800CB354u: goto label_800CB354;
    case 0x800CB358u: goto label_800CB358;
    case 0x800CB35Cu: goto label_800CB35C;
    case 0x800CB360u: goto label_800CB360;
    case 0x800CB364u: goto label_800CB364;
    case 0x800CB368u: goto label_800CB368;
    case 0x800CB36Cu: goto label_800CB36C;
    case 0x800CB370u: goto label_800CB370;
    case 0x800CB374u: goto label_800CB374;
    case 0x800CB378u: goto label_800CB378;
    case 0x800CB37Cu: goto label_800CB37C;
    case 0x800CB380u: goto label_800CB380;
    case 0x800CB384u: goto label_800CB384;
    case 0x800CB388u: goto label_800CB388;
    case 0x800CB38Cu: goto label_800CB38C;
    case 0x800CB390u: goto label_800CB390;
    case 0x800CB394u: goto label_800CB394;
    case 0x800CB398u: goto label_800CB398;
    case 0x800CB39Cu: goto label_800CB39C;
    case 0x800CB3A0u: goto label_800CB3A0;
    case 0x800CB3A4u: goto label_800CB3A4;
    case 0x800CB3A8u: goto label_800CB3A8;
    case 0x800CB3ACu: goto label_800CB3AC;
    case 0x800CB3B0u: goto label_800CB3B0;
    case 0x800CB3B4u: goto label_800CB3B4;
    case 0x800CB3B8u: goto label_800CB3B8;
    case 0x800CB3BCu: goto label_800CB3BC;
    case 0x800CB3C0u: goto label_800CB3C0;
    case 0x800CB3C4u: goto label_800CB3C4;
    case 0x800CB3C8u: goto label_800CB3C8;
    case 0x800CB3CCu: goto label_800CB3CC;
    case 0x800CB3D0u: goto label_800CB3D0;
    case 0x800CB3D4u: goto label_800CB3D4;
    case 0x800CB3D8u: goto label_800CB3D8;
    case 0x800CB3DCu: goto label_800CB3DC;
    case 0x800CB3E0u: goto label_800CB3E0;
    case 0x800CB3E4u: goto label_800CB3E4;
    case 0x800CB3E8u: goto label_800CB3E8;
    case 0x800CB3ECu: goto label_800CB3EC;
    case 0x800CB3F0u: goto label_800CB3F0;
    case 0x800CB3F4u: goto label_800CB3F4;
    case 0x800CB3F8u: goto label_800CB3F8;
    case 0x800CB3FCu: goto label_800CB3FC;
    case 0x800CB400u: goto label_800CB400;
    case 0x800CB404u: goto label_800CB404;
    case 0x800CB408u: goto label_800CB408;
    case 0x800CB40Cu: goto label_800CB40C;
    case 0x800CB410u: goto label_800CB410;
    case 0x800CB414u: goto label_800CB414;
    case 0x800CB418u: goto label_800CB418;
    case 0x800CB41Cu: goto label_800CB41C;
    case 0x800CB420u: goto label_800CB420;
    case 0x800CB424u: goto label_800CB424;
    case 0x800CB428u: goto label_800CB428;
    case 0x800CB42Cu: goto label_800CB42C;
    case 0x800CB430u: goto label_800CB430;
    case 0x800CB434u: goto label_800CB434;
    case 0x800CB438u: goto label_800CB438;
    case 0x800CB43Cu: goto label_800CB43C;
    case 0x800CB440u: goto label_800CB440;
    case 0x800CB444u: goto label_800CB444;
    case 0x800CB448u: goto label_800CB448;
    case 0x800CB44Cu: goto label_800CB44C;
    case 0x800CB450u: goto label_800CB450;
    case 0x800CB454u: goto label_800CB454;
    case 0x800CB458u: goto label_800CB458;
    case 0x800CB45Cu: goto label_800CB45C;
    case 0x800CB460u: goto label_800CB460;
    case 0x800CB464u: goto label_800CB464;
    case 0x800CB468u: goto label_800CB468;
    case 0x800CB46Cu: goto label_800CB46C;
    case 0x800CB470u: goto label_800CB470;
    case 0x800CB474u: goto label_800CB474;
    case 0x800CB478u: goto label_800CB478;
    case 0x800CB47Cu: goto label_800CB47C;
    case 0x800CB480u: goto label_800CB480;
    case 0x800CB484u: goto label_800CB484;
    case 0x800CB488u: goto label_800CB488;
    case 0x800CB48Cu: goto label_800CB48C;
    case 0x800CB490u: goto label_800CB490;
    case 0x800CB494u: goto label_800CB494;
    case 0x800CB498u: goto label_800CB498;
    case 0x800CB49Cu: goto label_800CB49C;
    case 0x800CB4A0u: goto label_800CB4A0;
    case 0x800CB4A4u: goto label_800CB4A4;
    case 0x800CB4A8u: goto label_800CB4A8;
    case 0x800CB4ACu: goto label_800CB4AC;
    case 0x800CB4B0u: goto label_800CB4B0;
    case 0x800CB4B4u: goto label_800CB4B4;
    case 0x800CB4B8u: goto label_800CB4B8;
    case 0x800CB4BCu: goto label_800CB4BC;
    case 0x800CB4C0u: goto label_800CB4C0;
    case 0x800CB4C4u: goto label_800CB4C4;
    case 0x800CB4C8u: goto label_800CB4C8;
    case 0x800CB4CCu: goto label_800CB4CC;
    case 0x800CB4D0u: goto label_800CB4D0;
    case 0x800CB4D4u: goto label_800CB4D4;
    case 0x800CB4D8u: goto label_800CB4D8;
    case 0x800CB4DCu: goto label_800CB4DC;
    case 0x800CB4E0u: goto label_800CB4E0;
    case 0x800CB4E4u: goto label_800CB4E4;
    case 0x800CB4E8u: goto label_800CB4E8;
    case 0x800CB4ECu: goto label_800CB4EC;
    case 0x800CB4F0u: goto label_800CB4F0;
    case 0x800CB4F4u: goto label_800CB4F4;
    case 0x800CB4F8u: goto label_800CB4F8;
    case 0x800CB4FCu: goto label_800CB4FC;
    case 0x800CB500u: goto label_800CB500;
    case 0x800CB504u: goto label_800CB504;
    case 0x800CB508u: goto label_800CB508;
    case 0x800CB50Cu: goto label_800CB50C;
    case 0x800CB510u: goto label_800CB510;
    case 0x800CB514u: goto label_800CB514;
    case 0x800CB518u: goto label_800CB518;
    case 0x800CB51Cu: goto label_800CB51C;
    case 0x800CB520u: goto label_800CB520;
    case 0x800CB524u: goto label_800CB524;
    case 0x800CB528u: goto label_800CB528;
    case 0x800CB52Cu: goto label_800CB52C;
    case 0x800CB530u: goto label_800CB530;
    case 0x800CB534u: goto label_800CB534;
    case 0x800CB538u: goto label_800CB538;
    case 0x800CB53Cu: goto label_800CB53C;
    case 0x800CB540u: goto label_800CB540;
    case 0x800CB544u: goto label_800CB544;
    case 0x800CB548u: goto label_800CB548;
    case 0x800CB54Cu: goto label_800CB54C;
    case 0x800CB550u: goto label_800CB550;
    case 0x800CB554u: goto label_800CB554;
    case 0x800CB558u: goto label_800CB558;
    case 0x800CB55Cu: goto label_800CB55C;
    case 0x800CB560u: goto label_800CB560;
    case 0x800CB564u: goto label_800CB564;
    case 0x800CB568u: goto label_800CB568;
    case 0x800CB56Cu: goto label_800CB56C;
    case 0x800CB570u: goto label_800CB570;
    case 0x800CB574u: goto label_800CB574;
    case 0x800CB578u: goto label_800CB578;
    case 0x800CB57Cu: goto label_800CB57C;
    case 0x800CB580u: goto label_800CB580;
    case 0x800CB584u: goto label_800CB584;
    case 0x800CB588u: goto label_800CB588;
    case 0x800CB58Cu: goto label_800CB58C;
    case 0x800CB590u: goto label_800CB590;
    case 0x800CB594u: goto label_800CB594;
    case 0x800CB598u: goto label_800CB598;
    case 0x800CB59Cu: goto label_800CB59C;
    case 0x800CB5A0u: goto label_800CB5A0;
    case 0x800CB5A4u: goto label_800CB5A4;
    case 0x800CB5A8u: goto label_800CB5A8;
    case 0x800CB5ACu: goto label_800CB5AC;
    case 0x800CB5B0u: goto label_800CB5B0;
    case 0x800CB5B4u: goto label_800CB5B4;
    case 0x800CB5B8u: goto label_800CB5B8;
    case 0x800CB5BCu: goto label_800CB5BC;
    case 0x800CB5C0u: goto label_800CB5C0;
    case 0x800CB5C4u: goto label_800CB5C4;
    case 0x800CB5C8u: goto label_800CB5C8;
    case 0x800CB5CCu: goto label_800CB5CC;
    case 0x800CB5D0u: goto label_800CB5D0;
    case 0x800CB5D4u: goto label_800CB5D4;
    case 0x800CB5D8u: goto label_800CB5D8;
    case 0x800CB5DCu: goto label_800CB5DC;
    case 0x800CB5E0u: goto label_800CB5E0;
    case 0x800CB5E4u: goto label_800CB5E4;
    case 0x800CB5E8u: goto label_800CB5E8;
    case 0x800CB5ECu: goto label_800CB5EC;
    case 0x800CB5F0u: goto label_800CB5F0;
    case 0x800CB5F4u: goto label_800CB5F4;
    case 0x800CB5F8u: goto label_800CB5F8;
    case 0x800CB5FCu: goto label_800CB5FC;
    case 0x800CB600u: goto label_800CB600;
    case 0x800CB604u: goto label_800CB604;
    case 0x800CB608u: goto label_800CB608;
    case 0x800CB60Cu: goto label_800CB60C;
    case 0x800CB610u: goto label_800CB610;
    case 0x800CB614u: goto label_800CB614;
    case 0x800CB618u: goto label_800CB618;
    case 0x800CB61Cu: goto label_800CB61C;
    case 0x800CB620u: goto label_800CB620;
    case 0x800CB624u: goto label_800CB624;
    case 0x800CB628u: goto label_800CB628;
    case 0x800CB62Cu: goto label_800CB62C;
    case 0x800CB630u: goto label_800CB630;
    case 0x800CB634u: goto label_800CB634;
    case 0x800CB638u: goto label_800CB638;
    case 0x800CB63Cu: goto label_800CB63C;
    case 0x800CB640u: goto label_800CB640;
    case 0x800CB644u: goto label_800CB644;
    case 0x800CB648u: goto label_800CB648;
    case 0x800CB64Cu: goto label_800CB64C;
    case 0x800CB650u: goto label_800CB650;
    case 0x800CB654u: goto label_800CB654;
    case 0x800CB658u: goto label_800CB658;
    case 0x800CB65Cu: goto label_800CB65C;
    case 0x800CB660u: goto label_800CB660;
    case 0x800CB664u: goto label_800CB664;
    case 0x800CB668u: goto label_800CB668;
    case 0x800CB66Cu: goto label_800CB66C;
    case 0x800CB670u: goto label_800CB670;
    case 0x800CB674u: goto label_800CB674;
    case 0x800CB678u: goto label_800CB678;
    case 0x800CB67Cu: goto label_800CB67C;
    case 0x800CB680u: goto label_800CB680;
    case 0x800CB684u: goto label_800CB684;
    case 0x800CB688u: goto label_800CB688;
    case 0x800CB68Cu: goto label_800CB68C;
    case 0x800CB690u: goto label_800CB690;
    case 0x800CB694u: goto label_800CB694;
    case 0x800CB698u: goto label_800CB698;
    case 0x800CB69Cu: goto label_800CB69C;
    case 0x800CB6A0u: goto label_800CB6A0;
    case 0x800CB6A4u: goto label_800CB6A4;
    case 0x800CB6A8u: goto label_800CB6A8;
    case 0x800CB6ACu: goto label_800CB6AC;
    case 0x800CB6B0u: goto label_800CB6B0;
    case 0x800CB6B4u: goto label_800CB6B4;
    case 0x800CB6B8u: goto label_800CB6B8;
    case 0x800CB6BCu: goto label_800CB6BC;
    case 0x800CB6C0u: goto label_800CB6C0;
    case 0x800CB6C4u: goto label_800CB6C4;
    case 0x800CB6C8u: goto label_800CB6C8;
    case 0x800CB6CCu: goto label_800CB6CC;
    case 0x800CB6D0u: goto label_800CB6D0;
    case 0x800CB6D4u: goto label_800CB6D4;
    case 0x800CB6D8u: goto label_800CB6D8;
    case 0x800CB6DCu: goto label_800CB6DC;
    case 0x800CB6E0u: goto label_800CB6E0;
    case 0x800CB6E4u: goto label_800CB6E4;
    case 0x800CB6E8u: goto label_800CB6E8;
    case 0x800CB6ECu: goto label_800CB6EC;
    case 0x800CB6F0u: goto label_800CB6F0;
    case 0x800CB6F4u: goto label_800CB6F4;
    case 0x800CB6F8u: goto label_800CB6F8;
    case 0x800CB6FCu: goto label_800CB6FC;
    case 0x800CB700u: goto label_800CB700;
    case 0x800CB704u: goto label_800CB704;
    case 0x800CB708u: goto label_800CB708;
    case 0x800CB70Cu: goto label_800CB70C;
    case 0x800CB710u: goto label_800CB710;
    case 0x800CB714u: goto label_800CB714;
    case 0x800CB718u: goto label_800CB718;
    case 0x800CB71Cu: goto label_800CB71C;
    case 0x800CB720u: goto label_800CB720;
    case 0x800CB724u: goto label_800CB724;
    case 0x800CB728u: goto label_800CB728;
    case 0x800CB72Cu: goto label_800CB72C;
    case 0x800CB730u: goto label_800CB730;
    case 0x800CB734u: goto label_800CB734;
    case 0x800CB738u: goto label_800CB738;
    case 0x800CB73Cu: goto label_800CB73C;
    case 0x800CB740u: goto label_800CB740;
    case 0x800CB744u: goto label_800CB744;
    case 0x800CB748u: goto label_800CB748;
    case 0x800CB74Cu: goto label_800CB74C;
    case 0x800CB750u: goto label_800CB750;
    case 0x800CB754u: goto label_800CB754;
    case 0x800CB758u: goto label_800CB758;
    case 0x800CB75Cu: goto label_800CB75C;
    case 0x800CB760u: goto label_800CB760;
    case 0x800CB764u: goto label_800CB764;
    case 0x800CB768u: goto label_800CB768;
    case 0x800CB76Cu: goto label_800CB76C;
    case 0x800CB770u: goto label_800CB770;
    case 0x800CB774u: goto label_800CB774;
    case 0x800CB778u: goto label_800CB778;
    case 0x800CB77Cu: goto label_800CB77C;
    case 0x800CB780u: goto label_800CB780;
    case 0x800CB784u: goto label_800CB784;
    case 0x800CB788u: goto label_800CB788;
    case 0x800CB78Cu: goto label_800CB78C;
    case 0x800CB790u: goto label_800CB790;
    case 0x800CB794u: goto label_800CB794;
    case 0x800CB798u: goto label_800CB798;
    case 0x800CB79Cu: goto label_800CB79C;
    case 0x800CB7A0u: goto label_800CB7A0;
    case 0x800CB7A4u: goto label_800CB7A4;
    case 0x800CB7A8u: goto label_800CB7A8;
    case 0x800CB7ACu: goto label_800CB7AC;
    case 0x800CB7B0u: goto label_800CB7B0;
    case 0x800CB7B4u: goto label_800CB7B4;
    case 0x800CB7B8u: goto label_800CB7B8;
    case 0x800CB7BCu: goto label_800CB7BC;
    case 0x800CB7C0u: goto label_800CB7C0;
    case 0x800CB7C4u: goto label_800CB7C4;
    case 0x800CB7C8u: goto label_800CB7C8;
    case 0x800CB7CCu: goto label_800CB7CC;
    case 0x800CB7D0u: goto label_800CB7D0;
    case 0x800CB7D4u: goto label_800CB7D4;
    case 0x800CB7D8u: goto label_800CB7D8;
    case 0x800CB7DCu: goto label_800CB7DC;
    case 0x800CB7E0u: goto label_800CB7E0;
    case 0x800CB7E4u: goto label_800CB7E4;
    case 0x800CB7E8u: goto label_800CB7E8;
    case 0x800CB7ECu: goto label_800CB7EC;
    case 0x800CB7F0u: goto label_800CB7F0;
    case 0x800CB7F4u: goto label_800CB7F4;
    case 0x800CB7F8u: goto label_800CB7F8;
    case 0x800CB7FCu: goto label_800CB7FC;
    case 0x800CB800u: goto label_800CB800;
    case 0x800CB804u: goto label_800CB804;
    case 0x800CB808u: goto label_800CB808;
    case 0x800CB80Cu: goto label_800CB80C;
    case 0x800CB810u: goto label_800CB810;
    case 0x800CB814u: goto label_800CB814;
    case 0x800CB818u: goto label_800CB818;
    case 0x800CB81Cu: goto label_800CB81C;
    case 0x800CB820u: goto label_800CB820;
    case 0x800CB824u: goto label_800CB824;
    case 0x800CB828u: goto label_800CB828;
    case 0x800CB82Cu: goto label_800CB82C;
    case 0x800CB830u: goto label_800CB830;
    case 0x800CB834u: goto label_800CB834;
    case 0x800CB838u: goto label_800CB838;
    case 0x800CB83Cu: goto label_800CB83C;
    case 0x800CB840u: goto label_800CB840;
    case 0x800CB844u: goto label_800CB844;
    case 0x800CB848u: goto label_800CB848;
    case 0x800CB84Cu: goto label_800CB84C;
    case 0x800CB850u: goto label_800CB850;
    case 0x800CB854u: goto label_800CB854;
    case 0x800CB858u: goto label_800CB858;
    case 0x800CB85Cu: goto label_800CB85C;
    case 0x800CB860u: goto label_800CB860;
    case 0x800CB864u: goto label_800CB864;
    case 0x800CB868u: goto label_800CB868;
    case 0x800CB86Cu: goto label_800CB86C;
    case 0x800CB870u: goto label_800CB870;
    case 0x800CB874u: goto label_800CB874;
    case 0x800CB878u: goto label_800CB878;
    case 0x800CB87Cu: goto label_800CB87C;
    case 0x800CB880u: goto label_800CB880;
    case 0x800CB884u: goto label_800CB884;
    case 0x800CB888u: goto label_800CB888;
    case 0x800CB88Cu: goto label_800CB88C;
    case 0x800CB890u: goto label_800CB890;
    case 0x800CB894u: goto label_800CB894;
    case 0x800CB898u: goto label_800CB898;
    case 0x800CB89Cu: goto label_800CB89C;
    case 0x800CB8A0u: goto label_800CB8A0;
    case 0x800CB8A4u: goto label_800CB8A4;
    case 0x800CB8A8u: goto label_800CB8A8;
    case 0x800CB8ACu: goto label_800CB8AC;
    case 0x800CB8B0u: goto label_800CB8B0;
    case 0x800CB8B4u: goto label_800CB8B4;
    case 0x800CB8B8u: goto label_800CB8B8;
    case 0x800CB8BCu: goto label_800CB8BC;
    case 0x800CB8C0u: goto label_800CB8C0;
    case 0x800CB8C4u: goto label_800CB8C4;
    case 0x800CB8C8u: goto label_800CB8C8;
    case 0x800CB8CCu: goto label_800CB8CC;
    case 0x800CB8D0u: goto label_800CB8D0;
    case 0x800CB8D4u: goto label_800CB8D4;
    case 0x800CB8D8u: goto label_800CB8D8;
    case 0x800CB8DCu: goto label_800CB8DC;
    case 0x800CB8E0u: goto label_800CB8E0;
    case 0x800CB8E4u: goto label_800CB8E4;
    case 0x800CB8E8u: goto label_800CB8E8;
    case 0x800CB8ECu: goto label_800CB8EC;
    case 0x800CB8F0u: goto label_800CB8F0;
    case 0x800CB8F4u: goto label_800CB8F4;
    case 0x800CB8F8u: goto label_800CB8F8;
    case 0x800CB8FCu: goto label_800CB8FC;
    case 0x800CB900u: goto label_800CB900;
    case 0x800CB904u: goto label_800CB904;
    case 0x800CB908u: goto label_800CB908;
    case 0x800CB90Cu: goto label_800CB90C;
    case 0x800CB910u: goto label_800CB910;
    case 0x800CB914u: goto label_800CB914;
    case 0x800CB918u: goto label_800CB918;
    case 0x800CB91Cu: goto label_800CB91C;
    case 0x800CB920u: goto label_800CB920;
    case 0x800CB924u: goto label_800CB924;
    case 0x800CB928u: goto label_800CB928;
    case 0x800CB92Cu: goto label_800CB92C;
    case 0x800CB930u: goto label_800CB930;
    case 0x800CB934u: goto label_800CB934;
    case 0x800CB938u: goto label_800CB938;
    case 0x800CB93Cu: goto label_800CB93C;
    case 0x800CB940u: goto label_800CB940;
    case 0x800CB944u: goto label_800CB944;
    case 0x800CB948u: goto label_800CB948;
    case 0x800CB94Cu: goto label_800CB94C;
    case 0x800CB950u: goto label_800CB950;
    case 0x800CB954u: goto label_800CB954;
    case 0x800CB958u: goto label_800CB958;
    case 0x800CB95Cu: goto label_800CB95C;
    case 0x800CB960u: goto label_800CB960;
    case 0x800CB964u: goto label_800CB964;
    case 0x800CB968u: goto label_800CB968;
    case 0x800CB96Cu: goto label_800CB96C;
    case 0x800CB970u: goto label_800CB970;
    case 0x800CB974u: goto label_800CB974;
    case 0x800CB978u: goto label_800CB978;
    case 0x800CB97Cu: goto label_800CB97C;
    case 0x800CB980u: goto label_800CB980;
    case 0x800CB984u: goto label_800CB984;
    case 0x800CB988u: goto label_800CB988;
    case 0x800CB98Cu: goto label_800CB98C;
    case 0x800CB990u: goto label_800CB990;
    case 0x800CB994u: goto label_800CB994;
    case 0x800CB998u: goto label_800CB998;
    case 0x800CB99Cu: goto label_800CB99C;
    case 0x800CB9A0u: goto label_800CB9A0;
    case 0x800CB9A4u: goto label_800CB9A4;
    case 0x800CB9A8u: goto label_800CB9A8;
    case 0x800CB9ACu: goto label_800CB9AC;
    case 0x800CB9B0u: goto label_800CB9B0;
    case 0x800CB9B4u: goto label_800CB9B4;
    case 0x800CB9B8u: goto label_800CB9B8;
    case 0x800CB9BCu: goto label_800CB9BC;
    case 0x800CB9C0u: goto label_800CB9C0;
    case 0x800CB9C4u: goto label_800CB9C4;
    case 0x800CB9C8u: goto label_800CB9C8;
    case 0x800CB9CCu: goto label_800CB9CC;
    case 0x800CB9D0u: goto label_800CB9D0;
    case 0x800CB9D4u: goto label_800CB9D4;
    case 0x800CB9D8u: goto label_800CB9D8;
    case 0x800CB9DCu: goto label_800CB9DC;
    case 0x800CB9E0u: goto label_800CB9E0;
    case 0x800CB9E4u: goto label_800CB9E4;
    case 0x800CB9E8u: goto label_800CB9E8;
    case 0x800CB9ECu: goto label_800CB9EC;
    case 0x800CB9F0u: goto label_800CB9F0;
    case 0x800CB9F4u: goto label_800CB9F4;
    case 0x800CB9F8u: goto label_800CB9F8;
    case 0x800CB9FCu: goto label_800CB9FC;
    case 0x800CBA00u: goto label_800CBA00;
    case 0x800CBA04u: goto label_800CBA04;
    case 0x800CBA08u: goto label_800CBA08;
    case 0x800CBA0Cu: goto label_800CBA0C;
    case 0x800CBA10u: goto label_800CBA10;
    case 0x800CBA14u: goto label_800CBA14;
    case 0x800CBA18u: goto label_800CBA18;
    case 0x800CBA1Cu: goto label_800CBA1C;
    case 0x800CBA20u: goto label_800CBA20;
    case 0x800CBA24u: goto label_800CBA24;
    case 0x800CBA28u: goto label_800CBA28;
    case 0x800CBA2Cu: goto label_800CBA2C;
    case 0x800CBA30u: goto label_800CBA30;
    case 0x800CBA34u: goto label_800CBA34;
    case 0x800CBA38u: goto label_800CBA38;
    case 0x800CBA3Cu: goto label_800CBA3C;
    case 0x800CBA40u: goto label_800CBA40;
    case 0x800CBA44u: goto label_800CBA44;
    case 0x800CBA48u: goto label_800CBA48;
    case 0x800CBA4Cu: goto label_800CBA4C;
    case 0x800CBA50u: goto label_800CBA50;
    case 0x800CBA54u: goto label_800CBA54;
    case 0x800CBA58u: goto label_800CBA58;
    case 0x800CBA5Cu: goto label_800CBA5C;
    case 0x800CBA60u: goto label_800CBA60;
    case 0x800CBA64u: goto label_800CBA64;
    case 0x800CBA68u: goto label_800CBA68;
    case 0x800CBA6Cu: goto label_800CBA6C;
    case 0x800CBA70u: goto label_800CBA70;
    case 0x800CBA74u: goto label_800CBA74;
    case 0x800CBA78u: goto label_800CBA78;
    case 0x800CBA7Cu: goto label_800CBA7C;
    case 0x800CBA80u: goto label_800CBA80;
    case 0x800CBA84u: goto label_800CBA84;
    case 0x800CBA88u: goto label_800CBA88;
    case 0x800CBA8Cu: goto label_800CBA8C;
    case 0x800CBA90u: goto label_800CBA90;
    case 0x800CBA94u: goto label_800CBA94;
    case 0x800CBA98u: goto label_800CBA98;
    case 0x800CBA9Cu: goto label_800CBA9C;
    case 0x800CBAA0u: goto label_800CBAA0;
    case 0x800CBAA4u: goto label_800CBAA4;
    case 0x800CBAA8u: goto label_800CBAA8;
    case 0x800CBAACu: goto label_800CBAAC;
    case 0x800CBAB0u: goto label_800CBAB0;
    case 0x800CBAB4u: goto label_800CBAB4;
    case 0x800CBAB8u: goto label_800CBAB8;
    case 0x800CBABCu: goto label_800CBABC;
    case 0x800CBAC0u: goto label_800CBAC0;
    case 0x800CBAC4u: goto label_800CBAC4;
    case 0x800CBAC8u: goto label_800CBAC8;
    case 0x800CBACCu: goto label_800CBACC;
    case 0x800CBAD0u: goto label_800CBAD0;
    case 0x800CBAD4u: goto label_800CBAD4;
    case 0x800CBAD8u: goto label_800CBAD8;
    case 0x800CBADCu: goto label_800CBADC;
    case 0x800CBAE0u: goto label_800CBAE0;
    case 0x800CBAE4u: goto label_800CBAE4;
    case 0x800CBAE8u: goto label_800CBAE8;
    case 0x800CBAECu: goto label_800CBAEC;
    case 0x800CBAF0u: goto label_800CBAF0;
    case 0x800CBAF4u: goto label_800CBAF4;
    case 0x800CBAF8u: goto label_800CBAF8;
    case 0x800CBAFCu: goto label_800CBAFC;
    case 0x800CBB00u: goto label_800CBB00;
    case 0x800CBB04u: goto label_800CBB04;
    case 0x800CBB08u: goto label_800CBB08;
    case 0x800CBB0Cu: goto label_800CBB0C;
    case 0x800CBB10u: goto label_800CBB10;
    case 0x800CBB14u: goto label_800CBB14;
    case 0x800CBB18u: goto label_800CBB18;
    case 0x800CBB1Cu: goto label_800CBB1C;
    case 0x800CBB20u: goto label_800CBB20;
    case 0x800CBB24u: goto label_800CBB24;
    case 0x800CBB28u: goto label_800CBB28;
    case 0x800CBB2Cu: goto label_800CBB2C;
    case 0x800CBB30u: goto label_800CBB30;
    case 0x800CBB34u: goto label_800CBB34;
    case 0x800CBB38u: goto label_800CBB38;
    case 0x800CBB3Cu: goto label_800CBB3C;
    case 0x800CBB40u: goto label_800CBB40;
    case 0x800CBB44u: goto label_800CBB44;
    case 0x800CBB48u: goto label_800CBB48;
    case 0x800CBB4Cu: goto label_800CBB4C;
    case 0x800CBB50u: goto label_800CBB50;
    case 0x800CBB54u: goto label_800CBB54;
    case 0x800CBB58u: goto label_800CBB58;
    case 0x800CBB5Cu: goto label_800CBB5C;
    case 0x800CBB60u: goto label_800CBB60;
    case 0x800CBB64u: goto label_800CBB64;
    case 0x800CBB68u: goto label_800CBB68;
    case 0x800CBB6Cu: goto label_800CBB6C;
    case 0x800CBB70u: goto label_800CBB70;
    case 0x800CBB74u: goto label_800CBB74;
    case 0x800CBB78u: goto label_800CBB78;
    case 0x800CBB7Cu: goto label_800CBB7C;
    case 0x800CBB80u: goto label_800CBB80;
    case 0x800CBB84u: goto label_800CBB84;
    case 0x800CBB88u: goto label_800CBB88;
    case 0x800CBB8Cu: goto label_800CBB8C;
    case 0x800CBB90u: goto label_800CBB90;
    case 0x800CBB94u: goto label_800CBB94;
    case 0x800CBB98u: goto label_800CBB98;
    case 0x800CBB9Cu: goto label_800CBB9C;
    case 0x800CBBA0u: goto label_800CBBA0;
    case 0x800CBBA4u: goto label_800CBBA4;
    case 0x800CBBA8u: goto label_800CBBA8;
    case 0x800CBBACu: goto label_800CBBAC;
    case 0x800CBBB0u: goto label_800CBBB0;
    case 0x800CBBB4u: goto label_800CBBB4;
    case 0x800CBBB8u: goto label_800CBBB8;
    case 0x800CBBBCu: goto label_800CBBBC;
    case 0x800CBBC0u: goto label_800CBBC0;
    case 0x800CBBC4u: goto label_800CBBC4;
    case 0x800CBBC8u: goto label_800CBBC8;
    case 0x800CBBCCu: goto label_800CBBCC;
    case 0x800CBBD0u: goto label_800CBBD0;
    case 0x800CBBD4u: goto label_800CBBD4;
    case 0x800CBBD8u: goto label_800CBBD8;
    case 0x800CBBDCu: goto label_800CBBDC;
    case 0x800CBBE0u: goto label_800CBBE0;
    case 0x800CBBE4u: goto label_800CBBE4;
    case 0x800CBBE8u: goto label_800CBBE8;
    case 0x800CBBECu: goto label_800CBBEC;
    case 0x800CBBF0u: goto label_800CBBF0;
    case 0x800CBBF4u: goto label_800CBBF4;
    case 0x800CBBF8u: goto label_800CBBF8;
    case 0x800CBBFCu: goto label_800CBBFC;
    case 0x800CBC00u: goto label_800CBC00;
    case 0x800CBC04u: goto label_800CBC04;
    case 0x800CBC08u: goto label_800CBC08;
    case 0x800CBC0Cu: goto label_800CBC0C;
    case 0x800CBC10u: goto label_800CBC10;
    case 0x800CBC14u: goto label_800CBC14;
    case 0x800CBC18u: goto label_800CBC18;
    case 0x800CBC1Cu: goto label_800CBC1C;
    case 0x800CBC20u: goto label_800CBC20;
    case 0x800CBC24u: goto label_800CBC24;
    case 0x800CBC28u: goto label_800CBC28;
    case 0x800CBC2Cu: goto label_800CBC2C;
    case 0x800CBC30u: goto label_800CBC30;
    case 0x800CBC34u: goto label_800CBC34;
    case 0x800CBC38u: goto label_800CBC38;
    case 0x800CBC3Cu: goto label_800CBC3C;
    case 0x800CBC40u: goto label_800CBC40;
    case 0x800CBC44u: goto label_800CBC44;
    case 0x800CBC48u: goto label_800CBC48;
    case 0x800CBC4Cu: goto label_800CBC4C;
    case 0x800CBC50u: goto label_800CBC50;
    case 0x800CBC54u: goto label_800CBC54;
    case 0x800CBC58u: goto label_800CBC58;
    case 0x800CBC5Cu: goto label_800CBC5C;
    case 0x800CBC60u: goto label_800CBC60;
    case 0x800CBC64u: goto label_800CBC64;
    case 0x800CBC68u: goto label_800CBC68;
    case 0x800CBC6Cu: goto label_800CBC6C;
    case 0x800CBC70u: goto label_800CBC70;
    case 0x800CBC74u: goto label_800CBC74;
    case 0x800CBC78u: goto label_800CBC78;
    case 0x800CBC7Cu: goto label_800CBC7C;
    case 0x800CBC80u: goto label_800CBC80;
    case 0x800CBC84u: goto label_800CBC84;
    case 0x800CBC88u: goto label_800CBC88;
    case 0x800CBC8Cu: goto label_800CBC8C;
    case 0x800CBC90u: goto label_800CBC90;
    case 0x800CBC94u: goto label_800CBC94;
    case 0x800CBC98u: goto label_800CBC98;
    case 0x800CBC9Cu: goto label_800CBC9C;
    case 0x800CBCA0u: goto label_800CBCA0;
    case 0x800CBCA4u: goto label_800CBCA4;
    case 0x800CBCA8u: goto label_800CBCA8;
    case 0x800CBCACu: goto label_800CBCAC;
    case 0x800CBCB0u: goto label_800CBCB0;
    case 0x800CBCB4u: goto label_800CBCB4;
    case 0x800CBCB8u: goto label_800CBCB8;
    case 0x800CBCBCu: goto label_800CBCBC;
    case 0x800CBCC0u: goto label_800CBCC0;
    case 0x800CBCC4u: goto label_800CBCC4;
    case 0x800CBCC8u: goto label_800CBCC8;
    case 0x800CBCCCu: goto label_800CBCCC;
    case 0x800CBCD0u: goto label_800CBCD0;
    case 0x800CBCD4u: goto label_800CBCD4;
    case 0x800CBCD8u: goto label_800CBCD8;
    case 0x800CBCDCu: goto label_800CBCDC;
    case 0x800CBCE0u: goto label_800CBCE0;
    case 0x800CBCE4u: goto label_800CBCE4;
    case 0x800CBCE8u: goto label_800CBCE8;
    case 0x800CBCECu: goto label_800CBCEC;
    case 0x800CBCF0u: goto label_800CBCF0;
    case 0x800CBCF4u: goto label_800CBCF4;
    case 0x800CBCF8u: goto label_800CBCF8;
    case 0x800CBCFCu: goto label_800CBCFC;
    case 0x800CBD00u: goto label_800CBD00;
    case 0x800CBD04u: goto label_800CBD04;
    case 0x800CBD08u: goto label_800CBD08;
    case 0x800CBD0Cu: goto label_800CBD0C;
    case 0x800CBD10u: goto label_800CBD10;
    case 0x800CBD14u: goto label_800CBD14;
    case 0x800CBD18u: goto label_800CBD18;
    case 0x800CBD1Cu: goto label_800CBD1C;
    case 0x800CBD20u: goto label_800CBD20;
    case 0x800CBD24u: goto label_800CBD24;
    case 0x800CBD28u: goto label_800CBD28;
    case 0x800CBD2Cu: goto label_800CBD2C;
    case 0x800CBD30u: goto label_800CBD30;
    case 0x800CBD34u: goto label_800CBD34;
    case 0x800CBD38u: goto label_800CBD38;
    case 0x800CBD3Cu: goto label_800CBD3C;
    case 0x800CBD40u: goto label_800CBD40;
    case 0x800CBD44u: goto label_800CBD44;
    case 0x800CBD48u: goto label_800CBD48;
    case 0x800CBD4Cu: goto label_800CBD4C;
    case 0x800CBD50u: goto label_800CBD50;
    case 0x800CBD54u: goto label_800CBD54;
    case 0x800CBD58u: goto label_800CBD58;
    case 0x800CBD5Cu: goto label_800CBD5C;
    case 0x800CBD60u: goto label_800CBD60;
    case 0x800CBD64u: goto label_800CBD64;
    case 0x800CBD68u: goto label_800CBD68;
    case 0x800CBD6Cu: goto label_800CBD6C;
    case 0x800CBD70u: goto label_800CBD70;
    case 0x800CBD74u: goto label_800CBD74;
    case 0x800CBD78u: goto label_800CBD78;
    case 0x800CBD7Cu: goto label_800CBD7C;
    case 0x800CBD80u: goto label_800CBD80;
    case 0x800CBD84u: goto label_800CBD84;
    case 0x800CBD88u: goto label_800CBD88;
    case 0x800CBD8Cu: goto label_800CBD8C;
    case 0x800CBD90u: goto label_800CBD90;
    case 0x800CBD94u: goto label_800CBD94;
    case 0x800CBD98u: goto label_800CBD98;
    case 0x800CBD9Cu: goto label_800CBD9C;
    case 0x800CBDA0u: goto label_800CBDA0;
    case 0x800CBDA4u: goto label_800CBDA4;
    case 0x800CBDA8u: goto label_800CBDA8;
    case 0x800CBDACu: goto label_800CBDAC;
    case 0x800CBDB0u: goto label_800CBDB0;
    case 0x800CBDB4u: goto label_800CBDB4;
    case 0x800CBDB8u: goto label_800CBDB8;
    case 0x800CBDBCu: goto label_800CBDBC;
    case 0x800CBDC0u: goto label_800CBDC0;
    case 0x800CBDC4u: goto label_800CBDC4;
    case 0x800CBDC8u: goto label_800CBDC8;
    case 0x800CBDCCu: goto label_800CBDCC;
    case 0x800CBDD0u: goto label_800CBDD0;
    case 0x800CBDD4u: goto label_800CBDD4;
    case 0x800CBDD8u: goto label_800CBDD8;
    case 0x800CBDDCu: goto label_800CBDDC;
    case 0x800CBDE0u: goto label_800CBDE0;
    case 0x800CBDE4u: goto label_800CBDE4;
    case 0x800CBDE8u: goto label_800CBDE8;
    case 0x800CBDECu: goto label_800CBDEC;
    case 0x800CBDF0u: goto label_800CBDF0;
    case 0x800CBDF4u: goto label_800CBDF4;
    case 0x800CBDF8u: goto label_800CBDF8;
    case 0x800CBDFCu: goto label_800CBDFC;
    case 0x800CBE00u: goto label_800CBE00;
    case 0x800CBE04u: goto label_800CBE04;
    case 0x800CBE08u: goto label_800CBE08;
    case 0x800CBE0Cu: goto label_800CBE0C;
    case 0x800CBE10u: goto label_800CBE10;
    case 0x800CBE14u: goto label_800CBE14;
    case 0x800CBE18u: goto label_800CBE18;
    case 0x800CBE1Cu: goto label_800CBE1C;
    case 0x800CBE20u: goto label_800CBE20;
    case 0x800CBE24u: goto label_800CBE24;
    case 0x800CBE28u: goto label_800CBE28;
    case 0x800CBE2Cu: goto label_800CBE2C;
    case 0x800CBE30u: goto label_800CBE30;
    case 0x800CBE34u: goto label_800CBE34;
    case 0x800CBE38u: goto label_800CBE38;
    case 0x800CBE3Cu: goto label_800CBE3C;
    case 0x800CBE40u: goto label_800CBE40;
    case 0x800CBE44u: goto label_800CBE44;
    case 0x800CBE48u: goto label_800CBE48;
    case 0x800CBE4Cu: goto label_800CBE4C;
    case 0x800CBE50u: goto label_800CBE50;
    case 0x800CBE54u: goto label_800CBE54;
    case 0x800CBE58u: goto label_800CBE58;
    case 0x800CBE5Cu: goto label_800CBE5C;
    case 0x800CBE60u: goto label_800CBE60;
    case 0x800CBE64u: goto label_800CBE64;
    case 0x800CBE68u: goto label_800CBE68;
    case 0x800CBE6Cu: goto label_800CBE6C;
    case 0x800CBE70u: goto label_800CBE70;
    case 0x800CBE74u: goto label_800CBE74;
    case 0x800CBE78u: goto label_800CBE78;
    case 0x800CBE7Cu: goto label_800CBE7C;
    case 0x800CBE80u: goto label_800CBE80;
    case 0x800CBE84u: goto label_800CBE84;
    case 0x800CBE88u: goto label_800CBE88;
    case 0x800CBE8Cu: goto label_800CBE8C;
    case 0x800CBE90u: goto label_800CBE90;
    case 0x800CBE94u: goto label_800CBE94;
    case 0x800CBE98u: goto label_800CBE98;
    case 0x800CBE9Cu: goto label_800CBE9C;
    case 0x800CBEA0u: goto label_800CBEA0;
    case 0x800CBEA4u: goto label_800CBEA4;
    case 0x800CBEA8u: goto label_800CBEA8;
    case 0x800CBEACu: goto label_800CBEAC;
    case 0x800CBEB0u: goto label_800CBEB0;
    case 0x800CBEB4u: goto label_800CBEB4;
    case 0x800CBEB8u: goto label_800CBEB8;
    case 0x800CBEBCu: goto label_800CBEBC;
    case 0x800CBEC0u: goto label_800CBEC0;
    case 0x800CBEC4u: goto label_800CBEC4;
    case 0x800CBEC8u: goto label_800CBEC8;
    case 0x800CBECCu: goto label_800CBECC;
    case 0x800CBED0u: goto label_800CBED0;
    case 0x800CBED4u: goto label_800CBED4;
    case 0x800CBED8u: goto label_800CBED8;
    case 0x800CBEDCu: goto label_800CBEDC;
    case 0x800CBEE0u: goto label_800CBEE0;
    case 0x800CBEE4u: goto label_800CBEE4;
    case 0x800CBEE8u: goto label_800CBEE8;
    case 0x800CBEECu: goto label_800CBEEC;
    case 0x800CBEF0u: goto label_800CBEF0;
    case 0x800CBEF4u: goto label_800CBEF4;
    case 0x800CBEF8u: goto label_800CBEF8;
    case 0x800CBEFCu: goto label_800CBEFC;
    case 0x800CBF00u: goto label_800CBF00;
    case 0x800CBF04u: goto label_800CBF04;
    case 0x800CBF08u: goto label_800CBF08;
    case 0x800CBF0Cu: goto label_800CBF0C;
    case 0x800CBF10u: goto label_800CBF10;
    case 0x800CBF14u: goto label_800CBF14;
    case 0x800CBF18u: goto label_800CBF18;
    case 0x800CBF1Cu: goto label_800CBF1C;
    case 0x800CBF20u: goto label_800CBF20;
    case 0x800CBF24u: goto label_800CBF24;
    case 0x800CBF28u: goto label_800CBF28;
    case 0x800CBF2Cu: goto label_800CBF2C;
    case 0x800CBF30u: goto label_800CBF30;
    case 0x800CBF34u: goto label_800CBF34;
    case 0x800CBF38u: goto label_800CBF38;
    case 0x800CBF3Cu: goto label_800CBF3C;
    case 0x800CBF40u: goto label_800CBF40;
    case 0x800CBF44u: goto label_800CBF44;
    case 0x800CBF48u: goto label_800CBF48;
    case 0x800CBF4Cu: goto label_800CBF4C;
    case 0x800CBF50u: goto label_800CBF50;
    case 0x800CBF54u: goto label_800CBF54;
    case 0x800CBF58u: goto label_800CBF58;
    case 0x800CBF5Cu: goto label_800CBF5C;
    case 0x800CBF60u: goto label_800CBF60;
    case 0x800CBF64u: goto label_800CBF64;
    case 0x800CBF68u: goto label_800CBF68;
    case 0x800CBF6Cu: goto label_800CBF6C;
    case 0x800CBF70u: goto label_800CBF70;
    case 0x800CBF74u: goto label_800CBF74;
    case 0x800CBF78u: goto label_800CBF78;
    case 0x800CBF7Cu: goto label_800CBF7C;
    case 0x800CBF80u: goto label_800CBF80;
    case 0x800CBF84u: goto label_800CBF84;
    case 0x800CBF88u: goto label_800CBF88;
    case 0x800CBF8Cu: goto label_800CBF8C;
    case 0x800CBF90u: goto label_800CBF90;
    case 0x800CBF94u: goto label_800CBF94;
    case 0x800CBF98u: goto label_800CBF98;
    case 0x800CBF9Cu: goto label_800CBF9C;
    case 0x800CBFA0u: goto label_800CBFA0;
    case 0x800CBFA4u: goto label_800CBFA4;
    case 0x800CBFA8u: goto label_800CBFA8;
    case 0x800CBFACu: goto label_800CBFAC;
    case 0x800CBFB0u: goto label_800CBFB0;
    case 0x800CBFB4u: goto label_800CBFB4;
    case 0x800CBFB8u: goto label_800CBFB8;
    case 0x800CBFBCu: goto label_800CBFBC;
    case 0x800CBFC0u: goto label_800CBFC0;
    case 0x800CBFC4u: goto label_800CBFC4;
    case 0x800CBFC8u: goto label_800CBFC8;
    case 0x800CBFCCu: goto label_800CBFCC;
    case 0x800CBFD0u: goto label_800CBFD0;
    case 0x800CBFD4u: goto label_800CBFD4;
    case 0x800CBFD8u: goto label_800CBFD8;
    case 0x800CBFDCu: goto label_800CBFDC;
    case 0x800CBFE0u: goto label_800CBFE0;
    case 0x800CBFE4u: goto label_800CBFE4;
    case 0x800CBFE8u: goto label_800CBFE8;
    case 0x800CBFECu: goto label_800CBFEC;
    case 0x800CBFF0u: goto label_800CBFF0;
    case 0x800CBFF4u: goto label_800CBFF4;
    case 0x800CBFF8u: goto label_800CBFF8;
    case 0x800CBFFCu: goto label_800CBFFC;
    case 0x800CC000u: goto label_800CC000;
    case 0x800CC004u: goto label_800CC004;
    case 0x800CC008u: goto label_800CC008;
    case 0x800CC00Cu: goto label_800CC00C;
    case 0x800CC010u: goto label_800CC010;
    case 0x800CC014u: goto label_800CC014;
    case 0x800CC018u: goto label_800CC018;
    case 0x800CC01Cu: goto label_800CC01C;
    case 0x800CC020u: goto label_800CC020;
    case 0x800CC024u: goto label_800CC024;
    case 0x800CC028u: goto label_800CC028;
    case 0x800CC02Cu: goto label_800CC02C;
    case 0x800CC030u: goto label_800CC030;
    case 0x800CC034u: goto label_800CC034;
    case 0x800CC038u: goto label_800CC038;
    case 0x800CC03Cu: goto label_800CC03C;
    case 0x800CC040u: goto label_800CC040;
    case 0x800CC044u: goto label_800CC044;
    case 0x800CC048u: goto label_800CC048;
    case 0x800CC04Cu: goto label_800CC04C;
    case 0x800CC050u: goto label_800CC050;
    case 0x800CC054u: goto label_800CC054;
    case 0x800CC058u: goto label_800CC058;
    case 0x800CC05Cu: goto label_800CC05C;
    case 0x800CC060u: goto label_800CC060;
    case 0x800CC064u: goto label_800CC064;
    case 0x800CC068u: goto label_800CC068;
    case 0x800CC06Cu: goto label_800CC06C;
    case 0x800CC070u: goto label_800CC070;
    case 0x800CC074u: goto label_800CC074;
    case 0x800CC078u: goto label_800CC078;
    case 0x800CC07Cu: goto label_800CC07C;
    case 0x800CC080u: goto label_800CC080;
    case 0x800CC084u: goto label_800CC084;
    case 0x800CC088u: goto label_800CC088;
    case 0x800CC08Cu: goto label_800CC08C;
    case 0x800CC090u: goto label_800CC090;
    case 0x800CC094u: goto label_800CC094;
    case 0x800CC098u: goto label_800CC098;
    case 0x800CC09Cu: goto label_800CC09C;
    case 0x800CC0A0u: goto label_800CC0A0;
    case 0x800CC0A4u: goto label_800CC0A4;
    case 0x800CC0A8u: goto label_800CC0A8;
    case 0x800CC0ACu: goto label_800CC0AC;
    case 0x800CC0B0u: goto label_800CC0B0;
    case 0x800CC0B4u: goto label_800CC0B4;
    case 0x800CC0B8u: goto label_800CC0B8;
    case 0x800CC0BCu: goto label_800CC0BC;
    case 0x800CC0C0u: goto label_800CC0C0;
    case 0x800CC0C4u: goto label_800CC0C4;
    case 0x800CC0C8u: goto label_800CC0C8;
    case 0x800CC0CCu: goto label_800CC0CC;
    case 0x800CC0D0u: goto label_800CC0D0;
    case 0x800CC0D4u: goto label_800CC0D4;
    case 0x800CC0D8u: goto label_800CC0D8;
    case 0x800CC0DCu: goto label_800CC0DC;
    case 0x800CC0E0u: goto label_800CC0E0;
    case 0x800CC0E4u: goto label_800CC0E4;
    case 0x800CC0E8u: goto label_800CC0E8;
    case 0x800CC0ECu: goto label_800CC0EC;
    case 0x800CC0F0u: goto label_800CC0F0;
    case 0x800CC0F4u: goto label_800CC0F4;
    case 0x800CC0F8u: goto label_800CC0F8;
    case 0x800CC0FCu: goto label_800CC0FC;
    case 0x800CC100u: goto label_800CC100;
    case 0x800CC104u: goto label_800CC104;
    case 0x800CC108u: goto label_800CC108;
    case 0x800CC10Cu: goto label_800CC10C;
    case 0x800CC110u: goto label_800CC110;
    case 0x800CC114u: goto label_800CC114;
    case 0x800CC118u: goto label_800CC118;
    case 0x800CC11Cu: goto label_800CC11C;
    case 0x800CC120u: goto label_800CC120;
    case 0x800CC124u: goto label_800CC124;
    case 0x800CC128u: goto label_800CC128;
    case 0x800CC12Cu: goto label_800CC12C;
    case 0x800CC130u: goto label_800CC130;
    case 0x800CC134u: goto label_800CC134;
    case 0x800CC138u: goto label_800CC138;
    case 0x800CC13Cu: goto label_800CC13C;
    case 0x800CC140u: goto label_800CC140;
    case 0x800CC144u: goto label_800CC144;
    case 0x800CC148u: goto label_800CC148;
    case 0x800CC14Cu: goto label_800CC14C;
    case 0x800CC150u: goto label_800CC150;
    case 0x800CC154u: goto label_800CC154;
    case 0x800CC158u: goto label_800CC158;
    case 0x800CC15Cu: goto label_800CC15C;
    case 0x800CC160u: goto label_800CC160;
    case 0x800CC164u: goto label_800CC164;
    case 0x800CC168u: goto label_800CC168;
    case 0x800CC16Cu: goto label_800CC16C;
    case 0x800CC170u: goto label_800CC170;
    case 0x800CC174u: goto label_800CC174;
    case 0x800CC178u: goto label_800CC178;
    case 0x800CC17Cu: goto label_800CC17C;
    case 0x800CC180u: goto label_800CC180;
    case 0x800CC184u: goto label_800CC184;
    case 0x800CC188u: goto label_800CC188;
    case 0x800CC18Cu: goto label_800CC18C;
    case 0x800CC190u: goto label_800CC190;
    case 0x800CC194u: goto label_800CC194;
    case 0x800CC198u: goto label_800CC198;
    case 0x800CC19Cu: goto label_800CC19C;
    case 0x800CC1A0u: goto label_800CC1A0;
    case 0x800CC1A4u: goto label_800CC1A4;
    case 0x800CC1A8u: goto label_800CC1A8;
    case 0x800CC1ACu: goto label_800CC1AC;
    case 0x800CC1B0u: goto label_800CC1B0;
    case 0x800CC1B4u: goto label_800CC1B4;
    case 0x800CC1B8u: goto label_800CC1B8;
    case 0x800CC1BCu: goto label_800CC1BC;
    case 0x800CC1C0u: goto label_800CC1C0;
    case 0x800CC1C4u: goto label_800CC1C4;
    case 0x800CC1C8u: goto label_800CC1C8;
    case 0x800CC1CCu: goto label_800CC1CC;
    case 0x800CC1D0u: goto label_800CC1D0;
    case 0x800CC1D4u: goto label_800CC1D4;
    case 0x800CC1D8u: goto label_800CC1D8;
    case 0x800CC1DCu: goto label_800CC1DC;
    case 0x800CC1E0u: goto label_800CC1E0;
    case 0x800CC1E4u: goto label_800CC1E4;
    case 0x800CC1E8u: goto label_800CC1E8;
    case 0x800CC1ECu: goto label_800CC1EC;
    case 0x800CC1F0u: goto label_800CC1F0;
    case 0x800CC1F4u: goto label_800CC1F4;
    case 0x800CC1F8u: goto label_800CC1F8;
    case 0x800CC1FCu: goto label_800CC1FC;
    case 0x800CC200u: goto label_800CC200;
    case 0x800CC204u: goto label_800CC204;
    case 0x800CC208u: goto label_800CC208;
    case 0x800CC20Cu: goto label_800CC20C;
    case 0x800CC210u: goto label_800CC210;
    case 0x800CC214u: goto label_800CC214;
    case 0x800CC218u: goto label_800CC218;
    case 0x800CC21Cu: goto label_800CC21C;
    case 0x800CC220u: goto label_800CC220;
    case 0x800CC224u: goto label_800CC224;
    case 0x800CC228u: goto label_800CC228;
    case 0x800CC22Cu: goto label_800CC22C;
    case 0x800CC230u: goto label_800CC230;
    case 0x800CC234u: goto label_800CC234;
    case 0x800CC238u: goto label_800CC238;
    case 0x800CC23Cu: goto label_800CC23C;
    case 0x800CC240u: goto label_800CC240;
    case 0x800CC244u: goto label_800CC244;
    case 0x800CC248u: goto label_800CC248;
    case 0x800CC24Cu: goto label_800CC24C;
    case 0x800CC250u: goto label_800CC250;
    case 0x800CC254u: goto label_800CC254;
    case 0x800CC258u: goto label_800CC258;
    case 0x800CC25Cu: goto label_800CC25C;
    case 0x800CC260u: goto label_800CC260;
    case 0x800CC264u: goto label_800CC264;
    case 0x800CC268u: goto label_800CC268;
    case 0x800CC26Cu: goto label_800CC26C;
    case 0x800CC270u: goto label_800CC270;
    case 0x800CC274u: goto label_800CC274;
    case 0x800CC278u: goto label_800CC278;
    case 0x800CC27Cu: goto label_800CC27C;
    case 0x800CC280u: goto label_800CC280;
    case 0x800CC284u: goto label_800CC284;
    case 0x800CC288u: goto label_800CC288;
    case 0x800CC28Cu: goto label_800CC28C;
    case 0x800CC290u: goto label_800CC290;
    case 0x800CC294u: goto label_800CC294;
    case 0x800CC298u: goto label_800CC298;
    case 0x800CC29Cu: goto label_800CC29C;
    case 0x800CC2A0u: goto label_800CC2A0;
    case 0x800CC2A4u: goto label_800CC2A4;
    case 0x800CC2A8u: goto label_800CC2A8;
    case 0x800CC2ACu: goto label_800CC2AC;
    case 0x800CC2B0u: goto label_800CC2B0;
    case 0x800CC2B4u: goto label_800CC2B4;
    case 0x800CC2B8u: goto label_800CC2B8;
    case 0x800CC2BCu: goto label_800CC2BC;
    case 0x800CC2C0u: goto label_800CC2C0;
    case 0x800CC2C4u: goto label_800CC2C4;
    case 0x800CC2C8u: goto label_800CC2C8;
    case 0x800CC2CCu: goto label_800CC2CC;
    case 0x800CC2D0u: goto label_800CC2D0;
    case 0x800CC2D4u: goto label_800CC2D4;
    case 0x800CC2D8u: goto label_800CC2D8;
    case 0x800CC2DCu: goto label_800CC2DC;
    case 0x800CC2E0u: goto label_800CC2E0;
    case 0x800CC2E4u: goto label_800CC2E4;
    case 0x800CC2E8u: goto label_800CC2E8;
    case 0x800CC2ECu: goto label_800CC2EC;
    case 0x800CC2F0u: goto label_800CC2F0;
    case 0x800CC2F4u: goto label_800CC2F4;
    case 0x800CC2F8u: goto label_800CC2F8;
    case 0x800CC2FCu: goto label_800CC2FC;
    case 0x800CC300u: goto label_800CC300;
    case 0x800CC304u: goto label_800CC304;
    case 0x800CC308u: goto label_800CC308;
    case 0x800CC30Cu: goto label_800CC30C;
    case 0x800CC310u: goto label_800CC310;
    case 0x800CC314u: goto label_800CC314;
    case 0x800CC318u: goto label_800CC318;
    case 0x800CC31Cu: goto label_800CC31C;
    case 0x800CC320u: goto label_800CC320;
    case 0x800CC324u: goto label_800CC324;
    case 0x800CC328u: goto label_800CC328;
    case 0x800CC32Cu: goto label_800CC32C;
    case 0x800CC330u: goto label_800CC330;
    case 0x800CC334u: goto label_800CC334;
    case 0x800CC338u: goto label_800CC338;
    case 0x800CC33Cu: goto label_800CC33C;
    case 0x800CC340u: goto label_800CC340;
    case 0x800CC344u: goto label_800CC344;
    case 0x800CC348u: goto label_800CC348;
    case 0x800CC34Cu: goto label_800CC34C;
    case 0x800CC350u: goto label_800CC350;
    case 0x800CC354u: goto label_800CC354;
    case 0x800CC358u: goto label_800CC358;
    case 0x800CC35Cu: goto label_800CC35C;
    case 0x800CC360u: goto label_800CC360;
    case 0x800CC364u: goto label_800CC364;
    case 0x800CC368u: goto label_800CC368;
    case 0x800CC36Cu: goto label_800CC36C;
    case 0x800CC370u: goto label_800CC370;
    case 0x800CC374u: goto label_800CC374;
    case 0x800CC378u: goto label_800CC378;
    case 0x800CC37Cu: goto label_800CC37C;
    case 0x800CC380u: goto label_800CC380;
    case 0x800CC384u: goto label_800CC384;
    case 0x800CC388u: goto label_800CC388;
    case 0x800CC38Cu: goto label_800CC38C;
    case 0x800CC390u: goto label_800CC390;
    case 0x800CC394u: goto label_800CC394;
    case 0x800CC398u: goto label_800CC398;
    case 0x800CC39Cu: goto label_800CC39C;
    case 0x800CC3A0u: goto label_800CC3A0;
    case 0x800CC3A4u: goto label_800CC3A4;
    case 0x800CC3A8u: goto label_800CC3A8;
    case 0x800CC3ACu: goto label_800CC3AC;
    case 0x800CC3B0u: goto label_800CC3B0;
    case 0x800CC3B4u: goto label_800CC3B4;
    case 0x800CC3B8u: goto label_800CC3B8;
    case 0x800CC3BCu: goto label_800CC3BC;
    case 0x800CC3C0u: goto label_800CC3C0;
    case 0x800CC3C4u: goto label_800CC3C4;
    case 0x800CC3C8u: goto label_800CC3C8;
    case 0x800CC3CCu: goto label_800CC3CC;
    case 0x800CC3D0u: goto label_800CC3D0;
    case 0x800CC3D4u: goto label_800CC3D4;
    case 0x800CC3D8u: goto label_800CC3D8;
    case 0x800CC3DCu: goto label_800CC3DC;
    case 0x800CC3E0u: goto label_800CC3E0;
    case 0x800CC3E4u: goto label_800CC3E4;
    case 0x800CC3E8u: goto label_800CC3E8;
    case 0x800CC3ECu: goto label_800CC3EC;
    case 0x800CC3F0u: goto label_800CC3F0;
    case 0x800CC3F4u: goto label_800CC3F4;
    case 0x800CC3F8u: goto label_800CC3F8;
    case 0x800CC3FCu: goto label_800CC3FC;
    case 0x800CC400u: goto label_800CC400;
    case 0x800CC404u: goto label_800CC404;
    case 0x800CC408u: goto label_800CC408;
    case 0x800CC40Cu: goto label_800CC40C;
    case 0x800CC410u: goto label_800CC410;
    case 0x800CC414u: goto label_800CC414;
    case 0x800CC418u: goto label_800CC418;
    case 0x800CC41Cu: goto label_800CC41C;
    case 0x800CC420u: goto label_800CC420;
    case 0x800CC424u: goto label_800CC424;
    case 0x800CC428u: goto label_800CC428;
    case 0x800CC42Cu: goto label_800CC42C;
    case 0x800CC430u: goto label_800CC430;
    case 0x800CC434u: goto label_800CC434;
    case 0x800CC438u: goto label_800CC438;
    case 0x800CC43Cu: goto label_800CC43C;
    case 0x800CC440u: goto label_800CC440;
    case 0x800CC444u: goto label_800CC444;
    case 0x800CC448u: goto label_800CC448;
    case 0x800CC44Cu: goto label_800CC44C;
    case 0x800CC450u: goto label_800CC450;
    case 0x800CC454u: goto label_800CC454;
    case 0x800CC458u: goto label_800CC458;
    case 0x800CC45Cu: goto label_800CC45C;
    case 0x800CC460u: goto label_800CC460;
    case 0x800CC464u: goto label_800CC464;
    case 0x800CC468u: goto label_800CC468;
    case 0x800CC46Cu: goto label_800CC46C;
    case 0x800CC470u: goto label_800CC470;
    case 0x800CC474u: goto label_800CC474;
    case 0x800CC478u: goto label_800CC478;
    case 0x800CC47Cu: goto label_800CC47C;
    case 0x800CC480u: goto label_800CC480;
    case 0x800CC484u: goto label_800CC484;
    case 0x800CC488u: goto label_800CC488;
    case 0x800CC48Cu: goto label_800CC48C;
    case 0x800CC490u: goto label_800CC490;
    case 0x800CC494u: goto label_800CC494;
    case 0x800CC498u: goto label_800CC498;
    case 0x800CC49Cu: goto label_800CC49C;
    case 0x800CC4A0u: goto label_800CC4A0;
    case 0x800CC4A4u: goto label_800CC4A4;
    case 0x800CC4A8u: goto label_800CC4A8;
    case 0x800CC4ACu: goto label_800CC4AC;
    case 0x800CC4B0u: goto label_800CC4B0;
    case 0x800CC4B4u: goto label_800CC4B4;
    case 0x800CC4B8u: goto label_800CC4B8;
    case 0x800CC4BCu: goto label_800CC4BC;
    case 0x800CC4C0u: goto label_800CC4C0;
    case 0x800CC4C4u: goto label_800CC4C4;
    case 0x800CC4C8u: goto label_800CC4C8;
    case 0x800CC4CCu: goto label_800CC4CC;
    case 0x800CC4D0u: goto label_800CC4D0;
    case 0x800CC4D4u: goto label_800CC4D4;
    case 0x800CC4D8u: goto label_800CC4D8;
    case 0x800CC4DCu: goto label_800CC4DC;
    case 0x800CC4E0u: goto label_800CC4E0;
    case 0x800CC4E4u: goto label_800CC4E4;
    case 0x800CC4E8u: goto label_800CC4E8;
    case 0x800CC4ECu: goto label_800CC4EC;
    case 0x800CC4F0u: goto label_800CC4F0;
    case 0x800CC4F4u: goto label_800CC4F4;
    case 0x800CC4F8u: goto label_800CC4F8;
    case 0x800CC4FCu: goto label_800CC4FC;
    case 0x800CC500u: goto label_800CC500;
    case 0x800CC504u: goto label_800CC504;
    case 0x800CC508u: goto label_800CC508;
    case 0x800CC50Cu: goto label_800CC50C;
    case 0x800CC510u: goto label_800CC510;
    case 0x800CC514u: goto label_800CC514;
    case 0x800CC518u: goto label_800CC518;
    case 0x800CC51Cu: goto label_800CC51C;
    case 0x800CC520u: goto label_800CC520;
    case 0x800CC524u: goto label_800CC524;
    case 0x800CC528u: goto label_800CC528;
    case 0x800CC52Cu: goto label_800CC52C;
    case 0x800CC530u: goto label_800CC530;
    case 0x800CC534u: goto label_800CC534;
    case 0x800CC538u: goto label_800CC538;
    case 0x800CC53Cu: goto label_800CC53C;
    case 0x800CC540u: goto label_800CC540;
    case 0x800CC544u: goto label_800CC544;
    case 0x800CC548u: goto label_800CC548;
    case 0x800CC54Cu: goto label_800CC54C;
    case 0x800CC550u: goto label_800CC550;
    case 0x800CC554u: goto label_800CC554;
    case 0x800CC558u: goto label_800CC558;
    case 0x800CC55Cu: goto label_800CC55C;
    case 0x800CC560u: goto label_800CC560;
    case 0x800CC564u: goto label_800CC564;
    case 0x800CC568u: goto label_800CC568;
    case 0x800CC56Cu: goto label_800CC56C;
    case 0x800CC570u: goto label_800CC570;
    case 0x800CC574u: goto label_800CC574;
    case 0x800CC578u: goto label_800CC578;
    case 0x800CC57Cu: goto label_800CC57C;
    case 0x800CC580u: goto label_800CC580;
    case 0x800CC584u: goto label_800CC584;
    case 0x800CC588u: goto label_800CC588;
    case 0x800CC58Cu: goto label_800CC58C;
    case 0x800CC590u: goto label_800CC590;
    case 0x800CC594u: goto label_800CC594;
    case 0x800CC598u: goto label_800CC598;
    case 0x800CC59Cu: goto label_800CC59C;
    case 0x800CC5A0u: goto label_800CC5A0;
    case 0x800CC5A4u: goto label_800CC5A4;
    case 0x800CC5A8u: goto label_800CC5A8;
    case 0x800CC5ACu: goto label_800CC5AC;
    case 0x800CC5B0u: goto label_800CC5B0;
    case 0x800CC5B4u: goto label_800CC5B4;
    case 0x800CC5B8u: goto label_800CC5B8;
    case 0x800CC5BCu: goto label_800CC5BC;
    case 0x800CC5C0u: goto label_800CC5C0;
    case 0x800CC5C4u: goto label_800CC5C4;
    case 0x800CC5C8u: goto label_800CC5C8;
    case 0x800CC5CCu: goto label_800CC5CC;
    case 0x800CC5D0u: goto label_800CC5D0;
    case 0x800CC5D4u: goto label_800CC5D4;
    case 0x800CC5D8u: goto label_800CC5D8;
    case 0x800CC5DCu: goto label_800CC5DC;
    case 0x800CC5E0u: goto label_800CC5E0;
    case 0x800CC5E4u: goto label_800CC5E4;
    case 0x800CC5E8u: goto label_800CC5E8;
    case 0x800CC5ECu: goto label_800CC5EC;
    case 0x800CC5F0u: goto label_800CC5F0;
    case 0x800CC5F4u: goto label_800CC5F4;
    case 0x800CC5F8u: goto label_800CC5F8;
    case 0x800CC5FCu: goto label_800CC5FC;
    case 0x800CC600u: goto label_800CC600;
    case 0x800CC604u: goto label_800CC604;
    case 0x800CC608u: goto label_800CC608;
    case 0x800CC60Cu: goto label_800CC60C;
    case 0x800CC610u: goto label_800CC610;
    case 0x800CC614u: goto label_800CC614;
    case 0x800CC618u: goto label_800CC618;
    case 0x800CC61Cu: goto label_800CC61C;
    case 0x800CC620u: goto label_800CC620;
    case 0x800CC624u: goto label_800CC624;
    case 0x800CC628u: goto label_800CC628;
    case 0x800CC62Cu: goto label_800CC62C;
    case 0x800CC630u: goto label_800CC630;
    case 0x800CC634u: goto label_800CC634;
    case 0x800CC638u: goto label_800CC638;
    case 0x800CC63Cu: goto label_800CC63C;
    case 0x800CC640u: goto label_800CC640;
    case 0x800CC644u: goto label_800CC644;
    case 0x800CC648u: goto label_800CC648;
    case 0x800CC64Cu: goto label_800CC64C;
    case 0x800CC650u: goto label_800CC650;
    case 0x800CC654u: goto label_800CC654;
    case 0x800CC658u: goto label_800CC658;
    case 0x800CC65Cu: goto label_800CC65C;
    case 0x800CC660u: goto label_800CC660;
    case 0x800CC664u: goto label_800CC664;
    case 0x800CC668u: goto label_800CC668;
    case 0x800CC66Cu: goto label_800CC66C;
    case 0x800CC670u: goto label_800CC670;
    case 0x800CC674u: goto label_800CC674;
    case 0x800CC678u: goto label_800CC678;
    case 0x800CC67Cu: goto label_800CC67C;
    case 0x800CC680u: goto label_800CC680;
    case 0x800CC684u: goto label_800CC684;
    case 0x800CC688u: goto label_800CC688;
    case 0x800CC68Cu: goto label_800CC68C;
    case 0x800CC690u: goto label_800CC690;
    case 0x800CC694u: goto label_800CC694;
    case 0x800CC698u: goto label_800CC698;
    case 0x800CC69Cu: goto label_800CC69C;
    case 0x800CC6A0u: goto label_800CC6A0;
    case 0x800CC6A4u: goto label_800CC6A4;
    case 0x800CC6A8u: goto label_800CC6A8;
    case 0x800CC6ACu: goto label_800CC6AC;
    case 0x800CC6B0u: goto label_800CC6B0;
    case 0x800CC6B4u: goto label_800CC6B4;
    case 0x800CC6B8u: goto label_800CC6B8;
    case 0x800CC6BCu: goto label_800CC6BC;
    case 0x800CC6C0u: goto label_800CC6C0;
    case 0x800CC6C4u: goto label_800CC6C4;
    case 0x800CC6C8u: goto label_800CC6C8;
    case 0x800CC6CCu: goto label_800CC6CC;
    case 0x800CC6D0u: goto label_800CC6D0;
    case 0x800CC6D4u: goto label_800CC6D4;
    case 0x800CC6D8u: goto label_800CC6D8;
    case 0x800CC6DCu: goto label_800CC6DC;
    case 0x800CC6E0u: goto label_800CC6E0;
    case 0x800CC6E4u: goto label_800CC6E4;
    case 0x800CC6E8u: goto label_800CC6E8;
    case 0x800CC6ECu: goto label_800CC6EC;
    case 0x800CC6F0u: goto label_800CC6F0;
    case 0x800CC6F4u: goto label_800CC6F4;
    case 0x800CC6F8u: goto label_800CC6F8;
    case 0x800CC6FCu: goto label_800CC6FC;
    case 0x800CC700u: goto label_800CC700;
    case 0x800CC704u: goto label_800CC704;
    case 0x800CC708u: goto label_800CC708;
    case 0x800CC70Cu: goto label_800CC70C;
    case 0x800CC710u: goto label_800CC710;
    case 0x800CC714u: goto label_800CC714;
    case 0x800CC718u: goto label_800CC718;
    case 0x800CC71Cu: goto label_800CC71C;
    case 0x800CC720u: goto label_800CC720;
    case 0x800CC724u: goto label_800CC724;
    case 0x800CC728u: goto label_800CC728;
    case 0x800CC72Cu: goto label_800CC72C;
    case 0x800CC730u: goto label_800CC730;
    case 0x800CC734u: goto label_800CC734;
    case 0x800CC738u: goto label_800CC738;
    case 0x800CC73Cu: goto label_800CC73C;
    case 0x800CC740u: goto label_800CC740;
    case 0x800CC744u: goto label_800CC744;
    case 0x800CC748u: goto label_800CC748;
    case 0x800CC74Cu: goto label_800CC74C;
    case 0x800CC750u: goto label_800CC750;
    case 0x800CC754u: goto label_800CC754;
    case 0x800CC758u: goto label_800CC758;
    case 0x800CC75Cu: goto label_800CC75C;
    case 0x800CC760u: goto label_800CC760;
    case 0x800CC764u: goto label_800CC764;
    case 0x800CC768u: goto label_800CC768;
    case 0x800CC76Cu: goto label_800CC76C;
    case 0x800CC770u: goto label_800CC770;
    case 0x800CC774u: goto label_800CC774;
    case 0x800CC778u: goto label_800CC778;
    case 0x800CC77Cu: goto label_800CC77C;
    case 0x800CC780u: goto label_800CC780;
    case 0x800CC784u: goto label_800CC784;
    case 0x800CC788u: goto label_800CC788;
    case 0x800CC78Cu: goto label_800CC78C;
    case 0x800CC790u: goto label_800CC790;
    case 0x800CC794u: goto label_800CC794;
    case 0x800CC798u: goto label_800CC798;
    case 0x800CC79Cu: goto label_800CC79C;
    case 0x800CC7A0u: goto label_800CC7A0;
    case 0x800CC7A4u: goto label_800CC7A4;
    case 0x800CC7A8u: goto label_800CC7A8;
    case 0x800CC7ACu: goto label_800CC7AC;
    case 0x800CC7B0u: goto label_800CC7B0;
    case 0x800CC7B4u: goto label_800CC7B4;
    case 0x800CC7B8u: goto label_800CC7B8;
    case 0x800CC7BCu: goto label_800CC7BC;
    case 0x800CC7C0u: goto label_800CC7C0;
    case 0x800CC7C4u: goto label_800CC7C4;
    case 0x800CC7C8u: goto label_800CC7C8;
    case 0x800CC7CCu: goto label_800CC7CC;
    case 0x800CC7D0u: goto label_800CC7D0;
    case 0x800CC7D4u: goto label_800CC7D4;
    case 0x800CC7D8u: goto label_800CC7D8;
    case 0x800CC7DCu: goto label_800CC7DC;
    case 0x800CC7E0u: goto label_800CC7E0;
    case 0x800CC7E4u: goto label_800CC7E4;
    case 0x800CC7E8u: goto label_800CC7E8;
    case 0x800CC7ECu: goto label_800CC7EC;
    case 0x800CC7F0u: goto label_800CC7F0;
    case 0x800CC7F4u: goto label_800CC7F4;
    case 0x800CC7F8u: goto label_800CC7F8;
    case 0x800CC7FCu: goto label_800CC7FC;
    case 0x800CC800u: goto label_800CC800;
    case 0x800CC804u: goto label_800CC804;
    case 0x800CC808u: goto label_800CC808;
    case 0x800CC80Cu: goto label_800CC80C;
    case 0x800CC810u: goto label_800CC810;
    case 0x800CC814u: goto label_800CC814;
    case 0x800CC818u: goto label_800CC818;
    case 0x800CC81Cu: goto label_800CC81C;
    case 0x800CC820u: goto label_800CC820;
    case 0x800CC824u: goto label_800CC824;
    case 0x800CC828u: goto label_800CC828;
    case 0x800CC82Cu: goto label_800CC82C;
    case 0x800CC830u: goto label_800CC830;
    case 0x800CC834u: goto label_800CC834;
    case 0x800CC838u: goto label_800CC838;
    case 0x800CC83Cu: goto label_800CC83C;
    case 0x800CC840u: goto label_800CC840;
    case 0x800CC844u: goto label_800CC844;
    case 0x800CC848u: goto label_800CC848;
    case 0x800CC84Cu: goto label_800CC84C;
    case 0x800CC850u: goto label_800CC850;
    case 0x800CC854u: goto label_800CC854;
    case 0x800CC858u: goto label_800CC858;
    case 0x800CC85Cu: goto label_800CC85C;
    case 0x800CC860u: goto label_800CC860;
    case 0x800CC864u: goto label_800CC864;
    case 0x800CC868u: goto label_800CC868;
    case 0x800CC86Cu: goto label_800CC86C;
    case 0x800CC870u: goto label_800CC870;
    case 0x800CC874u: goto label_800CC874;
    case 0x800CC878u: goto label_800CC878;
    case 0x800CC87Cu: goto label_800CC87C;
    case 0x800CC880u: goto label_800CC880;
    case 0x800CC884u: goto label_800CC884;
    case 0x800CC888u: goto label_800CC888;
    case 0x800CC88Cu: goto label_800CC88C;
    case 0x800CC890u: goto label_800CC890;
    case 0x800CC894u: goto label_800CC894;
    case 0x800CC898u: goto label_800CC898;
    case 0x800CC89Cu: goto label_800CC89C;
    case 0x800CC8A0u: goto label_800CC8A0;
    case 0x800CC8A4u: goto label_800CC8A4;
    case 0x800CC8A8u: goto label_800CC8A8;
    case 0x800CC8ACu: goto label_800CC8AC;
    case 0x800CC8B0u: goto label_800CC8B0;
    case 0x800CC8B4u: goto label_800CC8B4;
    case 0x800CC8B8u: goto label_800CC8B8;
    case 0x800CC8BCu: goto label_800CC8BC;
    case 0x800CC8C0u: goto label_800CC8C0;
    case 0x800CC8C4u: goto label_800CC8C4;
    case 0x800CC8C8u: goto label_800CC8C8;
    case 0x800CC8CCu: goto label_800CC8CC;
    case 0x800CC8D0u: goto label_800CC8D0;
    case 0x800CC8D4u: goto label_800CC8D4;
    case 0x800CC8D8u: goto label_800CC8D8;
    case 0x800CC8DCu: goto label_800CC8DC;
    case 0x800CC8E0u: goto label_800CC8E0;
    case 0x800CC8E4u: goto label_800CC8E4;
    case 0x800CC8E8u: goto label_800CC8E8;
    case 0x800CC8ECu: goto label_800CC8EC;
    case 0x800CC8F0u: goto label_800CC8F0;
    case 0x800CC8F4u: goto label_800CC8F4;
    case 0x800CC8F8u: goto label_800CC8F8;
    case 0x800CC8FCu: goto label_800CC8FC;
    case 0x800CC900u: goto label_800CC900;
    case 0x800CC904u: goto label_800CC904;
    case 0x800CC908u: goto label_800CC908;
    case 0x800CC90Cu: goto label_800CC90C;
    case 0x800CC910u: goto label_800CC910;
    case 0x800CC914u: goto label_800CC914;
    case 0x800CC918u: goto label_800CC918;
    case 0x800CC91Cu: goto label_800CC91C;
    case 0x800CC920u: goto label_800CC920;
    case 0x800CC924u: goto label_800CC924;
    case 0x800CC928u: goto label_800CC928;
    case 0x800CC92Cu: goto label_800CC92C;
    case 0x800CC930u: goto label_800CC930;
    case 0x800CC934u: goto label_800CC934;
    case 0x800CC938u: goto label_800CC938;
    case 0x800CC93Cu: goto label_800CC93C;
    case 0x800CC940u: goto label_800CC940;
    case 0x800CC944u: goto label_800CC944;
    case 0x800CC948u: goto label_800CC948;
    case 0x800CC94Cu: goto label_800CC94C;
    case 0x800CC950u: goto label_800CC950;
    case 0x800CC954u: goto label_800CC954;
    case 0x800CC958u: goto label_800CC958;
    case 0x800CC95Cu: goto label_800CC95C;
    case 0x800CC960u: goto label_800CC960;
    case 0x800CC964u: goto label_800CC964;
    case 0x800CC968u: goto label_800CC968;
    case 0x800CC96Cu: goto label_800CC96C;
    case 0x800CC970u: goto label_800CC970;
    case 0x800CC974u: goto label_800CC974;
    case 0x800CC978u: goto label_800CC978;
    case 0x800CC97Cu: goto label_800CC97C;
    case 0x800CC980u: goto label_800CC980;
    case 0x800CC984u: goto label_800CC984;
    case 0x800CC988u: goto label_800CC988;
    case 0x800CC98Cu: goto label_800CC98C;
    case 0x800CC990u: goto label_800CC990;
    case 0x800CC994u: goto label_800CC994;
    case 0x800CC998u: goto label_800CC998;
    case 0x800CC99Cu: goto label_800CC99C;
    case 0x800CC9A0u: goto label_800CC9A0;
    case 0x800CC9A4u: goto label_800CC9A4;
    case 0x800CC9A8u: goto label_800CC9A8;
    case 0x800CC9ACu: goto label_800CC9AC;
    case 0x800CC9B0u: goto label_800CC9B0;
    case 0x800CC9B4u: goto label_800CC9B4;
    case 0x800CC9B8u: goto label_800CC9B8;
    case 0x800CC9BCu: goto label_800CC9BC;
    case 0x800CC9C0u: goto label_800CC9C0;
    case 0x800CC9C4u: goto label_800CC9C4;
    case 0x800CC9C8u: goto label_800CC9C8;
    case 0x800CC9CCu: goto label_800CC9CC;
    case 0x800CC9D0u: goto label_800CC9D0;
    case 0x800CC9D4u: goto label_800CC9D4;
    case 0x800CC9D8u: goto label_800CC9D8;
    case 0x800CC9DCu: goto label_800CC9DC;
    case 0x800CC9E0u: goto label_800CC9E0;
    case 0x800CC9E4u: goto label_800CC9E4;
    case 0x800CC9E8u: goto label_800CC9E8;
    case 0x800CC9ECu: goto label_800CC9EC;
    case 0x800CC9F0u: goto label_800CC9F0;
    case 0x800CC9F4u: goto label_800CC9F4;
    case 0x800CC9F8u: goto label_800CC9F8;
    case 0x800CC9FCu: goto label_800CC9FC;
    case 0x800CCA00u: goto label_800CCA00;
    case 0x800CCA04u: goto label_800CCA04;
    case 0x800CCA08u: goto label_800CCA08;
    case 0x800CCA0Cu: goto label_800CCA0C;
    case 0x800CCA10u: goto label_800CCA10;
    case 0x800CCA14u: goto label_800CCA14;
    case 0x800CCA18u: goto label_800CCA18;
    case 0x800CCA1Cu: goto label_800CCA1C;
    case 0x800CCA20u: goto label_800CCA20;
    case 0x800CCA24u: goto label_800CCA24;
    case 0x800CCA28u: goto label_800CCA28;
    case 0x800CCA2Cu: goto label_800CCA2C;
    case 0x800CCA30u: goto label_800CCA30;
    case 0x800CCA34u: goto label_800CCA34;
    case 0x800CCA38u: goto label_800CCA38;
    case 0x800CCA3Cu: goto label_800CCA3C;
    case 0x800CCA40u: goto label_800CCA40;
    case 0x800CCA44u: goto label_800CCA44;
    case 0x800CCA48u: goto label_800CCA48;
    case 0x800CCA4Cu: goto label_800CCA4C;
    case 0x800CCA50u: goto label_800CCA50;
    case 0x800CCA54u: goto label_800CCA54;
    case 0x800CCA58u: goto label_800CCA58;
    case 0x800CCA5Cu: goto label_800CCA5C;
    case 0x800CCA60u: goto label_800CCA60;
    case 0x800CCA64u: goto label_800CCA64;
    case 0x800CCA68u: goto label_800CCA68;
    case 0x800CCA6Cu: goto label_800CCA6C;
    case 0x800CCA70u: goto label_800CCA70;
    case 0x800CCA74u: goto label_800CCA74;
    case 0x800CCA78u: goto label_800CCA78;
    case 0x800CCA7Cu: goto label_800CCA7C;
    case 0x800CCA80u: goto label_800CCA80;
    case 0x800CCA84u: goto label_800CCA84;
    case 0x800CCA88u: goto label_800CCA88;
    case 0x800CCA8Cu: goto label_800CCA8C;
    case 0x800CCA90u: goto label_800CCA90;
    case 0x800CCA94u: goto label_800CCA94;
    case 0x800CCA98u: goto label_800CCA98;
    case 0x800CCA9Cu: goto label_800CCA9C;
    case 0x800CCAA0u: goto label_800CCAA0;
    case 0x800CCAA4u: goto label_800CCAA4;
    case 0x800CCAA8u: goto label_800CCAA8;
    case 0x800CCAACu: goto label_800CCAAC;
    case 0x800CCAB0u: goto label_800CCAB0;
    case 0x800CCAB4u: goto label_800CCAB4;
    case 0x800CCAB8u: goto label_800CCAB8;
    case 0x800CCABCu: goto label_800CCABC;
    case 0x800CCAC0u: goto label_800CCAC0;
    case 0x800CCAC4u: goto label_800CCAC4;
    case 0x800CCAC8u: goto label_800CCAC8;
    case 0x800CCACCu: goto label_800CCACC;
    case 0x800CCAD0u: goto label_800CCAD0;
    case 0x800CCAD4u: goto label_800CCAD4;
    case 0x800CCAD8u: goto label_800CCAD8;
    case 0x800CCADCu: goto label_800CCADC;
    case 0x800CCAE0u: goto label_800CCAE0;
    case 0x800CCAE4u: goto label_800CCAE4;
    case 0x800CCAE8u: goto label_800CCAE8;
    case 0x800CCAECu: goto label_800CCAEC;
    case 0x800CCAF0u: goto label_800CCAF0;
    case 0x800CCAF4u: goto label_800CCAF4;
    case 0x800CCAF8u: goto label_800CCAF8;
    case 0x800CCAFCu: goto label_800CCAFC;
    case 0x800CCB00u: goto label_800CCB00;
    case 0x800CCB04u: goto label_800CCB04;
    case 0x800CCB08u: goto label_800CCB08;
    case 0x800CCB0Cu: goto label_800CCB0C;
    case 0x800CCB10u: goto label_800CCB10;
    case 0x800CCB14u: goto label_800CCB14;
    case 0x800CCB18u: goto label_800CCB18;
    case 0x800CCB1Cu: goto label_800CCB1C;
    case 0x800CCB20u: goto label_800CCB20;
    case 0x800CCB24u: goto label_800CCB24;
    case 0x800CCB28u: goto label_800CCB28;
    case 0x800CCB2Cu: goto label_800CCB2C;
    case 0x800CCB30u: goto label_800CCB30;
    case 0x800CCB34u: goto label_800CCB34;
    case 0x800CCB38u: goto label_800CCB38;
    case 0x800CCB3Cu: goto label_800CCB3C;
    case 0x800CCB40u: goto label_800CCB40;
    case 0x800CCB44u: goto label_800CCB44;
    case 0x800CCB48u: goto label_800CCB48;
    case 0x800CCB4Cu: goto label_800CCB4C;
    case 0x800CCB50u: goto label_800CCB50;
    case 0x800CCB54u: goto label_800CCB54;
    case 0x800CCB58u: goto label_800CCB58;
    case 0x800CCB5Cu: goto label_800CCB5C;
    case 0x800CCB60u: goto label_800CCB60;
    case 0x800CCB64u: goto label_800CCB64;
    case 0x800CCB68u: goto label_800CCB68;
    case 0x800CCB6Cu: goto label_800CCB6C;
    case 0x800CCB70u: goto label_800CCB70;
    case 0x800CCB74u: goto label_800CCB74;
    case 0x800CCB78u: goto label_800CCB78;
    case 0x800CCB7Cu: goto label_800CCB7C;
    case 0x800CCB80u: goto label_800CCB80;
    case 0x800CCB84u: goto label_800CCB84;
    case 0x800CCB88u: goto label_800CCB88;
    case 0x800CCB8Cu: goto label_800CCB8C;
    case 0x800CCB90u: goto label_800CCB90;
    case 0x800CCB94u: goto label_800CCB94;
    case 0x800CCB98u: goto label_800CCB98;
    case 0x800CCB9Cu: goto label_800CCB9C;
    case 0x800CCBA0u: goto label_800CCBA0;
    case 0x800CCBA4u: goto label_800CCBA4;
    case 0x800CCBA8u: goto label_800CCBA8;
    case 0x800CCBACu: goto label_800CCBAC;
    case 0x800CCBB0u: goto label_800CCBB0;
    case 0x800CCBB4u: goto label_800CCBB4;
    case 0x800CCBB8u: goto label_800CCBB8;
    case 0x800CCBBCu: goto label_800CCBBC;
    case 0x800CCBC0u: goto label_800CCBC0;
    case 0x800CCBC4u: goto label_800CCBC4;
    case 0x800CCBC8u: goto label_800CCBC8;
    case 0x800CCBCCu: goto label_800CCBCC;
    case 0x800CCBD0u: goto label_800CCBD0;
    case 0x800CCBD4u: goto label_800CCBD4;
    case 0x800CCBD8u: goto label_800CCBD8;
    case 0x800CCBDCu: goto label_800CCBDC;
    case 0x800CCBE0u: goto label_800CCBE0;
    case 0x800CCBE4u: goto label_800CCBE4;
    case 0x800CCBE8u: goto label_800CCBE8;
    case 0x800CCBECu: goto label_800CCBEC;
    case 0x800CCBF0u: goto label_800CCBF0;
    case 0x800CCBF4u: goto label_800CCBF4;
    case 0x800CCBF8u: goto label_800CCBF8;
    case 0x800CCBFCu: goto label_800CCBFC;
    case 0x800CCC00u: goto label_800CCC00;
    case 0x800CCC04u: goto label_800CCC04;
    case 0x800CCC08u: goto label_800CCC08;
    case 0x800CCC0Cu: goto label_800CCC0C;
    case 0x800CCC10u: goto label_800CCC10;
    case 0x800CCC14u: goto label_800CCC14;
    case 0x800CCC18u: goto label_800CCC18;
    case 0x800CCC1Cu: goto label_800CCC1C;
    case 0x800CCC20u: goto label_800CCC20;
    case 0x800CCC24u: goto label_800CCC24;
    case 0x800CCC28u: goto label_800CCC28;
    case 0x800CCC2Cu: goto label_800CCC2C;
    case 0x800CCC30u: goto label_800CCC30;
    case 0x800CCC34u: goto label_800CCC34;
    case 0x800CCC38u: goto label_800CCC38;
    case 0x800CCC3Cu: goto label_800CCC3C;
    case 0x800CCC40u: goto label_800CCC40;
    case 0x800CCC44u: goto label_800CCC44;
    case 0x800CCC48u: goto label_800CCC48;
    case 0x800CCC4Cu: goto label_800CCC4C;
    case 0x800CCC50u: goto label_800CCC50;
    case 0x800CCC54u: goto label_800CCC54;
    case 0x800CCC58u: goto label_800CCC58;
    case 0x800CCC5Cu: goto label_800CCC5C;
    case 0x800CCC60u: goto label_800CCC60;
    case 0x800CCC64u: goto label_800CCC64;
    case 0x800CCC68u: goto label_800CCC68;
    case 0x800CCC6Cu: goto label_800CCC6C;
    case 0x800CCC70u: goto label_800CCC70;
    case 0x800CCC74u: goto label_800CCC74;
    case 0x800CCC78u: goto label_800CCC78;
    case 0x800CCC7Cu: goto label_800CCC7C;
    case 0x800CCC80u: goto label_800CCC80;
    case 0x800CCC84u: goto label_800CCC84;
    case 0x800CCC88u: goto label_800CCC88;
    case 0x800CCC8Cu: goto label_800CCC8C;
    case 0x800CCC90u: goto label_800CCC90;
    case 0x800CCC94u: goto label_800CCC94;
    case 0x800CCC98u: goto label_800CCC98;
    case 0x800CCC9Cu: goto label_800CCC9C;
    case 0x800CCCA0u: goto label_800CCCA0;
    case 0x800CCCA4u: goto label_800CCCA4;
    case 0x800CCCA8u: goto label_800CCCA8;
    case 0x800CCCACu: goto label_800CCCAC;
    case 0x800CCCB0u: goto label_800CCCB0;
    case 0x800CCCB4u: goto label_800CCCB4;
    case 0x800CCCB8u: goto label_800CCCB8;
    case 0x800CCCBCu: goto label_800CCCBC;
    case 0x800CCCC0u: goto label_800CCCC0;
    case 0x800CCCC4u: goto label_800CCCC4;
    case 0x800CCCC8u: goto label_800CCCC8;
    case 0x800CCCCCu: goto label_800CCCCC;
    case 0x800CCCD0u: goto label_800CCCD0;
    case 0x800CCCD4u: goto label_800CCCD4;
    case 0x800CCCD8u: goto label_800CCCD8;
    case 0x800CCCDCu: goto label_800CCCDC;
    case 0x800CCCE0u: goto label_800CCCE0;
    case 0x800CCCE4u: goto label_800CCCE4;
    case 0x800CCCE8u: goto label_800CCCE8;
    case 0x800CCCECu: goto label_800CCCEC;
    case 0x800CCCF0u: goto label_800CCCF0;
    case 0x800CCCF4u: goto label_800CCCF4;
    case 0x800CCCF8u: goto label_800CCCF8;
    case 0x800CCCFCu: goto label_800CCCFC;
    case 0x800CCD00u: goto label_800CCD00;
    case 0x800CCD04u: goto label_800CCD04;
    case 0x800CCD08u: goto label_800CCD08;
    case 0x800CCD0Cu: goto label_800CCD0C;
    case 0x800CCD10u: goto label_800CCD10;
    case 0x800CCD14u: goto label_800CCD14;
    case 0x800CCD18u: goto label_800CCD18;
    case 0x800CCD1Cu: goto label_800CCD1C;
    case 0x800CCD20u: goto label_800CCD20;
    case 0x800CCD24u: goto label_800CCD24;
    case 0x800CCD28u: goto label_800CCD28;
    case 0x800CCD2Cu: goto label_800CCD2C;
    case 0x800CCD30u: goto label_800CCD30;
    case 0x800CCD34u: goto label_800CCD34;
    case 0x800CCD38u: goto label_800CCD38;
    case 0x800CCD3Cu: goto label_800CCD3C;
    case 0x800CCD40u: goto label_800CCD40;
    case 0x800CCD44u: goto label_800CCD44;
    case 0x800CCD48u: goto label_800CCD48;
    case 0x800CCD4Cu: goto label_800CCD4C;
    case 0x800CCD50u: goto label_800CCD50;
    case 0x800CCD54u: goto label_800CCD54;
    case 0x800CCD58u: goto label_800CCD58;
    case 0x800CCD5Cu: goto label_800CCD5C;
    case 0x800CCD60u: goto label_800CCD60;
    case 0x800CCD64u: goto label_800CCD64;
    case 0x800CCD68u: goto label_800CCD68;
    case 0x800CCD6Cu: goto label_800CCD6C;
    case 0x800CCD70u: goto label_800CCD70;
    case 0x800CCD74u: goto label_800CCD74;
    case 0x800CCD78u: goto label_800CCD78;
    case 0x800CCD7Cu: goto label_800CCD7C;
    case 0x800CCD80u: goto label_800CCD80;
    case 0x800CCD84u: goto label_800CCD84;
    case 0x800CCD88u: goto label_800CCD88;
    case 0x800CCD8Cu: goto label_800CCD8C;
    case 0x800CCD90u: goto label_800CCD90;
    case 0x800CCD94u: goto label_800CCD94;
    case 0x800CCD98u: goto label_800CCD98;
    case 0x800CCD9Cu: goto label_800CCD9C;
    case 0x800CCDA0u: goto label_800CCDA0;
    case 0x800CCDA4u: goto label_800CCDA4;
    case 0x800CCDA8u: goto label_800CCDA8;
    case 0x800CCDACu: goto label_800CCDAC;
    case 0x800CCDB0u: goto label_800CCDB0;
    case 0x800CCDB4u: goto label_800CCDB4;
    case 0x800CCDB8u: goto label_800CCDB8;
    case 0x800CCDBCu: goto label_800CCDBC;
    case 0x800CCDC0u: goto label_800CCDC0;
    case 0x800CCDC4u: goto label_800CCDC4;
    case 0x800CCDC8u: goto label_800CCDC8;
    case 0x800CCDCCu: goto label_800CCDCC;
    case 0x800CCDD0u: goto label_800CCDD0;
    case 0x800CCDD4u: goto label_800CCDD4;
    case 0x800CCDD8u: goto label_800CCDD8;
    case 0x800CCDDCu: goto label_800CCDDC;
    case 0x800CCDE0u: goto label_800CCDE0;
    case 0x800CCDE4u: goto label_800CCDE4;
    case 0x800CCDE8u: goto label_800CCDE8;
    case 0x800CCDECu: goto label_800CCDEC;
    case 0x800CCDF0u: goto label_800CCDF0;
    case 0x800CCDF4u: goto label_800CCDF4;
    case 0x800CCDF8u: goto label_800CCDF8;
    case 0x800CCDFCu: goto label_800CCDFC;
    case 0x800CCE00u: goto label_800CCE00;
    case 0x800CCE04u: goto label_800CCE04;
    case 0x800CCE08u: goto label_800CCE08;
    case 0x800CCE0Cu: goto label_800CCE0C;
    case 0x800CCE10u: goto label_800CCE10;
    case 0x800CCE14u: goto label_800CCE14;
    case 0x800CCE18u: goto label_800CCE18;
    case 0x800CCE1Cu: goto label_800CCE1C;
    case 0x800CCE20u: goto label_800CCE20;
    case 0x800CCE24u: goto label_800CCE24;
    case 0x800CCE28u: goto label_800CCE28;
    case 0x800CCE2Cu: goto label_800CCE2C;
    case 0x800CCE30u: goto label_800CCE30;
    case 0x800CCE34u: goto label_800CCE34;
    case 0x800CCE38u: goto label_800CCE38;
    case 0x800CCE3Cu: goto label_800CCE3C;
    case 0x800CCE40u: goto label_800CCE40;
    case 0x800CCE44u: goto label_800CCE44;
    case 0x800CCE48u: goto label_800CCE48;
    case 0x800CCE4Cu: goto label_800CCE4C;
    case 0x800CCE50u: goto label_800CCE50;
    case 0x800CCE54u: goto label_800CCE54;
    case 0x800CCE58u: goto label_800CCE58;
    case 0x800CCE5Cu: goto label_800CCE5C;
    case 0x800CCE60u: goto label_800CCE60;
    case 0x800CCE64u: goto label_800CCE64;
    case 0x800CCE68u: goto label_800CCE68;
    case 0x800CCE6Cu: goto label_800CCE6C;
    case 0x800CCE70u: goto label_800CCE70;
    case 0x800CCE74u: goto label_800CCE74;
    case 0x800CCE78u: goto label_800CCE78;
    case 0x800CCE7Cu: goto label_800CCE7C;
    case 0x800CCE80u: goto label_800CCE80;
    case 0x800CCE84u: goto label_800CCE84;
    case 0x800CCE88u: goto label_800CCE88;
    case 0x800CCE8Cu: goto label_800CCE8C;
    case 0x800CCE90u: goto label_800CCE90;
    case 0x800CCE94u: goto label_800CCE94;
    case 0x800CCE98u: goto label_800CCE98;
    case 0x800CCE9Cu: goto label_800CCE9C;
    case 0x800CCEA0u: goto label_800CCEA0;
    case 0x800CCEA4u: goto label_800CCEA4;
    case 0x800CCEA8u: goto label_800CCEA8;
    case 0x800CCEACu: goto label_800CCEAC;
    case 0x800CCEB0u: goto label_800CCEB0;
    case 0x800CCEB4u: goto label_800CCEB4;
    case 0x800CCEB8u: goto label_800CCEB8;
    case 0x800CCEBCu: goto label_800CCEBC;
    case 0x800CCEC0u: goto label_800CCEC0;
    case 0x800CCEC4u: goto label_800CCEC4;
    case 0x800CCEC8u: goto label_800CCEC8;
    case 0x800CCECCu: goto label_800CCECC;
    case 0x800CCED0u: goto label_800CCED0;
    case 0x800CCED4u: goto label_800CCED4;
    case 0x800CCED8u: goto label_800CCED8;
    case 0x800CCEDCu: goto label_800CCEDC;
    case 0x800CCEE0u: goto label_800CCEE0;
    case 0x800CCEE4u: goto label_800CCEE4;
    case 0x800CCEE8u: goto label_800CCEE8;
    case 0x800CCEECu: goto label_800CCEEC;
    case 0x800CCEF0u: goto label_800CCEF0;
    case 0x800CCEF4u: goto label_800CCEF4;
    case 0x800CCEF8u: goto label_800CCEF8;
    case 0x800CCEFCu: goto label_800CCEFC;
    case 0x800CCF00u: goto label_800CCF00;
    case 0x800CCF04u: goto label_800CCF04;
    case 0x800CCF08u: goto label_800CCF08;
    case 0x800CCF0Cu: goto label_800CCF0C;
    case 0x800CCF10u: goto label_800CCF10;
    case 0x800CCF14u: goto label_800CCF14;
    case 0x800CCF18u: goto label_800CCF18;
    case 0x800CCF1Cu: goto label_800CCF1C;
    case 0x800CCF20u: goto label_800CCF20;
    case 0x800CCF24u: goto label_800CCF24;
    case 0x800CCF28u: goto label_800CCF28;
    case 0x800CCF2Cu: goto label_800CCF2C;
    case 0x800CCF30u: goto label_800CCF30;
    case 0x800CCF34u: goto label_800CCF34;
    case 0x800CCF38u: goto label_800CCF38;
    case 0x800CCF3Cu: goto label_800CCF3C;
    case 0x800CCF40u: goto label_800CCF40;
    case 0x800CCF44u: goto label_800CCF44;
    case 0x800CCF48u: goto label_800CCF48;
    case 0x800CCF4Cu: goto label_800CCF4C;
    case 0x800CCF50u: goto label_800CCF50;
    case 0x800CCF54u: goto label_800CCF54;
    case 0x800CCF58u: goto label_800CCF58;
    case 0x800CCF5Cu: goto label_800CCF5C;
    case 0x800CCF60u: goto label_800CCF60;
    case 0x800CCF64u: goto label_800CCF64;
    case 0x800CCF68u: goto label_800CCF68;
    case 0x800CCF6Cu: goto label_800CCF6C;
    case 0x800CCF70u: goto label_800CCF70;
    case 0x800CCF74u: goto label_800CCF74;
    case 0x800CCF78u: goto label_800CCF78;
    case 0x800CCF7Cu: goto label_800CCF7C;
    case 0x800CCF80u: goto label_800CCF80;
    case 0x800CCF84u: goto label_800CCF84;
    case 0x800CCF88u: goto label_800CCF88;
    case 0x800CCF8Cu: goto label_800CCF8C;
    case 0x800CCF90u: goto label_800CCF90;
    case 0x800CCF94u: goto label_800CCF94;
    case 0x800CCF98u: goto label_800CCF98;
    case 0x800CCF9Cu: goto label_800CCF9C;
    case 0x800CCFA0u: goto label_800CCFA0;
    case 0x800CCFA4u: goto label_800CCFA4;
    case 0x800CCFA8u: goto label_800CCFA8;
    case 0x800CCFACu: goto label_800CCFAC;
    case 0x800CCFB0u: goto label_800CCFB0;
    case 0x800CCFB4u: goto label_800CCFB4;
    case 0x800CCFB8u: goto label_800CCFB8;
    case 0x800CCFBCu: goto label_800CCFBC;
    case 0x800CCFC0u: goto label_800CCFC0;
    case 0x800CCFC4u: goto label_800CCFC4;
    case 0x800CCFC8u: goto label_800CCFC8;
    case 0x800CCFCCu: goto label_800CCFCC;
    case 0x800CCFD0u: goto label_800CCFD0;
    case 0x800CCFD4u: goto label_800CCFD4;
    case 0x800CCFD8u: goto label_800CCFD8;
    case 0x800CCFDCu: goto label_800CCFDC;
    case 0x800CCFE0u: goto label_800CCFE0;
    case 0x800CCFE4u: goto label_800CCFE4;
    case 0x800CCFE8u: goto label_800CCFE8;
    case 0x800CCFECu: goto label_800CCFEC;
    case 0x800CCFF0u: goto label_800CCFF0;
    case 0x800CCFF4u: goto label_800CCFF4;
    case 0x800CCFF8u: goto label_800CCFF8;
    case 0x800CCFFCu: goto label_800CCFFC;
    case 0x800CD000u: goto label_800CD000;
    case 0x800CD004u: goto label_800CD004;
    case 0x800CD008u: goto label_800CD008;
    case 0x800CD00Cu: goto label_800CD00C;
    case 0x800CD010u: goto label_800CD010;
    case 0x800CD014u: goto label_800CD014;
    case 0x800CD018u: goto label_800CD018;
    case 0x800CD01Cu: goto label_800CD01C;
    case 0x800CD020u: goto label_800CD020;
    case 0x800CD024u: goto label_800CD024;
    case 0x800CD028u: goto label_800CD028;
    case 0x800CD02Cu: goto label_800CD02C;
    case 0x800CD030u: goto label_800CD030;
    case 0x800CD034u: goto label_800CD034;
    case 0x800CD038u: goto label_800CD038;
    case 0x800CD03Cu: goto label_800CD03C;
    case 0x800CD040u: goto label_800CD040;
    case 0x800CD044u: goto label_800CD044;
    case 0x800CD048u: goto label_800CD048;
    case 0x800CD04Cu: goto label_800CD04C;
    case 0x800CD050u: goto label_800CD050;
    case 0x800CD054u: goto label_800CD054;
    case 0x800CD058u: goto label_800CD058;
    case 0x800CD05Cu: goto label_800CD05C;
    case 0x800CD060u: goto label_800CD060;
    case 0x800CD064u: goto label_800CD064;
    case 0x800CD068u: goto label_800CD068;
    case 0x800CD06Cu: goto label_800CD06C;
    case 0x800CD070u: goto label_800CD070;
    case 0x800CD074u: goto label_800CD074;
    case 0x800CD078u: goto label_800CD078;
    case 0x800CD07Cu: goto label_800CD07C;
    case 0x800CD080u: goto label_800CD080;
    case 0x800CD084u: goto label_800CD084;
    case 0x800CD088u: goto label_800CD088;
    case 0x800CD08Cu: goto label_800CD08C;
    case 0x800CD090u: goto label_800CD090;
    case 0x800CD094u: goto label_800CD094;
    case 0x800CD098u: goto label_800CD098;
    case 0x800CD09Cu: goto label_800CD09C;
    case 0x800CD0A0u: goto label_800CD0A0;
    case 0x800CD0A4u: goto label_800CD0A4;
    case 0x800CD0A8u: goto label_800CD0A8;
    case 0x800CD0ACu: goto label_800CD0AC;
    case 0x800CD0B0u: goto label_800CD0B0;
    case 0x800CD0B4u: goto label_800CD0B4;
    case 0x800CD0B8u: goto label_800CD0B8;
    case 0x800CD0BCu: goto label_800CD0BC;
    case 0x800CD0C0u: goto label_800CD0C0;
    case 0x800CD0C4u: goto label_800CD0C4;
    case 0x800CD0C8u: goto label_800CD0C8;
    case 0x800CD0CCu: goto label_800CD0CC;
    case 0x800CD0D0u: goto label_800CD0D0;
    case 0x800CD0D4u: goto label_800CD0D4;
    case 0x800CD0D8u: goto label_800CD0D8;
    case 0x800CD0DCu: goto label_800CD0DC;
    case 0x800CD0E0u: goto label_800CD0E0;
    case 0x800CD0E4u: goto label_800CD0E4;
    case 0x800CD0E8u: goto label_800CD0E8;
    case 0x800CD0ECu: goto label_800CD0EC;
    case 0x800CD0F0u: goto label_800CD0F0;
    case 0x800CD0F4u: goto label_800CD0F4;
    case 0x800CD0F8u: goto label_800CD0F8;
    case 0x800CD0FCu: goto label_800CD0FC;
    case 0x800CD100u: goto label_800CD100;
    case 0x800CD104u: goto label_800CD104;
    case 0x800CD108u: goto label_800CD108;
    case 0x800CD10Cu: goto label_800CD10C;
    case 0x800CD110u: goto label_800CD110;
    case 0x800CD114u: goto label_800CD114;
    case 0x800CD118u: goto label_800CD118;
    case 0x800CD11Cu: goto label_800CD11C;
    case 0x800CD120u: goto label_800CD120;
    case 0x800CD124u: goto label_800CD124;
    case 0x800CD128u: goto label_800CD128;
    case 0x800CD12Cu: goto label_800CD12C;
    case 0x800CD130u: goto label_800CD130;
    case 0x800CD134u: goto label_800CD134;
    case 0x800CD138u: goto label_800CD138;
    case 0x800CD13Cu: goto label_800CD13C;
    case 0x800CD140u: goto label_800CD140;
    case 0x800CD144u: goto label_800CD144;
    case 0x800CD148u: goto label_800CD148;
    case 0x800CD14Cu: goto label_800CD14C;
    case 0x800CD150u: goto label_800CD150;
    case 0x800CD154u: goto label_800CD154;
    case 0x800CD158u: goto label_800CD158;
    case 0x800CD15Cu: goto label_800CD15C;
    case 0x800CD160u: goto label_800CD160;
    case 0x800CD164u: goto label_800CD164;
    case 0x800CD168u: goto label_800CD168;
    case 0x800CD16Cu: goto label_800CD16C;
    case 0x800CD170u: goto label_800CD170;
    case 0x800CD174u: goto label_800CD174;
    case 0x800CD178u: goto label_800CD178;
    case 0x800CD17Cu: goto label_800CD17C;
    case 0x800CD180u: goto label_800CD180;
    case 0x800CD184u: goto label_800CD184;
    case 0x800CD188u: goto label_800CD188;
    case 0x800CD18Cu: goto label_800CD18C;
    case 0x800CD190u: goto label_800CD190;
    case 0x800CD194u: goto label_800CD194;
    case 0x800CD198u: goto label_800CD198;
    case 0x800CD19Cu: goto label_800CD19C;
    case 0x800CD1A0u: goto label_800CD1A0;
    case 0x800CD1A4u: goto label_800CD1A4;
    case 0x800CD1A8u: goto label_800CD1A8;
    case 0x800CD1ACu: goto label_800CD1AC;
    case 0x800CD1B0u: goto label_800CD1B0;
    case 0x800CD1B4u: goto label_800CD1B4;
    case 0x800CD1B8u: goto label_800CD1B8;
    case 0x800CD1BCu: goto label_800CD1BC;
    case 0x800CD1C0u: goto label_800CD1C0;
    case 0x800CD1C4u: goto label_800CD1C4;
    case 0x800CD1C8u: goto label_800CD1C8;
    case 0x800CD1CCu: goto label_800CD1CC;
    case 0x800CD1D0u: goto label_800CD1D0;
    case 0x800CD1D4u: goto label_800CD1D4;
    case 0x800CD1D8u: goto label_800CD1D8;
    case 0x800CD1DCu: goto label_800CD1DC;
    case 0x800CD1E0u: goto label_800CD1E0;
    case 0x800CD1E4u: goto label_800CD1E4;
    case 0x800CD1E8u: goto label_800CD1E8;
    case 0x800CD1ECu: goto label_800CD1EC;
    case 0x800CD1F0u: goto label_800CD1F0;
    case 0x800CD1F4u: goto label_800CD1F4;
    case 0x800CD1F8u: goto label_800CD1F8;
    case 0x800CD1FCu: goto label_800CD1FC;
    case 0x800CD200u: goto label_800CD200;
    case 0x800CD204u: goto label_800CD204;
    case 0x800CD208u: goto label_800CD208;
    case 0x800CD20Cu: goto label_800CD20C;
    case 0x800CD210u: goto label_800CD210;
    case 0x800CD214u: goto label_800CD214;
    case 0x800CD218u: goto label_800CD218;
    case 0x800CD21Cu: goto label_800CD21C;
    case 0x800CD220u: goto label_800CD220;
    case 0x800CD224u: goto label_800CD224;
    case 0x800CD228u: goto label_800CD228;
    case 0x800CD22Cu: goto label_800CD22C;
    case 0x800CD230u: goto label_800CD230;
    case 0x800CD234u: goto label_800CD234;
    case 0x800CD238u: goto label_800CD238;
    case 0x800CD23Cu: goto label_800CD23C;
    case 0x800CD240u: goto label_800CD240;
    case 0x800CD244u: goto label_800CD244;
    case 0x800CD248u: goto label_800CD248;
    case 0x800CD24Cu: goto label_800CD24C;
    case 0x800CD250u: goto label_800CD250;
    case 0x800CD254u: goto label_800CD254;
    case 0x800CD258u: goto label_800CD258;
    case 0x800CD25Cu: goto label_800CD25C;
    case 0x800CD260u: goto label_800CD260;
    case 0x800CD264u: goto label_800CD264;
    case 0x800CD268u: goto label_800CD268;
    case 0x800CD26Cu: goto label_800CD26C;
    case 0x800CD270u: goto label_800CD270;
    case 0x800CD274u: goto label_800CD274;
    case 0x800CD278u: goto label_800CD278;
    case 0x800CD27Cu: goto label_800CD27C;
    case 0x800CD280u: goto label_800CD280;
    case 0x800CD284u: goto label_800CD284;
    case 0x800CD288u: goto label_800CD288;
    case 0x800CD28Cu: goto label_800CD28C;
    case 0x800CD290u: goto label_800CD290;
    case 0x800CD294u: goto label_800CD294;
    case 0x800CD298u: goto label_800CD298;
    case 0x800CD29Cu: goto label_800CD29C;
    case 0x800CD2A0u: goto label_800CD2A0;
    case 0x800CD2A4u: goto label_800CD2A4;
    case 0x800CD2A8u: goto label_800CD2A8;
    case 0x800CD2ACu: goto label_800CD2AC;
    case 0x800CD2B0u: goto label_800CD2B0;
    case 0x800CD2B4u: goto label_800CD2B4;
    case 0x800CD2B8u: goto label_800CD2B8;
    case 0x800CD2BCu: goto label_800CD2BC;
    case 0x800CD2C0u: goto label_800CD2C0;
    case 0x800CD2C4u: goto label_800CD2C4;
    case 0x800CD2C8u: goto label_800CD2C8;
    case 0x800CD2CCu: goto label_800CD2CC;
    case 0x800CD2D0u: goto label_800CD2D0;
    case 0x800CD2D4u: goto label_800CD2D4;
    case 0x800CD2D8u: goto label_800CD2D8;
    case 0x800CD2DCu: goto label_800CD2DC;
    case 0x800CD2E0u: goto label_800CD2E0;
    case 0x800CD2E4u: goto label_800CD2E4;
    case 0x800CD2E8u: goto label_800CD2E8;
    case 0x800CD2ECu: goto label_800CD2EC;
    case 0x800CD2F0u: goto label_800CD2F0;
    case 0x800CD2F4u: goto label_800CD2F4;
    case 0x800CD2F8u: goto label_800CD2F8;
    case 0x800CD2FCu: goto label_800CD2FC;
    case 0x800CD300u: goto label_800CD300;
    case 0x800CD304u: goto label_800CD304;
    case 0x800CD308u: goto label_800CD308;
    case 0x800CD30Cu: goto label_800CD30C;
    case 0x800CD310u: goto label_800CD310;
    case 0x800CD314u: goto label_800CD314;
    case 0x800CD318u: goto label_800CD318;
    case 0x800CD31Cu: goto label_800CD31C;
    case 0x800CD320u: goto label_800CD320;
    case 0x800CD324u: goto label_800CD324;
    case 0x800CD328u: goto label_800CD328;
    case 0x800CD32Cu: goto label_800CD32C;
    case 0x800CD330u: goto label_800CD330;
    case 0x800CD334u: goto label_800CD334;
    case 0x800CD338u: goto label_800CD338;
    case 0x800CD33Cu: goto label_800CD33C;
    case 0x800CD340u: goto label_800CD340;
    case 0x800CD344u: goto label_800CD344;
    case 0x800CD348u: goto label_800CD348;
    case 0x800CD34Cu: goto label_800CD34C;
    case 0x800CD350u: goto label_800CD350;
    case 0x800CD354u: goto label_800CD354;
    case 0x800CD358u: goto label_800CD358;
    case 0x800CD35Cu: goto label_800CD35C;
    case 0x800CD360u: goto label_800CD360;
    case 0x800CD364u: goto label_800CD364;
    case 0x800CD368u: goto label_800CD368;
    case 0x800CD36Cu: goto label_800CD36C;
    case 0x800CD370u: goto label_800CD370;
    case 0x800CD374u: goto label_800CD374;
    case 0x800CD378u: goto label_800CD378;
    case 0x800CD37Cu: goto label_800CD37C;
    case 0x800CD380u: goto label_800CD380;
    case 0x800CD384u: goto label_800CD384;
    case 0x800CD388u: goto label_800CD388;
    case 0x800CD38Cu: goto label_800CD38C;
    case 0x800CD390u: goto label_800CD390;
    case 0x800CD394u: goto label_800CD394;
    case 0x800CD398u: goto label_800CD398;
    case 0x800CD39Cu: goto label_800CD39C;
    case 0x800CD3A0u: goto label_800CD3A0;
    case 0x800CD3A4u: goto label_800CD3A4;
    case 0x800CD3A8u: goto label_800CD3A8;
    case 0x800CD3ACu: goto label_800CD3AC;
    case 0x800CD3B0u: goto label_800CD3B0;
    case 0x800CD3B4u: goto label_800CD3B4;
    case 0x800CD3B8u: goto label_800CD3B8;
    case 0x800CD3BCu: goto label_800CD3BC;
    case 0x800CD3C0u: goto label_800CD3C0;
    case 0x800CD3C4u: goto label_800CD3C4;
    case 0x800CD3C8u: goto label_800CD3C8;
    case 0x800CD3CCu: goto label_800CD3CC;
    case 0x800CD3D0u: goto label_800CD3D0;
    case 0x800CD3D4u: goto label_800CD3D4;
    case 0x800CD3D8u: goto label_800CD3D8;
    case 0x800CD3DCu: goto label_800CD3DC;
    case 0x800CD3E0u: goto label_800CD3E0;
    case 0x800CD3E4u: goto label_800CD3E4;
    case 0x800CD3E8u: goto label_800CD3E8;
    case 0x800CD3ECu: goto label_800CD3EC;
    case 0x800CD3F0u: goto label_800CD3F0;
    case 0x800CD3F4u: goto label_800CD3F4;
    case 0x800CD3F8u: goto label_800CD3F8;
    case 0x800CD3FCu: goto label_800CD3FC;
    case 0x800CD400u: goto label_800CD400;
    case 0x800CD404u: goto label_800CD404;
    case 0x800CD408u: goto label_800CD408;
    case 0x800CD40Cu: goto label_800CD40C;
    case 0x800CD410u: goto label_800CD410;
    case 0x800CD414u: goto label_800CD414;
    case 0x800CD418u: goto label_800CD418;
    case 0x800CD41Cu: goto label_800CD41C;
    case 0x800CD420u: goto label_800CD420;
    case 0x800CD424u: goto label_800CD424;
    case 0x800CD428u: goto label_800CD428;
    case 0x800CD42Cu: goto label_800CD42C;
    case 0x800CD430u: goto label_800CD430;
    case 0x800CD434u: goto label_800CD434;
    case 0x800CD438u: goto label_800CD438;
    case 0x800CD43Cu: goto label_800CD43C;
    case 0x800CD440u: goto label_800CD440;
    case 0x800CD444u: goto label_800CD444;
    case 0x800CD448u: goto label_800CD448;
    case 0x800CD44Cu: goto label_800CD44C;
    case 0x800CD450u: goto label_800CD450;
    case 0x800CD454u: goto label_800CD454;
    case 0x800CD458u: goto label_800CD458;
    case 0x800CD45Cu: goto label_800CD45C;
    case 0x800CD460u: goto label_800CD460;
    case 0x800CD464u: goto label_800CD464;
    case 0x800CD468u: goto label_800CD468;
    case 0x800CD46Cu: goto label_800CD46C;
    case 0x800CD470u: goto label_800CD470;
    case 0x800CD474u: goto label_800CD474;
    case 0x800CD478u: goto label_800CD478;
    case 0x800CD47Cu: goto label_800CD47C;
    case 0x800CD480u: goto label_800CD480;
    case 0x800CD484u: goto label_800CD484;
    case 0x800CD488u: goto label_800CD488;
    case 0x800CD48Cu: goto label_800CD48C;
    case 0x800CD490u: goto label_800CD490;
    case 0x800CD494u: goto label_800CD494;
    case 0x800CD498u: goto label_800CD498;
    case 0x800CD49Cu: goto label_800CD49C;
    case 0x800CD4A0u: goto label_800CD4A0;
    case 0x800CD4A4u: goto label_800CD4A4;
    case 0x800CD4A8u: goto label_800CD4A8;
    case 0x800CD4ACu: goto label_800CD4AC;
    case 0x800CD4B0u: goto label_800CD4B0;
    case 0x800CD4B4u: goto label_800CD4B4;
    case 0x800CD4B8u: goto label_800CD4B8;
    case 0x800CD4BCu: goto label_800CD4BC;
    case 0x800CD4C0u: goto label_800CD4C0;
    case 0x800CD4C4u: goto label_800CD4C4;
    case 0x800CD4C8u: goto label_800CD4C8;
    case 0x800CD4CCu: goto label_800CD4CC;
    case 0x800CD4D0u: goto label_800CD4D0;
    case 0x800CD4D4u: goto label_800CD4D4;
    case 0x800CD4D8u: goto label_800CD4D8;
    case 0x800CD4DCu: goto label_800CD4DC;
    case 0x800CD4E0u: goto label_800CD4E0;
    case 0x800CD4E4u: goto label_800CD4E4;
    case 0x800CD4E8u: goto label_800CD4E8;
    case 0x800CD4ECu: goto label_800CD4EC;
    case 0x800CD4F0u: goto label_800CD4F0;
    case 0x800CD4F4u: goto label_800CD4F4;
    case 0x800CD4F8u: goto label_800CD4F8;
    case 0x800CD4FCu: goto label_800CD4FC;
    case 0x800CD500u: goto label_800CD500;
    case 0x800CD504u: goto label_800CD504;
    case 0x800CD508u: goto label_800CD508;
    case 0x800CD50Cu: goto label_800CD50C;
    case 0x800CD510u: goto label_800CD510;
    case 0x800CD514u: goto label_800CD514;
    case 0x800CD518u: goto label_800CD518;
    case 0x800CD51Cu: goto label_800CD51C;
    case 0x800CD520u: goto label_800CD520;
    case 0x800CD524u: goto label_800CD524;
    case 0x800CD528u: goto label_800CD528;
    case 0x800CD52Cu: goto label_800CD52C;
    case 0x800CD530u: goto label_800CD530;
    case 0x800CD534u: goto label_800CD534;
    case 0x800CD538u: goto label_800CD538;
    case 0x800CD53Cu: goto label_800CD53C;
    case 0x800CD540u: goto label_800CD540;
    case 0x800CD544u: goto label_800CD544;
    case 0x800CD548u: goto label_800CD548;
    case 0x800CD54Cu: goto label_800CD54C;
    case 0x800CD550u: goto label_800CD550;
    case 0x800CD554u: goto label_800CD554;
    case 0x800CD558u: goto label_800CD558;
    case 0x800CD55Cu: goto label_800CD55C;
    case 0x800CD560u: goto label_800CD560;
    case 0x800CD564u: goto label_800CD564;
    case 0x800CD568u: goto label_800CD568;
    case 0x800CD56Cu: goto label_800CD56C;
    case 0x800CD570u: goto label_800CD570;
    case 0x800CD574u: goto label_800CD574;
    case 0x800CD578u: goto label_800CD578;
    case 0x800CD57Cu: goto label_800CD57C;
    case 0x800CD580u: goto label_800CD580;
    case 0x800CD584u: goto label_800CD584;
    case 0x800CD588u: goto label_800CD588;
    case 0x800CD58Cu: goto label_800CD58C;
    case 0x800CD590u: goto label_800CD590;
    case 0x800CD594u: goto label_800CD594;
    case 0x800CD598u: goto label_800CD598;
    case 0x800CD59Cu: goto label_800CD59C;
    case 0x800CD5A0u: goto label_800CD5A0;
    case 0x800CD5A4u: goto label_800CD5A4;
    case 0x800CD5A8u: goto label_800CD5A8;
    case 0x800CD5ACu: goto label_800CD5AC;
    case 0x800CD5B0u: goto label_800CD5B0;
    case 0x800CD5B4u: goto label_800CD5B4;
    case 0x800CD5B8u: goto label_800CD5B8;
    case 0x800CD5BCu: goto label_800CD5BC;
    case 0x800CD5C0u: goto label_800CD5C0;
    case 0x800CD5C4u: goto label_800CD5C4;
    case 0x800CD5C8u: goto label_800CD5C8;
    case 0x800CD5CCu: goto label_800CD5CC;
    case 0x800CD5D0u: goto label_800CD5D0;
    case 0x800CD5D4u: goto label_800CD5D4;
    case 0x800CD5D8u: goto label_800CD5D8;
    case 0x800CD5DCu: goto label_800CD5DC;
    case 0x800CD5E0u: goto label_800CD5E0;
    case 0x800CD5E4u: goto label_800CD5E4;
    case 0x800CD5E8u: goto label_800CD5E8;
    case 0x800CD5ECu: goto label_800CD5EC;
    case 0x800CD5F0u: goto label_800CD5F0;
    case 0x800CD5F4u: goto label_800CD5F4;
    case 0x800CD5F8u: goto label_800CD5F8;
    case 0x800CD5FCu: goto label_800CD5FC;
    case 0x800CD600u: goto label_800CD600;
    case 0x800CD604u: goto label_800CD604;
    case 0x800CD608u: goto label_800CD608;
    case 0x800CD60Cu: goto label_800CD60C;
    case 0x800CD610u: goto label_800CD610;
    case 0x800CD614u: goto label_800CD614;
    case 0x800CD618u: goto label_800CD618;
    case 0x800CD61Cu: goto label_800CD61C;
    case 0x800CD620u: goto label_800CD620;
    case 0x800CD624u: goto label_800CD624;
    case 0x800CD628u: goto label_800CD628;
    case 0x800CD62Cu: goto label_800CD62C;
    case 0x800CD630u: goto label_800CD630;
    case 0x800CD634u: goto label_800CD634;
    case 0x800CD638u: goto label_800CD638;
    case 0x800CD63Cu: goto label_800CD63C;
    case 0x800CD640u: goto label_800CD640;
    case 0x800CD644u: goto label_800CD644;
    case 0x800CD648u: goto label_800CD648;
    case 0x800CD64Cu: goto label_800CD64C;
    case 0x800CD650u: goto label_800CD650;
    case 0x800CD654u: goto label_800CD654;
    case 0x800CD658u: goto label_800CD658;
    case 0x800CD65Cu: goto label_800CD65C;
    case 0x800CD660u: goto label_800CD660;
    case 0x800CD664u: goto label_800CD664;
    case 0x800CD668u: goto label_800CD668;
    case 0x800CD66Cu: goto label_800CD66C;
    case 0x800CD670u: goto label_800CD670;
    case 0x800CD674u: goto label_800CD674;
    case 0x800CD678u: goto label_800CD678;
    case 0x800CD67Cu: goto label_800CD67C;
    case 0x800CD680u: goto label_800CD680;
    case 0x800CD684u: goto label_800CD684;
    case 0x800CD688u: goto label_800CD688;
    case 0x800CD68Cu: goto label_800CD68C;
    case 0x800CD690u: goto label_800CD690;
    case 0x800CD694u: goto label_800CD694;
    case 0x800CD698u: goto label_800CD698;
    case 0x800CD69Cu: goto label_800CD69C;
    case 0x800CD6A0u: goto label_800CD6A0;
    case 0x800CD6A4u: goto label_800CD6A4;
    case 0x800CD6A8u: goto label_800CD6A8;
    case 0x800CD6ACu: goto label_800CD6AC;
    case 0x800CD6B0u: goto label_800CD6B0;
    case 0x800CD6B4u: goto label_800CD6B4;
    case 0x800CD6B8u: goto label_800CD6B8;
    case 0x800CD6BCu: goto label_800CD6BC;
    case 0x800CD6C0u: goto label_800CD6C0;
    case 0x800CD6C4u: goto label_800CD6C4;
    case 0x800CD6C8u: goto label_800CD6C8;
    case 0x800CD6CCu: goto label_800CD6CC;
    case 0x800CD6D0u: goto label_800CD6D0;
    case 0x800CD6D4u: goto label_800CD6D4;
    case 0x800CD6D8u: goto label_800CD6D8;
    case 0x800CD6DCu: goto label_800CD6DC;
    case 0x800CD6E0u: goto label_800CD6E0;
    case 0x800CD6E4u: goto label_800CD6E4;
    case 0x800CD6E8u: goto label_800CD6E8;
    case 0x800CD6ECu: goto label_800CD6EC;
    case 0x800CD6F0u: goto label_800CD6F0;
    case 0x800CD6F4u: goto label_800CD6F4;
    case 0x800CD6F8u: goto label_800CD6F8;
    case 0x800CD6FCu: goto label_800CD6FC;
    case 0x800CD700u: goto label_800CD700;
    case 0x800CD704u: goto label_800CD704;
    case 0x800CD708u: goto label_800CD708;
    case 0x800CD70Cu: goto label_800CD70C;
    case 0x800CD710u: goto label_800CD710;
    case 0x800CD714u: goto label_800CD714;
    case 0x800CD718u: goto label_800CD718;
    case 0x800CD71Cu: goto label_800CD71C;
    case 0x800CD720u: goto label_800CD720;
    case 0x800CD724u: goto label_800CD724;
    case 0x800CD728u: goto label_800CD728;
    case 0x800CD72Cu: goto label_800CD72C;
    case 0x800CD730u: goto label_800CD730;
    case 0x800CD734u: goto label_800CD734;
    case 0x800CD738u: goto label_800CD738;
    case 0x800CD73Cu: goto label_800CD73C;
    case 0x800CD740u: goto label_800CD740;
    case 0x800CD744u: goto label_800CD744;
    case 0x800CD748u: goto label_800CD748;
    case 0x800CD74Cu: goto label_800CD74C;
    case 0x800CD750u: goto label_800CD750;
    case 0x800CD754u: goto label_800CD754;
    case 0x800CD758u: goto label_800CD758;
    case 0x800CD75Cu: goto label_800CD75C;
    case 0x800CD760u: goto label_800CD760;
    case 0x800CD764u: goto label_800CD764;
    case 0x800CD768u: goto label_800CD768;
    case 0x800CD76Cu: goto label_800CD76C;
    case 0x800CD770u: goto label_800CD770;
    case 0x800CD774u: goto label_800CD774;
    case 0x800CD778u: goto label_800CD778;
    case 0x800CD77Cu: goto label_800CD77C;
    case 0x800CD780u: goto label_800CD780;
    case 0x800CD784u: goto label_800CD784;
    case 0x800CD788u: goto label_800CD788;
    case 0x800CD78Cu: goto label_800CD78C;
    case 0x800CD790u: goto label_800CD790;
    case 0x800CD794u: goto label_800CD794;
    case 0x800CD798u: goto label_800CD798;
    case 0x800CD79Cu: goto label_800CD79C;
    case 0x800CD7A0u: goto label_800CD7A0;
    case 0x800CD7A4u: goto label_800CD7A4;
    case 0x800CD7A8u: goto label_800CD7A8;
    case 0x800CD7ACu: goto label_800CD7AC;
    case 0x800CD7B0u: goto label_800CD7B0;
    case 0x800CD7B4u: goto label_800CD7B4;
    case 0x800CD7B8u: goto label_800CD7B8;
    case 0x800CD7BCu: goto label_800CD7BC;
    case 0x800CD7C0u: goto label_800CD7C0;
    case 0x800CD7C4u: goto label_800CD7C4;
    case 0x800CD7C8u: goto label_800CD7C8;
    case 0x800CD7CCu: goto label_800CD7CC;
    case 0x800CD7D0u: goto label_800CD7D0;
    case 0x800CD7D4u: goto label_800CD7D4;
    case 0x800CD7D8u: goto label_800CD7D8;
    case 0x800CD7DCu: goto label_800CD7DC;
    case 0x800CD7E0u: goto label_800CD7E0;
    case 0x800CD7E4u: goto label_800CD7E4;
    case 0x800CD7E8u: goto label_800CD7E8;
    case 0x800CD7ECu: goto label_800CD7EC;
    case 0x800CD7F0u: goto label_800CD7F0;
    case 0x800CD7F4u: goto label_800CD7F4;
    case 0x800CD7F8u: goto label_800CD7F8;
    case 0x800CD7FCu: goto label_800CD7FC;
    case 0x800CD800u: goto label_800CD800;
    case 0x800CD804u: goto label_800CD804;
    case 0x800CD808u: goto label_800CD808;
    case 0x800CD80Cu: goto label_800CD80C;
    case 0x800CD810u: goto label_800CD810;
    case 0x800CD814u: goto label_800CD814;
    case 0x800CD818u: goto label_800CD818;
    case 0x800CD81Cu: goto label_800CD81C;
    case 0x800CD820u: goto label_800CD820;
    case 0x800CD824u: goto label_800CD824;
    case 0x800CD828u: goto label_800CD828;
    case 0x800CD82Cu: goto label_800CD82C;
    case 0x800CD830u: goto label_800CD830;
    case 0x800CD834u: goto label_800CD834;
    case 0x800CD838u: goto label_800CD838;
    case 0x800CD83Cu: goto label_800CD83C;
    case 0x800CD840u: goto label_800CD840;
    case 0x800CD844u: goto label_800CD844;
    case 0x800CD848u: goto label_800CD848;
    case 0x800CD84Cu: goto label_800CD84C;
    case 0x800CD850u: goto label_800CD850;
    case 0x800CD854u: goto label_800CD854;
    case 0x800CD858u: goto label_800CD858;
    case 0x800CD85Cu: goto label_800CD85C;
    case 0x800CD860u: goto label_800CD860;
    case 0x800CD864u: goto label_800CD864;
    case 0x800CD868u: goto label_800CD868;
    case 0x800CD86Cu: goto label_800CD86C;
    case 0x800CD870u: goto label_800CD870;
    case 0x800CD874u: goto label_800CD874;
    case 0x800CD878u: goto label_800CD878;
    case 0x800CD87Cu: goto label_800CD87C;
    case 0x800CD880u: goto label_800CD880;
    case 0x800CD884u: goto label_800CD884;
    case 0x800CD888u: goto label_800CD888;
    case 0x800CD88Cu: goto label_800CD88C;
    case 0x800CD890u: goto label_800CD890;
    case 0x800CD894u: goto label_800CD894;
    case 0x800CD898u: goto label_800CD898;
    case 0x800CD89Cu: goto label_800CD89C;
    case 0x800CD8A0u: goto label_800CD8A0;
    case 0x800CD8A4u: goto label_800CD8A4;
    case 0x800CD8A8u: goto label_800CD8A8;
    case 0x800CD8ACu: goto label_800CD8AC;
    case 0x800CD8B0u: goto label_800CD8B0;
    case 0x800CD8B4u: goto label_800CD8B4;
    case 0x800CD8B8u: goto label_800CD8B8;
    case 0x800CD8BCu: goto label_800CD8BC;
    case 0x800CD8C0u: goto label_800CD8C0;
    case 0x800CD8C4u: goto label_800CD8C4;
    case 0x800CD8C8u: goto label_800CD8C8;
    case 0x800CD8CCu: goto label_800CD8CC;
    case 0x800CD8D0u: goto label_800CD8D0;
    case 0x800CD8D4u: goto label_800CD8D4;
    case 0x800CD8D8u: goto label_800CD8D8;
    case 0x800CD8DCu: goto label_800CD8DC;
    case 0x800CD8E0u: goto label_800CD8E0;
    case 0x800CD8E4u: goto label_800CD8E4;
    case 0x800CD8E8u: goto label_800CD8E8;
    case 0x800CD8ECu: goto label_800CD8EC;
    case 0x800CD8F0u: goto label_800CD8F0;
    case 0x800CD8F4u: goto label_800CD8F4;
    case 0x800CD8F8u: goto label_800CD8F8;
    case 0x800CD8FCu: goto label_800CD8FC;
    case 0x800CD900u: goto label_800CD900;
    case 0x800CD904u: goto label_800CD904;
    case 0x800CD908u: goto label_800CD908;
    case 0x800CD90Cu: goto label_800CD90C;
    case 0x800CD910u: goto label_800CD910;
    case 0x800CD914u: goto label_800CD914;
    case 0x800CD918u: goto label_800CD918;
    case 0x800CD91Cu: goto label_800CD91C;
    case 0x800CD920u: goto label_800CD920;
    case 0x800CD924u: goto label_800CD924;
    case 0x800CD928u: goto label_800CD928;
    case 0x800CD92Cu: goto label_800CD92C;
    case 0x800CD930u: goto label_800CD930;
    case 0x800CD934u: goto label_800CD934;
    case 0x800CD938u: goto label_800CD938;
    case 0x800CD93Cu: goto label_800CD93C;
    case 0x800CD940u: goto label_800CD940;
    case 0x800CD944u: goto label_800CD944;
    case 0x800CD948u: goto label_800CD948;
    case 0x800CD94Cu: goto label_800CD94C;
    case 0x800CD950u: goto label_800CD950;
    case 0x800CD954u: goto label_800CD954;
    case 0x800CD958u: goto label_800CD958;
    case 0x800CD95Cu: goto label_800CD95C;
    case 0x800CD960u: goto label_800CD960;
    case 0x800CD964u: goto label_800CD964;
    case 0x800CD968u: goto label_800CD968;
    case 0x800CD96Cu: goto label_800CD96C;
    case 0x800CD970u: goto label_800CD970;
    case 0x800CD974u: goto label_800CD974;
    case 0x800CD978u: goto label_800CD978;
    case 0x800CD97Cu: goto label_800CD97C;
    case 0x800CD980u: goto label_800CD980;
    case 0x800CD984u: goto label_800CD984;
    case 0x800CD988u: goto label_800CD988;
    case 0x800CD98Cu: goto label_800CD98C;
    case 0x800CD990u: goto label_800CD990;
    case 0x800CD994u: goto label_800CD994;
    case 0x800CD998u: goto label_800CD998;
    case 0x800CD99Cu: goto label_800CD99C;
    case 0x800CD9A0u: goto label_800CD9A0;
    case 0x800CD9A4u: goto label_800CD9A4;
    case 0x800CD9A8u: goto label_800CD9A8;
    case 0x800CD9ACu: goto label_800CD9AC;
    case 0x800CD9B0u: goto label_800CD9B0;
    case 0x800CD9B4u: goto label_800CD9B4;
    case 0x800CD9B8u: goto label_800CD9B8;
    case 0x800CD9BCu: goto label_800CD9BC;
    case 0x800CD9C0u: goto label_800CD9C0;
    case 0x800CD9C4u: goto label_800CD9C4;
    case 0x800CD9C8u: goto label_800CD9C8;
    case 0x800CD9CCu: goto label_800CD9CC;
    case 0x800CD9D0u: goto label_800CD9D0;
    case 0x800CD9D4u: goto label_800CD9D4;
    case 0x800CD9D8u: goto label_800CD9D8;
    case 0x800CD9DCu: goto label_800CD9DC;
    case 0x800CD9E0u: goto label_800CD9E0;
    case 0x800CD9E4u: goto label_800CD9E4;
    case 0x800CD9E8u: goto label_800CD9E8;
    case 0x800CD9ECu: goto label_800CD9EC;
    case 0x800CD9F0u: goto label_800CD9F0;
    case 0x800CD9F4u: goto label_800CD9F4;
    case 0x800CD9F8u: goto label_800CD9F8;
    case 0x800CD9FCu: goto label_800CD9FC;
    case 0x800CDA00u: goto label_800CDA00;
    case 0x800CDA04u: goto label_800CDA04;
    case 0x800CDA08u: goto label_800CDA08;
    case 0x800CDA0Cu: goto label_800CDA0C;
    case 0x800CDA10u: goto label_800CDA10;
    case 0x800CDA14u: goto label_800CDA14;
    case 0x800CDA18u: goto label_800CDA18;
    case 0x800CDA1Cu: goto label_800CDA1C;
    case 0x800CDA20u: goto label_800CDA20;
    case 0x800CDA24u: goto label_800CDA24;
    case 0x800CDA28u: goto label_800CDA28;
    case 0x800CDA2Cu: goto label_800CDA2C;
    case 0x800CDA30u: goto label_800CDA30;
    case 0x800CDA34u: goto label_800CDA34;
    case 0x800CDA38u: goto label_800CDA38;
    case 0x800CDA3Cu: goto label_800CDA3C;
    case 0x800CDA40u: goto label_800CDA40;
    case 0x800CDA44u: goto label_800CDA44;
    case 0x800CDA48u: goto label_800CDA48;
    case 0x800CDA4Cu: goto label_800CDA4C;
    case 0x800CDA50u: goto label_800CDA50;
    case 0x800CDA54u: goto label_800CDA54;
    case 0x800CDA58u: goto label_800CDA58;
    case 0x800CDA5Cu: goto label_800CDA5C;
    case 0x800CDA60u: goto label_800CDA60;
    case 0x800CDA64u: goto label_800CDA64;
    case 0x800CDA68u: goto label_800CDA68;
    case 0x800CDA6Cu: goto label_800CDA6C;
    case 0x800CDA70u: goto label_800CDA70;
    case 0x800CDA74u: goto label_800CDA74;
    case 0x800CDA78u: goto label_800CDA78;
    case 0x800CDA7Cu: goto label_800CDA7C;
    case 0x800CDA80u: goto label_800CDA80;
    case 0x800CDA84u: goto label_800CDA84;
    case 0x800CDA88u: goto label_800CDA88;
    case 0x800CDA8Cu: goto label_800CDA8C;
    case 0x800CDA90u: goto label_800CDA90;
    case 0x800CDA94u: goto label_800CDA94;
    case 0x800CDA98u: goto label_800CDA98;
    case 0x800CDA9Cu: goto label_800CDA9C;
    case 0x800CDAA0u: goto label_800CDAA0;
    case 0x800CDAA4u: goto label_800CDAA4;
    case 0x800CDAA8u: goto label_800CDAA8;
    case 0x800CDAACu: goto label_800CDAAC;
    case 0x800CDAB0u: goto label_800CDAB0;
    case 0x800CDAB4u: goto label_800CDAB4;
    case 0x800CDAB8u: goto label_800CDAB8;
    case 0x800CDABCu: goto label_800CDABC;
    case 0x800CDAC0u: goto label_800CDAC0;
    case 0x800CDAC4u: goto label_800CDAC4;
    case 0x800CDAC8u: goto label_800CDAC8;
    case 0x800CDACCu: goto label_800CDACC;
    case 0x800CDAD0u: goto label_800CDAD0;
    case 0x800CDAD4u: goto label_800CDAD4;
    case 0x800CDAD8u: goto label_800CDAD8;
    case 0x800CDADCu: goto label_800CDADC;
    case 0x800CDAE0u: goto label_800CDAE0;
    case 0x800CDAE4u: goto label_800CDAE4;
    case 0x800CDAE8u: goto label_800CDAE8;
    case 0x800CDAECu: goto label_800CDAEC;
    case 0x800CDAF0u: goto label_800CDAF0;
    case 0x800CDAF4u: goto label_800CDAF4;
    case 0x800CDAF8u: goto label_800CDAF8;
    case 0x800CDAFCu: goto label_800CDAFC;
    case 0x800CDB00u: goto label_800CDB00;
    case 0x800CDB04u: goto label_800CDB04;
    case 0x800CDB08u: goto label_800CDB08;
    case 0x800CDB0Cu: goto label_800CDB0C;
    case 0x800CDB10u: goto label_800CDB10;
    case 0x800CDB14u: goto label_800CDB14;
    case 0x800CDB18u: goto label_800CDB18;
    case 0x800CDB1Cu: goto label_800CDB1C;
    case 0x800CDB20u: goto label_800CDB20;
    case 0x800CDB24u: goto label_800CDB24;
    case 0x800CDB28u: goto label_800CDB28;
    case 0x800CDB2Cu: goto label_800CDB2C;
    case 0x800CDB30u: goto label_800CDB30;
    case 0x800CDB34u: goto label_800CDB34;
    case 0x800CDB38u: goto label_800CDB38;
    case 0x800CDB3Cu: goto label_800CDB3C;
    case 0x800CDB40u: goto label_800CDB40;
    case 0x800CDB44u: goto label_800CDB44;
    case 0x800CDB48u: goto label_800CDB48;
    case 0x800CDB4Cu: goto label_800CDB4C;
    case 0x800CDB50u: goto label_800CDB50;
    case 0x800CDB54u: goto label_800CDB54;
    case 0x800CDB58u: goto label_800CDB58;
    case 0x800CDB5Cu: goto label_800CDB5C;
    case 0x800CDB60u: goto label_800CDB60;
    case 0x800CDB64u: goto label_800CDB64;
    case 0x800CDB68u: goto label_800CDB68;
    case 0x800CDB6Cu: goto label_800CDB6C;
    case 0x800CDB70u: goto label_800CDB70;
    case 0x800CDB74u: goto label_800CDB74;
    case 0x800CDB78u: goto label_800CDB78;
    case 0x800CDB7Cu: goto label_800CDB7C;
    case 0x800CDB80u: goto label_800CDB80;
    case 0x800CDB84u: goto label_800CDB84;
    case 0x800CDB88u: goto label_800CDB88;
    case 0x800CDB8Cu: goto label_800CDB8C;
    case 0x800CDB90u: goto label_800CDB90;
    case 0x800CDB94u: goto label_800CDB94;
    case 0x800CDB98u: goto label_800CDB98;
    case 0x800CDB9Cu: goto label_800CDB9C;
    case 0x800CDBA0u: goto label_800CDBA0;
    case 0x800CDBA4u: goto label_800CDBA4;
    case 0x800CDBA8u: goto label_800CDBA8;
    case 0x800CDBACu: goto label_800CDBAC;
    case 0x800CDBB0u: goto label_800CDBB0;
    case 0x800CDBB4u: goto label_800CDBB4;
    case 0x800CDBB8u: goto label_800CDBB8;
    case 0x800CDBBCu: goto label_800CDBBC;
    case 0x800CDBC0u: goto label_800CDBC0;
    case 0x800CDBC4u: goto label_800CDBC4;
    case 0x800CDBC8u: goto label_800CDBC8;
    case 0x800CDBCCu: goto label_800CDBCC;
    case 0x800CDBD0u: goto label_800CDBD0;
    case 0x800CDBD4u: goto label_800CDBD4;
    case 0x800CDBD8u: goto label_800CDBD8;
    case 0x800CDBDCu: goto label_800CDBDC;
    case 0x800CDBE0u: goto label_800CDBE0;
    case 0x800CDBE4u: goto label_800CDBE4;
    case 0x800CDBE8u: goto label_800CDBE8;
    case 0x800CDBECu: goto label_800CDBEC;
    case 0x800CDBF0u: goto label_800CDBF0;
    case 0x800CDBF4u: goto label_800CDBF4;
    case 0x800CDBF8u: goto label_800CDBF8;
    case 0x800CDBFCu: goto label_800CDBFC;
    case 0x800CDC00u: goto label_800CDC00;
    case 0x800CDC04u: goto label_800CDC04;
    case 0x800CDC08u: goto label_800CDC08;
    case 0x800CDC0Cu: goto label_800CDC0C;
    case 0x800CDC10u: goto label_800CDC10;
    case 0x800CDC14u: goto label_800CDC14;
    case 0x800CDC18u: goto label_800CDC18;
    case 0x800CDC1Cu: goto label_800CDC1C;
    case 0x800CDC20u: goto label_800CDC20;
    case 0x800CDC24u: goto label_800CDC24;
    case 0x800CDC28u: goto label_800CDC28;
    case 0x800CDC2Cu: goto label_800CDC2C;
    case 0x800CDC30u: goto label_800CDC30;
    case 0x800CDC34u: goto label_800CDC34;
    case 0x800CDC38u: goto label_800CDC38;
    case 0x800CDC3Cu: goto label_800CDC3C;
    case 0x800CDC40u: goto label_800CDC40;
    case 0x800CDC44u: goto label_800CDC44;
    case 0x800CDC48u: goto label_800CDC48;
    case 0x800CDC4Cu: goto label_800CDC4C;
    case 0x800CDC50u: goto label_800CDC50;
    case 0x800CDC54u: goto label_800CDC54;
    case 0x800CDC58u: goto label_800CDC58;
    case 0x800CDC5Cu: goto label_800CDC5C;
    case 0x800CDC60u: goto label_800CDC60;
    case 0x800CDC64u: goto label_800CDC64;
    case 0x800CDC68u: goto label_800CDC68;
    case 0x800CDC6Cu: goto label_800CDC6C;
    case 0x800CDC70u: goto label_800CDC70;
    case 0x800CDC74u: goto label_800CDC74;
    case 0x800CDC78u: goto label_800CDC78;
    case 0x800CDC7Cu: goto label_800CDC7C;
    case 0x800CDC80u: goto label_800CDC80;
    case 0x800CDC84u: goto label_800CDC84;
    case 0x800CDC88u: goto label_800CDC88;
    case 0x800CDC8Cu: goto label_800CDC8C;
    case 0x800CDC90u: goto label_800CDC90;
    case 0x800CDC94u: goto label_800CDC94;
    case 0x800CDC98u: goto label_800CDC98;
    case 0x800CDC9Cu: goto label_800CDC9C;
    case 0x800CDCA0u: goto label_800CDCA0;
    case 0x800CDCA4u: goto label_800CDCA4;
    case 0x800CDCA8u: goto label_800CDCA8;
    case 0x800CDCACu: goto label_800CDCAC;
    case 0x800CDCB0u: goto label_800CDCB0;
    case 0x800CDCB4u: goto label_800CDCB4;
    case 0x800CDCB8u: goto label_800CDCB8;
    case 0x800CDCBCu: goto label_800CDCBC;
    case 0x800CDCC0u: goto label_800CDCC0;
    case 0x800CDCC4u: goto label_800CDCC4;
    case 0x800CDCC8u: goto label_800CDCC8;
    case 0x800CDCCCu: goto label_800CDCCC;
    case 0x800CDCD0u: goto label_800CDCD0;
    case 0x800CDCD4u: goto label_800CDCD4;
    case 0x800CDCD8u: goto label_800CDCD8;
    case 0x800CDCDCu: goto label_800CDCDC;
    case 0x800CDCE0u: goto label_800CDCE0;
    case 0x800CDCE4u: goto label_800CDCE4;
    case 0x800CDCE8u: goto label_800CDCE8;
    case 0x800CDCECu: goto label_800CDCEC;
    case 0x800CDCF0u: goto label_800CDCF0;
    case 0x800CDCF4u: goto label_800CDCF4;
    case 0x800CDCF8u: goto label_800CDCF8;
    case 0x800CDCFCu: goto label_800CDCFC;
    case 0x800CDD00u: goto label_800CDD00;
    case 0x800CDD04u: goto label_800CDD04;
    case 0x800CDD08u: goto label_800CDD08;
    case 0x800CDD0Cu: goto label_800CDD0C;
    case 0x800CDD10u: goto label_800CDD10;
    case 0x800CDD14u: goto label_800CDD14;
    case 0x800CDD18u: goto label_800CDD18;
    case 0x800CDD1Cu: goto label_800CDD1C;
    case 0x800CDD20u: goto label_800CDD20;
    case 0x800CDD24u: goto label_800CDD24;
    case 0x800CDD28u: goto label_800CDD28;
    case 0x800CDD2Cu: goto label_800CDD2C;
    case 0x800CDD30u: goto label_800CDD30;
    case 0x800CDD34u: goto label_800CDD34;
    case 0x800CDD38u: goto label_800CDD38;
    case 0x800CDD3Cu: goto label_800CDD3C;
    case 0x800CDD40u: goto label_800CDD40;
    case 0x800CDD44u: goto label_800CDD44;
    case 0x800CDD48u: goto label_800CDD48;
    case 0x800CDD4Cu: goto label_800CDD4C;
    case 0x800CDD50u: goto label_800CDD50;
    case 0x800CDD54u: goto label_800CDD54;
    case 0x800CDD58u: goto label_800CDD58;
    case 0x800CDD5Cu: goto label_800CDD5C;
    case 0x800CDD60u: goto label_800CDD60;
    case 0x800CDD64u: goto label_800CDD64;
    case 0x800CDD68u: goto label_800CDD68;
    case 0x800CDD6Cu: goto label_800CDD6C;
    case 0x800CDD70u: goto label_800CDD70;
    case 0x800CDD74u: goto label_800CDD74;
    case 0x800CDD78u: goto label_800CDD78;
    case 0x800CDD7Cu: goto label_800CDD7C;
    case 0x800CDD80u: goto label_800CDD80;
    case 0x800CDD84u: goto label_800CDD84;
    case 0x800CDD88u: goto label_800CDD88;
    case 0x800CDD8Cu: goto label_800CDD8C;
    case 0x800CDD90u: goto label_800CDD90;
    case 0x800CDD94u: goto label_800CDD94;
    case 0x800CDD98u: goto label_800CDD98;
    case 0x800CDD9Cu: goto label_800CDD9C;
    case 0x800CDDA0u: goto label_800CDDA0;
    case 0x800CDDA4u: goto label_800CDDA4;
    case 0x800CDDA8u: goto label_800CDDA8;
    case 0x800CDDACu: goto label_800CDDAC;
    case 0x800CDDB0u: goto label_800CDDB0;
    case 0x800CDDB4u: goto label_800CDDB4;
    case 0x800CDDB8u: goto label_800CDDB8;
    case 0x800CDDBCu: goto label_800CDDBC;
    case 0x800CDDC0u: goto label_800CDDC0;
    case 0x800CDDC4u: goto label_800CDDC4;
    case 0x800CDDC8u: goto label_800CDDC8;
    case 0x800CDDCCu: goto label_800CDDCC;
    case 0x800CDDD0u: goto label_800CDDD0;
    case 0x800CDDD4u: goto label_800CDDD4;
    case 0x800CDDD8u: goto label_800CDDD8;
    case 0x800CDDDCu: goto label_800CDDDC;
    case 0x800CDDE0u: goto label_800CDDE0;
    case 0x800CDDE4u: goto label_800CDDE4;
    case 0x800CDDE8u: goto label_800CDDE8;
    case 0x800CDDECu: goto label_800CDDEC;
    case 0x800CDDF0u: goto label_800CDDF0;
    case 0x800CDDF4u: goto label_800CDDF4;
    case 0x800CDDF8u: goto label_800CDDF8;
    case 0x800CDDFCu: goto label_800CDDFC;
    case 0x800CDE00u: goto label_800CDE00;
    case 0x800CDE04u: goto label_800CDE04;
    case 0x800CDE08u: goto label_800CDE08;
    case 0x800CDE0Cu: goto label_800CDE0C;
    case 0x800CDE10u: goto label_800CDE10;
    case 0x800CDE14u: goto label_800CDE14;
    case 0x800CDE18u: goto label_800CDE18;
    case 0x800CDE1Cu: goto label_800CDE1C;
    case 0x800CDE20u: goto label_800CDE20;
    case 0x800CDE24u: goto label_800CDE24;
    case 0x800CDE28u: goto label_800CDE28;
    case 0x800CDE2Cu: goto label_800CDE2C;
    case 0x800CDE30u: goto label_800CDE30;
    case 0x800CDE34u: goto label_800CDE34;
    case 0x800CDE38u: goto label_800CDE38;
    case 0x800CDE3Cu: goto label_800CDE3C;
    case 0x800CDE40u: goto label_800CDE40;
    case 0x800CDE44u: goto label_800CDE44;
    case 0x800CDE48u: goto label_800CDE48;
    case 0x800CDE4Cu: goto label_800CDE4C;
    case 0x800CDE50u: goto label_800CDE50;
    case 0x800CDE54u: goto label_800CDE54;
    case 0x800CDE58u: goto label_800CDE58;
    case 0x800CDE5Cu: goto label_800CDE5C;
    case 0x800CDE60u: goto label_800CDE60;
    case 0x800CDE64u: goto label_800CDE64;
    case 0x800CDE68u: goto label_800CDE68;
    case 0x800CDE6Cu: goto label_800CDE6C;
    case 0x800CDE70u: goto label_800CDE70;
    case 0x800CDE74u: goto label_800CDE74;
    case 0x800CDE78u: goto label_800CDE78;
    case 0x800CDE7Cu: goto label_800CDE7C;
    case 0x800CDE80u: goto label_800CDE80;
    case 0x800CDE84u: goto label_800CDE84;
    case 0x800CDE88u: goto label_800CDE88;
    case 0x800CDE8Cu: goto label_800CDE8C;
    case 0x800CDE90u: goto label_800CDE90;
    case 0x800CDE94u: goto label_800CDE94;
    case 0x800CDE98u: goto label_800CDE98;
    case 0x800CDE9Cu: goto label_800CDE9C;
    case 0x800CDEA0u: goto label_800CDEA0;
    case 0x800CDEA4u: goto label_800CDEA4;
    case 0x800CDEA8u: goto label_800CDEA8;
    case 0x800CDEACu: goto label_800CDEAC;
    case 0x800CDEB0u: goto label_800CDEB0;
    case 0x800CDEB4u: goto label_800CDEB4;
    case 0x800CDEB8u: goto label_800CDEB8;
    case 0x800CDEBCu: goto label_800CDEBC;
    case 0x800CDEC0u: goto label_800CDEC0;
    case 0x800CDEC4u: goto label_800CDEC4;
    case 0x800CDEC8u: goto label_800CDEC8;
    case 0x800CDECCu: goto label_800CDECC;
    case 0x800CDED0u: goto label_800CDED0;
    case 0x800CDED4u: goto label_800CDED4;
    case 0x800CDED8u: goto label_800CDED8;
    case 0x800CDEDCu: goto label_800CDEDC;
    case 0x800CDEE0u: goto label_800CDEE0;
    case 0x800CDEE4u: goto label_800CDEE4;
    case 0x800CDEE8u: goto label_800CDEE8;
    case 0x800CDEECu: goto label_800CDEEC;
    case 0x800CDEF0u: goto label_800CDEF0;
    case 0x800CDEF4u: goto label_800CDEF4;
    case 0x800CDEF8u: goto label_800CDEF8;
    case 0x800CDEFCu: goto label_800CDEFC;
    case 0x800CDF00u: goto label_800CDF00;
    case 0x800CDF04u: goto label_800CDF04;
    case 0x800CDF08u: goto label_800CDF08;
    case 0x800CDF0Cu: goto label_800CDF0C;
    case 0x800CDF10u: goto label_800CDF10;
    case 0x800CDF14u: goto label_800CDF14;
    case 0x800CDF18u: goto label_800CDF18;
    case 0x800CDF1Cu: goto label_800CDF1C;
    case 0x800CDF20u: goto label_800CDF20;
    case 0x800CDF24u: goto label_800CDF24;
    case 0x800CDF28u: goto label_800CDF28;
    case 0x800CDF2Cu: goto label_800CDF2C;
    case 0x800CDF30u: goto label_800CDF30;
    case 0x800CDF34u: goto label_800CDF34;
    case 0x800CDF38u: goto label_800CDF38;
    case 0x800CDF3Cu: goto label_800CDF3C;
    case 0x800CDF40u: goto label_800CDF40;
    case 0x800CDF44u: goto label_800CDF44;
    case 0x800CDF48u: goto label_800CDF48;
    case 0x800CDF4Cu: goto label_800CDF4C;
    case 0x800CDF50u: goto label_800CDF50;
    case 0x800CDF54u: goto label_800CDF54;
    case 0x800CDF58u: goto label_800CDF58;
    case 0x800CDF5Cu: goto label_800CDF5C;
    case 0x800CDF60u: goto label_800CDF60;
    case 0x800CDF64u: goto label_800CDF64;
    case 0x800CDF68u: goto label_800CDF68;
    case 0x800CDF6Cu: goto label_800CDF6C;
    case 0x800CDF70u: goto label_800CDF70;
    case 0x800CDF74u: goto label_800CDF74;
    case 0x800CDF78u: goto label_800CDF78;
    case 0x800CDF7Cu: goto label_800CDF7C;
    case 0x800CDF80u: goto label_800CDF80;
    case 0x800CDF84u: goto label_800CDF84;
    case 0x800CDF88u: goto label_800CDF88;
    case 0x800CDF8Cu: goto label_800CDF8C;
    case 0x800CDF90u: goto label_800CDF90;
    case 0x800CDF94u: goto label_800CDF94;
    case 0x800CDF98u: goto label_800CDF98;
    case 0x800CDF9Cu: goto label_800CDF9C;
    case 0x800CDFA0u: goto label_800CDFA0;
    case 0x800CDFA4u: goto label_800CDFA4;
    case 0x800CDFA8u: goto label_800CDFA8;
    case 0x800CDFACu: goto label_800CDFAC;
    case 0x800CDFB0u: goto label_800CDFB0;
    case 0x800CDFB4u: goto label_800CDFB4;
    case 0x800CDFB8u: goto label_800CDFB8;
    case 0x800CDFBCu: goto label_800CDFBC;
    case 0x800CDFC0u: goto label_800CDFC0;
    case 0x800CDFC4u: goto label_800CDFC4;
    case 0x800CDFC8u: goto label_800CDFC8;
    case 0x800CDFCCu: goto label_800CDFCC;
    case 0x800CDFD0u: goto label_800CDFD0;
    case 0x800CDFD4u: goto label_800CDFD4;
    case 0x800CDFD8u: goto label_800CDFD8;
    case 0x800CDFDCu: goto label_800CDFDC;
    case 0x800CDFE0u: goto label_800CDFE0;
    case 0x800CDFE4u: goto label_800CDFE4;
    case 0x800CDFE8u: goto label_800CDFE8;
    case 0x800CDFECu: goto label_800CDFEC;
    case 0x800CDFF0u: goto label_800CDFF0;
    case 0x800CDFF4u: goto label_800CDFF4;
    case 0x800CDFF8u: goto label_800CDFF8;
    case 0x800CDFFCu: goto label_800CDFFC;
    case 0x800CE000u: goto label_800CE000;
    case 0x800CE004u: goto label_800CE004;
    case 0x800CE008u: goto label_800CE008;
    case 0x800CE00Cu: goto label_800CE00C;
    case 0x800CE010u: goto label_800CE010;
    case 0x800CE014u: goto label_800CE014;
    case 0x800CE018u: goto label_800CE018;
    case 0x800CE01Cu: goto label_800CE01C;
    case 0x800CE020u: goto label_800CE020;
    case 0x800CE024u: goto label_800CE024;
    case 0x800CE028u: goto label_800CE028;
    case 0x800CE02Cu: goto label_800CE02C;
    case 0x800CE030u: goto label_800CE030;
    case 0x800CE034u: goto label_800CE034;
    case 0x800CE038u: goto label_800CE038;
    case 0x800CE03Cu: goto label_800CE03C;
    case 0x800CE040u: goto label_800CE040;
    case 0x800CE044u: goto label_800CE044;
    case 0x800CE048u: goto label_800CE048;
    case 0x800CE04Cu: goto label_800CE04C;
    case 0x800CE050u: goto label_800CE050;
    case 0x800CE054u: goto label_800CE054;
    case 0x800CE058u: goto label_800CE058;
    case 0x800CE05Cu: goto label_800CE05C;
    case 0x800CE060u: goto label_800CE060;
    case 0x800CE064u: goto label_800CE064;
    case 0x800CE068u: goto label_800CE068;
    case 0x800CE06Cu: goto label_800CE06C;
    case 0x800CE070u: goto label_800CE070;
    case 0x800CE074u: goto label_800CE074;
    case 0x800CE078u: goto label_800CE078;
    case 0x800CE07Cu: goto label_800CE07C;
    case 0x800CE080u: goto label_800CE080;
    case 0x800CE084u: goto label_800CE084;
    case 0x800CE088u: goto label_800CE088;
    case 0x800CE08Cu: goto label_800CE08C;
    case 0x800CE090u: goto label_800CE090;
    case 0x800CE094u: goto label_800CE094;
    case 0x800CE098u: goto label_800CE098;
    case 0x800CE09Cu: goto label_800CE09C;
    case 0x800CE0A0u: goto label_800CE0A0;
    case 0x800CE0A4u: goto label_800CE0A4;
    case 0x800CE0A8u: goto label_800CE0A8;
    case 0x800CE0ACu: goto label_800CE0AC;
    case 0x800CE0B0u: goto label_800CE0B0;
    case 0x800CE0B4u: goto label_800CE0B4;
    case 0x800CE0B8u: goto label_800CE0B8;
    case 0x800CE0BCu: goto label_800CE0BC;
    case 0x800CE0C0u: goto label_800CE0C0;
    case 0x800CE0C4u: goto label_800CE0C4;
    case 0x800CE0C8u: goto label_800CE0C8;
    case 0x800CE0CCu: goto label_800CE0CC;
    case 0x800CE0D0u: goto label_800CE0D0;
    case 0x800CE0D4u: goto label_800CE0D4;
    case 0x800CE0D8u: goto label_800CE0D8;
    case 0x800CE0DCu: goto label_800CE0DC;
    case 0x800CE0E0u: goto label_800CE0E0;
    case 0x800CE0E4u: goto label_800CE0E4;
    case 0x800CE0E8u: goto label_800CE0E8;
    case 0x800CE0ECu: goto label_800CE0EC;
    case 0x800CE0F0u: goto label_800CE0F0;
    case 0x800CE0F4u: goto label_800CE0F4;
    case 0x800CE0F8u: goto label_800CE0F8;
    case 0x800CE0FCu: goto label_800CE0FC;
    case 0x800CE100u: goto label_800CE100;
    case 0x800CE104u: goto label_800CE104;
    case 0x800CE108u: goto label_800CE108;
    case 0x800CE10Cu: goto label_800CE10C;
    case 0x800CE110u: goto label_800CE110;
    case 0x800CE114u: goto label_800CE114;
    case 0x800CE118u: goto label_800CE118;
    case 0x800CE11Cu: goto label_800CE11C;
    case 0x800CE120u: goto label_800CE120;
    case 0x800CE124u: goto label_800CE124;
    case 0x800CE128u: goto label_800CE128;
    case 0x800CE12Cu: goto label_800CE12C;
    case 0x800CE130u: goto label_800CE130;
    case 0x800CE134u: goto label_800CE134;
    case 0x800CE138u: goto label_800CE138;
    case 0x800CE13Cu: goto label_800CE13C;
    case 0x800CE140u: goto label_800CE140;
    case 0x800CE144u: goto label_800CE144;
    case 0x800CE148u: goto label_800CE148;
    case 0x800CE14Cu: goto label_800CE14C;
    case 0x800CE150u: goto label_800CE150;
    case 0x800CE154u: goto label_800CE154;
    case 0x800CE158u: goto label_800CE158;
    case 0x800CE15Cu: goto label_800CE15C;
    case 0x800CE160u: goto label_800CE160;
    case 0x800CE164u: goto label_800CE164;
    case 0x800CE168u: goto label_800CE168;
    case 0x800CE16Cu: goto label_800CE16C;
    case 0x800CE170u: goto label_800CE170;
    case 0x800CE174u: goto label_800CE174;
    case 0x800CE178u: goto label_800CE178;
    case 0x800CE17Cu: goto label_800CE17C;
    case 0x800CE180u: goto label_800CE180;
    case 0x800CE184u: goto label_800CE184;
    case 0x800CE188u: goto label_800CE188;
    case 0x800CE18Cu: goto label_800CE18C;
    case 0x800CE190u: goto label_800CE190;
    case 0x800CE194u: goto label_800CE194;
    case 0x800CE198u: goto label_800CE198;
    case 0x800CE19Cu: goto label_800CE19C;
    case 0x800CE1A0u: goto label_800CE1A0;
    case 0x800CE1A4u: goto label_800CE1A4;
    case 0x800CE1A8u: goto label_800CE1A8;
    case 0x800CE1ACu: goto label_800CE1AC;
    case 0x800CE1B0u: goto label_800CE1B0;
    case 0x800CE1B4u: goto label_800CE1B4;
    case 0x800CE1B8u: goto label_800CE1B8;
    case 0x800CE1BCu: goto label_800CE1BC;
    case 0x800CE1C0u: goto label_800CE1C0;
    case 0x800CE1C4u: goto label_800CE1C4;
    case 0x800CE1C8u: goto label_800CE1C8;
    case 0x800CE1CCu: goto label_800CE1CC;
    case 0x800CE1D0u: goto label_800CE1D0;
    case 0x800CE1D4u: goto label_800CE1D4;
    case 0x800CE1D8u: goto label_800CE1D8;
    case 0x800CE1DCu: goto label_800CE1DC;
    case 0x800CE1E0u: goto label_800CE1E0;
    case 0x800CE1E4u: goto label_800CE1E4;
    case 0x800CE1E8u: goto label_800CE1E8;
    case 0x800CE1ECu: goto label_800CE1EC;
    case 0x800CE1F0u: goto label_800CE1F0;
    case 0x800CE1F4u: goto label_800CE1F4;
    case 0x800CE1F8u: goto label_800CE1F8;
    case 0x800CE1FCu: goto label_800CE1FC;
    case 0x800CE200u: goto label_800CE200;
    case 0x800CE204u: goto label_800CE204;
    case 0x800CE208u: goto label_800CE208;
    case 0x800CE20Cu: goto label_800CE20C;
    case 0x800CE210u: goto label_800CE210;
    case 0x800CE214u: goto label_800CE214;
    case 0x800CE218u: goto label_800CE218;
    case 0x800CE21Cu: goto label_800CE21C;
    case 0x800CE220u: goto label_800CE220;
    case 0x800CE224u: goto label_800CE224;
    case 0x800CE228u: goto label_800CE228;
    case 0x800CE22Cu: goto label_800CE22C;
    case 0x800CE230u: goto label_800CE230;
    case 0x800CE234u: goto label_800CE234;
    case 0x800CE238u: goto label_800CE238;
    case 0x800CE23Cu: goto label_800CE23C;
    case 0x800CE240u: goto label_800CE240;
    case 0x800CE244u: goto label_800CE244;
    case 0x800CE248u: goto label_800CE248;
    case 0x800CE24Cu: goto label_800CE24C;
    case 0x800CE250u: goto label_800CE250;
    case 0x800CE254u: goto label_800CE254;
    case 0x800CE258u: goto label_800CE258;
    case 0x800CE25Cu: goto label_800CE25C;
    case 0x800CE260u: goto label_800CE260;
    case 0x800CE264u: goto label_800CE264;
    case 0x800CE268u: goto label_800CE268;
    case 0x800CE26Cu: goto label_800CE26C;
    case 0x800CE270u: goto label_800CE270;
    case 0x800CE274u: goto label_800CE274;
    case 0x800CE278u: goto label_800CE278;
    case 0x800CE27Cu: goto label_800CE27C;
    case 0x800CE280u: goto label_800CE280;
    case 0x800CE284u: goto label_800CE284;
    case 0x800CE288u: goto label_800CE288;
    case 0x800CE28Cu: goto label_800CE28C;
    case 0x800CE290u: goto label_800CE290;
    case 0x800CE294u: goto label_800CE294;
    case 0x800CE298u: goto label_800CE298;
    case 0x800CE29Cu: goto label_800CE29C;
    case 0x800CE2A0u: goto label_800CE2A0;
    case 0x800CE2A4u: goto label_800CE2A4;
    case 0x800CE2A8u: goto label_800CE2A8;
    case 0x800CE2ACu: goto label_800CE2AC;
    case 0x800CE2B0u: goto label_800CE2B0;
    case 0x800CE2B4u: goto label_800CE2B4;
    case 0x800CE2B8u: goto label_800CE2B8;
    case 0x800CE2BCu: goto label_800CE2BC;
    case 0x800CE2C0u: goto label_800CE2C0;
    case 0x800CE2C4u: goto label_800CE2C4;
    case 0x800CE2C8u: goto label_800CE2C8;
    case 0x800CE2CCu: goto label_800CE2CC;
    case 0x800CE2D0u: goto label_800CE2D0;
    case 0x800CE2D4u: goto label_800CE2D4;
    case 0x800CE2D8u: goto label_800CE2D8;
    case 0x800CE2DCu: goto label_800CE2DC;
    case 0x800CE2E0u: goto label_800CE2E0;
    case 0x800CE2E4u: goto label_800CE2E4;
    case 0x800CE2E8u: goto label_800CE2E8;
    case 0x800CE2ECu: goto label_800CE2EC;
    case 0x800CE2F0u: goto label_800CE2F0;
    case 0x800CE2F4u: goto label_800CE2F4;
    case 0x800CE2F8u: goto label_800CE2F8;
    case 0x800CE2FCu: goto label_800CE2FC;
    case 0x800CE300u: goto label_800CE300;
    case 0x800CE304u: goto label_800CE304;
    case 0x800CE308u: goto label_800CE308;
    case 0x800CE30Cu: goto label_800CE30C;
    case 0x800CE310u: goto label_800CE310;
    case 0x800CE314u: goto label_800CE314;
    case 0x800CE318u: goto label_800CE318;
    case 0x800CE31Cu: goto label_800CE31C;
    case 0x800CE320u: goto label_800CE320;
    case 0x800CE324u: goto label_800CE324;
    case 0x800CE328u: goto label_800CE328;
    case 0x800CE32Cu: goto label_800CE32C;
    case 0x800CE330u: goto label_800CE330;
    case 0x800CE334u: goto label_800CE334;
    case 0x800CE338u: goto label_800CE338;
    case 0x800CE33Cu: goto label_800CE33C;
    case 0x800CE340u: goto label_800CE340;
    case 0x800CE344u: goto label_800CE344;
    case 0x800CE348u: goto label_800CE348;
    case 0x800CE34Cu: goto label_800CE34C;
    case 0x800CE350u: goto label_800CE350;
    case 0x800CE354u: goto label_800CE354;
    case 0x800CE358u: goto label_800CE358;
    case 0x800CE35Cu: goto label_800CE35C;
    case 0x800CE360u: goto label_800CE360;
    case 0x800CE364u: goto label_800CE364;
    case 0x800CE368u: goto label_800CE368;
    case 0x800CE36Cu: goto label_800CE36C;
    case 0x800CE370u: goto label_800CE370;
    case 0x800CE374u: goto label_800CE374;
    case 0x800CE378u: goto label_800CE378;
    case 0x800CE37Cu: goto label_800CE37C;
    case 0x800CE380u: goto label_800CE380;
    case 0x800CE384u: goto label_800CE384;
    case 0x800CE388u: goto label_800CE388;
    case 0x800CE38Cu: goto label_800CE38C;
    case 0x800CE390u: goto label_800CE390;
    case 0x800CE394u: goto label_800CE394;
    case 0x800CE398u: goto label_800CE398;
    case 0x800CE39Cu: goto label_800CE39C;
    case 0x800CE3A0u: goto label_800CE3A0;
    case 0x800CE3A4u: goto label_800CE3A4;
    case 0x800CE3A8u: goto label_800CE3A8;
    case 0x800CE3ACu: goto label_800CE3AC;
    case 0x800CE3B0u: goto label_800CE3B0;
    case 0x800CE3B4u: goto label_800CE3B4;
    case 0x800CE3B8u: goto label_800CE3B8;
    case 0x800CE3BCu: goto label_800CE3BC;
    case 0x800CE3C0u: goto label_800CE3C0;
    case 0x800CE3C4u: goto label_800CE3C4;
    case 0x800CE3C8u: goto label_800CE3C8;
    case 0x800CE3CCu: goto label_800CE3CC;
    case 0x800CE3D0u: goto label_800CE3D0;
    case 0x800CE3D4u: goto label_800CE3D4;
    case 0x800CE3D8u: goto label_800CE3D8;
    case 0x800CE3DCu: goto label_800CE3DC;
    case 0x800CE3E0u: goto label_800CE3E0;
    case 0x800CE3E4u: goto label_800CE3E4;
    case 0x800CE3E8u: goto label_800CE3E8;
    case 0x800CE3ECu: goto label_800CE3EC;
    case 0x800CE3F0u: goto label_800CE3F0;
    case 0x800CE3F4u: goto label_800CE3F4;
    case 0x800CE3F8u: goto label_800CE3F8;
    case 0x800CE3FCu: goto label_800CE3FC;
    case 0x800CE400u: goto label_800CE400;
    case 0x800CE404u: goto label_800CE404;
    case 0x800CE408u: goto label_800CE408;
    case 0x800CE40Cu: goto label_800CE40C;
    case 0x800CE410u: goto label_800CE410;
    case 0x800CE414u: goto label_800CE414;
    case 0x800CE418u: goto label_800CE418;
    case 0x800CE41Cu: goto label_800CE41C;
    case 0x800CE420u: goto label_800CE420;
    case 0x800CE424u: goto label_800CE424;
    case 0x800CE428u: goto label_800CE428;
    case 0x800CE42Cu: goto label_800CE42C;
    case 0x800CE430u: goto label_800CE430;
    case 0x800CE434u: goto label_800CE434;
    case 0x800CE438u: goto label_800CE438;
    case 0x800CE43Cu: goto label_800CE43C;
    case 0x800CE440u: goto label_800CE440;
    case 0x800CE444u: goto label_800CE444;
    case 0x800CE448u: goto label_800CE448;
    case 0x800CE44Cu: goto label_800CE44C;
    case 0x800CE450u: goto label_800CE450;
    case 0x800CE454u: goto label_800CE454;
    case 0x800CE458u: goto label_800CE458;
    case 0x800CE45Cu: goto label_800CE45C;
    case 0x800CE460u: goto label_800CE460;
    case 0x800CE464u: goto label_800CE464;
    case 0x800CE468u: goto label_800CE468;
    case 0x800CE46Cu: goto label_800CE46C;
    case 0x800CE470u: goto label_800CE470;
    case 0x800CE474u: goto label_800CE474;
    case 0x800CE478u: goto label_800CE478;
    case 0x800CE47Cu: goto label_800CE47C;
    case 0x800CE480u: goto label_800CE480;
    case 0x800CE484u: goto label_800CE484;
    case 0x800CE488u: goto label_800CE488;
    case 0x800CE48Cu: goto label_800CE48C;
    case 0x800CE490u: goto label_800CE490;
    case 0x800CE494u: goto label_800CE494;
    case 0x800CE498u: goto label_800CE498;
    case 0x800CE49Cu: goto label_800CE49C;
    case 0x800CE4A0u: goto label_800CE4A0;
    case 0x800CE4A4u: goto label_800CE4A4;
    case 0x800CE4A8u: goto label_800CE4A8;
    case 0x800CE4ACu: goto label_800CE4AC;
    case 0x800CE4B0u: goto label_800CE4B0;
    case 0x800CE4B4u: goto label_800CE4B4;
    case 0x800CE4B8u: goto label_800CE4B8;
    case 0x800CE4BCu: goto label_800CE4BC;
    case 0x800CE4C0u: goto label_800CE4C0;
    case 0x800CE4C4u: goto label_800CE4C4;
    case 0x800CE4C8u: goto label_800CE4C8;
    case 0x800CE4CCu: goto label_800CE4CC;
    case 0x800CE4D0u: goto label_800CE4D0;
    case 0x800CE4D4u: goto label_800CE4D4;
    case 0x800CE4D8u: goto label_800CE4D8;
    case 0x800CE4DCu: goto label_800CE4DC;
    case 0x800CE4E0u: goto label_800CE4E0;
    case 0x800CE4E4u: goto label_800CE4E4;
    case 0x800CE4E8u: goto label_800CE4E8;
    case 0x800CE4ECu: goto label_800CE4EC;
    case 0x800CE4F0u: goto label_800CE4F0;
    case 0x800CE4F4u: goto label_800CE4F4;
    case 0x800CE4F8u: goto label_800CE4F8;
    case 0x800CE4FCu: goto label_800CE4FC;
    case 0x800CE500u: goto label_800CE500;
    case 0x800CE504u: goto label_800CE504;
    case 0x800CE508u: goto label_800CE508;
    case 0x800CE50Cu: goto label_800CE50C;
    case 0x800CE510u: goto label_800CE510;
    case 0x800CE514u: goto label_800CE514;
    case 0x800CE518u: goto label_800CE518;
    case 0x800CE51Cu: goto label_800CE51C;
    case 0x800CE520u: goto label_800CE520;
    case 0x800CE524u: goto label_800CE524;
    case 0x800CE528u: goto label_800CE528;
    case 0x800CE52Cu: goto label_800CE52C;
    case 0x800CE530u: goto label_800CE530;
    case 0x800CE534u: goto label_800CE534;
    case 0x800CE538u: goto label_800CE538;
    case 0x800CE53Cu: goto label_800CE53C;
    case 0x800CE540u: goto label_800CE540;
    case 0x800CE544u: goto label_800CE544;
    case 0x800CE548u: goto label_800CE548;
    case 0x800CE54Cu: goto label_800CE54C;
    case 0x800CE550u: goto label_800CE550;
    case 0x800CE554u: goto label_800CE554;
    case 0x800CE558u: goto label_800CE558;
    case 0x800CE55Cu: goto label_800CE55C;
    case 0x800CE560u: goto label_800CE560;
    case 0x800CE564u: goto label_800CE564;
    case 0x800CE568u: goto label_800CE568;
    case 0x800CE56Cu: goto label_800CE56C;
    case 0x800CE570u: goto label_800CE570;
    case 0x800CE574u: goto label_800CE574;
    case 0x800CE578u: goto label_800CE578;
    case 0x800CE57Cu: goto label_800CE57C;
    case 0x800CE580u: goto label_800CE580;
    case 0x800CE584u: goto label_800CE584;
    case 0x800CE588u: goto label_800CE588;
    case 0x800CE58Cu: goto label_800CE58C;
    case 0x800CE590u: goto label_800CE590;
    case 0x800CE594u: goto label_800CE594;
    case 0x800CE598u: goto label_800CE598;
    case 0x800CE59Cu: goto label_800CE59C;
    case 0x800CE5A0u: goto label_800CE5A0;
    case 0x800CE5A4u: goto label_800CE5A4;
    case 0x800CE5A8u: goto label_800CE5A8;
    case 0x800CE5ACu: goto label_800CE5AC;
    case 0x800CE5B0u: goto label_800CE5B0;
    case 0x800CE5B4u: goto label_800CE5B4;
    case 0x800CE5B8u: goto label_800CE5B8;
    case 0x800CE5BCu: goto label_800CE5BC;
    case 0x800CE5C0u: goto label_800CE5C0;
    case 0x800CE5C4u: goto label_800CE5C4;
    case 0x800CE5C8u: goto label_800CE5C8;
    case 0x800CE5CCu: goto label_800CE5CC;
    case 0x800CE5D0u: goto label_800CE5D0;
    case 0x800CE5D4u: goto label_800CE5D4;
    case 0x800CE5D8u: goto label_800CE5D8;
    case 0x800CE5DCu: goto label_800CE5DC;
    case 0x800CE5E0u: goto label_800CE5E0;
    case 0x800CE5E4u: goto label_800CE5E4;
    case 0x800CE5E8u: goto label_800CE5E8;
    case 0x800CE5ECu: goto label_800CE5EC;
    case 0x800CE5F0u: goto label_800CE5F0;
    case 0x800CE5F4u: goto label_800CE5F4;
    case 0x800CE5F8u: goto label_800CE5F8;
    case 0x800CE5FCu: goto label_800CE5FC;
    case 0x800CE600u: goto label_800CE600;
    case 0x800CE604u: goto label_800CE604;
    case 0x800CE608u: goto label_800CE608;
    case 0x800CE60Cu: goto label_800CE60C;
    case 0x800CE610u: goto label_800CE610;
    case 0x800CE614u: goto label_800CE614;
    case 0x800CE618u: goto label_800CE618;
    case 0x800CE61Cu: goto label_800CE61C;
    case 0x800CE620u: goto label_800CE620;
    case 0x800CE624u: goto label_800CE624;
    case 0x800CE628u: goto label_800CE628;
    case 0x800CE62Cu: goto label_800CE62C;
    case 0x800CE630u: goto label_800CE630;
    case 0x800CE634u: goto label_800CE634;
    case 0x800CE638u: goto label_800CE638;
    case 0x800CE63Cu: goto label_800CE63C;
    case 0x800CE640u: goto label_800CE640;
    case 0x800CE644u: goto label_800CE644;
    case 0x800CE648u: goto label_800CE648;
    case 0x800CE64Cu: goto label_800CE64C;
    case 0x800CE650u: goto label_800CE650;
    case 0x800CE654u: goto label_800CE654;
    case 0x800CE658u: goto label_800CE658;
    case 0x800CE65Cu: goto label_800CE65C;
    case 0x800CE660u: goto label_800CE660;
    case 0x800CE664u: goto label_800CE664;
    case 0x800CE668u: goto label_800CE668;
    case 0x800CE66Cu: goto label_800CE66C;
    case 0x800CE670u: goto label_800CE670;
    case 0x800CE674u: goto label_800CE674;
    case 0x800CE678u: goto label_800CE678;
    case 0x800CE67Cu: goto label_800CE67C;
    case 0x800CE680u: goto label_800CE680;
    case 0x800CE684u: goto label_800CE684;
    case 0x800CE688u: goto label_800CE688;
    case 0x800CE68Cu: goto label_800CE68C;
    case 0x800CE690u: goto label_800CE690;
    case 0x800CE694u: goto label_800CE694;
    case 0x800CE698u: goto label_800CE698;
    case 0x800CE69Cu: goto label_800CE69C;
    case 0x800CE6A0u: goto label_800CE6A0;
    case 0x800CE6A4u: goto label_800CE6A4;
    case 0x800CE6A8u: goto label_800CE6A8;
    case 0x800CE6ACu: goto label_800CE6AC;
    case 0x800CE6B0u: goto label_800CE6B0;
    case 0x800CE6B4u: goto label_800CE6B4;
    case 0x800CE6B8u: goto label_800CE6B8;
    case 0x800CE6BCu: goto label_800CE6BC;
    case 0x800CE6C0u: goto label_800CE6C0;
    case 0x800CE6C4u: goto label_800CE6C4;
    case 0x800CE6C8u: goto label_800CE6C8;
    case 0x800CE6CCu: goto label_800CE6CC;
    case 0x800CE6D0u: goto label_800CE6D0;
    case 0x800CE6D4u: goto label_800CE6D4;
    case 0x800CE6D8u: goto label_800CE6D8;
    case 0x800CE6DCu: goto label_800CE6DC;
    case 0x800CE6E0u: goto label_800CE6E0;
    case 0x800CE6E4u: goto label_800CE6E4;
    case 0x800CE6E8u: goto label_800CE6E8;
    case 0x800CE6ECu: goto label_800CE6EC;
    case 0x800CE6F0u: goto label_800CE6F0;
    case 0x800CE6F4u: goto label_800CE6F4;
    case 0x800CE6F8u: goto label_800CE6F8;
    case 0x800CE6FCu: goto label_800CE6FC;
    case 0x800CE700u: goto label_800CE700;
    case 0x800CE704u: goto label_800CE704;
    case 0x800CE708u: goto label_800CE708;
    case 0x800CE70Cu: goto label_800CE70C;
    case 0x800CE710u: goto label_800CE710;
    case 0x800CE714u: goto label_800CE714;
    case 0x800CE718u: goto label_800CE718;
    case 0x800CE71Cu: goto label_800CE71C;
    case 0x800CE720u: goto label_800CE720;
    case 0x800CE724u: goto label_800CE724;
    case 0x800CE728u: goto label_800CE728;
    case 0x800CE72Cu: goto label_800CE72C;
    case 0x800CE730u: goto label_800CE730;
    case 0x800CE734u: goto label_800CE734;
    case 0x800CE738u: goto label_800CE738;
    case 0x800CE73Cu: goto label_800CE73C;
    case 0x800CE740u: goto label_800CE740;
    case 0x800CE744u: goto label_800CE744;
    case 0x800CE748u: goto label_800CE748;
    case 0x800CE74Cu: goto label_800CE74C;
    case 0x800CE750u: goto label_800CE750;
    case 0x800CE754u: goto label_800CE754;
    case 0x800CE758u: goto label_800CE758;
    case 0x800CE75Cu: goto label_800CE75C;
    case 0x800CE760u: goto label_800CE760;
    case 0x800CE764u: goto label_800CE764;
    case 0x800CE768u: goto label_800CE768;
    case 0x800CE76Cu: goto label_800CE76C;
    case 0x800CE770u: goto label_800CE770;
    case 0x800CE774u: goto label_800CE774;
    case 0x800CE778u: goto label_800CE778;
    case 0x800CE77Cu: goto label_800CE77C;
    case 0x800CE780u: goto label_800CE780;
    case 0x800CE784u: goto label_800CE784;
    case 0x800CE788u: goto label_800CE788;
    case 0x800CE78Cu: goto label_800CE78C;
    case 0x800CE790u: goto label_800CE790;
    case 0x800CE794u: goto label_800CE794;
    case 0x800CE798u: goto label_800CE798;
    case 0x800CE79Cu: goto label_800CE79C;
    case 0x800CE7A0u: goto label_800CE7A0;
    case 0x800CE7A4u: goto label_800CE7A4;
    case 0x800CE7A8u: goto label_800CE7A8;
    case 0x800CE7ACu: goto label_800CE7AC;
    case 0x800CE7B0u: goto label_800CE7B0;
    case 0x800CE7B4u: goto label_800CE7B4;
    case 0x800CE7B8u: goto label_800CE7B8;
    case 0x800CE7BCu: goto label_800CE7BC;
    case 0x800CE7C0u: goto label_800CE7C0;
    case 0x800CE7C4u: goto label_800CE7C4;
    case 0x800CE7C8u: goto label_800CE7C8;
    case 0x800CE7CCu: goto label_800CE7CC;
    case 0x800CE7D0u: goto label_800CE7D0;
    case 0x800CE7D4u: goto label_800CE7D4;
    case 0x800CE7D8u: goto label_800CE7D8;
    case 0x800CE7DCu: goto label_800CE7DC;
    case 0x800CE7E0u: goto label_800CE7E0;
    case 0x800CE7E4u: goto label_800CE7E4;
    case 0x800CE7E8u: goto label_800CE7E8;
    case 0x800CE7ECu: goto label_800CE7EC;
    case 0x800CE7F0u: goto label_800CE7F0;
    case 0x800CE7F4u: goto label_800CE7F4;
    case 0x800CE7F8u: goto label_800CE7F8;
    case 0x800CE7FCu: goto label_800CE7FC;
    case 0x800CE800u: goto label_800CE800;
    case 0x800CE804u: goto label_800CE804;
    case 0x800CE808u: goto label_800CE808;
    case 0x800CE80Cu: goto label_800CE80C;
    case 0x800CE810u: goto label_800CE810;
    case 0x800CE814u: goto label_800CE814;
    case 0x800CE818u: goto label_800CE818;
    case 0x800CE81Cu: goto label_800CE81C;
    case 0x800CE820u: goto label_800CE820;
    case 0x800CE824u: goto label_800CE824;
    case 0x800CE828u: goto label_800CE828;
    case 0x800CE82Cu: goto label_800CE82C;
    case 0x800CE830u: goto label_800CE830;
    case 0x800CE834u: goto label_800CE834;
    case 0x800CE838u: goto label_800CE838;
    case 0x800CE83Cu: goto label_800CE83C;
    case 0x800CE840u: goto label_800CE840;
    case 0x800CE844u: goto label_800CE844;
    case 0x800CE848u: goto label_800CE848;
    case 0x800CE84Cu: goto label_800CE84C;
    case 0x800CE850u: goto label_800CE850;
    case 0x800CE854u: goto label_800CE854;
    case 0x800CE858u: goto label_800CE858;
    case 0x800CE85Cu: goto label_800CE85C;
    default: return;
    }
label_800CA860:
    ctx->pc = 0x800CA860u;
    ctx->downcount -= 5;
    // 800CA860: lwz     r3, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CA864:
    ctx->pc = 0x800CA864u;
    // 800CA864: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_800CA868:
    ctx->pc = 0x800CA868u;
    // 800CA868: cmpwi   r0, 0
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

label_800CA86C:
    ctx->pc = 0x800CA86Cu;
    // 800CA86C: bc    4, 1, 0x800CA890
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CA890;
        }
    }

label_800CA870:
    ctx->pc = 0x800CA870u;
    ctx->downcount -= 3;
    // 800CA870: lwz     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800CA874:
    // 800CA874: cmplw   r0, r4
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(ctx->gpr[4]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800CA878:
    // 800CA878: bc    4, 2, 0x800CA884
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CA884;
        }
    }

label_800CA87C:
    ctx->downcount -= 2;
    // 800CA87C: or   r3, r5, r5
    {
        ctx->gpr[3] = ctx->gpr[5] | ctx->gpr[5];
    }

label_800CA880:
    ctx->pc = 0x800CA880u;
    // 800CA880: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_800CA860;
        }
    }

label_800CA884:
    ctx->downcount -= 3;
    // 800CA884: addi    r3, r3, 4
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(4);

label_800CA888:
    // 800CA888: addi    r5, r5, 1
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(1);

label_800CA88C:
    // 800CA88C: bc    16, 0, 0x800CA870
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800CA870u;
                return;
            }
            goto label_800CA870;
        }
    }

label_800CA890:
    ctx->pc = 0x800CA890u;
    ctx->downcount -= 2;
    // 800CA890: li      r3, -1
    ctx->gpr[3] = (u32)(s32)(-1);

label_800CA894:
    ctx->pc = 0x800CA894u;
    // 800CA894: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_800CA860;
        }
    }

label_800CA898:
    ctx->pc = 0x800CA898u;
    ctx->downcount -= 4;
    // 800CA898: lwz     r3, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CA89C:
    ctx->pc = 0x800CA89Cu;
    // 800CA89C: rlwinm r0, r4, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 2u) & 0xFFFFFFFCu;
    }

label_800CA8A0:
    ctx->pc = 0x800CA8A0u;
    // 800CA8A0: lwzx    r3, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CA8A4:
    ctx->pc = 0x800CA8A4u;
    // 800CA8A4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_800CA860;
        }
    }

label_800CA8A8:
    ctx->pc = 0x800CA8A8u;
    ctx->downcount -= 9;
    // 800CA8A8: lwz     r0, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800CA8AC:
    ctx->pc = 0x800CA8ACu;
    // 800CA8AC: lwz     r5, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800CA8B0:
    ctx->pc = 0x800CA8B0u;
    // 800CA8B0: rlwinm r0, r0, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_800CA8B4:
    ctx->pc = 0x800CA8B4u;
    // 800CA8B4: stwx    r4, r5, r0
    {
        u32 ea = ctx->gpr[5] + ctx->gpr[0];
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800CA8B8:
    ctx->pc = 0x800CA8B8u;
    // 800CA8B8: lwz     r4, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800CA8BC:
    ctx->pc = 0x800CA8BCu;
    // 800CA8BC: addi    r0, r4, 1
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(1);

label_800CA8C0:
    ctx->pc = 0x800CA8C0u;
    // 800CA8C0: stw     r0, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CA8C4:
    ctx->pc = 0x800CA8C4u;
    // 800CA8C4: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800CA8C8:
    ctx->pc = 0x800CA8C8u;
    // 800CA8C8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_800CA860;
        }
    }

label_800CA8CC:
    ctx->pc = 0x800CA8CCu;
    ctx->downcount -= 3;
    // 800CA8CC: lwz     r8, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_800CA8D0:
    ctx->pc = 0x800CA8D0u;
    // 800CA8D0: lwz     r7, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_800CA8D4:
    ctx->pc = 0x800CA8D4u;
    // 800CA8D4: b       0x800CA8F0
    {
            goto label_800CA8F0;
    }

label_800CA8D8:
    loop_800CA8D8(ctx);
    if (ctx->pc == 0x800CA8F8u) goto label_800CA8F8;
    return;
label_800CA8DC:
    // 800CA8DC: rlwinm r0, r7, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[7], 2u) & 0xFFFFFFFCu;
    }

label_800CA8E0:
    // 800CA8E0: rlwinm r6, r9, 2, 0, 29
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[9], 2u) & 0xFFFFFFFCu;
    }

label_800CA8E4:
    ctx->pc = 0x800CA8E4u;
    // 800CA8E4: lwzx    r6, r8, r6
    {
        u32 ea = ctx->gpr[8] + ctx->gpr[6];
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_800CA8E8:
    // 800CA8E8: or   r7, r9, r9
    {
        ctx->gpr[7] = ctx->gpr[9] | ctx->gpr[9];
    }

label_800CA8EC:
    ctx->pc = 0x800CA8ECu;
    // 800CA8EC: stwx    r6, r8, r0
    {
        u32 ea = ctx->gpr[8] + ctx->gpr[0];
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_800CA8F0:
    ctx->downcount -= 2;
    // 800CA8F0: cmpw    r7, r4
    {
        s32 val_a = (s32)(ctx->gpr[7]);
        s32 val_b = (s32)(ctx->gpr[4]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800CA8F4:
    // 800CA8F4: bc    12, 1, 0x800CA8D8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800CA8D8u;
                return;
            }
            goto label_800CA8D8;
        }
    }

label_800CA8F8:
    ctx->pc = 0x800CA8F8u;
    ctx->downcount -= 7;
    // 800CA8F8: rlwinm r0, r4, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 2u) & 0xFFFFFFFCu;
    }

label_800CA8FC:
    ctx->pc = 0x800CA8FCu;
    // 800CA8FC: stwx    r5, r8, r0
    {
        u32 ea = ctx->gpr[8] + ctx->gpr[0];
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_800CA900:
    ctx->pc = 0x800CA900u;
    // 800CA900: lwz     r4, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800CA904:
    ctx->pc = 0x800CA904u;
    // 800CA904: addi    r0, r4, 1
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(1);

label_800CA908:
    ctx->pc = 0x800CA908u;
    // 800CA908: stw     r0, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CA90C:
    ctx->pc = 0x800CA90Cu;
    // 800CA90C: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800CA910:
    ctx->pc = 0x800CA910u;
    // 800CA910: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_800CA860;
        }
    }

label_800CA914:
    ctx->pc = 0x800CA914u;
    ctx->downcount -= 4;
    // 800CA914: lwz     r6, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_800CA918:
    ctx->pc = 0x800CA918u;
    // 800CA918: rlwinm r0, r4, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 2u) & 0xFFFFFFFCu;
    }

label_800CA91C:
    ctx->pc = 0x800CA91Cu;
    // 800CA91C: lwzx    r7, r6, r0
    {
        u32 ea = ctx->gpr[6] + ctx->gpr[0];
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_800CA920:
    ctx->pc = 0x800CA920u;
    // 800CA920: b       0x800CA93C
    {
            goto label_800CA93C;
    }

label_800CA924:
    loop_800CA924(ctx);
    if (ctx->pc == 0x800CA948u) goto label_800CA948;
    return;
label_800CA928:
    // 800CA928: rlwinm r0, r4, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 2u) & 0xFFFFFFFCu;
    }

label_800CA92C:
    // 800CA92C: rlwinm r4, r8, 2, 0, 29
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[8], 2u) & 0xFFFFFFFCu;
    }

label_800CA930:
    ctx->pc = 0x800CA930u;
    // 800CA930: lwzx    r5, r6, r4
    {
        u32 ea = ctx->gpr[6] + ctx->gpr[4];
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800CA934:
    // 800CA934: or   r4, r8, r8
    {
        ctx->gpr[4] = ctx->gpr[8] | ctx->gpr[8];
    }

label_800CA938:
    ctx->pc = 0x800CA938u;
    // 800CA938: stwx    r5, r6, r0
    {
        u32 ea = ctx->gpr[6] + ctx->gpr[0];
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_800CA93C:
    ctx->pc = 0x800CA93Cu;
    ctx->downcount -= 3;
    // 800CA93C: lwz     r5, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800CA940:
    // 800CA940: cmpw    r5, r4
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

label_800CA944:
    // 800CA944: bc    12, 1, 0x800CA924
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800CA924u;
                return;
            }
            goto label_800CA924;
        }
    }

label_800CA948:
    ctx->pc = 0x800CA948u;
    ctx->downcount -= 4;
    // 800CA948: addi    r0, r5, -1
    ctx->gpr[0] = ctx->gpr[5] + (u32)(s32)(-1);

label_800CA94C:
    ctx->pc = 0x800CA94Cu;
    // 800CA94C: stw     r0, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CA950:
    ctx->pc = 0x800CA950u;
    // 800CA950: or   r3, r7, r7
    {
        ctx->gpr[3] = ctx->gpr[7] | ctx->gpr[7];
    }

label_800CA954:
    ctx->pc = 0x800CA954u;
    // 800CA954: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_800CA860;
        }
    }

label_800CA958:
    ctx->pc = 0x800CA958u;
    ctx->downcount -= 9;
    // 800CA958: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_800CA95C:
    ctx->pc = 0x800CA95Cu;
    // 800CA95C: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_800CA960:
    ctx->pc = 0x800CA960u;
    // 800CA960: rlwinm r5, r5, 2, 0, 29
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 2u) & 0xFFFFFFFCu;
    }

label_800CA964:
    ctx->pc = 0x800CA964u;
    // 800CA964: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CA968:
    ctx->pc = 0x800CA968u;
    // 800CA968: stw     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_800CA96C:
    ctx->pc = 0x800CA96Cu;
    // 800CA96C: or   r31, r4, r4
    {
        ctx->gpr[31] = ctx->gpr[4] | ctx->gpr[4];
    }

label_800CA970:
    ctx->pc = 0x800CA970u;
    // 800CA970: lwz     r4, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800CA974:
    ctx->pc = 0x800CA974u;
    // 800CA974: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_800CA978:
    ctx->pc = 0x800CA978u;
    // 800CA978: bl      0x8000551C
    {
            ctx->lr = 0x800CA97Cu;
            ctx->pc = 0x8000551Cu;
            return;
    }

label_800CA97C:
    ctx->pc = 0x800CA97Cu;
    ctx->downcount -= 7;
    // 800CA97C: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800CA980:
    ctx->pc = 0x800CA980u;
    // 800CA980: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_800CA984:
    ctx->pc = 0x800CA984u;
    // 800CA984: lwz     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_800CA988:
    ctx->pc = 0x800CA988u;
    // 800CA988: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_800CA98C:
    ctx->pc = 0x800CA98Cu;
    // 800CA98C: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_800CA990:
    ctx->pc = 0x800CA990u;
    // 800CA990: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_800CA860;
        }
    }

label_800CA994:
    ctx->pc = 0x800CA994u;
    ctx->downcount -= 2;
    // 800CA994: cmpwi   r6, 0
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

label_800CA998:
    ctx->pc = 0x800CA998u;
    // 800CA998: bc    4, 2, 0x800CA9A0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CA9A0;
        }
    }

label_800CA99C:
    ctx->pc = 0x800CA99Cu;
    ctx->downcount -= 1;
    // 800CA99C: rlwinm r6, r5, 30, 2, 31
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[5], 30u) & 0x3FFFFFFFu;
    }

label_800CA9A0:
    ctx->pc = 0x800CA9A0u;
    ctx->downcount -= 2;
    // 800CA9A0: cmpwi   r6, 0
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

label_800CA9A4:
    ctx->pc = 0x800CA9A4u;
    // 800CA9A4: bc    12, 2, 0x800CA9B4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CA9B4;
        }
    }

label_800CA9A8:
    ctx->pc = 0x800CA9A8u;
    ctx->downcount -= 3;
    // 800CA9A8: rlwinm r0, r5, 30, 2, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[5], 30u) & 0x3FFFFFFFu;
    }

label_800CA9AC:
    ctx->pc = 0x800CA9ACu;
    // 800CA9AC: cmplw   r6, r0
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

label_800CA9B0:
    ctx->pc = 0x800CA9B0u;
    // 800CA9B0: bc    4, 1, 0x800CA9BC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CA9BC;
        }
    }

label_800CA9B4:
    ctx->pc = 0x800CA9B4u;
    ctx->downcount -= 2;
    // 800CA9B4: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800CA9B8:
    ctx->pc = 0x800CA9B8u;
    // 800CA9B8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_800CA860;
        }
    }

label_800CA9BC:
    ctx->pc = 0x800CA9BCu;
    ctx->downcount -= 6;
    // 800CA9BC: stw     r6, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_800CA9C0:
    ctx->pc = 0x800CA9C0u;
    // 800CA9C0: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CA9C4:
    ctx->pc = 0x800CA9C4u;
    // 800CA9C4: stw     r4, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800CA9C8:
    ctx->pc = 0x800CA9C8u;
    // 800CA9C8: stw     r0, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CA9CC:
    ctx->pc = 0x800CA9CCu;
    // 800CA9CC: or   r3, r6, r6
    {
        ctx->gpr[3] = ctx->gpr[6] | ctx->gpr[6];
    }

label_800CA9D0:
    ctx->pc = 0x800CA9D0u;
    // 800CA9D0: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_800CA860;
        }
    }

label_800CA9D4:
    ctx->pc = 0x800CA9D4u;
    ctx->downcount -= 1;
    // 800CA9D4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_800CA860;
        }
    }

label_800CA9D8:
    ctx->pc = 0x800CA9D8u;
    ctx->downcount -= 55;
    // 800CA9D8: lwz     r8, -4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-4);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_800CA9DC:
    ctx->pc = 0x800CA9DCu;
    // 800CA9DC: addi    r4, r3, -4
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(-4);

label_800CA9E0:
    ctx->pc = 0x800CA9E0u;
    // 800CA9E0: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800CA9E4:
    ctx->pc = 0x800CA9E4u;
    // 800CA9E4: lwz     r5, 16(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(16);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800CA9E8:
    ctx->pc = 0x800CA9E8u;
    // 800CA9E8: lwz     r0, 4(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800CA9EC:
    ctx->pc = 0x800CA9ECu;
    // 800CA9EC: subf   r5, r5, r4
    {
        u32 a = ~ctx->gpr[5];
        u32 b = ctx->gpr[4];
        u32 res = a + b + 1u;
        ctx->gpr[5] = res;
    }

label_800CA9F0:
    ctx->pc = 0x800CA9F0u;
    // 800CA9F0: lwz     r4, 12(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(12);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800CA9F4:
    ctx->pc = 0x800CA9F4u;
    // 800CA9F4: divwu   r7, r5, r0
    {
        u32 divisor = ctx->gpr[0];
        ctx->gpr[7] = divisor == 0 ? 0u : ctx->gpr[5] / divisor;
    }

label_800CA9F8:
    ctx->pc = 0x800CA9F8u;
    // 800CA9F8: rlwinm r0, r7, 29, 3, 28
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[7], 29u) & 0x1FFFFFF8u;
    }

label_800CA9FC:
    ctx->pc = 0x800CA9FCu;
    // 800CA9FC: add   r6, r4, r0
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[6] = res;
    }

label_800CAA00:
    ctx->pc = 0x800CAA00u;
    // 800CAA00: rlwinm r0, r7, 0, 26, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[7], 0u) & 0x0000003Fu;
    }

label_800CAA04:
    ctx->pc = 0x800CAA04u;
    // 800CAA04: lwz     r4, 4(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(4);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800CAA08:
    ctx->pc = 0x800CAA08u;
    // 800CAA08: slw   r0, r3, r0
    {
        u32 sh = ctx->gpr[0] & 0x3Fu;
        ctx->gpr[0] = sh > 31 ? 0u : (ctx->gpr[3] << sh);
    }

label_800CAA0C:
    ctx->pc = 0x800CAA0Cu;
    // 800CAA0C: lwz     r5, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800CAA10:
    ctx->pc = 0x800CAA10u;
    // 800CAA10: and.   r4, r4, r0
    {
        ctx->gpr[4] = ctx->gpr[4] & ctx->gpr[0];
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[4];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_800CAA14:
    ctx->pc = 0x800CAA14u;
    // 800CAA14: bc    12, 2, 0x800CAA34
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CAA34;
        }
    }

label_800CAA18:
    ctx->pc = 0x800CAA18u;
    ctx->downcount -= 7;
    // 800CAA18: lwz     r4, 4(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(4);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800CAA1C:
    ctx->pc = 0x800CAA1Cu;
    // 800CAA1C: nor   r0, r0, r0
    {
        ctx->gpr[0] = ~(ctx->gpr[0] | ctx->gpr[0]);
    }

label_800CAA20:
    ctx->pc = 0x800CAA20u;
    // 800CAA20: srawi r3, r0, 31
    {
        u32 sh = 31u;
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

label_800CAA24:
    ctx->pc = 0x800CAA24u;
    // 800CAA24: and   r0, r4, r0
    {
        ctx->gpr[0] = ctx->gpr[4] & ctx->gpr[0];
    }

label_800CAA28:
    ctx->pc = 0x800CAA28u;
    // 800CAA28: stw     r0, 4(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CAA2C:
    ctx->pc = 0x800CAA2Cu;
    // 800CAA2C: and   r0, r5, r3
    {
        ctx->gpr[0] = ctx->gpr[5] & ctx->gpr[3];
    }

label_800CAA30:
    ctx->pc = 0x800CAA30u;
    // 800CAA30: stw     r0, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CAA34:
    ctx->pc = 0x800CAA34u;
    ctx->downcount -= 3;
    // 800CAA34: lwz     r0, 8(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800CAA38:
    ctx->pc = 0x800CAA38u;
    // 800CAA38: cmplw   r0, r7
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

label_800CAA3C:
    ctx->pc = 0x800CAA3Cu;
    // 800CAA3C: bclr  4, 1
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_800CA860;
        }
    }

label_800CAA40:
    ctx->pc = 0x800CAA40u;
    ctx->downcount -= 2;
    // 800CAA40: stw     r7, 8(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_800CAA44:
    ctx->pc = 0x800CAA44u;
    // 800CAA44: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_800CA860;
        }
    }

label_800CAA48:
    ctx->pc = 0x800CAA48u;
    ctx->downcount -= 8;
    // 800CAA48: lwz     r7, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_800CAA4C:
    ctx->pc = 0x800CAA4Cu;
    // 800CAA4C: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_800CAA50:
    ctx->pc = 0x800CAA50u;
    // 800CAA50: lwz     r6, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_800CAA54:
    ctx->pc = 0x800CAA54u;
    // 800CAA54: subf   r0, r7, r6
    {
        u32 a = ~ctx->gpr[7];
        u32 b = ctx->gpr[6];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_800CAA58:
    ctx->pc = 0x800CAA58u;
    // 800CAA58: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_800CAA5C:
    ctx->pc = 0x800CAA5Cu;
    // 800CAA5C: cmplw   r7, r6
    {
        u32 val_a = (u32)(ctx->gpr[7]);
        u32 val_b = (u32)(ctx->gpr[6]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800CAA60:
    ctx->pc = 0x800CAA60u;
    // 800CAA60: bc    4, 0, 0x800CAAD8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CAAD8;
        }
    }

label_800CAA64:
    ctx->pc = 0x800CAA64u;
    ctx->downcount -= 8;
    // 800CAA64: lwz     r5, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800CAA68:
    // 800CAA68: rlwinm r9, r7, 29, 3, 28
    {
        ctx->gpr[9] = dolrecomp_rotl32(ctx->gpr[7], 29u) & 0x1FFFFFF8u;
    }

label_800CAA6C:
    // 800CAA6C: rlwinm r0, r7, 0, 26, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[7], 0u) & 0x0000003Fu;
    }

label_800CAA70:
    // 800CAA70: add   r5, r5, r9
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[9];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

label_800CAA74:
    ctx->pc = 0x800CAA74u;
    // 800CAA74: lwz     r5, 4(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(4);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800CAA78:
    // 800CAA78: slw   r8, r4, r0
    {
        u32 sh = ctx->gpr[0] & 0x3Fu;
        ctx->gpr[8] = sh > 31 ? 0u : (ctx->gpr[4] << sh);
    }

label_800CAA7C:
    // 800CAA7C: and.   r5, r5, r8
    {
        ctx->gpr[5] = ctx->gpr[5] & ctx->gpr[8];
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[5];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_800CAA80:
    // 800CAA80: bc    4, 2, 0x800CAAD0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CAAD0;
        }
    }

label_800CAA84:
    ctx->pc = 0x800CAA84u;
    ctx->downcount -= 23;
    // 800CAA84: lwz     r4, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800CAA88:
    // 800CAA88: srawi r5, r8, 31
    {
        u32 sh = 31u;
        u32 value = ctx->gpr[8];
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

label_800CAA8C:
    ctx->pc = 0x800CAA8Cu;
    // 800CAA8C: lwz     r6, 16(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(16);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_800CAA90:
    // 800CAA90: addi    r0, r7, 1
    ctx->gpr[0] = ctx->gpr[7] + (u32)(s32)(1);

label_800CAA94:
    // 800CAA94: mullw   r4, r7, r4
    {
        s64 product = (s64)(s32)ctx->gpr[7] * (s64)(s32)ctx->gpr[4];
        ctx->gpr[4] = (u32)product;
    }

label_800CAA98:
    // 800CAA98: add   r10, r6, r4
    {
        u32 a = ctx->gpr[6];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[10] = res;
    }

label_800CAA9C:
    ctx->pc = 0x800CAA9Cu;
    // 800CAA9C: stw     r3, 0(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800CAAA0:
    ctx->pc = 0x800CAAA0u;
    // 800CAAA0: lwz     r4, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800CAAA4:
    // 800CAAA4: add   r7, r4, r9
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[9];
        u32 res = a + b;
        ctx->gpr[7] = res;
    }

label_800CAAA8:
    // 800CAAA8: add   r4, r4, r9
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[9];
        u32 res = a + b;
        ctx->gpr[4] = res;
    }

label_800CAAAC:
    ctx->pc = 0x800CAAACu;
    // 800CAAAC: lwz     r6, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_800CAAB0:
    ctx->pc = 0x800CAAB0u;
    // 800CAAB0: lwz     r7, 4(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(4);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_800CAAB4:
    // 800CAAB4: or   r5, r6, r5
    {
        ctx->gpr[5] = ctx->gpr[6] | ctx->gpr[5];
    }

label_800CAAB8:
    // 800CAAB8: or   r6, r7, r8
    {
        ctx->gpr[6] = ctx->gpr[7] | ctx->gpr[8];
    }

label_800CAABC:
    ctx->pc = 0x800CAABCu;
    // 800CAABC: stw     r6, 4(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_800CAAC0:
    ctx->pc = 0x800CAAC0u;
    // 800CAAC0: stw     r5, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_800CAAC4:
    ctx->pc = 0x800CAAC4u;
    // 800CAAC4: stw     r0, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CAAC8:
    // 800CAAC8: addi    r3, r10, 4
    ctx->gpr[3] = ctx->gpr[10] + (u32)(s32)(4);

label_800CAACC:
    ctx->pc = 0x800CAACCu;
    // 800CAACC: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_800CA860;
        }
    }

label_800CAAD0:
    ctx->downcount -= 2;
    // 800CAAD0: addi    r7, r7, 1
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(1);

label_800CAAD4:
    // 800CAAD4: bc    16, 0, 0x800CAA64
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800CAA64u;
                return;
            }
            goto label_800CAA64;
        }
    }

label_800CAAD8:
    ctx->pc = 0x800CAAD8u;
    ctx->downcount -= 3;
    // 800CAAD8: stw     r6, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_800CAADC:
    ctx->pc = 0x800CAADCu;
    // 800CAADC: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800CAAE0:
    ctx->pc = 0x800CAAE0u;
    // 800CAAE0: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_800CA860;
        }
    }

label_800CAAE4:
    ctx->pc = 0x800CAAE4u;
    ctx->downcount -= 53;
    // 800CAAE4: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_800CAAE8:
    ctx->pc = 0x800CAAE8u;
    // 800CAAE8: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_800CAAEC:
    ctx->pc = 0x800CAAECu;
    // 800CAAEC: addi    r6, r6, 7
    ctx->gpr[6] = ctx->gpr[6] + (u32)(s32)(7);

label_800CAAF0:
    ctx->pc = 0x800CAAF0u;
    // 800CAAF0: addi    r7, r4, 3
    ctx->gpr[7] = ctx->gpr[4] + (u32)(s32)(3);

label_800CAAF4:
    ctx->pc = 0x800CAAF4u;
    // 800CAAF4: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CAAF8:
    ctx->pc = 0x800CAAF8u;
    // 800CAAF8: rlwinm r4, r6, 6, 0, 23
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[6], 6u) & 0xFFFFFF00u;
    }

label_800CAAFC:
    ctx->pc = 0x800CAAFCu;
    // 800CAAFC: rlwinm r5, r5, 6, 0, 25
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 6u) & 0xFFFFFFC0u;
    }

label_800CAB00:
    ctx->pc = 0x800CAB00u;
    // 800CAB00: rlwinm r7, r7, 0, 0, 29
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[7], 0u) & 0xFFFFFFFCu;
    }

label_800CAB04:
    ctx->pc = 0x800CAB04u;
    // 800CAB04: addi    r0, r4, 1
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(1);

label_800CAB08:
    ctx->pc = 0x800CAB08u;
    // 800CAB08: stw     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_800CAB0C:
    ctx->pc = 0x800CAB0Cu;
    // 800CAB0C: divwu   r31, r5, r0
    {
        u32 divisor = ctx->gpr[0];
        ctx->gpr[31] = divisor == 0 ? 0u : ctx->gpr[5] / divisor;
    }

label_800CAB10:
    ctx->pc = 0x800CAB10u;
    // 800CAB10: rlwinm r6, r6, 0, 0, 29
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[6], 0u) & 0xFFFFFFFCu;
    }

label_800CAB14:
    ctx->pc = 0x800CAB14u;
    // 800CAB14: cmplwi  r31, 0x0001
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

label_800CAB18:
    ctx->pc = 0x800CAB18u;
    // 800CAB18: bc    4, 0, 0x800CAB24
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CAB24;
        }
    }

label_800CAB1C:
    ctx->pc = 0x800CAB1Cu;
    ctx->downcount -= 2;
    // 800CAB1C: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800CAB20:
    ctx->pc = 0x800CAB20u;
    // 800CAB20: b       0x800CAB58
    {
            goto label_800CAB58;
    }

label_800CAB24:
    ctx->pc = 0x800CAB24u;
    ctx->downcount -= 12;
    // 800CAB24: stw     r31, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_800CAB28:
    ctx->pc = 0x800CAB28u;
    // 800CAB28: addi    r0, r31, 63
    ctx->gpr[0] = ctx->gpr[31] + (u32)(s32)(63);

label_800CAB2C:
    ctx->pc = 0x800CAB2Cu;
    // 800CAB2C: rlwinm r5, r0, 29, 3, 28
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[0], 29u) & 0x1FFFFFF8u;
    }

label_800CAB30:
    ctx->pc = 0x800CAB30u;
    // 800CAB30: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800CAB34:
    ctx->pc = 0x800CAB34u;
    // 800CAB34: stw     r6, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_800CAB38:
    ctx->pc = 0x800CAB38u;
    // 800CAB38: add   r0, r7, r5
    {
        u32 a = ctx->gpr[7];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_800CAB3C:
    ctx->pc = 0x800CAB3Cu;
    // 800CAB3C: stw     r4, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800CAB40:
    ctx->pc = 0x800CAB40u;
    // 800CAB40: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800CAB44:
    ctx->pc = 0x800CAB44u;
    // 800CAB44: stw     r7, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_800CAB48:
    ctx->pc = 0x800CAB48u;
    // 800CAB48: stw     r0, 16(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CAB4C:
    ctx->pc = 0x800CAB4Cu;
    // 800CAB4C: lwz     r3, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CAB50:
    ctx->pc = 0x800CAB50u;
    // 800CAB50: bl      0x80005434
    {
            ctx->lr = 0x800CAB54u;
            ctx->pc = 0x80005434u;
            return;
    }

label_800CAB54:
    ctx->pc = 0x800CAB54u;
    ctx->downcount -= 1;
    // 800CAB54: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_800CAB58:
    ctx->pc = 0x800CAB58u;
    ctx->downcount -= 6;
    // 800CAB58: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800CAB5C:
    ctx->pc = 0x800CAB5Cu;
    // 800CAB5C: lwz     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_800CAB60:
    ctx->pc = 0x800CAB60u;
    // 800CAB60: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_800CAB64:
    ctx->pc = 0x800CAB64u;
    // 800CAB64: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_800CAB68:
    ctx->pc = 0x800CAB68u;
    // 800CAB68: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_800CA860;
        }
    }

label_800CAB6C:
    ctx->pc = 0x800CAB6Cu;
    ctx->downcount -= 11;
    // 800CAB6C: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_800CAB70:
    ctx->pc = 0x800CAB70u;
    // 800CAB70: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_800CAB74:
    ctx->pc = 0x800CAB74u;
    // 800CAB74: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CAB78:
    ctx->pc = 0x800CAB78u;
    // 800CAB78: li      r5, 80
    ctx->gpr[5] = (u32)(s32)(80);

label_800CAB7C:
    ctx->pc = 0x800CAB7Cu;
    // 800CAB7C: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CAB80:
    ctx->pc = 0x800CAB80u;
    // 800CAB80: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CAB84:
    ctx->pc = 0x800CAB84u;
    // 800CAB84: addis   r3, r3, 10
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800CAB88:
    ctx->pc = 0x800CAB88u;
    // 800CAB88: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800CAB8C:
    ctx->pc = 0x800CAB8Cu;
    // 800CAB8C: addi    r3, r3, -8552
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-8552);

label_800CAB90:
    ctx->pc = 0x800CAB90u;
    // 800CAB90: addi    r4, r4, -8632
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-8632);

label_800CAB94:
    ctx->pc = 0x800CAB94u;
    // 800CAB94: bl      0x8010C7F8
    {
            ctx->lr = 0x800CAB98u;
            ctx->pc = 0x8010C7F8u;
            return;
    }

label_800CAB98:
    ctx->pc = 0x800CAB98u;
    ctx->downcount -= 1;
    // 800CAB98: bl      0x8010F474
    {
            ctx->lr = 0x800CAB9Cu;
            ctx->pc = 0x8010F474u;
            return;
    }

label_800CAB9C:
    ctx->pc = 0x800CAB9Cu;
    ctx->downcount -= 7;
    // 800CAB9C: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800CABA0:
    ctx->pc = 0x800CABA0u;
    // 800CABA0: stw     r0, -23824(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23824);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CABA4:
    ctx->pc = 0x800CABA4u;
    // 800CABA4: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800CABA8:
    ctx->pc = 0x800CABA8u;
    // 800CABA8: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_800CABAC:
    ctx->pc = 0x800CABACu;
    // 800CABAC: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_800CABB0:
    ctx->pc = 0x800CABB0u;
    // 800CABB0: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_800CA860;
        }
    }

label_800CABB4:
    ctx->pc = 0x800CABB4u;
    ctx->downcount -= 1;
    // 800CABB4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_800CA860;
        }
    }

label_800CABB8:
    ctx->pc = 0x800CABB8u;
    ctx->downcount -= 5;
    // 800CABB8: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_800CABBC:
    ctx->pc = 0x800CABBCu;
    // 800CABBC: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_800CABC0:
    ctx->pc = 0x800CABC0u;
    // 800CABC0: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CABC4:
    ctx->pc = 0x800CABC4u;
    // 800CABC4: lwz     r3, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CABC8:
    ctx->pc = 0x800CABC8u;
    // 800CABC8: bl      0x8010C7E8
    {
            ctx->lr = 0x800CABCCu;
            ctx->pc = 0x8010C7E8u;
            return;
    }

label_800CABCC:
    ctx->pc = 0x800CABCCu;
    ctx->downcount -= 3;
    // 800CABCC: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CABD0:
    ctx->pc = 0x800CABD0u;
    // 800CABD0: stw     r0, -23812(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23812);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CABD4:
    ctx->pc = 0x800CABD4u;
    // 800CABD4: bl      0x8010C78C
    {
            ctx->lr = 0x800CABD8u;
            ctx->pc = 0x8010C78Cu;
            return;
    }

label_800CABD8:
    ctx->pc = 0x800CABD8u;
    ctx->downcount -= 19;
    // 800CABD8: lwz     r0, -23772(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23772);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800CABDC:
    ctx->pc = 0x800CABDCu;
    // 800CABDC: lis     r4, 5727
    ctx->gpr[4] = ((u32)(s32)(5727) << 16);

label_800CABE0:
    ctx->pc = 0x800CABE0u;
    // 800CABE0: addi    r4, r4, -24703
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-24703);

label_800CABE4:
    ctx->pc = 0x800CABE4u;
    // 800CABE4: subf   r0, r0, r3
    {
        u32 a = ~ctx->gpr[0];
        u32 b = ctx->gpr[3];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_800CABE8:
    ctx->pc = 0x800CABE8u;
    // 800CABE8: mulli   r0, r0, 30
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)30);

label_800CABEC:
    ctx->pc = 0x800CABECu;
    // 800CABEC: mulhwu   r0, r4, r0
    {
        u64 product = (u64)ctx->gpr[4] * (u64)ctx->gpr[0];
        ctx->gpr[0] = (u32)(product >> 32);
    }

label_800CABF0:
    ctx->pc = 0x800CABF0u;
    // 800CABF0: rlwinm r0, r0, 20, 12, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 20u) & 0x000FFFFFu;
    }

label_800CABF4:
    ctx->pc = 0x800CABF4u;
    // 800CABF4: stw     r0, -23768(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CABF8:
    ctx->pc = 0x800CABF8u;
    // 800CABF8: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800CABFC:
    ctx->pc = 0x800CABFCu;
    // 800CABFC: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_800CAC00:
    ctx->pc = 0x800CAC00u;
    // 800CAC00: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_800CAC04:
    ctx->pc = 0x800CAC04u;
    // 800CAC04: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_800CA860;
        }
    }

label_800CAC08:
    ctx->pc = 0x800CAC08u;
    ctx->downcount -= 15;
    // 800CAC08: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_800CAC0C:
    ctx->pc = 0x800CAC0Cu;
    // 800CAC0C: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_800CAC10:
    ctx->pc = 0x800CAC10u;
    // 800CAC10: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CAC14:
    ctx->pc = 0x800CAC14u;
    // 800CAC14: stw     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_800CAC18:
    ctx->pc = 0x800CAC18u;
    // 800CAC18: stw     r30, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_800CAC1C:
    ctx->pc = 0x800CAC1Cu;
    // 800CAC1C: or   r30, r3, r3
    {
        ctx->gpr[30] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800CAC20:
    ctx->pc = 0x800CAC20u;
    // 800CAC20: lwz     r4, -23776(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23776);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800CAC24:
    ctx->pc = 0x800CAC24u;
    // 800CAC24: lwz     r0, -23804(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23804);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800CAC28:
    ctx->pc = 0x800CAC28u;
    // 800CAC28: neg  r3, r4
    {
        u32 a = ctx->gpr[4];
        ctx->gpr[3] = (~a) + 1u;
    }

label_800CAC2C:
    ctx->pc = 0x800CAC2Cu;
    // 800CAC2C: or   r3, r3, r4
    {
        ctx->gpr[3] = ctx->gpr[3] | ctx->gpr[4];
    }

label_800CAC30:
    ctx->pc = 0x800CAC30u;
    // 800CAC30: xori    r0, r0, 0x0001
    ctx->gpr[0] = ctx->gpr[0] ^ 0x0001u;

label_800CAC34:
    ctx->pc = 0x800CAC34u;
    // 800CAC34: srawi r3, r3, 31
    {
        u32 sh = 31u;
        u32 value = ctx->gpr[3];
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

label_800CAC38:
    ctx->pc = 0x800CAC38u;
    // 800CAC38: andc.   r0, r0, r3
    {
        ctx->gpr[0] = ctx->gpr[0] & ~ctx->gpr[3];
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_800CAC3C:
    ctx->pc = 0x800CAC3Cu;
    // 800CAC3C: stw     r0, -23804(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23804);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CAC40:
    ctx->pc = 0x800CAC40u;
    // 800CAC40: bc    4, 2, 0x800CAC64
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CAC64;
        }
    }

label_800CAC44:
    ctx->pc = 0x800CAC44u;
    ctx->downcount -= 8;
    // 800CAC44: lwz     r4, -23784(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23784);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800CAC48:
    ctx->pc = 0x800CAC48u;
    // 800CAC48: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800CAC4C:
    ctx->pc = 0x800CAC4Cu;
    // 800CAC4C: lwz     r5, -23780(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23780);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800CAC50:
    ctx->pc = 0x800CAC50u;
    // 800CAC50: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CAC54:
    ctx->pc = 0x800CAC54u;
    // 800CAC54: addc   r3, r5, r3
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[3];
        u64 wide = (u64)a + (u64)b;
        u32 res = (u32)wide;
        ctx->gpr[3] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_800CAC58:
    ctx->pc = 0x800CAC58u;
    // 800CAC58: adde   r0, r4, r0
    {
        u32 carry = (ctx->xer >> 29) & 1u;
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[0];
        u64 wide = (u64)a + (u64)b + carry;
        u32 res = (u32)wide;
        ctx->gpr[0] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_800CAC5C:
    ctx->pc = 0x800CAC5Cu;
    // 800CAC5C: stw     r3, -23780(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23780);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800CAC60:
    ctx->pc = 0x800CAC60u;
    // 800CAC60: stw     r0, -23784(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23784);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CAC64:
    ctx->pc = 0x800CAC64u;
    ctx->downcount -= 2;
    // 800CAC64: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800CAC68:
    ctx->pc = 0x800CAC68u;
    // 800CAC68: bl      0x8010C8D8
    {
            ctx->lr = 0x800CAC6Cu;
            ctx->pc = 0x8010C8D8u;
            return;
    }

label_800CAC6C:
    ctx->pc = 0x800CAC6Cu;
    ctx->downcount -= 3;
    // 800CAC6C: lwz     r0, -23800(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23800);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800CAC70:
    ctx->pc = 0x800CAC70u;
    // 800CAC70: cmpwi   r0, 0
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

label_800CAC74:
    ctx->pc = 0x800CAC74u;
    // 800CAC74: bc    12, 2, 0x800CAC80
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CAC80;
        }
    }

label_800CAC78:
    ctx->pc = 0x800CAC78u;
    ctx->downcount -= 1;
    // 800CAC78: bl      0x8010C8D8
    {
            ctx->lr = 0x800CAC7Cu;
            ctx->pc = 0x8010C8D8u;
            return;
    }

label_800CAC7C:
    ctx->pc = 0x800CAC7Cu;
    ctx->downcount -= 1;
    // 800CAC7C: b       0x800CAD1C
    {
            goto label_800CAD1C;
    }

label_800CAC80:
    ctx->pc = 0x800CAC80u;
    ctx->downcount -= 3;
    // 800CAC80: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800CAC84:
    ctx->pc = 0x800CAC84u;
    // 800CAC84: stw     r0, -23800(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23800);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CAC88:
    ctx->pc = 0x800CAC88u;
    // 800CAC88: bl      0x8010C8D8
    {
            ctx->lr = 0x800CAC8Cu;
            ctx->pc = 0x8010C8D8u;
            return;
    }

label_800CAC8C:
    ctx->pc = 0x800CAC8Cu;
    ctx->downcount -= 3;
    // 800CAC8C: lwz     r0, -23804(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23804);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800CAC90:
    ctx->pc = 0x800CAC90u;
    // 800CAC90: cmpwi   r0, 0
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

label_800CAC94:
    ctx->pc = 0x800CAC94u;
    // 800CAC94: bc    4, 2, 0x800CAD14
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CAD14;
        }
    }

label_800CAC98:
    ctx->pc = 0x800CAC98u;
    ctx->downcount -= 3;
    // 800CAC98: lwz     r0, -23816(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23816);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800CAC9C:
    ctx->pc = 0x800CAC9Cu;
    // 800CAC9C: cmpwi   r0, 0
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

label_800CACA0:
    ctx->pc = 0x800CACA0u;
    // 800CACA0: bc    12, 2, 0x800CAD14
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CAD14;
        }
    }

label_800CACA4:
    ctx->pc = 0x800CACA4u;
    ctx->downcount -= 2;
    // 800CACA4: cmplwi  r30, 0x0000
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

label_800CACA8:
    ctx->pc = 0x800CACA8u;
    // 800CACA8: bc    4, 2, 0x800CAD14
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CAD14;
        }
    }

label_800CACAC:
    ctx->pc = 0x800CACACu;
    ctx->downcount -= 1;
    // 800CACAC: bl      0x8010C78C
    {
            ctx->lr = 0x800CACB0u;
            ctx->pc = 0x8010C78Cu;
            return;
    }

label_800CACB0:
    ctx->pc = 0x800CACB0u;
    ctx->downcount -= 6;
    // 800CACB0: li      r31, 0
    ctx->gpr[31] = (u32)(s32)(0);

label_800CACB4:
    ctx->pc = 0x800CACB4u;
    // 800CACB4: stw     r3, -23772(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23772);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800CACB8:
    ctx->pc = 0x800CACB8u;
    // 800CACB8: stw     r31, -23816(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23816);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_800CACBC:
    ctx->pc = 0x800CACBCu;
    // 800CACBC: lwz     r0, -23824(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23824);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800CACC0:
    ctx->pc = 0x800CACC0u;
    // 800CACC0: cmpwi   r0, 0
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

label_800CACC4:
    ctx->pc = 0x800CACC4u;
    // 800CACC4: bc    4, 2, 0x800CAD0C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CAD0C;
        }
    }

label_800CACC8:
    ctx->pc = 0x800CACC8u;
    ctx->downcount -= 3;
    // 800CACC8: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CACCC:
    ctx->pc = 0x800CACCCu;
    // 800CACCC: addi    r30, r3, 12408
    ctx->gpr[30] = ctx->gpr[3] + (u32)(s32)(12408);

label_800CACD0:
    ctx->pc = 0x800CACD0u;
    // 800CACD0: b       0x800CACF8
    {
            goto label_800CACF8;
    }

label_800CACD4:
    ctx->pc = 0x800CACD4u;
    ctx->downcount -= 7;
    // 800CACD4: lbz     r5, 8(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(8);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_800CACD8:
    ctx->pc = 0x800CACD8u;
    // 800CACD8: lbz     r6, 9(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(9);
        ctx->gpr[6] = mem_read8(ctx, ea);
    }

label_800CACDC:
    ctx->pc = 0x800CACDCu;
    // 800CACDC: lwz     r3, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CACE0:
    // 800CACE0: extsb r5, r5
    {
        ctx->gpr[5] = (u32)(s32)(s8)ctx->gpr[5];
    }

label_800CACE4:
    ctx->pc = 0x800CACE4u;
    // 800CACE4: lwz     r4, 4(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(4);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800CACE8:
    // 800CACE8: extsb r6, r6
    {
        ctx->gpr[6] = (u32)(s32)(s8)ctx->gpr[6];
    }

label_800CACEC:
    // 800CACEC: bl      0x8010CFD8
    {
            ctx->lr = 0x800CACF0u;
            ctx->pc = 0x8010CFD8u;
            return;
    }

label_800CACF0:
    ctx->downcount -= 2;
    // 800CACF0: addi    r30, r30, 12
    ctx->gpr[30] = ctx->gpr[30] + (u32)(s32)(12);

label_800CACF4:
    // 800CACF4: addi    r31, r31, 1
    ctx->gpr[31] = ctx->gpr[31] + (u32)(s32)(1);

label_800CACF8:
    ctx->pc = 0x800CACF8u;
    ctx->downcount -= 3;
    // 800CACF8: lwz     r0, -23808(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23808);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800CACFC:
    // 800CACFC: cmpw    r31, r0
    {
        s32 val_a = (s32)(ctx->gpr[31]);
        s32 val_b = (s32)(ctx->gpr[0]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800CAD00:
    // 800CAD00: bc    12, 0, 0x800CACD4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800CACD4u;
                return;
            }
            goto label_800CACD4;
        }
    }

label_800CAD04:
    ctx->pc = 0x800CAD04u;
    ctx->downcount -= 2;
    // 800CAD04: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CAD08:
    ctx->pc = 0x800CAD08u;
    // 800CAD08: stw     r0, -23808(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23808);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CAD0C:
    ctx->pc = 0x800CAD0Cu;
    ctx->downcount -= 2;
    // 800CAD0C: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800CAD10:
    ctx->pc = 0x800CAD10u;
    // 800CAD10: stw     r0, -23820(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23820);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CAD14:
    ctx->pc = 0x800CAD14u;
    ctx->downcount -= 2;
    // 800CAD14: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CAD18:
    ctx->pc = 0x800CAD18u;
    // 800CAD18: stw     r0, -23800(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23800);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CAD1C:
    ctx->pc = 0x800CAD1Cu;
    ctx->downcount -= 7;
    // 800CAD1C: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800CAD20:
    ctx->pc = 0x800CAD20u;
    // 800CAD20: lwz     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_800CAD24:
    ctx->pc = 0x800CAD24u;
    // 800CAD24: lwz     r30, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_800CAD28:
    ctx->pc = 0x800CAD28u;
    // 800CAD28: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_800CAD2C:
    ctx->pc = 0x800CAD2Cu;
    // 800CAD2C: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_800CAD30:
    ctx->pc = 0x800CAD30u;
    // 800CAD30: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_800CA860;
        }
    }

label_800CAD34:
    ctx->pc = 0x800CAD34u;
    ctx->downcount -= 2;
    // 800CAD34: lwz     r3, -23812(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23812);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CAD38:
    ctx->pc = 0x800CAD38u;
    // 800CAD38: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_800CA860;
        }
    }

label_800CAD3C:
    loop_800CAD3C(ctx);
    if (ctx->pc == 0x800CAD48u) goto label_800CAD48;
    return;
label_800CAD40:
    // 800CAD40: cmpwi   r0, 0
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

label_800CAD44:
    // 800CAD44: bc    4, 2, 0x800CAD3C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800CAD3Cu;
                return;
            }
            goto label_800CAD3C;
        }
    }

label_800CAD48:
    ctx->pc = 0x800CAD48u;
    ctx->downcount -= 1;
    // 800CAD48: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_800CA860;
        }
    }

label_800CAD4C:
    ctx->pc = 0x800CAD4Cu;
    ctx->downcount -= 4;
    // 800CAD4C: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_800CAD50:
    ctx->pc = 0x800CAD50u;
    // 800CAD50: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_800CAD54:
    ctx->pc = 0x800CAD54u;
    // 800CAD54: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CAD58:
    ctx->pc = 0x800CAD58u;
    // 800CAD58: stw     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_800CAD5C:
    loop_800CAD5C(ctx);
    if (ctx->pc == 0x800CAD68u) goto label_800CAD68;
    return;
label_800CAD60:
    // 800CAD60: cmpwi   r0, 0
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

label_800CAD64:
    // 800CAD64: bc    4, 2, 0x800CAD5C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800CAD5Cu;
                return;
            }
            goto label_800CAD5C;
        }
    }

label_800CAD68:
    ctx->pc = 0x800CAD68u;
    ctx->downcount -= 20;
    // 800CAD68: lwz     r8, -23808(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23808);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_800CAD6C:
    ctx->pc = 0x800CAD6Cu;
    // 800CAD6C: li      r9, 1
    ctx->gpr[9] = (u32)(s32)(1);

label_800CAD70:
    ctx->pc = 0x800CAD70u;
    // 800CAD70: lis     r6, -32713
    ctx->gpr[6] = ((u32)(s32)(-32713) << 16);

label_800CAD74:
    ctx->pc = 0x800CAD74u;
    // 800CAD74: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CAD78:
    ctx->pc = 0x800CAD78u;
    // 800CAD78: mulli   r7, r8, 12
    ctx->gpr[7] = (u32)((s64)(s32)ctx->gpr[8] * (s64)(s32)12);

label_800CAD7C:
    ctx->pc = 0x800CAD7Cu;
    // 800CAD7C: addi    r8, r8, 1
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(1);

label_800CAD80:
    ctx->pc = 0x800CAD80u;
    // 800CAD80: addi    r6, r6, 12408
    ctx->gpr[6] = ctx->gpr[6] + (u32)(s32)(12408);

label_800CAD84:
    ctx->pc = 0x800CAD84u;
    // 800CAD84: stw     r9, -23812(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23812);
        mem_write32(ctx, ea, (u32)ctx->gpr[9]);
    }

label_800CAD88:
    ctx->pc = 0x800CAD88u;
    // 800CAD88: add   r6, r6, r7
    {
        u32 a = ctx->gpr[6];
        u32 b = ctx->gpr[7];
        u32 res = a + b;
        ctx->gpr[6] = res;
    }

label_800CAD8C:
    ctx->pc = 0x800CAD8Cu;
    // 800CAD8C: stw     r0, -23820(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23820);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CAD90:
    ctx->pc = 0x800CAD90u;
    // 800CAD90: stw     r3, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800CAD94:
    ctx->pc = 0x800CAD94u;
    // 800CAD94: stw     r4, 4(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800CAD98:
    ctx->pc = 0x800CAD98u;
    // 800CAD98: stb     r5, 8(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(8);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CAD9C:
    ctx->pc = 0x800CAD9Cu;
    // 800CAD9C: stw     r9, -23776(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23776);
        mem_write32(ctx, ea, (u32)ctx->gpr[9]);
    }

label_800CADA0:
    ctx->pc = 0x800CADA0u;
    // 800CADA0: stw     r8, -23808(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23808);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_800CADA4:
    ctx->pc = 0x800CADA4u;
    // 800CADA4: stb     r9, 9(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(9);
        mem_write8(ctx, ea, (u8)ctx->gpr[9]);
    }

label_800CADA8:
    ctx->pc = 0x800CADA8u;
    // 800CADA8: stw     r9, -23816(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23816);
        mem_write32(ctx, ea, (u32)ctx->gpr[9]);
    }

label_800CADAC:
    ctx->pc = 0x800CADACu;
    // 800CADAC: bl      0x8010F47C
    {
            ctx->lr = 0x800CADB0u;
            ctx->pc = 0x8010F47Cu;
            return;
    }

label_800CADB0:
    ctx->pc = 0x800CADB0u;
    ctx->downcount -= 21;
    // 800CADB0: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_800CADB4:
    ctx->pc = 0x800CADB4u;
    // 800CADB4: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_800CADB8:
    ctx->pc = 0x800CADB8u;
    // 800CADB8: stw     r7, -23812(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23812);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_800CADBC:
    ctx->pc = 0x800CADBCu;
    // 800CADBC: lwz     r4, -23832(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23832);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800CADC0:
    ctx->pc = 0x800CADC0u;
    // 800CADC0: lwz     r0, -23828(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23828);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800CADC4:
    ctx->pc = 0x800CADC4u;
    // 800CADC4: lwz     r3, -23788(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23788);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CADC8:
    ctx->pc = 0x800CADC8u;
    // 800CADC8: addc   r5, r0, r6
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[6];
        u64 wide = (u64)a + (u64)b;
        u32 res = (u32)wide;
        ctx->gpr[5] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_800CADCC:
    ctx->pc = 0x800CADCCu;
    // 800CADCC: lwz     r0, -23792(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23792);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800CADD0:
    ctx->pc = 0x800CADD0u;
    // 800CADD0: adde   r4, r4, r7
    {
        u32 carry = (ctx->xer >> 29) & 1u;
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[7];
        u64 wide = (u64)a + (u64)b + carry;
        u32 res = (u32)wide;
        ctx->gpr[4] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_800CADD4:
    ctx->pc = 0x800CADD4u;
    // 800CADD4: stw     r5, -23828(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23828);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_800CADD8:
    ctx->pc = 0x800CADD8u;
    // 800CADD8: stw     r4, -23832(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23832);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800CADDC:
    ctx->pc = 0x800CADDCu;
    // 800CADDC: lwz     r4, -23784(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23784);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800CADE0:
    ctx->pc = 0x800CADE0u;
    // 800CADE0: lwz     r5, -23780(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23780);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800CADE4:
    ctx->pc = 0x800CADE4u;
    // 800CADE4: subfc   r5, r3, r5
    {
        u32 a = ~ctx->gpr[3];
        u32 b = ctx->gpr[5];
        u64 wide = (u64)b + (u64)a + 1u;
        u32 res = (u32)wide;
        ctx->gpr[5] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_800CADE8:
    ctx->pc = 0x800CADE8u;
    // 800CADE8: subfe   r4, r0, r4
    {
        u32 a = ~ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 carry = (ctx->xer >> 29) & 1u;
        u64 wide = (u64)a + (u64)b + carry;
        u32 res = (u32)wide;
        ctx->gpr[4] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_800CADEC:
    ctx->pc = 0x800CADECu;
    // 800CADEC: stw     r5, -26044(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-26044);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_800CADF0:
    ctx->pc = 0x800CADF0u;
    // 800CADF0: xor   r3, r5, r7
    {
        ctx->gpr[3] = ctx->gpr[5] ^ ctx->gpr[7];
    }

label_800CADF4:
    ctx->pc = 0x800CADF4u;
    // 800CADF4: xor   r0, r4, r7
    {
        ctx->gpr[0] = ctx->gpr[4] ^ ctx->gpr[7];
    }

label_800CADF8:
    ctx->pc = 0x800CADF8u;
    // 800CADF8: stw     r4, -26048(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-26048);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800CADFC:
    ctx->pc = 0x800CADFCu;
    // 800CADFC: or.   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_800CAE00:
    ctx->pc = 0x800CAE00u;
    // 800CAE00: bc    4, 2, 0x800CAE10
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CAE10;
        }
    }

label_800CAE04:
    ctx->pc = 0x800CAE04u;
    ctx->downcount -= 3;
    // 800CAE04: stw     r6, -26044(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-26044);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_800CAE08:
    ctx->pc = 0x800CAE08u;
    // 800CAE08: stw     r7, -26048(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-26048);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_800CAE0C:
    ctx->pc = 0x800CAE0Cu;
    // 800CAE0C: b       0x800CAE30
    {
            goto label_800CAE30;
    }

label_800CAE10:
    ctx->pc = 0x800CAE10u;
    ctx->downcount -= 6;
    // 800CAE10: li      r3, 4
    ctx->gpr[3] = (u32)(s32)(4);

label_800CAE14:
    ctx->pc = 0x800CAE14u;
    // 800CAE14: subfc   r0, r5, r3
    {
        u32 a = ~ctx->gpr[5];
        u32 b = ctx->gpr[3];
        u64 wide = (u64)b + (u64)a + 1u;
        u32 res = (u32)wide;
        ctx->gpr[0] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_800CAE18:
    ctx->pc = 0x800CAE18u;
    // 800CAE18: subfe   r0, r4, r7
    {
        u32 a = ~ctx->gpr[4];
        u32 b = ctx->gpr[7];
        u32 carry = (ctx->xer >> 29) & 1u;
        u64 wide = (u64)a + (u64)b + carry;
        u32 res = (u32)wide;
        ctx->gpr[0] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_800CAE1C:
    ctx->pc = 0x800CAE1Cu;
    // 800CAE1C: subfe   r0, r31, r31
    {
        u32 a = ~ctx->gpr[31];
        u32 b = ctx->gpr[31];
        u32 carry = (ctx->xer >> 29) & 1u;
        u64 wide = (u64)a + (u64)b + carry;
        u32 res = (u32)wide;
        ctx->gpr[0] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_800CAE20:
    ctx->pc = 0x800CAE20u;
    // 800CAE20: neg.  r0, r0
    {
        u32 a = ctx->gpr[0];
        ctx->gpr[0] = (~a) + 1u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_800CAE24:
    ctx->pc = 0x800CAE24u;
    // 800CAE24: bc    12, 2, 0x800CAE30
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CAE30;
        }
    }

label_800CAE28:
    ctx->pc = 0x800CAE28u;
    ctx->downcount -= 2;
    // 800CAE28: stw     r3, -26044(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-26044);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800CAE2C:
    ctx->pc = 0x800CAE2Cu;
    // 800CAE2C: stw     r7, -26048(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-26048);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_800CAE30:
    ctx->pc = 0x800CAE30u;
    ctx->downcount -= 11;
    // 800CAE30: lwz     r0, -23784(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23784);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800CAE34:
    ctx->pc = 0x800CAE34u;
    // 800CAE34: lwz     r3, -23780(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23780);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CAE38:
    ctx->pc = 0x800CAE38u;
    // 800CAE38: stw     r0, -23792(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23792);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CAE3C:
    ctx->pc = 0x800CAE3Cu;
    // 800CAE3C: stw     r3, -23788(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23788);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800CAE40:
    ctx->pc = 0x800CAE40u;
    // 800CAE40: lwz     r3, -26044(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-26044);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CAE44:
    ctx->pc = 0x800CAE44u;
    // 800CAE44: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800CAE48:
    ctx->pc = 0x800CAE48u;
    // 800CAE48: lwz     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_800CAE4C:
    ctx->pc = 0x800CAE4Cu;
    // 800CAE4C: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_800CAE50:
    ctx->pc = 0x800CAE50u;
    // 800CAE50: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_800CAE54:
    ctx->pc = 0x800CAE54u;
    // 800CAE54: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_800CA860;
        }
    }

label_800CAE58:
    ctx->pc = 0x800CAE58u;
    ctx->downcount -= 3;
    // 800CAE58: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_800CAE5C:
    ctx->pc = 0x800CAE5Cu;
    // 800CAE5C: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_800CAE60:
    ctx->pc = 0x800CAE60u;
    // 800CAE60: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CAE64:
    loop_800CAE64(ctx);
    if (ctx->pc == 0x800CAE70u) goto label_800CAE70;
    return;
label_800CAE68:
    // 800CAE68: cmpwi   r0, 0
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

label_800CAE6C:
    // 800CAE6C: bc    4, 2, 0x800CAE64
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800CAE64u;
                return;
            }
            goto label_800CAE64;
        }
    }

label_800CAE70:
    ctx->pc = 0x800CAE70u;
    ctx->downcount -= 1;
    // 800CAE70: bl      0x8010C8E4
    {
            ctx->lr = 0x800CAE74u;
            ctx->pc = 0x8010C8E4u;
            return;
    }

label_800CAE74:
    ctx->pc = 0x800CAE74u;
    ctx->downcount -= 8;
    // 800CAE74: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CAE78:
    ctx->pc = 0x800CAE78u;
    // 800CAE78: stw     r0, -23820(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23820);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CAE7C:
    ctx->pc = 0x800CAE7Cu;
    // 800CAE7C: stw     r0, -23816(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23816);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CAE80:
    ctx->pc = 0x800CAE80u;
    // 800CAE80: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800CAE84:
    ctx->pc = 0x800CAE84u;
    // 800CAE84: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_800CAE88:
    ctx->pc = 0x800CAE88u;
    // 800CAE88: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_800CAE8C:
    ctx->pc = 0x800CAE8Cu;
    // 800CAE8C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_800CA860;
        }
    }

label_800CAE90:
    ctx->pc = 0x800CAE90u;
    ctx->downcount -= 10;
    // 800CAE90: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800CAE94:
    ctx->pc = 0x800CAE94u;
    // 800CAE94: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CAE98:
    ctx->pc = 0x800CAE98u;
    // 800CAE98: stw     r3, -23820(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23820);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800CAE9C:
    ctx->pc = 0x800CAE9Cu;
    // 800CAE9C: stw     r0, -23816(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23816);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CAEA0:
    ctx->pc = 0x800CAEA0u;
    // 800CAEA0: stw     r0, -23812(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23812);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CAEA4:
    ctx->pc = 0x800CAEA4u;
    // 800CAEA4: lwz     r0, -23784(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23784);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800CAEA8:
    ctx->pc = 0x800CAEA8u;
    // 800CAEA8: lwz     r3, -23780(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23780);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CAEAC:
    ctx->pc = 0x800CAEACu;
    // 800CAEAC: stw     r0, -23792(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23792);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CAEB0:
    ctx->pc = 0x800CAEB0u;
    // 800CAEB0: stw     r3, -23788(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23788);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800CAEB4:
    ctx->pc = 0x800CAEB4u;
    // 800CAEB4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_800CA860;
        }
    }

label_800CAEB8:
    ctx->pc = 0x800CAEB8u;
    ctx->downcount -= 6;
    // 800CAEB8: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_800CAEBC:
    ctx->pc = 0x800CAEBCu;
    // 800CAEBC: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_800CAEC0:
    ctx->pc = 0x800CAEC0u;
    // 800CAEC0: lis     r3, -32755
    ctx->gpr[3] = ((u32)(s32)(-32755) << 16);

label_800CAEC4:
    ctx->pc = 0x800CAEC4u;
    // 800CAEC4: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CAEC8:
    ctx->pc = 0x800CAEC8u;
    // 800CAEC8: addi    r3, r3, -21580
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-21580);

label_800CAECC:
    ctx->pc = 0x800CAECCu;
    // 800CAECC: bl      0x8010C8E8
    {
            ctx->lr = 0x800CAED0u;
            ctx->pc = 0x8010C8E8u;
            return;
    }

label_800CAED0:
    ctx->pc = 0x800CAED0u;
    ctx->downcount -= 3;
    // 800CAED0: lis     r3, -32755
    ctx->gpr[3] = ((u32)(s32)(-32755) << 16);

label_800CAED4:
    ctx->pc = 0x800CAED4u;
    // 800CAED4: addi    r3, r3, -21652
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-21652);

label_800CAED8:
    ctx->pc = 0x800CAED8u;
    // 800CAED8: bl      0x8010C8E0
    {
            ctx->lr = 0x800CAEDCu;
            ctx->pc = 0x8010C8E0u;
            return;
    }

label_800CAEDC:
    ctx->pc = 0x800CAEDCu;
    ctx->downcount -= 3;
    // 800CAEDC: lis     r3, -32755
    ctx->gpr[3] = ((u32)(s32)(-32755) << 16);

label_800CAEE0:
    ctx->pc = 0x800CAEE0u;
    // 800CAEE0: addi    r3, r3, -21576
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-21576);

label_800CAEE4:
    ctx->pc = 0x800CAEE4u;
    // 800CAEE4: bl      0x8010C8DC
    {
            ctx->lr = 0x800CAEE8u;
            ctx->pc = 0x8010C8DCu;
            return;
    }

label_800CAEE8:
    ctx->pc = 0x800CAEE8u;
    ctx->downcount -= 3;
    // 800CAEE8: lis     r3, -32755
    ctx->gpr[3] = ((u32)(s32)(-32755) << 16);

label_800CAEEC:
    ctx->pc = 0x800CAEECu;
    // 800CAEEC: addi    r3, r3, -21496
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-21496);

label_800CAEF0:
    ctx->pc = 0x800CAEF0u;
    // 800CAEF0: bl      0x8010F4A8
    {
            ctx->lr = 0x800CAEF4u;
            ctx->pc = 0x8010F4A8u;
            return;
    }

label_800CAEF4:
    ctx->pc = 0x800CAEF4u;
    ctx->downcount -= 5;
    // 800CAEF4: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800CAEF8:
    ctx->pc = 0x800CAEF8u;
    // 800CAEF8: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_800CAEFC:
    ctx->pc = 0x800CAEFCu;
    // 800CAEFC: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_800CAF00:
    ctx->pc = 0x800CAF00u;
    // 800CAF00: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_800CA860;
        }
    }

label_800CAF04:
    ctx->pc = 0x800CAF04u;
    ctx->downcount -= 1;
    // 800CAF04: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_800CA860;
        }
    }

label_800CAF08:
    ctx->pc = 0x800CAF08u;
    ctx->downcount -= 7;
    // 800CAF08: lis     r3, -32715
    ctx->gpr[3] = ((u32)(s32)(-32715) << 16);

label_800CAF0C:
    ctx->pc = 0x800CAF0Cu;
    // 800CAF0C: addi    r3, r3, 13984
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(13984);

label_800CAF10:
    ctx->pc = 0x800CAF10u;
    // 800CAF10: lwz     r3, 16(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(16);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CAF14:
    ctx->pc = 0x800CAF14u;
    // 800CAF14: lwzu     r0, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read32(ctx, ea);
        ctx->gpr[3] = ea;
    }

label_800CAF18:
    ctx->pc = 0x800CAF18u;
    // 800CAF18: add   r0, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_800CAF1C:
    ctx->pc = 0x800CAF1Cu;
    // 800CAF1C: stw     r0, -23760(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23760);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CAF20:
    ctx->pc = 0x800CAF20u;
    // 800CAF20: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_800CA860;
        }
    }

label_800CAF24:
    ctx->pc = 0x800CAF24u;
    ctx->downcount -= 5;
    // 800CAF24: lwz     r5, -23760(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23760);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800CAF28:
    ctx->pc = 0x800CAF28u;
    // 800CAF28: addi    r6, r4, 26
    ctx->gpr[6] = ctx->gpr[4] + (u32)(s32)(26);

label_800CAF2C:
    ctx->pc = 0x800CAF2Cu;
    // 800CAF2C: cmplw   r5, r4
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

label_800CAF30:
    ctx->pc = 0x800CAF30u;
    // 800CAF30: addi    r0, r5, 8192
    ctx->gpr[0] = ctx->gpr[5] + (u32)(s32)(8192);

label_800CAF34:
    ctx->pc = 0x800CAF34u;
    // 800CAF34: bc    12, 1, 0x800CAF50
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CAF50;
        }
    }

label_800CAF38:
    ctx->pc = 0x800CAF38u;
    ctx->downcount -= 2;
    // 800CAF38: cmplw   r4, r0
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

label_800CAF3C:
    ctx->pc = 0x800CAF3Cu;
    // 800CAF3C: bc    4, 0, 0x800CAF50
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CAF50;
        }
    }

label_800CAF40:
    ctx->pc = 0x800CAF40u;
    ctx->downcount -= 2;
    // 800CAF40: cmplw   r6, r0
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

label_800CAF44:
    ctx->pc = 0x800CAF44u;
    // 800CAF44: bc    4, 0, 0x800CAF50
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CAF50;
        }
    }

label_800CAF48:
    ctx->pc = 0x800CAF48u;
    ctx->downcount -= 2;
    // 800CAF48: or   r3, r4, r4
    {
        ctx->gpr[3] = ctx->gpr[4] | ctx->gpr[4];
    }

label_800CAF4C:
    ctx->pc = 0x800CAF4Cu;
    // 800CAF4C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_800CA860;
        }
    }

label_800CAF50:
    ctx->pc = 0x800CAF50u;
    ctx->downcount -= 10;
    // 800CAF50: lis     r5, -32715
    ctx->gpr[5] = ((u32)(s32)(-32715) << 16);

label_800CAF54:
    ctx->pc = 0x800CAF54u;
    // 800CAF54: lha     r0, 15648(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(15648);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_800CAF58:
    ctx->pc = 0x800CAF58u;
    // 800CAF58: addi    r3, r5, 13984
    ctx->gpr[3] = ctx->gpr[5] + (u32)(s32)(13984);

label_800CAF5C:
    ctx->pc = 0x800CAF5Cu;
    // 800CAF5C: lwz     r3, 16(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(16);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CAF60:
    ctx->pc = 0x800CAF60u;
    // 800CAF60: rlwinm r0, r0, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_800CAF64:
    ctx->pc = 0x800CAF64u;
    // 800CAF64: addi    r5, r3, 4
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(4);

label_800CAF68:
    ctx->pc = 0x800CAF68u;
    // 800CAF68: lwzx    r0, r5, r0
    {
        u32 ea = ctx->gpr[5] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800CAF6C:
    ctx->pc = 0x800CAF6Cu;
    // 800CAF6C: add   r3, r0, r4
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800CAF70:
    ctx->pc = 0x800CAF70u;
    // 800CAF70: add   r3, r5, r3
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800CAF74:
    ctx->pc = 0x800CAF74u;
    // 800CAF74: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_800CA860;
        }
    }

label_800CAF78:
    ctx->pc = 0x800CAF78u;
    ctx->downcount -= 16;
    // 800CAF78: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_800CAF7C:
    ctx->pc = 0x800CAF7Cu;
    // 800CAF7C: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_800CAF80:
    ctx->pc = 0x800CAF80u;
    // 800CAF80: lis     r5, -32711
    ctx->gpr[5] = ((u32)(s32)(-32711) << 16);

label_800CAF84:
    ctx->pc = 0x800CAF84u;
    // 800CAF84: stw     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CAF88:
    ctx->pc = 0x800CAF88u;
    // 800CAF88: rlwinm r0, r4, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 2u) & 0xFFFFFFFCu;
    }

label_800CAF8C:
    ctx->pc = 0x800CAF8Cu;
    // 800CAF8C: addi    r4, r5, -9376
    ctx->gpr[4] = ctx->gpr[5] + (u32)(s32)(-9376);

label_800CAF90:
    ctx->pc = 0x800CAF90u;
    // 800CAF90: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_800CAF94:
    ctx->pc = 0x800CAF94u;
    // 800CAF94: stw     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_800CAF98:
    ctx->pc = 0x800CAF98u;
    // 800CAF98: stw     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_800CAF9C:
    ctx->pc = 0x800CAF9Cu;
    // 800CAF9C: stw     r28, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_800CAFA0:
    ctx->pc = 0x800CAFA0u;
    // 800CAFA0: or   r28, r3, r3
    {
        ctx->gpr[28] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800CAFA4:
    ctx->pc = 0x800CAFA4u;
    // 800CAFA4: addis   r3, r4, 10
    ctx->gpr[3] = ctx->gpr[4] + ((u32)(s32)(10) << 16);

label_800CAFA8:
    ctx->pc = 0x800CAFA8u;
    // 800CAFA8: add   r3, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800CAFAC:
    ctx->pc = 0x800CAFACu;
    // 800CAFAC: lwz     r31, -14128(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-14128);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_800CAFB0:
    ctx->pc = 0x800CAFB0u;
    // 800CAFB0: cmplwi  r31, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[31]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800CAFB4:
    ctx->pc = 0x800CAFB4u;
    // 800CAFB4: bc    4, 2, 0x800CAFC0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CAFC0;
        }
    }

label_800CAFB8:
    ctx->pc = 0x800CAFB8u;
    ctx->downcount -= 2;
    // 800CAFB8: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800CAFBC:
    ctx->pc = 0x800CAFBCu;
    // 800CAFBC: b       0x800CB000
    {
            goto label_800CB000;
    }

label_800CAFC0:
    ctx->pc = 0x800CAFC0u;
    ctx->downcount -= 3;
    // 800CAFC0: lwz     r29, 8(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(8);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_800CAFC4:
    ctx->pc = 0x800CAFC4u;
    // 800CAFC4: li      r30, 0
    ctx->gpr[30] = (u32)(s32)(0);

label_800CAFC8:
    ctx->pc = 0x800CAFC8u;
    // 800CAFC8: b       0x800CAFF0
    {
            goto label_800CAFF0;
    }

label_800CAFCC:
    ctx->downcount -= 3;
    // 800CAFCC: or   r3, r29, r29
    {
        ctx->gpr[3] = ctx->gpr[29] | ctx->gpr[29];
    }

label_800CAFD0:
    // 800CAFD0: or   r4, r28, r28
    {
        ctx->gpr[4] = ctx->gpr[28] | ctx->gpr[28];
    }

label_800CAFD4:
    // 800CAFD4: bl      0x800C2E70
    {
            ctx->lr = 0x800CAFD8u;
            ctx->pc = 0x800C2E70u;
            return;
    }

label_800CAFD8:
    ctx->downcount -= 2;
    // 800CAFD8: cmpwi   r3, -1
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

label_800CAFDC:
    // 800CAFDC: bc    12, 2, 0x800CAFE8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CAFE8;
        }
    }

label_800CAFE0:
    ctx->pc = 0x800CAFE0u;
    ctx->downcount -= 2;
    // 800CAFE0: lwz     r3, 4(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(4);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CAFE4:
    // 800CAFE4: b       0x800CB000
    {
            goto label_800CB000;
    }

label_800CAFE8:
    ctx->downcount -= 2;
    // 800CAFE8: addi    r29, r29, 32
    ctx->gpr[29] = ctx->gpr[29] + (u32)(s32)(32);

label_800CAFEC:
    // 800CAFEC: addi    r30, r30, 1
    ctx->gpr[30] = ctx->gpr[30] + (u32)(s32)(1);

label_800CAFF0:
    ctx->pc = 0x800CAFF0u;
    ctx->downcount -= 3;
    // 800CAFF0: lwz     r0, 4(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800CAFF4:
    // 800CAFF4: cmpw    r30, r0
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

label_800CAFF8:
    // 800CAFF8: bc    12, 0, 0x800CAFCC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800CAFCCu;
                return;
            }
            goto label_800CAFCC;
        }
    }

label_800CAFFC:
    ctx->pc = 0x800CAFFCu;
    ctx->downcount -= 1;
    // 800CAFFC: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800CB000:
    ctx->pc = 0x800CB000u;
    ctx->downcount -= 9;
    // 800CB000: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800CB004:
    ctx->pc = 0x800CB004u;
    // 800CB004: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_800CB008:
    ctx->pc = 0x800CB008u;
    // 800CB008: lwz     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_800CB00C:
    ctx->pc = 0x800CB00Cu;
    // 800CB00C: lwz     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_800CB010:
    ctx->pc = 0x800CB010u;
    // 800CB010: lwz     r28, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->gpr[28] = mem_read32(ctx, ea);
    }

label_800CB014:
    ctx->pc = 0x800CB014u;
    // 800CB014: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_800CB018:
    ctx->pc = 0x800CB018u;
    // 800CB018: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_800CB01C:
    ctx->pc = 0x800CB01Cu;
    // 800CB01C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_800CA860;
        }
    }

label_800CB020:
    ctx->pc = 0x800CB020u;
    ctx->downcount -= 22;
    // 800CB020: stwu     r1, -288(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-288);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_800CB024:
    ctx->pc = 0x800CB024u;
    // 800CB024: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_800CB028:
    ctx->pc = 0x800CB028u;
    // 800CB028: stw     r0, 292(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(292);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CB02C:
    ctx->pc = 0x800CB02Cu;
    // 800CB02C: stfd     f31, 272(r1)
    if (!ppc_fp_available_inline(ctx, 0x800CB02Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(272);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[31]));
    }

label_800CB030:
    ctx->pc = 0x800CB030u;
    // 800CB030: psq_st   f31, 280(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x800CB030u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(280);
        ppc_psq_store_inline(ctx, 31u, ea, false, 0u, false, 0x800CB030u);
        if (ctx->exception) return;
    }

label_800CB034:
    ctx->pc = 0x800CB034u;
    // 800CB034: stmw     r24, 240(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(240);
        for (u32 r = 24; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_800CB038:
    ctx->pc = 0x800CB038u;
    // 800CB038: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CB03C:
    ctx->pc = 0x800CB03Cu;
    // 800CB03C: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CB040:
    ctx->pc = 0x800CB040u;
    // 800CB040: addi    r31, r4, 12460
    ctx->gpr[31] = ctx->gpr[4] + (u32)(s32)(12460);

label_800CB044:
    ctx->pc = 0x800CB044u;
    // 800CB044: li      r26, 0
    ctx->gpr[26] = (u32)(s32)(0);

label_800CB048:
    ctx->pc = 0x800CB048u;
    // 800CB048: addi    r28, r3, 12448
    ctx->gpr[28] = ctx->gpr[3] + (u32)(s32)(12448);

label_800CB04C:
    ctx->pc = 0x800CB04Cu;
    // 800CB04C: bl      0x800ABFE4
    {
            ctx->lr = 0x800CB050u;
            ctx->pc = 0x800ABFE4u;
            return;
    }

label_800CB050:
    ctx->pc = 0x800CB050u;
    ctx->downcount -= 6;
    // 800CB050: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CB054:
    ctx->pc = 0x800CB054u;
    // 800CB054: or   r30, r3, r3
    {
        ctx->gpr[30] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800CB058:
    ctx->pc = 0x800CB058u;
    // 800CB058: lbz     r0, 12460(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(12460);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CB05C:
    ctx->pc = 0x800CB05Cu;
    // 800CB05C: addi    r27, r30, 96
    ctx->gpr[27] = ctx->gpr[30] + (u32)(s32)(96);

label_800CB060:
    ctx->pc = 0x800CB060u;
    // 800CB060: cmplwi  r0, 0x0000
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

label_800CB064:
    ctx->pc = 0x800CB064u;
    // 800CB064: bc    12, 2, 0x800CB07C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CB07C;
        }
    }

label_800CB068:
    ctx->pc = 0x800CB068u;
    ctx->downcount -= 3;
    // 800CB068: lbz     r0, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CB06C:
    ctx->pc = 0x800CB06Cu;
    // 800CB06C: rlwinm. r0, r0, 0, 29, 29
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

label_800CB070:
    ctx->pc = 0x800CB070u;
    // 800CB070: bc    12, 2, 0x800CB07C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CB07C;
        }
    }

label_800CB074:
    ctx->pc = 0x800CB074u;
    ctx->downcount -= 2;
    // 800CB074: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800CB078:
    ctx->pc = 0x800CB078u;
    // 800CB078: b       0x800CC748
    {
            goto label_800CC748;
    }

label_800CB07C:
    ctx->pc = 0x800CB07Cu;
    ctx->downcount -= 1;
    // 800CB07C: bl      0x8008B13C
    {
            ctx->lr = 0x800CB080u;
            ctx->pc = 0x8008B13Cu;
            return;
    }

label_800CB080:
    ctx->pc = 0x800CB080u;
    ctx->downcount -= 2;
    // 800CB080: cmplwi  r3, 0x0000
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

label_800CB084:
    ctx->pc = 0x800CB084u;
    // 800CB084: bc    4, 2, 0x800CB094
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CB094;
        }
    }

label_800CB088:
    ctx->pc = 0x800CB088u;
    ctx->downcount -= 1;
    // 800CB088: bl      0x800CC764
    {
            ctx->lr = 0x800CB08Cu;
            goto label_800CC764;
    }

label_800CB08C:
    ctx->pc = 0x800CB08Cu;
    ctx->downcount -= 2;
    // 800CB08C: or.   r26, r3, r3
    {
        ctx->gpr[26] = ctx->gpr[3] | ctx->gpr[3];
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[26];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_800CB090:
    ctx->pc = 0x800CB090u;
    // 800CB090: bc    4, 2, 0x800CC744
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CC744;
        }
    }

label_800CB094:
    ctx->pc = 0x800CB094u;
    ctx->downcount -= 1;
    // 800CB094: bl      0x80091E74
    {
            ctx->lr = 0x800CB098u;
            ctx->pc = 0x80091E74u;
            return;
    }

label_800CB098:
    ctx->pc = 0x800CB098u;
    ctx->downcount -= 2;
    // 800CB098: cmpwi   r3, 0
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

label_800CB09C:
    ctx->pc = 0x800CB09Cu;
    // 800CB09C: bc    12, 2, 0x800CB1E0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CB1E0;
        }
    }

label_800CB0A0:
    ctx->pc = 0x800CB0A0u;
    ctx->downcount -= 5;
    // 800CB0A0: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CB0A4:
    ctx->pc = 0x800CB0A4u;
    // 800CB0A4: addi    r28, r3, 12460
    ctx->gpr[28] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CB0A8:
    ctx->pc = 0x800CB0A8u;
    // 800CB0A8: lbz     r0, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CB0AC:
    ctx->pc = 0x800CB0ACu;
    // 800CB0AC: cmpwi   r0, 25
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(25);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800CB0B0:
    ctx->pc = 0x800CB0B0u;
    // 800CB0B0: bc    4, 2, 0x800CB0BC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CB0BC;
        }
    }

label_800CB0B4:
    ctx->pc = 0x800CB0B4u;
    ctx->downcount -= 2;
    // 800CB0B4: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CB0B8:
    ctx->pc = 0x800CB0B8u;
    // 800CB0B8: b       0x800CB1D8
    {
            goto label_800CB1D8;
    }

label_800CB0BC:
    ctx->pc = 0x800CB0BCu;
    ctx->downcount -= 3;
    // 800CB0BC: lbz     r0, 26(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(26);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CB0C0:
    ctx->pc = 0x800CB0C0u;
    // 800CB0C0: cmplwi  r0, 0x0003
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

label_800CB0C4:
    ctx->pc = 0x800CB0C4u;
    // 800CB0C4: bc    4, 1, 0x800CB0D0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CB0D0;
        }
    }

label_800CB0C8:
    ctx->pc = 0x800CB0C8u;
    ctx->downcount -= 2;
    // 800CB0C8: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CB0CC:
    ctx->pc = 0x800CB0CCu;
    // 800CB0CC: b       0x800CB1D8
    {
            goto label_800CB1D8;
    }

label_800CB0D0:
    ctx->pc = 0x800CB0D0u;
    ctx->downcount -= 8;
    // 800CB0D0: lis     r3, -32729
    ctx->gpr[3] = ((u32)(s32)(-32729) << 16);

label_800CB0D4:
    ctx->pc = 0x800CB0D4u;
    // 800CB0D4: lwz     r5, -22304(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22304);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800CB0D8:
    ctx->pc = 0x800CB0D8u;
    // 800CB0D8: addi    r0, r3, 28160
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(28160);

label_800CB0DC:
    ctx->pc = 0x800CB0DCu;
    // 800CB0DC: addi    r4, r1, 200
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(200);

label_800CB0E0:
    ctx->pc = 0x800CB0E0u;
    // 800CB0E0: add   r3, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800CB0E4:
    ctx->pc = 0x800CB0E4u;
    // 800CB0E4: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CB0E8:
    ctx->pc = 0x800CB0E8u;
    // 800CB0E8: addi    r3, r3, 250
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(250);

label_800CB0EC:
    ctx->pc = 0x800CB0ECu;
    // 800CB0EC: bl      0x80007E28
    {
            ctx->lr = 0x800CB0F0u;
            ctx->pc = 0x80007E28u;
            return;
    }

label_800CB0F0:
    ctx->pc = 0x800CB0F0u;
    ctx->downcount -= 17;
    // 800CB0F0: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CB0F4:
    ctx->pc = 0x800CB0F4u;
    // 800CB0F4: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CB0F8:
    ctx->pc = 0x800CB0F8u;
    // 800CB0F8: addi    r27, r4, 12460
    ctx->gpr[27] = ctx->gpr[4] + (u32)(s32)(12460);

label_800CB0FC:
    ctx->pc = 0x800CB0FCu;
    // 800CB0FC: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_800CB100:
    ctx->pc = 0x800CB100u;
    // 800CB100: lbz     r5, 2(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(2);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_800CB104:
    ctx->pc = 0x800CB104u;
    // 800CB104: rlwimi r5, r6, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[6], 7u);
        ctx->gpr[5] = (ctx->gpr[5] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CB108:
    ctx->pc = 0x800CB108u;
    // 800CB108: li      r0, 5
    ctx->gpr[0] = (u32)(s32)(5);

label_800CB10C:
    ctx->pc = 0x800CB10Cu;
    // 800CB10C: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CB110:
    ctx->pc = 0x800CB110u;
    // 800CB110: stb     r6, 0(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CB114:
    ctx->pc = 0x800CB114u;
    // 800CB114: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800CB118:
    ctx->pc = 0x800CB118u;
    // 800CB118: stb     r6, 1(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CB11C:
    ctx->pc = 0x800CB11Cu;
    // 800CB11C: stb     r5, 2(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CB120:
    ctx->pc = 0x800CB120u;
    // 800CB120: stb     r0, 28(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CB124:
    ctx->pc = 0x800CB124u;
    // 800CB124: stb     r6, 29(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CB128:
    ctx->pc = 0x800CB128u;
    // 800CB128: lwz     r3, -11856(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11856);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CB12C:
    ctx->pc = 0x800CB12Cu;
    // 800CB12C: lwz     r4, -11852(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11852);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800CB130:
    ctx->pc = 0x800CB130u;
    // 800CB130: bl      0x80163138
    {
            ctx->lr = 0x800CB134u;
            ctx->pc = 0x80163138u;
            return;
    }

label_800CB134:
    ctx->pc = 0x800CB134u;
    ctx->downcount -= 12;
    // 800CB134: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CB138:
    ctx->pc = 0x800CB138u;
    // 800CB138: li      r4, -1
    ctx->gpr[4] = (u32)(s32)(-1);

label_800CB13C:
    ctx->pc = 0x800CB13Cu;
    // 800CB13C: addi    r5, r3, 12460
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CB140:
    ctx->pc = 0x800CB140u;
    // 800CB140: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CB144:
    ctx->pc = 0x800CB144u;
    // 800CB144: addi    r24, r5, 36
    ctx->gpr[24] = ctx->gpr[5] + (u32)(s32)(36);

label_800CB148:
    ctx->pc = 0x800CB148u;
    // 800CB148: stfs     f1, 32(r5)
    if (!ppc_fp_available_inline(ctx, 0x800CB148u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(32);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_800CB14C:
    ctx->pc = 0x800CB14Cu;
    // 800CB14C: addi    r3, r5, 4
    ctx->gpr[3] = ctx->gpr[5] + (u32)(s32)(4);

label_800CB150:
    ctx->pc = 0x800CB150u;
    // 800CB150: stw     r4, 36(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800CB154:
    ctx->pc = 0x800CB154u;
    // 800CB154: stw     r0, 40(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CB158:
    ctx->pc = 0x800CB158u;
    // 800CB158: stw     r0, 44(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CB15C:
    ctx->pc = 0x800CB15Cu;
    // 800CB15C: stb     r4, 48(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(48);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CB160:
    ctx->pc = 0x800CB160u;
    // 800CB160: bl      0x800CEF60
    {
            ctx->lr = 0x800CB164u;
            ctx->pc = 0x800CEF60u;
            return;
    }

label_800CB164:
    ctx->pc = 0x800CB164u;
    ctx->downcount -= 5;
    // 800CB164: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CB168:
    ctx->pc = 0x800CB168u;
    // 800CB168: addi    r3, r1, 200
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(200);

label_800CB16C:
    ctx->pc = 0x800CB16Cu;
    // 800CB16C: addi    r4, r4, 12448
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(12448);

label_800CB170:
    ctx->pc = 0x800CB170u;
    // 800CB170: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CB174:
    ctx->pc = 0x800CB174u;
    // 800CB174: bl      0x8010C7F8
    {
            ctx->lr = 0x800CB178u;
            ctx->pc = 0x8010C7F8u;
            return;
    }

label_800CB178:
    ctx->pc = 0x800CB178u;
    ctx->downcount -= 13;
    // 800CB178: lbz     r4, 2(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(2);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_800CB17C:
    ctx->pc = 0x800CB17Cu;
    // 800CB17C: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800CB180:
    ctx->pc = 0x800CB180u;
    // 800CB180: rlwimi r4, r0, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[0], 7u);
        ctx->gpr[4] = (ctx->gpr[4] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CB184:
    ctx->pc = 0x800CB184u;
    // 800CB184: li      r5, 25
    ctx->gpr[5] = (u32)(s32)(25);

label_800CB188:
    ctx->pc = 0x800CB188u;
    // 800CB188: li      r0, 3
    ctx->gpr[0] = (u32)(s32)(3);

label_800CB18C:
    ctx->pc = 0x800CB18Cu;
    // 800CB18C: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CB190:
    ctx->pc = 0x800CB190u;
    // 800CB190: stb     r4, 2(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CB194:
    ctx->pc = 0x800CB194u;
    // 800CB194: or   r4, r24, r24
    {
        ctx->gpr[4] = ctx->gpr[24] | ctx->gpr[24];
    }

label_800CB198:
    ctx->pc = 0x800CB198u;
    // 800CB198: addi    r26, r3, 12460
    ctx->gpr[26] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CB19C:
    ctx->pc = 0x800CB19Cu;
    // 800CB19C: addi    r3, r1, 52
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(52);

label_800CB1A0:
    ctx->pc = 0x800CB1A0u;
    // 800CB1A0: stb     r5, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CB1A4:
    ctx->pc = 0x800CB1A4u;
    // 800CB1A4: stb     r0, 26(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(26);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CB1A8:
    ctx->pc = 0x800CB1A8u;
    // 800CB1A8: bl      0x800A336C
    {
            ctx->lr = 0x800CB1ACu;
            ctx->pc = 0x800A336Cu;
            return;
    }

label_800CB1AC:
    ctx->pc = 0x800CB1ACu;
    ctx->downcount -= 3;
    // 800CB1AC: lbz     r0, 29(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CB1B0:
    ctx->pc = 0x800CB1B0u;
    // 800CB1B0: cmplwi  r0, 0x0000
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

label_800CB1B4:
    ctx->pc = 0x800CB1B4u;
    // 800CB1B4: bc    12, 2, 0x800CB1C4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CB1C4;
        }
    }

label_800CB1B8:
    ctx->pc = 0x800CB1B8u;
    ctx->downcount -= 3;
    // 800CB1B8: lbz     r0, 29(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CB1BC:
    ctx->pc = 0x800CB1BCu;
    // 800CB1BC: cmplwi  r0, 0x00FF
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

label_800CB1C0:
    ctx->pc = 0x800CB1C0u;
    // 800CB1C0: bc    4, 2, 0x800CB1D4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CB1D4;
        }
    }

label_800CB1C4:
    ctx->pc = 0x800CB1C4u;
    ctx->downcount -= 4;
    // 800CB1C4: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800CB1C8:
    ctx->pc = 0x800CB1C8u;
    // 800CB1C8: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CB1CC:
    ctx->pc = 0x800CB1CCu;
    // 800CB1CC: stb     r3, 28(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800CB1D0:
    ctx->pc = 0x800CB1D0u;
    // 800CB1D0: stb     r0, 29(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CB1D4:
    ctx->pc = 0x800CB1D4u;
    ctx->downcount -= 1;
    // 800CB1D4: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800CB1D8:
    ctx->pc = 0x800CB1D8u;
    ctx->downcount -= 2;
    // 800CB1D8: or   r26, r0, r0
    {
        ctx->gpr[26] = ctx->gpr[0] | ctx->gpr[0];
    }

label_800CB1DC:
    ctx->pc = 0x800CB1DCu;
    // 800CB1DC: b       0x800CC744
    {
            goto label_800CC744;
    }

label_800CB1E0:
    ctx->pc = 0x800CB1E0u;
    ctx->downcount -= 3;
    // 800CB1E0: addi    r3, r1, 64
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(64);

label_800CB1E4:
    ctx->pc = 0x800CB1E4u;
    // 800CB1E4: addi    r4, r1, 60
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(60);

label_800CB1E8:
    ctx->pc = 0x800CB1E8u;
    // 800CB1E8: bl      0x800A336C
    {
            ctx->lr = 0x800CB1ECu;
            ctx->pc = 0x800A336Cu;
            return;
    }

label_800CB1EC:
    ctx->pc = 0x800CB1ECu;
    ctx->downcount -= 2;
    // 800CB1EC: lwz     r3, 60(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(60);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CB1F0:
    ctx->pc = 0x800CB1F0u;
    // 800CB1F0: bl      0x800E0040
    {
            ctx->lr = 0x800CB1F4u;
            ctx->pc = 0x800E0040u;
            return;
    }

label_800CB1F4:
    ctx->pc = 0x800CB1F4u;
    ctx->downcount -= 2;
    // 800CB1F4: or.   r28, r3, r3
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

label_800CB1F8:
    ctx->pc = 0x800CB1F8u;
    // 800CB1F8: bc    12, 2, 0x800CB4EC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CB4EC;
        }
    }

label_800CB1FC:
    ctx->pc = 0x800CB1FCu;
    ctx->downcount -= 3;
    // 800CB1FC: lwz     r0, -23732(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23732);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800CB200:
    ctx->pc = 0x800CB200u;
    // 800CB200: cmplwi  r0, 0x0000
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

label_800CB204:
    ctx->pc = 0x800CB204u;
    // 800CB204: bc    4, 2, 0x800CB4F4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CB4F4;
        }
    }

label_800CB208:
    ctx->pc = 0x800CB208u;
    ctx->downcount -= 1;
    // 800CB208: bl      0x800A3A88
    {
            ctx->lr = 0x800CB20Cu;
            ctx->pc = 0x800A3A88u;
            return;
    }

label_800CB20C:
    ctx->pc = 0x800CB20Cu;
    ctx->downcount -= 2;
    // 800CB20C: cmpwi   r3, 0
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

label_800CB210:
    ctx->pc = 0x800CB210u;
    // 800CB210: bc    12, 2, 0x800CB3A4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CB3A4;
        }
    }

label_800CB214:
    ctx->pc = 0x800CB214u;
    ctx->downcount -= 3;
    // 800CB214: lbz     r0, 31(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(31);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CB218:
    ctx->pc = 0x800CB218u;
    // 800CB218: extsb. r0, r0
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

label_800CB21C:
    ctx->pc = 0x800CB21Cu;
    // 800CB21C: bc    4, 2, 0x800CB3A4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CB3A4;
        }
    }

label_800CB220:
    ctx->pc = 0x800CB220u;
    ctx->downcount -= 5;
    // 800CB220: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CB224:
    ctx->pc = 0x800CB224u;
    // 800CB224: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CB228:
    ctx->pc = 0x800CB228u;
    // 800CB228: lwz     r3, 29084(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(29084);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CB22C:
    ctx->pc = 0x800CB22Cu;
    // 800CB22C: addi    r3, r3, 7928
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(7928);

label_800CB230:
    ctx->pc = 0x800CB230u;
    // 800CB230: b       0x800CB244
    {
            goto label_800CB244;
    }

label_800CB234:
    ctx->pc = 0x800CB234u;
    ctx->downcount -= 3;
    // 800CB234: lbz     r0, 31(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(31);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CB238:
    // 800CB238: extsb. r0, r0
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

label_800CB23C:
    // 800CB23C: bc    12, 2, 0x800CB254
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CB254;
        }
    }

label_800CB240:
    ctx->downcount -= 1;
    // 800CB240: addi    r3, r3, 32
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(32);

label_800CB244:
    ctx->pc = 0x800CB244u;
    ctx->downcount -= 4;
    // 800CB244: lbz     r0, 28(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(28);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CB248:
    // 800CB248: extsb r0, r0
    {
        ctx->gpr[0] = (u32)(s32)(s8)ctx->gpr[0];
    }

label_800CB24C:
    // 800CB24C: cmpwi   r0, -1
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

label_800CB250:
    // 800CB250: bc    4, 2, 0x800CB234
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800CB234u;
                return;
            }
            goto label_800CB234;
        }
    }

label_800CB254:
    ctx->pc = 0x800CB254u;
    ctx->downcount -= 2;
    // 800CB254: cmplw   r3, r28
    {
        u32 val_a = (u32)(ctx->gpr[3]);
        u32 val_b = (u32)(ctx->gpr[28]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800CB258:
    ctx->pc = 0x800CB258u;
    // 800CB258: bc    12, 2, 0x800CB398
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CB398;
        }
    }

label_800CB25C:
    ctx->pc = 0x800CB25Cu;
    ctx->downcount -= 5;
    // 800CB25C: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CB260:
    ctx->pc = 0x800CB260u;
    // 800CB260: addi    r28, r3, 12460
    ctx->gpr[28] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CB264:
    ctx->pc = 0x800CB264u;
    // 800CB264: lbz     r0, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CB268:
    ctx->pc = 0x800CB268u;
    // 800CB268: cmpwi   r0, 23
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(23);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800CB26C:
    ctx->pc = 0x800CB26Cu;
    // 800CB26C: bc    4, 2, 0x800CB278
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CB278;
        }
    }

label_800CB270:
    ctx->pc = 0x800CB270u;
    ctx->downcount -= 2;
    // 800CB270: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CB274:
    ctx->pc = 0x800CB274u;
    // 800CB274: b       0x800CB394
    {
            goto label_800CB394;
    }

label_800CB278:
    ctx->pc = 0x800CB278u;
    ctx->downcount -= 3;
    // 800CB278: lbz     r0, 26(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(26);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CB27C:
    ctx->pc = 0x800CB27Cu;
    // 800CB27C: cmplwi  r0, 0x0003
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

label_800CB280:
    ctx->pc = 0x800CB280u;
    // 800CB280: bc    4, 1, 0x800CB28C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CB28C;
        }
    }

label_800CB284:
    ctx->pc = 0x800CB284u;
    ctx->downcount -= 2;
    // 800CB284: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CB288:
    ctx->pc = 0x800CB288u;
    // 800CB288: b       0x800CB394
    {
            goto label_800CB394;
    }

label_800CB28C:
    ctx->pc = 0x800CB28Cu;
    ctx->downcount -= 8;
    // 800CB28C: lis     r3, -32729
    ctx->gpr[3] = ((u32)(s32)(-32729) << 16);

label_800CB290:
    ctx->pc = 0x800CB290u;
    // 800CB290: lwz     r5, -22304(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22304);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800CB294:
    ctx->pc = 0x800CB294u;
    // 800CB294: addi    r0, r3, 28160
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(28160);

label_800CB298:
    ctx->pc = 0x800CB298u;
    // 800CB298: addi    r4, r1, 188
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(188);

label_800CB29C:
    ctx->pc = 0x800CB29Cu;
    // 800CB29C: add   r3, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800CB2A0:
    ctx->pc = 0x800CB2A0u;
    // 800CB2A0: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CB2A4:
    ctx->pc = 0x800CB2A4u;
    // 800CB2A4: addi    r3, r3, 230
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(230);

label_800CB2A8:
    ctx->pc = 0x800CB2A8u;
    // 800CB2A8: bl      0x80007E28
    {
            ctx->lr = 0x800CB2ACu;
            ctx->pc = 0x80007E28u;
            return;
    }

label_800CB2AC:
    ctx->pc = 0x800CB2ACu;
    ctx->downcount -= 17;
    // 800CB2AC: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CB2B0:
    ctx->pc = 0x800CB2B0u;
    // 800CB2B0: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CB2B4:
    ctx->pc = 0x800CB2B4u;
    // 800CB2B4: addi    r27, r4, 12460
    ctx->gpr[27] = ctx->gpr[4] + (u32)(s32)(12460);

label_800CB2B8:
    ctx->pc = 0x800CB2B8u;
    // 800CB2B8: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_800CB2BC:
    ctx->pc = 0x800CB2BCu;
    // 800CB2BC: lbz     r5, 2(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(2);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_800CB2C0:
    ctx->pc = 0x800CB2C0u;
    // 800CB2C0: rlwimi r5, r6, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[6], 7u);
        ctx->gpr[5] = (ctx->gpr[5] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CB2C4:
    ctx->pc = 0x800CB2C4u;
    // 800CB2C4: li      r0, 5
    ctx->gpr[0] = (u32)(s32)(5);

label_800CB2C8:
    ctx->pc = 0x800CB2C8u;
    // 800CB2C8: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CB2CC:
    ctx->pc = 0x800CB2CCu;
    // 800CB2CC: stb     r6, 0(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CB2D0:
    ctx->pc = 0x800CB2D0u;
    // 800CB2D0: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800CB2D4:
    ctx->pc = 0x800CB2D4u;
    // 800CB2D4: stb     r6, 1(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CB2D8:
    ctx->pc = 0x800CB2D8u;
    // 800CB2D8: stb     r5, 2(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CB2DC:
    ctx->pc = 0x800CB2DCu;
    // 800CB2DC: stb     r0, 28(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CB2E0:
    ctx->pc = 0x800CB2E0u;
    // 800CB2E0: stb     r6, 29(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CB2E4:
    ctx->pc = 0x800CB2E4u;
    // 800CB2E4: lwz     r3, -11856(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11856);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CB2E8:
    ctx->pc = 0x800CB2E8u;
    // 800CB2E8: lwz     r4, -11852(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11852);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800CB2EC:
    ctx->pc = 0x800CB2ECu;
    // 800CB2EC: bl      0x80163138
    {
            ctx->lr = 0x800CB2F0u;
            ctx->pc = 0x80163138u;
            return;
    }

label_800CB2F0:
    ctx->pc = 0x800CB2F0u;
    ctx->downcount -= 12;
    // 800CB2F0: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CB2F4:
    ctx->pc = 0x800CB2F4u;
    // 800CB2F4: li      r4, -1
    ctx->gpr[4] = (u32)(s32)(-1);

label_800CB2F8:
    ctx->pc = 0x800CB2F8u;
    // 800CB2F8: addi    r5, r3, 12460
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CB2FC:
    ctx->pc = 0x800CB2FCu;
    // 800CB2FC: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CB300:
    ctx->pc = 0x800CB300u;
    // 800CB300: addi    r24, r5, 36
    ctx->gpr[24] = ctx->gpr[5] + (u32)(s32)(36);

label_800CB304:
    ctx->pc = 0x800CB304u;
    // 800CB304: stfs     f1, 32(r5)
    if (!ppc_fp_available_inline(ctx, 0x800CB304u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(32);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_800CB308:
    ctx->pc = 0x800CB308u;
    // 800CB308: addi    r3, r5, 4
    ctx->gpr[3] = ctx->gpr[5] + (u32)(s32)(4);

label_800CB30C:
    ctx->pc = 0x800CB30Cu;
    // 800CB30C: stw     r4, 36(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800CB310:
    ctx->pc = 0x800CB310u;
    // 800CB310: stw     r0, 40(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CB314:
    ctx->pc = 0x800CB314u;
    // 800CB314: stw     r0, 44(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CB318:
    ctx->pc = 0x800CB318u;
    // 800CB318: stb     r4, 48(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(48);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CB31C:
    ctx->pc = 0x800CB31Cu;
    // 800CB31C: bl      0x800CEF60
    {
            ctx->lr = 0x800CB320u;
            ctx->pc = 0x800CEF60u;
            return;
    }

label_800CB320:
    ctx->pc = 0x800CB320u;
    ctx->downcount -= 5;
    // 800CB320: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CB324:
    ctx->pc = 0x800CB324u;
    // 800CB324: addi    r3, r1, 188
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(188);

label_800CB328:
    ctx->pc = 0x800CB328u;
    // 800CB328: addi    r4, r4, 12448
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(12448);

label_800CB32C:
    ctx->pc = 0x800CB32Cu;
    // 800CB32C: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CB330:
    ctx->pc = 0x800CB330u;
    // 800CB330: bl      0x8010C7F8
    {
            ctx->lr = 0x800CB334u;
            ctx->pc = 0x8010C7F8u;
            return;
    }

label_800CB334:
    ctx->pc = 0x800CB334u;
    ctx->downcount -= 13;
    // 800CB334: lbz     r4, 2(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(2);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_800CB338:
    ctx->pc = 0x800CB338u;
    // 800CB338: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800CB33C:
    ctx->pc = 0x800CB33Cu;
    // 800CB33C: rlwimi r4, r0, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[0], 7u);
        ctx->gpr[4] = (ctx->gpr[4] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CB340:
    ctx->pc = 0x800CB340u;
    // 800CB340: li      r5, 23
    ctx->gpr[5] = (u32)(s32)(23);

label_800CB344:
    ctx->pc = 0x800CB344u;
    // 800CB344: li      r0, 3
    ctx->gpr[0] = (u32)(s32)(3);

label_800CB348:
    ctx->pc = 0x800CB348u;
    // 800CB348: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CB34C:
    ctx->pc = 0x800CB34Cu;
    // 800CB34C: stb     r4, 2(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CB350:
    ctx->pc = 0x800CB350u;
    // 800CB350: or   r4, r24, r24
    {
        ctx->gpr[4] = ctx->gpr[24] | ctx->gpr[24];
    }

label_800CB354:
    ctx->pc = 0x800CB354u;
    // 800CB354: addi    r26, r3, 12460
    ctx->gpr[26] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CB358:
    ctx->pc = 0x800CB358u;
    // 800CB358: addi    r3, r1, 48
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(48);

label_800CB35C:
    ctx->pc = 0x800CB35Cu;
    // 800CB35C: stb     r5, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CB360:
    ctx->pc = 0x800CB360u;
    // 800CB360: stb     r0, 26(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(26);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CB364:
    ctx->pc = 0x800CB364u;
    // 800CB364: bl      0x800A336C
    {
            ctx->lr = 0x800CB368u;
            ctx->pc = 0x800A336Cu;
            return;
    }

label_800CB368:
    ctx->pc = 0x800CB368u;
    ctx->downcount -= 3;
    // 800CB368: lbz     r0, 29(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CB36C:
    ctx->pc = 0x800CB36Cu;
    // 800CB36C: cmplwi  r0, 0x0000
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

label_800CB370:
    ctx->pc = 0x800CB370u;
    // 800CB370: bc    12, 2, 0x800CB380
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CB380;
        }
    }

label_800CB374:
    ctx->pc = 0x800CB374u;
    ctx->downcount -= 3;
    // 800CB374: lbz     r0, 29(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CB378:
    ctx->pc = 0x800CB378u;
    // 800CB378: cmplwi  r0, 0x00FF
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

label_800CB37C:
    ctx->pc = 0x800CB37Cu;
    // 800CB37C: bc    4, 2, 0x800CB390
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CB390;
        }
    }

label_800CB380:
    ctx->pc = 0x800CB380u;
    ctx->downcount -= 4;
    // 800CB380: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800CB384:
    ctx->pc = 0x800CB384u;
    // 800CB384: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CB388:
    ctx->pc = 0x800CB388u;
    // 800CB388: stb     r3, 28(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800CB38C:
    ctx->pc = 0x800CB38Cu;
    // 800CB38C: stb     r0, 29(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CB390:
    ctx->pc = 0x800CB390u;
    ctx->downcount -= 1;
    // 800CB390: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800CB394:
    ctx->pc = 0x800CB394u;
    ctx->downcount -= 1;
    // 800CB394: or   r26, r0, r0
    {
        ctx->gpr[26] = ctx->gpr[0] | ctx->gpr[0];
    }

label_800CB398:
    ctx->pc = 0x800CB398u;
    ctx->downcount -= 3;
    // 800CB398: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800CB39C:
    ctx->pc = 0x800CB39Cu;
    // 800CB39C: stw     r0, -23732(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23732);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CB3A0:
    ctx->pc = 0x800CB3A0u;
    // 800CB3A0: b       0x800CC744
    {
            goto label_800CC744;
    }

label_800CB3A4:
    ctx->pc = 0x800CB3A4u;
    ctx->downcount -= 5;
    // 800CB3A4: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CB3A8:
    ctx->pc = 0x800CB3A8u;
    // 800CB3A8: addi    r28, r3, 12460
    ctx->gpr[28] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CB3AC:
    ctx->pc = 0x800CB3ACu;
    // 800CB3AC: lbz     r0, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CB3B0:
    ctx->pc = 0x800CB3B0u;
    // 800CB3B0: cmpwi   r0, 23
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(23);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800CB3B4:
    ctx->pc = 0x800CB3B4u;
    // 800CB3B4: bc    4, 2, 0x800CB3C0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CB3C0;
        }
    }

label_800CB3B8:
    ctx->pc = 0x800CB3B8u;
    ctx->downcount -= 2;
    // 800CB3B8: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800CB3BC:
    ctx->pc = 0x800CB3BCu;
    // 800CB3BC: b       0x800CB4DC
    {
            goto label_800CB4DC;
    }

label_800CB3C0:
    ctx->pc = 0x800CB3C0u;
    ctx->downcount -= 3;
    // 800CB3C0: lbz     r0, 26(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(26);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CB3C4:
    ctx->pc = 0x800CB3C4u;
    // 800CB3C4: cmplwi  r0, 0x0003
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

label_800CB3C8:
    ctx->pc = 0x800CB3C8u;
    // 800CB3C8: bc    4, 1, 0x800CB3D4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CB3D4;
        }
    }

label_800CB3CC:
    ctx->pc = 0x800CB3CCu;
    ctx->downcount -= 2;
    // 800CB3CC: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800CB3D0:
    ctx->pc = 0x800CB3D0u;
    // 800CB3D0: b       0x800CB4DC
    {
            goto label_800CB4DC;
    }

label_800CB3D4:
    ctx->pc = 0x800CB3D4u;
    ctx->downcount -= 8;
    // 800CB3D4: lis     r3, -32729
    ctx->gpr[3] = ((u32)(s32)(-32729) << 16);

label_800CB3D8:
    ctx->pc = 0x800CB3D8u;
    // 800CB3D8: lwz     r5, -22304(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22304);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800CB3DC:
    ctx->pc = 0x800CB3DCu;
    // 800CB3DC: addi    r0, r3, 28160
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(28160);

label_800CB3E0:
    ctx->pc = 0x800CB3E0u;
    // 800CB3E0: addi    r4, r1, 176
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(176);

label_800CB3E4:
    ctx->pc = 0x800CB3E4u;
    // 800CB3E4: add   r3, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800CB3E8:
    ctx->pc = 0x800CB3E8u;
    // 800CB3E8: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CB3EC:
    ctx->pc = 0x800CB3ECu;
    // 800CB3EC: addi    r3, r3, 230
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(230);

label_800CB3F0:
    ctx->pc = 0x800CB3F0u;
    // 800CB3F0: bl      0x80007E28
    {
            ctx->lr = 0x800CB3F4u;
            ctx->pc = 0x80007E28u;
            return;
    }

label_800CB3F4:
    ctx->pc = 0x800CB3F4u;
    ctx->downcount -= 17;
    // 800CB3F4: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CB3F8:
    ctx->pc = 0x800CB3F8u;
    // 800CB3F8: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CB3FC:
    ctx->pc = 0x800CB3FCu;
    // 800CB3FC: addi    r27, r4, 12460
    ctx->gpr[27] = ctx->gpr[4] + (u32)(s32)(12460);

label_800CB400:
    ctx->pc = 0x800CB400u;
    // 800CB400: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_800CB404:
    ctx->pc = 0x800CB404u;
    // 800CB404: lbz     r5, 2(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(2);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_800CB408:
    ctx->pc = 0x800CB408u;
    // 800CB408: rlwimi r5, r6, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[6], 7u);
        ctx->gpr[5] = (ctx->gpr[5] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CB40C:
    ctx->pc = 0x800CB40Cu;
    // 800CB40C: li      r0, 5
    ctx->gpr[0] = (u32)(s32)(5);

label_800CB410:
    ctx->pc = 0x800CB410u;
    // 800CB410: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CB414:
    ctx->pc = 0x800CB414u;
    // 800CB414: stb     r6, 0(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CB418:
    ctx->pc = 0x800CB418u;
    // 800CB418: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800CB41C:
    ctx->pc = 0x800CB41Cu;
    // 800CB41C: stb     r6, 1(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CB420:
    ctx->pc = 0x800CB420u;
    // 800CB420: stb     r5, 2(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CB424:
    ctx->pc = 0x800CB424u;
    // 800CB424: stb     r0, 28(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CB428:
    ctx->pc = 0x800CB428u;
    // 800CB428: stb     r6, 29(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CB42C:
    ctx->pc = 0x800CB42Cu;
    // 800CB42C: lwz     r3, -11856(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11856);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CB430:
    ctx->pc = 0x800CB430u;
    // 800CB430: lwz     r4, -11852(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11852);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800CB434:
    ctx->pc = 0x800CB434u;
    // 800CB434: bl      0x80163138
    {
            ctx->lr = 0x800CB438u;
            ctx->pc = 0x80163138u;
            return;
    }

label_800CB438:
    ctx->pc = 0x800CB438u;
    ctx->downcount -= 12;
    // 800CB438: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CB43C:
    ctx->pc = 0x800CB43Cu;
    // 800CB43C: li      r4, -1
    ctx->gpr[4] = (u32)(s32)(-1);

label_800CB440:
    ctx->pc = 0x800CB440u;
    // 800CB440: addi    r5, r3, 12460
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CB444:
    ctx->pc = 0x800CB444u;
    // 800CB444: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CB448:
    ctx->pc = 0x800CB448u;
    // 800CB448: addi    r24, r5, 36
    ctx->gpr[24] = ctx->gpr[5] + (u32)(s32)(36);

label_800CB44C:
    ctx->pc = 0x800CB44Cu;
    // 800CB44C: stfs     f1, 32(r5)
    if (!ppc_fp_available_inline(ctx, 0x800CB44Cu)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(32);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_800CB450:
    ctx->pc = 0x800CB450u;
    // 800CB450: addi    r3, r5, 4
    ctx->gpr[3] = ctx->gpr[5] + (u32)(s32)(4);

label_800CB454:
    ctx->pc = 0x800CB454u;
    // 800CB454: stw     r4, 36(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800CB458:
    ctx->pc = 0x800CB458u;
    // 800CB458: stw     r0, 40(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CB45C:
    ctx->pc = 0x800CB45Cu;
    // 800CB45C: stw     r0, 44(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CB460:
    ctx->pc = 0x800CB460u;
    // 800CB460: stb     r4, 48(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(48);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CB464:
    ctx->pc = 0x800CB464u;
    // 800CB464: bl      0x800CEF60
    {
            ctx->lr = 0x800CB468u;
            ctx->pc = 0x800CEF60u;
            return;
    }

label_800CB468:
    ctx->pc = 0x800CB468u;
    ctx->downcount -= 5;
    // 800CB468: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CB46C:
    ctx->pc = 0x800CB46Cu;
    // 800CB46C: addi    r3, r1, 176
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(176);

label_800CB470:
    ctx->pc = 0x800CB470u;
    // 800CB470: addi    r4, r4, 12448
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(12448);

label_800CB474:
    ctx->pc = 0x800CB474u;
    // 800CB474: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CB478:
    ctx->pc = 0x800CB478u;
    // 800CB478: bl      0x8010C7F8
    {
            ctx->lr = 0x800CB47Cu;
            ctx->pc = 0x8010C7F8u;
            return;
    }

label_800CB47C:
    ctx->pc = 0x800CB47Cu;
    ctx->downcount -= 13;
    // 800CB47C: lbz     r4, 2(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(2);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_800CB480:
    ctx->pc = 0x800CB480u;
    // 800CB480: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800CB484:
    ctx->pc = 0x800CB484u;
    // 800CB484: rlwimi r4, r0, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[0], 7u);
        ctx->gpr[4] = (ctx->gpr[4] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CB488:
    ctx->pc = 0x800CB488u;
    // 800CB488: li      r5, 23
    ctx->gpr[5] = (u32)(s32)(23);

label_800CB48C:
    ctx->pc = 0x800CB48Cu;
    // 800CB48C: li      r0, 3
    ctx->gpr[0] = (u32)(s32)(3);

label_800CB490:
    ctx->pc = 0x800CB490u;
    // 800CB490: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CB494:
    ctx->pc = 0x800CB494u;
    // 800CB494: stb     r4, 2(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CB498:
    ctx->pc = 0x800CB498u;
    // 800CB498: or   r4, r24, r24
    {
        ctx->gpr[4] = ctx->gpr[24] | ctx->gpr[24];
    }

label_800CB49C:
    ctx->pc = 0x800CB49Cu;
    // 800CB49C: addi    r26, r3, 12460
    ctx->gpr[26] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CB4A0:
    ctx->pc = 0x800CB4A0u;
    // 800CB4A0: addi    r3, r1, 44
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(44);

label_800CB4A4:
    ctx->pc = 0x800CB4A4u;
    // 800CB4A4: stb     r5, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CB4A8:
    ctx->pc = 0x800CB4A8u;
    // 800CB4A8: stb     r0, 26(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(26);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CB4AC:
    ctx->pc = 0x800CB4ACu;
    // 800CB4AC: bl      0x800A336C
    {
            ctx->lr = 0x800CB4B0u;
            ctx->pc = 0x800A336Cu;
            return;
    }

label_800CB4B0:
    ctx->pc = 0x800CB4B0u;
    ctx->downcount -= 3;
    // 800CB4B0: lbz     r0, 29(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CB4B4:
    ctx->pc = 0x800CB4B4u;
    // 800CB4B4: cmplwi  r0, 0x0000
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

label_800CB4B8:
    ctx->pc = 0x800CB4B8u;
    // 800CB4B8: bc    12, 2, 0x800CB4C8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CB4C8;
        }
    }

label_800CB4BC:
    ctx->pc = 0x800CB4BCu;
    ctx->downcount -= 3;
    // 800CB4BC: lbz     r0, 29(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CB4C0:
    ctx->pc = 0x800CB4C0u;
    // 800CB4C0: cmplwi  r0, 0x00FF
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

label_800CB4C4:
    ctx->pc = 0x800CB4C4u;
    // 800CB4C4: bc    4, 2, 0x800CB4D8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CB4D8;
        }
    }

label_800CB4C8:
    ctx->pc = 0x800CB4C8u;
    ctx->downcount -= 4;
    // 800CB4C8: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800CB4CC:
    ctx->pc = 0x800CB4CCu;
    // 800CB4CC: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CB4D0:
    ctx->pc = 0x800CB4D0u;
    // 800CB4D0: stb     r3, 28(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800CB4D4:
    ctx->pc = 0x800CB4D4u;
    // 800CB4D4: stb     r0, 29(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CB4D8:
    ctx->pc = 0x800CB4D8u;
    ctx->downcount -= 1;
    // 800CB4D8: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800CB4DC:
    ctx->pc = 0x800CB4DCu;
    ctx->downcount -= 4;
    // 800CB4DC: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800CB4E0:
    ctx->pc = 0x800CB4E0u;
    // 800CB4E0: or   r26, r3, r3
    {
        ctx->gpr[26] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800CB4E4:
    ctx->pc = 0x800CB4E4u;
    // 800CB4E4: stw     r0, -23732(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23732);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CB4E8:
    ctx->pc = 0x800CB4E8u;
    // 800CB4E8: b       0x800CC744
    {
            goto label_800CC744;
    }

label_800CB4EC:
    ctx->pc = 0x800CB4ECu;
    ctx->downcount -= 2;
    // 800CB4EC: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CB4F0:
    ctx->pc = 0x800CB4F0u;
    // 800CB4F0: stw     r0, -23732(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23732);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CB4F4:
    ctx->pc = 0x800CB4F4u;
    ctx->downcount -= 8;
    // 800CB4F4: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CB4F8:
    ctx->pc = 0x800CB4F8u;
    // 800CB4F8: lfs     f31, -16128(r2)
    if (!ppc_fp_available_inline(ctx, 0x800CB4F8u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-16128);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[31] = value;
        ctx->ps1[31] = value;
    }

label_800CB4FC:
    ctx->pc = 0x800CB4FCu;
    // 800CB4FC: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CB500:
    ctx->pc = 0x800CB500u;
    // 800CB500: li      r26, 0
    ctx->gpr[26] = (u32)(s32)(0);

label_800CB504:
    ctx->pc = 0x800CB504u;
    // 800CB504: addis   r24, r3, 1
    ctx->gpr[24] = ctx->gpr[3] + ((u32)(s32)(1) << 16);

label_800CB508:
    ctx->pc = 0x800CB508u;
    // 800CB508: addi    r25, r24, -2028
    ctx->gpr[25] = ctx->gpr[24] + (u32)(s32)(-2028);

label_800CB50C:
    ctx->pc = 0x800CB50Cu;
    // 800CB50C: addi    r24, r24, -2712
    ctx->gpr[24] = ctx->gpr[24] + (u32)(s32)(-2712);

label_800CB510:
    ctx->pc = 0x800CB510u;
    // 800CB510: b       0x800CB54C
    {
            goto label_800CB54C;
    }

label_800CB514:
    ctx->pc = 0x800CB514u;
    ctx->downcount -= 3;
    // 800CB514: lbz     r0, 32(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(32);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CB518:
    // 800CB518: cmpwi   r0, 7
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(7);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800CB51C:
    // 800CB51C: bc    4, 2, 0x800CB548
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CB548;
        }
    }

label_800CB520:
    ctx->pc = 0x800CB520u;
    ctx->downcount -= 3;
    // 800CB520: lbz     r0, 34(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(34);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CB524:
    // 800CB524: cmpwi   r0, 1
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

label_800CB528:
    // 800CB528: bc    4, 2, 0x800CB548
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CB548;
        }
    }

label_800CB52C:
    ctx->downcount -= 3;
    // 800CB52C: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_800CB530:
    // 800CB530: addi    r4, r24, 4
    ctx->gpr[4] = ctx->gpr[24] + (u32)(s32)(4);

label_800CB534:
    // 800CB534: bl      0x800BC368
    {
            ctx->lr = 0x800CB538u;
            ctx->pc = 0x800BC368u;
            return;
    }

label_800CB538:
    ctx->pc = 0x800CB538u;
    ctx->downcount -= 2;
    // 800CB538: fcmpo   cr0, f31, f1
    if (!ppc_fp_available_inline(ctx, 0x800CB538u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[31], ctx->fpr[1], true);

label_800CB53C:
    // 800CB53C: bc    4, 1, 0x800CB548
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CB548;
        }
    }

label_800CB540:
    ctx->pc = 0x800CB540u;
    ctx->downcount -= 2;
    // 800CB540: fmr    f31, f1
    if (!ppc_fp_available_inline(ctx, 0x800CB540u)) return;
    ctx->fpr[31] = ctx->fpr[1];

label_800CB544:
    // 800CB544: or   r26, r24, r24
    {
        ctx->gpr[26] = ctx->gpr[24] | ctx->gpr[24];
    }

label_800CB548:
    ctx->downcount -= 1;
    // 800CB548: addi    r24, r24, 36
    ctx->gpr[24] = ctx->gpr[24] + (u32)(s32)(36);

label_800CB54C:
    ctx->downcount -= 2;
    // 800CB54C: cmplw   r24, r25
    {
        u32 val_a = (u32)(ctx->gpr[24]);
        u32 val_b = (u32)(ctx->gpr[25]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800CB550:
    // 800CB550: bc    12, 0, 0x800CB514
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800CB514u;
                return;
            }
            goto label_800CB514;
        }
    }

label_800CB554:
    ctx->pc = 0x800CB554u;
    ctx->downcount -= 2;
    // 800CB554: cmplwi  r26, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[26]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800CB558:
    ctx->pc = 0x800CB558u;
    // 800CB558: bc    12, 2, 0x800CB75C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CB75C;
        }
    }

label_800CB55C:
    ctx->pc = 0x800CB55Cu;
    ctx->downcount -= 3;
    // 800CB55C: lwz     r0, -23740(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23740);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800CB560:
    ctx->pc = 0x800CB560u;
    // 800CB560: cmplwi  r0, 0x0000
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

label_800CB564:
    ctx->pc = 0x800CB564u;
    // 800CB564: bc    4, 2, 0x800CB73C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CB73C;
        }
    }

label_800CB568:
    ctx->pc = 0x800CB568u;
    ctx->downcount -= 7;
    // 800CB568: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CB56C:
    ctx->pc = 0x800CB56Cu;
    // 800CB56C: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_800CB570:
    ctx->pc = 0x800CB570u;
    // 800CB570: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CB574:
    ctx->pc = 0x800CB574u;
    // 800CB574: addis   r3, r3, 1
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(1) << 16);

label_800CB578:
    ctx->pc = 0x800CB578u;
    // 800CB578: lwz     r0, -4092(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-4092);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800CB57C:
    ctx->pc = 0x800CB57Cu;
    // 800CB57C: cmpwi   r0, 31
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(31);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800CB580:
    ctx->pc = 0x800CB580u;
    // 800CB580: bc    4, 2, 0x800CB598
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CB598;
        }
    }

label_800CB584:
    ctx->pc = 0x800CB584u;
    ctx->downcount -= 4;
    // 800CB584: lfs     f1, -16124(r2)
    if (!ppc_fp_available_inline(ctx, 0x800CB584u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-16124);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800CB588:
    ctx->pc = 0x800CB588u;
    // 800CB588: lfs     f0, 22892(r30)
    if (!ppc_fp_available_inline(ctx, 0x800CB588u)) return;
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(22892);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_800CB58C:
    ctx->pc = 0x800CB58Cu;
    // 800CB58C: fcmpo   cr0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x800CB58Cu)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[1], ctx->fpr[0], true);

label_800CB590:
    ctx->pc = 0x800CB590u;
    // 800CB590: bc    4, 0, 0x800CB598
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CB598;
        }
    }

label_800CB594:
    ctx->pc = 0x800CB594u;
    ctx->downcount -= 1;
    // 800CB594: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800CB598:
    ctx->pc = 0x800CB598u;
    ctx->downcount -= 2;
    // 800CB598: cmplwi  r4, 0x0000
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

label_800CB59C:
    ctx->pc = 0x800CB59Cu;
    // 800CB59C: bc    12, 2, 0x800CB75C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CB75C;
        }
    }

label_800CB5A0:
    ctx->pc = 0x800CB5A0u;
    ctx->downcount -= 3;
    // 800CB5A0: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_800CB5A4:
    ctx->pc = 0x800CB5A4u;
    // 800CB5A4: addi    r4, r26, 4
    ctx->gpr[4] = ctx->gpr[26] + (u32)(s32)(4);

label_800CB5A8:
    ctx->pc = 0x800CB5A8u;
    // 800CB5A8: bl      0x800BC368
    {
            ctx->lr = 0x800CB5ACu;
            ctx->pc = 0x800BC368u;
            return;
    }

label_800CB5AC:
    ctx->pc = 0x800CB5ACu;
    ctx->downcount -= 4;
    // 800CB5AC: lfs     f0, -16120(r2)
    if (!ppc_fp_available_inline(ctx, 0x800CB5ACu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-16120);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_800CB5B0:
    ctx->pc = 0x800CB5B0u;
    // 800CB5B0: fcmpo   cr0, f0, f1
    if (!ppc_fp_available_inline(ctx, 0x800CB5B0u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[0], ctx->fpr[1], true);

label_800CB5B4:
    ctx->pc = 0x800CB5B4u;
    // 800CB5B4: cror    2, 1, 2
    {
        u32 a = (ctx->cr >> (31u - 1u)) & 1u;
        u32 b = (ctx->cr >> (31u - 2u)) & 1u;
        u32 mask = 0x80000000u >> 2;
        u32 value = (a | b) & 1u;
        ctx->cr = (ctx->cr & ~mask) | (value ? mask : 0u);
    }

label_800CB5B8:
    ctx->pc = 0x800CB5B8u;
    // 800CB5B8: bc    4, 2, 0x800CB75C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CB75C;
        }
    }

label_800CB5BC:
    ctx->pc = 0x800CB5BCu;
    ctx->downcount -= 8;
    // 800CB5BC: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CB5C0:
    ctx->pc = 0x800CB5C0u;
    // 800CB5C0: lfs     f1, -16116(r2)
    if (!ppc_fp_available_inline(ctx, 0x800CB5C0u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-16116);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_800CB5C4:
    ctx->pc = 0x800CB5C4u;
    // 800CB5C4: stw     r0, 56(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(56);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CB5C8:
    ctx->pc = 0x800CB5C8u;
    // 800CB5C8: or   r5, r27, r27
    {
        ctx->gpr[5] = ctx->gpr[27] | ctx->gpr[27];
    }

label_800CB5CC:
    ctx->pc = 0x800CB5CCu;
    // 800CB5CC: addi    r3, r1, 56
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(56);

label_800CB5D0:
    ctx->pc = 0x800CB5D0u;
    // 800CB5D0: addi    r4, r1, 224
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(224);

label_800CB5D4:
    ctx->pc = 0x800CB5D4u;
    // 800CB5D4: li      r26, 23
    ctx->gpr[26] = (u32)(s32)(23);

label_800CB5D8:
    ctx->pc = 0x800CB5D8u;
    // 800CB5D8: bl      0x800D016C
    {
            ctx->lr = 0x800CB5DCu;
            ctx->pc = 0x800D016Cu;
            return;
    }

label_800CB5DC:
    ctx->pc = 0x800CB5DCu;
    ctx->downcount -= 2;
    // 800CB5DC: cmplwi  r3, 0x0000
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

label_800CB5E0:
    ctx->pc = 0x800CB5E0u;
    // 800CB5E0: bc    12, 2, 0x800CB5F8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CB5F8;
        }
    }

label_800CB5E4:
    ctx->pc = 0x800CB5E4u;
    ctx->downcount -= 4;
    // 800CB5E4: lwz     r3, 56(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(56);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CB5E8:
    ctx->pc = 0x800CB5E8u;
    // 800CB5E8: lbz     r0, 31(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(31);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CB5EC:
    ctx->pc = 0x800CB5ECu;
    // 800CB5EC: cmpwi   r0, 1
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

label_800CB5F0:
    ctx->pc = 0x800CB5F0u;
    // 800CB5F0: bc    4, 2, 0x800CB5F8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CB5F8;
        }
    }

label_800CB5F4:
    ctx->pc = 0x800CB5F4u;
    ctx->downcount -= 1;
    // 800CB5F4: li      r26, 24
    ctx->gpr[26] = (u32)(s32)(24);

label_800CB5F8:
    ctx->pc = 0x800CB5F8u;
    ctx->downcount -= 1;
    // 800CB5F8: bl      0x800D0160
    {
            ctx->lr = 0x800CB5FCu;
            ctx->pc = 0x800D0160u;
            return;
    }

label_800CB5FC:
    ctx->pc = 0x800CB5FCu;
    ctx->downcount -= 5;
    // 800CB5FC: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CB600:
    ctx->pc = 0x800CB600u;
    // 800CB600: addi    r28, r3, 12460
    ctx->gpr[28] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CB604:
    ctx->pc = 0x800CB604u;
    // 800CB604: lbz     r0, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CB608:
    ctx->pc = 0x800CB608u;
    // 800CB608: cmpw    r26, r0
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

label_800CB60C:
    ctx->pc = 0x800CB60Cu;
    // 800CB60C: bc    4, 2, 0x800CB618
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CB618;
        }
    }

label_800CB610:
    ctx->pc = 0x800CB610u;
    ctx->downcount -= 2;
    // 800CB610: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CB614:
    ctx->pc = 0x800CB614u;
    // 800CB614: b       0x800CB734
    {
            goto label_800CB734;
    }

label_800CB618:
    ctx->pc = 0x800CB618u;
    ctx->downcount -= 3;
    // 800CB618: lbz     r0, 26(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(26);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CB61C:
    ctx->pc = 0x800CB61Cu;
    // 800CB61C: cmplwi  r0, 0x0003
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

label_800CB620:
    ctx->pc = 0x800CB620u;
    // 800CB620: bc    4, 1, 0x800CB62C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CB62C;
        }
    }

label_800CB624:
    ctx->pc = 0x800CB624u;
    ctx->downcount -= 2;
    // 800CB624: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CB628:
    ctx->pc = 0x800CB628u;
    // 800CB628: b       0x800CB734
    {
            goto label_800CB734;
    }

label_800CB62C:
    ctx->pc = 0x800CB62Cu;
    ctx->downcount -= 11;
    // 800CB62C: mulli   r5, r26, 10
    ctx->gpr[5] = (u32)((s64)(s32)ctx->gpr[26] * (s64)(s32)10);

label_800CB630:
    ctx->pc = 0x800CB630u;
    // 800CB630: lis     r3, -32729
    ctx->gpr[3] = ((u32)(s32)(-32729) << 16);

label_800CB634:
    ctx->pc = 0x800CB634u;
    // 800CB634: lwz     r6, -22304(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22304);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_800CB638:
    ctx->pc = 0x800CB638u;
    // 800CB638: addi    r4, r1, 164
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(164);

label_800CB63C:
    ctx->pc = 0x800CB63Cu;
    // 800CB63C: addi    r0, r3, 28160
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(28160);

label_800CB640:
    ctx->pc = 0x800CB640u;
    // 800CB640: add   r0, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_800CB644:
    ctx->pc = 0x800CB644u;
    // 800CB644: add   r3, r0, r6
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[6];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800CB648:
    ctx->pc = 0x800CB648u;
    // 800CB648: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CB64C:
    ctx->pc = 0x800CB64Cu;
    // 800CB64C: bl      0x80007E28
    {
            ctx->lr = 0x800CB650u;
            ctx->pc = 0x80007E28u;
            return;
    }

label_800CB650:
    ctx->pc = 0x800CB650u;
    ctx->downcount -= 17;
    // 800CB650: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CB654:
    ctx->pc = 0x800CB654u;
    // 800CB654: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CB658:
    ctx->pc = 0x800CB658u;
    // 800CB658: addi    r27, r4, 12460
    ctx->gpr[27] = ctx->gpr[4] + (u32)(s32)(12460);

label_800CB65C:
    ctx->pc = 0x800CB65Cu;
    // 800CB65C: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_800CB660:
    ctx->pc = 0x800CB660u;
    // 800CB660: lbz     r5, 2(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(2);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_800CB664:
    ctx->pc = 0x800CB664u;
    // 800CB664: rlwimi r5, r6, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[6], 7u);
        ctx->gpr[5] = (ctx->gpr[5] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CB668:
    ctx->pc = 0x800CB668u;
    // 800CB668: li      r0, 5
    ctx->gpr[0] = (u32)(s32)(5);

label_800CB66C:
    ctx->pc = 0x800CB66Cu;
    // 800CB66C: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CB670:
    ctx->pc = 0x800CB670u;
    // 800CB670: stb     r6, 0(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CB674:
    ctx->pc = 0x800CB674u;
    // 800CB674: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800CB678:
    ctx->pc = 0x800CB678u;
    // 800CB678: stb     r6, 1(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CB67C:
    ctx->pc = 0x800CB67Cu;
    // 800CB67C: stb     r5, 2(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CB680:
    ctx->pc = 0x800CB680u;
    // 800CB680: stb     r0, 28(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CB684:
    ctx->pc = 0x800CB684u;
    // 800CB684: stb     r6, 29(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CB688:
    ctx->pc = 0x800CB688u;
    // 800CB688: lwz     r3, -11856(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11856);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CB68C:
    ctx->pc = 0x800CB68Cu;
    // 800CB68C: lwz     r4, -11852(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11852);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800CB690:
    ctx->pc = 0x800CB690u;
    // 800CB690: bl      0x80163138
    {
            ctx->lr = 0x800CB694u;
            ctx->pc = 0x80163138u;
            return;
    }

label_800CB694:
    ctx->pc = 0x800CB694u;
    ctx->downcount -= 12;
    // 800CB694: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CB698:
    ctx->pc = 0x800CB698u;
    // 800CB698: li      r4, -1
    ctx->gpr[4] = (u32)(s32)(-1);

label_800CB69C:
    ctx->pc = 0x800CB69Cu;
    // 800CB69C: addi    r5, r3, 12460
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CB6A0:
    ctx->pc = 0x800CB6A0u;
    // 800CB6A0: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CB6A4:
    ctx->pc = 0x800CB6A4u;
    // 800CB6A4: addi    r24, r5, 36
    ctx->gpr[24] = ctx->gpr[5] + (u32)(s32)(36);

label_800CB6A8:
    ctx->pc = 0x800CB6A8u;
    // 800CB6A8: stfs     f1, 32(r5)
    if (!ppc_fp_available_inline(ctx, 0x800CB6A8u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(32);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_800CB6AC:
    ctx->pc = 0x800CB6ACu;
    // 800CB6AC: addi    r3, r5, 4
    ctx->gpr[3] = ctx->gpr[5] + (u32)(s32)(4);

label_800CB6B0:
    ctx->pc = 0x800CB6B0u;
    // 800CB6B0: stw     r4, 36(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800CB6B4:
    ctx->pc = 0x800CB6B4u;
    // 800CB6B4: stw     r0, 40(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CB6B8:
    ctx->pc = 0x800CB6B8u;
    // 800CB6B8: stw     r0, 44(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CB6BC:
    ctx->pc = 0x800CB6BCu;
    // 800CB6BC: stb     r4, 48(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(48);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CB6C0:
    ctx->pc = 0x800CB6C0u;
    // 800CB6C0: bl      0x800CEF60
    {
            ctx->lr = 0x800CB6C4u;
            ctx->pc = 0x800CEF60u;
            return;
    }

label_800CB6C4:
    ctx->pc = 0x800CB6C4u;
    ctx->downcount -= 5;
    // 800CB6C4: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CB6C8:
    ctx->pc = 0x800CB6C8u;
    // 800CB6C8: addi    r3, r1, 164
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(164);

label_800CB6CC:
    ctx->pc = 0x800CB6CCu;
    // 800CB6CC: addi    r4, r4, 12448
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(12448);

label_800CB6D0:
    ctx->pc = 0x800CB6D0u;
    // 800CB6D0: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CB6D4:
    ctx->pc = 0x800CB6D4u;
    // 800CB6D4: bl      0x8010C7F8
    {
            ctx->lr = 0x800CB6D8u;
            ctx->pc = 0x8010C7F8u;
            return;
    }

label_800CB6D8:
    ctx->pc = 0x800CB6D8u;
    ctx->downcount -= 12;
    // 800CB6D8: lbz     r4, 2(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(2);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_800CB6DC:
    ctx->pc = 0x800CB6DCu;
    // 800CB6DC: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800CB6E0:
    ctx->pc = 0x800CB6E0u;
    // 800CB6E0: rlwimi r4, r0, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[0], 7u);
        ctx->gpr[4] = (ctx->gpr[4] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CB6E4:
    ctx->pc = 0x800CB6E4u;
    // 800CB6E4: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CB6E8:
    ctx->pc = 0x800CB6E8u;
    // 800CB6E8: li      r0, 3
    ctx->gpr[0] = (u32)(s32)(3);

label_800CB6EC:
    ctx->pc = 0x800CB6ECu;
    // 800CB6EC: stb     r4, 2(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CB6F0:
    ctx->pc = 0x800CB6F0u;
    // 800CB6F0: or   r4, r24, r24
    {
        ctx->gpr[4] = ctx->gpr[24] | ctx->gpr[24];
    }

label_800CB6F4:
    ctx->pc = 0x800CB6F4u;
    // 800CB6F4: stb     r26, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[26]);
    }

label_800CB6F8:
    ctx->pc = 0x800CB6F8u;
    // 800CB6F8: addi    r26, r3, 12460
    ctx->gpr[26] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CB6FC:
    ctx->pc = 0x800CB6FCu;
    // 800CB6FC: addi    r3, r1, 40
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(40);

label_800CB700:
    ctx->pc = 0x800CB700u;
    // 800CB700: stb     r0, 26(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(26);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CB704:
    ctx->pc = 0x800CB704u;
    // 800CB704: bl      0x800A336C
    {
            ctx->lr = 0x800CB708u;
            ctx->pc = 0x800A336Cu;
            return;
    }

label_800CB708:
    ctx->pc = 0x800CB708u;
    ctx->downcount -= 3;
    // 800CB708: lbz     r0, 29(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CB70C:
    ctx->pc = 0x800CB70Cu;
    // 800CB70C: cmplwi  r0, 0x0000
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

label_800CB710:
    ctx->pc = 0x800CB710u;
    // 800CB710: bc    12, 2, 0x800CB720
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CB720;
        }
    }

label_800CB714:
    ctx->pc = 0x800CB714u;
    ctx->downcount -= 3;
    // 800CB714: lbz     r0, 29(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CB718:
    ctx->pc = 0x800CB718u;
    // 800CB718: cmplwi  r0, 0x00FF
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

label_800CB71C:
    ctx->pc = 0x800CB71Cu;
    // 800CB71C: bc    4, 2, 0x800CB730
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CB730;
        }
    }

label_800CB720:
    ctx->pc = 0x800CB720u;
    ctx->downcount -= 4;
    // 800CB720: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800CB724:
    ctx->pc = 0x800CB724u;
    // 800CB724: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CB728:
    ctx->pc = 0x800CB728u;
    // 800CB728: stb     r3, 28(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800CB72C:
    ctx->pc = 0x800CB72Cu;
    // 800CB72C: stb     r0, 29(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CB730:
    ctx->pc = 0x800CB730u;
    ctx->downcount -= 1;
    // 800CB730: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800CB734:
    ctx->pc = 0x800CB734u;
    ctx->downcount -= 2;
    // 800CB734: or   r26, r0, r0
    {
        ctx->gpr[26] = ctx->gpr[0] | ctx->gpr[0];
    }

label_800CB738:
    ctx->pc = 0x800CB738u;
    // 800CB738: b       0x800CC744
    {
            goto label_800CC744;
    }

label_800CB73C:
    ctx->pc = 0x800CB73Cu;
    ctx->downcount -= 3;
    // 800CB73C: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_800CB740:
    ctx->pc = 0x800CB740u;
    // 800CB740: addi    r4, r26, 4
    ctx->gpr[4] = ctx->gpr[26] + (u32)(s32)(4);

label_800CB744:
    ctx->pc = 0x800CB744u;
    // 800CB744: bl      0x800BC368
    {
            ctx->lr = 0x800CB748u;
            ctx->pc = 0x800BC368u;
            return;
    }

label_800CB748:
    ctx->pc = 0x800CB748u;
    ctx->downcount -= 3;
    // 800CB748: lfs     f0, -16112(r2)
    if (!ppc_fp_available_inline(ctx, 0x800CB748u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-16112);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_800CB74C:
    ctx->pc = 0x800CB74Cu;
    // 800CB74C: fcmpo   cr0, f0, f1
    if (!ppc_fp_available_inline(ctx, 0x800CB74Cu)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[0], ctx->fpr[1], true);

label_800CB750:
    ctx->pc = 0x800CB750u;
    // 800CB750: bc    4, 0, 0x800CB75C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CB75C;
        }
    }

label_800CB754:
    ctx->pc = 0x800CB754u;
    ctx->downcount -= 2;
    // 800CB754: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CB758:
    ctx->pc = 0x800CB758u;
    // 800CB758: stw     r0, -23740(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23740);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CB75C:
    ctx->pc = 0x800CB75Cu;
    ctx->downcount -= 2;
    // 800CB75C: addi    r3, r1, 212
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(212);

label_800CB760:
    ctx->pc = 0x800CB760u;
    // 800CB760: bl      0x800E60E0
    {
            ctx->lr = 0x800CB764u;
            ctx->pc = 0x800E60E0u;
            return;
    }

label_800CB764:
    ctx->pc = 0x800CB764u;
    ctx->downcount -= 2;
    // 800CB764: cmplwi  r3, 0x0000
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

label_800CB768:
    ctx->pc = 0x800CB768u;
    // 800CB768: bc    12, 2, 0x800CB964
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CB964;
        }
    }

label_800CB76C:
    ctx->pc = 0x800CB76Cu;
    ctx->downcount -= 3;
    // 800CB76C: lwz     r0, -23736(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23736);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800CB770:
    ctx->pc = 0x800CB770u;
    // 800CB770: cmplwi  r0, 0x0000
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

label_800CB774:
    ctx->pc = 0x800CB774u;
    // 800CB774: bc    4, 2, 0x800CB944
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CB944;
        }
    }

label_800CB778:
    ctx->pc = 0x800CB778u;
    ctx->downcount -= 3;
    // 800CB778: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_800CB77C:
    ctx->pc = 0x800CB77Cu;
    // 800CB77C: addi    r4, r1, 212
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(212);

label_800CB780:
    ctx->pc = 0x800CB780u;
    // 800CB780: bl      0x800BC368
    {
            ctx->lr = 0x800CB784u;
            ctx->pc = 0x800BC368u;
            return;
    }

label_800CB784:
    ctx->pc = 0x800CB784u;
    ctx->downcount -= 4;
    // 800CB784: lfs     f0, -16120(r2)
    if (!ppc_fp_available_inline(ctx, 0x800CB784u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-16120);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_800CB788:
    ctx->pc = 0x800CB788u;
    // 800CB788: fcmpo   cr0, f0, f1
    if (!ppc_fp_available_inline(ctx, 0x800CB788u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[0], ctx->fpr[1], true);

label_800CB78C:
    ctx->pc = 0x800CB78Cu;
    // 800CB78C: cror    2, 1, 2
    {
        u32 a = (ctx->cr >> (31u - 1u)) & 1u;
        u32 b = (ctx->cr >> (31u - 2u)) & 1u;
        u32 mask = 0x80000000u >> 2;
        u32 value = (a | b) & 1u;
        ctx->cr = (ctx->cr & ~mask) | (value ? mask : 0u);
    }

label_800CB790:
    ctx->pc = 0x800CB790u;
    // 800CB790: bc    4, 2, 0x800CB964
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CB964;
        }
    }

label_800CB794:
    ctx->pc = 0x800CB794u;
    ctx->downcount -= 6;
    // 800CB794: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CB798:
    ctx->pc = 0x800CB798u;
    // 800CB798: li      r26, -1
    ctx->gpr[26] = (u32)(s32)(-1);

label_800CB79C:
    ctx->pc = 0x800CB79Cu;
    // 800CB79C: addi    r3, r3, 17336
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(17336);

label_800CB7A0:
    ctx->pc = 0x800CB7A0u;
    // 800CB7A0: lwz     r0, 220(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(220);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800CB7A4:
    ctx->pc = 0x800CB7A4u;
    // 800CB7A4: rlwinm. r0, r0, 0, 31, 31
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

label_800CB7A8:
    ctx->pc = 0x800CB7A8u;
    // 800CB7A8: bc    12, 2, 0x800CB7CC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CB7CC;
        }
    }

label_800CB7AC:
    ctx->pc = 0x800CB7ACu;
    ctx->downcount -= 6;
    // 800CB7AC: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CB7B0:
    ctx->pc = 0x800CB7B0u;
    // 800CB7B0: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CB7B4:
    ctx->pc = 0x800CB7B4u;
    // 800CB7B4: addis   r3, r3, 10
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800CB7B8:
    ctx->pc = 0x800CB7B8u;
    // 800CB7B8: lbz     r0, -9469(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-9469);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CB7BC:
    ctx->pc = 0x800CB7BCu;
    // 800CB7BC: rlwinm. r0, r0, 0, 27, 27
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00000010u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_800CB7C0:
    ctx->pc = 0x800CB7C0u;
    // 800CB7C0: bc    12, 2, 0x800CB7F8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CB7F8;
        }
    }

label_800CB7C4:
    ctx->pc = 0x800CB7C4u;
    ctx->downcount -= 2;
    // 800CB7C4: li      r26, 28
    ctx->gpr[26] = (u32)(s32)(28);

label_800CB7C8:
    ctx->pc = 0x800CB7C8u;
    // 800CB7C8: b       0x800CB7F8
    {
            goto label_800CB7F8;
    }

label_800CB7CC:
    ctx->pc = 0x800CB7CCu;
    ctx->downcount -= 1;
    // 800CB7CC: bl      0x800E623C
    {
            ctx->lr = 0x800CB7D0u;
            ctx->pc = 0x800E623Cu;
            return;
    }

label_800CB7D0:
    ctx->pc = 0x800CB7D0u;
    ctx->downcount -= 2;
    // 800CB7D0: cmpwi   r3, 2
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

label_800CB7D4:
    ctx->pc = 0x800CB7D4u;
    // 800CB7D4: bc    12, 2, 0x800CB7DC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CB7DC;
        }
    }

label_800CB7D8:
    ctx->pc = 0x800CB7D8u;
    ctx->downcount -= 1;
    // 800CB7D8: b       0x800CB7F8
    {
            goto label_800CB7F8;
    }

label_800CB7DC:
    ctx->pc = 0x800CB7DCu;
    ctx->downcount -= 6;
    // 800CB7DC: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CB7E0:
    ctx->pc = 0x800CB7E0u;
    // 800CB7E0: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CB7E4:
    ctx->pc = 0x800CB7E4u;
    // 800CB7E4: addis   r3, r3, 10
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800CB7E8:
    ctx->pc = 0x800CB7E8u;
    // 800CB7E8: lbz     r0, -9469(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-9469);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CB7EC:
    ctx->pc = 0x800CB7ECu;
    // 800CB7EC: rlwinm. r0, r0, 0, 28, 28
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00000008u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_800CB7F0:
    ctx->pc = 0x800CB7F0u;
    // 800CB7F0: bc    12, 2, 0x800CB7F8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CB7F8;
        }
    }

label_800CB7F4:
    ctx->pc = 0x800CB7F4u;
    ctx->downcount -= 1;
    // 800CB7F4: li      r26, 27
    ctx->gpr[26] = (u32)(s32)(27);

label_800CB7F8:
    ctx->pc = 0x800CB7F8u;
    ctx->downcount -= 2;
    // 800CB7F8: cmpwi   r26, -1
    {
        s32 val_a = (s32)(ctx->gpr[26]);
        s32 val_b = (s32)(-1);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800CB7FC:
    ctx->pc = 0x800CB7FCu;
    // 800CB7FC: bc    12, 2, 0x800CB964
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CB964;
        }
    }

label_800CB800:
    ctx->pc = 0x800CB800u;
    ctx->downcount -= 1;
    // 800CB800: bl      0x800D0154
    {
            ctx->lr = 0x800CB804u;
            ctx->pc = 0x800D0154u;
            return;
    }

label_800CB804:
    ctx->pc = 0x800CB804u;
    ctx->downcount -= 5;
    // 800CB804: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CB808:
    ctx->pc = 0x800CB808u;
    // 800CB808: addi    r28, r3, 12460
    ctx->gpr[28] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CB80C:
    ctx->pc = 0x800CB80Cu;
    // 800CB80C: lbz     r0, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CB810:
    ctx->pc = 0x800CB810u;
    // 800CB810: cmpw    r26, r0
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

label_800CB814:
    ctx->pc = 0x800CB814u;
    // 800CB814: bc    4, 2, 0x800CB820
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CB820;
        }
    }

label_800CB818:
    ctx->pc = 0x800CB818u;
    ctx->downcount -= 2;
    // 800CB818: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CB81C:
    ctx->pc = 0x800CB81Cu;
    // 800CB81C: b       0x800CB93C
    {
            goto label_800CB93C;
    }

label_800CB820:
    ctx->pc = 0x800CB820u;
    ctx->downcount -= 3;
    // 800CB820: lbz     r0, 26(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(26);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CB824:
    ctx->pc = 0x800CB824u;
    // 800CB824: cmplwi  r0, 0x0003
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

label_800CB828:
    ctx->pc = 0x800CB828u;
    // 800CB828: bc    4, 1, 0x800CB834
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CB834;
        }
    }

label_800CB82C:
    ctx->pc = 0x800CB82Cu;
    ctx->downcount -= 2;
    // 800CB82C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CB830:
    ctx->pc = 0x800CB830u;
    // 800CB830: b       0x800CB93C
    {
            goto label_800CB93C;
    }

label_800CB834:
    ctx->pc = 0x800CB834u;
    ctx->downcount -= 11;
    // 800CB834: mulli   r5, r26, 10
    ctx->gpr[5] = (u32)((s64)(s32)ctx->gpr[26] * (s64)(s32)10);

label_800CB838:
    ctx->pc = 0x800CB838u;
    // 800CB838: lis     r3, -32729
    ctx->gpr[3] = ((u32)(s32)(-32729) << 16);

label_800CB83C:
    ctx->pc = 0x800CB83Cu;
    // 800CB83C: lwz     r6, -22304(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22304);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_800CB840:
    ctx->pc = 0x800CB840u;
    // 800CB840: addi    r4, r1, 152
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(152);

label_800CB844:
    ctx->pc = 0x800CB844u;
    // 800CB844: addi    r0, r3, 28160
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(28160);

label_800CB848:
    ctx->pc = 0x800CB848u;
    // 800CB848: add   r0, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_800CB84C:
    ctx->pc = 0x800CB84Cu;
    // 800CB84C: add   r3, r0, r6
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[6];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800CB850:
    ctx->pc = 0x800CB850u;
    // 800CB850: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CB854:
    ctx->pc = 0x800CB854u;
    // 800CB854: bl      0x80007E28
    {
            ctx->lr = 0x800CB858u;
            ctx->pc = 0x80007E28u;
            return;
    }

label_800CB858:
    ctx->pc = 0x800CB858u;
    ctx->downcount -= 17;
    // 800CB858: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CB85C:
    ctx->pc = 0x800CB85Cu;
    // 800CB85C: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CB860:
    ctx->pc = 0x800CB860u;
    // 800CB860: addi    r27, r4, 12460
    ctx->gpr[27] = ctx->gpr[4] + (u32)(s32)(12460);

label_800CB864:
    ctx->pc = 0x800CB864u;
    // 800CB864: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_800CB868:
    ctx->pc = 0x800CB868u;
    // 800CB868: lbz     r5, 2(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(2);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_800CB86C:
    ctx->pc = 0x800CB86Cu;
    // 800CB86C: rlwimi r5, r6, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[6], 7u);
        ctx->gpr[5] = (ctx->gpr[5] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CB870:
    ctx->pc = 0x800CB870u;
    // 800CB870: li      r0, 5
    ctx->gpr[0] = (u32)(s32)(5);

label_800CB874:
    ctx->pc = 0x800CB874u;
    // 800CB874: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CB878:
    ctx->pc = 0x800CB878u;
    // 800CB878: stb     r6, 0(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CB87C:
    ctx->pc = 0x800CB87Cu;
    // 800CB87C: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800CB880:
    ctx->pc = 0x800CB880u;
    // 800CB880: stb     r6, 1(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CB884:
    ctx->pc = 0x800CB884u;
    // 800CB884: stb     r5, 2(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CB888:
    ctx->pc = 0x800CB888u;
    // 800CB888: stb     r0, 28(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CB88C:
    ctx->pc = 0x800CB88Cu;
    // 800CB88C: stb     r6, 29(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CB890:
    ctx->pc = 0x800CB890u;
    // 800CB890: lwz     r3, -11856(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11856);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CB894:
    ctx->pc = 0x800CB894u;
    // 800CB894: lwz     r4, -11852(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11852);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800CB898:
    ctx->pc = 0x800CB898u;
    // 800CB898: bl      0x80163138
    {
            ctx->lr = 0x800CB89Cu;
            ctx->pc = 0x80163138u;
            return;
    }

label_800CB89C:
    ctx->pc = 0x800CB89Cu;
    ctx->downcount -= 12;
    // 800CB89C: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CB8A0:
    ctx->pc = 0x800CB8A0u;
    // 800CB8A0: li      r4, -1
    ctx->gpr[4] = (u32)(s32)(-1);

label_800CB8A4:
    ctx->pc = 0x800CB8A4u;
    // 800CB8A4: addi    r5, r3, 12460
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CB8A8:
    ctx->pc = 0x800CB8A8u;
    // 800CB8A8: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CB8AC:
    ctx->pc = 0x800CB8ACu;
    // 800CB8AC: addi    r24, r5, 36
    ctx->gpr[24] = ctx->gpr[5] + (u32)(s32)(36);

label_800CB8B0:
    ctx->pc = 0x800CB8B0u;
    // 800CB8B0: stfs     f1, 32(r5)
    if (!ppc_fp_available_inline(ctx, 0x800CB8B0u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(32);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_800CB8B4:
    ctx->pc = 0x800CB8B4u;
    // 800CB8B4: addi    r3, r5, 4
    ctx->gpr[3] = ctx->gpr[5] + (u32)(s32)(4);

label_800CB8B8:
    ctx->pc = 0x800CB8B8u;
    // 800CB8B8: stw     r4, 36(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800CB8BC:
    ctx->pc = 0x800CB8BCu;
    // 800CB8BC: stw     r0, 40(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CB8C0:
    ctx->pc = 0x800CB8C0u;
    // 800CB8C0: stw     r0, 44(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CB8C4:
    ctx->pc = 0x800CB8C4u;
    // 800CB8C4: stb     r4, 48(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(48);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CB8C8:
    ctx->pc = 0x800CB8C8u;
    // 800CB8C8: bl      0x800CEF60
    {
            ctx->lr = 0x800CB8CCu;
            ctx->pc = 0x800CEF60u;
            return;
    }

label_800CB8CC:
    ctx->pc = 0x800CB8CCu;
    ctx->downcount -= 5;
    // 800CB8CC: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CB8D0:
    ctx->pc = 0x800CB8D0u;
    // 800CB8D0: addi    r3, r1, 152
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(152);

label_800CB8D4:
    ctx->pc = 0x800CB8D4u;
    // 800CB8D4: addi    r4, r4, 12448
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(12448);

label_800CB8D8:
    ctx->pc = 0x800CB8D8u;
    // 800CB8D8: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CB8DC:
    ctx->pc = 0x800CB8DCu;
    // 800CB8DC: bl      0x8010C7F8
    {
            ctx->lr = 0x800CB8E0u;
            ctx->pc = 0x8010C7F8u;
            return;
    }

label_800CB8E0:
    ctx->pc = 0x800CB8E0u;
    ctx->downcount -= 12;
    // 800CB8E0: lbz     r4, 2(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(2);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_800CB8E4:
    ctx->pc = 0x800CB8E4u;
    // 800CB8E4: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800CB8E8:
    ctx->pc = 0x800CB8E8u;
    // 800CB8E8: rlwimi r4, r0, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[0], 7u);
        ctx->gpr[4] = (ctx->gpr[4] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CB8EC:
    ctx->pc = 0x800CB8ECu;
    // 800CB8EC: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CB8F0:
    ctx->pc = 0x800CB8F0u;
    // 800CB8F0: li      r0, 3
    ctx->gpr[0] = (u32)(s32)(3);

label_800CB8F4:
    ctx->pc = 0x800CB8F4u;
    // 800CB8F4: stb     r4, 2(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CB8F8:
    ctx->pc = 0x800CB8F8u;
    // 800CB8F8: or   r4, r24, r24
    {
        ctx->gpr[4] = ctx->gpr[24] | ctx->gpr[24];
    }

label_800CB8FC:
    ctx->pc = 0x800CB8FCu;
    // 800CB8FC: stb     r26, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[26]);
    }

label_800CB900:
    ctx->pc = 0x800CB900u;
    // 800CB900: addi    r26, r3, 12460
    ctx->gpr[26] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CB904:
    ctx->pc = 0x800CB904u;
    // 800CB904: addi    r3, r1, 36
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(36);

label_800CB908:
    ctx->pc = 0x800CB908u;
    // 800CB908: stb     r0, 26(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(26);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CB90C:
    ctx->pc = 0x800CB90Cu;
    // 800CB90C: bl      0x800A336C
    {
            ctx->lr = 0x800CB910u;
            ctx->pc = 0x800A336Cu;
            return;
    }

label_800CB910:
    ctx->pc = 0x800CB910u;
    ctx->downcount -= 3;
    // 800CB910: lbz     r0, 29(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CB914:
    ctx->pc = 0x800CB914u;
    // 800CB914: cmplwi  r0, 0x0000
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

label_800CB918:
    ctx->pc = 0x800CB918u;
    // 800CB918: bc    12, 2, 0x800CB928
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CB928;
        }
    }

label_800CB91C:
    ctx->pc = 0x800CB91Cu;
    ctx->downcount -= 3;
    // 800CB91C: lbz     r0, 29(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CB920:
    ctx->pc = 0x800CB920u;
    // 800CB920: cmplwi  r0, 0x00FF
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

label_800CB924:
    ctx->pc = 0x800CB924u;
    // 800CB924: bc    4, 2, 0x800CB938
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CB938;
        }
    }

label_800CB928:
    ctx->pc = 0x800CB928u;
    ctx->downcount -= 4;
    // 800CB928: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800CB92C:
    ctx->pc = 0x800CB92Cu;
    // 800CB92C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CB930:
    ctx->pc = 0x800CB930u;
    // 800CB930: stb     r3, 28(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800CB934:
    ctx->pc = 0x800CB934u;
    // 800CB934: stb     r0, 29(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CB938:
    ctx->pc = 0x800CB938u;
    ctx->downcount -= 1;
    // 800CB938: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800CB93C:
    ctx->pc = 0x800CB93Cu;
    ctx->downcount -= 2;
    // 800CB93C: or   r26, r0, r0
    {
        ctx->gpr[26] = ctx->gpr[0] | ctx->gpr[0];
    }

label_800CB940:
    ctx->pc = 0x800CB940u;
    // 800CB940: b       0x800CC744
    {
            goto label_800CC744;
    }

label_800CB944:
    ctx->pc = 0x800CB944u;
    ctx->downcount -= 3;
    // 800CB944: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_800CB948:
    ctx->pc = 0x800CB948u;
    // 800CB948: addi    r4, r1, 212
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(212);

label_800CB94C:
    ctx->pc = 0x800CB94Cu;
    // 800CB94C: bl      0x800BC368
    {
            ctx->lr = 0x800CB950u;
            ctx->pc = 0x800BC368u;
            return;
    }

label_800CB950:
    ctx->pc = 0x800CB950u;
    ctx->downcount -= 3;
    // 800CB950: lfs     f0, -16112(r2)
    if (!ppc_fp_available_inline(ctx, 0x800CB950u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-16112);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_800CB954:
    ctx->pc = 0x800CB954u;
    // 800CB954: fcmpo   cr0, f0, f1
    if (!ppc_fp_available_inline(ctx, 0x800CB954u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[0], ctx->fpr[1], true);

label_800CB958:
    ctx->pc = 0x800CB958u;
    // 800CB958: bc    4, 0, 0x800CB964
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CB964;
        }
    }

label_800CB95C:
    ctx->pc = 0x800CB95Cu;
    ctx->downcount -= 2;
    // 800CB95C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CB960:
    ctx->pc = 0x800CB960u;
    // 800CB960: stw     r0, -23736(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23736);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CB964:
    ctx->pc = 0x800CB964u;
    ctx->downcount -= 1;
    // 800CB964: bl      0x800ABFE4
    {
            ctx->lr = 0x800CB968u;
            ctx->pc = 0x800ABFE4u;
            return;
    }

label_800CB968:
    ctx->pc = 0x800CB968u;
    ctx->downcount -= 3;
    // 800CB968: li      r4, 10
    ctx->gpr[4] = (u32)(s32)(10);

label_800CB96C:
    ctx->pc = 0x800CB96Cu;
    // 800CB96C: addi    r3, r3, 96
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(96);

label_800CB970:
    ctx->pc = 0x800CB970u;
    // 800CB970: bl      0x800CAF78
    {
            ctx->lr = 0x800CB974u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800CAF78u;
                return;
            }
            goto label_800CAF78;
    }

label_800CB974:
    ctx->pc = 0x800CB974u;
    ctx->downcount -= 2;
    // 800CB974: or.   r27, r3, r3
    {
        ctx->gpr[27] = ctx->gpr[3] | ctx->gpr[3];
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[27];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_800CB978:
    ctx->pc = 0x800CB978u;
    // 800CB978: bc    12, 2, 0x800CBAFC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CBAFC;
        }
    }

label_800CB97C:
    ctx->pc = 0x800CB97Cu;
    ctx->downcount -= 3;
    // 800CB97C: lbz     r0, 1(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(1);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CB980:
    ctx->pc = 0x800CB980u;
    // 800CB980: cmpw    r0, r27
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(ctx->gpr[27]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800CB984:
    ctx->pc = 0x800CB984u;
    // 800CB984: bc    12, 2, 0x800CBAFC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CBAFC;
        }
    }

label_800CB988:
    ctx->pc = 0x800CB988u;
    ctx->downcount -= 13;
    // 800CB988: lis     r4, -32711
    ctx->gpr[4] = ((u32)(s32)(-32711) << 16);

label_800CB98C:
    ctx->pc = 0x800CB98Cu;
    // 800CB98C: srawi r3, r27, 3
    {
        u32 sh = 3u;
        u32 value = ctx->gpr[27];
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

label_800CB990:
    ctx->pc = 0x800CB990u;
    // 800CB990: addi    r4, r4, -9376
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-9376);

label_800CB994:
    ctx->pc = 0x800CB994u;
    // 800CB994: rlwinm r0, r27, 0, 29, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[27], 0u) & 0x00000007u;
    }

label_800CB998:
    ctx->pc = 0x800CB998u;
    // 800CB998: addis   r4, r4, 10
    ctx->gpr[4] = ctx->gpr[4] + ((u32)(s32)(10) << 16);

label_800CB99C:
    ctx->pc = 0x800CB99Cu;
    // 800CB99C: addze  r3, r3
    {
        u32 a = ctx->gpr[3];
        u64 wide = (u64)a + ((ctx->xer >> 29) & 1u);
        u32 res = (u32)wide;
        ctx->gpr[3] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_800CB9A0:
    ctx->pc = 0x800CB9A0u;
    // 800CB9A0: add   r4, r4, r3
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[4] = res;
    }

label_800CB9A4:
    ctx->pc = 0x800CB9A4u;
    // 800CB9A4: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800CB9A8:
    ctx->pc = 0x800CB9A8u;
    // 800CB9A8: lbz     r4, -9454(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-9454);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_800CB9AC:
    ctx->pc = 0x800CB9ACu;
    // 800CB9AC: slw   r0, r3, r0
    {
        u32 sh = ctx->gpr[0] & 0x3Fu;
        ctx->gpr[0] = sh > 31 ? 0u : (ctx->gpr[3] << sh);
    }

label_800CB9B0:
    ctx->pc = 0x800CB9B0u;
    // 800CB9B0: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_800CB9B4:
    ctx->pc = 0x800CB9B4u;
    // 800CB9B4: and.   r0, r4, r0
    {
        ctx->gpr[0] = ctx->gpr[4] & ctx->gpr[0];
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_800CB9B8:
    ctx->pc = 0x800CB9B8u;
    // 800CB9B8: bc    4, 2, 0x800CBAEC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CBAEC;
        }
    }

label_800CB9BC:
    ctx->pc = 0x800CB9BCu;
    ctx->downcount -= 5;
    // 800CB9BC: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CB9C0:
    ctx->pc = 0x800CB9C0u;
    // 800CB9C0: addi    r29, r3, 12460
    ctx->gpr[29] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CB9C4:
    ctx->pc = 0x800CB9C4u;
    // 800CB9C4: lbz     r0, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CB9C8:
    ctx->pc = 0x800CB9C8u;
    // 800CB9C8: cmpw    r27, r0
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

label_800CB9CC:
    ctx->pc = 0x800CB9CCu;
    // 800CB9CC: bc    4, 2, 0x800CB9D4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CB9D4;
        }
    }

label_800CB9D0:
    ctx->pc = 0x800CB9D0u;
    ctx->downcount -= 1;
    // 800CB9D0: b       0x800CBAEC
    {
            goto label_800CBAEC;
    }

label_800CB9D4:
    ctx->pc = 0x800CB9D4u;
    ctx->downcount -= 3;
    // 800CB9D4: lbz     r0, 26(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(26);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CB9D8:
    ctx->pc = 0x800CB9D8u;
    // 800CB9D8: cmplwi  r0, 0x0003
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

label_800CB9DC:
    ctx->pc = 0x800CB9DCu;
    // 800CB9DC: bc    4, 1, 0x800CB9E4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CB9E4;
        }
    }

label_800CB9E0:
    ctx->pc = 0x800CB9E0u;
    ctx->downcount -= 1;
    // 800CB9E0: b       0x800CBAEC
    {
            goto label_800CBAEC;
    }

label_800CB9E4:
    ctx->pc = 0x800CB9E4u;
    ctx->downcount -= 11;
    // 800CB9E4: mulli   r5, r27, 10
    ctx->gpr[5] = (u32)((s64)(s32)ctx->gpr[27] * (s64)(s32)10);

label_800CB9E8:
    ctx->pc = 0x800CB9E8u;
    // 800CB9E8: lis     r3, -32729
    ctx->gpr[3] = ((u32)(s32)(-32729) << 16);

label_800CB9EC:
    ctx->pc = 0x800CB9ECu;
    // 800CB9EC: lwz     r6, -22304(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22304);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_800CB9F0:
    ctx->pc = 0x800CB9F0u;
    // 800CB9F0: addi    r4, r1, 80
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(80);

label_800CB9F4:
    ctx->pc = 0x800CB9F4u;
    // 800CB9F4: addi    r0, r3, 28160
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(28160);

label_800CB9F8:
    ctx->pc = 0x800CB9F8u;
    // 800CB9F8: add   r0, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_800CB9FC:
    ctx->pc = 0x800CB9FCu;
    // 800CB9FC: add   r3, r0, r6
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[6];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800CBA00:
    ctx->pc = 0x800CBA00u;
    // 800CBA00: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CBA04:
    ctx->pc = 0x800CBA04u;
    // 800CBA04: bl      0x80007E28
    {
            ctx->lr = 0x800CBA08u;
            ctx->pc = 0x80007E28u;
            return;
    }

label_800CBA08:
    ctx->pc = 0x800CBA08u;
    ctx->downcount -= 17;
    // 800CBA08: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CBA0C:
    ctx->pc = 0x800CBA0Cu;
    // 800CBA0C: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CBA10:
    ctx->pc = 0x800CBA10u;
    // 800CBA10: addi    r28, r4, 12460
    ctx->gpr[28] = ctx->gpr[4] + (u32)(s32)(12460);

label_800CBA14:
    ctx->pc = 0x800CBA14u;
    // 800CBA14: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_800CBA18:
    ctx->pc = 0x800CBA18u;
    // 800CBA18: lbz     r5, 2(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(2);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_800CBA1C:
    ctx->pc = 0x800CBA1Cu;
    // 800CBA1C: rlwimi r5, r6, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[6], 7u);
        ctx->gpr[5] = (ctx->gpr[5] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CBA20:
    ctx->pc = 0x800CBA20u;
    // 800CBA20: li      r0, 5
    ctx->gpr[0] = (u32)(s32)(5);

label_800CBA24:
    ctx->pc = 0x800CBA24u;
    // 800CBA24: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CBA28:
    ctx->pc = 0x800CBA28u;
    // 800CBA28: stb     r6, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CBA2C:
    ctx->pc = 0x800CBA2Cu;
    // 800CBA2C: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800CBA30:
    ctx->pc = 0x800CBA30u;
    // 800CBA30: stb     r6, 1(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CBA34:
    ctx->pc = 0x800CBA34u;
    // 800CBA34: stb     r5, 2(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CBA38:
    ctx->pc = 0x800CBA38u;
    // 800CBA38: stb     r0, 28(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CBA3C:
    ctx->pc = 0x800CBA3Cu;
    // 800CBA3C: stb     r6, 29(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CBA40:
    ctx->pc = 0x800CBA40u;
    // 800CBA40: lwz     r3, -11856(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11856);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CBA44:
    ctx->pc = 0x800CBA44u;
    // 800CBA44: lwz     r4, -11852(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11852);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800CBA48:
    ctx->pc = 0x800CBA48u;
    // 800CBA48: bl      0x80163138
    {
            ctx->lr = 0x800CBA4Cu;
            ctx->pc = 0x80163138u;
            return;
    }

label_800CBA4C:
    ctx->pc = 0x800CBA4Cu;
    ctx->downcount -= 12;
    // 800CBA4C: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CBA50:
    ctx->pc = 0x800CBA50u;
    // 800CBA50: li      r4, -1
    ctx->gpr[4] = (u32)(s32)(-1);

label_800CBA54:
    ctx->pc = 0x800CBA54u;
    // 800CBA54: addi    r5, r3, 12460
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CBA58:
    ctx->pc = 0x800CBA58u;
    // 800CBA58: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CBA5C:
    ctx->pc = 0x800CBA5Cu;
    // 800CBA5C: addi    r24, r5, 36
    ctx->gpr[24] = ctx->gpr[5] + (u32)(s32)(36);

label_800CBA60:
    ctx->pc = 0x800CBA60u;
    // 800CBA60: stfs     f1, 32(r5)
    if (!ppc_fp_available_inline(ctx, 0x800CBA60u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(32);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_800CBA64:
    ctx->pc = 0x800CBA64u;
    // 800CBA64: addi    r3, r5, 4
    ctx->gpr[3] = ctx->gpr[5] + (u32)(s32)(4);

label_800CBA68:
    ctx->pc = 0x800CBA68u;
    // 800CBA68: stw     r4, 36(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800CBA6C:
    ctx->pc = 0x800CBA6Cu;
    // 800CBA6C: stw     r0, 40(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CBA70:
    ctx->pc = 0x800CBA70u;
    // 800CBA70: stw     r0, 44(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CBA74:
    ctx->pc = 0x800CBA74u;
    // 800CBA74: stb     r4, 48(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(48);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CBA78:
    ctx->pc = 0x800CBA78u;
    // 800CBA78: bl      0x800CEF60
    {
            ctx->lr = 0x800CBA7Cu;
            ctx->pc = 0x800CEF60u;
            return;
    }

label_800CBA7C:
    ctx->pc = 0x800CBA7Cu;
    ctx->downcount -= 5;
    // 800CBA7C: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CBA80:
    ctx->pc = 0x800CBA80u;
    // 800CBA80: addi    r3, r1, 80
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(80);

label_800CBA84:
    ctx->pc = 0x800CBA84u;
    // 800CBA84: addi    r4, r4, 12448
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(12448);

label_800CBA88:
    ctx->pc = 0x800CBA88u;
    // 800CBA88: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CBA8C:
    ctx->pc = 0x800CBA8Cu;
    // 800CBA8C: bl      0x8010C7F8
    {
            ctx->lr = 0x800CBA90u;
            ctx->pc = 0x8010C7F8u;
            return;
    }

label_800CBA90:
    ctx->pc = 0x800CBA90u;
    ctx->downcount -= 12;
    // 800CBA90: lbz     r4, 2(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(2);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_800CBA94:
    ctx->pc = 0x800CBA94u;
    // 800CBA94: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800CBA98:
    ctx->pc = 0x800CBA98u;
    // 800CBA98: rlwimi r4, r0, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[0], 7u);
        ctx->gpr[4] = (ctx->gpr[4] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CBA9C:
    ctx->pc = 0x800CBA9Cu;
    // 800CBA9C: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CBAA0:
    ctx->pc = 0x800CBAA0u;
    // 800CBAA0: li      r0, 3
    ctx->gpr[0] = (u32)(s32)(3);

label_800CBAA4:
    ctx->pc = 0x800CBAA4u;
    // 800CBAA4: stb     r4, 2(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CBAA8:
    ctx->pc = 0x800CBAA8u;
    // 800CBAA8: addi    r26, r3, 12460
    ctx->gpr[26] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CBAAC:
    ctx->pc = 0x800CBAACu;
    // 800CBAAC: or   r4, r24, r24
    {
        ctx->gpr[4] = ctx->gpr[24] | ctx->gpr[24];
    }

label_800CBAB0:
    ctx->pc = 0x800CBAB0u;
    // 800CBAB0: stb     r27, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[27]);
    }

label_800CBAB4:
    ctx->pc = 0x800CBAB4u;
    // 800CBAB4: addi    r3, r1, 12
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(12);

label_800CBAB8:
    ctx->pc = 0x800CBAB8u;
    // 800CBAB8: stb     r0, 26(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(26);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CBABC:
    ctx->pc = 0x800CBABCu;
    // 800CBABC: bl      0x800A336C
    {
            ctx->lr = 0x800CBAC0u;
            ctx->pc = 0x800A336Cu;
            return;
    }

label_800CBAC0:
    ctx->pc = 0x800CBAC0u;
    ctx->downcount -= 3;
    // 800CBAC0: lbz     r0, 29(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CBAC4:
    ctx->pc = 0x800CBAC4u;
    // 800CBAC4: cmplwi  r0, 0x0000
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

label_800CBAC8:
    ctx->pc = 0x800CBAC8u;
    // 800CBAC8: bc    12, 2, 0x800CBAD8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CBAD8;
        }
    }

label_800CBACC:
    ctx->pc = 0x800CBACCu;
    ctx->downcount -= 3;
    // 800CBACC: lbz     r0, 29(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CBAD0:
    ctx->pc = 0x800CBAD0u;
    // 800CBAD0: cmplwi  r0, 0x00FF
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

label_800CBAD4:
    ctx->pc = 0x800CBAD4u;
    // 800CBAD4: bc    4, 2, 0x800CBAE8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CBAE8;
        }
    }

label_800CBAD8:
    ctx->pc = 0x800CBAD8u;
    ctx->downcount -= 4;
    // 800CBAD8: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800CBADC:
    ctx->pc = 0x800CBADCu;
    // 800CBADC: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CBAE0:
    ctx->pc = 0x800CBAE0u;
    // 800CBAE0: stb     r3, 28(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800CBAE4:
    ctx->pc = 0x800CBAE4u;
    // 800CBAE4: stb     r0, 29(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CBAE8:
    ctx->pc = 0x800CBAE8u;
    ctx->downcount -= 1;
    // 800CBAE8: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_800CBAEC:
    ctx->pc = 0x800CBAECu;
    ctx->downcount -= 2;
    // 800CBAEC: cmpwi   r5, 0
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

label_800CBAF0:
    ctx->pc = 0x800CBAF0u;
    // 800CBAF0: bc    12, 2, 0x800CBAFC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CBAFC;
        }
    }

label_800CBAF4:
    ctx->pc = 0x800CBAF4u;
    ctx->downcount -= 2;
    // 800CBAF4: stb     r27, 1(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[27]);
    }

label_800CBAF8:
    ctx->pc = 0x800CBAF8u;
    // 800CBAF8: b       0x800CBB10
    {
            goto label_800CBB10;
    }

label_800CBAFC:
    ctx->pc = 0x800CBAFCu;
    ctx->downcount -= 2;
    // 800CBAFC: cmpwi   r27, 0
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

label_800CBB00:
    ctx->pc = 0x800CBB00u;
    // 800CBB00: bc    4, 2, 0x800CBB0C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CBB0C;
        }
    }

label_800CBB04:
    ctx->pc = 0x800CBB04u;
    ctx->downcount -= 2;
    // 800CBB04: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CBB08:
    ctx->pc = 0x800CBB08u;
    // 800CBB08: stb     r0, 1(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CBB0C:
    ctx->pc = 0x800CBB0Cu;
    ctx->downcount -= 1;
    // 800CBB0C: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_800CBB10:
    ctx->pc = 0x800CBB10u;
    ctx->downcount -= 3;
    // 800CBB10: cmplwi  r5, 0x0000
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

label_800CBB14:
    ctx->pc = 0x800CBB14u;
    // 800CBB14: or   r26, r5, r5
    {
        ctx->gpr[26] = ctx->gpr[5] | ctx->gpr[5];
    }

label_800CBB18:
    ctx->pc = 0x800CBB18u;
    // 800CBB18: bc    4, 2, 0x800CC744
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CC744;
        }
    }

label_800CBB1C:
    ctx->pc = 0x800CBB1Cu;
    ctx->downcount -= 5;
    // 800CBB1C: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CBB20:
    ctx->pc = 0x800CBB20u;
    // 800CBB20: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CBB24:
    ctx->pc = 0x800CBB24u;
    // 800CBB24: addis   r27, r3, 1
    ctx->gpr[27] = ctx->gpr[3] + ((u32)(s32)(1) << 16);

label_800CBB28:
    ctx->pc = 0x800CBB28u;
    // 800CBB28: lwz     r3, -4092(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(-4092);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CBB2C:
    ctx->pc = 0x800CBB2Cu;
    // 800CBB2C: bl      0x800C58A8
    {
            ctx->lr = 0x800CBB30u;
            ctx->pc = 0x800C58A8u;
            return;
    }

label_800CBB30:
    ctx->pc = 0x800CBB30u;
    ctx->downcount -= 2;
    // 800CBB30: cmpwi   r3, 1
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

label_800CBB34:
    ctx->pc = 0x800CBB34u;
    // 800CBB34: bc    12, 2, 0x800CBB48
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CBB48;
        }
    }

label_800CBB38:
    ctx->pc = 0x800CBB38u;
    ctx->downcount -= 2;
    // 800CBB38: lwz     r3, -4092(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(-4092);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CBB3C:
    ctx->pc = 0x800CBB3Cu;
    // 800CBB3C: bl      0x800C58A8
    {
            ctx->lr = 0x800CBB40u;
            ctx->pc = 0x800C58A8u;
            return;
    }

label_800CBB40:
    ctx->pc = 0x800CBB40u;
    ctx->downcount -= 2;
    // 800CBB40: cmpwi   r3, 2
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

label_800CBB44:
    ctx->pc = 0x800CBB44u;
    // 800CBB44: bc    4, 2, 0x800CBD5C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CBD5C;
        }
    }

label_800CBB48:
    ctx->pc = 0x800CBB48u;
    ctx->downcount -= 4;
    // 800CBB48: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CBB4C:
    ctx->pc = 0x800CBB4Cu;
    // 800CBB4C: lbz     r0, 12460(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12460);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CBB50:
    ctx->pc = 0x800CBB50u;
    // 800CBB50: cmplwi  r0, 0x0000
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

label_800CBB54:
    ctx->pc = 0x800CBB54u;
    // 800CBB54: bc    4, 2, 0x800CBD5C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CBD5C;
        }
    }

label_800CBB58:
    ctx->pc = 0x800CBB58u;
    ctx->downcount -= 6;
    // 800CBB58: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CBB5C:
    ctx->pc = 0x800CBB5Cu;
    // 800CBB5C: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CBB60:
    ctx->pc = 0x800CBB60u;
    // 800CBB60: addis   r3, r3, 10
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800CBB64:
    ctx->pc = 0x800CBB64u;
    // 800CBB64: lwz     r0, -10428(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-10428);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800CBB68:
    ctx->pc = 0x800CBB68u;
    // 800CBB68: cmpwi   r0, 1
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

label_800CBB6C:
    ctx->pc = 0x800CBB6Cu;
    // 800CBB6C: bc    4, 0, 0x800CBD5C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CBD5C;
        }
    }

label_800CBB70:
    ctx->pc = 0x800CBB70u;
    ctx->downcount -= 2;
    // 800CBB70: li      r25, 0
    ctx->gpr[25] = (u32)(s32)(0);

label_800CBB74:
    ctx->pc = 0x800CBB74u;
    // 800CBB74: bl      0x800ABFE4
    {
            ctx->lr = 0x800CBB78u;
            ctx->pc = 0x800ABFE4u;
            return;
    }

label_800CBB78:
    ctx->pc = 0x800CBB78u;
    ctx->downcount -= 6;
    // 800CBB78: lis     r4, -32711
    ctx->gpr[4] = ((u32)(s32)(-32711) << 16);

label_800CBB7C:
    ctx->pc = 0x800CBB7Cu;
    // 800CBB7C: lfs     f31, -16108(r2)
    if (!ppc_fp_available_inline(ctx, 0x800CBB7Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-16108);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[31] = value;
        ctx->ps1[31] = value;
    }

label_800CBB80:
    ctx->pc = 0x800CBB80u;
    // 800CBB80: addi    r4, r4, -9376
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-9376);

label_800CBB84:
    ctx->pc = 0x800CBB84u;
    // 800CBB84: or   r29, r3, r3
    {
        ctx->gpr[29] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800CBB88:
    ctx->pc = 0x800CBB88u;
    // 800CBB88: li      r26, 1
    ctx->gpr[26] = (u32)(s32)(1);

label_800CBB8C:
    ctx->pc = 0x800CBB8Cu;
    // 800CBB8C: addi    r24, r4, 22904
    ctx->gpr[24] = ctx->gpr[4] + (u32)(s32)(22904);

label_800CBB90:
    ctx->downcount -= 5;
    // 800CBB90: addis   r28, r24, 4
    ctx->gpr[28] = ctx->gpr[24] + ((u32)(s32)(4) << 16);

label_800CBB94:
    ctx->pc = 0x800CBB94u;
    // 800CBB94: lwz     r0, 1868(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(1868);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800CBB98:
    // 800CBB98: addi    r28, r28, -11864
    ctx->gpr[28] = ctx->gpr[28] + (u32)(s32)(-11864);

label_800CBB9C:
    // 800CBB9C: cmplwi  r0, 0x0000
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

label_800CBBA0:
    // 800CBBA0: bc    12, 2, 0x800CBC00
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CBC00;
        }
    }

label_800CBBA4:
    ctx->pc = 0x800CBBA4u;
    ctx->downcount -= 3;
    // 800CBBA4: lwz     r0, 13740(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(13740);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800CBBA8:
    // 800CBBA8: cmplwi  r0, 0x0000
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

label_800CBBAC:
    // 800CBBAC: bc    4, 2, 0x800CBC00
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CBC00;
        }
    }

label_800CBBB0:
    ctx->downcount -= 2;
    // 800CBBB0: or   r3, r28, r28
    {
        ctx->gpr[3] = ctx->gpr[28] | ctx->gpr[28];
    }

label_800CBBB4:
    // 800CBBB4: bl      0x800A88A0
    {
            ctx->lr = 0x800CBBB8u;
            ctx->pc = 0x800A88A0u;
            return;
    }

label_800CBBB8:
    ctx->downcount -= 2;
    // 800CBBB8: cmplwi  r3, 0x0000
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

label_800CBBBC:
    // 800CBBBC: bc    4, 2, 0x800CBC00
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CBC00;
        }
    }

label_800CBBC0:
    ctx->pc = 0x800CBBC0u;
    ctx->downcount -= 3;
    // 800CBBC0: lbz     r3, 22297(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(22297);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_800CBBC4:
    // 800CBBC4: extsb. r0, r3
    {
        ctx->gpr[0] = (u32)(s32)(s8)ctx->gpr[3];
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_800CBBC8:
    // 800CBBC8: bc    12, 2, 0x800CBC00
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CBC00;
        }
    }

label_800CBBCC:
    ctx->downcount -= 3;
    // 800CBBCC: extsb r0, r3
    {
        ctx->gpr[0] = (u32)(s32)(s8)ctx->gpr[3];
    }

label_800CBBD0:
    // 800CBBD0: cmpwi   r0, 1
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

label_800CBBD4:
    // 800CBBD4: bc    12, 2, 0x800CBC00
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CBC00;
        }
    }

label_800CBBD8:
    ctx->downcount -= 3;
    // 800CBBD8: or   r3, r29, r29
    {
        ctx->gpr[3] = ctx->gpr[29] | ctx->gpr[29];
    }

label_800CBBDC:
    // 800CBBDC: or   r4, r28, r28
    {
        ctx->gpr[4] = ctx->gpr[28] | ctx->gpr[28];
    }

label_800CBBE0:
    // 800CBBE0: bl      0x800BBBB8
    {
            ctx->lr = 0x800CBBE4u;
            ctx->pc = 0x800BBBB8u;
            return;
    }

label_800CBBE4:
    ctx->pc = 0x800CBBE4u;
    ctx->downcount -= 3;
    // 800CBBE4: lfs     f0, -16112(r2)
    if (!ppc_fp_available_inline(ctx, 0x800CBBE4u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-16112);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_800CBBE8:
    ctx->pc = 0x800CBBE8u;
    // 800CBBE8: fcmpo   cr0, f0, f1
    if (!ppc_fp_available_inline(ctx, 0x800CBBE8u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[0], ctx->fpr[1], true);

label_800CBBEC:
    // 800CBBEC: bc    4, 1, 0x800CBC00
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CBC00;
        }
    }

label_800CBBF0:
    ctx->pc = 0x800CBBF0u;
    ctx->downcount -= 2;
    // 800CBBF0: fcmpo   cr0, f31, f1
    if (!ppc_fp_available_inline(ctx, 0x800CBBF0u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[31], ctx->fpr[1], true);

label_800CBBF4:
    // 800CBBF4: bc    4, 1, 0x800CBC00
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CBC00;
        }
    }

label_800CBBF8:
    ctx->pc = 0x800CBBF8u;
    ctx->downcount -= 2;
    // 800CBBF8: fmr    f31, f1
    if (!ppc_fp_available_inline(ctx, 0x800CBBF8u)) return;
    ctx->fpr[31] = ctx->fpr[1];

label_800CBBFC:
    // 800CBBFC: or   r25, r28, r28
    {
        ctx->gpr[25] = ctx->gpr[28] | ctx->gpr[28];
    }

label_800CBC00:
    ctx->downcount -= 4;
    // 800CBC00: addi    r26, r26, 1
    ctx->gpr[26] = ctx->gpr[26] + (u32)(s32)(1);

label_800CBC04:
    // 800CBC04: addi    r24, r24, 22904
    ctx->gpr[24] = ctx->gpr[24] + (u32)(s32)(22904);

label_800CBC08:
    // 800CBC08: cmpwi   r26, 16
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

label_800CBC0C:
    // 800CBC0C: bc    12, 0, 0x800CBB90
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x800CBB90u;
                return;
            }
            goto label_800CBB90;
        }
    }

label_800CBC10:
    ctx->pc = 0x800CBC10u;
    ctx->downcount -= 2;
    // 800CBC10: cmplwi  r25, 0x0000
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

label_800CBC14:
    ctx->pc = 0x800CBC14u;
    // 800CBC14: bc    12, 2, 0x800CBD5C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CBD5C;
        }
    }

label_800CBC18:
    ctx->pc = 0x800CBC18u;
    ctx->downcount -= 5;
    // 800CBC18: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CBC1C:
    ctx->pc = 0x800CBC1Cu;
    // 800CBC1C: addi    r29, r3, 12460
    ctx->gpr[29] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CBC20:
    ctx->pc = 0x800CBC20u;
    // 800CBC20: lbz     r0, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CBC24:
    ctx->pc = 0x800CBC24u;
    // 800CBC24: cmpwi   r0, 9
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(9);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800CBC28:
    ctx->pc = 0x800CBC28u;
    // 800CBC28: bc    4, 2, 0x800CBC34
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CBC34;
        }
    }

label_800CBC2C:
    ctx->pc = 0x800CBC2Cu;
    ctx->downcount -= 2;
    // 800CBC2C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CBC30:
    ctx->pc = 0x800CBC30u;
    // 800CBC30: b       0x800CBD50
    {
            goto label_800CBD50;
    }

label_800CBC34:
    ctx->pc = 0x800CBC34u;
    ctx->downcount -= 3;
    // 800CBC34: lbz     r0, 26(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(26);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CBC38:
    ctx->pc = 0x800CBC38u;
    // 800CBC38: cmplwi  r0, 0x0003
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

label_800CBC3C:
    ctx->pc = 0x800CBC3Cu;
    // 800CBC3C: bc    4, 1, 0x800CBC48
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CBC48;
        }
    }

label_800CBC40:
    ctx->pc = 0x800CBC40u;
    ctx->downcount -= 2;
    // 800CBC40: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CBC44:
    ctx->pc = 0x800CBC44u;
    // 800CBC44: b       0x800CBD50
    {
            goto label_800CBD50;
    }

label_800CBC48:
    ctx->pc = 0x800CBC48u;
    ctx->downcount -= 8;
    // 800CBC48: lis     r3, -32729
    ctx->gpr[3] = ((u32)(s32)(-32729) << 16);

label_800CBC4C:
    ctx->pc = 0x800CBC4Cu;
    // 800CBC4C: lwz     r5, -22304(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22304);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800CBC50:
    ctx->pc = 0x800CBC50u;
    // 800CBC50: addi    r0, r3, 28160
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(28160);

label_800CBC54:
    ctx->pc = 0x800CBC54u;
    // 800CBC54: addi    r4, r1, 140
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(140);

label_800CBC58:
    ctx->pc = 0x800CBC58u;
    // 800CBC58: add   r3, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800CBC5C:
    ctx->pc = 0x800CBC5Cu;
    // 800CBC5C: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CBC60:
    ctx->pc = 0x800CBC60u;
    // 800CBC60: addi    r3, r3, 90
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(90);

label_800CBC64:
    ctx->pc = 0x800CBC64u;
    // 800CBC64: bl      0x80007E28
    {
            ctx->lr = 0x800CBC68u;
            ctx->pc = 0x80007E28u;
            return;
    }

label_800CBC68:
    ctx->pc = 0x800CBC68u;
    ctx->downcount -= 17;
    // 800CBC68: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CBC6C:
    ctx->pc = 0x800CBC6Cu;
    // 800CBC6C: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CBC70:
    ctx->pc = 0x800CBC70u;
    // 800CBC70: addi    r28, r4, 12460
    ctx->gpr[28] = ctx->gpr[4] + (u32)(s32)(12460);

label_800CBC74:
    ctx->pc = 0x800CBC74u;
    // 800CBC74: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_800CBC78:
    ctx->pc = 0x800CBC78u;
    // 800CBC78: lbz     r5, 2(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(2);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_800CBC7C:
    ctx->pc = 0x800CBC7Cu;
    // 800CBC7C: rlwimi r5, r6, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[6], 7u);
        ctx->gpr[5] = (ctx->gpr[5] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CBC80:
    ctx->pc = 0x800CBC80u;
    // 800CBC80: li      r0, 5
    ctx->gpr[0] = (u32)(s32)(5);

label_800CBC84:
    ctx->pc = 0x800CBC84u;
    // 800CBC84: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CBC88:
    ctx->pc = 0x800CBC88u;
    // 800CBC88: stb     r6, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CBC8C:
    ctx->pc = 0x800CBC8Cu;
    // 800CBC8C: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800CBC90:
    ctx->pc = 0x800CBC90u;
    // 800CBC90: stb     r6, 1(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CBC94:
    ctx->pc = 0x800CBC94u;
    // 800CBC94: stb     r5, 2(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CBC98:
    ctx->pc = 0x800CBC98u;
    // 800CBC98: stb     r0, 28(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CBC9C:
    ctx->pc = 0x800CBC9Cu;
    // 800CBC9C: stb     r6, 29(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CBCA0:
    ctx->pc = 0x800CBCA0u;
    // 800CBCA0: lwz     r3, -11856(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11856);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CBCA4:
    ctx->pc = 0x800CBCA4u;
    // 800CBCA4: lwz     r4, -11852(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11852);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800CBCA8:
    ctx->pc = 0x800CBCA8u;
    // 800CBCA8: bl      0x80163138
    {
            ctx->lr = 0x800CBCACu;
            ctx->pc = 0x80163138u;
            return;
    }

label_800CBCAC:
    ctx->pc = 0x800CBCACu;
    ctx->downcount -= 12;
    // 800CBCAC: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CBCB0:
    ctx->pc = 0x800CBCB0u;
    // 800CBCB0: li      r4, -1
    ctx->gpr[4] = (u32)(s32)(-1);

label_800CBCB4:
    ctx->pc = 0x800CBCB4u;
    // 800CBCB4: addi    r5, r3, 12460
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CBCB8:
    ctx->pc = 0x800CBCB8u;
    // 800CBCB8: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CBCBC:
    ctx->pc = 0x800CBCBCu;
    // 800CBCBC: addi    r24, r5, 36
    ctx->gpr[24] = ctx->gpr[5] + (u32)(s32)(36);

label_800CBCC0:
    ctx->pc = 0x800CBCC0u;
    // 800CBCC0: stfs     f1, 32(r5)
    if (!ppc_fp_available_inline(ctx, 0x800CBCC0u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(32);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_800CBCC4:
    ctx->pc = 0x800CBCC4u;
    // 800CBCC4: addi    r3, r5, 4
    ctx->gpr[3] = ctx->gpr[5] + (u32)(s32)(4);

label_800CBCC8:
    ctx->pc = 0x800CBCC8u;
    // 800CBCC8: stw     r4, 36(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800CBCCC:
    ctx->pc = 0x800CBCCCu;
    // 800CBCCC: stw     r0, 40(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CBCD0:
    ctx->pc = 0x800CBCD0u;
    // 800CBCD0: stw     r0, 44(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CBCD4:
    ctx->pc = 0x800CBCD4u;
    // 800CBCD4: stb     r4, 48(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(48);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CBCD8:
    ctx->pc = 0x800CBCD8u;
    // 800CBCD8: bl      0x800CEF60
    {
            ctx->lr = 0x800CBCDCu;
            ctx->pc = 0x800CEF60u;
            return;
    }

label_800CBCDC:
    ctx->pc = 0x800CBCDCu;
    ctx->downcount -= 5;
    // 800CBCDC: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CBCE0:
    ctx->pc = 0x800CBCE0u;
    // 800CBCE0: addi    r3, r1, 140
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(140);

label_800CBCE4:
    ctx->pc = 0x800CBCE4u;
    // 800CBCE4: addi    r4, r4, 12448
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(12448);

label_800CBCE8:
    ctx->pc = 0x800CBCE8u;
    // 800CBCE8: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CBCEC:
    ctx->pc = 0x800CBCECu;
    // 800CBCEC: bl      0x8010C7F8
    {
            ctx->lr = 0x800CBCF0u;
            ctx->pc = 0x8010C7F8u;
            return;
    }

label_800CBCF0:
    ctx->pc = 0x800CBCF0u;
    ctx->downcount -= 13;
    // 800CBCF0: lbz     r4, 2(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(2);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_800CBCF4:
    ctx->pc = 0x800CBCF4u;
    // 800CBCF4: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800CBCF8:
    ctx->pc = 0x800CBCF8u;
    // 800CBCF8: rlwimi r4, r0, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[0], 7u);
        ctx->gpr[4] = (ctx->gpr[4] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CBCFC:
    ctx->pc = 0x800CBCFCu;
    // 800CBCFC: li      r5, 9
    ctx->gpr[5] = (u32)(s32)(9);

label_800CBD00:
    ctx->pc = 0x800CBD00u;
    // 800CBD00: li      r0, 3
    ctx->gpr[0] = (u32)(s32)(3);

label_800CBD04:
    ctx->pc = 0x800CBD04u;
    // 800CBD04: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CBD08:
    ctx->pc = 0x800CBD08u;
    // 800CBD08: stb     r4, 2(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CBD0C:
    ctx->pc = 0x800CBD0Cu;
    // 800CBD0C: or   r4, r24, r24
    {
        ctx->gpr[4] = ctx->gpr[24] | ctx->gpr[24];
    }

label_800CBD10:
    ctx->pc = 0x800CBD10u;
    // 800CBD10: addi    r26, r3, 12460
    ctx->gpr[26] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CBD14:
    ctx->pc = 0x800CBD14u;
    // 800CBD14: addi    r3, r1, 32
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(32);

label_800CBD18:
    ctx->pc = 0x800CBD18u;
    // 800CBD18: stb     r5, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CBD1C:
    ctx->pc = 0x800CBD1Cu;
    // 800CBD1C: stb     r0, 26(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(26);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CBD20:
    ctx->pc = 0x800CBD20u;
    // 800CBD20: bl      0x800A336C
    {
            ctx->lr = 0x800CBD24u;
            ctx->pc = 0x800A336Cu;
            return;
    }

label_800CBD24:
    ctx->pc = 0x800CBD24u;
    ctx->downcount -= 3;
    // 800CBD24: lbz     r0, 29(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CBD28:
    ctx->pc = 0x800CBD28u;
    // 800CBD28: cmplwi  r0, 0x0000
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

label_800CBD2C:
    ctx->pc = 0x800CBD2Cu;
    // 800CBD2C: bc    12, 2, 0x800CBD3C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CBD3C;
        }
    }

label_800CBD30:
    ctx->pc = 0x800CBD30u;
    ctx->downcount -= 3;
    // 800CBD30: lbz     r0, 29(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CBD34:
    ctx->pc = 0x800CBD34u;
    // 800CBD34: cmplwi  r0, 0x00FF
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

label_800CBD38:
    ctx->pc = 0x800CBD38u;
    // 800CBD38: bc    4, 2, 0x800CBD4C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CBD4C;
        }
    }

label_800CBD3C:
    ctx->pc = 0x800CBD3Cu;
    ctx->downcount -= 4;
    // 800CBD3C: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800CBD40:
    ctx->pc = 0x800CBD40u;
    // 800CBD40: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CBD44:
    ctx->pc = 0x800CBD44u;
    // 800CBD44: stb     r3, 28(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800CBD48:
    ctx->pc = 0x800CBD48u;
    // 800CBD48: stb     r0, 29(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CBD4C:
    ctx->pc = 0x800CBD4Cu;
    ctx->downcount -= 1;
    // 800CBD4C: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800CBD50:
    ctx->pc = 0x800CBD50u;
    ctx->downcount -= 3;
    // 800CBD50: cmplwi  r0, 0x0000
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

label_800CBD54:
    ctx->pc = 0x800CBD54u;
    // 800CBD54: or   r26, r0, r0
    {
        ctx->gpr[26] = ctx->gpr[0] | ctx->gpr[0];
    }

label_800CBD58:
    ctx->pc = 0x800CBD58u;
    // 800CBD58: bc    4, 2, 0x800CC744
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CC744;
        }
    }

label_800CBD5C:
    ctx->pc = 0x800CBD5Cu;
    ctx->downcount -= 2;
    // 800CBD5C: lwz     r3, -4092(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(-4092);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CBD60:
    ctx->pc = 0x800CBD60u;
    // 800CBD60: bl      0x800C58A8
    {
            ctx->lr = 0x800CBD64u;
            ctx->pc = 0x800C58A8u;
            return;
    }

label_800CBD64:
    ctx->pc = 0x800CBD64u;
    ctx->downcount -= 2;
    // 800CBD64: cmpwi   r3, 1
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

label_800CBD68:
    ctx->pc = 0x800CBD68u;
    // 800CBD68: bc    12, 2, 0x800CBD7C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CBD7C;
        }
    }

label_800CBD6C:
    ctx->pc = 0x800CBD6Cu;
    ctx->downcount -= 2;
    // 800CBD6C: lwz     r3, -4092(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(-4092);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CBD70:
    ctx->pc = 0x800CBD70u;
    // 800CBD70: bl      0x800C58A8
    {
            ctx->lr = 0x800CBD74u;
            ctx->pc = 0x800C58A8u;
            return;
    }

label_800CBD74:
    ctx->pc = 0x800CBD74u;
    ctx->downcount -= 2;
    // 800CBD74: cmpwi   r3, 2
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

label_800CBD78:
    ctx->pc = 0x800CBD78u;
    // 800CBD78: bc    4, 2, 0x800CBD94
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CBD94;
        }
    }

label_800CBD7C:
    ctx->pc = 0x800CBD7Cu;
    ctx->downcount -= 6;
    // 800CBD7C: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CBD80:
    ctx->pc = 0x800CBD80u;
    // 800CBD80: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CBD84:
    ctx->pc = 0x800CBD84u;
    // 800CBD84: addis   r3, r3, 10
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800CBD88:
    ctx->pc = 0x800CBD88u;
    // 800CBD88: lwz     r0, -10428(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-10428);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800CBD8C:
    ctx->pc = 0x800CBD8Cu;
    // 800CBD8C: cmpwi   r0, 1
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

label_800CBD90:
    ctx->pc = 0x800CBD90u;
    // 800CBD90: bc    12, 0, 0x800CC0A4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CC0A4;
        }
    }

label_800CBD94:
    ctx->pc = 0x800CBD94u;
    ctx->downcount -= 6;
    // 800CBD94: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CBD98:
    ctx->pc = 0x800CBD98u;
    // 800CBD98: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CBD9C:
    ctx->pc = 0x800CBD9Cu;
    // 800CBD9C: addis   r3, r3, 1
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(1) << 16);

label_800CBDA0:
    ctx->pc = 0x800CBDA0u;
    // 800CBDA0: lwz     r0, -3988(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-3988);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800CBDA4:
    ctx->pc = 0x800CBDA4u;
    // 800CBDA4: cmplwi  r0, 0x0000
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

label_800CBDA8:
    ctx->pc = 0x800CBDA8u;
    // 800CBDA8: bc    12, 2, 0x800CC0A4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CC0A4;
        }
    }

label_800CBDAC:
    ctx->pc = 0x800CBDACu;
    ctx->downcount -= 1;
    // 800CBDAC: bl      0x800ABFE4
    {
            ctx->lr = 0x800CBDB0u;
            ctx->pc = 0x800ABFE4u;
            return;
    }

label_800CBDB0:
    ctx->pc = 0x800CBDB0u;
    ctx->downcount -= 1;
    // 800CBDB0: bl      0x800C2194
    {
            ctx->lr = 0x800CBDB4u;
            ctx->pc = 0x800C2194u;
            return;
    }

label_800CBDB4:
    ctx->pc = 0x800CBDB4u;
    ctx->downcount -= 2;
    // 800CBDB4: or.   r26, r3, r3
    {
        ctx->gpr[26] = ctx->gpr[3] | ctx->gpr[3];
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[26];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_800CBDB8:
    ctx->pc = 0x800CBDB8u;
    // 800CBDB8: bc    12, 2, 0x800CBE08
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CBE08;
        }
    }

label_800CBDBC:
    ctx->pc = 0x800CBDBCu;
    ctx->downcount -= 3;
    // 800CBDBC: lwz     r0, 13740(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(13740);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800CBDC0:
    ctx->pc = 0x800CBDC0u;
    // 800CBDC0: cmplwi  r0, 0x0000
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

label_800CBDC4:
    ctx->pc = 0x800CBDC4u;
    // 800CBDC4: bc    4, 2, 0x800CBE08
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CBE08;
        }
    }

label_800CBDC8:
    ctx->pc = 0x800CBDC8u;
    ctx->downcount -= 3;
    // 800CBDC8: lbz     r4, 22297(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(22297);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_800CBDCC:
    ctx->pc = 0x800CBDCCu;
    // 800CBDCC: extsb. r0, r4
    {
        ctx->gpr[0] = (u32)(s32)(s8)ctx->gpr[4];
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_800CBDD0:
    ctx->pc = 0x800CBDD0u;
    // 800CBDD0: bc    12, 2, 0x800CBE08
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CBE08;
        }
    }

label_800CBDD4:
    ctx->pc = 0x800CBDD4u;
    ctx->downcount -= 3;
    // 800CBDD4: extsb r0, r4
    {
        ctx->gpr[0] = (u32)(s32)(s8)ctx->gpr[4];
    }

label_800CBDD8:
    ctx->pc = 0x800CBDD8u;
    // 800CBDD8: cmpwi   r0, 1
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

label_800CBDDC:
    ctx->pc = 0x800CBDDCu;
    // 800CBDDC: bc    12, 2, 0x800CBE08
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CBE08;
        }
    }

label_800CBDE0:
    ctx->pc = 0x800CBDE0u;
    ctx->downcount -= 1;
    // 800CBDE0: bl      0x800A8968
    {
            ctx->lr = 0x800CBDE4u;
            ctx->pc = 0x800A8968u;
            return;
    }

label_800CBDE4:
    ctx->pc = 0x800CBDE4u;
    ctx->downcount -= 2;
    // 800CBDE4: cmplwi  r3, 0x0000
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

label_800CBDE8:
    ctx->pc = 0x800CBDE8u;
    // 800CBDE8: bc    4, 2, 0x800CBE08
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CBE08;
        }
    }

label_800CBDEC:
    ctx->pc = 0x800CBDECu;
    ctx->downcount -= 2;
    // 800CBDEC: or   r3, r26, r26
    {
        ctx->gpr[3] = ctx->gpr[26] | ctx->gpr[26];
    }

label_800CBDF0:
    ctx->pc = 0x800CBDF0u;
    // 800CBDF0: bl      0x800A88A0
    {
            ctx->lr = 0x800CBDF4u;
            ctx->pc = 0x800A88A0u;
            return;
    }

label_800CBDF4:
    ctx->pc = 0x800CBDF4u;
    ctx->downcount -= 2;
    // 800CBDF4: cmplwi  r3, 0x0000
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

label_800CBDF8:
    ctx->pc = 0x800CBDF8u;
    // 800CBDF8: bc    12, 2, 0x800CBE4C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CBE4C;
        }
    }

label_800CBDFC:
    ctx->pc = 0x800CBDFCu;
    ctx->downcount -= 2;
    // 800CBDFC: li      r26, 0
    ctx->gpr[26] = (u32)(s32)(0);

label_800CBE00:
    ctx->pc = 0x800CBE00u;
    // 800CBE00: b       0x800CBE4C
    {
            goto label_800CBE4C;
    }

label_800CBE04:
    ctx->pc = 0x800CBE04u;
    ctx->downcount -= 1;
    // 800CBE04: b       0x800CBE4C
    {
            goto label_800CBE4C;
    }

label_800CBE08:
    ctx->pc = 0x800CBE08u;
    ctx->downcount -= 1;
    // 800CBE08: bl      0x80080974
    {
            ctx->lr = 0x800CBE0Cu;
            ctx->pc = 0x80080974u;
            return;
    }

label_800CBE0C:
    ctx->pc = 0x800CBE0Cu;
    ctx->downcount -= 2;
    // 800CBE0C: or.   r26, r3, r3
    {
        ctx->gpr[26] = ctx->gpr[3] | ctx->gpr[3];
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[26];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_800CBE10:
    ctx->pc = 0x800CBE10u;
    // 800CBE10: bc    12, 2, 0x800CBE48
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CBE48;
        }
    }

label_800CBE14:
    ctx->pc = 0x800CBE14u;
    ctx->downcount -= 3;
    // 800CBE14: lwz     r0, 13740(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(13740);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800CBE18:
    ctx->pc = 0x800CBE18u;
    // 800CBE18: cmplwi  r0, 0x0000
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

label_800CBE1C:
    ctx->pc = 0x800CBE1Cu;
    // 800CBE1C: bc    4, 2, 0x800CBE48
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CBE48;
        }
    }

label_800CBE20:
    ctx->pc = 0x800CBE20u;
    ctx->downcount -= 3;
    // 800CBE20: lbz     r4, 22297(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(22297);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_800CBE24:
    ctx->pc = 0x800CBE24u;
    // 800CBE24: extsb. r0, r4
    {
        ctx->gpr[0] = (u32)(s32)(s8)ctx->gpr[4];
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_800CBE28:
    ctx->pc = 0x800CBE28u;
    // 800CBE28: bc    12, 2, 0x800CBE48
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CBE48;
        }
    }

label_800CBE2C:
    ctx->pc = 0x800CBE2Cu;
    ctx->downcount -= 3;
    // 800CBE2C: extsb r0, r4
    {
        ctx->gpr[0] = (u32)(s32)(s8)ctx->gpr[4];
    }

label_800CBE30:
    ctx->pc = 0x800CBE30u;
    // 800CBE30: cmpwi   r0, 1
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

label_800CBE34:
    ctx->pc = 0x800CBE34u;
    // 800CBE34: bc    12, 2, 0x800CBE48
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CBE48;
        }
    }

label_800CBE38:
    ctx->pc = 0x800CBE38u;
    ctx->downcount -= 1;
    // 800CBE38: bl      0x800A8968
    {
            ctx->lr = 0x800CBE3Cu;
            ctx->pc = 0x800A8968u;
            return;
    }

label_800CBE3C:
    ctx->pc = 0x800CBE3Cu;
    ctx->downcount -= 2;
    // 800CBE3C: cmplwi  r3, 0x0000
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

label_800CBE40:
    ctx->pc = 0x800CBE40u;
    // 800CBE40: bc    4, 2, 0x800CBE48
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CBE48;
        }
    }

label_800CBE44:
    ctx->pc = 0x800CBE44u;
    ctx->downcount -= 1;
    // 800CBE44: b       0x800CBE4C
    {
            goto label_800CBE4C;
    }

label_800CBE48:
    ctx->pc = 0x800CBE48u;
    ctx->downcount -= 1;
    // 800CBE48: li      r26, 0
    ctx->gpr[26] = (u32)(s32)(0);

label_800CBE4C:
    ctx->pc = 0x800CBE4Cu;
    ctx->downcount -= 2;
    // 800CBE4C: cmplwi  r26, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[26]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800CBE50:
    ctx->pc = 0x800CBE50u;
    // 800CBE50: bc    12, 2, 0x800CC0A4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CC0A4;
        }
    }

label_800CBE54:
    ctx->pc = 0x800CBE54u;
    ctx->downcount -= 3;
    // 800CBE54: lwz     r0, 40(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(40);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800CBE58:
    ctx->pc = 0x800CBE58u;
    // 800CBE58: cmplw   r26, r0
    {
        u32 val_a = (u32)(ctx->gpr[26]);
        u32 val_b = (u32)(ctx->gpr[0]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800CBE5C:
    ctx->pc = 0x800CBE5Cu;
    // 800CBE5C: bc    4, 2, 0x800CBE78
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CBE78;
        }
    }

label_800CBE60:
    ctx->pc = 0x800CBE60u;
    ctx->downcount -= 2;
    // 800CBE60: or   r3, r26, r26
    {
        ctx->gpr[3] = ctx->gpr[26] | ctx->gpr[26];
    }

label_800CBE64:
    ctx->pc = 0x800CBE64u;
    // 800CBE64: bl      0x800AE490
    {
            ctx->lr = 0x800CBE68u;
            ctx->pc = 0x800AE490u;
            return;
    }

label_800CBE68:
    ctx->pc = 0x800CBE68u;
    ctx->downcount -= 4;
    // 800CBE68: lbz     r0, 48(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(48);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CBE6C:
    ctx->pc = 0x800CBE6Cu;
    // 800CBE6C: extsb r0, r0
    {
        ctx->gpr[0] = (u32)(s32)(s8)ctx->gpr[0];
    }

label_800CBE70:
    ctx->pc = 0x800CBE70u;
    // 800CBE70: cmpw    r0, r3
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

label_800CBE74:
    ctx->pc = 0x800CBE74u;
    // 800CBE74: bc    12, 2, 0x800CC0A4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CC0A4;
        }
    }

label_800CBE78:
    ctx->pc = 0x800CBE78u;
    ctx->downcount -= 2;
    // 800CBE78: or   r3, r26, r26
    {
        ctx->gpr[3] = ctx->gpr[26] | ctx->gpr[26];
    }

label_800CBE7C:
    ctx->pc = 0x800CBE7Cu;
    // 800CBE7C: bl      0x800AE490
    {
            ctx->lr = 0x800CBE80u;
            ctx->pc = 0x800AE490u;
            return;
    }

label_800CBE80:
    ctx->pc = 0x800CBE80u;
    ctx->downcount -= 4;
    // 800CBE80: lbz     r0, 48(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(48);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CBE84:
    ctx->pc = 0x800CBE84u;
    // 800CBE84: extsb r0, r0
    {
        ctx->gpr[0] = (u32)(s32)(s8)ctx->gpr[0];
    }

label_800CBE88:
    ctx->pc = 0x800CBE88u;
    // 800CBE88: cmpw    r0, r3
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

label_800CBE8C:
    ctx->pc = 0x800CBE8Cu;
    // 800CBE8C: bc    12, 2, 0x800CBF48
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CBF48;
        }
    }

label_800CBE90:
    ctx->pc = 0x800CBE90u;
    ctx->downcount -= 5;
    // 800CBE90: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CBE94:
    ctx->pc = 0x800CBE94u;
    // 800CBE94: addi    r6, r3, 12460
    ctx->gpr[6] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CBE98:
    ctx->pc = 0x800CBE98u;
    // 800CBE98: lbz     r0, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CBE9C:
    ctx->pc = 0x800CBE9Cu;
    // 800CBE9C: cmplwi  r0, 0x0000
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

label_800CBEA0:
    ctx->pc = 0x800CBEA0u;
    // 800CBEA0: bc    12, 2, 0x800CBED0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CBED0;
        }
    }

label_800CBEA4:
    ctx->pc = 0x800CBEA4u;
    ctx->downcount -= 11;
    // 800CBEA4: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CBEA8:
    ctx->pc = 0x800CBEA8u;
    // 800CBEA8: rlwinm r4, r0, 29, 27, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[0], 29u) & 0x0000001Fu;
    }

label_800CBEAC:
    ctx->pc = 0x800CBEACu;
    // 800CBEAC: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CBEB0:
    ctx->pc = 0x800CBEB0u;
    // 800CBEB0: rlwinm r0, r0, 0, 29, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00000007u;
    }

label_800CBEB4:
    ctx->pc = 0x800CBEB4u;
    // 800CBEB4: addis   r5, r3, 10
    ctx->gpr[5] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800CBEB8:
    ctx->pc = 0x800CBEB8u;
    // 800CBEB8: add   r5, r5, r4
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

label_800CBEBC:
    ctx->pc = 0x800CBEBCu;
    // 800CBEBC: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800CBEC0:
    ctx->pc = 0x800CBEC0u;
    // 800CBEC0: lbz     r4, -9454(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-9454);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_800CBEC4:
    ctx->pc = 0x800CBEC4u;
    // 800CBEC4: slw   r0, r3, r0
    {
        u32 sh = ctx->gpr[0] & 0x3Fu;
        ctx->gpr[0] = sh > 31 ? 0u : (ctx->gpr[3] << sh);
    }

label_800CBEC8:
    ctx->pc = 0x800CBEC8u;
    // 800CBEC8: or   r0, r4, r0
    {
        ctx->gpr[0] = ctx->gpr[4] | ctx->gpr[0];
    }

label_800CBECC:
    ctx->pc = 0x800CBECCu;
    // 800CBECC: stb     r0, -9454(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-9454);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CBED0:
    ctx->pc = 0x800CBED0u;
    ctx->downcount -= 2;
    // 800CBED0: addi    r3, r6, 4
    ctx->gpr[3] = ctx->gpr[6] + (u32)(s32)(4);

label_800CBED4:
    ctx->pc = 0x800CBED4u;
    // 800CBED4: bl      0x800CF004
    {
            ctx->lr = 0x800CBED8u;
            ctx->pc = 0x800CF004u;
            return;
    }

label_800CBED8:
    ctx->pc = 0x800CBED8u;
    ctx->downcount -= 17;
    // 800CBED8: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CBEDC:
    ctx->pc = 0x800CBEDCu;
    // 800CBEDC: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CBEE0:
    ctx->pc = 0x800CBEE0u;
    // 800CBEE0: addi    r6, r4, 12460
    ctx->gpr[6] = ctx->gpr[4] + (u32)(s32)(12460);

label_800CBEE4:
    ctx->pc = 0x800CBEE4u;
    // 800CBEE4: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_800CBEE8:
    ctx->pc = 0x800CBEE8u;
    // 800CBEE8: lbz     r5, 2(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(2);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_800CBEEC:
    ctx->pc = 0x800CBEECu;
    // 800CBEEC: rlwimi r5, r7, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[7], 7u);
        ctx->gpr[5] = (ctx->gpr[5] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CBEF0:
    ctx->pc = 0x800CBEF0u;
    // 800CBEF0: li      r0, 5
    ctx->gpr[0] = (u32)(s32)(5);

label_800CBEF4:
    ctx->pc = 0x800CBEF4u;
    // 800CBEF4: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CBEF8:
    ctx->pc = 0x800CBEF8u;
    // 800CBEF8: stb     r7, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[7]);
    }

label_800CBEFC:
    ctx->pc = 0x800CBEFCu;
    // 800CBEFC: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800CBF00:
    ctx->pc = 0x800CBF00u;
    // 800CBF00: stb     r7, 1(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[7]);
    }

label_800CBF04:
    ctx->pc = 0x800CBF04u;
    // 800CBF04: stb     r5, 2(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CBF08:
    ctx->pc = 0x800CBF08u;
    // 800CBF08: stb     r0, 28(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CBF0C:
    ctx->pc = 0x800CBF0Cu;
    // 800CBF0C: stb     r7, 29(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[7]);
    }

label_800CBF10:
    ctx->pc = 0x800CBF10u;
    // 800CBF10: lwz     r3, -11856(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11856);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CBF14:
    ctx->pc = 0x800CBF14u;
    // 800CBF14: lwz     r4, -11852(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11852);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800CBF18:
    ctx->pc = 0x800CBF18u;
    // 800CBF18: bl      0x80163138
    {
            ctx->lr = 0x800CBF1Cu;
            ctx->pc = 0x80163138u;
            return;
    }

label_800CBF1C:
    ctx->pc = 0x800CBF1Cu;
    ctx->downcount -= 11;
    // 800CBF1C: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CBF20:
    ctx->pc = 0x800CBF20u;
    // 800CBF20: li      r4, -1
    ctx->gpr[4] = (u32)(s32)(-1);

label_800CBF24:
    ctx->pc = 0x800CBF24u;
    // 800CBF24: addi    r5, r3, 12460
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CBF28:
    ctx->pc = 0x800CBF28u;
    // 800CBF28: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CBF2C:
    ctx->pc = 0x800CBF2Cu;
    // 800CBF2C: stfs     f1, 32(r5)
    if (!ppc_fp_available_inline(ctx, 0x800CBF2Cu)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(32);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_800CBF30:
    ctx->pc = 0x800CBF30u;
    // 800CBF30: addi    r3, r5, 4
    ctx->gpr[3] = ctx->gpr[5] + (u32)(s32)(4);

label_800CBF34:
    ctx->pc = 0x800CBF34u;
    // 800CBF34: stw     r4, 36(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800CBF38:
    ctx->pc = 0x800CBF38u;
    // 800CBF38: stw     r0, 40(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CBF3C:
    ctx->pc = 0x800CBF3Cu;
    // 800CBF3C: stw     r0, 44(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CBF40:
    ctx->pc = 0x800CBF40u;
    // 800CBF40: stb     r4, 48(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(48);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CBF44:
    ctx->pc = 0x800CBF44u;
    // 800CBF44: bl      0x800CEF60
    {
            ctx->lr = 0x800CBF48u;
            ctx->pc = 0x800CEF60u;
            return;
    }

label_800CBF48:
    ctx->pc = 0x800CBF48u;
    ctx->downcount -= 5;
    // 800CBF48: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CBF4C:
    ctx->pc = 0x800CBF4Cu;
    // 800CBF4C: addi    r28, r3, 12460
    ctx->gpr[28] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CBF50:
    ctx->pc = 0x800CBF50u;
    // 800CBF50: lbz     r0, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CBF54:
    ctx->pc = 0x800CBF54u;
    // 800CBF54: cmpwi   r0, 17
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(17);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800CBF58:
    ctx->pc = 0x800CBF58u;
    // 800CBF58: bc    4, 2, 0x800CBF64
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CBF64;
        }
    }

label_800CBF5C:
    ctx->pc = 0x800CBF5Cu;
    ctx->downcount -= 2;
    // 800CBF5C: li      r25, 0
    ctx->gpr[25] = (u32)(s32)(0);

label_800CBF60:
    ctx->pc = 0x800CBF60u;
    // 800CBF60: b       0x800CC080
    {
            goto label_800CC080;
    }

label_800CBF64:
    ctx->pc = 0x800CBF64u;
    ctx->downcount -= 3;
    // 800CBF64: lbz     r0, 26(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(26);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CBF68:
    ctx->pc = 0x800CBF68u;
    // 800CBF68: cmplwi  r0, 0x0002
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

label_800CBF6C:
    ctx->pc = 0x800CBF6Cu;
    // 800CBF6C: bc    4, 1, 0x800CBF78
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CBF78;
        }
    }

label_800CBF70:
    ctx->pc = 0x800CBF70u;
    ctx->downcount -= 2;
    // 800CBF70: li      r25, 0
    ctx->gpr[25] = (u32)(s32)(0);

label_800CBF74:
    ctx->pc = 0x800CBF74u;
    // 800CBF74: b       0x800CC080
    {
            goto label_800CC080;
    }

label_800CBF78:
    ctx->pc = 0x800CBF78u;
    ctx->downcount -= 8;
    // 800CBF78: lis     r3, -32729
    ctx->gpr[3] = ((u32)(s32)(-32729) << 16);

label_800CBF7C:
    ctx->pc = 0x800CBF7Cu;
    // 800CBF7C: lwz     r5, -22304(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22304);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800CBF80:
    ctx->pc = 0x800CBF80u;
    // 800CBF80: addi    r0, r3, 28160
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(28160);

label_800CBF84:
    ctx->pc = 0x800CBF84u;
    // 800CBF84: addi    r4, r1, 68
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(68);

label_800CBF88:
    ctx->pc = 0x800CBF88u;
    // 800CBF88: add   r3, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800CBF8C:
    ctx->pc = 0x800CBF8Cu;
    // 800CBF8C: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CBF90:
    ctx->pc = 0x800CBF90u;
    // 800CBF90: addi    r3, r3, 170
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(170);

label_800CBF94:
    ctx->pc = 0x800CBF94u;
    // 800CBF94: bl      0x80007E28
    {
            ctx->lr = 0x800CBF98u;
            ctx->pc = 0x80007E28u;
            return;
    }

label_800CBF98:
    ctx->pc = 0x800CBF98u;
    ctx->downcount -= 17;
    // 800CBF98: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CBF9C:
    ctx->pc = 0x800CBF9Cu;
    // 800CBF9C: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CBFA0:
    ctx->pc = 0x800CBFA0u;
    // 800CBFA0: addi    r29, r4, 12460
    ctx->gpr[29] = ctx->gpr[4] + (u32)(s32)(12460);

label_800CBFA4:
    ctx->pc = 0x800CBFA4u;
    // 800CBFA4: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_800CBFA8:
    ctx->pc = 0x800CBFA8u;
    // 800CBFA8: lbz     r5, 2(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(2);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_800CBFAC:
    ctx->pc = 0x800CBFACu;
    // 800CBFAC: rlwimi r5, r6, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[6], 7u);
        ctx->gpr[5] = (ctx->gpr[5] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CBFB0:
    ctx->pc = 0x800CBFB0u;
    // 800CBFB0: li      r0, 5
    ctx->gpr[0] = (u32)(s32)(5);

label_800CBFB4:
    ctx->pc = 0x800CBFB4u;
    // 800CBFB4: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CBFB8:
    ctx->pc = 0x800CBFB8u;
    // 800CBFB8: stb     r6, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CBFBC:
    ctx->pc = 0x800CBFBCu;
    // 800CBFBC: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800CBFC0:
    ctx->pc = 0x800CBFC0u;
    // 800CBFC0: stb     r6, 1(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CBFC4:
    ctx->pc = 0x800CBFC4u;
    // 800CBFC4: stb     r5, 2(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CBFC8:
    ctx->pc = 0x800CBFC8u;
    // 800CBFC8: stb     r0, 28(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CBFCC:
    ctx->pc = 0x800CBFCCu;
    // 800CBFCC: stb     r6, 29(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CBFD0:
    ctx->pc = 0x800CBFD0u;
    // 800CBFD0: lwz     r3, -11856(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11856);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CBFD4:
    ctx->pc = 0x800CBFD4u;
    // 800CBFD4: lwz     r4, -11852(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11852);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800CBFD8:
    ctx->pc = 0x800CBFD8u;
    // 800CBFD8: bl      0x80163138
    {
            ctx->lr = 0x800CBFDCu;
            ctx->pc = 0x80163138u;
            return;
    }

label_800CBFDC:
    ctx->pc = 0x800CBFDCu;
    ctx->downcount -= 12;
    // 800CBFDC: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CBFE0:
    ctx->pc = 0x800CBFE0u;
    // 800CBFE0: li      r4, -1
    ctx->gpr[4] = (u32)(s32)(-1);

label_800CBFE4:
    ctx->pc = 0x800CBFE4u;
    // 800CBFE4: addi    r5, r3, 12460
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CBFE8:
    ctx->pc = 0x800CBFE8u;
    // 800CBFE8: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CBFEC:
    ctx->pc = 0x800CBFECu;
    // 800CBFEC: addi    r27, r5, 36
    ctx->gpr[27] = ctx->gpr[5] + (u32)(s32)(36);

label_800CBFF0:
    ctx->pc = 0x800CBFF0u;
    // 800CBFF0: stfs     f1, 32(r5)
    if (!ppc_fp_available_inline(ctx, 0x800CBFF0u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(32);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_800CBFF4:
    ctx->pc = 0x800CBFF4u;
    // 800CBFF4: addi    r3, r5, 4
    ctx->gpr[3] = ctx->gpr[5] + (u32)(s32)(4);

label_800CBFF8:
    ctx->pc = 0x800CBFF8u;
    // 800CBFF8: stw     r4, 36(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800CBFFC:
    ctx->pc = 0x800CBFFCu;
    // 800CBFFC: stw     r0, 40(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CC000:
    ctx->pc = 0x800CC000u;
    // 800CC000: stw     r0, 44(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CC004:
    ctx->pc = 0x800CC004u;
    // 800CC004: stb     r4, 48(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(48);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CC008:
    ctx->pc = 0x800CC008u;
    // 800CC008: bl      0x800CEF60
    {
            ctx->lr = 0x800CC00Cu;
            ctx->pc = 0x800CEF60u;
            return;
    }

label_800CC00C:
    ctx->pc = 0x800CC00Cu;
    ctx->downcount -= 5;
    // 800CC00C: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CC010:
    ctx->pc = 0x800CC010u;
    // 800CC010: addi    r3, r1, 68
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(68);

label_800CC014:
    ctx->pc = 0x800CC014u;
    // 800CC014: addi    r4, r4, 12448
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(12448);

label_800CC018:
    ctx->pc = 0x800CC018u;
    // 800CC018: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CC01C:
    ctx->pc = 0x800CC01Cu;
    // 800CC01C: bl      0x8010C7F8
    {
            ctx->lr = 0x800CC020u;
            ctx->pc = 0x8010C7F8u;
            return;
    }

label_800CC020:
    ctx->pc = 0x800CC020u;
    ctx->downcount -= 13;
    // 800CC020: lbz     r4, 2(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(2);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_800CC024:
    ctx->pc = 0x800CC024u;
    // 800CC024: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800CC028:
    ctx->pc = 0x800CC028u;
    // 800CC028: rlwimi r4, r0, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[0], 7u);
        ctx->gpr[4] = (ctx->gpr[4] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CC02C:
    ctx->pc = 0x800CC02Cu;
    // 800CC02C: li      r5, 17
    ctx->gpr[5] = (u32)(s32)(17);

label_800CC030:
    ctx->pc = 0x800CC030u;
    // 800CC030: li      r0, 2
    ctx->gpr[0] = (u32)(s32)(2);

label_800CC034:
    ctx->pc = 0x800CC034u;
    // 800CC034: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CC038:
    ctx->pc = 0x800CC038u;
    // 800CC038: stb     r4, 2(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CC03C:
    ctx->pc = 0x800CC03Cu;
    // 800CC03C: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_800CC040:
    ctx->pc = 0x800CC040u;
    // 800CC040: addi    r27, r3, 12460
    ctx->gpr[27] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CC044:
    ctx->pc = 0x800CC044u;
    // 800CC044: addi    r3, r1, 8
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(8);

label_800CC048:
    ctx->pc = 0x800CC048u;
    // 800CC048: stb     r5, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CC04C:
    ctx->pc = 0x800CC04Cu;
    // 800CC04C: stb     r0, 26(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(26);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CC050:
    ctx->pc = 0x800CC050u;
    // 800CC050: bl      0x800A336C
    {
            ctx->lr = 0x800CC054u;
            ctx->pc = 0x800A336Cu;
            return;
    }

label_800CC054:
    ctx->pc = 0x800CC054u;
    ctx->downcount -= 3;
    // 800CC054: lbz     r0, 29(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CC058:
    ctx->pc = 0x800CC058u;
    // 800CC058: cmplwi  r0, 0x0000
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

label_800CC05C:
    ctx->pc = 0x800CC05Cu;
    // 800CC05C: bc    12, 2, 0x800CC06C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CC06C;
        }
    }

label_800CC060:
    ctx->pc = 0x800CC060u;
    ctx->downcount -= 3;
    // 800CC060: lbz     r0, 29(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CC064:
    ctx->pc = 0x800CC064u;
    // 800CC064: cmplwi  r0, 0x00FF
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

label_800CC068:
    ctx->pc = 0x800CC068u;
    // 800CC068: bc    4, 2, 0x800CC07C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CC07C;
        }
    }

label_800CC06C:
    ctx->pc = 0x800CC06Cu;
    ctx->downcount -= 4;
    // 800CC06C: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800CC070:
    ctx->pc = 0x800CC070u;
    // 800CC070: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CC074:
    ctx->pc = 0x800CC074u;
    // 800CC074: stb     r3, 28(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800CC078:
    ctx->pc = 0x800CC078u;
    // 800CC078: stb     r0, 29(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CC07C:
    ctx->pc = 0x800CC07Cu;
    ctx->downcount -= 1;
    // 800CC07C: li      r25, 1
    ctx->gpr[25] = (u32)(s32)(1);

label_800CC080:
    ctx->pc = 0x800CC080u;
    ctx->downcount -= 2;
    // 800CC080: cmplwi  r25, 0x0000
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

label_800CC084:
    ctx->pc = 0x800CC084u;
    // 800CC084: bc    12, 2, 0x800CC098
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CC098;
        }
    }

label_800CC088:
    ctx->pc = 0x800CC088u;
    ctx->downcount -= 3;
    // 800CC088: stw     r26, 40(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[26]);
    }

label_800CC08C:
    ctx->pc = 0x800CC08Cu;
    // 800CC08C: or   r3, r26, r26
    {
        ctx->gpr[3] = ctx->gpr[26] | ctx->gpr[26];
    }

label_800CC090:
    ctx->pc = 0x800CC090u;
    // 800CC090: bl      0x800AE490
    {
            ctx->lr = 0x800CC094u;
            ctx->pc = 0x800AE490u;
            return;
    }

label_800CC094:
    ctx->pc = 0x800CC094u;
    ctx->downcount -= 1;
    // 800CC094: stb     r3, 48(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(48);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800CC098:
    ctx->pc = 0x800CC098u;
    ctx->downcount -= 3;
    // 800CC098: cmplwi  r25, 0x0000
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

label_800CC09C:
    ctx->pc = 0x800CC09Cu;
    // 800CC09C: or   r26, r25, r25
    {
        ctx->gpr[26] = ctx->gpr[25] | ctx->gpr[25];
    }

label_800CC0A0:
    ctx->pc = 0x800CC0A0u;
    // 800CC0A0: bc    4, 2, 0x800CC744
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CC744;
        }
    }

label_800CC0A4:
    ctx->pc = 0x800CC0A4u;
    ctx->downcount -= 6;
    // 800CC0A4: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CC0A8:
    ctx->pc = 0x800CC0A8u;
    // 800CC0A8: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CC0AC:
    ctx->pc = 0x800CC0ACu;
    // 800CC0AC: addis   r3, r3, 10
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800CC0B0:
    ctx->pc = 0x800CC0B0u;
    // 800CC0B0: lbz     r0, -9469(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-9469);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CC0B4:
    ctx->pc = 0x800CC0B4u;
    // 800CC0B4: rlwinm. r0, r0, 0, 26, 26
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00000020u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_800CC0B8:
    ctx->pc = 0x800CC0B8u;
    // 800CC0B8: bc    12, 2, 0x800CC2A0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CC2A0;
        }
    }

label_800CC0BC:
    ctx->pc = 0x800CC0BCu;
    ctx->downcount -= 2;
    // 800CC0BC: lha     r3, -8774(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-8774);
        ctx->gpr[3] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_800CC0C0:
    ctx->pc = 0x800CC0C0u;
    // 800CC0C0: bl      0x800DFEB0
    {
            ctx->lr = 0x800CC0C4u;
            ctx->pc = 0x800DFEB0u;
            return;
    }

label_800CC0C4:
    ctx->pc = 0x800CC0C4u;
    ctx->downcount -= 2;
    // 800CC0C4: cmpwi   r3, 0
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

label_800CC0C8:
    ctx->pc = 0x800CC0C8u;
    // 800CC0C8: bc    12, 2, 0x800CC230
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CC230;
        }
    }

label_800CC0CC:
    ctx->pc = 0x800CC0CCu;
    ctx->downcount -= 5;
    // 800CC0CC: lwz     r0, -23744(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23744);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800CC0D0:
    ctx->pc = 0x800CC0D0u;
    // 800CC0D0: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800CC0D4:
    ctx->pc = 0x800CC0D4u;
    // 800CC0D4: stw     r3, -23748(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23748);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_800CC0D8:
    ctx->pc = 0x800CC0D8u;
    // 800CC0D8: cmplwi  r0, 0x0000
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

label_800CC0DC:
    ctx->pc = 0x800CC0DCu;
    // 800CC0DC: bc    4, 2, 0x800CC2A0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CC2A0;
        }
    }

label_800CC0E0:
    ctx->pc = 0x800CC0E0u;
    ctx->downcount -= 5;
    // 800CC0E0: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CC0E4:
    ctx->pc = 0x800CC0E4u;
    // 800CC0E4: addi    r31, r3, 12460
    ctx->gpr[31] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CC0E8:
    ctx->pc = 0x800CC0E8u;
    // 800CC0E8: lbz     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CC0EC:
    ctx->pc = 0x800CC0ECu;
    // 800CC0EC: cmpwi   r0, 16
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(16);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800CC0F0:
    ctx->pc = 0x800CC0F0u;
    // 800CC0F0: bc    4, 2, 0x800CC0FC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CC0FC;
        }
    }

label_800CC0F4:
    ctx->pc = 0x800CC0F4u;
    ctx->downcount -= 2;
    // 800CC0F4: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CC0F8:
    ctx->pc = 0x800CC0F8u;
    // 800CC0F8: b       0x800CC218
    {
            goto label_800CC218;
    }

label_800CC0FC:
    ctx->pc = 0x800CC0FCu;
    ctx->downcount -= 3;
    // 800CC0FC: lbz     r0, 26(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(26);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CC100:
    ctx->pc = 0x800CC100u;
    // 800CC100: cmplwi  r0, 0x0003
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

label_800CC104:
    ctx->pc = 0x800CC104u;
    // 800CC104: bc    4, 1, 0x800CC110
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CC110;
        }
    }

label_800CC108:
    ctx->pc = 0x800CC108u;
    ctx->downcount -= 2;
    // 800CC108: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CC10C:
    ctx->pc = 0x800CC10Cu;
    // 800CC10C: b       0x800CC218
    {
            goto label_800CC218;
    }

label_800CC110:
    ctx->pc = 0x800CC110u;
    ctx->downcount -= 8;
    // 800CC110: lis     r3, -32729
    ctx->gpr[3] = ((u32)(s32)(-32729) << 16);

label_800CC114:
    ctx->pc = 0x800CC114u;
    // 800CC114: lwz     r5, -22304(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22304);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800CC118:
    ctx->pc = 0x800CC118u;
    // 800CC118: addi    r0, r3, 28160
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(28160);

label_800CC11C:
    ctx->pc = 0x800CC11Cu;
    // 800CC11C: addi    r4, r1, 128
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(128);

label_800CC120:
    ctx->pc = 0x800CC120u;
    // 800CC120: add   r3, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800CC124:
    ctx->pc = 0x800CC124u;
    // 800CC124: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CC128:
    ctx->pc = 0x800CC128u;
    // 800CC128: addi    r3, r3, 160
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(160);

label_800CC12C:
    ctx->pc = 0x800CC12Cu;
    // 800CC12C: bl      0x80007E28
    {
            ctx->lr = 0x800CC130u;
            ctx->pc = 0x80007E28u;
            return;
    }

label_800CC130:
    ctx->pc = 0x800CC130u;
    ctx->downcount -= 17;
    // 800CC130: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CC134:
    ctx->pc = 0x800CC134u;
    // 800CC134: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CC138:
    ctx->pc = 0x800CC138u;
    // 800CC138: addi    r29, r4, 12460
    ctx->gpr[29] = ctx->gpr[4] + (u32)(s32)(12460);

label_800CC13C:
    ctx->pc = 0x800CC13Cu;
    // 800CC13C: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_800CC140:
    ctx->pc = 0x800CC140u;
    // 800CC140: lbz     r5, 2(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(2);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_800CC144:
    ctx->pc = 0x800CC144u;
    // 800CC144: rlwimi r5, r6, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[6], 7u);
        ctx->gpr[5] = (ctx->gpr[5] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CC148:
    ctx->pc = 0x800CC148u;
    // 800CC148: li      r0, 5
    ctx->gpr[0] = (u32)(s32)(5);

label_800CC14C:
    ctx->pc = 0x800CC14Cu;
    // 800CC14C: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CC150:
    ctx->pc = 0x800CC150u;
    // 800CC150: stb     r6, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CC154:
    ctx->pc = 0x800CC154u;
    // 800CC154: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800CC158:
    ctx->pc = 0x800CC158u;
    // 800CC158: stb     r6, 1(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CC15C:
    ctx->pc = 0x800CC15Cu;
    // 800CC15C: stb     r5, 2(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CC160:
    ctx->pc = 0x800CC160u;
    // 800CC160: stb     r0, 28(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CC164:
    ctx->pc = 0x800CC164u;
    // 800CC164: stb     r6, 29(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CC168:
    ctx->pc = 0x800CC168u;
    // 800CC168: lwz     r3, -11856(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11856);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CC16C:
    ctx->pc = 0x800CC16Cu;
    // 800CC16C: lwz     r4, -11852(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11852);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800CC170:
    ctx->pc = 0x800CC170u;
    // 800CC170: bl      0x80163138
    {
            ctx->lr = 0x800CC174u;
            ctx->pc = 0x80163138u;
            return;
    }

label_800CC174:
    ctx->pc = 0x800CC174u;
    ctx->downcount -= 12;
    // 800CC174: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CC178:
    ctx->pc = 0x800CC178u;
    // 800CC178: li      r4, -1
    ctx->gpr[4] = (u32)(s32)(-1);

label_800CC17C:
    ctx->pc = 0x800CC17Cu;
    // 800CC17C: addi    r5, r3, 12460
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CC180:
    ctx->pc = 0x800CC180u;
    // 800CC180: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CC184:
    ctx->pc = 0x800CC184u;
    // 800CC184: addi    r24, r5, 36
    ctx->gpr[24] = ctx->gpr[5] + (u32)(s32)(36);

label_800CC188:
    ctx->pc = 0x800CC188u;
    // 800CC188: stfs     f1, 32(r5)
    if (!ppc_fp_available_inline(ctx, 0x800CC188u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(32);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_800CC18C:
    ctx->pc = 0x800CC18Cu;
    // 800CC18C: addi    r3, r5, 4
    ctx->gpr[3] = ctx->gpr[5] + (u32)(s32)(4);

label_800CC190:
    ctx->pc = 0x800CC190u;
    // 800CC190: stw     r4, 36(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800CC194:
    ctx->pc = 0x800CC194u;
    // 800CC194: stw     r0, 40(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CC198:
    ctx->pc = 0x800CC198u;
    // 800CC198: stw     r0, 44(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CC19C:
    ctx->pc = 0x800CC19Cu;
    // 800CC19C: stb     r4, 48(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(48);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CC1A0:
    ctx->pc = 0x800CC1A0u;
    // 800CC1A0: bl      0x800CEF60
    {
            ctx->lr = 0x800CC1A4u;
            ctx->pc = 0x800CEF60u;
            return;
    }

label_800CC1A4:
    ctx->pc = 0x800CC1A4u;
    ctx->downcount -= 5;
    // 800CC1A4: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CC1A8:
    ctx->pc = 0x800CC1A8u;
    // 800CC1A8: addi    r3, r1, 128
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(128);

label_800CC1AC:
    ctx->pc = 0x800CC1ACu;
    // 800CC1AC: addi    r4, r4, 12448
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(12448);

label_800CC1B0:
    ctx->pc = 0x800CC1B0u;
    // 800CC1B0: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CC1B4:
    ctx->pc = 0x800CC1B4u;
    // 800CC1B4: bl      0x8010C7F8
    {
            ctx->lr = 0x800CC1B8u;
            ctx->pc = 0x8010C7F8u;
            return;
    }

label_800CC1B8:
    ctx->pc = 0x800CC1B8u;
    ctx->downcount -= 13;
    // 800CC1B8: lbz     r4, 2(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(2);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_800CC1BC:
    ctx->pc = 0x800CC1BCu;
    // 800CC1BC: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800CC1C0:
    ctx->pc = 0x800CC1C0u;
    // 800CC1C0: rlwimi r4, r0, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[0], 7u);
        ctx->gpr[4] = (ctx->gpr[4] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CC1C4:
    ctx->pc = 0x800CC1C4u;
    // 800CC1C4: li      r5, 16
    ctx->gpr[5] = (u32)(s32)(16);

label_800CC1C8:
    ctx->pc = 0x800CC1C8u;
    // 800CC1C8: li      r0, 3
    ctx->gpr[0] = (u32)(s32)(3);

label_800CC1CC:
    ctx->pc = 0x800CC1CCu;
    // 800CC1CC: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CC1D0:
    ctx->pc = 0x800CC1D0u;
    // 800CC1D0: stb     r4, 2(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CC1D4:
    ctx->pc = 0x800CC1D4u;
    // 800CC1D4: or   r4, r24, r24
    {
        ctx->gpr[4] = ctx->gpr[24] | ctx->gpr[24];
    }

label_800CC1D8:
    ctx->pc = 0x800CC1D8u;
    // 800CC1D8: addi    r26, r3, 12460
    ctx->gpr[26] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CC1DC:
    ctx->pc = 0x800CC1DCu;
    // 800CC1DC: addi    r3, r1, 28
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(28);

label_800CC1E0:
    ctx->pc = 0x800CC1E0u;
    // 800CC1E0: stb     r5, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CC1E4:
    ctx->pc = 0x800CC1E4u;
    // 800CC1E4: stb     r0, 26(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(26);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CC1E8:
    ctx->pc = 0x800CC1E8u;
    // 800CC1E8: bl      0x800A336C
    {
            ctx->lr = 0x800CC1ECu;
            ctx->pc = 0x800A336Cu;
            return;
    }

label_800CC1EC:
    ctx->pc = 0x800CC1ECu;
    ctx->downcount -= 3;
    // 800CC1EC: lbz     r0, 29(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CC1F0:
    ctx->pc = 0x800CC1F0u;
    // 800CC1F0: cmplwi  r0, 0x0000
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

label_800CC1F4:
    ctx->pc = 0x800CC1F4u;
    // 800CC1F4: bc    12, 2, 0x800CC204
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CC204;
        }
    }

label_800CC1F8:
    ctx->pc = 0x800CC1F8u;
    ctx->downcount -= 3;
    // 800CC1F8: lbz     r0, 29(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CC1FC:
    ctx->pc = 0x800CC1FCu;
    // 800CC1FC: cmplwi  r0, 0x00FF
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

label_800CC200:
    ctx->pc = 0x800CC200u;
    // 800CC200: bc    4, 2, 0x800CC214
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CC214;
        }
    }

label_800CC204:
    ctx->pc = 0x800CC204u;
    ctx->downcount -= 4;
    // 800CC204: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800CC208:
    ctx->pc = 0x800CC208u;
    // 800CC208: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CC20C:
    ctx->pc = 0x800CC20Cu;
    // 800CC20C: stb     r3, 28(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800CC210:
    ctx->pc = 0x800CC210u;
    // 800CC210: stb     r0, 29(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CC214:
    ctx->pc = 0x800CC214u;
    ctx->downcount -= 1;
    // 800CC214: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800CC218:
    ctx->pc = 0x800CC218u;
    ctx->downcount -= 3;
    // 800CC218: cmplwi  r0, 0x0000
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

label_800CC21C:
    ctx->pc = 0x800CC21Cu;
    // 800CC21C: or   r26, r0, r0
    {
        ctx->gpr[26] = ctx->gpr[0] | ctx->gpr[0];
    }

label_800CC220:
    ctx->pc = 0x800CC220u;
    // 800CC220: bc    12, 2, 0x800CC2A0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CC2A0;
        }
    }

label_800CC224:
    ctx->pc = 0x800CC224u;
    ctx->downcount -= 3;
    // 800CC224: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800CC228:
    ctx->pc = 0x800CC228u;
    // 800CC228: stw     r0, -23744(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23744);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CC22C:
    ctx->pc = 0x800CC22Cu;
    // 800CC22C: b       0x800CC744
    {
            goto label_800CC744;
    }

label_800CC230:
    ctx->pc = 0x800CC230u;
    ctx->downcount -= 3;
    // 800CC230: lwz     r0, -23748(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23748);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800CC234:
    ctx->pc = 0x800CC234u;
    // 800CC234: cmplwi  r0, 0x0000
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

label_800CC238:
    ctx->pc = 0x800CC238u;
    // 800CC238: bc    12, 2, 0x800CC258
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CC258;
        }
    }

label_800CC23C:
    ctx->pc = 0x800CC23Cu;
    ctx->downcount -= 6;
    // 800CC23C: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CC240:
    ctx->pc = 0x800CC240u;
    // 800CC240: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CC244:
    ctx->pc = 0x800CC244u;
    // 800CC244: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800CC248:
    ctx->pc = 0x800CC248u;
    // 800CC248: lwz     r3, -11856(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11856);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CC24C:
    ctx->pc = 0x800CC24Cu;
    // 800CC24C: lwz     r4, -11852(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11852);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800CC250:
    ctx->pc = 0x800CC250u;
    // 800CC250: bl      0x80163138
    {
            ctx->lr = 0x800CC254u;
            ctx->pc = 0x80163138u;
            return;
    }

label_800CC254:
    ctx->pc = 0x800CC254u;
    ctx->downcount -= 1;
    // 800CC254: stfs     f1, -23720(r13)
    if (!ppc_fp_available_inline(ctx, 0x800CC254u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23720);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_800CC258:
    ctx->pc = 0x800CC258u;
    ctx->downcount -= 8;
    // 800CC258: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CC25C:
    ctx->pc = 0x800CC25Cu;
    // 800CC25C: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CC260:
    ctx->pc = 0x800CC260u;
    // 800CC260: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CC264:
    ctx->pc = 0x800CC264u;
    // 800CC264: stw     r0, -23748(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23748);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CC268:
    ctx->pc = 0x800CC268u;
    // 800CC268: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800CC26C:
    ctx->pc = 0x800CC26Cu;
    // 800CC26C: lwz     r3, -11856(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11856);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CC270:
    ctx->pc = 0x800CC270u;
    // 800CC270: lwz     r4, -11852(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11852);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800CC274:
    ctx->pc = 0x800CC274u;
    // 800CC274: bl      0x80163138
    {
            ctx->lr = 0x800CC278u;
            ctx->pc = 0x80163138u;
            return;
    }

label_800CC278:
    ctx->pc = 0x800CC278u;
    ctx->downcount -= 8;
    // 800CC278: lfs     f0, -23720(r13)
    if (!ppc_fp_available_inline(ctx, 0x800CC278u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23720);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_800CC27C:
    ctx->pc = 0x800CC27Cu;
    // 800CC27C: lfs     f2, -16100(r2)
    if (!ppc_fp_available_inline(ctx, 0x800CC27Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-16100);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_800CC280:
    ctx->pc = 0x800CC280u;
    // 800CC280: fsubs   f1, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x800CC280u)) return;
    ppc_fsubs(ctx, 1, 1, 0);

label_800CC284:
    ctx->pc = 0x800CC284u;
    // 800CC284: lfs     f0, -16104(r2)
    if (!ppc_fp_available_inline(ctx, 0x800CC284u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-16104);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_800CC288:
    ctx->pc = 0x800CC288u;
    // 800CC288: fmuls   f1, f2, f1
    if (!ppc_fp_available_inline(ctx, 0x800CC288u)) return;
    ppc_fmuls(ctx, 1, 2, 1);

label_800CC28C:
    ctx->pc = 0x800CC28Cu;
    // 800CC28C: fcmpo   cr0, f0, f1
    if (!ppc_fp_available_inline(ctx, 0x800CC28Cu)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[0], ctx->fpr[1], true);

label_800CC290:
    ctx->pc = 0x800CC290u;
    // 800CC290: cror    2, 0, 2
    {
        u32 a = (ctx->cr >> (31u - 0u)) & 1u;
        u32 b = (ctx->cr >> (31u - 2u)) & 1u;
        u32 mask = 0x80000000u >> 2;
        u32 value = (a | b) & 1u;
        ctx->cr = (ctx->cr & ~mask) | (value ? mask : 0u);
    }

label_800CC294:
    ctx->pc = 0x800CC294u;
    // 800CC294: bc    4, 2, 0x800CC2A0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CC2A0;
        }
    }

label_800CC298:
    ctx->pc = 0x800CC298u;
    ctx->downcount -= 2;
    // 800CC298: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CC29C:
    ctx->pc = 0x800CC29Cu;
    // 800CC29C: stw     r0, -23744(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23744);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CC2A0:
    ctx->pc = 0x800CC2A0u;
    ctx->downcount -= 4;
    // 800CC2A0: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CC2A4:
    ctx->pc = 0x800CC2A4u;
    // 800CC2A4: lbz     r0, 12460(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12460);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CC2A8:
    ctx->pc = 0x800CC2A8u;
    // 800CC2A8: cmplwi  r0, 0x0006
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

label_800CC2AC:
    ctx->pc = 0x800CC2ACu;
    // 800CC2AC: bc    12, 2, 0x800CC73C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CC73C;
        }
    }

label_800CC2B0:
    ctx->pc = 0x800CC2B0u;
    ctx->downcount -= 1;
    // 800CC2B0: bl      0x800ABFE4
    {
            ctx->lr = 0x800CC2B4u;
            ctx->pc = 0x800ABFE4u;
            return;
    }

label_800CC2B4:
    ctx->pc = 0x800CC2B4u;
    ctx->downcount -= 2;
    // 800CC2B4: cmplw   r30, r3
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

label_800CC2B8:
    ctx->pc = 0x800CC2B8u;
    // 800CC2B8: bc    4, 2, 0x800CC444
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CC444;
        }
    }

label_800CC2BC:
    ctx->pc = 0x800CC2BCu;
    ctx->downcount -= 5;
    // 800CC2BC: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CC2C0:
    ctx->pc = 0x800CC2C0u;
    // 800CC2C0: addi    r3, r3, 17336
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(17336);

label_800CC2C4:
    ctx->pc = 0x800CC2C4u;
    // 800CC2C4: lbz     r0, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CC2C8:
    ctx->pc = 0x800CC2C8u;
    // 800CC2C8: cmpwi   r0, 3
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

label_800CC2CC:
    ctx->pc = 0x800CC2CCu;
    // 800CC2CC: bc    4, 2, 0x800CC444
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CC444;
        }
    }

label_800CC2D0:
    ctx->pc = 0x800CC2D0u;
    ctx->downcount -= 3;
    // 800CC2D0: lwz     r0, -23504(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23504);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800CC2D4:
    ctx->pc = 0x800CC2D4u;
    // 800CC2D4: cmpwi   r0, 1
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

label_800CC2D8:
    ctx->pc = 0x800CC2D8u;
    // 800CC2D8: bc    4, 2, 0x800CC444
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CC444;
        }
    }

label_800CC2DC:
    ctx->pc = 0x800CC2DCu;
    ctx->downcount -= 3;
    // 800CC2DC: lwz     r0, -23500(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23500);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800CC2E0:
    ctx->pc = 0x800CC2E0u;
    // 800CC2E0: cmpwi   r0, 0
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

label_800CC2E4:
    ctx->pc = 0x800CC2E4u;
    // 800CC2E4: bc    12, 2, 0x800CC444
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CC444;
        }
    }

label_800CC2E8:
    ctx->pc = 0x800CC2E8u;
    ctx->downcount -= 6;
    // 800CC2E8: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CC2EC:
    ctx->pc = 0x800CC2ECu;
    // 800CC2EC: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CC2F0:
    ctx->pc = 0x800CC2F0u;
    // 800CC2F0: addis   r3, r3, 10
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800CC2F4:
    ctx->pc = 0x800CC2F4u;
    // 800CC2F4: lha     r0, -8646(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-8646);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_800CC2F8:
    ctx->pc = 0x800CC2F8u;
    // 800CC2F8: cmpwi   r0, 0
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

label_800CC2FC:
    ctx->pc = 0x800CC2FCu;
    // 800CC2FC: bc    4, 0, 0x800CC444
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CC444;
        }
    }

label_800CC300:
    ctx->pc = 0x800CC300u;
    ctx->downcount -= 5;
    // 800CC300: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CC304:
    ctx->pc = 0x800CC304u;
    // 800CC304: addi    r29, r3, 12460
    ctx->gpr[29] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CC308:
    ctx->pc = 0x800CC308u;
    // 800CC308: lbz     r0, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CC30C:
    ctx->pc = 0x800CC30Cu;
    // 800CC30C: cmpwi   r0, 6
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

label_800CC310:
    ctx->pc = 0x800CC310u;
    // 800CC310: bc    4, 2, 0x800CC31C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CC31C;
        }
    }

label_800CC314:
    ctx->pc = 0x800CC314u;
    ctx->downcount -= 2;
    // 800CC314: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CC318:
    ctx->pc = 0x800CC318u;
    // 800CC318: b       0x800CC438
    {
            goto label_800CC438;
    }

label_800CC31C:
    ctx->pc = 0x800CC31Cu;
    ctx->downcount -= 3;
    // 800CC31C: lbz     r0, 26(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(26);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CC320:
    ctx->pc = 0x800CC320u;
    // 800CC320: cmplwi  r0, 0x0003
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

label_800CC324:
    ctx->pc = 0x800CC324u;
    // 800CC324: bc    4, 1, 0x800CC330
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CC330;
        }
    }

label_800CC328:
    ctx->pc = 0x800CC328u;
    ctx->downcount -= 2;
    // 800CC328: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CC32C:
    ctx->pc = 0x800CC32Cu;
    // 800CC32C: b       0x800CC438
    {
            goto label_800CC438;
    }

label_800CC330:
    ctx->pc = 0x800CC330u;
    ctx->downcount -= 8;
    // 800CC330: lis     r3, -32729
    ctx->gpr[3] = ((u32)(s32)(-32729) << 16);

label_800CC334:
    ctx->pc = 0x800CC334u;
    // 800CC334: lwz     r5, -22304(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22304);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800CC338:
    ctx->pc = 0x800CC338u;
    // 800CC338: addi    r0, r3, 28160
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(28160);

label_800CC33C:
    ctx->pc = 0x800CC33Cu;
    // 800CC33C: addi    r4, r1, 116
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(116);

label_800CC340:
    ctx->pc = 0x800CC340u;
    // 800CC340: add   r3, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800CC344:
    ctx->pc = 0x800CC344u;
    // 800CC344: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CC348:
    ctx->pc = 0x800CC348u;
    // 800CC348: addi    r3, r3, 60
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(60);

label_800CC34C:
    ctx->pc = 0x800CC34Cu;
    // 800CC34C: bl      0x80007E28
    {
            ctx->lr = 0x800CC350u;
            ctx->pc = 0x80007E28u;
            return;
    }

label_800CC350:
    ctx->pc = 0x800CC350u;
    ctx->downcount -= 17;
    // 800CC350: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CC354:
    ctx->pc = 0x800CC354u;
    // 800CC354: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CC358:
    ctx->pc = 0x800CC358u;
    // 800CC358: addi    r31, r4, 12460
    ctx->gpr[31] = ctx->gpr[4] + (u32)(s32)(12460);

label_800CC35C:
    ctx->pc = 0x800CC35Cu;
    // 800CC35C: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_800CC360:
    ctx->pc = 0x800CC360u;
    // 800CC360: lbz     r5, 2(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(2);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_800CC364:
    ctx->pc = 0x800CC364u;
    // 800CC364: rlwimi r5, r6, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[6], 7u);
        ctx->gpr[5] = (ctx->gpr[5] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CC368:
    ctx->pc = 0x800CC368u;
    // 800CC368: li      r0, 5
    ctx->gpr[0] = (u32)(s32)(5);

label_800CC36C:
    ctx->pc = 0x800CC36Cu;
    // 800CC36C: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CC370:
    ctx->pc = 0x800CC370u;
    // 800CC370: stb     r6, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CC374:
    ctx->pc = 0x800CC374u;
    // 800CC374: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800CC378:
    ctx->pc = 0x800CC378u;
    // 800CC378: stb     r6, 1(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CC37C:
    ctx->pc = 0x800CC37Cu;
    // 800CC37C: stb     r5, 2(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CC380:
    ctx->pc = 0x800CC380u;
    // 800CC380: stb     r0, 28(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CC384:
    ctx->pc = 0x800CC384u;
    // 800CC384: stb     r6, 29(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CC388:
    ctx->pc = 0x800CC388u;
    // 800CC388: lwz     r3, -11856(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11856);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CC38C:
    ctx->pc = 0x800CC38Cu;
    // 800CC38C: lwz     r4, -11852(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11852);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800CC390:
    ctx->pc = 0x800CC390u;
    // 800CC390: bl      0x80163138
    {
            ctx->lr = 0x800CC394u;
            ctx->pc = 0x80163138u;
            return;
    }

label_800CC394:
    ctx->pc = 0x800CC394u;
    ctx->downcount -= 12;
    // 800CC394: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CC398:
    ctx->pc = 0x800CC398u;
    // 800CC398: li      r4, -1
    ctx->gpr[4] = (u32)(s32)(-1);

label_800CC39C:
    ctx->pc = 0x800CC39Cu;
    // 800CC39C: addi    r5, r3, 12460
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CC3A0:
    ctx->pc = 0x800CC3A0u;
    // 800CC3A0: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CC3A4:
    ctx->pc = 0x800CC3A4u;
    // 800CC3A4: addi    r24, r5, 36
    ctx->gpr[24] = ctx->gpr[5] + (u32)(s32)(36);

label_800CC3A8:
    ctx->pc = 0x800CC3A8u;
    // 800CC3A8: stfs     f1, 32(r5)
    if (!ppc_fp_available_inline(ctx, 0x800CC3A8u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(32);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_800CC3AC:
    ctx->pc = 0x800CC3ACu;
    // 800CC3AC: addi    r3, r5, 4
    ctx->gpr[3] = ctx->gpr[5] + (u32)(s32)(4);

label_800CC3B0:
    ctx->pc = 0x800CC3B0u;
    // 800CC3B0: stw     r4, 36(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800CC3B4:
    ctx->pc = 0x800CC3B4u;
    // 800CC3B4: stw     r0, 40(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CC3B8:
    ctx->pc = 0x800CC3B8u;
    // 800CC3B8: stw     r0, 44(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CC3BC:
    ctx->pc = 0x800CC3BCu;
    // 800CC3BC: stb     r4, 48(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(48);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CC3C0:
    ctx->pc = 0x800CC3C0u;
    // 800CC3C0: bl      0x800CEF60
    {
            ctx->lr = 0x800CC3C4u;
            ctx->pc = 0x800CEF60u;
            return;
    }

label_800CC3C4:
    ctx->pc = 0x800CC3C4u;
    ctx->downcount -= 5;
    // 800CC3C4: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CC3C8:
    ctx->pc = 0x800CC3C8u;
    // 800CC3C8: addi    r3, r1, 116
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(116);

label_800CC3CC:
    ctx->pc = 0x800CC3CCu;
    // 800CC3CC: addi    r4, r4, 12448
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(12448);

label_800CC3D0:
    ctx->pc = 0x800CC3D0u;
    // 800CC3D0: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CC3D4:
    ctx->pc = 0x800CC3D4u;
    // 800CC3D4: bl      0x8010C7F8
    {
            ctx->lr = 0x800CC3D8u;
            ctx->pc = 0x8010C7F8u;
            return;
    }

label_800CC3D8:
    ctx->pc = 0x800CC3D8u;
    ctx->downcount -= 13;
    // 800CC3D8: lbz     r4, 2(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(2);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_800CC3DC:
    ctx->pc = 0x800CC3DCu;
    // 800CC3DC: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800CC3E0:
    ctx->pc = 0x800CC3E0u;
    // 800CC3E0: rlwimi r4, r0, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[0], 7u);
        ctx->gpr[4] = (ctx->gpr[4] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CC3E4:
    ctx->pc = 0x800CC3E4u;
    // 800CC3E4: li      r5, 6
    ctx->gpr[5] = (u32)(s32)(6);

label_800CC3E8:
    ctx->pc = 0x800CC3E8u;
    // 800CC3E8: li      r0, 3
    ctx->gpr[0] = (u32)(s32)(3);

label_800CC3EC:
    ctx->pc = 0x800CC3ECu;
    // 800CC3EC: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CC3F0:
    ctx->pc = 0x800CC3F0u;
    // 800CC3F0: stb     r4, 2(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CC3F4:
    ctx->pc = 0x800CC3F4u;
    // 800CC3F4: or   r4, r24, r24
    {
        ctx->gpr[4] = ctx->gpr[24] | ctx->gpr[24];
    }

label_800CC3F8:
    ctx->pc = 0x800CC3F8u;
    // 800CC3F8: addi    r26, r3, 12460
    ctx->gpr[26] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CC3FC:
    ctx->pc = 0x800CC3FCu;
    // 800CC3FC: addi    r3, r1, 24
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(24);

label_800CC400:
    ctx->pc = 0x800CC400u;
    // 800CC400: stb     r5, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CC404:
    ctx->pc = 0x800CC404u;
    // 800CC404: stb     r0, 26(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(26);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CC408:
    ctx->pc = 0x800CC408u;
    // 800CC408: bl      0x800A336C
    {
            ctx->lr = 0x800CC40Cu;
            ctx->pc = 0x800A336Cu;
            return;
    }

label_800CC40C:
    ctx->pc = 0x800CC40Cu;
    ctx->downcount -= 3;
    // 800CC40C: lbz     r0, 29(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CC410:
    ctx->pc = 0x800CC410u;
    // 800CC410: cmplwi  r0, 0x0000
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

label_800CC414:
    ctx->pc = 0x800CC414u;
    // 800CC414: bc    12, 2, 0x800CC424
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CC424;
        }
    }

label_800CC418:
    ctx->pc = 0x800CC418u;
    ctx->downcount -= 3;
    // 800CC418: lbz     r0, 29(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CC41C:
    ctx->pc = 0x800CC41Cu;
    // 800CC41C: cmplwi  r0, 0x00FF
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

label_800CC420:
    ctx->pc = 0x800CC420u;
    // 800CC420: bc    4, 2, 0x800CC434
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CC434;
        }
    }

label_800CC424:
    ctx->pc = 0x800CC424u;
    ctx->downcount -= 4;
    // 800CC424: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800CC428:
    ctx->pc = 0x800CC428u;
    // 800CC428: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CC42C:
    ctx->pc = 0x800CC42Cu;
    // 800CC42C: stb     r3, 28(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800CC430:
    ctx->pc = 0x800CC430u;
    // 800CC430: stb     r0, 29(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CC434:
    ctx->pc = 0x800CC434u;
    ctx->downcount -= 1;
    // 800CC434: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800CC438:
    ctx->pc = 0x800CC438u;
    ctx->downcount -= 3;
    // 800CC438: cmplwi  r0, 0x0000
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

label_800CC43C:
    ctx->pc = 0x800CC43Cu;
    // 800CC43C: or   r26, r0, r0
    {
        ctx->gpr[26] = ctx->gpr[0] | ctx->gpr[0];
    }

label_800CC440:
    ctx->pc = 0x800CC440u;
    // 800CC440: bc    4, 2, 0x800CC744
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CC744;
        }
    }

label_800CC444:
    ctx->pc = 0x800CC444u;
    ctx->downcount -= 1;
    // 800CC444: bl      0x800ABFE4
    {
            ctx->lr = 0x800CC448u;
            ctx->pc = 0x800ABFE4u;
            return;
    }

label_800CC448:
    ctx->pc = 0x800CC448u;
    ctx->downcount -= 2;
    // 800CC448: cmplw   r30, r3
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

label_800CC44C:
    ctx->pc = 0x800CC44Cu;
    // 800CC44C: bc    4, 2, 0x800CC5C0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CC5C0;
        }
    }

label_800CC450:
    ctx->pc = 0x800CC450u;
    ctx->downcount -= 3;
    // 800CC450: lwz     r0, 1432(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(1432);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800CC454:
    ctx->pc = 0x800CC454u;
    // 800CC454: cmpwi   r0, 117
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(117);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800CC458:
    ctx->pc = 0x800CC458u;
    // 800CC458: bc    12, 2, 0x800CC464
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CC464;
        }
    }

label_800CC45C:
    ctx->pc = 0x800CC45Cu;
    ctx->downcount -= 2;
    // 800CC45C: cmpwi   r0, 116
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(116);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800CC460:
    ctx->pc = 0x800CC460u;
    // 800CC460: bc    4, 2, 0x800CC5C0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CC5C0;
        }
    }

label_800CC464:
    ctx->pc = 0x800CC464u;
    ctx->downcount -= 6;
    // 800CC464: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CC468:
    ctx->pc = 0x800CC468u;
    // 800CC468: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CC46C:
    ctx->pc = 0x800CC46Cu;
    // 800CC46C: addis   r3, r3, 10
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800CC470:
    ctx->pc = 0x800CC470u;
    // 800CC470: lha     r0, -8646(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-8646);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_800CC474:
    ctx->pc = 0x800CC474u;
    // 800CC474: cmpwi   r0, 0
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

label_800CC478:
    ctx->pc = 0x800CC478u;
    // 800CC478: bc    4, 0, 0x800CC5C0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CC5C0;
        }
    }

label_800CC47C:
    ctx->pc = 0x800CC47Cu;
    ctx->downcount -= 5;
    // 800CC47C: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CC480:
    ctx->pc = 0x800CC480u;
    // 800CC480: addi    r31, r3, 12460
    ctx->gpr[31] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CC484:
    ctx->pc = 0x800CC484u;
    // 800CC484: lbz     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CC488:
    ctx->pc = 0x800CC488u;
    // 800CC488: cmpwi   r0, 7
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(7);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800CC48C:
    ctx->pc = 0x800CC48Cu;
    // 800CC48C: bc    4, 2, 0x800CC498
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CC498;
        }
    }

label_800CC490:
    ctx->pc = 0x800CC490u;
    ctx->downcount -= 2;
    // 800CC490: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CC494:
    ctx->pc = 0x800CC494u;
    // 800CC494: b       0x800CC5B4
    {
            goto label_800CC5B4;
    }

label_800CC498:
    ctx->pc = 0x800CC498u;
    ctx->downcount -= 3;
    // 800CC498: lbz     r0, 26(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(26);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CC49C:
    ctx->pc = 0x800CC49Cu;
    // 800CC49C: cmplwi  r0, 0x0003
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

label_800CC4A0:
    ctx->pc = 0x800CC4A0u;
    // 800CC4A0: bc    4, 1, 0x800CC4AC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CC4AC;
        }
    }

label_800CC4A4:
    ctx->pc = 0x800CC4A4u;
    ctx->downcount -= 2;
    // 800CC4A4: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CC4A8:
    ctx->pc = 0x800CC4A8u;
    // 800CC4A8: b       0x800CC5B4
    {
            goto label_800CC5B4;
    }

label_800CC4AC:
    ctx->pc = 0x800CC4ACu;
    ctx->downcount -= 8;
    // 800CC4AC: lis     r3, -32729
    ctx->gpr[3] = ((u32)(s32)(-32729) << 16);

label_800CC4B0:
    ctx->pc = 0x800CC4B0u;
    // 800CC4B0: lwz     r5, -22304(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22304);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800CC4B4:
    ctx->pc = 0x800CC4B4u;
    // 800CC4B4: addi    r0, r3, 28160
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(28160);

label_800CC4B8:
    ctx->pc = 0x800CC4B8u;
    // 800CC4B8: addi    r4, r1, 104
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(104);

label_800CC4BC:
    ctx->pc = 0x800CC4BCu;
    // 800CC4BC: add   r3, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800CC4C0:
    ctx->pc = 0x800CC4C0u;
    // 800CC4C0: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CC4C4:
    ctx->pc = 0x800CC4C4u;
    // 800CC4C4: addi    r3, r3, 70
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(70);

label_800CC4C8:
    ctx->pc = 0x800CC4C8u;
    // 800CC4C8: bl      0x80007E28
    {
            ctx->lr = 0x800CC4CCu;
            ctx->pc = 0x80007E28u;
            return;
    }

label_800CC4CC:
    ctx->pc = 0x800CC4CCu;
    ctx->downcount -= 17;
    // 800CC4CC: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CC4D0:
    ctx->pc = 0x800CC4D0u;
    // 800CC4D0: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CC4D4:
    ctx->pc = 0x800CC4D4u;
    // 800CC4D4: addi    r30, r4, 12460
    ctx->gpr[30] = ctx->gpr[4] + (u32)(s32)(12460);

label_800CC4D8:
    ctx->pc = 0x800CC4D8u;
    // 800CC4D8: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_800CC4DC:
    ctx->pc = 0x800CC4DCu;
    // 800CC4DC: lbz     r5, 2(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(2);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_800CC4E0:
    ctx->pc = 0x800CC4E0u;
    // 800CC4E0: rlwimi r5, r6, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[6], 7u);
        ctx->gpr[5] = (ctx->gpr[5] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CC4E4:
    ctx->pc = 0x800CC4E4u;
    // 800CC4E4: li      r0, 5
    ctx->gpr[0] = (u32)(s32)(5);

label_800CC4E8:
    ctx->pc = 0x800CC4E8u;
    // 800CC4E8: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CC4EC:
    ctx->pc = 0x800CC4ECu;
    // 800CC4EC: stb     r6, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CC4F0:
    ctx->pc = 0x800CC4F0u;
    // 800CC4F0: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800CC4F4:
    ctx->pc = 0x800CC4F4u;
    // 800CC4F4: stb     r6, 1(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CC4F8:
    ctx->pc = 0x800CC4F8u;
    // 800CC4F8: stb     r5, 2(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CC4FC:
    ctx->pc = 0x800CC4FCu;
    // 800CC4FC: stb     r0, 28(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CC500:
    ctx->pc = 0x800CC500u;
    // 800CC500: stb     r6, 29(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CC504:
    ctx->pc = 0x800CC504u;
    // 800CC504: lwz     r3, -11856(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11856);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CC508:
    ctx->pc = 0x800CC508u;
    // 800CC508: lwz     r4, -11852(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11852);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800CC50C:
    ctx->pc = 0x800CC50Cu;
    // 800CC50C: bl      0x80163138
    {
            ctx->lr = 0x800CC510u;
            ctx->pc = 0x80163138u;
            return;
    }

label_800CC510:
    ctx->pc = 0x800CC510u;
    ctx->downcount -= 12;
    // 800CC510: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CC514:
    ctx->pc = 0x800CC514u;
    // 800CC514: li      r4, -1
    ctx->gpr[4] = (u32)(s32)(-1);

label_800CC518:
    ctx->pc = 0x800CC518u;
    // 800CC518: addi    r5, r3, 12460
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CC51C:
    ctx->pc = 0x800CC51Cu;
    // 800CC51C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CC520:
    ctx->pc = 0x800CC520u;
    // 800CC520: addi    r24, r5, 36
    ctx->gpr[24] = ctx->gpr[5] + (u32)(s32)(36);

label_800CC524:
    ctx->pc = 0x800CC524u;
    // 800CC524: stfs     f1, 32(r5)
    if (!ppc_fp_available_inline(ctx, 0x800CC524u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(32);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_800CC528:
    ctx->pc = 0x800CC528u;
    // 800CC528: addi    r3, r5, 4
    ctx->gpr[3] = ctx->gpr[5] + (u32)(s32)(4);

label_800CC52C:
    ctx->pc = 0x800CC52Cu;
    // 800CC52C: stw     r4, 36(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800CC530:
    ctx->pc = 0x800CC530u;
    // 800CC530: stw     r0, 40(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CC534:
    ctx->pc = 0x800CC534u;
    // 800CC534: stw     r0, 44(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CC538:
    ctx->pc = 0x800CC538u;
    // 800CC538: stb     r4, 48(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(48);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CC53C:
    ctx->pc = 0x800CC53Cu;
    // 800CC53C: bl      0x800CEF60
    {
            ctx->lr = 0x800CC540u;
            ctx->pc = 0x800CEF60u;
            return;
    }

label_800CC540:
    ctx->pc = 0x800CC540u;
    ctx->downcount -= 5;
    // 800CC540: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CC544:
    ctx->pc = 0x800CC544u;
    // 800CC544: addi    r3, r1, 104
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(104);

label_800CC548:
    ctx->pc = 0x800CC548u;
    // 800CC548: addi    r4, r4, 12448
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(12448);

label_800CC54C:
    ctx->pc = 0x800CC54Cu;
    // 800CC54C: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CC550:
    ctx->pc = 0x800CC550u;
    // 800CC550: bl      0x8010C7F8
    {
            ctx->lr = 0x800CC554u;
            ctx->pc = 0x8010C7F8u;
            return;
    }

label_800CC554:
    ctx->pc = 0x800CC554u;
    ctx->downcount -= 13;
    // 800CC554: lbz     r4, 2(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(2);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_800CC558:
    ctx->pc = 0x800CC558u;
    // 800CC558: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800CC55C:
    ctx->pc = 0x800CC55Cu;
    // 800CC55C: rlwimi r4, r0, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[0], 7u);
        ctx->gpr[4] = (ctx->gpr[4] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CC560:
    ctx->pc = 0x800CC560u;
    // 800CC560: li      r5, 7
    ctx->gpr[5] = (u32)(s32)(7);

label_800CC564:
    ctx->pc = 0x800CC564u;
    // 800CC564: li      r0, 3
    ctx->gpr[0] = (u32)(s32)(3);

label_800CC568:
    ctx->pc = 0x800CC568u;
    // 800CC568: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CC56C:
    ctx->pc = 0x800CC56Cu;
    // 800CC56C: stb     r4, 2(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CC570:
    ctx->pc = 0x800CC570u;
    // 800CC570: or   r4, r24, r24
    {
        ctx->gpr[4] = ctx->gpr[24] | ctx->gpr[24];
    }

label_800CC574:
    ctx->pc = 0x800CC574u;
    // 800CC574: addi    r26, r3, 12460
    ctx->gpr[26] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CC578:
    ctx->pc = 0x800CC578u;
    // 800CC578: addi    r3, r1, 20
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(20);

label_800CC57C:
    ctx->pc = 0x800CC57Cu;
    // 800CC57C: stb     r5, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CC580:
    ctx->pc = 0x800CC580u;
    // 800CC580: stb     r0, 26(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(26);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CC584:
    ctx->pc = 0x800CC584u;
    // 800CC584: bl      0x800A336C
    {
            ctx->lr = 0x800CC588u;
            ctx->pc = 0x800A336Cu;
            return;
    }

label_800CC588:
    ctx->pc = 0x800CC588u;
    ctx->downcount -= 3;
    // 800CC588: lbz     r0, 29(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CC58C:
    ctx->pc = 0x800CC58Cu;
    // 800CC58C: cmplwi  r0, 0x0000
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

label_800CC590:
    ctx->pc = 0x800CC590u;
    // 800CC590: bc    12, 2, 0x800CC5A0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CC5A0;
        }
    }

label_800CC594:
    ctx->pc = 0x800CC594u;
    ctx->downcount -= 3;
    // 800CC594: lbz     r0, 29(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CC598:
    ctx->pc = 0x800CC598u;
    // 800CC598: cmplwi  r0, 0x00FF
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

label_800CC59C:
    ctx->pc = 0x800CC59Cu;
    // 800CC59C: bc    4, 2, 0x800CC5B0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CC5B0;
        }
    }

label_800CC5A0:
    ctx->pc = 0x800CC5A0u;
    ctx->downcount -= 4;
    // 800CC5A0: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800CC5A4:
    ctx->pc = 0x800CC5A4u;
    // 800CC5A4: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CC5A8:
    ctx->pc = 0x800CC5A8u;
    // 800CC5A8: stb     r3, 28(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800CC5AC:
    ctx->pc = 0x800CC5ACu;
    // 800CC5AC: stb     r0, 29(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CC5B0:
    ctx->pc = 0x800CC5B0u;
    ctx->downcount -= 1;
    // 800CC5B0: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800CC5B4:
    ctx->pc = 0x800CC5B4u;
    ctx->downcount -= 3;
    // 800CC5B4: cmplwi  r0, 0x0000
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

label_800CC5B8:
    ctx->pc = 0x800CC5B8u;
    // 800CC5B8: or   r26, r0, r0
    {
        ctx->gpr[26] = ctx->gpr[0] | ctx->gpr[0];
    }

label_800CC5BC:
    ctx->pc = 0x800CC5BCu;
    // 800CC5BC: bc    4, 2, 0x800CC744
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CC744;
        }
    }

label_800CC5C0:
    ctx->pc = 0x800CC5C0u;
    ctx->downcount -= 5;
    // 800CC5C0: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CC5C4:
    ctx->pc = 0x800CC5C4u;
    // 800CC5C4: addi    r3, r3, 17336
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(17336);

label_800CC5C8:
    ctx->pc = 0x800CC5C8u;
    // 800CC5C8: lbz     r0, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CC5CC:
    ctx->pc = 0x800CC5CCu;
    // 800CC5CC: cmpwi   r0, 2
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

label_800CC5D0:
    ctx->pc = 0x800CC5D0u;
    // 800CC5D0: bc    4, 2, 0x800CC73C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CC73C;
        }
    }

label_800CC5D4:
    ctx->pc = 0x800CC5D4u;
    ctx->downcount -= 1;
    // 800CC5D4: bl      0x800ECB64
    {
            ctx->lr = 0x800CC5D8u;
            ctx->pc = 0x800ECB64u;
            return;
    }

label_800CC5D8:
    ctx->pc = 0x800CC5D8u;
    ctx->downcount -= 2;
    // 800CC5D8: cmpwi   r3, 1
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

label_800CC5DC:
    ctx->pc = 0x800CC5DCu;
    // 800CC5DC: bc    4, 2, 0x800CC73C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CC73C;
        }
    }

label_800CC5E0:
    ctx->pc = 0x800CC5E0u;
    ctx->downcount -= 6;
    // 800CC5E0: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CC5E4:
    ctx->pc = 0x800CC5E4u;
    // 800CC5E4: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CC5E8:
    ctx->pc = 0x800CC5E8u;
    // 800CC5E8: addis   r3, r3, 10
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800CC5EC:
    ctx->pc = 0x800CC5ECu;
    // 800CC5EC: lha     r0, -8646(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-8646);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_800CC5F0:
    ctx->pc = 0x800CC5F0u;
    // 800CC5F0: cmpwi   r0, 0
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

label_800CC5F4:
    ctx->pc = 0x800CC5F4u;
    // 800CC5F4: bc    4, 0, 0x800CC73C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CC73C;
        }
    }

label_800CC5F8:
    ctx->pc = 0x800CC5F8u;
    ctx->downcount -= 5;
    // 800CC5F8: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CC5FC:
    ctx->pc = 0x800CC5FCu;
    // 800CC5FC: addi    r31, r3, 12460
    ctx->gpr[31] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CC600:
    ctx->pc = 0x800CC600u;
    // 800CC600: lbz     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CC604:
    ctx->pc = 0x800CC604u;
    // 800CC604: cmpwi   r0, 8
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

label_800CC608:
    ctx->pc = 0x800CC608u;
    // 800CC608: bc    4, 2, 0x800CC614
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CC614;
        }
    }

label_800CC60C:
    ctx->pc = 0x800CC60Cu;
    ctx->downcount -= 2;
    // 800CC60C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CC610:
    ctx->pc = 0x800CC610u;
    // 800CC610: b       0x800CC730
    {
            goto label_800CC730;
    }

label_800CC614:
    ctx->pc = 0x800CC614u;
    ctx->downcount -= 3;
    // 800CC614: lbz     r0, 26(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(26);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CC618:
    ctx->pc = 0x800CC618u;
    // 800CC618: cmplwi  r0, 0x0003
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

label_800CC61C:
    ctx->pc = 0x800CC61Cu;
    // 800CC61C: bc    4, 1, 0x800CC628
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CC628;
        }
    }

label_800CC620:
    ctx->pc = 0x800CC620u;
    ctx->downcount -= 2;
    // 800CC620: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CC624:
    ctx->pc = 0x800CC624u;
    // 800CC624: b       0x800CC730
    {
            goto label_800CC730;
    }

label_800CC628:
    ctx->pc = 0x800CC628u;
    ctx->downcount -= 8;
    // 800CC628: lis     r3, -32729
    ctx->gpr[3] = ((u32)(s32)(-32729) << 16);

label_800CC62C:
    ctx->pc = 0x800CC62Cu;
    // 800CC62C: lwz     r5, -22304(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22304);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800CC630:
    ctx->pc = 0x800CC630u;
    // 800CC630: addi    r0, r3, 28160
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(28160);

label_800CC634:
    ctx->pc = 0x800CC634u;
    // 800CC634: addi    r4, r1, 92
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(92);

label_800CC638:
    ctx->pc = 0x800CC638u;
    // 800CC638: add   r3, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800CC63C:
    ctx->pc = 0x800CC63Cu;
    // 800CC63C: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CC640:
    ctx->pc = 0x800CC640u;
    // 800CC640: addi    r3, r3, 80
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(80);

label_800CC644:
    ctx->pc = 0x800CC644u;
    // 800CC644: bl      0x80007E28
    {
            ctx->lr = 0x800CC648u;
            ctx->pc = 0x80007E28u;
            return;
    }

label_800CC648:
    ctx->pc = 0x800CC648u;
    ctx->downcount -= 17;
    // 800CC648: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CC64C:
    ctx->pc = 0x800CC64Cu;
    // 800CC64C: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CC650:
    ctx->pc = 0x800CC650u;
    // 800CC650: addi    r30, r4, 12460
    ctx->gpr[30] = ctx->gpr[4] + (u32)(s32)(12460);

label_800CC654:
    ctx->pc = 0x800CC654u;
    // 800CC654: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_800CC658:
    ctx->pc = 0x800CC658u;
    // 800CC658: lbz     r5, 2(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(2);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_800CC65C:
    ctx->pc = 0x800CC65Cu;
    // 800CC65C: rlwimi r5, r6, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[6], 7u);
        ctx->gpr[5] = (ctx->gpr[5] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CC660:
    ctx->pc = 0x800CC660u;
    // 800CC660: li      r0, 5
    ctx->gpr[0] = (u32)(s32)(5);

label_800CC664:
    ctx->pc = 0x800CC664u;
    // 800CC664: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CC668:
    ctx->pc = 0x800CC668u;
    // 800CC668: stb     r6, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CC66C:
    ctx->pc = 0x800CC66Cu;
    // 800CC66C: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800CC670:
    ctx->pc = 0x800CC670u;
    // 800CC670: stb     r6, 1(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CC674:
    ctx->pc = 0x800CC674u;
    // 800CC674: stb     r5, 2(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CC678:
    ctx->pc = 0x800CC678u;
    // 800CC678: stb     r0, 28(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CC67C:
    ctx->pc = 0x800CC67Cu;
    // 800CC67C: stb     r6, 29(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CC680:
    ctx->pc = 0x800CC680u;
    // 800CC680: lwz     r3, -11856(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11856);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CC684:
    ctx->pc = 0x800CC684u;
    // 800CC684: lwz     r4, -11852(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11852);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800CC688:
    ctx->pc = 0x800CC688u;
    // 800CC688: bl      0x80163138
    {
            ctx->lr = 0x800CC68Cu;
            ctx->pc = 0x80163138u;
            return;
    }

label_800CC68C:
    ctx->pc = 0x800CC68Cu;
    ctx->downcount -= 12;
    // 800CC68C: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CC690:
    ctx->pc = 0x800CC690u;
    // 800CC690: li      r4, -1
    ctx->gpr[4] = (u32)(s32)(-1);

label_800CC694:
    ctx->pc = 0x800CC694u;
    // 800CC694: addi    r5, r3, 12460
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CC698:
    ctx->pc = 0x800CC698u;
    // 800CC698: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CC69C:
    ctx->pc = 0x800CC69Cu;
    // 800CC69C: addi    r24, r5, 36
    ctx->gpr[24] = ctx->gpr[5] + (u32)(s32)(36);

label_800CC6A0:
    ctx->pc = 0x800CC6A0u;
    // 800CC6A0: stfs     f1, 32(r5)
    if (!ppc_fp_available_inline(ctx, 0x800CC6A0u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(32);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_800CC6A4:
    ctx->pc = 0x800CC6A4u;
    // 800CC6A4: addi    r3, r5, 4
    ctx->gpr[3] = ctx->gpr[5] + (u32)(s32)(4);

label_800CC6A8:
    ctx->pc = 0x800CC6A8u;
    // 800CC6A8: stw     r4, 36(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800CC6AC:
    ctx->pc = 0x800CC6ACu;
    // 800CC6AC: stw     r0, 40(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CC6B0:
    ctx->pc = 0x800CC6B0u;
    // 800CC6B0: stw     r0, 44(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CC6B4:
    ctx->pc = 0x800CC6B4u;
    // 800CC6B4: stb     r4, 48(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(48);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CC6B8:
    ctx->pc = 0x800CC6B8u;
    // 800CC6B8: bl      0x800CEF60
    {
            ctx->lr = 0x800CC6BCu;
            ctx->pc = 0x800CEF60u;
            return;
    }

label_800CC6BC:
    ctx->pc = 0x800CC6BCu;
    ctx->downcount -= 5;
    // 800CC6BC: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CC6C0:
    ctx->pc = 0x800CC6C0u;
    // 800CC6C0: addi    r3, r1, 92
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(92);

label_800CC6C4:
    ctx->pc = 0x800CC6C4u;
    // 800CC6C4: addi    r4, r4, 12448
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(12448);

label_800CC6C8:
    ctx->pc = 0x800CC6C8u;
    // 800CC6C8: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CC6CC:
    ctx->pc = 0x800CC6CCu;
    // 800CC6CC: bl      0x8010C7F8
    {
            ctx->lr = 0x800CC6D0u;
            ctx->pc = 0x8010C7F8u;
            return;
    }

label_800CC6D0:
    ctx->pc = 0x800CC6D0u;
    ctx->downcount -= 13;
    // 800CC6D0: lbz     r4, 2(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(2);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_800CC6D4:
    ctx->pc = 0x800CC6D4u;
    // 800CC6D4: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800CC6D8:
    ctx->pc = 0x800CC6D8u;
    // 800CC6D8: rlwimi r4, r0, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[0], 7u);
        ctx->gpr[4] = (ctx->gpr[4] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CC6DC:
    ctx->pc = 0x800CC6DCu;
    // 800CC6DC: li      r5, 8
    ctx->gpr[5] = (u32)(s32)(8);

label_800CC6E0:
    ctx->pc = 0x800CC6E0u;
    // 800CC6E0: li      r0, 3
    ctx->gpr[0] = (u32)(s32)(3);

label_800CC6E4:
    ctx->pc = 0x800CC6E4u;
    // 800CC6E4: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CC6E8:
    ctx->pc = 0x800CC6E8u;
    // 800CC6E8: stb     r4, 2(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CC6EC:
    ctx->pc = 0x800CC6ECu;
    // 800CC6EC: or   r4, r24, r24
    {
        ctx->gpr[4] = ctx->gpr[24] | ctx->gpr[24];
    }

label_800CC6F0:
    ctx->pc = 0x800CC6F0u;
    // 800CC6F0: addi    r26, r3, 12460
    ctx->gpr[26] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CC6F4:
    ctx->pc = 0x800CC6F4u;
    // 800CC6F4: addi    r3, r1, 16
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(16);

label_800CC6F8:
    ctx->pc = 0x800CC6F8u;
    // 800CC6F8: stb     r5, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CC6FC:
    ctx->pc = 0x800CC6FCu;
    // 800CC6FC: stb     r0, 26(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(26);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CC700:
    ctx->pc = 0x800CC700u;
    // 800CC700: bl      0x800A336C
    {
            ctx->lr = 0x800CC704u;
            ctx->pc = 0x800A336Cu;
            return;
    }

label_800CC704:
    ctx->pc = 0x800CC704u;
    ctx->downcount -= 3;
    // 800CC704: lbz     r0, 29(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CC708:
    ctx->pc = 0x800CC708u;
    // 800CC708: cmplwi  r0, 0x0000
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

label_800CC70C:
    ctx->pc = 0x800CC70Cu;
    // 800CC70C: bc    12, 2, 0x800CC71C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CC71C;
        }
    }

label_800CC710:
    ctx->pc = 0x800CC710u;
    ctx->downcount -= 3;
    // 800CC710: lbz     r0, 29(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CC714:
    ctx->pc = 0x800CC714u;
    // 800CC714: cmplwi  r0, 0x00FF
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

label_800CC718:
    ctx->pc = 0x800CC718u;
    // 800CC718: bc    4, 2, 0x800CC72C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CC72C;
        }
    }

label_800CC71C:
    ctx->pc = 0x800CC71Cu;
    ctx->downcount -= 4;
    // 800CC71C: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800CC720:
    ctx->pc = 0x800CC720u;
    // 800CC720: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CC724:
    ctx->pc = 0x800CC724u;
    // 800CC724: stb     r3, 28(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800CC728:
    ctx->pc = 0x800CC728u;
    // 800CC728: stb     r0, 29(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CC72C:
    ctx->pc = 0x800CC72Cu;
    ctx->downcount -= 1;
    // 800CC72C: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800CC730:
    ctx->pc = 0x800CC730u;
    ctx->downcount -= 3;
    // 800CC730: cmplwi  r0, 0x0000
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

label_800CC734:
    ctx->pc = 0x800CC734u;
    // 800CC734: or   r26, r0, r0
    {
        ctx->gpr[26] = ctx->gpr[0] | ctx->gpr[0];
    }

label_800CC738:
    ctx->pc = 0x800CC738u;
    // 800CC738: bc    4, 2, 0x800CC744
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CC744;
        }
    }

label_800CC73C:
    ctx->pc = 0x800CC73Cu;
    ctx->downcount -= 2;
    // 800CC73C: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800CC740:
    ctx->pc = 0x800CC740u;
    // 800CC740: b       0x800CC748
    {
            goto label_800CC748;
    }

label_800CC744:
    ctx->pc = 0x800CC744u;
    ctx->downcount -= 1;
    // 800CC744: or   r3, r26, r26
    {
        ctx->gpr[3] = ctx->gpr[26] | ctx->gpr[26];
    }

label_800CC748:
    ctx->pc = 0x800CC748u;
    ctx->downcount -= 18;
    // 800CC748: psq_l   f31, 280(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x800CC748u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(280);
        ppc_psq_load_inline(ctx, 31u, ea, false, 0u, false, 0x800CC748u);
        if (ctx->exception) return;
    }

label_800CC74C:
    ctx->pc = 0x800CC74Cu;
    // 800CC74C: lfd     f31, 272(r1)
    if (!ppc_fp_available_inline(ctx, 0x800CC74Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(272);
        ctx->fpr[31] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800CC750:
    ctx->pc = 0x800CC750u;
    // 800CC750: lmw     r24, 240(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(240);
        for (u32 r = 24; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_800CC754:
    ctx->pc = 0x800CC754u;
    // 800CC754: lwz     r0, 292(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(292);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800CC758:
    ctx->pc = 0x800CC758u;
    // 800CC758: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_800CC75C:
    ctx->pc = 0x800CC75Cu;
    // 800CC75C: addi    r1, r1, 288
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(288);

label_800CC760:
    ctx->pc = 0x800CC760u;
    // 800CC760: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_800CA860;
        }
    }

label_800CC764:
    ctx->pc = 0x800CC764u;
    ctx->downcount -= 21;
    // 800CC764: stwu     r1, -256(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-256);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_800CC768:
    ctx->pc = 0x800CC768u;
    // 800CC768: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_800CC76C:
    ctx->pc = 0x800CC76Cu;
    // 800CC76C: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CC770:
    ctx->pc = 0x800CC770u;
    // 800CC770: stw     r0, 260(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(260);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CC774:
    ctx->pc = 0x800CC774u;
    // 800CC774: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CC778:
    ctx->pc = 0x800CC778u;
    // 800CC778: stmw     r27, 236(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(236);
        for (u32 r = 27; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_800CC77C:
    ctx->pc = 0x800CC77Cu;
    // 800CC77C: addis   r30, r3, 1
    ctx->gpr[30] = ctx->gpr[3] + ((u32)(s32)(1) << 16);

label_800CC780:
    ctx->pc = 0x800CC780u;
    // 800CC780: li      r28, 0
    ctx->gpr[28] = (u32)(s32)(0);

label_800CC784:
    ctx->pc = 0x800CC784u;
    // 800CC784: lbz     r0, -1911(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(-1911);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CC788:
    ctx->pc = 0x800CC788u;
    // 800CC788: rlwinm. r0, r0, 0, 24, 24
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00000080u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_800CC78C:
    ctx->pc = 0x800CC78Cu;
    // 800CC78C: bc    12, 2, 0x800CC7E8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CC7E8;
        }
    }

label_800CC790:
    ctx->pc = 0x800CC790u;
    ctx->downcount -= 3;
    // 800CC790: addis   r3, r3, 10
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800CC794:
    ctx->pc = 0x800CC794u;
    // 800CC794: lha     r3, -8774(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-8774);
        ctx->gpr[3] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_800CC798:
    ctx->pc = 0x800CC798u;
    // 800CC798: bl      0x800DFF68
    {
            ctx->lr = 0x800CC79Cu;
            ctx->pc = 0x800DFF68u;
            return;
    }

label_800CC79C:
    ctx->pc = 0x800CC79Cu;
    ctx->downcount -= 2;
    // 800CC79C: cmpwi   r3, -1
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

label_800CC7A0:
    ctx->pc = 0x800CC7A0u;
    // 800CC7A0: bc    12, 2, 0x800CC7D4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CC7D4;
        }
    }

label_800CC7A4:
    ctx->pc = 0x800CC7A4u;
    ctx->downcount -= 1;
    // 800CC7A4: bl      0x80089628
    {
            ctx->lr = 0x800CC7A8u;
            ctx->pc = 0x80089628u;
            return;
    }

label_800CC7A8:
    ctx->pc = 0x800CC7A8u;
    ctx->downcount -= 2;
    // 800CC7A8: cmpwi   r3, -1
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

label_800CC7AC:
    ctx->pc = 0x800CC7ACu;
    // 800CC7AC: bc    12, 2, 0x800CC7D4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CC7D4;
        }
    }

label_800CC7B0:
    ctx->pc = 0x800CC7B0u;
    ctx->downcount -= 10;
    // 800CC7B0: mulli   r4, r3, 36
    ctx->gpr[4] = (u32)((s64)(s32)ctx->gpr[3] * (s64)(s32)36);

label_800CC7B4:
    ctx->pc = 0x800CC7B4u;
    // 800CC7B4: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CC7B8:
    ctx->pc = 0x800CC7B8u;
    // 800CC7B8: addi    r0, r3, -9376
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CC7BC:
    ctx->pc = 0x800CC7BCu;
    // 800CC7BC: add   r3, r0, r4
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800CC7C0:
    ctx->pc = 0x800CC7C0u;
    // 800CC7C0: addis   r3, r3, 1
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(1) << 16);

label_800CC7C4:
    ctx->pc = 0x800CC7C4u;
    // 800CC7C4: lbz     r3, -2680(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-2680);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_800CC7C8:
    ctx->pc = 0x800CC7C8u;
    // 800CC7C8: extsb r3, r3
    {
        ctx->gpr[3] = (u32)(s32)(s8)ctx->gpr[3];
    }

label_800CC7CC:
    ctx->pc = 0x800CC7CCu;
    // 800CC7CC: bl      0x800CDB0C
    {
            ctx->lr = 0x800CC7D0u;
            goto label_800CDB0C;
    }

label_800CC7D0:
    ctx->pc = 0x800CC7D0u;
    ctx->downcount -= 1;
    // 800CC7D0: or   r28, r3, r3
    {
        ctx->gpr[28] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800CC7D4:
    ctx->pc = 0x800CC7D4u;
    ctx->downcount -= 5;
    // 800CC7D4: lbz     r0, -1911(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(-1911);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CC7D8:
    ctx->pc = 0x800CC7D8u;
    // 800CC7D8: cmplwi  r28, 0x0000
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

label_800CC7DC:
    ctx->pc = 0x800CC7DCu;
    // 800CC7DC: rlwinm r0, r0, 0, 25, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x0000007Fu;
    }

label_800CC7E0:
    ctx->pc = 0x800CC7E0u;
    // 800CC7E0: stb     r0, -1911(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(-1911);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CC7E4:
    ctx->pc = 0x800CC7E4u;
    // 800CC7E4: bc    4, 2, 0x800CDAF4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CDAF4;
        }
    }

label_800CC7E8:
    ctx->pc = 0x800CC7E8u;
    ctx->downcount -= 6;
    // 800CC7E8: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CC7EC:
    ctx->pc = 0x800CC7ECu;
    // 800CC7EC: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CC7F0:
    ctx->pc = 0x800CC7F0u;
    // 800CC7F0: addis   r31, r3, 1
    ctx->gpr[31] = ctx->gpr[3] + ((u32)(s32)(1) << 16);

label_800CC7F4:
    ctx->pc = 0x800CC7F4u;
    // 800CC7F4: lbz     r0, -1910(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-1910);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CC7F8:
    ctx->pc = 0x800CC7F8u;
    // 800CC7F8: rlwinm. r0, r0, 0, 25, 25
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00000040u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_800CC7FC:
    ctx->pc = 0x800CC7FCu;
    // 800CC7FC: bc    12, 2, 0x800CC950
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CC950;
        }
    }

label_800CC800:
    ctx->pc = 0x800CC800u;
    ctx->downcount -= 5;
    // 800CC800: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CC804:
    ctx->pc = 0x800CC804u;
    // 800CC804: addi    r29, r3, 12460
    ctx->gpr[29] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CC808:
    ctx->pc = 0x800CC808u;
    // 800CC808: lbz     r0, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CC80C:
    ctx->pc = 0x800CC80Cu;
    // 800CC80C: cmpwi   r0, 30
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(30);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800CC810:
    ctx->pc = 0x800CC810u;
    // 800CC810: bc    4, 2, 0x800CC81C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CC81C;
        }
    }

label_800CC814:
    ctx->pc = 0x800CC814u;
    ctx->downcount -= 2;
    // 800CC814: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800CC818:
    ctx->pc = 0x800CC818u;
    // 800CC818: b       0x800CC938
    {
            goto label_800CC938;
    }

label_800CC81C:
    ctx->pc = 0x800CC81Cu;
    ctx->downcount -= 3;
    // 800CC81C: lbz     r0, 26(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(26);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CC820:
    ctx->pc = 0x800CC820u;
    // 800CC820: cmplwi  r0, 0x0003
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

label_800CC824:
    ctx->pc = 0x800CC824u;
    // 800CC824: bc    4, 1, 0x800CC830
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CC830;
        }
    }

label_800CC828:
    ctx->pc = 0x800CC828u;
    ctx->downcount -= 2;
    // 800CC828: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800CC82C:
    ctx->pc = 0x800CC82Cu;
    // 800CC82C: b       0x800CC938
    {
            goto label_800CC938;
    }

label_800CC830:
    ctx->pc = 0x800CC830u;
    ctx->downcount -= 8;
    // 800CC830: lis     r3, -32729
    ctx->gpr[3] = ((u32)(s32)(-32729) << 16);

label_800CC834:
    ctx->pc = 0x800CC834u;
    // 800CC834: lwz     r5, -22304(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22304);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800CC838:
    ctx->pc = 0x800CC838u;
    // 800CC838: addi    r0, r3, 28160
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(28160);

label_800CC83C:
    ctx->pc = 0x800CC83Cu;
    // 800CC83C: addi    r4, r1, 220
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(220);

label_800CC840:
    ctx->pc = 0x800CC840u;
    // 800CC840: add   r3, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800CC844:
    ctx->pc = 0x800CC844u;
    // 800CC844: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CC848:
    ctx->pc = 0x800CC848u;
    // 800CC848: addi    r3, r3, 300
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(300);

label_800CC84C:
    ctx->pc = 0x800CC84Cu;
    // 800CC84C: bl      0x80007E28
    {
            ctx->lr = 0x800CC850u;
            ctx->pc = 0x80007E28u;
            return;
    }

label_800CC850:
    ctx->pc = 0x800CC850u;
    ctx->downcount -= 17;
    // 800CC850: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CC854:
    ctx->pc = 0x800CC854u;
    // 800CC854: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CC858:
    ctx->pc = 0x800CC858u;
    // 800CC858: addi    r28, r4, 12460
    ctx->gpr[28] = ctx->gpr[4] + (u32)(s32)(12460);

label_800CC85C:
    ctx->pc = 0x800CC85Cu;
    // 800CC85C: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_800CC860:
    ctx->pc = 0x800CC860u;
    // 800CC860: lbz     r5, 2(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(2);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_800CC864:
    ctx->pc = 0x800CC864u;
    // 800CC864: rlwimi r5, r6, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[6], 7u);
        ctx->gpr[5] = (ctx->gpr[5] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CC868:
    ctx->pc = 0x800CC868u;
    // 800CC868: li      r0, 5
    ctx->gpr[0] = (u32)(s32)(5);

label_800CC86C:
    ctx->pc = 0x800CC86Cu;
    // 800CC86C: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CC870:
    ctx->pc = 0x800CC870u;
    // 800CC870: stb     r6, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CC874:
    ctx->pc = 0x800CC874u;
    // 800CC874: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800CC878:
    ctx->pc = 0x800CC878u;
    // 800CC878: stb     r6, 1(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CC87C:
    ctx->pc = 0x800CC87Cu;
    // 800CC87C: stb     r5, 2(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CC880:
    ctx->pc = 0x800CC880u;
    // 800CC880: stb     r0, 28(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CC884:
    ctx->pc = 0x800CC884u;
    // 800CC884: stb     r6, 29(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CC888:
    ctx->pc = 0x800CC888u;
    // 800CC888: lwz     r3, -11856(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11856);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CC88C:
    ctx->pc = 0x800CC88Cu;
    // 800CC88C: lwz     r4, -11852(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11852);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800CC890:
    ctx->pc = 0x800CC890u;
    // 800CC890: bl      0x80163138
    {
            ctx->lr = 0x800CC894u;
            ctx->pc = 0x80163138u;
            return;
    }

label_800CC894:
    ctx->pc = 0x800CC894u;
    ctx->downcount -= 12;
    // 800CC894: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CC898:
    ctx->pc = 0x800CC898u;
    // 800CC898: li      r4, -1
    ctx->gpr[4] = (u32)(s32)(-1);

label_800CC89C:
    ctx->pc = 0x800CC89Cu;
    // 800CC89C: addi    r5, r3, 12460
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CC8A0:
    ctx->pc = 0x800CC8A0u;
    // 800CC8A0: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CC8A4:
    ctx->pc = 0x800CC8A4u;
    // 800CC8A4: addi    r27, r5, 36
    ctx->gpr[27] = ctx->gpr[5] + (u32)(s32)(36);

label_800CC8A8:
    ctx->pc = 0x800CC8A8u;
    // 800CC8A8: stfs     f1, 32(r5)
    if (!ppc_fp_available_inline(ctx, 0x800CC8A8u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(32);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_800CC8AC:
    ctx->pc = 0x800CC8ACu;
    // 800CC8AC: addi    r3, r5, 4
    ctx->gpr[3] = ctx->gpr[5] + (u32)(s32)(4);

label_800CC8B0:
    ctx->pc = 0x800CC8B0u;
    // 800CC8B0: stw     r4, 36(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800CC8B4:
    ctx->pc = 0x800CC8B4u;
    // 800CC8B4: stw     r0, 40(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CC8B8:
    ctx->pc = 0x800CC8B8u;
    // 800CC8B8: stw     r0, 44(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CC8BC:
    ctx->pc = 0x800CC8BCu;
    // 800CC8BC: stb     r4, 48(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(48);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CC8C0:
    ctx->pc = 0x800CC8C0u;
    // 800CC8C0: bl      0x800CEF60
    {
            ctx->lr = 0x800CC8C4u;
            ctx->pc = 0x800CEF60u;
            return;
    }

label_800CC8C4:
    ctx->pc = 0x800CC8C4u;
    ctx->downcount -= 5;
    // 800CC8C4: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CC8C8:
    ctx->pc = 0x800CC8C8u;
    // 800CC8C8: addi    r3, r1, 220
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(220);

label_800CC8CC:
    ctx->pc = 0x800CC8CCu;
    // 800CC8CC: addi    r4, r4, 12448
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(12448);

label_800CC8D0:
    ctx->pc = 0x800CC8D0u;
    // 800CC8D0: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CC8D4:
    ctx->pc = 0x800CC8D4u;
    // 800CC8D4: bl      0x8010C7F8
    {
            ctx->lr = 0x800CC8D8u;
            ctx->pc = 0x8010C7F8u;
            return;
    }

label_800CC8D8:
    ctx->pc = 0x800CC8D8u;
    ctx->downcount -= 13;
    // 800CC8D8: lbz     r4, 2(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(2);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_800CC8DC:
    ctx->pc = 0x800CC8DCu;
    // 800CC8DC: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800CC8E0:
    ctx->pc = 0x800CC8E0u;
    // 800CC8E0: rlwimi r4, r0, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[0], 7u);
        ctx->gpr[4] = (ctx->gpr[4] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CC8E4:
    ctx->pc = 0x800CC8E4u;
    // 800CC8E4: li      r5, 30
    ctx->gpr[5] = (u32)(s32)(30);

label_800CC8E8:
    ctx->pc = 0x800CC8E8u;
    // 800CC8E8: li      r0, 3
    ctx->gpr[0] = (u32)(s32)(3);

label_800CC8EC:
    ctx->pc = 0x800CC8ECu;
    // 800CC8EC: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CC8F0:
    ctx->pc = 0x800CC8F0u;
    // 800CC8F0: stb     r4, 2(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CC8F4:
    ctx->pc = 0x800CC8F4u;
    // 800CC8F4: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_800CC8F8:
    ctx->pc = 0x800CC8F8u;
    // 800CC8F8: addi    r27, r3, 12460
    ctx->gpr[27] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CC8FC:
    ctx->pc = 0x800CC8FCu;
    // 800CC8FC: addi    r3, r1, 60
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(60);

label_800CC900:
    ctx->pc = 0x800CC900u;
    // 800CC900: stb     r5, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CC904:
    ctx->pc = 0x800CC904u;
    // 800CC904: stb     r0, 26(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(26);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CC908:
    ctx->pc = 0x800CC908u;
    // 800CC908: bl      0x800A336C
    {
            ctx->lr = 0x800CC90Cu;
            ctx->pc = 0x800A336Cu;
            return;
    }

label_800CC90C:
    ctx->pc = 0x800CC90Cu;
    ctx->downcount -= 3;
    // 800CC90C: lbz     r0, 29(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CC910:
    ctx->pc = 0x800CC910u;
    // 800CC910: cmplwi  r0, 0x0000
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

label_800CC914:
    ctx->pc = 0x800CC914u;
    // 800CC914: bc    12, 2, 0x800CC924
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CC924;
        }
    }

label_800CC918:
    ctx->pc = 0x800CC918u;
    ctx->downcount -= 3;
    // 800CC918: lbz     r0, 29(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CC91C:
    ctx->pc = 0x800CC91Cu;
    // 800CC91C: cmplwi  r0, 0x00FF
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

label_800CC920:
    ctx->pc = 0x800CC920u;
    // 800CC920: bc    4, 2, 0x800CC934
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CC934;
        }
    }

label_800CC924:
    ctx->pc = 0x800CC924u;
    ctx->downcount -= 4;
    // 800CC924: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800CC928:
    ctx->pc = 0x800CC928u;
    // 800CC928: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CC92C:
    ctx->pc = 0x800CC92Cu;
    // 800CC92C: stb     r3, 28(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800CC930:
    ctx->pc = 0x800CC930u;
    // 800CC930: stb     r0, 29(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CC934:
    ctx->pc = 0x800CC934u;
    ctx->downcount -= 1;
    // 800CC934: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800CC938:
    ctx->pc = 0x800CC938u;
    ctx->downcount -= 6;
    // 800CC938: lbz     r0, -1910(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-1910);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CC93C:
    ctx->pc = 0x800CC93Cu;
    // 800CC93C: cmplwi  r3, 0x0000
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

label_800CC940:
    ctx->pc = 0x800CC940u;
    // 800CC940: or   r28, r3, r3
    {
        ctx->gpr[28] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800CC944:
    ctx->pc = 0x800CC944u;
    // 800CC944: rlwinm r0, r0, 0, 26, 24
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFFBFu;
    }

label_800CC948:
    ctx->pc = 0x800CC948u;
    // 800CC948: stb     r0, -1910(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-1910);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CC94C:
    ctx->pc = 0x800CC94Cu;
    // 800CC94C: bc    4, 2, 0x800CDAF4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CDAF4;
        }
    }

label_800CC950:
    ctx->pc = 0x800CC950u;
    ctx->downcount -= 3;
    // 800CC950: lbz     r0, -1910(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-1910);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CC954:
    ctx->pc = 0x800CC954u;
    // 800CC954: rlwinm. r0, r0, 0, 26, 26
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00000020u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_800CC958:
    ctx->pc = 0x800CC958u;
    // 800CC958: bc    12, 2, 0x800CCAAC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CCAAC;
        }
    }

label_800CC95C:
    ctx->pc = 0x800CC95Cu;
    ctx->downcount -= 5;
    // 800CC95C: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CC960:
    ctx->pc = 0x800CC960u;
    // 800CC960: addi    r29, r3, 12460
    ctx->gpr[29] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CC964:
    ctx->pc = 0x800CC964u;
    // 800CC964: lbz     r0, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CC968:
    ctx->pc = 0x800CC968u;
    // 800CC968: cmpwi   r0, 26
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(26);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800CC96C:
    ctx->pc = 0x800CC96Cu;
    // 800CC96C: bc    4, 2, 0x800CC978
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CC978;
        }
    }

label_800CC970:
    ctx->pc = 0x800CC970u;
    ctx->downcount -= 2;
    // 800CC970: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800CC974:
    ctx->pc = 0x800CC974u;
    // 800CC974: b       0x800CCA94
    {
            goto label_800CCA94;
    }

label_800CC978:
    ctx->pc = 0x800CC978u;
    ctx->downcount -= 3;
    // 800CC978: lbz     r0, 26(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(26);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CC97C:
    ctx->pc = 0x800CC97Cu;
    // 800CC97C: cmplwi  r0, 0x0003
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

label_800CC980:
    ctx->pc = 0x800CC980u;
    // 800CC980: bc    4, 1, 0x800CC98C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CC98C;
        }
    }

label_800CC984:
    ctx->pc = 0x800CC984u;
    ctx->downcount -= 2;
    // 800CC984: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800CC988:
    ctx->pc = 0x800CC988u;
    // 800CC988: b       0x800CCA94
    {
            goto label_800CCA94;
    }

label_800CC98C:
    ctx->pc = 0x800CC98Cu;
    ctx->downcount -= 8;
    // 800CC98C: lis     r3, -32729
    ctx->gpr[3] = ((u32)(s32)(-32729) << 16);

label_800CC990:
    ctx->pc = 0x800CC990u;
    // 800CC990: lwz     r5, -22304(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22304);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800CC994:
    ctx->pc = 0x800CC994u;
    // 800CC994: addi    r0, r3, 28160
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(28160);

label_800CC998:
    ctx->pc = 0x800CC998u;
    // 800CC998: addi    r4, r1, 208
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(208);

label_800CC99C:
    ctx->pc = 0x800CC99Cu;
    // 800CC99C: add   r3, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800CC9A0:
    ctx->pc = 0x800CC9A0u;
    // 800CC9A0: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CC9A4:
    ctx->pc = 0x800CC9A4u;
    // 800CC9A4: addi    r3, r3, 260
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(260);

label_800CC9A8:
    ctx->pc = 0x800CC9A8u;
    // 800CC9A8: bl      0x80007E28
    {
            ctx->lr = 0x800CC9ACu;
            ctx->pc = 0x80007E28u;
            return;
    }

label_800CC9AC:
    ctx->pc = 0x800CC9ACu;
    ctx->downcount -= 17;
    // 800CC9AC: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CC9B0:
    ctx->pc = 0x800CC9B0u;
    // 800CC9B0: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CC9B4:
    ctx->pc = 0x800CC9B4u;
    // 800CC9B4: addi    r28, r4, 12460
    ctx->gpr[28] = ctx->gpr[4] + (u32)(s32)(12460);

label_800CC9B8:
    ctx->pc = 0x800CC9B8u;
    // 800CC9B8: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_800CC9BC:
    ctx->pc = 0x800CC9BCu;
    // 800CC9BC: lbz     r5, 2(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(2);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_800CC9C0:
    ctx->pc = 0x800CC9C0u;
    // 800CC9C0: rlwimi r5, r6, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[6], 7u);
        ctx->gpr[5] = (ctx->gpr[5] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CC9C4:
    ctx->pc = 0x800CC9C4u;
    // 800CC9C4: li      r0, 5
    ctx->gpr[0] = (u32)(s32)(5);

label_800CC9C8:
    ctx->pc = 0x800CC9C8u;
    // 800CC9C8: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CC9CC:
    ctx->pc = 0x800CC9CCu;
    // 800CC9CC: stb     r6, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CC9D0:
    ctx->pc = 0x800CC9D0u;
    // 800CC9D0: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800CC9D4:
    ctx->pc = 0x800CC9D4u;
    // 800CC9D4: stb     r6, 1(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CC9D8:
    ctx->pc = 0x800CC9D8u;
    // 800CC9D8: stb     r5, 2(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CC9DC:
    ctx->pc = 0x800CC9DCu;
    // 800CC9DC: stb     r0, 28(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CC9E0:
    ctx->pc = 0x800CC9E0u;
    // 800CC9E0: stb     r6, 29(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CC9E4:
    ctx->pc = 0x800CC9E4u;
    // 800CC9E4: lwz     r3, -11856(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11856);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CC9E8:
    ctx->pc = 0x800CC9E8u;
    // 800CC9E8: lwz     r4, -11852(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11852);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800CC9EC:
    ctx->pc = 0x800CC9ECu;
    // 800CC9EC: bl      0x80163138
    {
            ctx->lr = 0x800CC9F0u;
            ctx->pc = 0x80163138u;
            return;
    }

label_800CC9F0:
    ctx->pc = 0x800CC9F0u;
    ctx->downcount -= 12;
    // 800CC9F0: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CC9F4:
    ctx->pc = 0x800CC9F4u;
    // 800CC9F4: li      r4, -1
    ctx->gpr[4] = (u32)(s32)(-1);

label_800CC9F8:
    ctx->pc = 0x800CC9F8u;
    // 800CC9F8: addi    r5, r3, 12460
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CC9FC:
    ctx->pc = 0x800CC9FCu;
    // 800CC9FC: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CCA00:
    ctx->pc = 0x800CCA00u;
    // 800CCA00: addi    r27, r5, 36
    ctx->gpr[27] = ctx->gpr[5] + (u32)(s32)(36);

label_800CCA04:
    ctx->pc = 0x800CCA04u;
    // 800CCA04: stfs     f1, 32(r5)
    if (!ppc_fp_available_inline(ctx, 0x800CCA04u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(32);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_800CCA08:
    ctx->pc = 0x800CCA08u;
    // 800CCA08: addi    r3, r5, 4
    ctx->gpr[3] = ctx->gpr[5] + (u32)(s32)(4);

label_800CCA0C:
    ctx->pc = 0x800CCA0Cu;
    // 800CCA0C: stw     r4, 36(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800CCA10:
    ctx->pc = 0x800CCA10u;
    // 800CCA10: stw     r0, 40(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CCA14:
    ctx->pc = 0x800CCA14u;
    // 800CCA14: stw     r0, 44(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CCA18:
    ctx->pc = 0x800CCA18u;
    // 800CCA18: stb     r4, 48(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(48);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CCA1C:
    ctx->pc = 0x800CCA1Cu;
    // 800CCA1C: bl      0x800CEF60
    {
            ctx->lr = 0x800CCA20u;
            ctx->pc = 0x800CEF60u;
            return;
    }

label_800CCA20:
    ctx->pc = 0x800CCA20u;
    ctx->downcount -= 5;
    // 800CCA20: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CCA24:
    ctx->pc = 0x800CCA24u;
    // 800CCA24: addi    r3, r1, 208
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(208);

label_800CCA28:
    ctx->pc = 0x800CCA28u;
    // 800CCA28: addi    r4, r4, 12448
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(12448);

label_800CCA2C:
    ctx->pc = 0x800CCA2Cu;
    // 800CCA2C: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CCA30:
    ctx->pc = 0x800CCA30u;
    // 800CCA30: bl      0x8010C7F8
    {
            ctx->lr = 0x800CCA34u;
            ctx->pc = 0x8010C7F8u;
            return;
    }

label_800CCA34:
    ctx->pc = 0x800CCA34u;
    ctx->downcount -= 13;
    // 800CCA34: lbz     r4, 2(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(2);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_800CCA38:
    ctx->pc = 0x800CCA38u;
    // 800CCA38: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800CCA3C:
    ctx->pc = 0x800CCA3Cu;
    // 800CCA3C: rlwimi r4, r0, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[0], 7u);
        ctx->gpr[4] = (ctx->gpr[4] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CCA40:
    ctx->pc = 0x800CCA40u;
    // 800CCA40: li      r5, 26
    ctx->gpr[5] = (u32)(s32)(26);

label_800CCA44:
    ctx->pc = 0x800CCA44u;
    // 800CCA44: li      r0, 3
    ctx->gpr[0] = (u32)(s32)(3);

label_800CCA48:
    ctx->pc = 0x800CCA48u;
    // 800CCA48: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CCA4C:
    ctx->pc = 0x800CCA4Cu;
    // 800CCA4C: stb     r4, 2(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CCA50:
    ctx->pc = 0x800CCA50u;
    // 800CCA50: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_800CCA54:
    ctx->pc = 0x800CCA54u;
    // 800CCA54: addi    r27, r3, 12460
    ctx->gpr[27] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CCA58:
    ctx->pc = 0x800CCA58u;
    // 800CCA58: addi    r3, r1, 56
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(56);

label_800CCA5C:
    ctx->pc = 0x800CCA5Cu;
    // 800CCA5C: stb     r5, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CCA60:
    ctx->pc = 0x800CCA60u;
    // 800CCA60: stb     r0, 26(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(26);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CCA64:
    ctx->pc = 0x800CCA64u;
    // 800CCA64: bl      0x800A336C
    {
            ctx->lr = 0x800CCA68u;
            ctx->pc = 0x800A336Cu;
            return;
    }

label_800CCA68:
    ctx->pc = 0x800CCA68u;
    ctx->downcount -= 3;
    // 800CCA68: lbz     r0, 29(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CCA6C:
    ctx->pc = 0x800CCA6Cu;
    // 800CCA6C: cmplwi  r0, 0x0000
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

label_800CCA70:
    ctx->pc = 0x800CCA70u;
    // 800CCA70: bc    12, 2, 0x800CCA80
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CCA80;
        }
    }

label_800CCA74:
    ctx->pc = 0x800CCA74u;
    ctx->downcount -= 3;
    // 800CCA74: lbz     r0, 29(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CCA78:
    ctx->pc = 0x800CCA78u;
    // 800CCA78: cmplwi  r0, 0x00FF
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

label_800CCA7C:
    ctx->pc = 0x800CCA7Cu;
    // 800CCA7C: bc    4, 2, 0x800CCA90
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CCA90;
        }
    }

label_800CCA80:
    ctx->pc = 0x800CCA80u;
    ctx->downcount -= 4;
    // 800CCA80: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800CCA84:
    ctx->pc = 0x800CCA84u;
    // 800CCA84: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CCA88:
    ctx->pc = 0x800CCA88u;
    // 800CCA88: stb     r3, 28(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800CCA8C:
    ctx->pc = 0x800CCA8Cu;
    // 800CCA8C: stb     r0, 29(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CCA90:
    ctx->pc = 0x800CCA90u;
    ctx->downcount -= 1;
    // 800CCA90: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800CCA94:
    ctx->pc = 0x800CCA94u;
    ctx->downcount -= 6;
    // 800CCA94: lbz     r0, -1910(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-1910);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CCA98:
    ctx->pc = 0x800CCA98u;
    // 800CCA98: cmplwi  r3, 0x0000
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

label_800CCA9C:
    ctx->pc = 0x800CCA9Cu;
    // 800CCA9C: or   r28, r3, r3
    {
        ctx->gpr[28] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800CCAA0:
    ctx->pc = 0x800CCAA0u;
    // 800CCAA0: rlwinm r0, r0, 0, 27, 25
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFFDFu;
    }

label_800CCAA4:
    ctx->pc = 0x800CCAA4u;
    // 800CCAA4: stb     r0, -1910(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-1910);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CCAA8:
    ctx->pc = 0x800CCAA8u;
    // 800CCAA8: bc    4, 2, 0x800CDAF4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CDAF4;
        }
    }

label_800CCAAC:
    ctx->pc = 0x800CCAACu;
    ctx->downcount -= 3;
    // 800CCAAC: lbz     r0, -1911(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(-1911);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CCAB0:
    ctx->pc = 0x800CCAB0u;
    // 800CCAB0: rlwinm. r0, r0, 0, 26, 26
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00000020u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_800CCAB4:
    ctx->pc = 0x800CCAB4u;
    // 800CCAB4: bc    12, 2, 0x800CD148
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CD148;
        }
    }

label_800CCAB8:
    ctx->pc = 0x800CCAB8u;
    ctx->downcount -= 6;
    // 800CCAB8: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CCABC:
    ctx->pc = 0x800CCABCu;
    // 800CCABC: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CCAC0:
    ctx->pc = 0x800CCAC0u;
    // 800CCAC0: addis   r3, r3, 10
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800CCAC4:
    ctx->pc = 0x800CCAC4u;
    // 800CCAC4: lbz     r0, -9454(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-9454);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CCAC8:
    ctx->pc = 0x800CCAC8u;
    // 800CCAC8: rlwinm. r0, r0, 0, 30, 30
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

label_800CCACC:
    ctx->pc = 0x800CCACCu;
    // 800CCACC: bc    4, 2, 0x800CCC10
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CCC10;
        }
    }

label_800CCAD0:
    ctx->pc = 0x800CCAD0u;
    ctx->downcount -= 5;
    // 800CCAD0: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CCAD4:
    ctx->pc = 0x800CCAD4u;
    // 800CCAD4: addi    r29, r3, 12460
    ctx->gpr[29] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CCAD8:
    ctx->pc = 0x800CCAD8u;
    // 800CCAD8: lbz     r0, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CCADC:
    ctx->pc = 0x800CCADCu;
    // 800CCADC: cmpwi   r0, 2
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

label_800CCAE0:
    ctx->pc = 0x800CCAE0u;
    // 800CCAE0: bc    4, 2, 0x800CCAEC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CCAEC;
        }
    }

label_800CCAE4:
    ctx->pc = 0x800CCAE4u;
    ctx->downcount -= 2;
    // 800CCAE4: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CCAE8:
    ctx->pc = 0x800CCAE8u;
    // 800CCAE8: b       0x800CCC08
    {
            goto label_800CCC08;
    }

label_800CCAEC:
    ctx->pc = 0x800CCAECu;
    ctx->downcount -= 3;
    // 800CCAEC: lbz     r0, 26(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(26);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CCAF0:
    ctx->pc = 0x800CCAF0u;
    // 800CCAF0: cmplwi  r0, 0x0003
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

label_800CCAF4:
    ctx->pc = 0x800CCAF4u;
    // 800CCAF4: bc    4, 1, 0x800CCB00
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CCB00;
        }
    }

label_800CCAF8:
    ctx->pc = 0x800CCAF8u;
    ctx->downcount -= 2;
    // 800CCAF8: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CCAFC:
    ctx->pc = 0x800CCAFCu;
    // 800CCAFC: b       0x800CCC08
    {
            goto label_800CCC08;
    }

label_800CCB00:
    ctx->pc = 0x800CCB00u;
    ctx->downcount -= 8;
    // 800CCB00: lis     r3, -32729
    ctx->gpr[3] = ((u32)(s32)(-32729) << 16);

label_800CCB04:
    ctx->pc = 0x800CCB04u;
    // 800CCB04: lwz     r5, -22304(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22304);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800CCB08:
    ctx->pc = 0x800CCB08u;
    // 800CCB08: addi    r0, r3, 28160
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(28160);

label_800CCB0C:
    ctx->pc = 0x800CCB0Cu;
    // 800CCB0C: addi    r4, r1, 196
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(196);

label_800CCB10:
    ctx->pc = 0x800CCB10u;
    // 800CCB10: add   r3, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800CCB14:
    ctx->pc = 0x800CCB14u;
    // 800CCB14: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CCB18:
    ctx->pc = 0x800CCB18u;
    // 800CCB18: addi    r3, r3, 20
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(20);

label_800CCB1C:
    ctx->pc = 0x800CCB1Cu;
    // 800CCB1C: bl      0x80007E28
    {
            ctx->lr = 0x800CCB20u;
            ctx->pc = 0x80007E28u;
            return;
    }

label_800CCB20:
    ctx->pc = 0x800CCB20u;
    ctx->downcount -= 17;
    // 800CCB20: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CCB24:
    ctx->pc = 0x800CCB24u;
    // 800CCB24: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CCB28:
    ctx->pc = 0x800CCB28u;
    // 800CCB28: addi    r28, r4, 12460
    ctx->gpr[28] = ctx->gpr[4] + (u32)(s32)(12460);

label_800CCB2C:
    ctx->pc = 0x800CCB2Cu;
    // 800CCB2C: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_800CCB30:
    ctx->pc = 0x800CCB30u;
    // 800CCB30: lbz     r5, 2(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(2);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_800CCB34:
    ctx->pc = 0x800CCB34u;
    // 800CCB34: rlwimi r5, r6, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[6], 7u);
        ctx->gpr[5] = (ctx->gpr[5] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CCB38:
    ctx->pc = 0x800CCB38u;
    // 800CCB38: li      r0, 5
    ctx->gpr[0] = (u32)(s32)(5);

label_800CCB3C:
    ctx->pc = 0x800CCB3Cu;
    // 800CCB3C: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CCB40:
    ctx->pc = 0x800CCB40u;
    // 800CCB40: stb     r6, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CCB44:
    ctx->pc = 0x800CCB44u;
    // 800CCB44: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800CCB48:
    ctx->pc = 0x800CCB48u;
    // 800CCB48: stb     r6, 1(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CCB4C:
    ctx->pc = 0x800CCB4Cu;
    // 800CCB4C: stb     r5, 2(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CCB50:
    ctx->pc = 0x800CCB50u;
    // 800CCB50: stb     r0, 28(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CCB54:
    ctx->pc = 0x800CCB54u;
    // 800CCB54: stb     r6, 29(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CCB58:
    ctx->pc = 0x800CCB58u;
    // 800CCB58: lwz     r3, -11856(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11856);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CCB5C:
    ctx->pc = 0x800CCB5Cu;
    // 800CCB5C: lwz     r4, -11852(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11852);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800CCB60:
    ctx->pc = 0x800CCB60u;
    // 800CCB60: bl      0x80163138
    {
            ctx->lr = 0x800CCB64u;
            ctx->pc = 0x80163138u;
            return;
    }

label_800CCB64:
    ctx->pc = 0x800CCB64u;
    ctx->downcount -= 12;
    // 800CCB64: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CCB68:
    ctx->pc = 0x800CCB68u;
    // 800CCB68: li      r4, -1
    ctx->gpr[4] = (u32)(s32)(-1);

label_800CCB6C:
    ctx->pc = 0x800CCB6Cu;
    // 800CCB6C: addi    r5, r3, 12460
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CCB70:
    ctx->pc = 0x800CCB70u;
    // 800CCB70: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CCB74:
    ctx->pc = 0x800CCB74u;
    // 800CCB74: addi    r27, r5, 36
    ctx->gpr[27] = ctx->gpr[5] + (u32)(s32)(36);

label_800CCB78:
    ctx->pc = 0x800CCB78u;
    // 800CCB78: stfs     f1, 32(r5)
    if (!ppc_fp_available_inline(ctx, 0x800CCB78u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(32);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_800CCB7C:
    ctx->pc = 0x800CCB7Cu;
    // 800CCB7C: addi    r3, r5, 4
    ctx->gpr[3] = ctx->gpr[5] + (u32)(s32)(4);

label_800CCB80:
    ctx->pc = 0x800CCB80u;
    // 800CCB80: stw     r4, 36(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800CCB84:
    ctx->pc = 0x800CCB84u;
    // 800CCB84: stw     r0, 40(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CCB88:
    ctx->pc = 0x800CCB88u;
    // 800CCB88: stw     r0, 44(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CCB8C:
    ctx->pc = 0x800CCB8Cu;
    // 800CCB8C: stb     r4, 48(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(48);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CCB90:
    ctx->pc = 0x800CCB90u;
    // 800CCB90: bl      0x800CEF60
    {
            ctx->lr = 0x800CCB94u;
            ctx->pc = 0x800CEF60u;
            return;
    }

label_800CCB94:
    ctx->pc = 0x800CCB94u;
    ctx->downcount -= 5;
    // 800CCB94: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CCB98:
    ctx->pc = 0x800CCB98u;
    // 800CCB98: addi    r3, r1, 196
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(196);

label_800CCB9C:
    ctx->pc = 0x800CCB9Cu;
    // 800CCB9C: addi    r4, r4, 12448
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(12448);

label_800CCBA0:
    ctx->pc = 0x800CCBA0u;
    // 800CCBA0: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CCBA4:
    ctx->pc = 0x800CCBA4u;
    // 800CCBA4: bl      0x8010C7F8
    {
            ctx->lr = 0x800CCBA8u;
            ctx->pc = 0x8010C7F8u;
            return;
    }

label_800CCBA8:
    ctx->pc = 0x800CCBA8u;
    ctx->downcount -= 13;
    // 800CCBA8: lbz     r4, 2(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(2);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_800CCBAC:
    ctx->pc = 0x800CCBACu;
    // 800CCBAC: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800CCBB0:
    ctx->pc = 0x800CCBB0u;
    // 800CCBB0: rlwimi r4, r0, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[0], 7u);
        ctx->gpr[4] = (ctx->gpr[4] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CCBB4:
    ctx->pc = 0x800CCBB4u;
    // 800CCBB4: li      r5, 2
    ctx->gpr[5] = (u32)(s32)(2);

label_800CCBB8:
    ctx->pc = 0x800CCBB8u;
    // 800CCBB8: li      r0, 3
    ctx->gpr[0] = (u32)(s32)(3);

label_800CCBBC:
    ctx->pc = 0x800CCBBCu;
    // 800CCBBC: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CCBC0:
    ctx->pc = 0x800CCBC0u;
    // 800CCBC0: stb     r4, 2(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CCBC4:
    ctx->pc = 0x800CCBC4u;
    // 800CCBC4: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_800CCBC8:
    ctx->pc = 0x800CCBC8u;
    // 800CCBC8: addi    r27, r3, 12460
    ctx->gpr[27] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CCBCC:
    ctx->pc = 0x800CCBCCu;
    // 800CCBCC: addi    r3, r1, 52
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(52);

label_800CCBD0:
    ctx->pc = 0x800CCBD0u;
    // 800CCBD0: stb     r5, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CCBD4:
    ctx->pc = 0x800CCBD4u;
    // 800CCBD4: stb     r0, 26(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(26);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CCBD8:
    ctx->pc = 0x800CCBD8u;
    // 800CCBD8: bl      0x800A336C
    {
            ctx->lr = 0x800CCBDCu;
            ctx->pc = 0x800A336Cu;
            return;
    }

label_800CCBDC:
    ctx->pc = 0x800CCBDCu;
    ctx->downcount -= 3;
    // 800CCBDC: lbz     r0, 29(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CCBE0:
    ctx->pc = 0x800CCBE0u;
    // 800CCBE0: cmplwi  r0, 0x0000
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

label_800CCBE4:
    ctx->pc = 0x800CCBE4u;
    // 800CCBE4: bc    12, 2, 0x800CCBF4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CCBF4;
        }
    }

label_800CCBE8:
    ctx->pc = 0x800CCBE8u;
    ctx->downcount -= 3;
    // 800CCBE8: lbz     r0, 29(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CCBEC:
    ctx->pc = 0x800CCBECu;
    // 800CCBEC: cmplwi  r0, 0x00FF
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

label_800CCBF0:
    ctx->pc = 0x800CCBF0u;
    // 800CCBF0: bc    4, 2, 0x800CCC04
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CCC04;
        }
    }

label_800CCBF4:
    ctx->pc = 0x800CCBF4u;
    ctx->downcount -= 4;
    // 800CCBF4: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800CCBF8:
    ctx->pc = 0x800CCBF8u;
    // 800CCBF8: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CCBFC:
    ctx->pc = 0x800CCBFCu;
    // 800CCBFC: stb     r3, 28(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800CCC00:
    ctx->pc = 0x800CCC00u;
    // 800CCC00: stb     r0, 29(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CCC04:
    ctx->pc = 0x800CCC04u;
    ctx->downcount -= 1;
    // 800CCC04: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800CCC08:
    ctx->pc = 0x800CCC08u;
    ctx->downcount -= 2;
    // 800CCC08: or   r28, r0, r0
    {
        ctx->gpr[28] = ctx->gpr[0] | ctx->gpr[0];
    }

label_800CCC0C:
    ctx->pc = 0x800CCC0Cu;
    // 800CCC0C: b       0x800CD134
    {
            goto label_800CD134;
    }

label_800CCC10:
    ctx->pc = 0x800CCC10u;
    ctx->downcount -= 2;
    // 800CCC10: li      r3, 4
    ctx->gpr[3] = (u32)(s32)(4);

label_800CCC14:
    ctx->pc = 0x800CCC14u;
    // 800CCC14: bl      0x80008AF0
    {
            ctx->lr = 0x800CCC18u;
            ctx->pc = 0x80008AF0u;
            return;
    }

label_800CCC18:
    ctx->pc = 0x800CCC18u;
    ctx->downcount -= 2;
    // 800CCC18: cmpwi   r3, 2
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

label_800CCC1C:
    ctx->pc = 0x800CCC1Cu;
    // 800CCC1C: bc    12, 2, 0x800CCEBC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CCEBC;
        }
    }

label_800CCC20:
    ctx->pc = 0x800CCC20u;
    ctx->downcount -= 1;
    // 800CCC20: bc    4, 0, 0x800CCC34
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CCC34;
        }
    }

label_800CCC24:
    ctx->pc = 0x800CCC24u;
    ctx->downcount -= 2;
    // 800CCC24: cmpwi   r3, 0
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

label_800CCC28:
    ctx->pc = 0x800CCC28u;
    // 800CCC28: bc    12, 2, 0x800CCC40
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CCC40;
        }
    }

label_800CCC2C:
    ctx->pc = 0x800CCC2Cu;
    ctx->downcount -= 1;
    // 800CCC2C: bc    4, 0, 0x800CCD7C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CCD7C;
        }
    }

label_800CCC30:
    ctx->pc = 0x800CCC30u;
    ctx->downcount -= 1;
    // 800CCC30: b       0x800CD134
    {
            goto label_800CD134;
    }

label_800CCC34:
    ctx->pc = 0x800CCC34u;
    ctx->downcount -= 2;
    // 800CCC34: cmpwi   r3, 4
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(4);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800CCC38:
    ctx->pc = 0x800CCC38u;
    // 800CCC38: bc    4, 0, 0x800CD134
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CD134;
        }
    }

label_800CCC3C:
    ctx->pc = 0x800CCC3Cu;
    ctx->downcount -= 1;
    // 800CCC3C: b       0x800CCFF8
    {
            goto label_800CCFF8;
    }

label_800CCC40:
    ctx->pc = 0x800CCC40u;
    ctx->downcount -= 5;
    // 800CCC40: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CCC44:
    ctx->pc = 0x800CCC44u;
    // 800CCC44: addi    r29, r3, 12460
    ctx->gpr[29] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CCC48:
    ctx->pc = 0x800CCC48u;
    // 800CCC48: lbz     r0, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CCC4C:
    ctx->pc = 0x800CCC4Cu;
    // 800CCC4C: cmpwi   r0, 1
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

label_800CCC50:
    ctx->pc = 0x800CCC50u;
    // 800CCC50: bc    4, 2, 0x800CCC5C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CCC5C;
        }
    }

label_800CCC54:
    ctx->pc = 0x800CCC54u;
    ctx->downcount -= 2;
    // 800CCC54: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CCC58:
    ctx->pc = 0x800CCC58u;
    // 800CCC58: b       0x800CCD74
    {
            goto label_800CCD74;
    }

label_800CCC5C:
    ctx->pc = 0x800CCC5Cu;
    ctx->downcount -= 3;
    // 800CCC5C: lbz     r0, 26(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(26);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CCC60:
    ctx->pc = 0x800CCC60u;
    // 800CCC60: cmplwi  r0, 0x0003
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

label_800CCC64:
    ctx->pc = 0x800CCC64u;
    // 800CCC64: bc    4, 1, 0x800CCC70
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CCC70;
        }
    }

label_800CCC68:
    ctx->pc = 0x800CCC68u;
    ctx->downcount -= 2;
    // 800CCC68: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CCC6C:
    ctx->pc = 0x800CCC6Cu;
    // 800CCC6C: b       0x800CCD74
    {
            goto label_800CCD74;
    }

label_800CCC70:
    ctx->pc = 0x800CCC70u;
    ctx->downcount -= 8;
    // 800CCC70: lis     r3, -32729
    ctx->gpr[3] = ((u32)(s32)(-32729) << 16);

label_800CCC74:
    ctx->pc = 0x800CCC74u;
    // 800CCC74: lwz     r5, -22304(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22304);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800CCC78:
    ctx->pc = 0x800CCC78u;
    // 800CCC78: addi    r0, r3, 28160
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(28160);

label_800CCC7C:
    ctx->pc = 0x800CCC7Cu;
    // 800CCC7C: addi    r4, r1, 184
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(184);

label_800CCC80:
    ctx->pc = 0x800CCC80u;
    // 800CCC80: add   r3, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800CCC84:
    ctx->pc = 0x800CCC84u;
    // 800CCC84: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CCC88:
    ctx->pc = 0x800CCC88u;
    // 800CCC88: addi    r3, r3, 10
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(10);

label_800CCC8C:
    ctx->pc = 0x800CCC8Cu;
    // 800CCC8C: bl      0x80007E28
    {
            ctx->lr = 0x800CCC90u;
            ctx->pc = 0x80007E28u;
            return;
    }

label_800CCC90:
    ctx->pc = 0x800CCC90u;
    ctx->downcount -= 17;
    // 800CCC90: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CCC94:
    ctx->pc = 0x800CCC94u;
    // 800CCC94: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CCC98:
    ctx->pc = 0x800CCC98u;
    // 800CCC98: addi    r28, r4, 12460
    ctx->gpr[28] = ctx->gpr[4] + (u32)(s32)(12460);

label_800CCC9C:
    ctx->pc = 0x800CCC9Cu;
    // 800CCC9C: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_800CCCA0:
    ctx->pc = 0x800CCCA0u;
    // 800CCCA0: lbz     r5, 2(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(2);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_800CCCA4:
    ctx->pc = 0x800CCCA4u;
    // 800CCCA4: rlwimi r5, r6, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[6], 7u);
        ctx->gpr[5] = (ctx->gpr[5] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CCCA8:
    ctx->pc = 0x800CCCA8u;
    // 800CCCA8: li      r0, 5
    ctx->gpr[0] = (u32)(s32)(5);

label_800CCCAC:
    ctx->pc = 0x800CCCACu;
    // 800CCCAC: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CCCB0:
    ctx->pc = 0x800CCCB0u;
    // 800CCCB0: stb     r6, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CCCB4:
    ctx->pc = 0x800CCCB4u;
    // 800CCCB4: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800CCCB8:
    ctx->pc = 0x800CCCB8u;
    // 800CCCB8: stb     r6, 1(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CCCBC:
    ctx->pc = 0x800CCCBCu;
    // 800CCCBC: stb     r5, 2(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CCCC0:
    ctx->pc = 0x800CCCC0u;
    // 800CCCC0: stb     r0, 28(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CCCC4:
    ctx->pc = 0x800CCCC4u;
    // 800CCCC4: stb     r6, 29(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CCCC8:
    ctx->pc = 0x800CCCC8u;
    // 800CCCC8: lwz     r3, -11856(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11856);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CCCCC:
    ctx->pc = 0x800CCCCCu;
    // 800CCCCC: lwz     r4, -11852(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11852);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800CCCD0:
    ctx->pc = 0x800CCCD0u;
    // 800CCCD0: bl      0x80163138
    {
            ctx->lr = 0x800CCCD4u;
            ctx->pc = 0x80163138u;
            return;
    }

label_800CCCD4:
    ctx->pc = 0x800CCCD4u;
    ctx->downcount -= 12;
    // 800CCCD4: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CCCD8:
    ctx->pc = 0x800CCCD8u;
    // 800CCCD8: li      r4, -1
    ctx->gpr[4] = (u32)(s32)(-1);

label_800CCCDC:
    ctx->pc = 0x800CCCDCu;
    // 800CCCDC: addi    r5, r3, 12460
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CCCE0:
    ctx->pc = 0x800CCCE0u;
    // 800CCCE0: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CCCE4:
    ctx->pc = 0x800CCCE4u;
    // 800CCCE4: addi    r27, r5, 36
    ctx->gpr[27] = ctx->gpr[5] + (u32)(s32)(36);

label_800CCCE8:
    ctx->pc = 0x800CCCE8u;
    // 800CCCE8: stfs     f1, 32(r5)
    if (!ppc_fp_available_inline(ctx, 0x800CCCE8u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(32);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_800CCCEC:
    ctx->pc = 0x800CCCECu;
    // 800CCCEC: addi    r3, r5, 4
    ctx->gpr[3] = ctx->gpr[5] + (u32)(s32)(4);

label_800CCCF0:
    ctx->pc = 0x800CCCF0u;
    // 800CCCF0: stw     r4, 36(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800CCCF4:
    ctx->pc = 0x800CCCF4u;
    // 800CCCF4: stw     r0, 40(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CCCF8:
    ctx->pc = 0x800CCCF8u;
    // 800CCCF8: stw     r0, 44(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CCCFC:
    ctx->pc = 0x800CCCFCu;
    // 800CCCFC: stb     r4, 48(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(48);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CCD00:
    ctx->pc = 0x800CCD00u;
    // 800CCD00: bl      0x800CEF60
    {
            ctx->lr = 0x800CCD04u;
            ctx->pc = 0x800CEF60u;
            return;
    }

label_800CCD04:
    ctx->pc = 0x800CCD04u;
    ctx->downcount -= 5;
    // 800CCD04: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CCD08:
    ctx->pc = 0x800CCD08u;
    // 800CCD08: addi    r3, r1, 184
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(184);

label_800CCD0C:
    ctx->pc = 0x800CCD0Cu;
    // 800CCD0C: addi    r4, r4, 12448
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(12448);

label_800CCD10:
    ctx->pc = 0x800CCD10u;
    // 800CCD10: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CCD14:
    ctx->pc = 0x800CCD14u;
    // 800CCD14: bl      0x8010C7F8
    {
            ctx->lr = 0x800CCD18u;
            ctx->pc = 0x8010C7F8u;
            return;
    }

label_800CCD18:
    ctx->pc = 0x800CCD18u;
    ctx->downcount -= 12;
    // 800CCD18: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_800CCD1C:
    ctx->pc = 0x800CCD1Cu;
    // 800CCD1C: lbz     r3, 2(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(2);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_800CCD20:
    ctx->pc = 0x800CCD20u;
    // 800CCD20: rlwimi r3, r6, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[6], 7u);
        ctx->gpr[3] = (ctx->gpr[3] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CCD24:
    ctx->pc = 0x800CCD24u;
    // 800CCD24: li      r0, 3
    ctx->gpr[0] = (u32)(s32)(3);

label_800CCD28:
    ctx->pc = 0x800CCD28u;
    // 800CCD28: lis     r5, -32713
    ctx->gpr[5] = ((u32)(s32)(-32713) << 16);

label_800CCD2C:
    ctx->pc = 0x800CCD2Cu;
    // 800CCD2C: stb     r3, 2(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800CCD30:
    ctx->pc = 0x800CCD30u;
    // 800CCD30: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_800CCD34:
    ctx->pc = 0x800CCD34u;
    // 800CCD34: addi    r3, r1, 48
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(48);

label_800CCD38:
    ctx->pc = 0x800CCD38u;
    // 800CCD38: stb     r6, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CCD3C:
    ctx->pc = 0x800CCD3Cu;
    // 800CCD3C: addi    r27, r5, 12460
    ctx->gpr[27] = ctx->gpr[5] + (u32)(s32)(12460);

label_800CCD40:
    ctx->pc = 0x800CCD40u;
    // 800CCD40: stb     r0, 26(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(26);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CCD44:
    ctx->pc = 0x800CCD44u;
    // 800CCD44: bl      0x800A336C
    {
            ctx->lr = 0x800CCD48u;
            ctx->pc = 0x800A336Cu;
            return;
    }

label_800CCD48:
    ctx->pc = 0x800CCD48u;
    ctx->downcount -= 3;
    // 800CCD48: lbz     r0, 29(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CCD4C:
    ctx->pc = 0x800CCD4Cu;
    // 800CCD4C: cmplwi  r0, 0x0000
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

label_800CCD50:
    ctx->pc = 0x800CCD50u;
    // 800CCD50: bc    12, 2, 0x800CCD60
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CCD60;
        }
    }

label_800CCD54:
    ctx->pc = 0x800CCD54u;
    ctx->downcount -= 3;
    // 800CCD54: lbz     r0, 29(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CCD58:
    ctx->pc = 0x800CCD58u;
    // 800CCD58: cmplwi  r0, 0x00FF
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

label_800CCD5C:
    ctx->pc = 0x800CCD5Cu;
    // 800CCD5C: bc    4, 2, 0x800CCD70
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CCD70;
        }
    }

label_800CCD60:
    ctx->pc = 0x800CCD60u;
    ctx->downcount -= 4;
    // 800CCD60: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800CCD64:
    ctx->pc = 0x800CCD64u;
    // 800CCD64: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CCD68:
    ctx->pc = 0x800CCD68u;
    // 800CCD68: stb     r3, 28(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800CCD6C:
    ctx->pc = 0x800CCD6Cu;
    // 800CCD6C: stb     r0, 29(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CCD70:
    ctx->pc = 0x800CCD70u;
    ctx->downcount -= 1;
    // 800CCD70: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800CCD74:
    ctx->pc = 0x800CCD74u;
    ctx->downcount -= 2;
    // 800CCD74: or   r28, r0, r0
    {
        ctx->gpr[28] = ctx->gpr[0] | ctx->gpr[0];
    }

label_800CCD78:
    ctx->pc = 0x800CCD78u;
    // 800CCD78: b       0x800CD134
    {
            goto label_800CD134;
    }

label_800CCD7C:
    ctx->pc = 0x800CCD7Cu;
    ctx->downcount -= 5;
    // 800CCD7C: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CCD80:
    ctx->pc = 0x800CCD80u;
    // 800CCD80: addi    r29, r3, 12460
    ctx->gpr[29] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CCD84:
    ctx->pc = 0x800CCD84u;
    // 800CCD84: lbz     r0, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CCD88:
    ctx->pc = 0x800CCD88u;
    // 800CCD88: cmpwi   r0, 2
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

label_800CCD8C:
    ctx->pc = 0x800CCD8Cu;
    // 800CCD8C: bc    4, 2, 0x800CCD98
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CCD98;
        }
    }

label_800CCD90:
    ctx->pc = 0x800CCD90u;
    ctx->downcount -= 2;
    // 800CCD90: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CCD94:
    ctx->pc = 0x800CCD94u;
    // 800CCD94: b       0x800CCEB4
    {
            goto label_800CCEB4;
    }

label_800CCD98:
    ctx->pc = 0x800CCD98u;
    ctx->downcount -= 3;
    // 800CCD98: lbz     r0, 26(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(26);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CCD9C:
    ctx->pc = 0x800CCD9Cu;
    // 800CCD9C: cmplwi  r0, 0x0003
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

label_800CCDA0:
    ctx->pc = 0x800CCDA0u;
    // 800CCDA0: bc    4, 1, 0x800CCDAC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CCDAC;
        }
    }

label_800CCDA4:
    ctx->pc = 0x800CCDA4u;
    ctx->downcount -= 2;
    // 800CCDA4: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CCDA8:
    ctx->pc = 0x800CCDA8u;
    // 800CCDA8: b       0x800CCEB4
    {
            goto label_800CCEB4;
    }

label_800CCDAC:
    ctx->pc = 0x800CCDACu;
    ctx->downcount -= 8;
    // 800CCDAC: lis     r3, -32729
    ctx->gpr[3] = ((u32)(s32)(-32729) << 16);

label_800CCDB0:
    ctx->pc = 0x800CCDB0u;
    // 800CCDB0: lwz     r5, -22304(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22304);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800CCDB4:
    ctx->pc = 0x800CCDB4u;
    // 800CCDB4: addi    r0, r3, 28160
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(28160);

label_800CCDB8:
    ctx->pc = 0x800CCDB8u;
    // 800CCDB8: addi    r4, r1, 172
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(172);

label_800CCDBC:
    ctx->pc = 0x800CCDBCu;
    // 800CCDBC: add   r3, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800CCDC0:
    ctx->pc = 0x800CCDC0u;
    // 800CCDC0: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CCDC4:
    ctx->pc = 0x800CCDC4u;
    // 800CCDC4: addi    r3, r3, 20
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(20);

label_800CCDC8:
    ctx->pc = 0x800CCDC8u;
    // 800CCDC8: bl      0x80007E28
    {
            ctx->lr = 0x800CCDCCu;
            ctx->pc = 0x80007E28u;
            return;
    }

label_800CCDCC:
    ctx->pc = 0x800CCDCCu;
    ctx->downcount -= 17;
    // 800CCDCC: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CCDD0:
    ctx->pc = 0x800CCDD0u;
    // 800CCDD0: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CCDD4:
    ctx->pc = 0x800CCDD4u;
    // 800CCDD4: addi    r28, r4, 12460
    ctx->gpr[28] = ctx->gpr[4] + (u32)(s32)(12460);

label_800CCDD8:
    ctx->pc = 0x800CCDD8u;
    // 800CCDD8: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_800CCDDC:
    ctx->pc = 0x800CCDDCu;
    // 800CCDDC: lbz     r5, 2(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(2);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_800CCDE0:
    ctx->pc = 0x800CCDE0u;
    // 800CCDE0: rlwimi r5, r6, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[6], 7u);
        ctx->gpr[5] = (ctx->gpr[5] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CCDE4:
    ctx->pc = 0x800CCDE4u;
    // 800CCDE4: li      r0, 5
    ctx->gpr[0] = (u32)(s32)(5);

label_800CCDE8:
    ctx->pc = 0x800CCDE8u;
    // 800CCDE8: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CCDEC:
    ctx->pc = 0x800CCDECu;
    // 800CCDEC: stb     r6, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CCDF0:
    ctx->pc = 0x800CCDF0u;
    // 800CCDF0: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800CCDF4:
    ctx->pc = 0x800CCDF4u;
    // 800CCDF4: stb     r6, 1(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CCDF8:
    ctx->pc = 0x800CCDF8u;
    // 800CCDF8: stb     r5, 2(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CCDFC:
    ctx->pc = 0x800CCDFCu;
    // 800CCDFC: stb     r0, 28(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CCE00:
    ctx->pc = 0x800CCE00u;
    // 800CCE00: stb     r6, 29(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CCE04:
    ctx->pc = 0x800CCE04u;
    // 800CCE04: lwz     r3, -11856(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11856);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CCE08:
    ctx->pc = 0x800CCE08u;
    // 800CCE08: lwz     r4, -11852(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11852);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800CCE0C:
    ctx->pc = 0x800CCE0Cu;
    // 800CCE0C: bl      0x80163138
    {
            ctx->lr = 0x800CCE10u;
            ctx->pc = 0x80163138u;
            return;
    }

label_800CCE10:
    ctx->pc = 0x800CCE10u;
    ctx->downcount -= 12;
    // 800CCE10: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CCE14:
    ctx->pc = 0x800CCE14u;
    // 800CCE14: li      r4, -1
    ctx->gpr[4] = (u32)(s32)(-1);

label_800CCE18:
    ctx->pc = 0x800CCE18u;
    // 800CCE18: addi    r5, r3, 12460
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CCE1C:
    ctx->pc = 0x800CCE1Cu;
    // 800CCE1C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CCE20:
    ctx->pc = 0x800CCE20u;
    // 800CCE20: addi    r27, r5, 36
    ctx->gpr[27] = ctx->gpr[5] + (u32)(s32)(36);

label_800CCE24:
    ctx->pc = 0x800CCE24u;
    // 800CCE24: stfs     f1, 32(r5)
    if (!ppc_fp_available_inline(ctx, 0x800CCE24u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(32);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_800CCE28:
    ctx->pc = 0x800CCE28u;
    // 800CCE28: addi    r3, r5, 4
    ctx->gpr[3] = ctx->gpr[5] + (u32)(s32)(4);

label_800CCE2C:
    ctx->pc = 0x800CCE2Cu;
    // 800CCE2C: stw     r4, 36(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800CCE30:
    ctx->pc = 0x800CCE30u;
    // 800CCE30: stw     r0, 40(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CCE34:
    ctx->pc = 0x800CCE34u;
    // 800CCE34: stw     r0, 44(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CCE38:
    ctx->pc = 0x800CCE38u;
    // 800CCE38: stb     r4, 48(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(48);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CCE3C:
    ctx->pc = 0x800CCE3Cu;
    // 800CCE3C: bl      0x800CEF60
    {
            ctx->lr = 0x800CCE40u;
            ctx->pc = 0x800CEF60u;
            return;
    }

label_800CCE40:
    ctx->pc = 0x800CCE40u;
    ctx->downcount -= 5;
    // 800CCE40: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CCE44:
    ctx->pc = 0x800CCE44u;
    // 800CCE44: addi    r3, r1, 172
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(172);

label_800CCE48:
    ctx->pc = 0x800CCE48u;
    // 800CCE48: addi    r4, r4, 12448
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(12448);

label_800CCE4C:
    ctx->pc = 0x800CCE4Cu;
    // 800CCE4C: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CCE50:
    ctx->pc = 0x800CCE50u;
    // 800CCE50: bl      0x8010C7F8
    {
            ctx->lr = 0x800CCE54u;
            ctx->pc = 0x8010C7F8u;
            return;
    }

label_800CCE54:
    ctx->pc = 0x800CCE54u;
    ctx->downcount -= 13;
    // 800CCE54: lbz     r4, 2(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(2);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_800CCE58:
    ctx->pc = 0x800CCE58u;
    // 800CCE58: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800CCE5C:
    ctx->pc = 0x800CCE5Cu;
    // 800CCE5C: rlwimi r4, r0, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[0], 7u);
        ctx->gpr[4] = (ctx->gpr[4] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CCE60:
    ctx->pc = 0x800CCE60u;
    // 800CCE60: li      r5, 2
    ctx->gpr[5] = (u32)(s32)(2);

label_800CCE64:
    ctx->pc = 0x800CCE64u;
    // 800CCE64: li      r0, 3
    ctx->gpr[0] = (u32)(s32)(3);

label_800CCE68:
    ctx->pc = 0x800CCE68u;
    // 800CCE68: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CCE6C:
    ctx->pc = 0x800CCE6Cu;
    // 800CCE6C: stb     r4, 2(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CCE70:
    ctx->pc = 0x800CCE70u;
    // 800CCE70: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_800CCE74:
    ctx->pc = 0x800CCE74u;
    // 800CCE74: addi    r27, r3, 12460
    ctx->gpr[27] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CCE78:
    ctx->pc = 0x800CCE78u;
    // 800CCE78: addi    r3, r1, 44
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(44);

label_800CCE7C:
    ctx->pc = 0x800CCE7Cu;
    // 800CCE7C: stb     r5, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CCE80:
    ctx->pc = 0x800CCE80u;
    // 800CCE80: stb     r0, 26(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(26);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CCE84:
    ctx->pc = 0x800CCE84u;
    // 800CCE84: bl      0x800A336C
    {
            ctx->lr = 0x800CCE88u;
            ctx->pc = 0x800A336Cu;
            return;
    }

label_800CCE88:
    ctx->pc = 0x800CCE88u;
    ctx->downcount -= 3;
    // 800CCE88: lbz     r0, 29(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CCE8C:
    ctx->pc = 0x800CCE8Cu;
    // 800CCE8C: cmplwi  r0, 0x0000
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

label_800CCE90:
    ctx->pc = 0x800CCE90u;
    // 800CCE90: bc    12, 2, 0x800CCEA0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CCEA0;
        }
    }

label_800CCE94:
    ctx->pc = 0x800CCE94u;
    ctx->downcount -= 3;
    // 800CCE94: lbz     r0, 29(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CCE98:
    ctx->pc = 0x800CCE98u;
    // 800CCE98: cmplwi  r0, 0x00FF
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

label_800CCE9C:
    ctx->pc = 0x800CCE9Cu;
    // 800CCE9C: bc    4, 2, 0x800CCEB0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CCEB0;
        }
    }

label_800CCEA0:
    ctx->pc = 0x800CCEA0u;
    ctx->downcount -= 4;
    // 800CCEA0: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800CCEA4:
    ctx->pc = 0x800CCEA4u;
    // 800CCEA4: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CCEA8:
    ctx->pc = 0x800CCEA8u;
    // 800CCEA8: stb     r3, 28(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800CCEAC:
    ctx->pc = 0x800CCEACu;
    // 800CCEAC: stb     r0, 29(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CCEB0:
    ctx->pc = 0x800CCEB0u;
    ctx->downcount -= 1;
    // 800CCEB0: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800CCEB4:
    ctx->pc = 0x800CCEB4u;
    ctx->downcount -= 2;
    // 800CCEB4: or   r28, r0, r0
    {
        ctx->gpr[28] = ctx->gpr[0] | ctx->gpr[0];
    }

label_800CCEB8:
    ctx->pc = 0x800CCEB8u;
    // 800CCEB8: b       0x800CD134
    {
            goto label_800CD134;
    }

label_800CCEBC:
    ctx->pc = 0x800CCEBCu;
    ctx->downcount -= 5;
    // 800CCEBC: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CCEC0:
    ctx->pc = 0x800CCEC0u;
    // 800CCEC0: addi    r29, r3, 12460
    ctx->gpr[29] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CCEC4:
    ctx->pc = 0x800CCEC4u;
    // 800CCEC4: lbz     r0, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CCEC8:
    ctx->pc = 0x800CCEC8u;
    // 800CCEC8: cmpwi   r0, 3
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

label_800CCECC:
    ctx->pc = 0x800CCECCu;
    // 800CCECC: bc    4, 2, 0x800CCED8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CCED8;
        }
    }

label_800CCED0:
    ctx->pc = 0x800CCED0u;
    ctx->downcount -= 2;
    // 800CCED0: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CCED4:
    ctx->pc = 0x800CCED4u;
    // 800CCED4: b       0x800CCFF0
    {
            goto label_800CCFF0;
    }

label_800CCED8:
    ctx->pc = 0x800CCED8u;
    ctx->downcount -= 3;
    // 800CCED8: lbz     r0, 26(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(26);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CCEDC:
    ctx->pc = 0x800CCEDCu;
    // 800CCEDC: cmplwi  r0, 0x0003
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

label_800CCEE0:
    ctx->pc = 0x800CCEE0u;
    // 800CCEE0: bc    4, 1, 0x800CCEEC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CCEEC;
        }
    }

label_800CCEE4:
    ctx->pc = 0x800CCEE4u;
    ctx->downcount -= 2;
    // 800CCEE4: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CCEE8:
    ctx->pc = 0x800CCEE8u;
    // 800CCEE8: b       0x800CCFF0
    {
            goto label_800CCFF0;
    }

label_800CCEEC:
    ctx->pc = 0x800CCEECu;
    ctx->downcount -= 8;
    // 800CCEEC: lis     r3, -32729
    ctx->gpr[3] = ((u32)(s32)(-32729) << 16);

label_800CCEF0:
    ctx->pc = 0x800CCEF0u;
    // 800CCEF0: lwz     r5, -22304(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22304);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800CCEF4:
    ctx->pc = 0x800CCEF4u;
    // 800CCEF4: addi    r0, r3, 28160
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(28160);

label_800CCEF8:
    ctx->pc = 0x800CCEF8u;
    // 800CCEF8: addi    r4, r1, 160
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(160);

label_800CCEFC:
    ctx->pc = 0x800CCEFCu;
    // 800CCEFC: add   r3, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800CCF00:
    ctx->pc = 0x800CCF00u;
    // 800CCF00: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CCF04:
    ctx->pc = 0x800CCF04u;
    // 800CCF04: addi    r3, r3, 30
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(30);

label_800CCF08:
    ctx->pc = 0x800CCF08u;
    // 800CCF08: bl      0x80007E28
    {
            ctx->lr = 0x800CCF0Cu;
            ctx->pc = 0x80007E28u;
            return;
    }

label_800CCF0C:
    ctx->pc = 0x800CCF0Cu;
    ctx->downcount -= 17;
    // 800CCF0C: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CCF10:
    ctx->pc = 0x800CCF10u;
    // 800CCF10: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CCF14:
    ctx->pc = 0x800CCF14u;
    // 800CCF14: addi    r28, r4, 12460
    ctx->gpr[28] = ctx->gpr[4] + (u32)(s32)(12460);

label_800CCF18:
    ctx->pc = 0x800CCF18u;
    // 800CCF18: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_800CCF1C:
    ctx->pc = 0x800CCF1Cu;
    // 800CCF1C: lbz     r5, 2(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(2);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_800CCF20:
    ctx->pc = 0x800CCF20u;
    // 800CCF20: rlwimi r5, r6, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[6], 7u);
        ctx->gpr[5] = (ctx->gpr[5] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CCF24:
    ctx->pc = 0x800CCF24u;
    // 800CCF24: li      r0, 5
    ctx->gpr[0] = (u32)(s32)(5);

label_800CCF28:
    ctx->pc = 0x800CCF28u;
    // 800CCF28: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CCF2C:
    ctx->pc = 0x800CCF2Cu;
    // 800CCF2C: stb     r6, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CCF30:
    ctx->pc = 0x800CCF30u;
    // 800CCF30: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800CCF34:
    ctx->pc = 0x800CCF34u;
    // 800CCF34: stb     r6, 1(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CCF38:
    ctx->pc = 0x800CCF38u;
    // 800CCF38: stb     r5, 2(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CCF3C:
    ctx->pc = 0x800CCF3Cu;
    // 800CCF3C: stb     r0, 28(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CCF40:
    ctx->pc = 0x800CCF40u;
    // 800CCF40: stb     r6, 29(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CCF44:
    ctx->pc = 0x800CCF44u;
    // 800CCF44: lwz     r3, -11856(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11856);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CCF48:
    ctx->pc = 0x800CCF48u;
    // 800CCF48: lwz     r4, -11852(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11852);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800CCF4C:
    ctx->pc = 0x800CCF4Cu;
    // 800CCF4C: bl      0x80163138
    {
            ctx->lr = 0x800CCF50u;
            ctx->pc = 0x80163138u;
            return;
    }

label_800CCF50:
    ctx->pc = 0x800CCF50u;
    ctx->downcount -= 12;
    // 800CCF50: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CCF54:
    ctx->pc = 0x800CCF54u;
    // 800CCF54: li      r4, -1
    ctx->gpr[4] = (u32)(s32)(-1);

label_800CCF58:
    ctx->pc = 0x800CCF58u;
    // 800CCF58: addi    r5, r3, 12460
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CCF5C:
    ctx->pc = 0x800CCF5Cu;
    // 800CCF5C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CCF60:
    ctx->pc = 0x800CCF60u;
    // 800CCF60: addi    r27, r5, 36
    ctx->gpr[27] = ctx->gpr[5] + (u32)(s32)(36);

label_800CCF64:
    ctx->pc = 0x800CCF64u;
    // 800CCF64: stfs     f1, 32(r5)
    if (!ppc_fp_available_inline(ctx, 0x800CCF64u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(32);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_800CCF68:
    ctx->pc = 0x800CCF68u;
    // 800CCF68: addi    r3, r5, 4
    ctx->gpr[3] = ctx->gpr[5] + (u32)(s32)(4);

label_800CCF6C:
    ctx->pc = 0x800CCF6Cu;
    // 800CCF6C: stw     r4, 36(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800CCF70:
    ctx->pc = 0x800CCF70u;
    // 800CCF70: stw     r0, 40(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CCF74:
    ctx->pc = 0x800CCF74u;
    // 800CCF74: stw     r0, 44(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CCF78:
    ctx->pc = 0x800CCF78u;
    // 800CCF78: stb     r4, 48(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(48);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CCF7C:
    ctx->pc = 0x800CCF7Cu;
    // 800CCF7C: bl      0x800CEF60
    {
            ctx->lr = 0x800CCF80u;
            ctx->pc = 0x800CEF60u;
            return;
    }

label_800CCF80:
    ctx->pc = 0x800CCF80u;
    ctx->downcount -= 5;
    // 800CCF80: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CCF84:
    ctx->pc = 0x800CCF84u;
    // 800CCF84: addi    r3, r1, 160
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(160);

label_800CCF88:
    ctx->pc = 0x800CCF88u;
    // 800CCF88: addi    r4, r4, 12448
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(12448);

label_800CCF8C:
    ctx->pc = 0x800CCF8Cu;
    // 800CCF8C: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CCF90:
    ctx->pc = 0x800CCF90u;
    // 800CCF90: bl      0x8010C7F8
    {
            ctx->lr = 0x800CCF94u;
            ctx->pc = 0x8010C7F8u;
            return;
    }

label_800CCF94:
    ctx->pc = 0x800CCF94u;
    ctx->downcount -= 12;
    // 800CCF94: lbz     r5, 2(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(2);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_800CCF98:
    ctx->pc = 0x800CCF98u;
    // 800CCF98: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_800CCF9C:
    ctx->pc = 0x800CCF9Cu;
    // 800CCF9C: li      r0, 3
    ctx->gpr[0] = (u32)(s32)(3);

label_800CCFA0:
    ctx->pc = 0x800CCFA0u;
    // 800CCFA0: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CCFA4:
    ctx->pc = 0x800CCFA4u;
    // 800CCFA4: rlwimi r5, r4, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[4], 7u);
        ctx->gpr[5] = (ctx->gpr[5] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CCFA8:
    ctx->pc = 0x800CCFA8u;
    // 800CCFA8: stb     r0, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CCFAC:
    ctx->pc = 0x800CCFACu;
    // 800CCFAC: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_800CCFB0:
    ctx->pc = 0x800CCFB0u;
    // 800CCFB0: addi    r27, r3, 12460
    ctx->gpr[27] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CCFB4:
    ctx->pc = 0x800CCFB4u;
    // 800CCFB4: stb     r5, 2(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CCFB8:
    ctx->pc = 0x800CCFB8u;
    // 800CCFB8: addi    r3, r1, 40
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(40);

label_800CCFBC:
    ctx->pc = 0x800CCFBCu;
    // 800CCFBC: stb     r0, 26(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(26);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CCFC0:
    ctx->pc = 0x800CCFC0u;
    // 800CCFC0: bl      0x800A336C
    {
            ctx->lr = 0x800CCFC4u;
            ctx->pc = 0x800A336Cu;
            return;
    }

label_800CCFC4:
    ctx->pc = 0x800CCFC4u;
    ctx->downcount -= 3;
    // 800CCFC4: lbz     r0, 29(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CCFC8:
    ctx->pc = 0x800CCFC8u;
    // 800CCFC8: cmplwi  r0, 0x0000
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

label_800CCFCC:
    ctx->pc = 0x800CCFCCu;
    // 800CCFCC: bc    12, 2, 0x800CCFDC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CCFDC;
        }
    }

label_800CCFD0:
    ctx->pc = 0x800CCFD0u;
    ctx->downcount -= 3;
    // 800CCFD0: lbz     r0, 29(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CCFD4:
    ctx->pc = 0x800CCFD4u;
    // 800CCFD4: cmplwi  r0, 0x00FF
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

label_800CCFD8:
    ctx->pc = 0x800CCFD8u;
    // 800CCFD8: bc    4, 2, 0x800CCFEC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CCFEC;
        }
    }

label_800CCFDC:
    ctx->pc = 0x800CCFDCu;
    ctx->downcount -= 4;
    // 800CCFDC: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800CCFE0:
    ctx->pc = 0x800CCFE0u;
    // 800CCFE0: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CCFE4:
    ctx->pc = 0x800CCFE4u;
    // 800CCFE4: stb     r3, 28(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800CCFE8:
    ctx->pc = 0x800CCFE8u;
    // 800CCFE8: stb     r0, 29(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CCFEC:
    ctx->pc = 0x800CCFECu;
    ctx->downcount -= 1;
    // 800CCFEC: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800CCFF0:
    ctx->pc = 0x800CCFF0u;
    ctx->downcount -= 2;
    // 800CCFF0: or   r28, r0, r0
    {
        ctx->gpr[28] = ctx->gpr[0] | ctx->gpr[0];
    }

label_800CCFF4:
    ctx->pc = 0x800CCFF4u;
    // 800CCFF4: b       0x800CD134
    {
            goto label_800CD134;
    }

label_800CCFF8:
    ctx->pc = 0x800CCFF8u;
    ctx->downcount -= 5;
    // 800CCFF8: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CCFFC:
    ctx->pc = 0x800CCFFCu;
    // 800CCFFC: addi    r29, r3, 12460
    ctx->gpr[29] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CD000:
    ctx->pc = 0x800CD000u;
    // 800CD000: lbz     r0, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CD004:
    ctx->pc = 0x800CD004u;
    // 800CD004: cmpwi   r0, 4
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

label_800CD008:
    ctx->pc = 0x800CD008u;
    // 800CD008: bc    4, 2, 0x800CD014
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CD014;
        }
    }

label_800CD00C:
    ctx->pc = 0x800CD00Cu;
    ctx->downcount -= 2;
    // 800CD00C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CD010:
    ctx->pc = 0x800CD010u;
    // 800CD010: b       0x800CD130
    {
            goto label_800CD130;
    }

label_800CD014:
    ctx->pc = 0x800CD014u;
    ctx->downcount -= 3;
    // 800CD014: lbz     r0, 26(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(26);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CD018:
    ctx->pc = 0x800CD018u;
    // 800CD018: cmplwi  r0, 0x0003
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

label_800CD01C:
    ctx->pc = 0x800CD01Cu;
    // 800CD01C: bc    4, 1, 0x800CD028
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CD028;
        }
    }

label_800CD020:
    ctx->pc = 0x800CD020u;
    ctx->downcount -= 2;
    // 800CD020: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CD024:
    ctx->pc = 0x800CD024u;
    // 800CD024: b       0x800CD130
    {
            goto label_800CD130;
    }

label_800CD028:
    ctx->pc = 0x800CD028u;
    ctx->downcount -= 8;
    // 800CD028: lis     r3, -32729
    ctx->gpr[3] = ((u32)(s32)(-32729) << 16);

label_800CD02C:
    ctx->pc = 0x800CD02Cu;
    // 800CD02C: lwz     r5, -22304(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22304);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800CD030:
    ctx->pc = 0x800CD030u;
    // 800CD030: addi    r0, r3, 28160
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(28160);

label_800CD034:
    ctx->pc = 0x800CD034u;
    // 800CD034: addi    r4, r1, 148
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(148);

label_800CD038:
    ctx->pc = 0x800CD038u;
    // 800CD038: add   r3, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800CD03C:
    ctx->pc = 0x800CD03Cu;
    // 800CD03C: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CD040:
    ctx->pc = 0x800CD040u;
    // 800CD040: addi    r3, r3, 40
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(40);

label_800CD044:
    ctx->pc = 0x800CD044u;
    // 800CD044: bl      0x80007E28
    {
            ctx->lr = 0x800CD048u;
            ctx->pc = 0x80007E28u;
            return;
    }

label_800CD048:
    ctx->pc = 0x800CD048u;
    ctx->downcount -= 17;
    // 800CD048: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CD04C:
    ctx->pc = 0x800CD04Cu;
    // 800CD04C: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CD050:
    ctx->pc = 0x800CD050u;
    // 800CD050: addi    r28, r4, 12460
    ctx->gpr[28] = ctx->gpr[4] + (u32)(s32)(12460);

label_800CD054:
    ctx->pc = 0x800CD054u;
    // 800CD054: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_800CD058:
    ctx->pc = 0x800CD058u;
    // 800CD058: lbz     r5, 2(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(2);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_800CD05C:
    ctx->pc = 0x800CD05Cu;
    // 800CD05C: rlwimi r5, r6, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[6], 7u);
        ctx->gpr[5] = (ctx->gpr[5] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CD060:
    ctx->pc = 0x800CD060u;
    // 800CD060: li      r0, 5
    ctx->gpr[0] = (u32)(s32)(5);

label_800CD064:
    ctx->pc = 0x800CD064u;
    // 800CD064: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CD068:
    ctx->pc = 0x800CD068u;
    // 800CD068: stb     r6, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CD06C:
    ctx->pc = 0x800CD06Cu;
    // 800CD06C: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800CD070:
    ctx->pc = 0x800CD070u;
    // 800CD070: stb     r6, 1(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CD074:
    ctx->pc = 0x800CD074u;
    // 800CD074: stb     r5, 2(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CD078:
    ctx->pc = 0x800CD078u;
    // 800CD078: stb     r0, 28(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CD07C:
    ctx->pc = 0x800CD07Cu;
    // 800CD07C: stb     r6, 29(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CD080:
    ctx->pc = 0x800CD080u;
    // 800CD080: lwz     r3, -11856(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11856);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CD084:
    ctx->pc = 0x800CD084u;
    // 800CD084: lwz     r4, -11852(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11852);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800CD088:
    ctx->pc = 0x800CD088u;
    // 800CD088: bl      0x80163138
    {
            ctx->lr = 0x800CD08Cu;
            ctx->pc = 0x80163138u;
            return;
    }

label_800CD08C:
    ctx->pc = 0x800CD08Cu;
    ctx->downcount -= 12;
    // 800CD08C: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CD090:
    ctx->pc = 0x800CD090u;
    // 800CD090: li      r4, -1
    ctx->gpr[4] = (u32)(s32)(-1);

label_800CD094:
    ctx->pc = 0x800CD094u;
    // 800CD094: addi    r5, r3, 12460
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CD098:
    ctx->pc = 0x800CD098u;
    // 800CD098: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CD09C:
    ctx->pc = 0x800CD09Cu;
    // 800CD09C: addi    r27, r5, 36
    ctx->gpr[27] = ctx->gpr[5] + (u32)(s32)(36);

label_800CD0A0:
    ctx->pc = 0x800CD0A0u;
    // 800CD0A0: stfs     f1, 32(r5)
    if (!ppc_fp_available_inline(ctx, 0x800CD0A0u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(32);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_800CD0A4:
    ctx->pc = 0x800CD0A4u;
    // 800CD0A4: addi    r3, r5, 4
    ctx->gpr[3] = ctx->gpr[5] + (u32)(s32)(4);

label_800CD0A8:
    ctx->pc = 0x800CD0A8u;
    // 800CD0A8: stw     r4, 36(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800CD0AC:
    ctx->pc = 0x800CD0ACu;
    // 800CD0AC: stw     r0, 40(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CD0B0:
    ctx->pc = 0x800CD0B0u;
    // 800CD0B0: stw     r0, 44(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CD0B4:
    ctx->pc = 0x800CD0B4u;
    // 800CD0B4: stb     r4, 48(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(48);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CD0B8:
    ctx->pc = 0x800CD0B8u;
    // 800CD0B8: bl      0x800CEF60
    {
            ctx->lr = 0x800CD0BCu;
            ctx->pc = 0x800CEF60u;
            return;
    }

label_800CD0BC:
    ctx->pc = 0x800CD0BCu;
    ctx->downcount -= 5;
    // 800CD0BC: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CD0C0:
    ctx->pc = 0x800CD0C0u;
    // 800CD0C0: addi    r3, r1, 148
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(148);

label_800CD0C4:
    ctx->pc = 0x800CD0C4u;
    // 800CD0C4: addi    r4, r4, 12448
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(12448);

label_800CD0C8:
    ctx->pc = 0x800CD0C8u;
    // 800CD0C8: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CD0CC:
    ctx->pc = 0x800CD0CCu;
    // 800CD0CC: bl      0x8010C7F8
    {
            ctx->lr = 0x800CD0D0u;
            ctx->pc = 0x8010C7F8u;
            return;
    }

label_800CD0D0:
    ctx->pc = 0x800CD0D0u;
    ctx->downcount -= 13;
    // 800CD0D0: lbz     r4, 2(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(2);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_800CD0D4:
    ctx->pc = 0x800CD0D4u;
    // 800CD0D4: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800CD0D8:
    ctx->pc = 0x800CD0D8u;
    // 800CD0D8: rlwimi r4, r0, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[0], 7u);
        ctx->gpr[4] = (ctx->gpr[4] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CD0DC:
    ctx->pc = 0x800CD0DCu;
    // 800CD0DC: li      r5, 4
    ctx->gpr[5] = (u32)(s32)(4);

label_800CD0E0:
    ctx->pc = 0x800CD0E0u;
    // 800CD0E0: li      r0, 3
    ctx->gpr[0] = (u32)(s32)(3);

label_800CD0E4:
    ctx->pc = 0x800CD0E4u;
    // 800CD0E4: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CD0E8:
    ctx->pc = 0x800CD0E8u;
    // 800CD0E8: stb     r4, 2(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CD0EC:
    ctx->pc = 0x800CD0ECu;
    // 800CD0EC: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_800CD0F0:
    ctx->pc = 0x800CD0F0u;
    // 800CD0F0: addi    r27, r3, 12460
    ctx->gpr[27] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CD0F4:
    ctx->pc = 0x800CD0F4u;
    // 800CD0F4: addi    r3, r1, 36
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(36);

label_800CD0F8:
    ctx->pc = 0x800CD0F8u;
    // 800CD0F8: stb     r5, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CD0FC:
    ctx->pc = 0x800CD0FCu;
    // 800CD0FC: stb     r0, 26(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(26);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CD100:
    ctx->pc = 0x800CD100u;
    // 800CD100: bl      0x800A336C
    {
            ctx->lr = 0x800CD104u;
            ctx->pc = 0x800A336Cu;
            return;
    }

label_800CD104:
    ctx->pc = 0x800CD104u;
    ctx->downcount -= 3;
    // 800CD104: lbz     r0, 29(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CD108:
    ctx->pc = 0x800CD108u;
    // 800CD108: cmplwi  r0, 0x0000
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

label_800CD10C:
    ctx->pc = 0x800CD10Cu;
    // 800CD10C: bc    12, 2, 0x800CD11C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CD11C;
        }
    }

label_800CD110:
    ctx->pc = 0x800CD110u;
    ctx->downcount -= 3;
    // 800CD110: lbz     r0, 29(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CD114:
    ctx->pc = 0x800CD114u;
    // 800CD114: cmplwi  r0, 0x00FF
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

label_800CD118:
    ctx->pc = 0x800CD118u;
    // 800CD118: bc    4, 2, 0x800CD12C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CD12C;
        }
    }

label_800CD11C:
    ctx->pc = 0x800CD11Cu;
    ctx->downcount -= 4;
    // 800CD11C: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800CD120:
    ctx->pc = 0x800CD120u;
    // 800CD120: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CD124:
    ctx->pc = 0x800CD124u;
    // 800CD124: stb     r3, 28(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800CD128:
    ctx->pc = 0x800CD128u;
    // 800CD128: stb     r0, 29(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CD12C:
    ctx->pc = 0x800CD12Cu;
    ctx->downcount -= 1;
    // 800CD12C: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800CD130:
    ctx->pc = 0x800CD130u;
    ctx->downcount -= 1;
    // 800CD130: or   r28, r0, r0
    {
        ctx->gpr[28] = ctx->gpr[0] | ctx->gpr[0];
    }

label_800CD134:
    ctx->pc = 0x800CD134u;
    ctx->downcount -= 5;
    // 800CD134: lbz     r0, -1911(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(-1911);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CD138:
    ctx->pc = 0x800CD138u;
    // 800CD138: cmplwi  r28, 0x0000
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

label_800CD13C:
    ctx->pc = 0x800CD13Cu;
    // 800CD13C: rlwinm r0, r0, 0, 27, 25
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFFDFu;
    }

label_800CD140:
    ctx->pc = 0x800CD140u;
    // 800CD140: stb     r0, -1911(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(-1911);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CD144:
    ctx->pc = 0x800CD144u;
    // 800CD144: bc    4, 2, 0x800CDAF4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CDAF4;
        }
    }

label_800CD148:
    ctx->pc = 0x800CD148u;
    ctx->downcount -= 6;
    // 800CD148: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CD14C:
    ctx->pc = 0x800CD14Cu;
    // 800CD14C: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CD150:
    ctx->pc = 0x800CD150u;
    // 800CD150: addis   r30, r3, 1
    ctx->gpr[30] = ctx->gpr[3] + ((u32)(s32)(1) << 16);

label_800CD154:
    ctx->pc = 0x800CD154u;
    // 800CD154: lbz     r0, -1912(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(-1912);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CD158:
    ctx->pc = 0x800CD158u;
    // 800CD158: rlwinm. r0, r0, 0, 30, 30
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

label_800CD15C:
    ctx->pc = 0x800CD15Cu;
    // 800CD15C: bc    12, 2, 0x800CD2B0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CD2B0;
        }
    }

label_800CD160:
    ctx->pc = 0x800CD160u;
    ctx->downcount -= 5;
    // 800CD160: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CD164:
    ctx->pc = 0x800CD164u;
    // 800CD164: addi    r29, r3, 12460
    ctx->gpr[29] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CD168:
    ctx->pc = 0x800CD168u;
    // 800CD168: lbz     r0, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CD16C:
    ctx->pc = 0x800CD16Cu;
    // 800CD16C: cmpwi   r0, 5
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

label_800CD170:
    ctx->pc = 0x800CD170u;
    // 800CD170: bc    4, 2, 0x800CD17C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CD17C;
        }
    }

label_800CD174:
    ctx->pc = 0x800CD174u;
    ctx->downcount -= 2;
    // 800CD174: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800CD178:
    ctx->pc = 0x800CD178u;
    // 800CD178: b       0x800CD298
    {
            goto label_800CD298;
    }

label_800CD17C:
    ctx->pc = 0x800CD17Cu;
    ctx->downcount -= 3;
    // 800CD17C: lbz     r0, 26(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(26);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CD180:
    ctx->pc = 0x800CD180u;
    // 800CD180: cmplwi  r0, 0x0003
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

label_800CD184:
    ctx->pc = 0x800CD184u;
    // 800CD184: bc    4, 1, 0x800CD190
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CD190;
        }
    }

label_800CD188:
    ctx->pc = 0x800CD188u;
    ctx->downcount -= 2;
    // 800CD188: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800CD18C:
    ctx->pc = 0x800CD18Cu;
    // 800CD18C: b       0x800CD298
    {
            goto label_800CD298;
    }

label_800CD190:
    ctx->pc = 0x800CD190u;
    ctx->downcount -= 8;
    // 800CD190: lis     r3, -32729
    ctx->gpr[3] = ((u32)(s32)(-32729) << 16);

label_800CD194:
    ctx->pc = 0x800CD194u;
    // 800CD194: lwz     r5, -22304(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22304);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800CD198:
    ctx->pc = 0x800CD198u;
    // 800CD198: addi    r0, r3, 28160
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(28160);

label_800CD19C:
    ctx->pc = 0x800CD19Cu;
    // 800CD19C: addi    r4, r1, 136
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(136);

label_800CD1A0:
    ctx->pc = 0x800CD1A0u;
    // 800CD1A0: add   r3, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800CD1A4:
    ctx->pc = 0x800CD1A4u;
    // 800CD1A4: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CD1A8:
    ctx->pc = 0x800CD1A8u;
    // 800CD1A8: addi    r3, r3, 50
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(50);

label_800CD1AC:
    ctx->pc = 0x800CD1ACu;
    // 800CD1AC: bl      0x80007E28
    {
            ctx->lr = 0x800CD1B0u;
            ctx->pc = 0x80007E28u;
            return;
    }

label_800CD1B0:
    ctx->pc = 0x800CD1B0u;
    ctx->downcount -= 17;
    // 800CD1B0: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CD1B4:
    ctx->pc = 0x800CD1B4u;
    // 800CD1B4: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CD1B8:
    ctx->pc = 0x800CD1B8u;
    // 800CD1B8: addi    r28, r4, 12460
    ctx->gpr[28] = ctx->gpr[4] + (u32)(s32)(12460);

label_800CD1BC:
    ctx->pc = 0x800CD1BCu;
    // 800CD1BC: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_800CD1C0:
    ctx->pc = 0x800CD1C0u;
    // 800CD1C0: lbz     r5, 2(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(2);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_800CD1C4:
    ctx->pc = 0x800CD1C4u;
    // 800CD1C4: rlwimi r5, r6, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[6], 7u);
        ctx->gpr[5] = (ctx->gpr[5] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CD1C8:
    ctx->pc = 0x800CD1C8u;
    // 800CD1C8: li      r0, 5
    ctx->gpr[0] = (u32)(s32)(5);

label_800CD1CC:
    ctx->pc = 0x800CD1CCu;
    // 800CD1CC: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CD1D0:
    ctx->pc = 0x800CD1D0u;
    // 800CD1D0: stb     r6, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CD1D4:
    ctx->pc = 0x800CD1D4u;
    // 800CD1D4: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800CD1D8:
    ctx->pc = 0x800CD1D8u;
    // 800CD1D8: stb     r6, 1(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CD1DC:
    ctx->pc = 0x800CD1DCu;
    // 800CD1DC: stb     r5, 2(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CD1E0:
    ctx->pc = 0x800CD1E0u;
    // 800CD1E0: stb     r0, 28(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CD1E4:
    ctx->pc = 0x800CD1E4u;
    // 800CD1E4: stb     r6, 29(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CD1E8:
    ctx->pc = 0x800CD1E8u;
    // 800CD1E8: lwz     r3, -11856(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11856);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CD1EC:
    ctx->pc = 0x800CD1ECu;
    // 800CD1EC: lwz     r4, -11852(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11852);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800CD1F0:
    ctx->pc = 0x800CD1F0u;
    // 800CD1F0: bl      0x80163138
    {
            ctx->lr = 0x800CD1F4u;
            ctx->pc = 0x80163138u;
            return;
    }

label_800CD1F4:
    ctx->pc = 0x800CD1F4u;
    ctx->downcount -= 12;
    // 800CD1F4: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CD1F8:
    ctx->pc = 0x800CD1F8u;
    // 800CD1F8: li      r4, -1
    ctx->gpr[4] = (u32)(s32)(-1);

label_800CD1FC:
    ctx->pc = 0x800CD1FCu;
    // 800CD1FC: addi    r5, r3, 12460
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CD200:
    ctx->pc = 0x800CD200u;
    // 800CD200: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CD204:
    ctx->pc = 0x800CD204u;
    // 800CD204: addi    r27, r5, 36
    ctx->gpr[27] = ctx->gpr[5] + (u32)(s32)(36);

label_800CD208:
    ctx->pc = 0x800CD208u;
    // 800CD208: stfs     f1, 32(r5)
    if (!ppc_fp_available_inline(ctx, 0x800CD208u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(32);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_800CD20C:
    ctx->pc = 0x800CD20Cu;
    // 800CD20C: addi    r3, r5, 4
    ctx->gpr[3] = ctx->gpr[5] + (u32)(s32)(4);

label_800CD210:
    ctx->pc = 0x800CD210u;
    // 800CD210: stw     r4, 36(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800CD214:
    ctx->pc = 0x800CD214u;
    // 800CD214: stw     r0, 40(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CD218:
    ctx->pc = 0x800CD218u;
    // 800CD218: stw     r0, 44(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CD21C:
    ctx->pc = 0x800CD21Cu;
    // 800CD21C: stb     r4, 48(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(48);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CD220:
    ctx->pc = 0x800CD220u;
    // 800CD220: bl      0x800CEF60
    {
            ctx->lr = 0x800CD224u;
            ctx->pc = 0x800CEF60u;
            return;
    }

label_800CD224:
    ctx->pc = 0x800CD224u;
    ctx->downcount -= 5;
    // 800CD224: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CD228:
    ctx->pc = 0x800CD228u;
    // 800CD228: addi    r3, r1, 136
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(136);

label_800CD22C:
    ctx->pc = 0x800CD22Cu;
    // 800CD22C: addi    r4, r4, 12448
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(12448);

label_800CD230:
    ctx->pc = 0x800CD230u;
    // 800CD230: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CD234:
    ctx->pc = 0x800CD234u;
    // 800CD234: bl      0x8010C7F8
    {
            ctx->lr = 0x800CD238u;
            ctx->pc = 0x8010C7F8u;
            return;
    }

label_800CD238:
    ctx->pc = 0x800CD238u;
    ctx->downcount -= 13;
    // 800CD238: lbz     r4, 2(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(2);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_800CD23C:
    ctx->pc = 0x800CD23Cu;
    // 800CD23C: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800CD240:
    ctx->pc = 0x800CD240u;
    // 800CD240: rlwimi r4, r0, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[0], 7u);
        ctx->gpr[4] = (ctx->gpr[4] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CD244:
    ctx->pc = 0x800CD244u;
    // 800CD244: li      r5, 5
    ctx->gpr[5] = (u32)(s32)(5);

label_800CD248:
    ctx->pc = 0x800CD248u;
    // 800CD248: li      r0, 3
    ctx->gpr[0] = (u32)(s32)(3);

label_800CD24C:
    ctx->pc = 0x800CD24Cu;
    // 800CD24C: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CD250:
    ctx->pc = 0x800CD250u;
    // 800CD250: stb     r4, 2(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CD254:
    ctx->pc = 0x800CD254u;
    // 800CD254: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_800CD258:
    ctx->pc = 0x800CD258u;
    // 800CD258: addi    r27, r3, 12460
    ctx->gpr[27] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CD25C:
    ctx->pc = 0x800CD25Cu;
    // 800CD25C: addi    r3, r1, 32
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(32);

label_800CD260:
    ctx->pc = 0x800CD260u;
    // 800CD260: stb     r5, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CD264:
    ctx->pc = 0x800CD264u;
    // 800CD264: stb     r0, 26(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(26);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CD268:
    ctx->pc = 0x800CD268u;
    // 800CD268: bl      0x800A336C
    {
            ctx->lr = 0x800CD26Cu;
            ctx->pc = 0x800A336Cu;
            return;
    }

label_800CD26C:
    ctx->pc = 0x800CD26Cu;
    ctx->downcount -= 3;
    // 800CD26C: lbz     r0, 29(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CD270:
    ctx->pc = 0x800CD270u;
    // 800CD270: cmplwi  r0, 0x0000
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

label_800CD274:
    ctx->pc = 0x800CD274u;
    // 800CD274: bc    12, 2, 0x800CD284
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CD284;
        }
    }

label_800CD278:
    ctx->pc = 0x800CD278u;
    ctx->downcount -= 3;
    // 800CD278: lbz     r0, 29(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CD27C:
    ctx->pc = 0x800CD27Cu;
    // 800CD27C: cmplwi  r0, 0x00FF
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

label_800CD280:
    ctx->pc = 0x800CD280u;
    // 800CD280: bc    4, 2, 0x800CD294
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CD294;
        }
    }

label_800CD284:
    ctx->pc = 0x800CD284u;
    ctx->downcount -= 4;
    // 800CD284: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800CD288:
    ctx->pc = 0x800CD288u;
    // 800CD288: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CD28C:
    ctx->pc = 0x800CD28Cu;
    // 800CD28C: stb     r3, 28(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800CD290:
    ctx->pc = 0x800CD290u;
    // 800CD290: stb     r0, 29(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CD294:
    ctx->pc = 0x800CD294u;
    ctx->downcount -= 1;
    // 800CD294: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800CD298:
    ctx->pc = 0x800CD298u;
    ctx->downcount -= 6;
    // 800CD298: lbz     r0, -1912(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(-1912);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CD29C:
    ctx->pc = 0x800CD29Cu;
    // 800CD29C: cmplwi  r3, 0x0000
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

label_800CD2A0:
    ctx->pc = 0x800CD2A0u;
    // 800CD2A0: or   r28, r3, r3
    {
        ctx->gpr[28] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800CD2A4:
    ctx->pc = 0x800CD2A4u;
    // 800CD2A4: rlwinm r0, r0, 0, 31, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFFFDu;
    }

label_800CD2A8:
    ctx->pc = 0x800CD2A8u;
    // 800CD2A8: stb     r0, -1912(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(-1912);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CD2AC:
    ctx->pc = 0x800CD2ACu;
    // 800CD2AC: bc    4, 2, 0x800CDAF4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CDAF4;
        }
    }

label_800CD2B0:
    ctx->pc = 0x800CD2B0u;
    ctx->downcount -= 3;
    // 800CD2B0: lbz     r3, -1910(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-1910);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_800CD2B4:
    ctx->pc = 0x800CD2B4u;
    // 800CD2B4: rlwinm. r0, r3, 0, 31, 31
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

label_800CD2B8:
    ctx->pc = 0x800CD2B8u;
    // 800CD2B8: bc    12, 2, 0x800CD2CC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CD2CC;
        }
    }

label_800CD2BC:
    ctx->pc = 0x800CD2BCu;
    ctx->downcount -= 4;
    // 800CD2BC: rlwinm r0, r3, 0, 24, 30
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x000000FEu;
    }

label_800CD2C0:
    ctx->pc = 0x800CD2C0u;
    // 800CD2C0: cmplwi  r28, 0x0000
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

label_800CD2C4:
    ctx->pc = 0x800CD2C4u;
    // 800CD2C4: stb     r0, -1910(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-1910);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CD2C8:
    ctx->pc = 0x800CD2C8u;
    // 800CD2C8: bc    4, 2, 0x800CDAF4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CDAF4;
        }
    }

label_800CD2CC:
    ctx->pc = 0x800CD2CCu;
    ctx->downcount -= 3;
    // 800CD2CC: lbz     r0, -1910(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-1910);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CD2D0:
    ctx->pc = 0x800CD2D0u;
    // 800CD2D0: rlwinm. r0, r0, 0, 24, 24
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00000080u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_800CD2D4:
    ctx->pc = 0x800CD2D4u;
    // 800CD2D4: bc    12, 2, 0x800CD428
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CD428;
        }
    }

label_800CD2D8:
    ctx->pc = 0x800CD2D8u;
    ctx->downcount -= 5;
    // 800CD2D8: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CD2DC:
    ctx->pc = 0x800CD2DCu;
    // 800CD2DC: addi    r29, r3, 12460
    ctx->gpr[29] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CD2E0:
    ctx->pc = 0x800CD2E0u;
    // 800CD2E0: lbz     r0, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CD2E4:
    ctx->pc = 0x800CD2E4u;
    // 800CD2E4: cmpwi   r0, 31
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(31);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800CD2E8:
    ctx->pc = 0x800CD2E8u;
    // 800CD2E8: bc    4, 2, 0x800CD2F4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CD2F4;
        }
    }

label_800CD2EC:
    ctx->pc = 0x800CD2ECu;
    ctx->downcount -= 2;
    // 800CD2EC: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800CD2F0:
    ctx->pc = 0x800CD2F0u;
    // 800CD2F0: b       0x800CD410
    {
            goto label_800CD410;
    }

label_800CD2F4:
    ctx->pc = 0x800CD2F4u;
    ctx->downcount -= 3;
    // 800CD2F4: lbz     r0, 26(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(26);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CD2F8:
    ctx->pc = 0x800CD2F8u;
    // 800CD2F8: cmplwi  r0, 0x0003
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

label_800CD2FC:
    ctx->pc = 0x800CD2FCu;
    // 800CD2FC: bc    4, 1, 0x800CD308
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CD308;
        }
    }

label_800CD300:
    ctx->pc = 0x800CD300u;
    ctx->downcount -= 2;
    // 800CD300: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800CD304:
    ctx->pc = 0x800CD304u;
    // 800CD304: b       0x800CD410
    {
            goto label_800CD410;
    }

label_800CD308:
    ctx->pc = 0x800CD308u;
    ctx->downcount -= 8;
    // 800CD308: lis     r3, -32729
    ctx->gpr[3] = ((u32)(s32)(-32729) << 16);

label_800CD30C:
    ctx->pc = 0x800CD30Cu;
    // 800CD30C: lwz     r5, -22304(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22304);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800CD310:
    ctx->pc = 0x800CD310u;
    // 800CD310: addi    r0, r3, 28160
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(28160);

label_800CD314:
    ctx->pc = 0x800CD314u;
    // 800CD314: addi    r4, r1, 124
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(124);

label_800CD318:
    ctx->pc = 0x800CD318u;
    // 800CD318: add   r3, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800CD31C:
    ctx->pc = 0x800CD31Cu;
    // 800CD31C: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CD320:
    ctx->pc = 0x800CD320u;
    // 800CD320: addi    r3, r3, 310
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(310);

label_800CD324:
    ctx->pc = 0x800CD324u;
    // 800CD324: bl      0x80007E28
    {
            ctx->lr = 0x800CD328u;
            ctx->pc = 0x80007E28u;
            return;
    }

label_800CD328:
    ctx->pc = 0x800CD328u;
    ctx->downcount -= 17;
    // 800CD328: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CD32C:
    ctx->pc = 0x800CD32Cu;
    // 800CD32C: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CD330:
    ctx->pc = 0x800CD330u;
    // 800CD330: addi    r28, r4, 12460
    ctx->gpr[28] = ctx->gpr[4] + (u32)(s32)(12460);

label_800CD334:
    ctx->pc = 0x800CD334u;
    // 800CD334: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_800CD338:
    ctx->pc = 0x800CD338u;
    // 800CD338: lbz     r5, 2(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(2);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_800CD33C:
    ctx->pc = 0x800CD33Cu;
    // 800CD33C: rlwimi r5, r6, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[6], 7u);
        ctx->gpr[5] = (ctx->gpr[5] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CD340:
    ctx->pc = 0x800CD340u;
    // 800CD340: li      r0, 5
    ctx->gpr[0] = (u32)(s32)(5);

label_800CD344:
    ctx->pc = 0x800CD344u;
    // 800CD344: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CD348:
    ctx->pc = 0x800CD348u;
    // 800CD348: stb     r6, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CD34C:
    ctx->pc = 0x800CD34Cu;
    // 800CD34C: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800CD350:
    ctx->pc = 0x800CD350u;
    // 800CD350: stb     r6, 1(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CD354:
    ctx->pc = 0x800CD354u;
    // 800CD354: stb     r5, 2(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CD358:
    ctx->pc = 0x800CD358u;
    // 800CD358: stb     r0, 28(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CD35C:
    ctx->pc = 0x800CD35Cu;
    // 800CD35C: stb     r6, 29(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CD360:
    ctx->pc = 0x800CD360u;
    // 800CD360: lwz     r3, -11856(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11856);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CD364:
    ctx->pc = 0x800CD364u;
    // 800CD364: lwz     r4, -11852(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11852);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800CD368:
    ctx->pc = 0x800CD368u;
    // 800CD368: bl      0x80163138
    {
            ctx->lr = 0x800CD36Cu;
            ctx->pc = 0x80163138u;
            return;
    }

label_800CD36C:
    ctx->pc = 0x800CD36Cu;
    ctx->downcount -= 12;
    // 800CD36C: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CD370:
    ctx->pc = 0x800CD370u;
    // 800CD370: li      r4, -1
    ctx->gpr[4] = (u32)(s32)(-1);

label_800CD374:
    ctx->pc = 0x800CD374u;
    // 800CD374: addi    r5, r3, 12460
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CD378:
    ctx->pc = 0x800CD378u;
    // 800CD378: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CD37C:
    ctx->pc = 0x800CD37Cu;
    // 800CD37C: addi    r27, r5, 36
    ctx->gpr[27] = ctx->gpr[5] + (u32)(s32)(36);

label_800CD380:
    ctx->pc = 0x800CD380u;
    // 800CD380: stfs     f1, 32(r5)
    if (!ppc_fp_available_inline(ctx, 0x800CD380u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(32);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_800CD384:
    ctx->pc = 0x800CD384u;
    // 800CD384: addi    r3, r5, 4
    ctx->gpr[3] = ctx->gpr[5] + (u32)(s32)(4);

label_800CD388:
    ctx->pc = 0x800CD388u;
    // 800CD388: stw     r4, 36(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800CD38C:
    ctx->pc = 0x800CD38Cu;
    // 800CD38C: stw     r0, 40(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CD390:
    ctx->pc = 0x800CD390u;
    // 800CD390: stw     r0, 44(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CD394:
    ctx->pc = 0x800CD394u;
    // 800CD394: stb     r4, 48(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(48);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CD398:
    ctx->pc = 0x800CD398u;
    // 800CD398: bl      0x800CEF60
    {
            ctx->lr = 0x800CD39Cu;
            ctx->pc = 0x800CEF60u;
            return;
    }

label_800CD39C:
    ctx->pc = 0x800CD39Cu;
    ctx->downcount -= 5;
    // 800CD39C: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CD3A0:
    ctx->pc = 0x800CD3A0u;
    // 800CD3A0: addi    r3, r1, 124
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(124);

label_800CD3A4:
    ctx->pc = 0x800CD3A4u;
    // 800CD3A4: addi    r4, r4, 12448
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(12448);

label_800CD3A8:
    ctx->pc = 0x800CD3A8u;
    // 800CD3A8: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CD3AC:
    ctx->pc = 0x800CD3ACu;
    // 800CD3AC: bl      0x8010C7F8
    {
            ctx->lr = 0x800CD3B0u;
            ctx->pc = 0x8010C7F8u;
            return;
    }

label_800CD3B0:
    ctx->pc = 0x800CD3B0u;
    ctx->downcount -= 13;
    // 800CD3B0: lbz     r4, 2(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(2);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_800CD3B4:
    ctx->pc = 0x800CD3B4u;
    // 800CD3B4: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800CD3B8:
    ctx->pc = 0x800CD3B8u;
    // 800CD3B8: rlwimi r4, r0, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[0], 7u);
        ctx->gpr[4] = (ctx->gpr[4] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CD3BC:
    ctx->pc = 0x800CD3BCu;
    // 800CD3BC: li      r5, 31
    ctx->gpr[5] = (u32)(s32)(31);

label_800CD3C0:
    ctx->pc = 0x800CD3C0u;
    // 800CD3C0: li      r0, 3
    ctx->gpr[0] = (u32)(s32)(3);

label_800CD3C4:
    ctx->pc = 0x800CD3C4u;
    // 800CD3C4: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CD3C8:
    ctx->pc = 0x800CD3C8u;
    // 800CD3C8: stb     r4, 2(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CD3CC:
    ctx->pc = 0x800CD3CCu;
    // 800CD3CC: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_800CD3D0:
    ctx->pc = 0x800CD3D0u;
    // 800CD3D0: addi    r27, r3, 12460
    ctx->gpr[27] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CD3D4:
    ctx->pc = 0x800CD3D4u;
    // 800CD3D4: addi    r3, r1, 28
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(28);

label_800CD3D8:
    ctx->pc = 0x800CD3D8u;
    // 800CD3D8: stb     r5, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CD3DC:
    ctx->pc = 0x800CD3DCu;
    // 800CD3DC: stb     r0, 26(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(26);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CD3E0:
    ctx->pc = 0x800CD3E0u;
    // 800CD3E0: bl      0x800A336C
    {
            ctx->lr = 0x800CD3E4u;
            ctx->pc = 0x800A336Cu;
            return;
    }

label_800CD3E4:
    ctx->pc = 0x800CD3E4u;
    ctx->downcount -= 3;
    // 800CD3E4: lbz     r0, 29(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CD3E8:
    ctx->pc = 0x800CD3E8u;
    // 800CD3E8: cmplwi  r0, 0x0000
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

label_800CD3EC:
    ctx->pc = 0x800CD3ECu;
    // 800CD3EC: bc    12, 2, 0x800CD3FC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CD3FC;
        }
    }

label_800CD3F0:
    ctx->pc = 0x800CD3F0u;
    ctx->downcount -= 3;
    // 800CD3F0: lbz     r0, 29(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CD3F4:
    ctx->pc = 0x800CD3F4u;
    // 800CD3F4: cmplwi  r0, 0x00FF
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

label_800CD3F8:
    ctx->pc = 0x800CD3F8u;
    // 800CD3F8: bc    4, 2, 0x800CD40C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CD40C;
        }
    }

label_800CD3FC:
    ctx->pc = 0x800CD3FCu;
    ctx->downcount -= 4;
    // 800CD3FC: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800CD400:
    ctx->pc = 0x800CD400u;
    // 800CD400: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CD404:
    ctx->pc = 0x800CD404u;
    // 800CD404: stb     r3, 28(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800CD408:
    ctx->pc = 0x800CD408u;
    // 800CD408: stb     r0, 29(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CD40C:
    ctx->pc = 0x800CD40Cu;
    ctx->downcount -= 1;
    // 800CD40C: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800CD410:
    ctx->pc = 0x800CD410u;
    ctx->downcount -= 6;
    // 800CD410: lbz     r0, -1910(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-1910);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CD414:
    ctx->pc = 0x800CD414u;
    // 800CD414: cmplwi  r3, 0x0000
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

label_800CD418:
    ctx->pc = 0x800CD418u;
    // 800CD418: or   r28, r3, r3
    {
        ctx->gpr[28] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800CD41C:
    ctx->pc = 0x800CD41Cu;
    // 800CD41C: rlwinm r0, r0, 0, 25, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x0000007Fu;
    }

label_800CD420:
    ctx->pc = 0x800CD420u;
    // 800CD420: stb     r0, -1910(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-1910);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CD424:
    ctx->pc = 0x800CD424u;
    // 800CD424: bc    4, 2, 0x800CDAF4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CDAF4;
        }
    }

label_800CD428:
    ctx->pc = 0x800CD428u;
    ctx->downcount -= 6;
    // 800CD428: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CD42C:
    ctx->pc = 0x800CD42Cu;
    // 800CD42C: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CD430:
    ctx->pc = 0x800CD430u;
    // 800CD430: addis   r30, r3, 1
    ctx->gpr[30] = ctx->gpr[3] + ((u32)(s32)(1) << 16);

label_800CD434:
    ctx->pc = 0x800CD434u;
    // 800CD434: lbz     r0, -1909(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(-1909);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CD438:
    ctx->pc = 0x800CD438u;
    // 800CD438: rlwinm. r0, r0, 0, 31, 31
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

label_800CD43C:
    ctx->pc = 0x800CD43Cu;
    // 800CD43C: bc    12, 2, 0x800CD590
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CD590;
        }
    }

label_800CD440:
    ctx->pc = 0x800CD440u;
    ctx->downcount -= 5;
    // 800CD440: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CD444:
    ctx->pc = 0x800CD444u;
    // 800CD444: addi    r29, r3, 12460
    ctx->gpr[29] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CD448:
    ctx->pc = 0x800CD448u;
    // 800CD448: lbz     r0, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CD44C:
    ctx->pc = 0x800CD44Cu;
    // 800CD44C: cmpwi   r0, 32
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(32);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800CD450:
    ctx->pc = 0x800CD450u;
    // 800CD450: bc    4, 2, 0x800CD45C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CD45C;
        }
    }

label_800CD454:
    ctx->pc = 0x800CD454u;
    ctx->downcount -= 2;
    // 800CD454: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800CD458:
    ctx->pc = 0x800CD458u;
    // 800CD458: b       0x800CD578
    {
            goto label_800CD578;
    }

label_800CD45C:
    ctx->pc = 0x800CD45Cu;
    ctx->downcount -= 3;
    // 800CD45C: lbz     r0, 26(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(26);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CD460:
    ctx->pc = 0x800CD460u;
    // 800CD460: cmplwi  r0, 0x0003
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

label_800CD464:
    ctx->pc = 0x800CD464u;
    // 800CD464: bc    4, 1, 0x800CD470
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CD470;
        }
    }

label_800CD468:
    ctx->pc = 0x800CD468u;
    ctx->downcount -= 2;
    // 800CD468: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800CD46C:
    ctx->pc = 0x800CD46Cu;
    // 800CD46C: b       0x800CD578
    {
            goto label_800CD578;
    }

label_800CD470:
    ctx->pc = 0x800CD470u;
    ctx->downcount -= 8;
    // 800CD470: lis     r3, -32729
    ctx->gpr[3] = ((u32)(s32)(-32729) << 16);

label_800CD474:
    ctx->pc = 0x800CD474u;
    // 800CD474: lwz     r5, -22304(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22304);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800CD478:
    ctx->pc = 0x800CD478u;
    // 800CD478: addi    r0, r3, 28160
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(28160);

label_800CD47C:
    ctx->pc = 0x800CD47Cu;
    // 800CD47C: addi    r4, r1, 112
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(112);

label_800CD480:
    ctx->pc = 0x800CD480u;
    // 800CD480: add   r3, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800CD484:
    ctx->pc = 0x800CD484u;
    // 800CD484: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CD488:
    ctx->pc = 0x800CD488u;
    // 800CD488: addi    r3, r3, 320
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(320);

label_800CD48C:
    ctx->pc = 0x800CD48Cu;
    // 800CD48C: bl      0x80007E28
    {
            ctx->lr = 0x800CD490u;
            ctx->pc = 0x80007E28u;
            return;
    }

label_800CD490:
    ctx->pc = 0x800CD490u;
    ctx->downcount -= 17;
    // 800CD490: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CD494:
    ctx->pc = 0x800CD494u;
    // 800CD494: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CD498:
    ctx->pc = 0x800CD498u;
    // 800CD498: addi    r28, r4, 12460
    ctx->gpr[28] = ctx->gpr[4] + (u32)(s32)(12460);

label_800CD49C:
    ctx->pc = 0x800CD49Cu;
    // 800CD49C: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_800CD4A0:
    ctx->pc = 0x800CD4A0u;
    // 800CD4A0: lbz     r5, 2(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(2);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_800CD4A4:
    ctx->pc = 0x800CD4A4u;
    // 800CD4A4: rlwimi r5, r6, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[6], 7u);
        ctx->gpr[5] = (ctx->gpr[5] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CD4A8:
    ctx->pc = 0x800CD4A8u;
    // 800CD4A8: li      r0, 5
    ctx->gpr[0] = (u32)(s32)(5);

label_800CD4AC:
    ctx->pc = 0x800CD4ACu;
    // 800CD4AC: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CD4B0:
    ctx->pc = 0x800CD4B0u;
    // 800CD4B0: stb     r6, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CD4B4:
    ctx->pc = 0x800CD4B4u;
    // 800CD4B4: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800CD4B8:
    ctx->pc = 0x800CD4B8u;
    // 800CD4B8: stb     r6, 1(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CD4BC:
    ctx->pc = 0x800CD4BCu;
    // 800CD4BC: stb     r5, 2(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CD4C0:
    ctx->pc = 0x800CD4C0u;
    // 800CD4C0: stb     r0, 28(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CD4C4:
    ctx->pc = 0x800CD4C4u;
    // 800CD4C4: stb     r6, 29(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CD4C8:
    ctx->pc = 0x800CD4C8u;
    // 800CD4C8: lwz     r3, -11856(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11856);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CD4CC:
    ctx->pc = 0x800CD4CCu;
    // 800CD4CC: lwz     r4, -11852(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11852);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800CD4D0:
    ctx->pc = 0x800CD4D0u;
    // 800CD4D0: bl      0x80163138
    {
            ctx->lr = 0x800CD4D4u;
            ctx->pc = 0x80163138u;
            return;
    }

label_800CD4D4:
    ctx->pc = 0x800CD4D4u;
    ctx->downcount -= 12;
    // 800CD4D4: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CD4D8:
    ctx->pc = 0x800CD4D8u;
    // 800CD4D8: li      r4, -1
    ctx->gpr[4] = (u32)(s32)(-1);

label_800CD4DC:
    ctx->pc = 0x800CD4DCu;
    // 800CD4DC: addi    r5, r3, 12460
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CD4E0:
    ctx->pc = 0x800CD4E0u;
    // 800CD4E0: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CD4E4:
    ctx->pc = 0x800CD4E4u;
    // 800CD4E4: addi    r27, r5, 36
    ctx->gpr[27] = ctx->gpr[5] + (u32)(s32)(36);

label_800CD4E8:
    ctx->pc = 0x800CD4E8u;
    // 800CD4E8: stfs     f1, 32(r5)
    if (!ppc_fp_available_inline(ctx, 0x800CD4E8u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(32);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_800CD4EC:
    ctx->pc = 0x800CD4ECu;
    // 800CD4EC: addi    r3, r5, 4
    ctx->gpr[3] = ctx->gpr[5] + (u32)(s32)(4);

label_800CD4F0:
    ctx->pc = 0x800CD4F0u;
    // 800CD4F0: stw     r4, 36(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800CD4F4:
    ctx->pc = 0x800CD4F4u;
    // 800CD4F4: stw     r0, 40(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CD4F8:
    ctx->pc = 0x800CD4F8u;
    // 800CD4F8: stw     r0, 44(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CD4FC:
    ctx->pc = 0x800CD4FCu;
    // 800CD4FC: stb     r4, 48(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(48);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CD500:
    ctx->pc = 0x800CD500u;
    // 800CD500: bl      0x800CEF60
    {
            ctx->lr = 0x800CD504u;
            ctx->pc = 0x800CEF60u;
            return;
    }

label_800CD504:
    ctx->pc = 0x800CD504u;
    ctx->downcount -= 5;
    // 800CD504: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CD508:
    ctx->pc = 0x800CD508u;
    // 800CD508: addi    r3, r1, 112
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(112);

label_800CD50C:
    ctx->pc = 0x800CD50Cu;
    // 800CD50C: addi    r4, r4, 12448
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(12448);

label_800CD510:
    ctx->pc = 0x800CD510u;
    // 800CD510: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CD514:
    ctx->pc = 0x800CD514u;
    // 800CD514: bl      0x8010C7F8
    {
            ctx->lr = 0x800CD518u;
            ctx->pc = 0x8010C7F8u;
            return;
    }

label_800CD518:
    ctx->pc = 0x800CD518u;
    ctx->downcount -= 13;
    // 800CD518: lbz     r4, 2(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(2);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_800CD51C:
    ctx->pc = 0x800CD51Cu;
    // 800CD51C: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800CD520:
    ctx->pc = 0x800CD520u;
    // 800CD520: rlwimi r4, r0, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[0], 7u);
        ctx->gpr[4] = (ctx->gpr[4] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CD524:
    ctx->pc = 0x800CD524u;
    // 800CD524: li      r5, 32
    ctx->gpr[5] = (u32)(s32)(32);

label_800CD528:
    ctx->pc = 0x800CD528u;
    // 800CD528: li      r0, 3
    ctx->gpr[0] = (u32)(s32)(3);

label_800CD52C:
    ctx->pc = 0x800CD52Cu;
    // 800CD52C: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CD530:
    ctx->pc = 0x800CD530u;
    // 800CD530: stb     r4, 2(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CD534:
    ctx->pc = 0x800CD534u;
    // 800CD534: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_800CD538:
    ctx->pc = 0x800CD538u;
    // 800CD538: addi    r27, r3, 12460
    ctx->gpr[27] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CD53C:
    ctx->pc = 0x800CD53Cu;
    // 800CD53C: addi    r3, r1, 24
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(24);

label_800CD540:
    ctx->pc = 0x800CD540u;
    // 800CD540: stb     r5, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CD544:
    ctx->pc = 0x800CD544u;
    // 800CD544: stb     r0, 26(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(26);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CD548:
    ctx->pc = 0x800CD548u;
    // 800CD548: bl      0x800A336C
    {
            ctx->lr = 0x800CD54Cu;
            ctx->pc = 0x800A336Cu;
            return;
    }

label_800CD54C:
    ctx->pc = 0x800CD54Cu;
    ctx->downcount -= 3;
    // 800CD54C: lbz     r0, 29(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CD550:
    ctx->pc = 0x800CD550u;
    // 800CD550: cmplwi  r0, 0x0000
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

label_800CD554:
    ctx->pc = 0x800CD554u;
    // 800CD554: bc    12, 2, 0x800CD564
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CD564;
        }
    }

label_800CD558:
    ctx->pc = 0x800CD558u;
    ctx->downcount -= 3;
    // 800CD558: lbz     r0, 29(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CD55C:
    ctx->pc = 0x800CD55Cu;
    // 800CD55C: cmplwi  r0, 0x00FF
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

label_800CD560:
    ctx->pc = 0x800CD560u;
    // 800CD560: bc    4, 2, 0x800CD574
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CD574;
        }
    }

label_800CD564:
    ctx->pc = 0x800CD564u;
    ctx->downcount -= 4;
    // 800CD564: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800CD568:
    ctx->pc = 0x800CD568u;
    // 800CD568: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CD56C:
    ctx->pc = 0x800CD56Cu;
    // 800CD56C: stb     r3, 28(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800CD570:
    ctx->pc = 0x800CD570u;
    // 800CD570: stb     r0, 29(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CD574:
    ctx->pc = 0x800CD574u;
    ctx->downcount -= 1;
    // 800CD574: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800CD578:
    ctx->pc = 0x800CD578u;
    ctx->downcount -= 6;
    // 800CD578: lbz     r0, -1909(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(-1909);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CD57C:
    ctx->pc = 0x800CD57Cu;
    // 800CD57C: cmplwi  r3, 0x0000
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

label_800CD580:
    ctx->pc = 0x800CD580u;
    // 800CD580: or   r28, r3, r3
    {
        ctx->gpr[28] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800CD584:
    ctx->pc = 0x800CD584u;
    // 800CD584: rlwinm r0, r0, 0, 24, 30
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x000000FEu;
    }

label_800CD588:
    ctx->pc = 0x800CD588u;
    // 800CD588: stb     r0, -1909(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(-1909);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CD58C:
    ctx->pc = 0x800CD58Cu;
    // 800CD58C: bc    4, 2, 0x800CDAF4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CDAF4;
        }
    }

label_800CD590:
    ctx->pc = 0x800CD590u;
    ctx->downcount -= 3;
    // 800CD590: lbz     r0, -1909(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(-1909);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CD594:
    ctx->pc = 0x800CD594u;
    // 800CD594: rlwinm. r0, r0, 0, 30, 30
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

label_800CD598:
    ctx->pc = 0x800CD598u;
    // 800CD598: bc    12, 2, 0x800CD6EC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CD6EC;
        }
    }

label_800CD59C:
    ctx->pc = 0x800CD59Cu;
    ctx->downcount -= 5;
    // 800CD59C: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CD5A0:
    ctx->pc = 0x800CD5A0u;
    // 800CD5A0: addi    r29, r3, 12460
    ctx->gpr[29] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CD5A4:
    ctx->pc = 0x800CD5A4u;
    // 800CD5A4: lbz     r0, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CD5A8:
    ctx->pc = 0x800CD5A8u;
    // 800CD5A8: cmpwi   r0, 33
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(33);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800CD5AC:
    ctx->pc = 0x800CD5ACu;
    // 800CD5AC: bc    4, 2, 0x800CD5B8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CD5B8;
        }
    }

label_800CD5B0:
    ctx->pc = 0x800CD5B0u;
    ctx->downcount -= 2;
    // 800CD5B0: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800CD5B4:
    ctx->pc = 0x800CD5B4u;
    // 800CD5B4: b       0x800CD6D4
    {
            goto label_800CD6D4;
    }

label_800CD5B8:
    ctx->pc = 0x800CD5B8u;
    ctx->downcount -= 3;
    // 800CD5B8: lbz     r0, 26(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(26);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CD5BC:
    ctx->pc = 0x800CD5BCu;
    // 800CD5BC: cmplwi  r0, 0x0003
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

label_800CD5C0:
    ctx->pc = 0x800CD5C0u;
    // 800CD5C0: bc    4, 1, 0x800CD5CC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CD5CC;
        }
    }

label_800CD5C4:
    ctx->pc = 0x800CD5C4u;
    ctx->downcount -= 2;
    // 800CD5C4: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800CD5C8:
    ctx->pc = 0x800CD5C8u;
    // 800CD5C8: b       0x800CD6D4
    {
            goto label_800CD6D4;
    }

label_800CD5CC:
    ctx->pc = 0x800CD5CCu;
    ctx->downcount -= 8;
    // 800CD5CC: lis     r3, -32729
    ctx->gpr[3] = ((u32)(s32)(-32729) << 16);

label_800CD5D0:
    ctx->pc = 0x800CD5D0u;
    // 800CD5D0: lwz     r5, -22304(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22304);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800CD5D4:
    ctx->pc = 0x800CD5D4u;
    // 800CD5D4: addi    r0, r3, 28160
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(28160);

label_800CD5D8:
    ctx->pc = 0x800CD5D8u;
    // 800CD5D8: addi    r4, r1, 100
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(100);

label_800CD5DC:
    ctx->pc = 0x800CD5DCu;
    // 800CD5DC: add   r3, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800CD5E0:
    ctx->pc = 0x800CD5E0u;
    // 800CD5E0: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CD5E4:
    ctx->pc = 0x800CD5E4u;
    // 800CD5E4: addi    r3, r3, 330
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(330);

label_800CD5E8:
    ctx->pc = 0x800CD5E8u;
    // 800CD5E8: bl      0x80007E28
    {
            ctx->lr = 0x800CD5ECu;
            ctx->pc = 0x80007E28u;
            return;
    }

label_800CD5EC:
    ctx->pc = 0x800CD5ECu;
    ctx->downcount -= 17;
    // 800CD5EC: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CD5F0:
    ctx->pc = 0x800CD5F0u;
    // 800CD5F0: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CD5F4:
    ctx->pc = 0x800CD5F4u;
    // 800CD5F4: addi    r28, r4, 12460
    ctx->gpr[28] = ctx->gpr[4] + (u32)(s32)(12460);

label_800CD5F8:
    ctx->pc = 0x800CD5F8u;
    // 800CD5F8: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_800CD5FC:
    ctx->pc = 0x800CD5FCu;
    // 800CD5FC: lbz     r5, 2(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(2);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_800CD600:
    ctx->pc = 0x800CD600u;
    // 800CD600: rlwimi r5, r6, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[6], 7u);
        ctx->gpr[5] = (ctx->gpr[5] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CD604:
    ctx->pc = 0x800CD604u;
    // 800CD604: li      r0, 5
    ctx->gpr[0] = (u32)(s32)(5);

label_800CD608:
    ctx->pc = 0x800CD608u;
    // 800CD608: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CD60C:
    ctx->pc = 0x800CD60Cu;
    // 800CD60C: stb     r6, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CD610:
    ctx->pc = 0x800CD610u;
    // 800CD610: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800CD614:
    ctx->pc = 0x800CD614u;
    // 800CD614: stb     r6, 1(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CD618:
    ctx->pc = 0x800CD618u;
    // 800CD618: stb     r5, 2(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CD61C:
    ctx->pc = 0x800CD61Cu;
    // 800CD61C: stb     r0, 28(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CD620:
    ctx->pc = 0x800CD620u;
    // 800CD620: stb     r6, 29(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CD624:
    ctx->pc = 0x800CD624u;
    // 800CD624: lwz     r3, -11856(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11856);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CD628:
    ctx->pc = 0x800CD628u;
    // 800CD628: lwz     r4, -11852(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11852);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800CD62C:
    ctx->pc = 0x800CD62Cu;
    // 800CD62C: bl      0x80163138
    {
            ctx->lr = 0x800CD630u;
            ctx->pc = 0x80163138u;
            return;
    }

label_800CD630:
    ctx->pc = 0x800CD630u;
    ctx->downcount -= 12;
    // 800CD630: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CD634:
    ctx->pc = 0x800CD634u;
    // 800CD634: li      r4, -1
    ctx->gpr[4] = (u32)(s32)(-1);

label_800CD638:
    ctx->pc = 0x800CD638u;
    // 800CD638: addi    r5, r3, 12460
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CD63C:
    ctx->pc = 0x800CD63Cu;
    // 800CD63C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CD640:
    ctx->pc = 0x800CD640u;
    // 800CD640: addi    r27, r5, 36
    ctx->gpr[27] = ctx->gpr[5] + (u32)(s32)(36);

label_800CD644:
    ctx->pc = 0x800CD644u;
    // 800CD644: stfs     f1, 32(r5)
    if (!ppc_fp_available_inline(ctx, 0x800CD644u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(32);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_800CD648:
    ctx->pc = 0x800CD648u;
    // 800CD648: addi    r3, r5, 4
    ctx->gpr[3] = ctx->gpr[5] + (u32)(s32)(4);

label_800CD64C:
    ctx->pc = 0x800CD64Cu;
    // 800CD64C: stw     r4, 36(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800CD650:
    ctx->pc = 0x800CD650u;
    // 800CD650: stw     r0, 40(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CD654:
    ctx->pc = 0x800CD654u;
    // 800CD654: stw     r0, 44(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CD658:
    ctx->pc = 0x800CD658u;
    // 800CD658: stb     r4, 48(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(48);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CD65C:
    ctx->pc = 0x800CD65Cu;
    // 800CD65C: bl      0x800CEF60
    {
            ctx->lr = 0x800CD660u;
            ctx->pc = 0x800CEF60u;
            return;
    }

label_800CD660:
    ctx->pc = 0x800CD660u;
    ctx->downcount -= 5;
    // 800CD660: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CD664:
    ctx->pc = 0x800CD664u;
    // 800CD664: addi    r3, r1, 100
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(100);

label_800CD668:
    ctx->pc = 0x800CD668u;
    // 800CD668: addi    r4, r4, 12448
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(12448);

label_800CD66C:
    ctx->pc = 0x800CD66Cu;
    // 800CD66C: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CD670:
    ctx->pc = 0x800CD670u;
    // 800CD670: bl      0x8010C7F8
    {
            ctx->lr = 0x800CD674u;
            ctx->pc = 0x8010C7F8u;
            return;
    }

label_800CD674:
    ctx->pc = 0x800CD674u;
    ctx->downcount -= 13;
    // 800CD674: lbz     r4, 2(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(2);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_800CD678:
    ctx->pc = 0x800CD678u;
    // 800CD678: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800CD67C:
    ctx->pc = 0x800CD67Cu;
    // 800CD67C: rlwimi r4, r0, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[0], 7u);
        ctx->gpr[4] = (ctx->gpr[4] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CD680:
    ctx->pc = 0x800CD680u;
    // 800CD680: li      r5, 33
    ctx->gpr[5] = (u32)(s32)(33);

label_800CD684:
    ctx->pc = 0x800CD684u;
    // 800CD684: li      r0, 3
    ctx->gpr[0] = (u32)(s32)(3);

label_800CD688:
    ctx->pc = 0x800CD688u;
    // 800CD688: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CD68C:
    ctx->pc = 0x800CD68Cu;
    // 800CD68C: stb     r4, 2(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CD690:
    ctx->pc = 0x800CD690u;
    // 800CD690: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_800CD694:
    ctx->pc = 0x800CD694u;
    // 800CD694: addi    r27, r3, 12460
    ctx->gpr[27] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CD698:
    ctx->pc = 0x800CD698u;
    // 800CD698: addi    r3, r1, 20
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(20);

label_800CD69C:
    ctx->pc = 0x800CD69Cu;
    // 800CD69C: stb     r5, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CD6A0:
    ctx->pc = 0x800CD6A0u;
    // 800CD6A0: stb     r0, 26(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(26);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CD6A4:
    ctx->pc = 0x800CD6A4u;
    // 800CD6A4: bl      0x800A336C
    {
            ctx->lr = 0x800CD6A8u;
            ctx->pc = 0x800A336Cu;
            return;
    }

label_800CD6A8:
    ctx->pc = 0x800CD6A8u;
    ctx->downcount -= 3;
    // 800CD6A8: lbz     r0, 29(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CD6AC:
    ctx->pc = 0x800CD6ACu;
    // 800CD6AC: cmplwi  r0, 0x0000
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

label_800CD6B0:
    ctx->pc = 0x800CD6B0u;
    // 800CD6B0: bc    12, 2, 0x800CD6C0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CD6C0;
        }
    }

label_800CD6B4:
    ctx->pc = 0x800CD6B4u;
    ctx->downcount -= 3;
    // 800CD6B4: lbz     r0, 29(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CD6B8:
    ctx->pc = 0x800CD6B8u;
    // 800CD6B8: cmplwi  r0, 0x00FF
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

label_800CD6BC:
    ctx->pc = 0x800CD6BCu;
    // 800CD6BC: bc    4, 2, 0x800CD6D0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CD6D0;
        }
    }

label_800CD6C0:
    ctx->pc = 0x800CD6C0u;
    ctx->downcount -= 4;
    // 800CD6C0: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800CD6C4:
    ctx->pc = 0x800CD6C4u;
    // 800CD6C4: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CD6C8:
    ctx->pc = 0x800CD6C8u;
    // 800CD6C8: stb     r3, 28(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800CD6CC:
    ctx->pc = 0x800CD6CCu;
    // 800CD6CC: stb     r0, 29(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CD6D0:
    ctx->pc = 0x800CD6D0u;
    ctx->downcount -= 1;
    // 800CD6D0: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800CD6D4:
    ctx->pc = 0x800CD6D4u;
    ctx->downcount -= 6;
    // 800CD6D4: lbz     r0, -1909(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(-1909);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CD6D8:
    ctx->pc = 0x800CD6D8u;
    // 800CD6D8: cmplwi  r3, 0x0000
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

label_800CD6DC:
    ctx->pc = 0x800CD6DCu;
    // 800CD6DC: or   r28, r3, r3
    {
        ctx->gpr[28] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800CD6E0:
    ctx->pc = 0x800CD6E0u;
    // 800CD6E0: rlwinm r0, r0, 0, 31, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFFFDu;
    }

label_800CD6E4:
    ctx->pc = 0x800CD6E4u;
    // 800CD6E4: stb     r0, -1909(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(-1909);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CD6E8:
    ctx->pc = 0x800CD6E8u;
    // 800CD6E8: bc    4, 2, 0x800CDAF4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CDAF4;
        }
    }

label_800CD6EC:
    ctx->pc = 0x800CD6ECu;
    ctx->downcount -= 3;
    // 800CD6EC: lbz     r0, -1909(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(-1909);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CD6F0:
    ctx->pc = 0x800CD6F0u;
    // 800CD6F0: rlwinm. r0, r0, 0, 28, 28
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00000008u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_800CD6F4:
    ctx->pc = 0x800CD6F4u;
    // 800CD6F4: bc    12, 2, 0x800CD848
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CD848;
        }
    }

label_800CD6F8:
    ctx->pc = 0x800CD6F8u;
    ctx->downcount -= 5;
    // 800CD6F8: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CD6FC:
    ctx->pc = 0x800CD6FCu;
    // 800CD6FC: addi    r29, r3, 12460
    ctx->gpr[29] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CD700:
    ctx->pc = 0x800CD700u;
    // 800CD700: lbz     r0, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CD704:
    ctx->pc = 0x800CD704u;
    // 800CD704: cmpwi   r0, 35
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

label_800CD708:
    ctx->pc = 0x800CD708u;
    // 800CD708: bc    4, 2, 0x800CD714
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CD714;
        }
    }

label_800CD70C:
    ctx->pc = 0x800CD70Cu;
    ctx->downcount -= 2;
    // 800CD70C: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800CD710:
    ctx->pc = 0x800CD710u;
    // 800CD710: b       0x800CD830
    {
            goto label_800CD830;
    }

label_800CD714:
    ctx->pc = 0x800CD714u;
    ctx->downcount -= 3;
    // 800CD714: lbz     r0, 26(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(26);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CD718:
    ctx->pc = 0x800CD718u;
    // 800CD718: cmplwi  r0, 0x0003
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

label_800CD71C:
    ctx->pc = 0x800CD71Cu;
    // 800CD71C: bc    4, 1, 0x800CD728
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CD728;
        }
    }

label_800CD720:
    ctx->pc = 0x800CD720u;
    ctx->downcount -= 2;
    // 800CD720: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800CD724:
    ctx->pc = 0x800CD724u;
    // 800CD724: b       0x800CD830
    {
            goto label_800CD830;
    }

label_800CD728:
    ctx->pc = 0x800CD728u;
    ctx->downcount -= 8;
    // 800CD728: lis     r3, -32729
    ctx->gpr[3] = ((u32)(s32)(-32729) << 16);

label_800CD72C:
    ctx->pc = 0x800CD72Cu;
    // 800CD72C: lwz     r5, -22304(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22304);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800CD730:
    ctx->pc = 0x800CD730u;
    // 800CD730: addi    r0, r3, 28160
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(28160);

label_800CD734:
    ctx->pc = 0x800CD734u;
    // 800CD734: addi    r4, r1, 88
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(88);

label_800CD738:
    ctx->pc = 0x800CD738u;
    // 800CD738: add   r3, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800CD73C:
    ctx->pc = 0x800CD73Cu;
    // 800CD73C: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CD740:
    ctx->pc = 0x800CD740u;
    // 800CD740: addi    r3, r3, 350
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(350);

label_800CD744:
    ctx->pc = 0x800CD744u;
    // 800CD744: bl      0x80007E28
    {
            ctx->lr = 0x800CD748u;
            ctx->pc = 0x80007E28u;
            return;
    }

label_800CD748:
    ctx->pc = 0x800CD748u;
    ctx->downcount -= 17;
    // 800CD748: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CD74C:
    ctx->pc = 0x800CD74Cu;
    // 800CD74C: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CD750:
    ctx->pc = 0x800CD750u;
    // 800CD750: addi    r28, r4, 12460
    ctx->gpr[28] = ctx->gpr[4] + (u32)(s32)(12460);

label_800CD754:
    ctx->pc = 0x800CD754u;
    // 800CD754: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_800CD758:
    ctx->pc = 0x800CD758u;
    // 800CD758: lbz     r5, 2(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(2);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_800CD75C:
    ctx->pc = 0x800CD75Cu;
    // 800CD75C: rlwimi r5, r6, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[6], 7u);
        ctx->gpr[5] = (ctx->gpr[5] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CD760:
    ctx->pc = 0x800CD760u;
    // 800CD760: li      r0, 5
    ctx->gpr[0] = (u32)(s32)(5);

label_800CD764:
    ctx->pc = 0x800CD764u;
    // 800CD764: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CD768:
    ctx->pc = 0x800CD768u;
    // 800CD768: stb     r6, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CD76C:
    ctx->pc = 0x800CD76Cu;
    // 800CD76C: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800CD770:
    ctx->pc = 0x800CD770u;
    // 800CD770: stb     r6, 1(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CD774:
    ctx->pc = 0x800CD774u;
    // 800CD774: stb     r5, 2(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CD778:
    ctx->pc = 0x800CD778u;
    // 800CD778: stb     r0, 28(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CD77C:
    ctx->pc = 0x800CD77Cu;
    // 800CD77C: stb     r6, 29(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CD780:
    ctx->pc = 0x800CD780u;
    // 800CD780: lwz     r3, -11856(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11856);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CD784:
    ctx->pc = 0x800CD784u;
    // 800CD784: lwz     r4, -11852(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11852);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800CD788:
    ctx->pc = 0x800CD788u;
    // 800CD788: bl      0x80163138
    {
            ctx->lr = 0x800CD78Cu;
            ctx->pc = 0x80163138u;
            return;
    }

label_800CD78C:
    ctx->pc = 0x800CD78Cu;
    ctx->downcount -= 12;
    // 800CD78C: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CD790:
    ctx->pc = 0x800CD790u;
    // 800CD790: li      r4, -1
    ctx->gpr[4] = (u32)(s32)(-1);

label_800CD794:
    ctx->pc = 0x800CD794u;
    // 800CD794: addi    r5, r3, 12460
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CD798:
    ctx->pc = 0x800CD798u;
    // 800CD798: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CD79C:
    ctx->pc = 0x800CD79Cu;
    // 800CD79C: addi    r27, r5, 36
    ctx->gpr[27] = ctx->gpr[5] + (u32)(s32)(36);

label_800CD7A0:
    ctx->pc = 0x800CD7A0u;
    // 800CD7A0: stfs     f1, 32(r5)
    if (!ppc_fp_available_inline(ctx, 0x800CD7A0u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(32);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_800CD7A4:
    ctx->pc = 0x800CD7A4u;
    // 800CD7A4: addi    r3, r5, 4
    ctx->gpr[3] = ctx->gpr[5] + (u32)(s32)(4);

label_800CD7A8:
    ctx->pc = 0x800CD7A8u;
    // 800CD7A8: stw     r4, 36(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800CD7AC:
    ctx->pc = 0x800CD7ACu;
    // 800CD7AC: stw     r0, 40(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CD7B0:
    ctx->pc = 0x800CD7B0u;
    // 800CD7B0: stw     r0, 44(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CD7B4:
    ctx->pc = 0x800CD7B4u;
    // 800CD7B4: stb     r4, 48(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(48);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CD7B8:
    ctx->pc = 0x800CD7B8u;
    // 800CD7B8: bl      0x800CEF60
    {
            ctx->lr = 0x800CD7BCu;
            ctx->pc = 0x800CEF60u;
            return;
    }

label_800CD7BC:
    ctx->pc = 0x800CD7BCu;
    ctx->downcount -= 5;
    // 800CD7BC: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CD7C0:
    ctx->pc = 0x800CD7C0u;
    // 800CD7C0: addi    r3, r1, 88
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(88);

label_800CD7C4:
    ctx->pc = 0x800CD7C4u;
    // 800CD7C4: addi    r4, r4, 12448
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(12448);

label_800CD7C8:
    ctx->pc = 0x800CD7C8u;
    // 800CD7C8: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CD7CC:
    ctx->pc = 0x800CD7CCu;
    // 800CD7CC: bl      0x8010C7F8
    {
            ctx->lr = 0x800CD7D0u;
            ctx->pc = 0x8010C7F8u;
            return;
    }

label_800CD7D0:
    ctx->pc = 0x800CD7D0u;
    ctx->downcount -= 13;
    // 800CD7D0: lbz     r4, 2(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(2);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_800CD7D4:
    ctx->pc = 0x800CD7D4u;
    // 800CD7D4: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800CD7D8:
    ctx->pc = 0x800CD7D8u;
    // 800CD7D8: rlwimi r4, r0, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[0], 7u);
        ctx->gpr[4] = (ctx->gpr[4] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CD7DC:
    ctx->pc = 0x800CD7DCu;
    // 800CD7DC: li      r5, 35
    ctx->gpr[5] = (u32)(s32)(35);

label_800CD7E0:
    ctx->pc = 0x800CD7E0u;
    // 800CD7E0: li      r0, 3
    ctx->gpr[0] = (u32)(s32)(3);

label_800CD7E4:
    ctx->pc = 0x800CD7E4u;
    // 800CD7E4: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CD7E8:
    ctx->pc = 0x800CD7E8u;
    // 800CD7E8: stb     r4, 2(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CD7EC:
    ctx->pc = 0x800CD7ECu;
    // 800CD7EC: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_800CD7F0:
    ctx->pc = 0x800CD7F0u;
    // 800CD7F0: addi    r27, r3, 12460
    ctx->gpr[27] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CD7F4:
    ctx->pc = 0x800CD7F4u;
    // 800CD7F4: addi    r3, r1, 16
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(16);

label_800CD7F8:
    ctx->pc = 0x800CD7F8u;
    // 800CD7F8: stb     r5, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CD7FC:
    ctx->pc = 0x800CD7FCu;
    // 800CD7FC: stb     r0, 26(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(26);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CD800:
    ctx->pc = 0x800CD800u;
    // 800CD800: bl      0x800A336C
    {
            ctx->lr = 0x800CD804u;
            ctx->pc = 0x800A336Cu;
            return;
    }

label_800CD804:
    ctx->pc = 0x800CD804u;
    ctx->downcount -= 3;
    // 800CD804: lbz     r0, 29(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CD808:
    ctx->pc = 0x800CD808u;
    // 800CD808: cmplwi  r0, 0x0000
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

label_800CD80C:
    ctx->pc = 0x800CD80Cu;
    // 800CD80C: bc    12, 2, 0x800CD81C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CD81C;
        }
    }

label_800CD810:
    ctx->pc = 0x800CD810u;
    ctx->downcount -= 3;
    // 800CD810: lbz     r0, 29(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CD814:
    ctx->pc = 0x800CD814u;
    // 800CD814: cmplwi  r0, 0x00FF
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

label_800CD818:
    ctx->pc = 0x800CD818u;
    // 800CD818: bc    4, 2, 0x800CD82C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CD82C;
        }
    }

label_800CD81C:
    ctx->pc = 0x800CD81Cu;
    ctx->downcount -= 4;
    // 800CD81C: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800CD820:
    ctx->pc = 0x800CD820u;
    // 800CD820: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CD824:
    ctx->pc = 0x800CD824u;
    // 800CD824: stb     r3, 28(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800CD828:
    ctx->pc = 0x800CD828u;
    // 800CD828: stb     r0, 29(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CD82C:
    ctx->pc = 0x800CD82Cu;
    ctx->downcount -= 1;
    // 800CD82C: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800CD830:
    ctx->pc = 0x800CD830u;
    ctx->downcount -= 6;
    // 800CD830: lbz     r0, -1909(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(-1909);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CD834:
    ctx->pc = 0x800CD834u;
    // 800CD834: cmplwi  r3, 0x0000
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

label_800CD838:
    ctx->pc = 0x800CD838u;
    // 800CD838: or   r28, r3, r3
    {
        ctx->gpr[28] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800CD83C:
    ctx->pc = 0x800CD83Cu;
    // 800CD83C: rlwinm r0, r0, 0, 29, 27
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFFF7u;
    }

label_800CD840:
    ctx->pc = 0x800CD840u;
    // 800CD840: stb     r0, -1909(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(-1909);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CD844:
    ctx->pc = 0x800CD844u;
    // 800CD844: bc    4, 2, 0x800CDAF4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CDAF4;
        }
    }

label_800CD848:
    ctx->pc = 0x800CD848u;
    ctx->downcount -= 3;
    // 800CD848: lbz     r0, -1909(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(-1909);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CD84C:
    ctx->pc = 0x800CD84Cu;
    // 800CD84C: rlwinm. r0, r0, 0, 29, 29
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

label_800CD850:
    ctx->pc = 0x800CD850u;
    // 800CD850: bc    12, 2, 0x800CD9A4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CD9A4;
        }
    }

label_800CD854:
    ctx->pc = 0x800CD854u;
    ctx->downcount -= 5;
    // 800CD854: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CD858:
    ctx->pc = 0x800CD858u;
    // 800CD858: addi    r28, r3, 12460
    ctx->gpr[28] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CD85C:
    ctx->pc = 0x800CD85Cu;
    // 800CD85C: lbz     r0, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CD860:
    ctx->pc = 0x800CD860u;
    // 800CD860: cmpwi   r0, 34
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(34);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800CD864:
    ctx->pc = 0x800CD864u;
    // 800CD864: bc    4, 2, 0x800CD870
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CD870;
        }
    }

label_800CD868:
    ctx->pc = 0x800CD868u;
    ctx->downcount -= 2;
    // 800CD868: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800CD86C:
    ctx->pc = 0x800CD86Cu;
    // 800CD86C: b       0x800CD98C
    {
            goto label_800CD98C;
    }

label_800CD870:
    ctx->pc = 0x800CD870u;
    ctx->downcount -= 3;
    // 800CD870: lbz     r0, 26(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(26);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CD874:
    ctx->pc = 0x800CD874u;
    // 800CD874: cmplwi  r0, 0x0003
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

label_800CD878:
    ctx->pc = 0x800CD878u;
    // 800CD878: bc    4, 1, 0x800CD884
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CD884;
        }
    }

label_800CD87C:
    ctx->pc = 0x800CD87Cu;
    ctx->downcount -= 2;
    // 800CD87C: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800CD880:
    ctx->pc = 0x800CD880u;
    // 800CD880: b       0x800CD98C
    {
            goto label_800CD98C;
    }

label_800CD884:
    ctx->pc = 0x800CD884u;
    ctx->downcount -= 8;
    // 800CD884: lis     r3, -32729
    ctx->gpr[3] = ((u32)(s32)(-32729) << 16);

label_800CD888:
    ctx->pc = 0x800CD888u;
    // 800CD888: lwz     r5, -22304(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22304);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800CD88C:
    ctx->pc = 0x800CD88Cu;
    // 800CD88C: addi    r0, r3, 28160
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(28160);

label_800CD890:
    ctx->pc = 0x800CD890u;
    // 800CD890: addi    r4, r1, 76
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(76);

label_800CD894:
    ctx->pc = 0x800CD894u;
    // 800CD894: add   r3, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800CD898:
    ctx->pc = 0x800CD898u;
    // 800CD898: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CD89C:
    ctx->pc = 0x800CD89Cu;
    // 800CD89C: addi    r3, r3, 340
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(340);

label_800CD8A0:
    ctx->pc = 0x800CD8A0u;
    // 800CD8A0: bl      0x80007E28
    {
            ctx->lr = 0x800CD8A4u;
            ctx->pc = 0x80007E28u;
            return;
    }

label_800CD8A4:
    ctx->pc = 0x800CD8A4u;
    ctx->downcount -= 17;
    // 800CD8A4: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CD8A8:
    ctx->pc = 0x800CD8A8u;
    // 800CD8A8: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CD8AC:
    ctx->pc = 0x800CD8ACu;
    // 800CD8AC: addi    r29, r4, 12460
    ctx->gpr[29] = ctx->gpr[4] + (u32)(s32)(12460);

label_800CD8B0:
    ctx->pc = 0x800CD8B0u;
    // 800CD8B0: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_800CD8B4:
    ctx->pc = 0x800CD8B4u;
    // 800CD8B4: lbz     r5, 2(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(2);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_800CD8B8:
    ctx->pc = 0x800CD8B8u;
    // 800CD8B8: rlwimi r5, r6, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[6], 7u);
        ctx->gpr[5] = (ctx->gpr[5] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CD8BC:
    ctx->pc = 0x800CD8BCu;
    // 800CD8BC: li      r0, 5
    ctx->gpr[0] = (u32)(s32)(5);

label_800CD8C0:
    ctx->pc = 0x800CD8C0u;
    // 800CD8C0: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CD8C4:
    ctx->pc = 0x800CD8C4u;
    // 800CD8C4: stb     r6, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CD8C8:
    ctx->pc = 0x800CD8C8u;
    // 800CD8C8: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800CD8CC:
    ctx->pc = 0x800CD8CCu;
    // 800CD8CC: stb     r6, 1(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CD8D0:
    ctx->pc = 0x800CD8D0u;
    // 800CD8D0: stb     r5, 2(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CD8D4:
    ctx->pc = 0x800CD8D4u;
    // 800CD8D4: stb     r0, 28(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CD8D8:
    ctx->pc = 0x800CD8D8u;
    // 800CD8D8: stb     r6, 29(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CD8DC:
    ctx->pc = 0x800CD8DCu;
    // 800CD8DC: lwz     r3, -11856(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11856);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CD8E0:
    ctx->pc = 0x800CD8E0u;
    // 800CD8E0: lwz     r4, -11852(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11852);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800CD8E4:
    ctx->pc = 0x800CD8E4u;
    // 800CD8E4: bl      0x80163138
    {
            ctx->lr = 0x800CD8E8u;
            ctx->pc = 0x80163138u;
            return;
    }

label_800CD8E8:
    ctx->pc = 0x800CD8E8u;
    ctx->downcount -= 12;
    // 800CD8E8: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CD8EC:
    ctx->pc = 0x800CD8ECu;
    // 800CD8EC: li      r4, -1
    ctx->gpr[4] = (u32)(s32)(-1);

label_800CD8F0:
    ctx->pc = 0x800CD8F0u;
    // 800CD8F0: addi    r5, r3, 12460
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CD8F4:
    ctx->pc = 0x800CD8F4u;
    // 800CD8F4: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CD8F8:
    ctx->pc = 0x800CD8F8u;
    // 800CD8F8: addi    r27, r5, 36
    ctx->gpr[27] = ctx->gpr[5] + (u32)(s32)(36);

label_800CD8FC:
    ctx->pc = 0x800CD8FCu;
    // 800CD8FC: stfs     f1, 32(r5)
    if (!ppc_fp_available_inline(ctx, 0x800CD8FCu)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(32);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_800CD900:
    ctx->pc = 0x800CD900u;
    // 800CD900: addi    r3, r5, 4
    ctx->gpr[3] = ctx->gpr[5] + (u32)(s32)(4);

label_800CD904:
    ctx->pc = 0x800CD904u;
    // 800CD904: stw     r4, 36(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800CD908:
    ctx->pc = 0x800CD908u;
    // 800CD908: stw     r0, 40(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CD90C:
    ctx->pc = 0x800CD90Cu;
    // 800CD90C: stw     r0, 44(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CD910:
    ctx->pc = 0x800CD910u;
    // 800CD910: stb     r4, 48(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(48);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CD914:
    ctx->pc = 0x800CD914u;
    // 800CD914: bl      0x800CEF60
    {
            ctx->lr = 0x800CD918u;
            ctx->pc = 0x800CEF60u;
            return;
    }

label_800CD918:
    ctx->pc = 0x800CD918u;
    ctx->downcount -= 5;
    // 800CD918: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CD91C:
    ctx->pc = 0x800CD91Cu;
    // 800CD91C: addi    r3, r1, 76
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(76);

label_800CD920:
    ctx->pc = 0x800CD920u;
    // 800CD920: addi    r4, r4, 12448
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(12448);

label_800CD924:
    ctx->pc = 0x800CD924u;
    // 800CD924: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CD928:
    ctx->pc = 0x800CD928u;
    // 800CD928: bl      0x8010C7F8
    {
            ctx->lr = 0x800CD92Cu;
            ctx->pc = 0x8010C7F8u;
            return;
    }

label_800CD92C:
    ctx->pc = 0x800CD92Cu;
    ctx->downcount -= 13;
    // 800CD92C: lbz     r4, 2(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(2);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_800CD930:
    ctx->pc = 0x800CD930u;
    // 800CD930: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800CD934:
    ctx->pc = 0x800CD934u;
    // 800CD934: rlwimi r4, r0, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[0], 7u);
        ctx->gpr[4] = (ctx->gpr[4] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CD938:
    ctx->pc = 0x800CD938u;
    // 800CD938: li      r5, 34
    ctx->gpr[5] = (u32)(s32)(34);

label_800CD93C:
    ctx->pc = 0x800CD93Cu;
    // 800CD93C: li      r0, 3
    ctx->gpr[0] = (u32)(s32)(3);

label_800CD940:
    ctx->pc = 0x800CD940u;
    // 800CD940: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CD944:
    ctx->pc = 0x800CD944u;
    // 800CD944: stb     r4, 2(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CD948:
    ctx->pc = 0x800CD948u;
    // 800CD948: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_800CD94C:
    ctx->pc = 0x800CD94Cu;
    // 800CD94C: addi    r27, r3, 12460
    ctx->gpr[27] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CD950:
    ctx->pc = 0x800CD950u;
    // 800CD950: addi    r3, r1, 12
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(12);

label_800CD954:
    ctx->pc = 0x800CD954u;
    // 800CD954: stb     r5, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CD958:
    ctx->pc = 0x800CD958u;
    // 800CD958: stb     r0, 26(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(26);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CD95C:
    ctx->pc = 0x800CD95Cu;
    // 800CD95C: bl      0x800A336C
    {
            ctx->lr = 0x800CD960u;
            ctx->pc = 0x800A336Cu;
            return;
    }

label_800CD960:
    ctx->pc = 0x800CD960u;
    ctx->downcount -= 3;
    // 800CD960: lbz     r0, 29(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CD964:
    ctx->pc = 0x800CD964u;
    // 800CD964: cmplwi  r0, 0x0000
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

label_800CD968:
    ctx->pc = 0x800CD968u;
    // 800CD968: bc    12, 2, 0x800CD978
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CD978;
        }
    }

label_800CD96C:
    ctx->pc = 0x800CD96Cu;
    ctx->downcount -= 3;
    // 800CD96C: lbz     r0, 29(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CD970:
    ctx->pc = 0x800CD970u;
    // 800CD970: cmplwi  r0, 0x00FF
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

label_800CD974:
    ctx->pc = 0x800CD974u;
    // 800CD974: bc    4, 2, 0x800CD988
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CD988;
        }
    }

label_800CD978:
    ctx->pc = 0x800CD978u;
    ctx->downcount -= 4;
    // 800CD978: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800CD97C:
    ctx->pc = 0x800CD97Cu;
    // 800CD97C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CD980:
    ctx->pc = 0x800CD980u;
    // 800CD980: stb     r3, 28(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800CD984:
    ctx->pc = 0x800CD984u;
    // 800CD984: stb     r0, 29(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CD988:
    ctx->pc = 0x800CD988u;
    ctx->downcount -= 1;
    // 800CD988: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800CD98C:
    ctx->pc = 0x800CD98Cu;
    ctx->downcount -= 6;
    // 800CD98C: lbz     r0, -1909(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(-1909);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CD990:
    ctx->pc = 0x800CD990u;
    // 800CD990: cmplwi  r3, 0x0000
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

label_800CD994:
    ctx->pc = 0x800CD994u;
    // 800CD994: or   r28, r3, r3
    {
        ctx->gpr[28] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800CD998:
    ctx->pc = 0x800CD998u;
    // 800CD998: rlwinm r0, r0, 0, 30, 28
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFFFBu;
    }

label_800CD99C:
    ctx->pc = 0x800CD99Cu;
    // 800CD99C: stb     r0, -1909(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(-1909);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CD9A0:
    ctx->pc = 0x800CD9A0u;
    // 800CD9A0: bc    4, 2, 0x800CDAF4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CDAF4;
        }
    }

label_800CD9A4:
    ctx->pc = 0x800CD9A4u;
    ctx->downcount -= 3;
    // 800CD9A4: lbz     r0, -1910(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-1910);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CD9A8:
    ctx->pc = 0x800CD9A8u;
    // 800CD9A8: rlwinm. r0, r0, 0, 29, 29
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

label_800CD9AC:
    ctx->pc = 0x800CD9ACu;
    // 800CD9AC: bc    12, 2, 0x800CDAF4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CDAF4;
        }
    }

label_800CD9B0:
    ctx->pc = 0x800CD9B0u;
    ctx->downcount -= 5;
    // 800CD9B0: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CD9B4:
    ctx->pc = 0x800CD9B4u;
    // 800CD9B4: addi    r29, r3, 12460
    ctx->gpr[29] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CD9B8:
    ctx->pc = 0x800CD9B8u;
    // 800CD9B8: lbz     r0, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CD9BC:
    ctx->pc = 0x800CD9BCu;
    // 800CD9BC: cmpwi   r0, 22
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(22);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800CD9C0:
    ctx->pc = 0x800CD9C0u;
    // 800CD9C0: bc    4, 2, 0x800CD9CC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CD9CC;
        }
    }

label_800CD9C4:
    ctx->pc = 0x800CD9C4u;
    ctx->downcount -= 2;
    // 800CD9C4: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800CD9C8:
    ctx->pc = 0x800CD9C8u;
    // 800CD9C8: b       0x800CDAE4
    {
            goto label_800CDAE4;
    }

label_800CD9CC:
    ctx->pc = 0x800CD9CCu;
    ctx->downcount -= 3;
    // 800CD9CC: lbz     r0, 26(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(26);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CD9D0:
    ctx->pc = 0x800CD9D0u;
    // 800CD9D0: cmplwi  r0, 0x0001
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

label_800CD9D4:
    ctx->pc = 0x800CD9D4u;
    // 800CD9D4: bc    4, 1, 0x800CD9E0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CD9E0;
        }
    }

label_800CD9D8:
    ctx->pc = 0x800CD9D8u;
    ctx->downcount -= 2;
    // 800CD9D8: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800CD9DC:
    ctx->pc = 0x800CD9DCu;
    // 800CD9DC: b       0x800CDAE4
    {
            goto label_800CDAE4;
    }

label_800CD9E0:
    ctx->pc = 0x800CD9E0u;
    ctx->downcount -= 8;
    // 800CD9E0: lis     r3, -32729
    ctx->gpr[3] = ((u32)(s32)(-32729) << 16);

label_800CD9E4:
    ctx->pc = 0x800CD9E4u;
    // 800CD9E4: lwz     r5, -22304(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22304);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800CD9E8:
    ctx->pc = 0x800CD9E8u;
    // 800CD9E8: addi    r0, r3, 28160
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(28160);

label_800CD9EC:
    ctx->pc = 0x800CD9ECu;
    // 800CD9EC: addi    r4, r1, 64
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(64);

label_800CD9F0:
    ctx->pc = 0x800CD9F0u;
    // 800CD9F0: add   r3, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800CD9F4:
    ctx->pc = 0x800CD9F4u;
    // 800CD9F4: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CD9F8:
    ctx->pc = 0x800CD9F8u;
    // 800CD9F8: addi    r3, r3, 220
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(220);

label_800CD9FC:
    ctx->pc = 0x800CD9FCu;
    // 800CD9FC: bl      0x80007E28
    {
            ctx->lr = 0x800CDA00u;
            ctx->pc = 0x80007E28u;
            return;
    }

label_800CDA00:
    ctx->pc = 0x800CDA00u;
    ctx->downcount -= 17;
    // 800CDA00: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CDA04:
    ctx->pc = 0x800CDA04u;
    // 800CDA04: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CDA08:
    ctx->pc = 0x800CDA08u;
    // 800CDA08: addi    r30, r4, 12460
    ctx->gpr[30] = ctx->gpr[4] + (u32)(s32)(12460);

label_800CDA0C:
    ctx->pc = 0x800CDA0Cu;
    // 800CDA0C: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_800CDA10:
    ctx->pc = 0x800CDA10u;
    // 800CDA10: lbz     r5, 2(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(2);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_800CDA14:
    ctx->pc = 0x800CDA14u;
    // 800CDA14: rlwimi r5, r6, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[6], 7u);
        ctx->gpr[5] = (ctx->gpr[5] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CDA18:
    ctx->pc = 0x800CDA18u;
    // 800CDA18: li      r0, 5
    ctx->gpr[0] = (u32)(s32)(5);

label_800CDA1C:
    ctx->pc = 0x800CDA1Cu;
    // 800CDA1C: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CDA20:
    ctx->pc = 0x800CDA20u;
    // 800CDA20: stb     r6, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CDA24:
    ctx->pc = 0x800CDA24u;
    // 800CDA24: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800CDA28:
    ctx->pc = 0x800CDA28u;
    // 800CDA28: stb     r6, 1(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CDA2C:
    ctx->pc = 0x800CDA2Cu;
    // 800CDA2C: stb     r5, 2(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CDA30:
    ctx->pc = 0x800CDA30u;
    // 800CDA30: stb     r0, 28(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CDA34:
    ctx->pc = 0x800CDA34u;
    // 800CDA34: stb     r6, 29(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CDA38:
    ctx->pc = 0x800CDA38u;
    // 800CDA38: lwz     r3, -11856(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11856);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CDA3C:
    ctx->pc = 0x800CDA3Cu;
    // 800CDA3C: lwz     r4, -11852(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11852);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800CDA40:
    ctx->pc = 0x800CDA40u;
    // 800CDA40: bl      0x80163138
    {
            ctx->lr = 0x800CDA44u;
            ctx->pc = 0x80163138u;
            return;
    }

label_800CDA44:
    ctx->pc = 0x800CDA44u;
    ctx->downcount -= 12;
    // 800CDA44: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CDA48:
    ctx->pc = 0x800CDA48u;
    // 800CDA48: li      r4, -1
    ctx->gpr[4] = (u32)(s32)(-1);

label_800CDA4C:
    ctx->pc = 0x800CDA4Cu;
    // 800CDA4C: addi    r5, r3, 12460
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CDA50:
    ctx->pc = 0x800CDA50u;
    // 800CDA50: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CDA54:
    ctx->pc = 0x800CDA54u;
    // 800CDA54: addi    r27, r5, 36
    ctx->gpr[27] = ctx->gpr[5] + (u32)(s32)(36);

label_800CDA58:
    ctx->pc = 0x800CDA58u;
    // 800CDA58: stfs     f1, 32(r5)
    if (!ppc_fp_available_inline(ctx, 0x800CDA58u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(32);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_800CDA5C:
    ctx->pc = 0x800CDA5Cu;
    // 800CDA5C: addi    r3, r5, 4
    ctx->gpr[3] = ctx->gpr[5] + (u32)(s32)(4);

label_800CDA60:
    ctx->pc = 0x800CDA60u;
    // 800CDA60: stw     r4, 36(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800CDA64:
    ctx->pc = 0x800CDA64u;
    // 800CDA64: stw     r0, 40(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CDA68:
    ctx->pc = 0x800CDA68u;
    // 800CDA68: stw     r0, 44(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CDA6C:
    ctx->pc = 0x800CDA6Cu;
    // 800CDA6C: stb     r4, 48(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(48);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CDA70:
    ctx->pc = 0x800CDA70u;
    // 800CDA70: bl      0x800CEF60
    {
            ctx->lr = 0x800CDA74u;
            ctx->pc = 0x800CEF60u;
            return;
    }

label_800CDA74:
    ctx->pc = 0x800CDA74u;
    ctx->downcount -= 5;
    // 800CDA74: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CDA78:
    ctx->pc = 0x800CDA78u;
    // 800CDA78: addi    r3, r1, 64
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(64);

label_800CDA7C:
    ctx->pc = 0x800CDA7Cu;
    // 800CDA7C: addi    r4, r4, 12448
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(12448);

label_800CDA80:
    ctx->pc = 0x800CDA80u;
    // 800CDA80: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CDA84:
    ctx->pc = 0x800CDA84u;
    // 800CDA84: bl      0x8010C7F8
    {
            ctx->lr = 0x800CDA88u;
            ctx->pc = 0x8010C7F8u;
            return;
    }

label_800CDA88:
    ctx->pc = 0x800CDA88u;
    ctx->downcount -= 12;
    // 800CDA88: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_800CDA8C:
    ctx->pc = 0x800CDA8Cu;
    // 800CDA8C: lbz     r3, 2(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(2);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_800CDA90:
    ctx->pc = 0x800CDA90u;
    // 800CDA90: rlwimi r3, r6, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[6], 7u);
        ctx->gpr[3] = (ctx->gpr[3] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CDA94:
    ctx->pc = 0x800CDA94u;
    // 800CDA94: li      r0, 22
    ctx->gpr[0] = (u32)(s32)(22);

label_800CDA98:
    ctx->pc = 0x800CDA98u;
    // 800CDA98: lis     r5, -32713
    ctx->gpr[5] = ((u32)(s32)(-32713) << 16);

label_800CDA9C:
    ctx->pc = 0x800CDA9Cu;
    // 800CDA9C: stb     r3, 2(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800CDAA0:
    ctx->pc = 0x800CDAA0u;
    // 800CDAA0: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_800CDAA4:
    ctx->pc = 0x800CDAA4u;
    // 800CDAA4: addi    r3, r1, 8
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(8);

label_800CDAA8:
    ctx->pc = 0x800CDAA8u;
    // 800CDAA8: stb     r0, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CDAAC:
    ctx->pc = 0x800CDAACu;
    // 800CDAAC: addi    r28, r5, 12460
    ctx->gpr[28] = ctx->gpr[5] + (u32)(s32)(12460);

label_800CDAB0:
    ctx->pc = 0x800CDAB0u;
    // 800CDAB0: stb     r6, 26(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(26);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CDAB4:
    ctx->pc = 0x800CDAB4u;
    // 800CDAB4: bl      0x800A336C
    {
            ctx->lr = 0x800CDAB8u;
            ctx->pc = 0x800A336Cu;
            return;
    }

label_800CDAB8:
    ctx->pc = 0x800CDAB8u;
    ctx->downcount -= 3;
    // 800CDAB8: lbz     r0, 29(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CDABC:
    ctx->pc = 0x800CDABCu;
    // 800CDABC: cmplwi  r0, 0x0000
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

label_800CDAC0:
    ctx->pc = 0x800CDAC0u;
    // 800CDAC0: bc    12, 2, 0x800CDAD0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CDAD0;
        }
    }

label_800CDAC4:
    ctx->pc = 0x800CDAC4u;
    ctx->downcount -= 3;
    // 800CDAC4: lbz     r0, 29(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CDAC8:
    ctx->pc = 0x800CDAC8u;
    // 800CDAC8: cmplwi  r0, 0x00FF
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

label_800CDACC:
    ctx->pc = 0x800CDACCu;
    // 800CDACC: bc    4, 2, 0x800CDAE0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CDAE0;
        }
    }

label_800CDAD0:
    ctx->pc = 0x800CDAD0u;
    ctx->downcount -= 4;
    // 800CDAD0: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800CDAD4:
    ctx->pc = 0x800CDAD4u;
    // 800CDAD4: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CDAD8:
    ctx->pc = 0x800CDAD8u;
    // 800CDAD8: stb     r3, 28(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800CDADC:
    ctx->pc = 0x800CDADCu;
    // 800CDADC: stb     r0, 29(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CDAE0:
    ctx->pc = 0x800CDAE0u;
    ctx->downcount -= 1;
    // 800CDAE0: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800CDAE4:
    ctx->pc = 0x800CDAE4u;
    ctx->downcount -= 4;
    // 800CDAE4: lbz     r0, -1910(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-1910);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CDAE8:
    ctx->pc = 0x800CDAE8u;
    // 800CDAE8: or   r28, r3, r3
    {
        ctx->gpr[28] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800CDAEC:
    ctx->pc = 0x800CDAECu;
    // 800CDAEC: rlwinm r0, r0, 0, 30, 28
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFFFBu;
    }

label_800CDAF0:
    ctx->pc = 0x800CDAF0u;
    // 800CDAF0: stb     r0, -1910(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-1910);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CDAF4:
    ctx->pc = 0x800CDAF4u;
    ctx->downcount -= 17;
    // 800CDAF4: or   r3, r28, r28
    {
        ctx->gpr[3] = ctx->gpr[28] | ctx->gpr[28];
    }

label_800CDAF8:
    ctx->pc = 0x800CDAF8u;
    // 800CDAF8: lmw     r27, 236(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(236);
        for (u32 r = 27; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_800CDAFC:
    ctx->pc = 0x800CDAFCu;
    // 800CDAFC: lwz     r0, 260(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(260);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800CDB00:
    ctx->pc = 0x800CDB00u;
    // 800CDB00: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_800CDB04:
    ctx->pc = 0x800CDB04u;
    // 800CDB04: addi    r1, r1, 256
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(256);

label_800CDB08:
    ctx->pc = 0x800CDB08u;
    // 800CDB08: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_800CA860;
        }
    }

label_800CDB0C:
    ctx->pc = 0x800CDB0Cu;
    ctx->downcount -= 9;
    // 800CDB0C: stwu     r1, -112(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-112);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_800CDB10:
    ctx->pc = 0x800CDB10u;
    // 800CDB10: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_800CDB14:
    ctx->pc = 0x800CDB14u;
    // 800CDB14: cmpwi   r3, 5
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

label_800CDB18:
    ctx->pc = 0x800CDB18u;
    // 800CDB18: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800CDB1C:
    ctx->pc = 0x800CDB1Cu;
    // 800CDB1C: stw     r0, 116(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(116);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CDB20:
    ctx->pc = 0x800CDB20u;
    // 800CDB20: stw     r31, 108(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(108);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_800CDB24:
    ctx->pc = 0x800CDB24u;
    // 800CDB24: stw     r30, 104(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_800CDB28:
    ctx->pc = 0x800CDB28u;
    // 800CDB28: stw     r29, 100(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(100);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_800CDB2C:
    ctx->pc = 0x800CDB2Cu;
    // 800CDB2C: bc    12, 2, 0x800CDE24
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CDE24;
        }
    }

label_800CDB30:
    ctx->pc = 0x800CDB30u;
    ctx->downcount -= 1;
    // 800CDB30: bc    4, 0, 0x800CDB4C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CDB4C;
        }
    }

label_800CDB34:
    ctx->pc = 0x800CDB34u;
    ctx->downcount -= 2;
    // 800CDB34: cmpwi   r3, 2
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

label_800CDB38:
    ctx->pc = 0x800CDB38u;
    // 800CDB38: bc    12, 2, 0x800CDCBC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CDCBC;
        }
    }

label_800CDB3C:
    ctx->pc = 0x800CDB3Cu;
    ctx->downcount -= 1;
    // 800CDB3C: bc    4, 0, 0x800CE228
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CE228;
        }
    }

label_800CDB40:
    ctx->pc = 0x800CDB40u;
    ctx->downcount -= 2;
    // 800CDB40: cmpwi   r3, 1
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

label_800CDB44:
    ctx->pc = 0x800CDB44u;
    // 800CDB44: bc    4, 0, 0x800CDB58
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CDB58;
        }
    }

label_800CDB48:
    ctx->pc = 0x800CDB48u;
    ctx->downcount -= 1;
    // 800CDB48: b       0x800CE228
    {
            goto label_800CE228;
    }

label_800CDB4C:
    ctx->pc = 0x800CDB4Cu;
    ctx->downcount -= 2;
    // 800CDB4C: cmpwi   r3, 7
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(7);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800CDB50:
    ctx->pc = 0x800CDB50u;
    // 800CDB50: bc    4, 0, 0x800CE228
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CE228;
        }
    }

label_800CDB54:
    ctx->pc = 0x800CDB54u;
    ctx->downcount -= 1;
    // 800CDB54: b       0x800CDF88
    {
            goto label_800CDF88;
    }

label_800CDB58:
    ctx->pc = 0x800CDB58u;
    ctx->downcount -= 6;
    // 800CDB58: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CDB5C:
    ctx->pc = 0x800CDB5Cu;
    // 800CDB5C: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CDB60:
    ctx->pc = 0x800CDB60u;
    // 800CDB60: addis   r3, r3, 10
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800CDB64:
    ctx->pc = 0x800CDB64u;
    // 800CDB64: lha     r0, -8646(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-8646);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_800CDB68:
    ctx->pc = 0x800CDB68u;
    // 800CDB68: cmpwi   r0, 0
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

label_800CDB6C:
    ctx->pc = 0x800CDB6Cu;
    // 800CDB6C: bc    12, 0, 0x800CE228
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CE228;
        }
    }

label_800CDB70:
    ctx->pc = 0x800CDB70u;
    ctx->downcount -= 3;
    // 800CDB70: lbz     r0, -10500(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-10500);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CDB74:
    ctx->pc = 0x800CDB74u;
    // 800CDB74: cmplwi  r0, 0x0000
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

label_800CDB78:
    ctx->pc = 0x800CDB78u;
    // 800CDB78: bc    12, 2, 0x800CE228
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CE228;
        }
    }

label_800CDB7C:
    ctx->pc = 0x800CDB7Cu;
    ctx->downcount -= 5;
    // 800CDB7C: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CDB80:
    ctx->pc = 0x800CDB80u;
    // 800CDB80: addi    r31, r3, 12460
    ctx->gpr[31] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CDB84:
    ctx->pc = 0x800CDB84u;
    // 800CDB84: lbz     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CDB88:
    ctx->pc = 0x800CDB88u;
    // 800CDB88: cmpwi   r0, 11
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(11);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800CDB8C:
    ctx->pc = 0x800CDB8Cu;
    // 800CDB8C: bc    4, 2, 0x800CDB98
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CDB98;
        }
    }

label_800CDB90:
    ctx->pc = 0x800CDB90u;
    ctx->downcount -= 2;
    // 800CDB90: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CDB94:
    ctx->pc = 0x800CDB94u;
    // 800CDB94: b       0x800CDCB4
    {
            goto label_800CDCB4;
    }

label_800CDB98:
    ctx->pc = 0x800CDB98u;
    ctx->downcount -= 3;
    // 800CDB98: lbz     r0, 26(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(26);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CDB9C:
    ctx->pc = 0x800CDB9Cu;
    // 800CDB9C: cmplwi  r0, 0x0003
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

label_800CDBA0:
    ctx->pc = 0x800CDBA0u;
    // 800CDBA0: bc    4, 1, 0x800CDBAC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CDBAC;
        }
    }

label_800CDBA4:
    ctx->pc = 0x800CDBA4u;
    ctx->downcount -= 2;
    // 800CDBA4: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CDBA8:
    ctx->pc = 0x800CDBA8u;
    // 800CDBA8: b       0x800CDCB4
    {
            goto label_800CDCB4;
    }

label_800CDBAC:
    ctx->pc = 0x800CDBACu;
    ctx->downcount -= 8;
    // 800CDBAC: lis     r3, -32729
    ctx->gpr[3] = ((u32)(s32)(-32729) << 16);

label_800CDBB0:
    ctx->pc = 0x800CDBB0u;
    // 800CDBB0: lwz     r5, -22304(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22304);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800CDBB4:
    ctx->pc = 0x800CDBB4u;
    // 800CDBB4: addi    r0, r3, 28160
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(28160);

label_800CDBB8:
    ctx->pc = 0x800CDBB8u;
    // 800CDBB8: addi    r4, r1, 76
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(76);

label_800CDBBC:
    ctx->pc = 0x800CDBBCu;
    // 800CDBBC: add   r3, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800CDBC0:
    ctx->pc = 0x800CDBC0u;
    // 800CDBC0: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CDBC4:
    ctx->pc = 0x800CDBC4u;
    // 800CDBC4: addi    r3, r3, 110
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(110);

label_800CDBC8:
    ctx->pc = 0x800CDBC8u;
    // 800CDBC8: bl      0x80007E28
    {
            ctx->lr = 0x800CDBCCu;
            ctx->pc = 0x80007E28u;
            return;
    }

label_800CDBCC:
    ctx->pc = 0x800CDBCCu;
    ctx->downcount -= 17;
    // 800CDBCC: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CDBD0:
    ctx->pc = 0x800CDBD0u;
    // 800CDBD0: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CDBD4:
    ctx->pc = 0x800CDBD4u;
    // 800CDBD4: addi    r30, r4, 12460
    ctx->gpr[30] = ctx->gpr[4] + (u32)(s32)(12460);

label_800CDBD8:
    ctx->pc = 0x800CDBD8u;
    // 800CDBD8: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_800CDBDC:
    ctx->pc = 0x800CDBDCu;
    // 800CDBDC: lbz     r5, 2(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(2);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_800CDBE0:
    ctx->pc = 0x800CDBE0u;
    // 800CDBE0: rlwimi r5, r6, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[6], 7u);
        ctx->gpr[5] = (ctx->gpr[5] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CDBE4:
    ctx->pc = 0x800CDBE4u;
    // 800CDBE4: li      r0, 5
    ctx->gpr[0] = (u32)(s32)(5);

label_800CDBE8:
    ctx->pc = 0x800CDBE8u;
    // 800CDBE8: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CDBEC:
    ctx->pc = 0x800CDBECu;
    // 800CDBEC: stb     r6, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CDBF0:
    ctx->pc = 0x800CDBF0u;
    // 800CDBF0: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800CDBF4:
    ctx->pc = 0x800CDBF4u;
    // 800CDBF4: stb     r6, 1(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CDBF8:
    ctx->pc = 0x800CDBF8u;
    // 800CDBF8: stb     r5, 2(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CDBFC:
    ctx->pc = 0x800CDBFCu;
    // 800CDBFC: stb     r0, 28(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CDC00:
    ctx->pc = 0x800CDC00u;
    // 800CDC00: stb     r6, 29(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CDC04:
    ctx->pc = 0x800CDC04u;
    // 800CDC04: lwz     r3, -11856(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11856);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CDC08:
    ctx->pc = 0x800CDC08u;
    // 800CDC08: lwz     r4, -11852(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11852);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800CDC0C:
    ctx->pc = 0x800CDC0Cu;
    // 800CDC0C: bl      0x80163138
    {
            ctx->lr = 0x800CDC10u;
            ctx->pc = 0x80163138u;
            return;
    }

label_800CDC10:
    ctx->pc = 0x800CDC10u;
    ctx->downcount -= 12;
    // 800CDC10: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CDC14:
    ctx->pc = 0x800CDC14u;
    // 800CDC14: li      r4, -1
    ctx->gpr[4] = (u32)(s32)(-1);

label_800CDC18:
    ctx->pc = 0x800CDC18u;
    // 800CDC18: addi    r5, r3, 12460
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CDC1C:
    ctx->pc = 0x800CDC1Cu;
    // 800CDC1C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CDC20:
    ctx->pc = 0x800CDC20u;
    // 800CDC20: addi    r29, r5, 36
    ctx->gpr[29] = ctx->gpr[5] + (u32)(s32)(36);

label_800CDC24:
    ctx->pc = 0x800CDC24u;
    // 800CDC24: stfs     f1, 32(r5)
    if (!ppc_fp_available_inline(ctx, 0x800CDC24u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(32);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_800CDC28:
    ctx->pc = 0x800CDC28u;
    // 800CDC28: addi    r3, r5, 4
    ctx->gpr[3] = ctx->gpr[5] + (u32)(s32)(4);

label_800CDC2C:
    ctx->pc = 0x800CDC2Cu;
    // 800CDC2C: stw     r4, 36(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800CDC30:
    ctx->pc = 0x800CDC30u;
    // 800CDC30: stw     r0, 40(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CDC34:
    ctx->pc = 0x800CDC34u;
    // 800CDC34: stw     r0, 44(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CDC38:
    ctx->pc = 0x800CDC38u;
    // 800CDC38: stb     r4, 48(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(48);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CDC3C:
    ctx->pc = 0x800CDC3Cu;
    // 800CDC3C: bl      0x800CEF60
    {
            ctx->lr = 0x800CDC40u;
            ctx->pc = 0x800CEF60u;
            return;
    }

label_800CDC40:
    ctx->pc = 0x800CDC40u;
    ctx->downcount -= 5;
    // 800CDC40: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CDC44:
    ctx->pc = 0x800CDC44u;
    // 800CDC44: addi    r3, r1, 76
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(76);

label_800CDC48:
    ctx->pc = 0x800CDC48u;
    // 800CDC48: addi    r4, r4, 12448
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(12448);

label_800CDC4C:
    ctx->pc = 0x800CDC4Cu;
    // 800CDC4C: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CDC50:
    ctx->pc = 0x800CDC50u;
    // 800CDC50: bl      0x8010C7F8
    {
            ctx->lr = 0x800CDC54u;
            ctx->pc = 0x8010C7F8u;
            return;
    }

label_800CDC54:
    ctx->pc = 0x800CDC54u;
    ctx->downcount -= 13;
    // 800CDC54: lbz     r4, 2(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(2);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_800CDC58:
    ctx->pc = 0x800CDC58u;
    // 800CDC58: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800CDC5C:
    ctx->pc = 0x800CDC5Cu;
    // 800CDC5C: rlwimi r4, r0, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[0], 7u);
        ctx->gpr[4] = (ctx->gpr[4] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CDC60:
    ctx->pc = 0x800CDC60u;
    // 800CDC60: li      r5, 11
    ctx->gpr[5] = (u32)(s32)(11);

label_800CDC64:
    ctx->pc = 0x800CDC64u;
    // 800CDC64: li      r0, 3
    ctx->gpr[0] = (u32)(s32)(3);

label_800CDC68:
    ctx->pc = 0x800CDC68u;
    // 800CDC68: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CDC6C:
    ctx->pc = 0x800CDC6Cu;
    // 800CDC6C: stb     r4, 2(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CDC70:
    ctx->pc = 0x800CDC70u;
    // 800CDC70: or   r4, r29, r29
    {
        ctx->gpr[4] = ctx->gpr[29] | ctx->gpr[29];
    }

label_800CDC74:
    ctx->pc = 0x800CDC74u;
    // 800CDC74: addi    r29, r3, 12460
    ctx->gpr[29] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CDC78:
    ctx->pc = 0x800CDC78u;
    // 800CDC78: addi    r3, r1, 24
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(24);

label_800CDC7C:
    ctx->pc = 0x800CDC7Cu;
    // 800CDC7C: stb     r5, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CDC80:
    ctx->pc = 0x800CDC80u;
    // 800CDC80: stb     r0, 26(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(26);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CDC84:
    ctx->pc = 0x800CDC84u;
    // 800CDC84: bl      0x800A336C
    {
            ctx->lr = 0x800CDC88u;
            ctx->pc = 0x800A336Cu;
            return;
    }

label_800CDC88:
    ctx->pc = 0x800CDC88u;
    ctx->downcount -= 3;
    // 800CDC88: lbz     r0, 29(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CDC8C:
    ctx->pc = 0x800CDC8Cu;
    // 800CDC8C: cmplwi  r0, 0x0000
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

label_800CDC90:
    ctx->pc = 0x800CDC90u;
    // 800CDC90: bc    12, 2, 0x800CDCA0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CDCA0;
        }
    }

label_800CDC94:
    ctx->pc = 0x800CDC94u;
    ctx->downcount -= 3;
    // 800CDC94: lbz     r0, 29(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CDC98:
    ctx->pc = 0x800CDC98u;
    // 800CDC98: cmplwi  r0, 0x00FF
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

label_800CDC9C:
    ctx->pc = 0x800CDC9Cu;
    // 800CDC9C: bc    4, 2, 0x800CDCB0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CDCB0;
        }
    }

label_800CDCA0:
    ctx->pc = 0x800CDCA0u;
    ctx->downcount -= 4;
    // 800CDCA0: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800CDCA4:
    ctx->pc = 0x800CDCA4u;
    // 800CDCA4: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CDCA8:
    ctx->pc = 0x800CDCA8u;
    // 800CDCA8: stb     r3, 28(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800CDCAC:
    ctx->pc = 0x800CDCACu;
    // 800CDCAC: stb     r0, 29(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CDCB0:
    ctx->pc = 0x800CDCB0u;
    ctx->downcount -= 1;
    // 800CDCB0: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800CDCB4:
    ctx->pc = 0x800CDCB4u;
    ctx->downcount -= 2;
    // 800CDCB4: or   r4, r0, r0
    {
        ctx->gpr[4] = ctx->gpr[0] | ctx->gpr[0];
    }

label_800CDCB8:
    ctx->pc = 0x800CDCB8u;
    // 800CDCB8: b       0x800CE228
    {
            goto label_800CE228;
    }

label_800CDCBC:
    ctx->pc = 0x800CDCBCu;
    ctx->downcount -= 6;
    // 800CDCBC: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CDCC0:
    ctx->pc = 0x800CDCC0u;
    // 800CDCC0: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CDCC4:
    ctx->pc = 0x800CDCC4u;
    // 800CDCC4: addis   r3, r3, 10
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800CDCC8:
    ctx->pc = 0x800CDCC8u;
    // 800CDCC8: lha     r0, -8646(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-8646);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_800CDCCC:
    ctx->pc = 0x800CDCCCu;
    // 800CDCCC: cmpwi   r0, 0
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

label_800CDCD0:
    ctx->pc = 0x800CDCD0u;
    // 800CDCD0: bc    12, 0, 0x800CE228
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CE228;
        }
    }

label_800CDCD4:
    ctx->pc = 0x800CDCD4u;
    ctx->downcount -= 3;
    // 800CDCD4: lbz     r0, -10499(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-10499);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CDCD8:
    ctx->pc = 0x800CDCD8u;
    // 800CDCD8: cmplwi  r0, 0x0000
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

label_800CDCDC:
    ctx->pc = 0x800CDCDCu;
    // 800CDCDC: bc    12, 2, 0x800CE228
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CE228;
        }
    }

label_800CDCE0:
    ctx->pc = 0x800CDCE0u;
    ctx->downcount -= 1;
    // 800CDCE0: bl      0x8004FB8C
    {
            ctx->lr = 0x800CDCE4u;
            ctx->pc = 0x8004FB8Cu;
            return;
    }

label_800CDCE4:
    ctx->pc = 0x800CDCE4u;
    ctx->downcount -= 5;
    // 800CDCE4: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CDCE8:
    ctx->pc = 0x800CDCE8u;
    // 800CDCE8: addi    r31, r3, 12460
    ctx->gpr[31] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CDCEC:
    ctx->pc = 0x800CDCECu;
    // 800CDCEC: lbz     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CDCF0:
    ctx->pc = 0x800CDCF0u;
    // 800CDCF0: cmpwi   r0, 10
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

label_800CDCF4:
    ctx->pc = 0x800CDCF4u;
    // 800CDCF4: bc    4, 2, 0x800CDD00
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CDD00;
        }
    }

label_800CDCF8:
    ctx->pc = 0x800CDCF8u;
    ctx->downcount -= 2;
    // 800CDCF8: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CDCFC:
    ctx->pc = 0x800CDCFCu;
    // 800CDCFC: b       0x800CDE1C
    {
            goto label_800CDE1C;
    }

label_800CDD00:
    ctx->pc = 0x800CDD00u;
    ctx->downcount -= 3;
    // 800CDD00: lbz     r0, 26(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(26);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CDD04:
    ctx->pc = 0x800CDD04u;
    // 800CDD04: cmplwi  r0, 0x0003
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

label_800CDD08:
    ctx->pc = 0x800CDD08u;
    // 800CDD08: bc    4, 1, 0x800CDD14
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CDD14;
        }
    }

label_800CDD0C:
    ctx->pc = 0x800CDD0Cu;
    ctx->downcount -= 2;
    // 800CDD0C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CDD10:
    ctx->pc = 0x800CDD10u;
    // 800CDD10: b       0x800CDE1C
    {
            goto label_800CDE1C;
    }

label_800CDD14:
    ctx->pc = 0x800CDD14u;
    ctx->downcount -= 8;
    // 800CDD14: lis     r3, -32729
    ctx->gpr[3] = ((u32)(s32)(-32729) << 16);

label_800CDD18:
    ctx->pc = 0x800CDD18u;
    // 800CDD18: lwz     r5, -22304(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22304);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800CDD1C:
    ctx->pc = 0x800CDD1Cu;
    // 800CDD1C: addi    r0, r3, 28160
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(28160);

label_800CDD20:
    ctx->pc = 0x800CDD20u;
    // 800CDD20: addi    r4, r1, 64
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(64);

label_800CDD24:
    ctx->pc = 0x800CDD24u;
    // 800CDD24: add   r3, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800CDD28:
    ctx->pc = 0x800CDD28u;
    // 800CDD28: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CDD2C:
    ctx->pc = 0x800CDD2Cu;
    // 800CDD2C: addi    r3, r3, 100
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(100);

label_800CDD30:
    ctx->pc = 0x800CDD30u;
    // 800CDD30: bl      0x80007E28
    {
            ctx->lr = 0x800CDD34u;
            ctx->pc = 0x80007E28u;
            return;
    }

label_800CDD34:
    ctx->pc = 0x800CDD34u;
    ctx->downcount -= 17;
    // 800CDD34: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CDD38:
    ctx->pc = 0x800CDD38u;
    // 800CDD38: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CDD3C:
    ctx->pc = 0x800CDD3Cu;
    // 800CDD3C: addi    r30, r4, 12460
    ctx->gpr[30] = ctx->gpr[4] + (u32)(s32)(12460);

label_800CDD40:
    ctx->pc = 0x800CDD40u;
    // 800CDD40: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_800CDD44:
    ctx->pc = 0x800CDD44u;
    // 800CDD44: lbz     r5, 2(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(2);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_800CDD48:
    ctx->pc = 0x800CDD48u;
    // 800CDD48: rlwimi r5, r6, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[6], 7u);
        ctx->gpr[5] = (ctx->gpr[5] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CDD4C:
    ctx->pc = 0x800CDD4Cu;
    // 800CDD4C: li      r0, 5
    ctx->gpr[0] = (u32)(s32)(5);

label_800CDD50:
    ctx->pc = 0x800CDD50u;
    // 800CDD50: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CDD54:
    ctx->pc = 0x800CDD54u;
    // 800CDD54: stb     r6, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CDD58:
    ctx->pc = 0x800CDD58u;
    // 800CDD58: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800CDD5C:
    ctx->pc = 0x800CDD5Cu;
    // 800CDD5C: stb     r6, 1(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CDD60:
    ctx->pc = 0x800CDD60u;
    // 800CDD60: stb     r5, 2(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CDD64:
    ctx->pc = 0x800CDD64u;
    // 800CDD64: stb     r0, 28(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CDD68:
    ctx->pc = 0x800CDD68u;
    // 800CDD68: stb     r6, 29(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CDD6C:
    ctx->pc = 0x800CDD6Cu;
    // 800CDD6C: lwz     r3, -11856(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11856);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CDD70:
    ctx->pc = 0x800CDD70u;
    // 800CDD70: lwz     r4, -11852(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11852);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800CDD74:
    ctx->pc = 0x800CDD74u;
    // 800CDD74: bl      0x80163138
    {
            ctx->lr = 0x800CDD78u;
            ctx->pc = 0x80163138u;
            return;
    }

label_800CDD78:
    ctx->pc = 0x800CDD78u;
    ctx->downcount -= 12;
    // 800CDD78: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CDD7C:
    ctx->pc = 0x800CDD7Cu;
    // 800CDD7C: li      r4, -1
    ctx->gpr[4] = (u32)(s32)(-1);

label_800CDD80:
    ctx->pc = 0x800CDD80u;
    // 800CDD80: addi    r5, r3, 12460
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CDD84:
    ctx->pc = 0x800CDD84u;
    // 800CDD84: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CDD88:
    ctx->pc = 0x800CDD88u;
    // 800CDD88: addi    r29, r5, 36
    ctx->gpr[29] = ctx->gpr[5] + (u32)(s32)(36);

label_800CDD8C:
    ctx->pc = 0x800CDD8Cu;
    // 800CDD8C: stfs     f1, 32(r5)
    if (!ppc_fp_available_inline(ctx, 0x800CDD8Cu)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(32);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_800CDD90:
    ctx->pc = 0x800CDD90u;
    // 800CDD90: addi    r3, r5, 4
    ctx->gpr[3] = ctx->gpr[5] + (u32)(s32)(4);

label_800CDD94:
    ctx->pc = 0x800CDD94u;
    // 800CDD94: stw     r4, 36(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800CDD98:
    ctx->pc = 0x800CDD98u;
    // 800CDD98: stw     r0, 40(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CDD9C:
    ctx->pc = 0x800CDD9Cu;
    // 800CDD9C: stw     r0, 44(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CDDA0:
    ctx->pc = 0x800CDDA0u;
    // 800CDDA0: stb     r4, 48(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(48);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CDDA4:
    ctx->pc = 0x800CDDA4u;
    // 800CDDA4: bl      0x800CEF60
    {
            ctx->lr = 0x800CDDA8u;
            ctx->pc = 0x800CEF60u;
            return;
    }

label_800CDDA8:
    ctx->pc = 0x800CDDA8u;
    ctx->downcount -= 5;
    // 800CDDA8: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CDDAC:
    ctx->pc = 0x800CDDACu;
    // 800CDDAC: addi    r3, r1, 64
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(64);

label_800CDDB0:
    ctx->pc = 0x800CDDB0u;
    // 800CDDB0: addi    r4, r4, 12448
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(12448);

label_800CDDB4:
    ctx->pc = 0x800CDDB4u;
    // 800CDDB4: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CDDB8:
    ctx->pc = 0x800CDDB8u;
    // 800CDDB8: bl      0x8010C7F8
    {
            ctx->lr = 0x800CDDBCu;
            ctx->pc = 0x8010C7F8u;
            return;
    }

label_800CDDBC:
    ctx->pc = 0x800CDDBCu;
    ctx->downcount -= 13;
    // 800CDDBC: lbz     r4, 2(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(2);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_800CDDC0:
    ctx->pc = 0x800CDDC0u;
    // 800CDDC0: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800CDDC4:
    ctx->pc = 0x800CDDC4u;
    // 800CDDC4: rlwimi r4, r0, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[0], 7u);
        ctx->gpr[4] = (ctx->gpr[4] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CDDC8:
    ctx->pc = 0x800CDDC8u;
    // 800CDDC8: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CDDCC:
    ctx->pc = 0x800CDDCCu;
    // 800CDDCC: li      r0, 3
    ctx->gpr[0] = (u32)(s32)(3);

label_800CDDD0:
    ctx->pc = 0x800CDDD0u;
    // 800CDDD0: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CDDD4:
    ctx->pc = 0x800CDDD4u;
    // 800CDDD4: stb     r4, 2(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CDDD8:
    ctx->pc = 0x800CDDD8u;
    // 800CDDD8: or   r4, r29, r29
    {
        ctx->gpr[4] = ctx->gpr[29] | ctx->gpr[29];
    }

label_800CDDDC:
    ctx->pc = 0x800CDDDCu;
    // 800CDDDC: addi    r29, r3, 12460
    ctx->gpr[29] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CDDE0:
    ctx->pc = 0x800CDDE0u;
    // 800CDDE0: addi    r3, r1, 20
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(20);

label_800CDDE4:
    ctx->pc = 0x800CDDE4u;
    // 800CDDE4: stb     r5, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CDDE8:
    ctx->pc = 0x800CDDE8u;
    // 800CDDE8: stb     r0, 26(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(26);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CDDEC:
    ctx->pc = 0x800CDDECu;
    // 800CDDEC: bl      0x800A336C
    {
            ctx->lr = 0x800CDDF0u;
            ctx->pc = 0x800A336Cu;
            return;
    }

label_800CDDF0:
    ctx->pc = 0x800CDDF0u;
    ctx->downcount -= 3;
    // 800CDDF0: lbz     r0, 29(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CDDF4:
    ctx->pc = 0x800CDDF4u;
    // 800CDDF4: cmplwi  r0, 0x0000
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

label_800CDDF8:
    ctx->pc = 0x800CDDF8u;
    // 800CDDF8: bc    12, 2, 0x800CDE08
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CDE08;
        }
    }

label_800CDDFC:
    ctx->pc = 0x800CDDFCu;
    ctx->downcount -= 3;
    // 800CDDFC: lbz     r0, 29(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CDE00:
    ctx->pc = 0x800CDE00u;
    // 800CDE00: cmplwi  r0, 0x00FF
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

label_800CDE04:
    ctx->pc = 0x800CDE04u;
    // 800CDE04: bc    4, 2, 0x800CDE18
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CDE18;
        }
    }

label_800CDE08:
    ctx->pc = 0x800CDE08u;
    ctx->downcount -= 4;
    // 800CDE08: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800CDE0C:
    ctx->pc = 0x800CDE0Cu;
    // 800CDE0C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CDE10:
    ctx->pc = 0x800CDE10u;
    // 800CDE10: stb     r3, 28(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800CDE14:
    ctx->pc = 0x800CDE14u;
    // 800CDE14: stb     r0, 29(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CDE18:
    ctx->pc = 0x800CDE18u;
    ctx->downcount -= 1;
    // 800CDE18: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800CDE1C:
    ctx->pc = 0x800CDE1Cu;
    ctx->downcount -= 2;
    // 800CDE1C: or   r4, r0, r0
    {
        ctx->gpr[4] = ctx->gpr[0] | ctx->gpr[0];
    }

label_800CDE20:
    ctx->pc = 0x800CDE20u;
    // 800CDE20: b       0x800CE228
    {
            goto label_800CE228;
    }

label_800CDE24:
    ctx->pc = 0x800CDE24u;
    ctx->downcount -= 6;
    // 800CDE24: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CDE28:
    ctx->pc = 0x800CDE28u;
    // 800CDE28: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CDE2C:
    ctx->pc = 0x800CDE2Cu;
    // 800CDE2C: addis   r3, r3, 10
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800CDE30:
    ctx->pc = 0x800CDE30u;
    // 800CDE30: lha     r0, -8646(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-8646);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_800CDE34:
    ctx->pc = 0x800CDE34u;
    // 800CDE34: cmpwi   r0, 0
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

label_800CDE38:
    ctx->pc = 0x800CDE38u;
    // 800CDE38: bc    12, 0, 0x800CE228
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CE228;
        }
    }

label_800CDE3C:
    ctx->pc = 0x800CDE3Cu;
    ctx->downcount -= 3;
    // 800CDE3C: lbz     r0, -10497(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-10497);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CDE40:
    ctx->pc = 0x800CDE40u;
    // 800CDE40: cmplwi  r0, 0x0000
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

label_800CDE44:
    ctx->pc = 0x800CDE44u;
    // 800CDE44: bc    12, 2, 0x800CE228
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CE228;
        }
    }

label_800CDE48:
    ctx->pc = 0x800CDE48u;
    ctx->downcount -= 5;
    // 800CDE48: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CDE4C:
    ctx->pc = 0x800CDE4Cu;
    // 800CDE4C: addi    r31, r3, 12460
    ctx->gpr[31] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CDE50:
    ctx->pc = 0x800CDE50u;
    // 800CDE50: lbz     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CDE54:
    ctx->pc = 0x800CDE54u;
    // 800CDE54: cmpwi   r0, 12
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

label_800CDE58:
    ctx->pc = 0x800CDE58u;
    // 800CDE58: bc    4, 2, 0x800CDE64
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CDE64;
        }
    }

label_800CDE5C:
    ctx->pc = 0x800CDE5Cu;
    ctx->downcount -= 2;
    // 800CDE5C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CDE60:
    ctx->pc = 0x800CDE60u;
    // 800CDE60: b       0x800CDF80
    {
            goto label_800CDF80;
    }

label_800CDE64:
    ctx->pc = 0x800CDE64u;
    ctx->downcount -= 3;
    // 800CDE64: lbz     r0, 26(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(26);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CDE68:
    ctx->pc = 0x800CDE68u;
    // 800CDE68: cmplwi  r0, 0x0003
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

label_800CDE6C:
    ctx->pc = 0x800CDE6Cu;
    // 800CDE6C: bc    4, 1, 0x800CDE78
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CDE78;
        }
    }

label_800CDE70:
    ctx->pc = 0x800CDE70u;
    ctx->downcount -= 2;
    // 800CDE70: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CDE74:
    ctx->pc = 0x800CDE74u;
    // 800CDE74: b       0x800CDF80
    {
            goto label_800CDF80;
    }

label_800CDE78:
    ctx->pc = 0x800CDE78u;
    ctx->downcount -= 8;
    // 800CDE78: lis     r3, -32729
    ctx->gpr[3] = ((u32)(s32)(-32729) << 16);

label_800CDE7C:
    ctx->pc = 0x800CDE7Cu;
    // 800CDE7C: lwz     r5, -22304(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22304);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800CDE80:
    ctx->pc = 0x800CDE80u;
    // 800CDE80: addi    r0, r3, 28160
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(28160);

label_800CDE84:
    ctx->pc = 0x800CDE84u;
    // 800CDE84: addi    r4, r1, 52
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(52);

label_800CDE88:
    ctx->pc = 0x800CDE88u;
    // 800CDE88: add   r3, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800CDE8C:
    ctx->pc = 0x800CDE8Cu;
    // 800CDE8C: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CDE90:
    ctx->pc = 0x800CDE90u;
    // 800CDE90: addi    r3, r3, 120
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(120);

label_800CDE94:
    ctx->pc = 0x800CDE94u;
    // 800CDE94: bl      0x80007E28
    {
            ctx->lr = 0x800CDE98u;
            ctx->pc = 0x80007E28u;
            return;
    }

label_800CDE98:
    ctx->pc = 0x800CDE98u;
    ctx->downcount -= 17;
    // 800CDE98: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CDE9C:
    ctx->pc = 0x800CDE9Cu;
    // 800CDE9C: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CDEA0:
    ctx->pc = 0x800CDEA0u;
    // 800CDEA0: addi    r30, r4, 12460
    ctx->gpr[30] = ctx->gpr[4] + (u32)(s32)(12460);

label_800CDEA4:
    ctx->pc = 0x800CDEA4u;
    // 800CDEA4: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_800CDEA8:
    ctx->pc = 0x800CDEA8u;
    // 800CDEA8: lbz     r5, 2(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(2);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_800CDEAC:
    ctx->pc = 0x800CDEACu;
    // 800CDEAC: rlwimi r5, r6, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[6], 7u);
        ctx->gpr[5] = (ctx->gpr[5] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CDEB0:
    ctx->pc = 0x800CDEB0u;
    // 800CDEB0: li      r0, 5
    ctx->gpr[0] = (u32)(s32)(5);

label_800CDEB4:
    ctx->pc = 0x800CDEB4u;
    // 800CDEB4: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CDEB8:
    ctx->pc = 0x800CDEB8u;
    // 800CDEB8: stb     r6, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CDEBC:
    ctx->pc = 0x800CDEBCu;
    // 800CDEBC: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800CDEC0:
    ctx->pc = 0x800CDEC0u;
    // 800CDEC0: stb     r6, 1(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CDEC4:
    ctx->pc = 0x800CDEC4u;
    // 800CDEC4: stb     r5, 2(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CDEC8:
    ctx->pc = 0x800CDEC8u;
    // 800CDEC8: stb     r0, 28(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CDECC:
    ctx->pc = 0x800CDECCu;
    // 800CDECC: stb     r6, 29(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CDED0:
    ctx->pc = 0x800CDED0u;
    // 800CDED0: lwz     r3, -11856(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11856);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CDED4:
    ctx->pc = 0x800CDED4u;
    // 800CDED4: lwz     r4, -11852(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11852);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800CDED8:
    ctx->pc = 0x800CDED8u;
    // 800CDED8: bl      0x80163138
    {
            ctx->lr = 0x800CDEDCu;
            ctx->pc = 0x80163138u;
            return;
    }

label_800CDEDC:
    ctx->pc = 0x800CDEDCu;
    ctx->downcount -= 12;
    // 800CDEDC: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CDEE0:
    ctx->pc = 0x800CDEE0u;
    // 800CDEE0: li      r4, -1
    ctx->gpr[4] = (u32)(s32)(-1);

label_800CDEE4:
    ctx->pc = 0x800CDEE4u;
    // 800CDEE4: addi    r5, r3, 12460
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CDEE8:
    ctx->pc = 0x800CDEE8u;
    // 800CDEE8: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CDEEC:
    ctx->pc = 0x800CDEECu;
    // 800CDEEC: addi    r29, r5, 36
    ctx->gpr[29] = ctx->gpr[5] + (u32)(s32)(36);

label_800CDEF0:
    ctx->pc = 0x800CDEF0u;
    // 800CDEF0: stfs     f1, 32(r5)
    if (!ppc_fp_available_inline(ctx, 0x800CDEF0u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(32);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_800CDEF4:
    ctx->pc = 0x800CDEF4u;
    // 800CDEF4: addi    r3, r5, 4
    ctx->gpr[3] = ctx->gpr[5] + (u32)(s32)(4);

label_800CDEF8:
    ctx->pc = 0x800CDEF8u;
    // 800CDEF8: stw     r4, 36(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800CDEFC:
    ctx->pc = 0x800CDEFCu;
    // 800CDEFC: stw     r0, 40(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CDF00:
    ctx->pc = 0x800CDF00u;
    // 800CDF00: stw     r0, 44(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CDF04:
    ctx->pc = 0x800CDF04u;
    // 800CDF04: stb     r4, 48(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(48);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CDF08:
    ctx->pc = 0x800CDF08u;
    // 800CDF08: bl      0x800CEF60
    {
            ctx->lr = 0x800CDF0Cu;
            ctx->pc = 0x800CEF60u;
            return;
    }

label_800CDF0C:
    ctx->pc = 0x800CDF0Cu;
    ctx->downcount -= 5;
    // 800CDF0C: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CDF10:
    ctx->pc = 0x800CDF10u;
    // 800CDF10: addi    r3, r1, 52
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(52);

label_800CDF14:
    ctx->pc = 0x800CDF14u;
    // 800CDF14: addi    r4, r4, 12448
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(12448);

label_800CDF18:
    ctx->pc = 0x800CDF18u;
    // 800CDF18: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CDF1C:
    ctx->pc = 0x800CDF1Cu;
    // 800CDF1C: bl      0x8010C7F8
    {
            ctx->lr = 0x800CDF20u;
            ctx->pc = 0x8010C7F8u;
            return;
    }

label_800CDF20:
    ctx->pc = 0x800CDF20u;
    ctx->downcount -= 13;
    // 800CDF20: lbz     r4, 2(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(2);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_800CDF24:
    ctx->pc = 0x800CDF24u;
    // 800CDF24: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800CDF28:
    ctx->pc = 0x800CDF28u;
    // 800CDF28: rlwimi r4, r0, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[0], 7u);
        ctx->gpr[4] = (ctx->gpr[4] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CDF2C:
    ctx->pc = 0x800CDF2Cu;
    // 800CDF2C: li      r5, 12
    ctx->gpr[5] = (u32)(s32)(12);

label_800CDF30:
    ctx->pc = 0x800CDF30u;
    // 800CDF30: li      r0, 3
    ctx->gpr[0] = (u32)(s32)(3);

label_800CDF34:
    ctx->pc = 0x800CDF34u;
    // 800CDF34: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CDF38:
    ctx->pc = 0x800CDF38u;
    // 800CDF38: stb     r4, 2(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CDF3C:
    ctx->pc = 0x800CDF3Cu;
    // 800CDF3C: or   r4, r29, r29
    {
        ctx->gpr[4] = ctx->gpr[29] | ctx->gpr[29];
    }

label_800CDF40:
    ctx->pc = 0x800CDF40u;
    // 800CDF40: addi    r29, r3, 12460
    ctx->gpr[29] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CDF44:
    ctx->pc = 0x800CDF44u;
    // 800CDF44: addi    r3, r1, 16
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(16);

label_800CDF48:
    ctx->pc = 0x800CDF48u;
    // 800CDF48: stb     r5, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CDF4C:
    ctx->pc = 0x800CDF4Cu;
    // 800CDF4C: stb     r0, 26(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(26);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CDF50:
    ctx->pc = 0x800CDF50u;
    // 800CDF50: bl      0x800A336C
    {
            ctx->lr = 0x800CDF54u;
            ctx->pc = 0x800A336Cu;
            return;
    }

label_800CDF54:
    ctx->pc = 0x800CDF54u;
    ctx->downcount -= 3;
    // 800CDF54: lbz     r0, 29(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CDF58:
    ctx->pc = 0x800CDF58u;
    // 800CDF58: cmplwi  r0, 0x0000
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

label_800CDF5C:
    ctx->pc = 0x800CDF5Cu;
    // 800CDF5C: bc    12, 2, 0x800CDF6C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CDF6C;
        }
    }

label_800CDF60:
    ctx->pc = 0x800CDF60u;
    ctx->downcount -= 3;
    // 800CDF60: lbz     r0, 29(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CDF64:
    ctx->pc = 0x800CDF64u;
    // 800CDF64: cmplwi  r0, 0x00FF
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

label_800CDF68:
    ctx->pc = 0x800CDF68u;
    // 800CDF68: bc    4, 2, 0x800CDF7C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CDF7C;
        }
    }

label_800CDF6C:
    ctx->pc = 0x800CDF6Cu;
    ctx->downcount -= 4;
    // 800CDF6C: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800CDF70:
    ctx->pc = 0x800CDF70u;
    // 800CDF70: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CDF74:
    ctx->pc = 0x800CDF74u;
    // 800CDF74: stb     r3, 28(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800CDF78:
    ctx->pc = 0x800CDF78u;
    // 800CDF78: stb     r0, 29(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CDF7C:
    ctx->pc = 0x800CDF7Cu;
    ctx->downcount -= 1;
    // 800CDF7C: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800CDF80:
    ctx->pc = 0x800CDF80u;
    ctx->downcount -= 2;
    // 800CDF80: or   r4, r0, r0
    {
        ctx->gpr[4] = ctx->gpr[0] | ctx->gpr[0];
    }

label_800CDF84:
    ctx->pc = 0x800CDF84u;
    // 800CDF84: b       0x800CE228
    {
            goto label_800CE228;
    }

label_800CDF88:
    ctx->pc = 0x800CDF88u;
    ctx->downcount -= 6;
    // 800CDF88: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CDF8C:
    ctx->pc = 0x800CDF8Cu;
    // 800CDF8C: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CDF90:
    ctx->pc = 0x800CDF90u;
    // 800CDF90: addis   r3, r3, 10
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800CDF94:
    ctx->pc = 0x800CDF94u;
    // 800CDF94: lha     r0, -8646(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-8646);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_800CDF98:
    ctx->pc = 0x800CDF98u;
    // 800CDF98: cmpwi   r0, 0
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

label_800CDF9C:
    ctx->pc = 0x800CDF9Cu;
    // 800CDF9C: bc    12, 0, 0x800CE228
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CE228;
        }
    }

label_800CDFA0:
    ctx->pc = 0x800CDFA0u;
    ctx->downcount -= 3;
    // 800CDFA0: lbz     r0, -10498(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-10498);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CDFA4:
    ctx->pc = 0x800CDFA4u;
    // 800CDFA4: cmplwi  r0, 0x0001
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

label_800CDFA8:
    ctx->pc = 0x800CDFA8u;
    // 800CDFA8: bc    4, 2, 0x800CE0EC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CE0EC;
        }
    }

label_800CDFAC:
    ctx->pc = 0x800CDFACu;
    ctx->downcount -= 5;
    // 800CDFAC: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CDFB0:
    ctx->pc = 0x800CDFB0u;
    // 800CDFB0: addi    r31, r3, 12460
    ctx->gpr[31] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CDFB4:
    ctx->pc = 0x800CDFB4u;
    // 800CDFB4: lbz     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CDFB8:
    ctx->pc = 0x800CDFB8u;
    // 800CDFB8: cmpwi   r0, 14
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(14);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800CDFBC:
    ctx->pc = 0x800CDFBCu;
    // 800CDFBC: bc    4, 2, 0x800CDFC8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CDFC8;
        }
    }

label_800CDFC0:
    ctx->pc = 0x800CDFC0u;
    ctx->downcount -= 2;
    // 800CDFC0: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CDFC4:
    ctx->pc = 0x800CDFC4u;
    // 800CDFC4: b       0x800CE0E4
    {
            goto label_800CE0E4;
    }

label_800CDFC8:
    ctx->pc = 0x800CDFC8u;
    ctx->downcount -= 3;
    // 800CDFC8: lbz     r0, 26(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(26);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CDFCC:
    ctx->pc = 0x800CDFCCu;
    // 800CDFCC: cmplwi  r0, 0x0003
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

label_800CDFD0:
    ctx->pc = 0x800CDFD0u;
    // 800CDFD0: bc    4, 1, 0x800CDFDC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CDFDC;
        }
    }

label_800CDFD4:
    ctx->pc = 0x800CDFD4u;
    ctx->downcount -= 2;
    // 800CDFD4: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CDFD8:
    ctx->pc = 0x800CDFD8u;
    // 800CDFD8: b       0x800CE0E4
    {
            goto label_800CE0E4;
    }

label_800CDFDC:
    ctx->pc = 0x800CDFDCu;
    ctx->downcount -= 8;
    // 800CDFDC: lis     r3, -32729
    ctx->gpr[3] = ((u32)(s32)(-32729) << 16);

label_800CDFE0:
    ctx->pc = 0x800CDFE0u;
    // 800CDFE0: lwz     r5, -22304(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22304);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800CDFE4:
    ctx->pc = 0x800CDFE4u;
    // 800CDFE4: addi    r0, r3, 28160
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(28160);

label_800CDFE8:
    ctx->pc = 0x800CDFE8u;
    // 800CDFE8: addi    r4, r1, 40
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(40);

label_800CDFEC:
    ctx->pc = 0x800CDFECu;
    // 800CDFEC: add   r3, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800CDFF0:
    ctx->pc = 0x800CDFF0u;
    // 800CDFF0: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CDFF4:
    ctx->pc = 0x800CDFF4u;
    // 800CDFF4: addi    r3, r3, 140
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(140);

label_800CDFF8:
    ctx->pc = 0x800CDFF8u;
    // 800CDFF8: bl      0x80007E28
    {
            ctx->lr = 0x800CDFFCu;
            ctx->pc = 0x80007E28u;
            return;
    }

label_800CDFFC:
    ctx->pc = 0x800CDFFCu;
    ctx->downcount -= 17;
    // 800CDFFC: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CE000:
    ctx->pc = 0x800CE000u;
    // 800CE000: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CE004:
    ctx->pc = 0x800CE004u;
    // 800CE004: addi    r30, r4, 12460
    ctx->gpr[30] = ctx->gpr[4] + (u32)(s32)(12460);

label_800CE008:
    ctx->pc = 0x800CE008u;
    // 800CE008: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_800CE00C:
    ctx->pc = 0x800CE00Cu;
    // 800CE00C: lbz     r5, 2(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(2);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_800CE010:
    ctx->pc = 0x800CE010u;
    // 800CE010: rlwimi r5, r6, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[6], 7u);
        ctx->gpr[5] = (ctx->gpr[5] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CE014:
    ctx->pc = 0x800CE014u;
    // 800CE014: li      r0, 5
    ctx->gpr[0] = (u32)(s32)(5);

label_800CE018:
    ctx->pc = 0x800CE018u;
    // 800CE018: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CE01C:
    ctx->pc = 0x800CE01Cu;
    // 800CE01C: stb     r6, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CE020:
    ctx->pc = 0x800CE020u;
    // 800CE020: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800CE024:
    ctx->pc = 0x800CE024u;
    // 800CE024: stb     r6, 1(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CE028:
    ctx->pc = 0x800CE028u;
    // 800CE028: stb     r5, 2(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CE02C:
    ctx->pc = 0x800CE02Cu;
    // 800CE02C: stb     r0, 28(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CE030:
    ctx->pc = 0x800CE030u;
    // 800CE030: stb     r6, 29(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CE034:
    ctx->pc = 0x800CE034u;
    // 800CE034: lwz     r3, -11856(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11856);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CE038:
    ctx->pc = 0x800CE038u;
    // 800CE038: lwz     r4, -11852(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11852);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800CE03C:
    ctx->pc = 0x800CE03Cu;
    // 800CE03C: bl      0x80163138
    {
            ctx->lr = 0x800CE040u;
            ctx->pc = 0x80163138u;
            return;
    }

label_800CE040:
    ctx->pc = 0x800CE040u;
    ctx->downcount -= 12;
    // 800CE040: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CE044:
    ctx->pc = 0x800CE044u;
    // 800CE044: li      r4, -1
    ctx->gpr[4] = (u32)(s32)(-1);

label_800CE048:
    ctx->pc = 0x800CE048u;
    // 800CE048: addi    r5, r3, 12460
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CE04C:
    ctx->pc = 0x800CE04Cu;
    // 800CE04C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CE050:
    ctx->pc = 0x800CE050u;
    // 800CE050: addi    r29, r5, 36
    ctx->gpr[29] = ctx->gpr[5] + (u32)(s32)(36);

label_800CE054:
    ctx->pc = 0x800CE054u;
    // 800CE054: stfs     f1, 32(r5)
    if (!ppc_fp_available_inline(ctx, 0x800CE054u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(32);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_800CE058:
    ctx->pc = 0x800CE058u;
    // 800CE058: addi    r3, r5, 4
    ctx->gpr[3] = ctx->gpr[5] + (u32)(s32)(4);

label_800CE05C:
    ctx->pc = 0x800CE05Cu;
    // 800CE05C: stw     r4, 36(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800CE060:
    ctx->pc = 0x800CE060u;
    // 800CE060: stw     r0, 40(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CE064:
    ctx->pc = 0x800CE064u;
    // 800CE064: stw     r0, 44(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CE068:
    ctx->pc = 0x800CE068u;
    // 800CE068: stb     r4, 48(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(48);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CE06C:
    ctx->pc = 0x800CE06Cu;
    // 800CE06C: bl      0x800CEF60
    {
            ctx->lr = 0x800CE070u;
            ctx->pc = 0x800CEF60u;
            return;
    }

label_800CE070:
    ctx->pc = 0x800CE070u;
    ctx->downcount -= 5;
    // 800CE070: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CE074:
    ctx->pc = 0x800CE074u;
    // 800CE074: addi    r3, r1, 40
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(40);

label_800CE078:
    ctx->pc = 0x800CE078u;
    // 800CE078: addi    r4, r4, 12448
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(12448);

label_800CE07C:
    ctx->pc = 0x800CE07Cu;
    // 800CE07C: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CE080:
    ctx->pc = 0x800CE080u;
    // 800CE080: bl      0x8010C7F8
    {
            ctx->lr = 0x800CE084u;
            ctx->pc = 0x8010C7F8u;
            return;
    }

label_800CE084:
    ctx->pc = 0x800CE084u;
    ctx->downcount -= 13;
    // 800CE084: lbz     r4, 2(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(2);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_800CE088:
    ctx->pc = 0x800CE088u;
    // 800CE088: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800CE08C:
    ctx->pc = 0x800CE08Cu;
    // 800CE08C: rlwimi r4, r0, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[0], 7u);
        ctx->gpr[4] = (ctx->gpr[4] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CE090:
    ctx->pc = 0x800CE090u;
    // 800CE090: li      r5, 14
    ctx->gpr[5] = (u32)(s32)(14);

label_800CE094:
    ctx->pc = 0x800CE094u;
    // 800CE094: li      r0, 3
    ctx->gpr[0] = (u32)(s32)(3);

label_800CE098:
    ctx->pc = 0x800CE098u;
    // 800CE098: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CE09C:
    ctx->pc = 0x800CE09Cu;
    // 800CE09C: stb     r4, 2(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CE0A0:
    ctx->pc = 0x800CE0A0u;
    // 800CE0A0: or   r4, r29, r29
    {
        ctx->gpr[4] = ctx->gpr[29] | ctx->gpr[29];
    }

label_800CE0A4:
    ctx->pc = 0x800CE0A4u;
    // 800CE0A4: addi    r29, r3, 12460
    ctx->gpr[29] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CE0A8:
    ctx->pc = 0x800CE0A8u;
    // 800CE0A8: addi    r3, r1, 12
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(12);

label_800CE0AC:
    ctx->pc = 0x800CE0ACu;
    // 800CE0AC: stb     r5, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CE0B0:
    ctx->pc = 0x800CE0B0u;
    // 800CE0B0: stb     r0, 26(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(26);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CE0B4:
    ctx->pc = 0x800CE0B4u;
    // 800CE0B4: bl      0x800A336C
    {
            ctx->lr = 0x800CE0B8u;
            ctx->pc = 0x800A336Cu;
            return;
    }

label_800CE0B8:
    ctx->pc = 0x800CE0B8u;
    ctx->downcount -= 3;
    // 800CE0B8: lbz     r0, 29(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CE0BC:
    ctx->pc = 0x800CE0BCu;
    // 800CE0BC: cmplwi  r0, 0x0000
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

label_800CE0C0:
    ctx->pc = 0x800CE0C0u;
    // 800CE0C0: bc    12, 2, 0x800CE0D0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CE0D0;
        }
    }

label_800CE0C4:
    ctx->pc = 0x800CE0C4u;
    ctx->downcount -= 3;
    // 800CE0C4: lbz     r0, 29(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CE0C8:
    ctx->pc = 0x800CE0C8u;
    // 800CE0C8: cmplwi  r0, 0x00FF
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

label_800CE0CC:
    ctx->pc = 0x800CE0CCu;
    // 800CE0CC: bc    4, 2, 0x800CE0E0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CE0E0;
        }
    }

label_800CE0D0:
    ctx->pc = 0x800CE0D0u;
    ctx->downcount -= 4;
    // 800CE0D0: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800CE0D4:
    ctx->pc = 0x800CE0D4u;
    // 800CE0D4: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CE0D8:
    ctx->pc = 0x800CE0D8u;
    // 800CE0D8: stb     r3, 28(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800CE0DC:
    ctx->pc = 0x800CE0DCu;
    // 800CE0DC: stb     r0, 29(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CE0E0:
    ctx->pc = 0x800CE0E0u;
    ctx->downcount -= 1;
    // 800CE0E0: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800CE0E4:
    ctx->pc = 0x800CE0E4u;
    ctx->downcount -= 2;
    // 800CE0E4: or   r4, r0, r0
    {
        ctx->gpr[4] = ctx->gpr[0] | ctx->gpr[0];
    }

label_800CE0E8:
    ctx->pc = 0x800CE0E8u;
    // 800CE0E8: b       0x800CE228
    {
            goto label_800CE228;
    }

label_800CE0EC:
    ctx->pc = 0x800CE0ECu;
    ctx->downcount -= 5;
    // 800CE0EC: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CE0F0:
    ctx->pc = 0x800CE0F0u;
    // 800CE0F0: addi    r30, r3, 12460
    ctx->gpr[30] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CE0F4:
    ctx->pc = 0x800CE0F4u;
    // 800CE0F4: lbz     r0, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CE0F8:
    ctx->pc = 0x800CE0F8u;
    // 800CE0F8: cmpwi   r0, 13
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(13);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800CE0FC:
    ctx->pc = 0x800CE0FCu;
    // 800CE0FC: bc    4, 2, 0x800CE108
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CE108;
        }
    }

label_800CE100:
    ctx->pc = 0x800CE100u;
    ctx->downcount -= 2;
    // 800CE100: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CE104:
    ctx->pc = 0x800CE104u;
    // 800CE104: b       0x800CE224
    {
            goto label_800CE224;
    }

label_800CE108:
    ctx->pc = 0x800CE108u;
    ctx->downcount -= 3;
    // 800CE108: lbz     r0, 26(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(26);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CE10C:
    ctx->pc = 0x800CE10Cu;
    // 800CE10C: cmplwi  r0, 0x0003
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

label_800CE110:
    ctx->pc = 0x800CE110u;
    // 800CE110: bc    4, 1, 0x800CE11C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CE11C;
        }
    }

label_800CE114:
    ctx->pc = 0x800CE114u;
    ctx->downcount -= 2;
    // 800CE114: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CE118:
    ctx->pc = 0x800CE118u;
    // 800CE118: b       0x800CE224
    {
            goto label_800CE224;
    }

label_800CE11C:
    ctx->pc = 0x800CE11Cu;
    ctx->downcount -= 8;
    // 800CE11C: lis     r3, -32729
    ctx->gpr[3] = ((u32)(s32)(-32729) << 16);

label_800CE120:
    ctx->pc = 0x800CE120u;
    // 800CE120: lwz     r5, -22304(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22304);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800CE124:
    ctx->pc = 0x800CE124u;
    // 800CE124: addi    r0, r3, 28160
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(28160);

label_800CE128:
    ctx->pc = 0x800CE128u;
    // 800CE128: addi    r4, r1, 28
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(28);

label_800CE12C:
    ctx->pc = 0x800CE12Cu;
    // 800CE12C: add   r3, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800CE130:
    ctx->pc = 0x800CE130u;
    // 800CE130: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CE134:
    ctx->pc = 0x800CE134u;
    // 800CE134: addi    r3, r3, 130
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(130);

label_800CE138:
    ctx->pc = 0x800CE138u;
    // 800CE138: bl      0x80007E28
    {
            ctx->lr = 0x800CE13Cu;
            ctx->pc = 0x80007E28u;
            return;
    }

label_800CE13C:
    ctx->pc = 0x800CE13Cu;
    ctx->downcount -= 17;
    // 800CE13C: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CE140:
    ctx->pc = 0x800CE140u;
    // 800CE140: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CE144:
    ctx->pc = 0x800CE144u;
    // 800CE144: addi    r31, r4, 12460
    ctx->gpr[31] = ctx->gpr[4] + (u32)(s32)(12460);

label_800CE148:
    ctx->pc = 0x800CE148u;
    // 800CE148: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_800CE14C:
    ctx->pc = 0x800CE14Cu;
    // 800CE14C: lbz     r5, 2(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(2);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_800CE150:
    ctx->pc = 0x800CE150u;
    // 800CE150: rlwimi r5, r6, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[6], 7u);
        ctx->gpr[5] = (ctx->gpr[5] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CE154:
    ctx->pc = 0x800CE154u;
    // 800CE154: li      r0, 5
    ctx->gpr[0] = (u32)(s32)(5);

label_800CE158:
    ctx->pc = 0x800CE158u;
    // 800CE158: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CE15C:
    ctx->pc = 0x800CE15Cu;
    // 800CE15C: stb     r6, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CE160:
    ctx->pc = 0x800CE160u;
    // 800CE160: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800CE164:
    ctx->pc = 0x800CE164u;
    // 800CE164: stb     r6, 1(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CE168:
    ctx->pc = 0x800CE168u;
    // 800CE168: stb     r5, 2(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CE16C:
    ctx->pc = 0x800CE16Cu;
    // 800CE16C: stb     r0, 28(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CE170:
    ctx->pc = 0x800CE170u;
    // 800CE170: stb     r6, 29(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CE174:
    ctx->pc = 0x800CE174u;
    // 800CE174: lwz     r3, -11856(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11856);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CE178:
    ctx->pc = 0x800CE178u;
    // 800CE178: lwz     r4, -11852(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11852);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800CE17C:
    ctx->pc = 0x800CE17Cu;
    // 800CE17C: bl      0x80163138
    {
            ctx->lr = 0x800CE180u;
            ctx->pc = 0x80163138u;
            return;
    }

label_800CE180:
    ctx->pc = 0x800CE180u;
    ctx->downcount -= 12;
    // 800CE180: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CE184:
    ctx->pc = 0x800CE184u;
    // 800CE184: li      r4, -1
    ctx->gpr[4] = (u32)(s32)(-1);

label_800CE188:
    ctx->pc = 0x800CE188u;
    // 800CE188: addi    r5, r3, 12460
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CE18C:
    ctx->pc = 0x800CE18Cu;
    // 800CE18C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CE190:
    ctx->pc = 0x800CE190u;
    // 800CE190: addi    r29, r5, 36
    ctx->gpr[29] = ctx->gpr[5] + (u32)(s32)(36);

label_800CE194:
    ctx->pc = 0x800CE194u;
    // 800CE194: stfs     f1, 32(r5)
    if (!ppc_fp_available_inline(ctx, 0x800CE194u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(32);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_800CE198:
    ctx->pc = 0x800CE198u;
    // 800CE198: addi    r3, r5, 4
    ctx->gpr[3] = ctx->gpr[5] + (u32)(s32)(4);

label_800CE19C:
    ctx->pc = 0x800CE19Cu;
    // 800CE19C: stw     r4, 36(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800CE1A0:
    ctx->pc = 0x800CE1A0u;
    // 800CE1A0: stw     r0, 40(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CE1A4:
    ctx->pc = 0x800CE1A4u;
    // 800CE1A4: stw     r0, 44(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CE1A8:
    ctx->pc = 0x800CE1A8u;
    // 800CE1A8: stb     r4, 48(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(48);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CE1AC:
    ctx->pc = 0x800CE1ACu;
    // 800CE1AC: bl      0x800CEF60
    {
            ctx->lr = 0x800CE1B0u;
            ctx->pc = 0x800CEF60u;
            return;
    }

label_800CE1B0:
    ctx->pc = 0x800CE1B0u;
    ctx->downcount -= 5;
    // 800CE1B0: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CE1B4:
    ctx->pc = 0x800CE1B4u;
    // 800CE1B4: addi    r3, r1, 28
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(28);

label_800CE1B8:
    ctx->pc = 0x800CE1B8u;
    // 800CE1B8: addi    r4, r4, 12448
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(12448);

label_800CE1BC:
    ctx->pc = 0x800CE1BCu;
    // 800CE1BC: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CE1C0:
    ctx->pc = 0x800CE1C0u;
    // 800CE1C0: bl      0x8010C7F8
    {
            ctx->lr = 0x800CE1C4u;
            ctx->pc = 0x8010C7F8u;
            return;
    }

label_800CE1C4:
    ctx->pc = 0x800CE1C4u;
    ctx->downcount -= 13;
    // 800CE1C4: lbz     r4, 2(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(2);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_800CE1C8:
    ctx->pc = 0x800CE1C8u;
    // 800CE1C8: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800CE1CC:
    ctx->pc = 0x800CE1CCu;
    // 800CE1CC: rlwimi r4, r0, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[0], 7u);
        ctx->gpr[4] = (ctx->gpr[4] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CE1D0:
    ctx->pc = 0x800CE1D0u;
    // 800CE1D0: li      r5, 13
    ctx->gpr[5] = (u32)(s32)(13);

label_800CE1D4:
    ctx->pc = 0x800CE1D4u;
    // 800CE1D4: li      r0, 3
    ctx->gpr[0] = (u32)(s32)(3);

label_800CE1D8:
    ctx->pc = 0x800CE1D8u;
    // 800CE1D8: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CE1DC:
    ctx->pc = 0x800CE1DCu;
    // 800CE1DC: stb     r4, 2(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CE1E0:
    ctx->pc = 0x800CE1E0u;
    // 800CE1E0: or   r4, r29, r29
    {
        ctx->gpr[4] = ctx->gpr[29] | ctx->gpr[29];
    }

label_800CE1E4:
    ctx->pc = 0x800CE1E4u;
    // 800CE1E4: addi    r29, r3, 12460
    ctx->gpr[29] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CE1E8:
    ctx->pc = 0x800CE1E8u;
    // 800CE1E8: addi    r3, r1, 8
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(8);

label_800CE1EC:
    ctx->pc = 0x800CE1ECu;
    // 800CE1EC: stb     r5, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CE1F0:
    ctx->pc = 0x800CE1F0u;
    // 800CE1F0: stb     r0, 26(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(26);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CE1F4:
    ctx->pc = 0x800CE1F4u;
    // 800CE1F4: bl      0x800A336C
    {
            ctx->lr = 0x800CE1F8u;
            ctx->pc = 0x800A336Cu;
            return;
    }

label_800CE1F8:
    ctx->pc = 0x800CE1F8u;
    ctx->downcount -= 3;
    // 800CE1F8: lbz     r0, 29(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CE1FC:
    ctx->pc = 0x800CE1FCu;
    // 800CE1FC: cmplwi  r0, 0x0000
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

label_800CE200:
    ctx->pc = 0x800CE200u;
    // 800CE200: bc    12, 2, 0x800CE210
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CE210;
        }
    }

label_800CE204:
    ctx->pc = 0x800CE204u;
    ctx->downcount -= 3;
    // 800CE204: lbz     r0, 29(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CE208:
    ctx->pc = 0x800CE208u;
    // 800CE208: cmplwi  r0, 0x00FF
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

label_800CE20C:
    ctx->pc = 0x800CE20Cu;
    // 800CE20C: bc    4, 2, 0x800CE220
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CE220;
        }
    }

label_800CE210:
    ctx->pc = 0x800CE210u;
    ctx->downcount -= 4;
    // 800CE210: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800CE214:
    ctx->pc = 0x800CE214u;
    // 800CE214: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CE218:
    ctx->pc = 0x800CE218u;
    // 800CE218: stb     r3, 28(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800CE21C:
    ctx->pc = 0x800CE21Cu;
    // 800CE21C: stb     r0, 29(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CE220:
    ctx->pc = 0x800CE220u;
    ctx->downcount -= 1;
    // 800CE220: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800CE224:
    ctx->pc = 0x800CE224u;
    ctx->downcount -= 1;
    // 800CE224: or   r4, r0, r0
    {
        ctx->gpr[4] = ctx->gpr[0] | ctx->gpr[0];
    }

label_800CE228:
    ctx->pc = 0x800CE228u;
    ctx->downcount -= 9;
    // 800CE228: lwz     r0, 116(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(116);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800CE22C:
    ctx->pc = 0x800CE22Cu;
    // 800CE22C: or   r3, r4, r4
    {
        ctx->gpr[3] = ctx->gpr[4] | ctx->gpr[4];
    }

label_800CE230:
    ctx->pc = 0x800CE230u;
    // 800CE230: lwz     r31, 108(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(108);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_800CE234:
    ctx->pc = 0x800CE234u;
    // 800CE234: lwz     r30, 104(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_800CE238:
    ctx->pc = 0x800CE238u;
    // 800CE238: lwz     r29, 100(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(100);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_800CE23C:
    ctx->pc = 0x800CE23Cu;
    // 800CE23C: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_800CE240:
    ctx->pc = 0x800CE240u;
    // 800CE240: addi    r1, r1, 112
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(112);

label_800CE244:
    ctx->pc = 0x800CE244u;
    // 800CE244: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_800CA860;
        }
    }

label_800CE248:
    ctx->pc = 0x800CE248u;
    ctx->downcount -= 9;
    // 800CE248: stwu     r1, -64(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-64);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_800CE24C:
    ctx->pc = 0x800CE24Cu;
    // 800CE24C: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_800CE250:
    ctx->pc = 0x800CE250u;
    // 800CE250: cmpwi   r3, 6
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(6);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800CE254:
    ctx->pc = 0x800CE254u;
    // 800CE254: stw     r0, 68(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(68);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CE258:
    ctx->pc = 0x800CE258u;
    // 800CE258: stw     r31, 60(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(60);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_800CE25C:
    ctx->pc = 0x800CE25Cu;
    // 800CE25C: stw     r30, 56(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(56);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_800CE260:
    ctx->pc = 0x800CE260u;
    // 800CE260: stw     r29, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_800CE264:
    ctx->pc = 0x800CE264u;
    // 800CE264: li      r29, 0
    ctx->gpr[29] = (u32)(s32)(0);

label_800CE268:
    ctx->pc = 0x800CE268u;
    // 800CE268: bc    12, 2, 0x800CE27C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CE27C;
        }
    }

label_800CE26C:
    ctx->pc = 0x800CE26Cu;
    ctx->downcount -= 1;
    // 800CE26C: bc    4, 0, 0x800CE550
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CE550;
        }
    }

label_800CE270:
    ctx->pc = 0x800CE270u;
    ctx->downcount -= 2;
    // 800CE270: cmpwi   r3, 5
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

label_800CE274:
    ctx->pc = 0x800CE274u;
    // 800CE274: bc    4, 0, 0x800CE3F8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CE3F8;
        }
    }

label_800CE278:
    ctx->pc = 0x800CE278u;
    ctx->downcount -= 1;
    // 800CE278: b       0x800CE550
    {
            goto label_800CE550;
    }

label_800CE27C:
    ctx->pc = 0x800CE27Cu;
    ctx->downcount -= 6;
    // 800CE27C: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CE280:
    ctx->pc = 0x800CE280u;
    // 800CE280: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CE284:
    ctx->pc = 0x800CE284u;
    // 800CE284: addis   r3, r3, 10
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800CE288:
    ctx->pc = 0x800CE288u;
    // 800CE288: lbz     r0, -9457(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-9457);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CE28C:
    ctx->pc = 0x800CE28Cu;
    // 800CE28C: rlwinm. r0, r0, 0, 24, 24
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00000080u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_800CE290:
    ctx->pc = 0x800CE290u;
    // 800CE290: bc    12, 2, 0x800CE550
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CE550;
        }
    }

label_800CE294:
    ctx->pc = 0x800CE294u;
    ctx->downcount -= 3;
    // 800CE294: lha     r0, -10510(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-10510);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_800CE298:
    ctx->pc = 0x800CE298u;
    // 800CE298: cmpwi   r0, 0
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

label_800CE29C:
    ctx->pc = 0x800CE29Cu;
    // 800CE29C: bc    4, 2, 0x800CE3E8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CE3E8;
        }
    }

label_800CE2A0:
    ctx->pc = 0x800CE2A0u;
    ctx->downcount -= 4;
    // 800CE2A0: lbz     r0, -9451(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-9451);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CE2A4:
    ctx->pc = 0x800CE2A4u;
    // 800CE2A4: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800CE2A8:
    ctx->pc = 0x800CE2A8u;
    // 800CE2A8: rlwinm. r0, r0, 0, 26, 26
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00000020u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_800CE2AC:
    ctx->pc = 0x800CE2ACu;
    // 800CE2AC: bc    4, 2, 0x800CE3E0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CE3E0;
        }
    }

label_800CE2B0:
    ctx->pc = 0x800CE2B0u;
    ctx->downcount -= 5;
    // 800CE2B0: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CE2B4:
    ctx->pc = 0x800CE2B4u;
    // 800CE2B4: addi    r31, r3, 12460
    ctx->gpr[31] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CE2B8:
    ctx->pc = 0x800CE2B8u;
    // 800CE2B8: lbz     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CE2BC:
    ctx->pc = 0x800CE2BCu;
    // 800CE2BC: cmpwi   r0, 29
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

label_800CE2C0:
    ctx->pc = 0x800CE2C0u;
    // 800CE2C0: bc    4, 2, 0x800CE2C8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CE2C8;
        }
    }

label_800CE2C4:
    ctx->pc = 0x800CE2C4u;
    ctx->downcount -= 1;
    // 800CE2C4: b       0x800CE3E0
    {
            goto label_800CE3E0;
    }

label_800CE2C8:
    ctx->pc = 0x800CE2C8u;
    ctx->downcount -= 3;
    // 800CE2C8: lbz     r0, 26(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(26);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CE2CC:
    ctx->pc = 0x800CE2CCu;
    // 800CE2CC: cmplwi  r0, 0x0003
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

label_800CE2D0:
    ctx->pc = 0x800CE2D0u;
    // 800CE2D0: bc    4, 1, 0x800CE2D8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CE2D8;
        }
    }

label_800CE2D4:
    ctx->pc = 0x800CE2D4u;
    ctx->downcount -= 1;
    // 800CE2D4: b       0x800CE3E0
    {
            goto label_800CE3E0;
    }

label_800CE2D8:
    ctx->pc = 0x800CE2D8u;
    ctx->downcount -= 8;
    // 800CE2D8: lis     r3, -32729
    ctx->gpr[3] = ((u32)(s32)(-32729) << 16);

label_800CE2DC:
    ctx->pc = 0x800CE2DCu;
    // 800CE2DC: lwz     r5, -22304(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22304);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800CE2E0:
    ctx->pc = 0x800CE2E0u;
    // 800CE2E0: addi    r0, r3, 28160
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(28160);

label_800CE2E4:
    ctx->pc = 0x800CE2E4u;
    // 800CE2E4: addi    r4, r1, 28
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(28);

label_800CE2E8:
    ctx->pc = 0x800CE2E8u;
    // 800CE2E8: add   r3, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800CE2EC:
    ctx->pc = 0x800CE2ECu;
    // 800CE2EC: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CE2F0:
    ctx->pc = 0x800CE2F0u;
    // 800CE2F0: addi    r3, r3, 290
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(290);

label_800CE2F4:
    ctx->pc = 0x800CE2F4u;
    // 800CE2F4: bl      0x80007E28
    {
            ctx->lr = 0x800CE2F8u;
            ctx->pc = 0x80007E28u;
            return;
    }

label_800CE2F8:
    ctx->pc = 0x800CE2F8u;
    ctx->downcount -= 17;
    // 800CE2F8: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CE2FC:
    ctx->pc = 0x800CE2FCu;
    // 800CE2FC: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CE300:
    ctx->pc = 0x800CE300u;
    // 800CE300: addi    r30, r4, 12460
    ctx->gpr[30] = ctx->gpr[4] + (u32)(s32)(12460);

label_800CE304:
    ctx->pc = 0x800CE304u;
    // 800CE304: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_800CE308:
    ctx->pc = 0x800CE308u;
    // 800CE308: lbz     r5, 2(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(2);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_800CE30C:
    ctx->pc = 0x800CE30Cu;
    // 800CE30C: rlwimi r5, r6, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[6], 7u);
        ctx->gpr[5] = (ctx->gpr[5] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CE310:
    ctx->pc = 0x800CE310u;
    // 800CE310: li      r0, 5
    ctx->gpr[0] = (u32)(s32)(5);

label_800CE314:
    ctx->pc = 0x800CE314u;
    // 800CE314: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CE318:
    ctx->pc = 0x800CE318u;
    // 800CE318: stb     r6, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CE31C:
    ctx->pc = 0x800CE31Cu;
    // 800CE31C: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800CE320:
    ctx->pc = 0x800CE320u;
    // 800CE320: stb     r6, 1(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CE324:
    ctx->pc = 0x800CE324u;
    // 800CE324: stb     r5, 2(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CE328:
    ctx->pc = 0x800CE328u;
    // 800CE328: stb     r0, 28(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CE32C:
    ctx->pc = 0x800CE32Cu;
    // 800CE32C: stb     r6, 29(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CE330:
    ctx->pc = 0x800CE330u;
    // 800CE330: lwz     r3, -11856(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11856);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CE334:
    ctx->pc = 0x800CE334u;
    // 800CE334: lwz     r4, -11852(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11852);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800CE338:
    ctx->pc = 0x800CE338u;
    // 800CE338: bl      0x80163138
    {
            ctx->lr = 0x800CE33Cu;
            ctx->pc = 0x80163138u;
            return;
    }

label_800CE33C:
    ctx->pc = 0x800CE33Cu;
    ctx->downcount -= 12;
    // 800CE33C: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CE340:
    ctx->pc = 0x800CE340u;
    // 800CE340: li      r4, -1
    ctx->gpr[4] = (u32)(s32)(-1);

label_800CE344:
    ctx->pc = 0x800CE344u;
    // 800CE344: addi    r5, r3, 12460
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CE348:
    ctx->pc = 0x800CE348u;
    // 800CE348: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CE34C:
    ctx->pc = 0x800CE34Cu;
    // 800CE34C: addi    r29, r5, 36
    ctx->gpr[29] = ctx->gpr[5] + (u32)(s32)(36);

label_800CE350:
    ctx->pc = 0x800CE350u;
    // 800CE350: stfs     f1, 32(r5)
    if (!ppc_fp_available_inline(ctx, 0x800CE350u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(32);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_800CE354:
    ctx->pc = 0x800CE354u;
    // 800CE354: addi    r3, r5, 4
    ctx->gpr[3] = ctx->gpr[5] + (u32)(s32)(4);

label_800CE358:
    ctx->pc = 0x800CE358u;
    // 800CE358: stw     r4, 36(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800CE35C:
    ctx->pc = 0x800CE35Cu;
    // 800CE35C: stw     r0, 40(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CE360:
    ctx->pc = 0x800CE360u;
    // 800CE360: stw     r0, 44(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CE364:
    ctx->pc = 0x800CE364u;
    // 800CE364: stb     r4, 48(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(48);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CE368:
    ctx->pc = 0x800CE368u;
    // 800CE368: bl      0x800CEF60
    {
            ctx->lr = 0x800CE36Cu;
            ctx->pc = 0x800CEF60u;
            return;
    }

label_800CE36C:
    ctx->pc = 0x800CE36Cu;
    ctx->downcount -= 5;
    // 800CE36C: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CE370:
    ctx->pc = 0x800CE370u;
    // 800CE370: addi    r3, r1, 28
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(28);

label_800CE374:
    ctx->pc = 0x800CE374u;
    // 800CE374: addi    r4, r4, 12448
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(12448);

label_800CE378:
    ctx->pc = 0x800CE378u;
    // 800CE378: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CE37C:
    ctx->pc = 0x800CE37Cu;
    // 800CE37C: bl      0x8010C7F8
    {
            ctx->lr = 0x800CE380u;
            ctx->pc = 0x8010C7F8u;
            return;
    }

label_800CE380:
    ctx->pc = 0x800CE380u;
    ctx->downcount -= 13;
    // 800CE380: lbz     r4, 2(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(2);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_800CE384:
    ctx->pc = 0x800CE384u;
    // 800CE384: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800CE388:
    ctx->pc = 0x800CE388u;
    // 800CE388: rlwimi r4, r0, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[0], 7u);
        ctx->gpr[4] = (ctx->gpr[4] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CE38C:
    ctx->pc = 0x800CE38Cu;
    // 800CE38C: li      r5, 29
    ctx->gpr[5] = (u32)(s32)(29);

label_800CE390:
    ctx->pc = 0x800CE390u;
    // 800CE390: li      r0, 3
    ctx->gpr[0] = (u32)(s32)(3);

label_800CE394:
    ctx->pc = 0x800CE394u;
    // 800CE394: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CE398:
    ctx->pc = 0x800CE398u;
    // 800CE398: stb     r4, 2(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CE39C:
    ctx->pc = 0x800CE39Cu;
    // 800CE39C: or   r4, r29, r29
    {
        ctx->gpr[4] = ctx->gpr[29] | ctx->gpr[29];
    }

label_800CE3A0:
    ctx->pc = 0x800CE3A0u;
    // 800CE3A0: addi    r29, r3, 12460
    ctx->gpr[29] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CE3A4:
    ctx->pc = 0x800CE3A4u;
    // 800CE3A4: addi    r3, r1, 12
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(12);

label_800CE3A8:
    ctx->pc = 0x800CE3A8u;
    // 800CE3A8: stb     r5, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CE3AC:
    ctx->pc = 0x800CE3ACu;
    // 800CE3AC: stb     r0, 26(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(26);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CE3B0:
    ctx->pc = 0x800CE3B0u;
    // 800CE3B0: bl      0x800A336C
    {
            ctx->lr = 0x800CE3B4u;
            ctx->pc = 0x800A336Cu;
            return;
    }

label_800CE3B4:
    ctx->pc = 0x800CE3B4u;
    ctx->downcount -= 3;
    // 800CE3B4: lbz     r0, 29(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CE3B8:
    ctx->pc = 0x800CE3B8u;
    // 800CE3B8: cmplwi  r0, 0x0000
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

label_800CE3BC:
    ctx->pc = 0x800CE3BCu;
    // 800CE3BC: bc    12, 2, 0x800CE3CC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CE3CC;
        }
    }

label_800CE3C0:
    ctx->pc = 0x800CE3C0u;
    ctx->downcount -= 3;
    // 800CE3C0: lbz     r0, 29(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CE3C4:
    ctx->pc = 0x800CE3C4u;
    // 800CE3C4: cmplwi  r0, 0x00FF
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

label_800CE3C8:
    ctx->pc = 0x800CE3C8u;
    // 800CE3C8: bc    4, 2, 0x800CE3DC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CE3DC;
        }
    }

label_800CE3CC:
    ctx->pc = 0x800CE3CCu;
    ctx->downcount -= 4;
    // 800CE3CC: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800CE3D0:
    ctx->pc = 0x800CE3D0u;
    // 800CE3D0: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CE3D4:
    ctx->pc = 0x800CE3D4u;
    // 800CE3D4: stb     r3, 28(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800CE3D8:
    ctx->pc = 0x800CE3D8u;
    // 800CE3D8: stb     r0, 29(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CE3DC:
    ctx->pc = 0x800CE3DCu;
    ctx->downcount -= 1;
    // 800CE3DC: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_800CE3E0:
    ctx->pc = 0x800CE3E0u;
    ctx->downcount -= 2;
    // 800CE3E0: or   r29, r4, r4
    {
        ctx->gpr[29] = ctx->gpr[4] | ctx->gpr[4];
    }

label_800CE3E4:
    ctx->pc = 0x800CE3E4u;
    // 800CE3E4: b       0x800CE550
    {
            goto label_800CE550;
    }

label_800CE3E8:
    ctx->pc = 0x800CE3E8u;
    ctx->downcount -= 4;
    // 800CE3E8: lbz     r0, -9451(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-9451);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CE3EC:
    ctx->pc = 0x800CE3ECu;
    // 800CE3EC: ori     r0, r0, 0x0020
    ctx->gpr[0] = ctx->gpr[0] | 0x0020u;

label_800CE3F0:
    ctx->pc = 0x800CE3F0u;
    // 800CE3F0: stb     r0, -9451(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-9451);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CE3F4:
    ctx->pc = 0x800CE3F4u;
    // 800CE3F4: b       0x800CE550
    {
            goto label_800CE550;
    }

label_800CE3F8:
    ctx->pc = 0x800CE3F8u;
    ctx->downcount -= 5;
    // 800CE3F8: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CE3FC:
    ctx->pc = 0x800CE3FCu;
    // 800CE3FC: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CE400:
    ctx->pc = 0x800CE400u;
    // 800CE400: addis   r3, r3, 4
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(4) << 16);

label_800CE404:
    ctx->pc = 0x800CE404u;
    // 800CE404: addi    r3, r3, -11864
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-11864);

label_800CE408:
    ctx->pc = 0x800CE408u;
    // 800CE408: bl      0x800AE490
    {
            ctx->lr = 0x800CE40Cu;
            ctx->pc = 0x800AE490u;
            return;
    }

label_800CE40C:
    ctx->pc = 0x800CE40Cu;
    ctx->downcount -= 2;
    // 800CE40C: cmpwi   r3, 0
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

label_800CE410:
    ctx->pc = 0x800CE410u;
    // 800CE410: bc    12, 2, 0x800CE550
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CE550;
        }
    }

label_800CE414:
    ctx->pc = 0x800CE414u;
    ctx->downcount -= 5;
    // 800CE414: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CE418:
    ctx->pc = 0x800CE418u;
    // 800CE418: addi    r30, r3, 12460
    ctx->gpr[30] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CE41C:
    ctx->pc = 0x800CE41Cu;
    // 800CE41C: lbz     r0, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CE420:
    ctx->pc = 0x800CE420u;
    // 800CE420: cmpwi   r0, 30
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(30);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800CE424:
    ctx->pc = 0x800CE424u;
    // 800CE424: bc    4, 2, 0x800CE430
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CE430;
        }
    }

label_800CE428:
    ctx->pc = 0x800CE428u;
    ctx->downcount -= 2;
    // 800CE428: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CE42C:
    ctx->pc = 0x800CE42Cu;
    // 800CE42C: b       0x800CE54C
    {
            goto label_800CE54C;
    }

label_800CE430:
    ctx->pc = 0x800CE430u;
    ctx->downcount -= 3;
    // 800CE430: lbz     r0, 26(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(26);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CE434:
    ctx->pc = 0x800CE434u;
    // 800CE434: cmplwi  r0, 0x0003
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

label_800CE438:
    ctx->pc = 0x800CE438u;
    // 800CE438: bc    4, 1, 0x800CE444
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CE444;
        }
    }

label_800CE43C:
    ctx->pc = 0x800CE43Cu;
    ctx->downcount -= 2;
    // 800CE43C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CE440:
    ctx->pc = 0x800CE440u;
    // 800CE440: b       0x800CE54C
    {
            goto label_800CE54C;
    }

label_800CE444:
    ctx->pc = 0x800CE444u;
    ctx->downcount -= 8;
    // 800CE444: lis     r3, -32729
    ctx->gpr[3] = ((u32)(s32)(-32729) << 16);

label_800CE448:
    ctx->pc = 0x800CE448u;
    // 800CE448: lwz     r5, -22304(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22304);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_800CE44C:
    ctx->pc = 0x800CE44Cu;
    // 800CE44C: addi    r0, r3, 28160
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(28160);

label_800CE450:
    ctx->pc = 0x800CE450u;
    // 800CE450: addi    r4, r1, 16
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(16);

label_800CE454:
    ctx->pc = 0x800CE454u;
    // 800CE454: add   r3, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_800CE458:
    ctx->pc = 0x800CE458u;
    // 800CE458: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CE45C:
    ctx->pc = 0x800CE45Cu;
    // 800CE45C: addi    r3, r3, 300
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(300);

label_800CE460:
    ctx->pc = 0x800CE460u;
    // 800CE460: bl      0x80007E28
    {
            ctx->lr = 0x800CE464u;
            ctx->pc = 0x80007E28u;
            return;
    }

label_800CE464:
    ctx->pc = 0x800CE464u;
    ctx->downcount -= 17;
    // 800CE464: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CE468:
    ctx->pc = 0x800CE468u;
    // 800CE468: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CE46C:
    ctx->pc = 0x800CE46Cu;
    // 800CE46C: addi    r31, r4, 12460
    ctx->gpr[31] = ctx->gpr[4] + (u32)(s32)(12460);

label_800CE470:
    ctx->pc = 0x800CE470u;
    // 800CE470: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_800CE474:
    ctx->pc = 0x800CE474u;
    // 800CE474: lbz     r5, 2(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(2);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_800CE478:
    ctx->pc = 0x800CE478u;
    // 800CE478: rlwimi r5, r6, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[6], 7u);
        ctx->gpr[5] = (ctx->gpr[5] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CE47C:
    ctx->pc = 0x800CE47Cu;
    // 800CE47C: li      r0, 5
    ctx->gpr[0] = (u32)(s32)(5);

label_800CE480:
    ctx->pc = 0x800CE480u;
    // 800CE480: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CE484:
    ctx->pc = 0x800CE484u;
    // 800CE484: stb     r6, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CE488:
    ctx->pc = 0x800CE488u;
    // 800CE488: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800CE48C:
    ctx->pc = 0x800CE48Cu;
    // 800CE48C: stb     r6, 1(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(1);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CE490:
    ctx->pc = 0x800CE490u;
    // 800CE490: stb     r5, 2(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CE494:
    ctx->pc = 0x800CE494u;
    // 800CE494: stb     r0, 28(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CE498:
    ctx->pc = 0x800CE498u;
    // 800CE498: stb     r6, 29(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_800CE49C:
    ctx->pc = 0x800CE49Cu;
    // 800CE49C: lwz     r3, -11856(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11856);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CE4A0:
    ctx->pc = 0x800CE4A0u;
    // 800CE4A0: lwz     r4, -11852(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11852);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800CE4A4:
    ctx->pc = 0x800CE4A4u;
    // 800CE4A4: bl      0x80163138
    {
            ctx->lr = 0x800CE4A8u;
            ctx->pc = 0x80163138u;
            return;
    }

label_800CE4A8:
    ctx->pc = 0x800CE4A8u;
    ctx->downcount -= 12;
    // 800CE4A8: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CE4AC:
    ctx->pc = 0x800CE4ACu;
    // 800CE4AC: li      r4, -1
    ctx->gpr[4] = (u32)(s32)(-1);

label_800CE4B0:
    ctx->pc = 0x800CE4B0u;
    // 800CE4B0: addi    r5, r3, 12460
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CE4B4:
    ctx->pc = 0x800CE4B4u;
    // 800CE4B4: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CE4B8:
    ctx->pc = 0x800CE4B8u;
    // 800CE4B8: addi    r29, r5, 36
    ctx->gpr[29] = ctx->gpr[5] + (u32)(s32)(36);

label_800CE4BC:
    ctx->pc = 0x800CE4BCu;
    // 800CE4BC: stfs     f1, 32(r5)
    if (!ppc_fp_available_inline(ctx, 0x800CE4BCu)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(32);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_800CE4C0:
    ctx->pc = 0x800CE4C0u;
    // 800CE4C0: addi    r3, r5, 4
    ctx->gpr[3] = ctx->gpr[5] + (u32)(s32)(4);

label_800CE4C4:
    ctx->pc = 0x800CE4C4u;
    // 800CE4C4: stw     r4, 36(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_800CE4C8:
    ctx->pc = 0x800CE4C8u;
    // 800CE4C8: stw     r0, 40(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CE4CC:
    ctx->pc = 0x800CE4CCu;
    // 800CE4CC: stw     r0, 44(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CE4D0:
    ctx->pc = 0x800CE4D0u;
    // 800CE4D0: stb     r4, 48(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(48);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CE4D4:
    ctx->pc = 0x800CE4D4u;
    // 800CE4D4: bl      0x800CEF60
    {
            ctx->lr = 0x800CE4D8u;
            ctx->pc = 0x800CEF60u;
            return;
    }

label_800CE4D8:
    ctx->pc = 0x800CE4D8u;
    ctx->downcount -= 5;
    // 800CE4D8: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CE4DC:
    ctx->pc = 0x800CE4DCu;
    // 800CE4DC: addi    r3, r1, 16
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(16);

label_800CE4E0:
    ctx->pc = 0x800CE4E0u;
    // 800CE4E0: addi    r4, r4, 12448
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(12448);

label_800CE4E4:
    ctx->pc = 0x800CE4E4u;
    // 800CE4E4: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_800CE4E8:
    ctx->pc = 0x800CE4E8u;
    // 800CE4E8: bl      0x8010C7F8
    {
            ctx->lr = 0x800CE4ECu;
            ctx->pc = 0x8010C7F8u;
            return;
    }

label_800CE4EC:
    ctx->pc = 0x800CE4ECu;
    ctx->downcount -= 13;
    // 800CE4EC: lbz     r4, 2(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(2);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_800CE4F0:
    ctx->pc = 0x800CE4F0u;
    // 800CE4F0: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800CE4F4:
    ctx->pc = 0x800CE4F4u;
    // 800CE4F4: rlwimi r4, r0, 7, 24, 24
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[0], 7u);
        ctx->gpr[4] = (ctx->gpr[4] & ~0x00000080u) | (rot & 0x00000080u);
    }

label_800CE4F8:
    ctx->pc = 0x800CE4F8u;
    // 800CE4F8: li      r5, 30
    ctx->gpr[5] = (u32)(s32)(30);

label_800CE4FC:
    ctx->pc = 0x800CE4FCu;
    // 800CE4FC: li      r0, 3
    ctx->gpr[0] = (u32)(s32)(3);

label_800CE500:
    ctx->pc = 0x800CE500u;
    // 800CE500: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CE504:
    ctx->pc = 0x800CE504u;
    // 800CE504: stb     r4, 2(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(2);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_800CE508:
    ctx->pc = 0x800CE508u;
    // 800CE508: or   r4, r29, r29
    {
        ctx->gpr[4] = ctx->gpr[29] | ctx->gpr[29];
    }

label_800CE50C:
    ctx->pc = 0x800CE50Cu;
    // 800CE50C: addi    r29, r3, 12460
    ctx->gpr[29] = ctx->gpr[3] + (u32)(s32)(12460);

label_800CE510:
    ctx->pc = 0x800CE510u;
    // 800CE510: addi    r3, r1, 8
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(8);

label_800CE514:
    ctx->pc = 0x800CE514u;
    // 800CE514: stb     r5, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_800CE518:
    ctx->pc = 0x800CE518u;
    // 800CE518: stb     r0, 26(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(26);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CE51C:
    ctx->pc = 0x800CE51Cu;
    // 800CE51C: bl      0x800A336C
    {
            ctx->lr = 0x800CE520u;
            ctx->pc = 0x800A336Cu;
            return;
    }

label_800CE520:
    ctx->pc = 0x800CE520u;
    ctx->downcount -= 3;
    // 800CE520: lbz     r0, 29(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CE524:
    ctx->pc = 0x800CE524u;
    // 800CE524: cmplwi  r0, 0x0000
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

label_800CE528:
    ctx->pc = 0x800CE528u;
    // 800CE528: bc    12, 2, 0x800CE538
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CE538;
        }
    }

label_800CE52C:
    ctx->pc = 0x800CE52Cu;
    ctx->downcount -= 3;
    // 800CE52C: lbz     r0, 29(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CE530:
    ctx->pc = 0x800CE530u;
    // 800CE530: cmplwi  r0, 0x00FF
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

label_800CE534:
    ctx->pc = 0x800CE534u;
    // 800CE534: bc    4, 2, 0x800CE548
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CE548;
        }
    }

label_800CE538:
    ctx->pc = 0x800CE538u;
    ctx->downcount -= 4;
    // 800CE538: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800CE53C:
    ctx->pc = 0x800CE53Cu;
    // 800CE53C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CE540:
    ctx->pc = 0x800CE540u;
    // 800CE540: stb     r3, 28(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800CE544:
    ctx->pc = 0x800CE544u;
    // 800CE544: stb     r0, 29(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CE548:
    ctx->pc = 0x800CE548u;
    ctx->downcount -= 1;
    // 800CE548: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_800CE54C:
    ctx->pc = 0x800CE54Cu;
    ctx->downcount -= 1;
    // 800CE54C: or   r29, r0, r0
    {
        ctx->gpr[29] = ctx->gpr[0] | ctx->gpr[0];
    }

label_800CE550:
    ctx->pc = 0x800CE550u;
    ctx->downcount -= 9;
    // 800CE550: lwz     r0, 68(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(68);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800CE554:
    ctx->pc = 0x800CE554u;
    // 800CE554: or   r3, r29, r29
    {
        ctx->gpr[3] = ctx->gpr[29] | ctx->gpr[29];
    }

label_800CE558:
    ctx->pc = 0x800CE558u;
    // 800CE558: lwz     r31, 60(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(60);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_800CE55C:
    ctx->pc = 0x800CE55Cu;
    // 800CE55C: lwz     r30, 56(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(56);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_800CE560:
    ctx->pc = 0x800CE560u;
    // 800CE560: lwz     r29, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_800CE564:
    ctx->pc = 0x800CE564u;
    // 800CE564: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_800CE568:
    ctx->pc = 0x800CE568u;
    // 800CE568: addi    r1, r1, 64
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(64);

label_800CE56C:
    ctx->pc = 0x800CE56Cu;
    // 800CE56C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_800CA860;
        }
    }

label_800CE570:
    ctx->pc = 0x800CE570u;
    ctx->downcount -= 12;
    // 800CE570: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_800CE574:
    ctx->pc = 0x800CE574u;
    // 800CE574: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_800CE578:
    ctx->pc = 0x800CE578u;
    // 800CE578: lis     r4, -32713
    ctx->gpr[4] = ((u32)(s32)(-32713) << 16);

label_800CE57C:
    ctx->pc = 0x800CE57Cu;
    // 800CE57C: lis     r3, -32713
    ctx->gpr[3] = ((u32)(s32)(-32713) << 16);

label_800CE580:
    ctx->pc = 0x800CE580u;
    // 800CE580: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CE584:
    ctx->pc = 0x800CE584u;
    // 800CE584: stw     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_800CE588:
    ctx->pc = 0x800CE588u;
    // 800CE588: addi    r31, r3, 12448
    ctx->gpr[31] = ctx->gpr[3] + (u32)(s32)(12448);

label_800CE58C:
    ctx->pc = 0x800CE58Cu;
    // 800CE58C: stw     r30, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_800CE590:
    ctx->pc = 0x800CE590u;
    // 800CE590: addi    r30, r4, 12460
    ctx->gpr[30] = ctx->gpr[4] + (u32)(s32)(12460);

label_800CE594:
    ctx->pc = 0x800CE594u;
    // 800CE594: lbz     r0, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CE598:
    ctx->pc = 0x800CE598u;
    // 800CE598: cmplwi  r0, 0x0000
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

label_800CE59C:
    ctx->pc = 0x800CE59Cu;
    // 800CE59C: bc    4, 2, 0x800CE5A8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CE5A8;
        }
    }

label_800CE5A0:
    ctx->pc = 0x800CE5A0u;
    ctx->downcount -= 2;
    // 800CE5A0: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800CE5A4:
    ctx->pc = 0x800CE5A4u;
    // 800CE5A4: b       0x800CE6D0
    {
            goto label_800CE6D0;
    }

label_800CE5A8:
    ctx->pc = 0x800CE5A8u;
    ctx->downcount -= 2;
    // 800CE5A8: or   r3, r30, r30
    {
        ctx->gpr[3] = ctx->gpr[30] | ctx->gpr[30];
    }

label_800CE5AC:
    ctx->pc = 0x800CE5ACu;
    // 800CE5AC: bl      0x800CE6E8
    {
            ctx->lr = 0x800CE5B0u;
            goto label_800CE6E8;
    }

label_800CE5B0:
    ctx->pc = 0x800CE5B0u;
    ctx->downcount -= 3;
    // 800CE5B0: lbz     r0, 28(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(28);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CE5B4:
    ctx->pc = 0x800CE5B4u;
    // 800CE5B4: cmpwi   r0, 3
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

label_800CE5B8:
    ctx->pc = 0x800CE5B8u;
    // 800CE5B8: bc    12, 2, 0x800CE65C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CE65C;
        }
    }

label_800CE5BC:
    ctx->pc = 0x800CE5BCu;
    ctx->downcount -= 1;
    // 800CE5BC: bc    4, 0, 0x800CE5D0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CE5D0;
        }
    }

label_800CE5C0:
    ctx->pc = 0x800CE5C0u;
    ctx->downcount -= 2;
    // 800CE5C0: cmpwi   r0, 1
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

label_800CE5C4:
    ctx->pc = 0x800CE5C4u;
    // 800CE5C4: bc    12, 2, 0x800CE5E0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CE5E0;
        }
    }

label_800CE5C8:
    ctx->pc = 0x800CE5C8u;
    ctx->downcount -= 1;
    // 800CE5C8: bc    4, 0, 0x800CE628
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CE628;
        }
    }

label_800CE5CC:
    ctx->pc = 0x800CE5CCu;
    ctx->downcount -= 1;
    // 800CE5CC: b       0x800CE6CC
    {
            goto label_800CE6CC;
    }

label_800CE5D0:
    ctx->pc = 0x800CE5D0u;
    ctx->downcount -= 2;
    // 800CE5D0: cmpwi   r0, 5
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

label_800CE5D4:
    ctx->pc = 0x800CE5D4u;
    // 800CE5D4: bc    12, 2, 0x800CE6C4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CE6C4;
        }
    }

label_800CE5D8:
    ctx->pc = 0x800CE5D8u;
    ctx->downcount -= 1;
    // 800CE5D8: bc    4, 0, 0x800CE6CC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CE6CC;
        }
    }

label_800CE5DC:
    ctx->pc = 0x800CE5DCu;
    ctx->downcount -= 1;
    // 800CE5DC: b       0x800CE69C
    {
            goto label_800CE69C;
    }

label_800CE5E0:
    ctx->pc = 0x800CE5E0u;
    ctx->downcount -= 3;
    // 800CE5E0: lbz     r3, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_800CE5E4:
    ctx->pc = 0x800CE5E4u;
    // 800CE5E4: rlwinm. r0, r3, 0, 30, 30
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

label_800CE5E8:
    ctx->pc = 0x800CE5E8u;
    // 800CE5E8: bc    12, 2, 0x800CE5F4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CE5F4;
        }
    }

label_800CE5EC:
    ctx->pc = 0x800CE5ECu;
    ctx->downcount -= 1;
    // 800CE5EC: bl      0x800D5C2C
    {
            ctx->lr = 0x800CE5F0u;
            ctx->pc = 0x800D5C2Cu;
            return;
    }

label_800CE5F0:
    ctx->pc = 0x800CE5F0u;
    ctx->downcount -= 1;
    // 800CE5F0: b       0x800CE600
    {
            goto label_800CE600;
    }

label_800CE5F4:
    ctx->pc = 0x800CE5F4u;
    ctx->downcount -= 2;
    // 800CE5F4: rlwinm. r0, r3, 0, 31, 31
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

label_800CE5F8:
    ctx->pc = 0x800CE5F8u;
    // 800CE5F8: bc    12, 2, 0x800CE600
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CE600;
        }
    }

label_800CE5FC:
    ctx->pc = 0x800CE5FCu;
    ctx->downcount -= 1;
    // 800CE5FC: bl      0x800D5BD8
    {
            ctx->lr = 0x800CE600u;
            ctx->pc = 0x800D5BD8u;
            return;
    }

label_800CE600:
    ctx->pc = 0x800CE600u;
    ctx->downcount -= 3;
    // 800CE600: lbz     r0, 29(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CE604:
    ctx->pc = 0x800CE604u;
    // 800CE604: cmplwi  r0, 0x0000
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

label_800CE608:
    ctx->pc = 0x800CE608u;
    // 800CE608: bc    12, 2, 0x800CE614
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CE614;
        }
    }

label_800CE60C:
    ctx->pc = 0x800CE60Cu;
    ctx->downcount -= 2;
    // 800CE60C: cmplwi  r0, 0x00FF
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

label_800CE610:
    ctx->pc = 0x800CE610u;
    // 800CE610: bc    4, 2, 0x800CE6CC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CE6CC;
        }
    }

label_800CE614:
    ctx->pc = 0x800CE614u;
    ctx->downcount -= 5;
    // 800CE614: li      r3, 2
    ctx->gpr[3] = (u32)(s32)(2);

label_800CE618:
    ctx->pc = 0x800CE618u;
    // 800CE618: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CE61C:
    ctx->pc = 0x800CE61Cu;
    // 800CE61C: stb     r3, 28(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800CE620:
    ctx->pc = 0x800CE620u;
    // 800CE620: stb     r0, 29(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CE624:
    ctx->pc = 0x800CE624u;
    // 800CE624: b       0x800CE6CC
    {
            goto label_800CE6CC;
    }

label_800CE628:
    ctx->pc = 0x800CE628u;
    ctx->downcount -= 1;
    // 800CE628: bl      0x80094DD4
    {
            ctx->lr = 0x800CE62Cu;
            ctx->pc = 0x80094DD4u;
            return;
    }

label_800CE62C:
    ctx->pc = 0x800CE62Cu;
    ctx->downcount -= 2;
    // 800CE62C: cmplwi  r3, 0x0000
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

label_800CE630:
    ctx->pc = 0x800CE630u;
    // 800CE630: bc    4, 2, 0x800CE6CC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CE6CC;
        }
    }

label_800CE634:
    ctx->pc = 0x800CE634u;
    ctx->downcount -= 3;
    // 800CE634: lbz     r0, 29(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CE638:
    ctx->pc = 0x800CE638u;
    // 800CE638: cmplwi  r0, 0x0000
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

label_800CE63C:
    ctx->pc = 0x800CE63Cu;
    // 800CE63C: bc    12, 2, 0x800CE648
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CE648;
        }
    }

label_800CE640:
    ctx->pc = 0x800CE640u;
    ctx->downcount -= 2;
    // 800CE640: cmplwi  r0, 0x00FF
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

label_800CE644:
    ctx->pc = 0x800CE644u;
    // 800CE644: bc    4, 2, 0x800CE6CC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CE6CC;
        }
    }

label_800CE648:
    ctx->pc = 0x800CE648u;
    ctx->downcount -= 5;
    // 800CE648: li      r3, 3
    ctx->gpr[3] = (u32)(s32)(3);

label_800CE64C:
    ctx->pc = 0x800CE64Cu;
    // 800CE64C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CE650:
    ctx->pc = 0x800CE650u;
    // 800CE650: stb     r3, 28(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800CE654:
    ctx->pc = 0x800CE654u;
    // 800CE654: stb     r0, 29(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CE658:
    ctx->pc = 0x800CE658u;
    // 800CE658: b       0x800CE6CC
    {
            goto label_800CE6CC;
    }

label_800CE65C:
    ctx->pc = 0x800CE65Cu;
    ctx->downcount -= 4;
    // 800CE65C: addi    r3, r30, 4
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(4);

label_800CE660:
    ctx->pc = 0x800CE660u;
    // 800CE660: addi    r4, r31, 2
    ctx->gpr[4] = ctx->gpr[31] + (u32)(s32)(2);

label_800CE664:
    ctx->pc = 0x800CE664u;
    // 800CE664: li      r5, 4
    ctx->gpr[5] = (u32)(s32)(4);

label_800CE668:
    ctx->pc = 0x800CE668u;
    // 800CE668: bl      0x800CEB78
    {
            ctx->lr = 0x800CE66Cu;
            ctx->pc = 0x800CEB78u;
            return;
    }

label_800CE66C:
    ctx->pc = 0x800CE66Cu;
    ctx->downcount -= 2;
    // 800CE66C: cmplwi  r3, 0x0000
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

label_800CE670:
    ctx->pc = 0x800CE670u;
    // 800CE670: bc    12, 2, 0x800CE6CC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CE6CC;
        }
    }

label_800CE674:
    ctx->pc = 0x800CE674u;
    ctx->downcount -= 3;
    // 800CE674: lbz     r0, 29(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CE678:
    ctx->pc = 0x800CE678u;
    // 800CE678: cmplwi  r0, 0x0000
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

label_800CE67C:
    ctx->pc = 0x800CE67Cu;
    // 800CE67C: bc    12, 2, 0x800CE688
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CE688;
        }
    }

label_800CE680:
    ctx->pc = 0x800CE680u;
    ctx->downcount -= 2;
    // 800CE680: cmplwi  r0, 0x00FF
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

label_800CE684:
    ctx->pc = 0x800CE684u;
    // 800CE684: bc    4, 2, 0x800CE6CC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CE6CC;
        }
    }

label_800CE688:
    ctx->pc = 0x800CE688u;
    ctx->downcount -= 5;
    // 800CE688: li      r3, 4
    ctx->gpr[3] = (u32)(s32)(4);

label_800CE68C:
    ctx->pc = 0x800CE68Cu;
    // 800CE68C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CE690:
    ctx->pc = 0x800CE690u;
    // 800CE690: stb     r3, 28(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800CE694:
    ctx->pc = 0x800CE694u;
    // 800CE694: stb     r0, 29(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CE698:
    ctx->pc = 0x800CE698u;
    // 800CE698: b       0x800CE6CC
    {
            goto label_800CE6CC;
    }

label_800CE69C:
    ctx->pc = 0x800CE69Cu;
    ctx->downcount -= 3;
    // 800CE69C: lbz     r0, 29(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CE6A0:
    ctx->pc = 0x800CE6A0u;
    // 800CE6A0: cmplwi  r0, 0x0000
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

label_800CE6A4:
    ctx->pc = 0x800CE6A4u;
    // 800CE6A4: bc    12, 2, 0x800CE6B0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CE6B0;
        }
    }

label_800CE6A8:
    ctx->pc = 0x800CE6A8u;
    ctx->downcount -= 2;
    // 800CE6A8: cmplwi  r0, 0x00FF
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

label_800CE6AC:
    ctx->pc = 0x800CE6ACu;
    // 800CE6AC: bc    4, 2, 0x800CE6CC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CE6CC;
        }
    }

label_800CE6B0:
    ctx->pc = 0x800CE6B0u;
    ctx->downcount -= 5;
    // 800CE6B0: li      r3, 5
    ctx->gpr[3] = (u32)(s32)(5);

label_800CE6B4:
    ctx->pc = 0x800CE6B4u;
    // 800CE6B4: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_800CE6B8:
    ctx->pc = 0x800CE6B8u;
    // 800CE6B8: stb     r3, 28(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_800CE6BC:
    ctx->pc = 0x800CE6BCu;
    // 800CE6BC: stb     r0, 29(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CE6C0:
    ctx->pc = 0x800CE6C0u;
    // 800CE6C0: b       0x800CE6CC
    {
            goto label_800CE6CC;
    }

label_800CE6C4:
    ctx->pc = 0x800CE6C4u;
    ctx->downcount -= 2;
    // 800CE6C4: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_800CE6C8:
    ctx->pc = 0x800CE6C8u;
    // 800CE6C8: b       0x800CE6D0
    {
            goto label_800CE6D0;
    }

label_800CE6CC:
    ctx->pc = 0x800CE6CCu;
    ctx->downcount -= 1;
    // 800CE6CC: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_800CE6D0:
    ctx->pc = 0x800CE6D0u;
    ctx->downcount -= 7;
    // 800CE6D0: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_800CE6D4:
    ctx->pc = 0x800CE6D4u;
    // 800CE6D4: lwz     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_800CE6D8:
    ctx->pc = 0x800CE6D8u;
    // 800CE6D8: lwz     r30, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_800CE6DC:
    ctx->pc = 0x800CE6DCu;
    // 800CE6DC: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_800CE6E0:
    ctx->pc = 0x800CE6E0u;
    // 800CE6E0: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_800CE6E4:
    ctx->pc = 0x800CE6E4u;
    // 800CE6E4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_800CA860;
        }
    }

label_800CE6E8:
    ctx->pc = 0x800CE6E8u;
    ctx->downcount -= 20;
    // 800CE6E8: stwu     r1, -48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-48);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_800CE6EC:
    ctx->pc = 0x800CE6ECu;
    // 800CE6EC: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_800CE6F0:
    ctx->pc = 0x800CE6F0u;
    // 800CE6F0: stw     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_800CE6F4:
    ctx->pc = 0x800CE6F4u;
    // 800CE6F4: stfd     f31, 32(r1)
    if (!ppc_fp_available_inline(ctx, 0x800CE6F4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[31]));
    }

label_800CE6F8:
    ctx->pc = 0x800CE6F8u;
    // 800CE6F8: psq_st   f31, 40(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x800CE6F8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        ppc_psq_store_inline(ctx, 31u, ea, false, 0u, false, 0x800CE6F8u);
        if (ctx->exception) return;
    }

label_800CE6FC:
    ctx->pc = 0x800CE6FCu;
    // 800CE6FC: stmw     r26, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        for (u32 r = 26; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_800CE700:
    ctx->pc = 0x800CE700u;
    // 800CE700: or   r31, r3, r3
    {
        ctx->gpr[31] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800CE704:
    ctx->pc = 0x800CE704u;
    // 800CE704: lbz     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CE708:
    ctx->pc = 0x800CE708u;
    // 800CE708: cmpwi   r0, 17
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(17);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800CE70C:
    ctx->pc = 0x800CE70Cu;
    // 800CE70C: bc    12, 2, 0x800CE8EC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            ctx->pc = 0x800CE8ECu;
            return;
        }
    }

label_800CE710:
    ctx->pc = 0x800CE710u;
    ctx->downcount -= 1;
    // 800CE710: bc    4, 0, 0x800CE720
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CE720;
        }
    }

label_800CE714:
    ctx->pc = 0x800CE714u;
    ctx->downcount -= 2;
    // 800CE714: cmpwi   r0, 9
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(9);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800CE718:
    ctx->pc = 0x800CE718u;
    // 800CE718: bc    12, 2, 0x800CE784
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CE784;
        }
    }

label_800CE71C:
    ctx->pc = 0x800CE71Cu;
    ctx->downcount -= 1;
    // 800CE71C: b       0x800CE9F4
    {
            ctx->pc = 0x800CE9F4u;
            return;
    }

label_800CE720:
    ctx->pc = 0x800CE720u;
    ctx->downcount -= 2;
    // 800CE720: cmpwi   r0, 25
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(25);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800CE724:
    ctx->pc = 0x800CE724u;
    // 800CE724: bc    12, 2, 0x800CE72C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CE72C;
        }
    }

label_800CE728:
    ctx->pc = 0x800CE728u;
    ctx->downcount -= 1;
    // 800CE728: b       0x800CE9F4
    {
            ctx->pc = 0x800CE9F4u;
            return;
    }

label_800CE72C:
    ctx->pc = 0x800CE72Cu;
    ctx->downcount -= 3;
    // 800CE72C: lbz     r0, 28(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(28);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CE730:
    ctx->pc = 0x800CE730u;
    // 800CE730: cmpwi   r0, 2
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

label_800CE734:
    ctx->pc = 0x800CE734u;
    // 800CE734: bc    12, 2, 0x800CE73C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CE73C;
        }
    }

label_800CE738:
    ctx->pc = 0x800CE738u;
    ctx->downcount -= 1;
    // 800CE738: b       0x800CE9F4
    {
            ctx->pc = 0x800CE9F4u;
            return;
    }

label_800CE73C:
    ctx->pc = 0x800CE73Cu;
    ctx->downcount -= 3;
    // 800CE73C: lbz     r0, 29(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(29);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CE740:
    ctx->pc = 0x800CE740u;
    // 800CE740: cmpwi   r0, 1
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

label_800CE744:
    ctx->pc = 0x800CE744u;
    // 800CE744: bc    12, 2, 0x800CE76C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CE76C;
        }
    }

label_800CE748:
    ctx->pc = 0x800CE748u;
    ctx->downcount -= 1;
    // 800CE748: bc    4, 0, 0x800CE9F4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            ctx->pc = 0x800CE9F4u;
            return;
        }
    }

label_800CE74C:
    ctx->pc = 0x800CE74Cu;
    ctx->downcount -= 2;
    // 800CE74C: cmpwi   r0, 0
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

label_800CE750:
    ctx->pc = 0x800CE750u;
    // 800CE750: bc    4, 0, 0x800CE758
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CE758;
        }
    }

label_800CE754:
    ctx->pc = 0x800CE754u;
    ctx->downcount -= 1;
    // 800CE754: b       0x800CE9F4
    {
            ctx->pc = 0x800CE9F4u;
            return;
    }

label_800CE758:
    ctx->pc = 0x800CE758u;
    ctx->downcount -= 1;
    // 800CE758: bl      0x80091DB8
    {
            ctx->lr = 0x800CE75Cu;
            ctx->pc = 0x80091DB8u;
            return;
    }

label_800CE75C:
    ctx->pc = 0x800CE75Cu;
    ctx->downcount -= 4;
    // 800CE75C: lbz     r3, 29(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(29);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_800CE760:
    ctx->pc = 0x800CE760u;
    // 800CE760: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_800CE764:
    ctx->pc = 0x800CE764u;
    // 800CE764: stb     r0, 29(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CE768:
    ctx->pc = 0x800CE768u;
    // 800CE768: b       0x800CE9F4
    {
            ctx->pc = 0x800CE9F4u;
            return;
    }

label_800CE76C:
    ctx->pc = 0x800CE76Cu;
    ctx->downcount -= 1;
    // 800CE76C: bl      0x800320C8
    {
            ctx->lr = 0x800CE770u;
            ctx->pc = 0x800320C8u;
            return;
    }

label_800CE770:
    ctx->pc = 0x800CE770u;
    ctx->downcount -= 2;
    // 800CE770: cmplwi  r3, 0x0000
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

label_800CE774:
    ctx->pc = 0x800CE774u;
    // 800CE774: bc    12, 2, 0x800CE9F4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            ctx->pc = 0x800CE9F4u;
            return;
        }
    }

label_800CE778:
    ctx->pc = 0x800CE778u;
    ctx->downcount -= 3;
    // 800CE778: li      r0, 255
    ctx->gpr[0] = (u32)(s32)(255);

label_800CE77C:
    ctx->pc = 0x800CE77Cu;
    // 800CE77C: stb     r0, 29(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CE780:
    ctx->pc = 0x800CE780u;
    // 800CE780: b       0x800CE9F4
    {
            ctx->pc = 0x800CE9F4u;
            return;
    }

label_800CE784:
    ctx->pc = 0x800CE784u;
    ctx->downcount -= 3;
    // 800CE784: lbz     r0, 28(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(28);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_800CE788:
    ctx->pc = 0x800CE788u;
    // 800CE788: cmpwi   r0, 2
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

label_800CE78C:
    ctx->pc = 0x800CE78Cu;
    // 800CE78C: bc    12, 2, 0x800CE794
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CE794;
        }
    }

label_800CE790:
    ctx->pc = 0x800CE790u;
    ctx->downcount -= 1;
    // 800CE790: b       0x800CE9F4
    {
            ctx->pc = 0x800CE9F4u;
            return;
    }

label_800CE794:
    ctx->pc = 0x800CE794u;
    ctx->downcount -= 3;
    // 800CE794: lbz     r3, 29(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(29);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_800CE798:
    ctx->pc = 0x800CE798u;
    // 800CE798: cmpwi   r3, 1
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

label_800CE79C:
    ctx->pc = 0x800CE79Cu;
    // 800CE79C: bc    12, 2, 0x800CE7E4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_800CE7E4;
        }
    }

label_800CE7A0:
    ctx->pc = 0x800CE7A0u;
    ctx->downcount -= 1;
    // 800CE7A0: bc    4, 0, 0x800CE7B0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CE7B0;
        }
    }

label_800CE7A4:
    ctx->pc = 0x800CE7A4u;
    ctx->downcount -= 2;
    // 800CE7A4: cmpwi   r3, 0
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

label_800CE7A8:
    ctx->pc = 0x800CE7A8u;
    // 800CE7A8: bc    4, 0, 0x800CE7BC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_800CE7BC;
        }
    }

label_800CE7AC:
    ctx->pc = 0x800CE7ACu;
    ctx->downcount -= 1;
    // 800CE7AC: b       0x800CE9F4
    {
            ctx->pc = 0x800CE9F4u;
            return;
    }

label_800CE7B0:
    ctx->pc = 0x800CE7B0u;
    ctx->downcount -= 2;
    // 800CE7B0: cmpwi   r3, 3
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(3);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_800CE7B4:
    ctx->pc = 0x800CE7B4u;
    // 800CE7B4: bc    4, 0, 0x800CE9F4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            ctx->pc = 0x800CE9F4u;
            return;
        }
    }

label_800CE7B8:
    ctx->pc = 0x800CE7B8u;
    ctx->downcount -= 1;
    // 800CE7B8: b       0x800CE82C
    {
            goto label_800CE82C;
    }

label_800CE7BC:
    ctx->pc = 0x800CE7BCu;
    ctx->downcount -= 8;
    // 800CE7BC: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_800CE7C0:
    ctx->pc = 0x800CE7C0u;
    // 800CE7C0: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CE7C4:
    ctx->pc = 0x800CE7C4u;
    // 800CE7C4: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CE7C8:
    ctx->pc = 0x800CE7C8u;
    // 800CE7C8: stb     r0, 29(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CE7CC:
    ctx->pc = 0x800CE7CCu;
    // 800CE7CC: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800CE7D0:
    ctx->pc = 0x800CE7D0u;
    // 800CE7D0: lwz     r3, -11856(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11856);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CE7D4:
    ctx->pc = 0x800CE7D4u;
    // 800CE7D4: lwz     r4, -11852(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11852);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800CE7D8:
    ctx->pc = 0x800CE7D8u;
    // 800CE7D8: bl      0x80163138
    {
            ctx->lr = 0x800CE7DCu;
            ctx->pc = 0x80163138u;
            return;
    }

label_800CE7DC:
    ctx->pc = 0x800CE7DCu;
    ctx->downcount -= 2;
    // 800CE7DC: stfs     f1, 32(r31)
    if (!ppc_fp_available_inline(ctx, 0x800CE7DCu)) return;
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(32);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_800CE7E0:
    ctx->pc = 0x800CE7E0u;
    // 800CE7E0: b       0x800CE9F4
    {
            ctx->pc = 0x800CE9F4u;
            return;
    }

label_800CE7E4:
    ctx->pc = 0x800CE7E4u;
    ctx->downcount -= 6;
    // 800CE7E4: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_800CE7E8:
    ctx->pc = 0x800CE7E8u;
    // 800CE7E8: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_800CE7EC:
    ctx->pc = 0x800CE7ECu;
    // 800CE7EC: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_800CE7F0:
    ctx->pc = 0x800CE7F0u;
    // 800CE7F0: lwz     r3, -11856(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11856);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_800CE7F4:
    ctx->pc = 0x800CE7F4u;
    // 800CE7F4: lwz     r4, -11852(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-11852);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_800CE7F8:
    ctx->pc = 0x800CE7F8u;
    // 800CE7F8: bl      0x80163138
    {
            ctx->lr = 0x800CE7FCu;
            ctx->pc = 0x80163138u;
            return;
    }

label_800CE7FC:
    ctx->pc = 0x800CE7FCu;
    ctx->downcount -= 8;
    // 800CE7FC: lfs     f0, 32(r31)
    if (!ppc_fp_available_inline(ctx, 0x800CE7FCu)) return;
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(32);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_800CE800:
    ctx->pc = 0x800CE800u;
    // 800CE800: lfs     f2, -16100(r2)
    if (!ppc_fp_available_inline(ctx, 0x800CE800u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-16100);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_800CE804:
    ctx->pc = 0x800CE804u;
    // 800CE804: fsubs   f1, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x800CE804u)) return;
    ppc_fsubs(ctx, 1, 1, 0);

label_800CE808:
    ctx->pc = 0x800CE808u;
    // 800CE808: lfd     f0, -16096(r2)
    if (!ppc_fp_available_inline(ctx, 0x800CE808u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-16096);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_800CE80C:
    ctx->pc = 0x800CE80Cu;
    // 800CE80C: fmuls   f1, f2, f1
    if (!ppc_fp_available_inline(ctx, 0x800CE80Cu)) return;
    ppc_fmuls(ctx, 1, 2, 1);

label_800CE810:
    ctx->pc = 0x800CE810u;
    // 800CE810: fcmpo   cr0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x800CE810u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[1], ctx->fpr[0], true);

label_800CE814:
    ctx->pc = 0x800CE814u;
    // 800CE814: cror    2, 1, 2
    {
        u32 a = (ctx->cr >> (31u - 1u)) & 1u;
        u32 b = (ctx->cr >> (31u - 2u)) & 1u;
        u32 mask = 0x80000000u >> 2;
        u32 value = (a | b) & 1u;
        ctx->cr = (ctx->cr & ~mask) | (value ? mask : 0u);
    }

label_800CE818:
    ctx->pc = 0x800CE818u;
    // 800CE818: bc    4, 2, 0x800CE9F4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            ctx->pc = 0x800CE9F4u;
            return;
        }
    }

label_800CE81C:
    ctx->pc = 0x800CE81Cu;
    ctx->downcount -= 4;
    // 800CE81C: lbz     r3, 29(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(29);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_800CE820:
    ctx->pc = 0x800CE820u;
    // 800CE820: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_800CE824:
    ctx->pc = 0x800CE824u;
    // 800CE824: stb     r0, 29(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_800CE828:
    ctx->pc = 0x800CE828u;
    // 800CE828: b       0x800CE9F4
    {
            ctx->pc = 0x800CE9F4u;
            return;
    }

label_800CE82C:
    ctx->pc = 0x800CE82Cu;
    ctx->downcount -= 3;
    // 800CE82C: addi    r3, r31, 4
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(4);

label_800CE830:
    ctx->pc = 0x800CE830u;
    // 800CE830: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_800CE834:
    ctx->pc = 0x800CE834u;
    // 800CE834: bl      0x800CF4C8
    {
            ctx->lr = 0x800CE838u;
            ctx->pc = 0x800CF4C8u;
            return;
    }

label_800CE838:
    ctx->pc = 0x800CE838u;
    ctx->downcount -= 2;
    // 800CE838: li      r27, 0
    ctx->gpr[27] = (u32)(s32)(0);

label_800CE83C:
    ctx->pc = 0x800CE83Cu;
    // 800CE83C: bl      0x800ABFE4
    {
            ctx->lr = 0x800CE840u;
            ctx->pc = 0x800ABFE4u;
            return;
    }

label_800CE840:
    ctx->pc = 0x800CE840u;
    ctx->downcount -= 8;
    // 800CE840: lis     r4, -32711
    ctx->gpr[4] = ((u32)(s32)(-32711) << 16);

label_800CE844:
    ctx->pc = 0x800CE844u;
    // 800CE844: lfs     f31, -16108(r2)
    if (!ppc_fp_available_inline(ctx, 0x800CE844u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-16108);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[31] = value;
        ctx->ps1[31] = value;
    }

label_800CE848:
    ctx->pc = 0x800CE848u;
    // 800CE848: addi    r4, r4, -9376
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-9376);

label_800CE84C:
    ctx->pc = 0x800CE84Cu;
    // 800CE84C: or   r28, r3, r3
    {
        ctx->gpr[28] = ctx->gpr[3] | ctx->gpr[3];
    }

label_800CE850:
    ctx->pc = 0x800CE850u;
    // 800CE850: li      r30, 1
    ctx->gpr[30] = (u32)(s32)(1);

label_800CE854:
    ctx->pc = 0x800CE854u;
    // 800CE854: addi    r26, r4, 22904
    ctx->gpr[26] = ctx->gpr[4] + (u32)(s32)(22904);

label_800CE858:
    ctx->pc = 0x800CE858u;
    // 800CE858: addis   r29, r26, 4
    ctx->gpr[29] = ctx->gpr[26] + ((u32)(s32)(4) << 16);

label_800CE85C:
    ctx->pc = 0x800CE85Cu;
    // 800CE85C: lwz     r0, 1868(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(1868);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    ctx->pc = 0x800CE860u;
    return;
return_dispatch_800CA860:
    if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) return;
    switch (ctx->pc) {
    case 0x800CA97Cu: goto label_800CA97C;
    case 0x800CAB54u: goto label_800CAB54;
    case 0x800CAB98u: goto label_800CAB98;
    case 0x800CAB9Cu: goto label_800CAB9C;
    case 0x800CABCCu: goto label_800CABCC;
    case 0x800CABD8u: goto label_800CABD8;
    case 0x800CAC6Cu: goto label_800CAC6C;
    case 0x800CAC7Cu: goto label_800CAC7C;
    case 0x800CAC8Cu: goto label_800CAC8C;
    case 0x800CACB0u: goto label_800CACB0;
    case 0x800CACF0u: goto label_800CACF0;
    case 0x800CADB0u: goto label_800CADB0;
    case 0x800CAE74u: goto label_800CAE74;
    case 0x800CAED0u: goto label_800CAED0;
    case 0x800CAEDCu: goto label_800CAEDC;
    case 0x800CAEE8u: goto label_800CAEE8;
    case 0x800CAEF4u: goto label_800CAEF4;
    case 0x800CAFD8u: goto label_800CAFD8;
    case 0x800CB050u: goto label_800CB050;
    case 0x800CB080u: goto label_800CB080;
    case 0x800CB08Cu: goto label_800CB08C;
    case 0x800CB098u: goto label_800CB098;
    case 0x800CB0F0u: goto label_800CB0F0;
    case 0x800CB134u: goto label_800CB134;
    case 0x800CB164u: goto label_800CB164;
    case 0x800CB178u: goto label_800CB178;
    case 0x800CB1ACu: goto label_800CB1AC;
    case 0x800CB1ECu: goto label_800CB1EC;
    case 0x800CB1F4u: goto label_800CB1F4;
    case 0x800CB20Cu: goto label_800CB20C;
    case 0x800CB2ACu: goto label_800CB2AC;
    case 0x800CB2F0u: goto label_800CB2F0;
    case 0x800CB320u: goto label_800CB320;
    case 0x800CB334u: goto label_800CB334;
    case 0x800CB368u: goto label_800CB368;
    case 0x800CB3F4u: goto label_800CB3F4;
    case 0x800CB438u: goto label_800CB438;
    case 0x800CB468u: goto label_800CB468;
    case 0x800CB47Cu: goto label_800CB47C;
    case 0x800CB4B0u: goto label_800CB4B0;
    case 0x800CB538u: goto label_800CB538;
    case 0x800CB5ACu: goto label_800CB5AC;
    case 0x800CB5DCu: goto label_800CB5DC;
    case 0x800CB5FCu: goto label_800CB5FC;
    case 0x800CB650u: goto label_800CB650;
    case 0x800CB694u: goto label_800CB694;
    case 0x800CB6C4u: goto label_800CB6C4;
    case 0x800CB6D8u: goto label_800CB6D8;
    case 0x800CB708u: goto label_800CB708;
    case 0x800CB748u: goto label_800CB748;
    case 0x800CB764u: goto label_800CB764;
    case 0x800CB784u: goto label_800CB784;
    case 0x800CB7D0u: goto label_800CB7D0;
    case 0x800CB804u: goto label_800CB804;
    case 0x800CB858u: goto label_800CB858;
    case 0x800CB89Cu: goto label_800CB89C;
    case 0x800CB8CCu: goto label_800CB8CC;
    case 0x800CB8E0u: goto label_800CB8E0;
    case 0x800CB910u: goto label_800CB910;
    case 0x800CB950u: goto label_800CB950;
    case 0x800CB968u: goto label_800CB968;
    case 0x800CB974u: goto label_800CB974;
    case 0x800CBA08u: goto label_800CBA08;
    case 0x800CBA4Cu: goto label_800CBA4C;
    case 0x800CBA7Cu: goto label_800CBA7C;
    case 0x800CBA90u: goto label_800CBA90;
    case 0x800CBAC0u: goto label_800CBAC0;
    case 0x800CBB30u: goto label_800CBB30;
    case 0x800CBB40u: goto label_800CBB40;
    case 0x800CBB78u: goto label_800CBB78;
    case 0x800CBBB8u: goto label_800CBBB8;
    case 0x800CBBE4u: goto label_800CBBE4;
    case 0x800CBC68u: goto label_800CBC68;
    case 0x800CBCACu: goto label_800CBCAC;
    case 0x800CBCDCu: goto label_800CBCDC;
    case 0x800CBCF0u: goto label_800CBCF0;
    case 0x800CBD24u: goto label_800CBD24;
    case 0x800CBD64u: goto label_800CBD64;
    case 0x800CBD74u: goto label_800CBD74;
    case 0x800CBDB0u: goto label_800CBDB0;
    case 0x800CBDB4u: goto label_800CBDB4;
    case 0x800CBDE4u: goto label_800CBDE4;
    case 0x800CBDF4u: goto label_800CBDF4;
    case 0x800CBE0Cu: goto label_800CBE0C;
    case 0x800CBE3Cu: goto label_800CBE3C;
    case 0x800CBE68u: goto label_800CBE68;
    case 0x800CBE80u: goto label_800CBE80;
    case 0x800CBED8u: goto label_800CBED8;
    case 0x800CBF1Cu: goto label_800CBF1C;
    case 0x800CBF48u: goto label_800CBF48;
    case 0x800CBF98u: goto label_800CBF98;
    case 0x800CBFDCu: goto label_800CBFDC;
    case 0x800CC00Cu: goto label_800CC00C;
    case 0x800CC020u: goto label_800CC020;
    case 0x800CC054u: goto label_800CC054;
    case 0x800CC094u: goto label_800CC094;
    case 0x800CC0C4u: goto label_800CC0C4;
    case 0x800CC130u: goto label_800CC130;
    case 0x800CC174u: goto label_800CC174;
    case 0x800CC1A4u: goto label_800CC1A4;
    case 0x800CC1B8u: goto label_800CC1B8;
    case 0x800CC1ECu: goto label_800CC1EC;
    case 0x800CC254u: goto label_800CC254;
    case 0x800CC278u: goto label_800CC278;
    case 0x800CC2B4u: goto label_800CC2B4;
    case 0x800CC350u: goto label_800CC350;
    case 0x800CC394u: goto label_800CC394;
    case 0x800CC3C4u: goto label_800CC3C4;
    case 0x800CC3D8u: goto label_800CC3D8;
    case 0x800CC40Cu: goto label_800CC40C;
    case 0x800CC448u: goto label_800CC448;
    case 0x800CC4CCu: goto label_800CC4CC;
    case 0x800CC510u: goto label_800CC510;
    case 0x800CC540u: goto label_800CC540;
    case 0x800CC554u: goto label_800CC554;
    case 0x800CC588u: goto label_800CC588;
    case 0x800CC5D8u: goto label_800CC5D8;
    case 0x800CC648u: goto label_800CC648;
    case 0x800CC68Cu: goto label_800CC68C;
    case 0x800CC6BCu: goto label_800CC6BC;
    case 0x800CC6D0u: goto label_800CC6D0;
    case 0x800CC704u: goto label_800CC704;
    case 0x800CC79Cu: goto label_800CC79C;
    case 0x800CC7A8u: goto label_800CC7A8;
    case 0x800CC7D0u: goto label_800CC7D0;
    case 0x800CC850u: goto label_800CC850;
    case 0x800CC894u: goto label_800CC894;
    case 0x800CC8C4u: goto label_800CC8C4;
    case 0x800CC8D8u: goto label_800CC8D8;
    case 0x800CC90Cu: goto label_800CC90C;
    case 0x800CC9ACu: goto label_800CC9AC;
    case 0x800CC9F0u: goto label_800CC9F0;
    case 0x800CCA20u: goto label_800CCA20;
    case 0x800CCA34u: goto label_800CCA34;
    case 0x800CCA68u: goto label_800CCA68;
    case 0x800CCB20u: goto label_800CCB20;
    case 0x800CCB64u: goto label_800CCB64;
    case 0x800CCB94u: goto label_800CCB94;
    case 0x800CCBA8u: goto label_800CCBA8;
    case 0x800CCBDCu: goto label_800CCBDC;
    case 0x800CCC18u: goto label_800CCC18;
    case 0x800CCC90u: goto label_800CCC90;
    case 0x800CCCD4u: goto label_800CCCD4;
    case 0x800CCD04u: goto label_800CCD04;
    case 0x800CCD18u: goto label_800CCD18;
    case 0x800CCD48u: goto label_800CCD48;
    case 0x800CCDCCu: goto label_800CCDCC;
    case 0x800CCE10u: goto label_800CCE10;
    case 0x800CCE40u: goto label_800CCE40;
    case 0x800CCE54u: goto label_800CCE54;
    case 0x800CCE88u: goto label_800CCE88;
    case 0x800CCF0Cu: goto label_800CCF0C;
    case 0x800CCF50u: goto label_800CCF50;
    case 0x800CCF80u: goto label_800CCF80;
    case 0x800CCF94u: goto label_800CCF94;
    case 0x800CCFC4u: goto label_800CCFC4;
    case 0x800CD048u: goto label_800CD048;
    case 0x800CD08Cu: goto label_800CD08C;
    case 0x800CD0BCu: goto label_800CD0BC;
    case 0x800CD0D0u: goto label_800CD0D0;
    case 0x800CD104u: goto label_800CD104;
    case 0x800CD1B0u: goto label_800CD1B0;
    case 0x800CD1F4u: goto label_800CD1F4;
    case 0x800CD224u: goto label_800CD224;
    case 0x800CD238u: goto label_800CD238;
    case 0x800CD26Cu: goto label_800CD26C;
    case 0x800CD328u: goto label_800CD328;
    case 0x800CD36Cu: goto label_800CD36C;
    case 0x800CD39Cu: goto label_800CD39C;
    case 0x800CD3B0u: goto label_800CD3B0;
    case 0x800CD3E4u: goto label_800CD3E4;
    case 0x800CD490u: goto label_800CD490;
    case 0x800CD4D4u: goto label_800CD4D4;
    case 0x800CD504u: goto label_800CD504;
    case 0x800CD518u: goto label_800CD518;
    case 0x800CD54Cu: goto label_800CD54C;
    case 0x800CD5ECu: goto label_800CD5EC;
    case 0x800CD630u: goto label_800CD630;
    case 0x800CD660u: goto label_800CD660;
    case 0x800CD674u: goto label_800CD674;
    case 0x800CD6A8u: goto label_800CD6A8;
    case 0x800CD748u: goto label_800CD748;
    case 0x800CD78Cu: goto label_800CD78C;
    case 0x800CD7BCu: goto label_800CD7BC;
    case 0x800CD7D0u: goto label_800CD7D0;
    case 0x800CD804u: goto label_800CD804;
    case 0x800CD8A4u: goto label_800CD8A4;
    case 0x800CD8E8u: goto label_800CD8E8;
    case 0x800CD918u: goto label_800CD918;
    case 0x800CD92Cu: goto label_800CD92C;
    case 0x800CD960u: goto label_800CD960;
    case 0x800CDA00u: goto label_800CDA00;
    case 0x800CDA44u: goto label_800CDA44;
    case 0x800CDA74u: goto label_800CDA74;
    case 0x800CDA88u: goto label_800CDA88;
    case 0x800CDAB8u: goto label_800CDAB8;
    case 0x800CDBCCu: goto label_800CDBCC;
    case 0x800CDC10u: goto label_800CDC10;
    case 0x800CDC40u: goto label_800CDC40;
    case 0x800CDC54u: goto label_800CDC54;
    case 0x800CDC88u: goto label_800CDC88;
    case 0x800CDCE4u: goto label_800CDCE4;
    case 0x800CDD34u: goto label_800CDD34;
    case 0x800CDD78u: goto label_800CDD78;
    case 0x800CDDA8u: goto label_800CDDA8;
    case 0x800CDDBCu: goto label_800CDDBC;
    case 0x800CDDF0u: goto label_800CDDF0;
    case 0x800CDE98u: goto label_800CDE98;
    case 0x800CDEDCu: goto label_800CDEDC;
    case 0x800CDF0Cu: goto label_800CDF0C;
    case 0x800CDF20u: goto label_800CDF20;
    case 0x800CDF54u: goto label_800CDF54;
    case 0x800CDFFCu: goto label_800CDFFC;
    case 0x800CE040u: goto label_800CE040;
    case 0x800CE070u: goto label_800CE070;
    case 0x800CE084u: goto label_800CE084;
    case 0x800CE0B8u: goto label_800CE0B8;
    case 0x800CE13Cu: goto label_800CE13C;
    case 0x800CE180u: goto label_800CE180;
    case 0x800CE1B0u: goto label_800CE1B0;
    case 0x800CE1C4u: goto label_800CE1C4;
    case 0x800CE1F8u: goto label_800CE1F8;
    case 0x800CE2F8u: goto label_800CE2F8;
    case 0x800CE33Cu: goto label_800CE33C;
    case 0x800CE36Cu: goto label_800CE36C;
    case 0x800CE380u: goto label_800CE380;
    case 0x800CE3B4u: goto label_800CE3B4;
    case 0x800CE40Cu: goto label_800CE40C;
    case 0x800CE464u: goto label_800CE464;
    case 0x800CE4A8u: goto label_800CE4A8;
    case 0x800CE4D8u: goto label_800CE4D8;
    case 0x800CE4ECu: goto label_800CE4EC;
    case 0x800CE520u: goto label_800CE520;
    case 0x800CE5B0u: goto label_800CE5B0;
    case 0x800CE5F0u: goto label_800CE5F0;
    case 0x800CE600u: goto label_800CE600;
    case 0x800CE62Cu: goto label_800CE62C;
    case 0x800CE66Cu: goto label_800CE66C;
    case 0x800CE75Cu: goto label_800CE75C;
    case 0x800CE770u: goto label_800CE770;
    case 0x800CE7DCu: goto label_800CE7DC;
    case 0x800CE7FCu: goto label_800CE7FC;
    case 0x800CE838u: goto label_800CE838;
    case 0x800CE840u: goto label_800CE840;
    default: return;
    }
}

