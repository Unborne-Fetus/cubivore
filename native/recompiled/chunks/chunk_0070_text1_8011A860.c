// DolRecomp output
#include "../generated.h"

static void loop_8011E4D4(CPUState* ctx) {
label_8011E4D4:
    ctx->downcount -= 10;
    ctx->pc = 0x8011E4D4u;
    // 8011E4D4: lwz     r3, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

    // 8011E4D8: addi    r5, r5, 8
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(8);

    ctx->pc = 0x8011E4DCu;
    // 8011E4DC: lwz     r3, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

    ctx->pc = 0x8011E4E0u;
    // 8011E4E0: lwz     r3, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

    ctx->pc = 0x8011E4E4u;
    // 8011E4E4: lwz     r3, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

    ctx->pc = 0x8011E4E8u;
    // 8011E4E8: lwz     r3, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

    ctx->pc = 0x8011E4ECu;
    // 8011E4EC: lwz     r3, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

    ctx->pc = 0x8011E4F0u;
    // 8011E4F0: lwz     r3, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

    ctx->pc = 0x8011E4F4u;
    // 8011E4F4: lwz     r3, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

    // 8011E4F8: bc    16, 0, 0x8011E4D4
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8011E4D4u;
                return;
            }
            goto label_8011E4D4;
        }
    }

    ctx->pc = 0x8011E4FCu;
}

static void loop_8011E50C(CPUState* ctx) {
label_8011E50C:
    ctx->downcount -= 2;
    ctx->pc = 0x8011E50Cu;
    // 8011E50C: lwz     r3, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

    // 8011E510: bc    16, 0, 0x8011E50C
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8011E50Cu;
                return;
            }
            goto label_8011E50C;
        }
    }

    ctx->pc = 0x8011E514u;
}

void func_8011A860(CPUState* ctx) {
    switch (ctx->pc) {
    case 0x8011A860u: goto label_8011A860;
    case 0x8011A864u: goto label_8011A864;
    case 0x8011A868u: goto label_8011A868;
    case 0x8011A86Cu: goto label_8011A86C;
    case 0x8011A870u: goto label_8011A870;
    case 0x8011A874u: goto label_8011A874;
    case 0x8011A878u: goto label_8011A878;
    case 0x8011A87Cu: goto label_8011A87C;
    case 0x8011A880u: goto label_8011A880;
    case 0x8011A884u: goto label_8011A884;
    case 0x8011A888u: goto label_8011A888;
    case 0x8011A88Cu: goto label_8011A88C;
    case 0x8011A890u: goto label_8011A890;
    case 0x8011A894u: goto label_8011A894;
    case 0x8011A898u: goto label_8011A898;
    case 0x8011A89Cu: goto label_8011A89C;
    case 0x8011A8A0u: goto label_8011A8A0;
    case 0x8011A8A4u: goto label_8011A8A4;
    case 0x8011A8A8u: goto label_8011A8A8;
    case 0x8011A8ACu: goto label_8011A8AC;
    case 0x8011A8B0u: goto label_8011A8B0;
    case 0x8011A8B4u: goto label_8011A8B4;
    case 0x8011A8B8u: goto label_8011A8B8;
    case 0x8011A8BCu: goto label_8011A8BC;
    case 0x8011A8C0u: goto label_8011A8C0;
    case 0x8011A8C4u: goto label_8011A8C4;
    case 0x8011A8C8u: goto label_8011A8C8;
    case 0x8011A8CCu: goto label_8011A8CC;
    case 0x8011A8D0u: goto label_8011A8D0;
    case 0x8011A8D4u: goto label_8011A8D4;
    case 0x8011A8D8u: goto label_8011A8D8;
    case 0x8011A8DCu: goto label_8011A8DC;
    case 0x8011A8E0u: goto label_8011A8E0;
    case 0x8011A8E4u: goto label_8011A8E4;
    case 0x8011A8E8u: goto label_8011A8E8;
    case 0x8011A8ECu: goto label_8011A8EC;
    case 0x8011A8F0u: goto label_8011A8F0;
    case 0x8011A8F4u: goto label_8011A8F4;
    case 0x8011A8F8u: goto label_8011A8F8;
    case 0x8011A8FCu: goto label_8011A8FC;
    case 0x8011A900u: goto label_8011A900;
    case 0x8011A904u: goto label_8011A904;
    case 0x8011A908u: goto label_8011A908;
    case 0x8011A90Cu: goto label_8011A90C;
    case 0x8011A910u: goto label_8011A910;
    case 0x8011A914u: goto label_8011A914;
    case 0x8011A918u: goto label_8011A918;
    case 0x8011A91Cu: goto label_8011A91C;
    case 0x8011A920u: goto label_8011A920;
    case 0x8011A924u: goto label_8011A924;
    case 0x8011A928u: goto label_8011A928;
    case 0x8011A92Cu: goto label_8011A92C;
    case 0x8011A930u: goto label_8011A930;
    case 0x8011A934u: goto label_8011A934;
    case 0x8011A938u: goto label_8011A938;
    case 0x8011A93Cu: goto label_8011A93C;
    case 0x8011A940u: goto label_8011A940;
    case 0x8011A944u: goto label_8011A944;
    case 0x8011A948u: goto label_8011A948;
    case 0x8011A94Cu: goto label_8011A94C;
    case 0x8011A950u: goto label_8011A950;
    case 0x8011A954u: goto label_8011A954;
    case 0x8011A958u: goto label_8011A958;
    case 0x8011A95Cu: goto label_8011A95C;
    case 0x8011A960u: goto label_8011A960;
    case 0x8011A964u: goto label_8011A964;
    case 0x8011A968u: goto label_8011A968;
    case 0x8011A96Cu: goto label_8011A96C;
    case 0x8011A970u: goto label_8011A970;
    case 0x8011A974u: goto label_8011A974;
    case 0x8011A978u: goto label_8011A978;
    case 0x8011A97Cu: goto label_8011A97C;
    case 0x8011A980u: goto label_8011A980;
    case 0x8011A984u: goto label_8011A984;
    case 0x8011A988u: goto label_8011A988;
    case 0x8011A98Cu: goto label_8011A98C;
    case 0x8011A990u: goto label_8011A990;
    case 0x8011A994u: goto label_8011A994;
    case 0x8011A998u: goto label_8011A998;
    case 0x8011A99Cu: goto label_8011A99C;
    case 0x8011A9A0u: goto label_8011A9A0;
    case 0x8011A9A4u: goto label_8011A9A4;
    case 0x8011A9A8u: goto label_8011A9A8;
    case 0x8011A9ACu: goto label_8011A9AC;
    case 0x8011A9B0u: goto label_8011A9B0;
    case 0x8011A9B4u: goto label_8011A9B4;
    case 0x8011A9B8u: goto label_8011A9B8;
    case 0x8011A9BCu: goto label_8011A9BC;
    case 0x8011A9C0u: goto label_8011A9C0;
    case 0x8011A9C4u: goto label_8011A9C4;
    case 0x8011A9C8u: goto label_8011A9C8;
    case 0x8011A9CCu: goto label_8011A9CC;
    case 0x8011A9D0u: goto label_8011A9D0;
    case 0x8011A9D4u: goto label_8011A9D4;
    case 0x8011A9D8u: goto label_8011A9D8;
    case 0x8011A9DCu: goto label_8011A9DC;
    case 0x8011A9E0u: goto label_8011A9E0;
    case 0x8011A9E4u: goto label_8011A9E4;
    case 0x8011A9E8u: goto label_8011A9E8;
    case 0x8011A9ECu: goto label_8011A9EC;
    case 0x8011A9F0u: goto label_8011A9F0;
    case 0x8011A9F4u: goto label_8011A9F4;
    case 0x8011A9F8u: goto label_8011A9F8;
    case 0x8011A9FCu: goto label_8011A9FC;
    case 0x8011AA00u: goto label_8011AA00;
    case 0x8011AA04u: goto label_8011AA04;
    case 0x8011AA08u: goto label_8011AA08;
    case 0x8011AA0Cu: goto label_8011AA0C;
    case 0x8011AA10u: goto label_8011AA10;
    case 0x8011AA14u: goto label_8011AA14;
    case 0x8011AA18u: goto label_8011AA18;
    case 0x8011AA1Cu: goto label_8011AA1C;
    case 0x8011AA20u: goto label_8011AA20;
    case 0x8011AA24u: goto label_8011AA24;
    case 0x8011AA28u: goto label_8011AA28;
    case 0x8011AA2Cu: goto label_8011AA2C;
    case 0x8011AA30u: goto label_8011AA30;
    case 0x8011AA34u: goto label_8011AA34;
    case 0x8011AA38u: goto label_8011AA38;
    case 0x8011AA3Cu: goto label_8011AA3C;
    case 0x8011AA40u: goto label_8011AA40;
    case 0x8011AA44u: goto label_8011AA44;
    case 0x8011AA48u: goto label_8011AA48;
    case 0x8011AA4Cu: goto label_8011AA4C;
    case 0x8011AA50u: goto label_8011AA50;
    case 0x8011AA54u: goto label_8011AA54;
    case 0x8011AA58u: goto label_8011AA58;
    case 0x8011AA5Cu: goto label_8011AA5C;
    case 0x8011AA60u: goto label_8011AA60;
    case 0x8011AA64u: goto label_8011AA64;
    case 0x8011AA68u: goto label_8011AA68;
    case 0x8011AA6Cu: goto label_8011AA6C;
    case 0x8011AA70u: goto label_8011AA70;
    case 0x8011AA74u: goto label_8011AA74;
    case 0x8011AA78u: goto label_8011AA78;
    case 0x8011AA7Cu: goto label_8011AA7C;
    case 0x8011AA80u: goto label_8011AA80;
    case 0x8011AA84u: goto label_8011AA84;
    case 0x8011AA88u: goto label_8011AA88;
    case 0x8011AA8Cu: goto label_8011AA8C;
    case 0x8011AA90u: goto label_8011AA90;
    case 0x8011AA94u: goto label_8011AA94;
    case 0x8011AA98u: goto label_8011AA98;
    case 0x8011AA9Cu: goto label_8011AA9C;
    case 0x8011AAA0u: goto label_8011AAA0;
    case 0x8011AAA4u: goto label_8011AAA4;
    case 0x8011AAA8u: goto label_8011AAA8;
    case 0x8011AAACu: goto label_8011AAAC;
    case 0x8011AAB0u: goto label_8011AAB0;
    case 0x8011AAB4u: goto label_8011AAB4;
    case 0x8011AAB8u: goto label_8011AAB8;
    case 0x8011AABCu: goto label_8011AABC;
    case 0x8011AAC0u: goto label_8011AAC0;
    case 0x8011AAC4u: goto label_8011AAC4;
    case 0x8011AAC8u: goto label_8011AAC8;
    case 0x8011AACCu: goto label_8011AACC;
    case 0x8011AAD0u: goto label_8011AAD0;
    case 0x8011AAD4u: goto label_8011AAD4;
    case 0x8011AAD8u: goto label_8011AAD8;
    case 0x8011AADCu: goto label_8011AADC;
    case 0x8011AAE0u: goto label_8011AAE0;
    case 0x8011AAE4u: goto label_8011AAE4;
    case 0x8011AAE8u: goto label_8011AAE8;
    case 0x8011AAECu: goto label_8011AAEC;
    case 0x8011AAF0u: goto label_8011AAF0;
    case 0x8011AAF4u: goto label_8011AAF4;
    case 0x8011AAF8u: goto label_8011AAF8;
    case 0x8011AAFCu: goto label_8011AAFC;
    case 0x8011AB00u: goto label_8011AB00;
    case 0x8011AB04u: goto label_8011AB04;
    case 0x8011AB08u: goto label_8011AB08;
    case 0x8011AB0Cu: goto label_8011AB0C;
    case 0x8011AB10u: goto label_8011AB10;
    case 0x8011AB14u: goto label_8011AB14;
    case 0x8011AB18u: goto label_8011AB18;
    case 0x8011AB1Cu: goto label_8011AB1C;
    case 0x8011AB20u: goto label_8011AB20;
    case 0x8011AB24u: goto label_8011AB24;
    case 0x8011AB28u: goto label_8011AB28;
    case 0x8011AB2Cu: goto label_8011AB2C;
    case 0x8011AB30u: goto label_8011AB30;
    case 0x8011AB34u: goto label_8011AB34;
    case 0x8011AB38u: goto label_8011AB38;
    case 0x8011AB3Cu: goto label_8011AB3C;
    case 0x8011AB40u: goto label_8011AB40;
    case 0x8011AB44u: goto label_8011AB44;
    case 0x8011AB48u: goto label_8011AB48;
    case 0x8011AB4Cu: goto label_8011AB4C;
    case 0x8011AB50u: goto label_8011AB50;
    case 0x8011AB54u: goto label_8011AB54;
    case 0x8011AB58u: goto label_8011AB58;
    case 0x8011AB5Cu: goto label_8011AB5C;
    case 0x8011AB60u: goto label_8011AB60;
    case 0x8011AB64u: goto label_8011AB64;
    case 0x8011AB68u: goto label_8011AB68;
    case 0x8011AB6Cu: goto label_8011AB6C;
    case 0x8011AB70u: goto label_8011AB70;
    case 0x8011AB74u: goto label_8011AB74;
    case 0x8011AB78u: goto label_8011AB78;
    case 0x8011AB7Cu: goto label_8011AB7C;
    case 0x8011AB80u: goto label_8011AB80;
    case 0x8011AB84u: goto label_8011AB84;
    case 0x8011AB88u: goto label_8011AB88;
    case 0x8011AB8Cu: goto label_8011AB8C;
    case 0x8011AB90u: goto label_8011AB90;
    case 0x8011AB94u: goto label_8011AB94;
    case 0x8011AB98u: goto label_8011AB98;
    case 0x8011AB9Cu: goto label_8011AB9C;
    case 0x8011ABA0u: goto label_8011ABA0;
    case 0x8011ABA4u: goto label_8011ABA4;
    case 0x8011ABA8u: goto label_8011ABA8;
    case 0x8011ABACu: goto label_8011ABAC;
    case 0x8011ABB0u: goto label_8011ABB0;
    case 0x8011ABB4u: goto label_8011ABB4;
    case 0x8011ABB8u: goto label_8011ABB8;
    case 0x8011ABBCu: goto label_8011ABBC;
    case 0x8011ABC0u: goto label_8011ABC0;
    case 0x8011ABC4u: goto label_8011ABC4;
    case 0x8011ABC8u: goto label_8011ABC8;
    case 0x8011ABCCu: goto label_8011ABCC;
    case 0x8011ABD0u: goto label_8011ABD0;
    case 0x8011ABD4u: goto label_8011ABD4;
    case 0x8011ABD8u: goto label_8011ABD8;
    case 0x8011ABDCu: goto label_8011ABDC;
    case 0x8011ABE0u: goto label_8011ABE0;
    case 0x8011ABE4u: goto label_8011ABE4;
    case 0x8011ABE8u: goto label_8011ABE8;
    case 0x8011ABECu: goto label_8011ABEC;
    case 0x8011ABF0u: goto label_8011ABF0;
    case 0x8011ABF4u: goto label_8011ABF4;
    case 0x8011ABF8u: goto label_8011ABF8;
    case 0x8011ABFCu: goto label_8011ABFC;
    case 0x8011AC00u: goto label_8011AC00;
    case 0x8011AC04u: goto label_8011AC04;
    case 0x8011AC08u: goto label_8011AC08;
    case 0x8011AC0Cu: goto label_8011AC0C;
    case 0x8011AC10u: goto label_8011AC10;
    case 0x8011AC14u: goto label_8011AC14;
    case 0x8011AC18u: goto label_8011AC18;
    case 0x8011AC1Cu: goto label_8011AC1C;
    case 0x8011AC20u: goto label_8011AC20;
    case 0x8011AC24u: goto label_8011AC24;
    case 0x8011AC28u: goto label_8011AC28;
    case 0x8011AC2Cu: goto label_8011AC2C;
    case 0x8011AC30u: goto label_8011AC30;
    case 0x8011AC34u: goto label_8011AC34;
    case 0x8011AC38u: goto label_8011AC38;
    case 0x8011AC3Cu: goto label_8011AC3C;
    case 0x8011AC40u: goto label_8011AC40;
    case 0x8011AC44u: goto label_8011AC44;
    case 0x8011AC48u: goto label_8011AC48;
    case 0x8011AC4Cu: goto label_8011AC4C;
    case 0x8011AC50u: goto label_8011AC50;
    case 0x8011AC54u: goto label_8011AC54;
    case 0x8011AC58u: goto label_8011AC58;
    case 0x8011AC5Cu: goto label_8011AC5C;
    case 0x8011AC60u: goto label_8011AC60;
    case 0x8011AC64u: goto label_8011AC64;
    case 0x8011AC68u: goto label_8011AC68;
    case 0x8011AC6Cu: goto label_8011AC6C;
    case 0x8011AC70u: goto label_8011AC70;
    case 0x8011AC74u: goto label_8011AC74;
    case 0x8011AC78u: goto label_8011AC78;
    case 0x8011AC7Cu: goto label_8011AC7C;
    case 0x8011AC80u: goto label_8011AC80;
    case 0x8011AC84u: goto label_8011AC84;
    case 0x8011AC88u: goto label_8011AC88;
    case 0x8011AC8Cu: goto label_8011AC8C;
    case 0x8011AC90u: goto label_8011AC90;
    case 0x8011AC94u: goto label_8011AC94;
    case 0x8011AC98u: goto label_8011AC98;
    case 0x8011AC9Cu: goto label_8011AC9C;
    case 0x8011ACA0u: goto label_8011ACA0;
    case 0x8011ACA4u: goto label_8011ACA4;
    case 0x8011ACA8u: goto label_8011ACA8;
    case 0x8011ACACu: goto label_8011ACAC;
    case 0x8011ACB0u: goto label_8011ACB0;
    case 0x8011ACB4u: goto label_8011ACB4;
    case 0x8011ACB8u: goto label_8011ACB8;
    case 0x8011ACBCu: goto label_8011ACBC;
    case 0x8011ACC0u: goto label_8011ACC0;
    case 0x8011ACC4u: goto label_8011ACC4;
    case 0x8011ACC8u: goto label_8011ACC8;
    case 0x8011ACCCu: goto label_8011ACCC;
    case 0x8011ACD0u: goto label_8011ACD0;
    case 0x8011ACD4u: goto label_8011ACD4;
    case 0x8011ACD8u: goto label_8011ACD8;
    case 0x8011ACDCu: goto label_8011ACDC;
    case 0x8011ACE0u: goto label_8011ACE0;
    case 0x8011ACE4u: goto label_8011ACE4;
    case 0x8011ACE8u: goto label_8011ACE8;
    case 0x8011ACECu: goto label_8011ACEC;
    case 0x8011ACF0u: goto label_8011ACF0;
    case 0x8011ACF4u: goto label_8011ACF4;
    case 0x8011ACF8u: goto label_8011ACF8;
    case 0x8011ACFCu: goto label_8011ACFC;
    case 0x8011AD00u: goto label_8011AD00;
    case 0x8011AD04u: goto label_8011AD04;
    case 0x8011AD08u: goto label_8011AD08;
    case 0x8011AD0Cu: goto label_8011AD0C;
    case 0x8011AD10u: goto label_8011AD10;
    case 0x8011AD14u: goto label_8011AD14;
    case 0x8011AD18u: goto label_8011AD18;
    case 0x8011AD1Cu: goto label_8011AD1C;
    case 0x8011AD20u: goto label_8011AD20;
    case 0x8011AD24u: goto label_8011AD24;
    case 0x8011AD28u: goto label_8011AD28;
    case 0x8011AD2Cu: goto label_8011AD2C;
    case 0x8011AD30u: goto label_8011AD30;
    case 0x8011AD34u: goto label_8011AD34;
    case 0x8011AD38u: goto label_8011AD38;
    case 0x8011AD3Cu: goto label_8011AD3C;
    case 0x8011AD40u: goto label_8011AD40;
    case 0x8011AD44u: goto label_8011AD44;
    case 0x8011AD48u: goto label_8011AD48;
    case 0x8011AD4Cu: goto label_8011AD4C;
    case 0x8011AD50u: goto label_8011AD50;
    case 0x8011AD54u: goto label_8011AD54;
    case 0x8011AD58u: goto label_8011AD58;
    case 0x8011AD5Cu: goto label_8011AD5C;
    case 0x8011AD60u: goto label_8011AD60;
    case 0x8011AD64u: goto label_8011AD64;
    case 0x8011AD68u: goto label_8011AD68;
    case 0x8011AD6Cu: goto label_8011AD6C;
    case 0x8011AD70u: goto label_8011AD70;
    case 0x8011AD74u: goto label_8011AD74;
    case 0x8011AD78u: goto label_8011AD78;
    case 0x8011AD7Cu: goto label_8011AD7C;
    case 0x8011AD80u: goto label_8011AD80;
    case 0x8011AD84u: goto label_8011AD84;
    case 0x8011AD88u: goto label_8011AD88;
    case 0x8011AD8Cu: goto label_8011AD8C;
    case 0x8011AD90u: goto label_8011AD90;
    case 0x8011AD94u: goto label_8011AD94;
    case 0x8011AD98u: goto label_8011AD98;
    case 0x8011AD9Cu: goto label_8011AD9C;
    case 0x8011ADA0u: goto label_8011ADA0;
    case 0x8011ADA4u: goto label_8011ADA4;
    case 0x8011ADA8u: goto label_8011ADA8;
    case 0x8011ADACu: goto label_8011ADAC;
    case 0x8011ADB0u: goto label_8011ADB0;
    case 0x8011ADB4u: goto label_8011ADB4;
    case 0x8011ADB8u: goto label_8011ADB8;
    case 0x8011ADBCu: goto label_8011ADBC;
    case 0x8011ADC0u: goto label_8011ADC0;
    case 0x8011ADC4u: goto label_8011ADC4;
    case 0x8011ADC8u: goto label_8011ADC8;
    case 0x8011ADCCu: goto label_8011ADCC;
    case 0x8011ADD0u: goto label_8011ADD0;
    case 0x8011ADD4u: goto label_8011ADD4;
    case 0x8011ADD8u: goto label_8011ADD8;
    case 0x8011ADDCu: goto label_8011ADDC;
    case 0x8011ADE0u: goto label_8011ADE0;
    case 0x8011ADE4u: goto label_8011ADE4;
    case 0x8011ADE8u: goto label_8011ADE8;
    case 0x8011ADECu: goto label_8011ADEC;
    case 0x8011ADF0u: goto label_8011ADF0;
    case 0x8011ADF4u: goto label_8011ADF4;
    case 0x8011ADF8u: goto label_8011ADF8;
    case 0x8011ADFCu: goto label_8011ADFC;
    case 0x8011AE00u: goto label_8011AE00;
    case 0x8011AE04u: goto label_8011AE04;
    case 0x8011AE08u: goto label_8011AE08;
    case 0x8011AE0Cu: goto label_8011AE0C;
    case 0x8011AE10u: goto label_8011AE10;
    case 0x8011AE14u: goto label_8011AE14;
    case 0x8011AE18u: goto label_8011AE18;
    case 0x8011AE1Cu: goto label_8011AE1C;
    case 0x8011AE20u: goto label_8011AE20;
    case 0x8011AE24u: goto label_8011AE24;
    case 0x8011AE28u: goto label_8011AE28;
    case 0x8011AE2Cu: goto label_8011AE2C;
    case 0x8011AE30u: goto label_8011AE30;
    case 0x8011AE34u: goto label_8011AE34;
    case 0x8011AE38u: goto label_8011AE38;
    case 0x8011AE3Cu: goto label_8011AE3C;
    case 0x8011AE40u: goto label_8011AE40;
    case 0x8011AE44u: goto label_8011AE44;
    case 0x8011AE48u: goto label_8011AE48;
    case 0x8011AE4Cu: goto label_8011AE4C;
    case 0x8011AE50u: goto label_8011AE50;
    case 0x8011AE54u: goto label_8011AE54;
    case 0x8011AE58u: goto label_8011AE58;
    case 0x8011AE5Cu: goto label_8011AE5C;
    case 0x8011AE60u: goto label_8011AE60;
    case 0x8011AE64u: goto label_8011AE64;
    case 0x8011AE68u: goto label_8011AE68;
    case 0x8011AE6Cu: goto label_8011AE6C;
    case 0x8011AE70u: goto label_8011AE70;
    case 0x8011AE74u: goto label_8011AE74;
    case 0x8011AE78u: goto label_8011AE78;
    case 0x8011AE7Cu: goto label_8011AE7C;
    case 0x8011AE80u: goto label_8011AE80;
    case 0x8011AE84u: goto label_8011AE84;
    case 0x8011AE88u: goto label_8011AE88;
    case 0x8011AE8Cu: goto label_8011AE8C;
    case 0x8011AE90u: goto label_8011AE90;
    case 0x8011AE94u: goto label_8011AE94;
    case 0x8011AE98u: goto label_8011AE98;
    case 0x8011AE9Cu: goto label_8011AE9C;
    case 0x8011AEA0u: goto label_8011AEA0;
    case 0x8011AEA4u: goto label_8011AEA4;
    case 0x8011AEA8u: goto label_8011AEA8;
    case 0x8011AEACu: goto label_8011AEAC;
    case 0x8011AEB0u: goto label_8011AEB0;
    case 0x8011AEB4u: goto label_8011AEB4;
    case 0x8011AEB8u: goto label_8011AEB8;
    case 0x8011AEBCu: goto label_8011AEBC;
    case 0x8011AEC0u: goto label_8011AEC0;
    case 0x8011AEC4u: goto label_8011AEC4;
    case 0x8011AEC8u: goto label_8011AEC8;
    case 0x8011AECCu: goto label_8011AECC;
    case 0x8011AED0u: goto label_8011AED0;
    case 0x8011AED4u: goto label_8011AED4;
    case 0x8011AED8u: goto label_8011AED8;
    case 0x8011AEDCu: goto label_8011AEDC;
    case 0x8011AEE0u: goto label_8011AEE0;
    case 0x8011AEE4u: goto label_8011AEE4;
    case 0x8011AEE8u: goto label_8011AEE8;
    case 0x8011AEECu: goto label_8011AEEC;
    case 0x8011AEF0u: goto label_8011AEF0;
    case 0x8011AEF4u: goto label_8011AEF4;
    case 0x8011AEF8u: goto label_8011AEF8;
    case 0x8011AEFCu: goto label_8011AEFC;
    case 0x8011AF00u: goto label_8011AF00;
    case 0x8011AF04u: goto label_8011AF04;
    case 0x8011AF08u: goto label_8011AF08;
    case 0x8011AF0Cu: goto label_8011AF0C;
    case 0x8011AF10u: goto label_8011AF10;
    case 0x8011AF14u: goto label_8011AF14;
    case 0x8011AF18u: goto label_8011AF18;
    case 0x8011AF1Cu: goto label_8011AF1C;
    case 0x8011AF20u: goto label_8011AF20;
    case 0x8011AF24u: goto label_8011AF24;
    case 0x8011AF28u: goto label_8011AF28;
    case 0x8011AF2Cu: goto label_8011AF2C;
    case 0x8011AF30u: goto label_8011AF30;
    case 0x8011AF34u: goto label_8011AF34;
    case 0x8011AF38u: goto label_8011AF38;
    case 0x8011AF3Cu: goto label_8011AF3C;
    case 0x8011AF40u: goto label_8011AF40;
    case 0x8011AF44u: goto label_8011AF44;
    case 0x8011AF48u: goto label_8011AF48;
    case 0x8011AF4Cu: goto label_8011AF4C;
    case 0x8011AF50u: goto label_8011AF50;
    case 0x8011AF54u: goto label_8011AF54;
    case 0x8011AF58u: goto label_8011AF58;
    case 0x8011AF5Cu: goto label_8011AF5C;
    case 0x8011AF60u: goto label_8011AF60;
    case 0x8011AF64u: goto label_8011AF64;
    case 0x8011AF68u: goto label_8011AF68;
    case 0x8011AF6Cu: goto label_8011AF6C;
    case 0x8011AF70u: goto label_8011AF70;
    case 0x8011AF74u: goto label_8011AF74;
    case 0x8011AF78u: goto label_8011AF78;
    case 0x8011AF7Cu: goto label_8011AF7C;
    case 0x8011AF80u: goto label_8011AF80;
    case 0x8011AF84u: goto label_8011AF84;
    case 0x8011AF88u: goto label_8011AF88;
    case 0x8011AF8Cu: goto label_8011AF8C;
    case 0x8011AF90u: goto label_8011AF90;
    case 0x8011AF94u: goto label_8011AF94;
    case 0x8011AF98u: goto label_8011AF98;
    case 0x8011AF9Cu: goto label_8011AF9C;
    case 0x8011AFA0u: goto label_8011AFA0;
    case 0x8011AFA4u: goto label_8011AFA4;
    case 0x8011AFA8u: goto label_8011AFA8;
    case 0x8011AFACu: goto label_8011AFAC;
    case 0x8011AFB0u: goto label_8011AFB0;
    case 0x8011AFB4u: goto label_8011AFB4;
    case 0x8011AFB8u: goto label_8011AFB8;
    case 0x8011AFBCu: goto label_8011AFBC;
    case 0x8011AFC0u: goto label_8011AFC0;
    case 0x8011AFC4u: goto label_8011AFC4;
    case 0x8011AFC8u: goto label_8011AFC8;
    case 0x8011AFCCu: goto label_8011AFCC;
    case 0x8011AFD0u: goto label_8011AFD0;
    case 0x8011AFD4u: goto label_8011AFD4;
    case 0x8011AFD8u: goto label_8011AFD8;
    case 0x8011AFDCu: goto label_8011AFDC;
    case 0x8011AFE0u: goto label_8011AFE0;
    case 0x8011AFE4u: goto label_8011AFE4;
    case 0x8011AFE8u: goto label_8011AFE8;
    case 0x8011AFECu: goto label_8011AFEC;
    case 0x8011AFF0u: goto label_8011AFF0;
    case 0x8011AFF4u: goto label_8011AFF4;
    case 0x8011AFF8u: goto label_8011AFF8;
    case 0x8011AFFCu: goto label_8011AFFC;
    case 0x8011B000u: goto label_8011B000;
    case 0x8011B004u: goto label_8011B004;
    case 0x8011B008u: goto label_8011B008;
    case 0x8011B00Cu: goto label_8011B00C;
    case 0x8011B010u: goto label_8011B010;
    case 0x8011B014u: goto label_8011B014;
    case 0x8011B018u: goto label_8011B018;
    case 0x8011B01Cu: goto label_8011B01C;
    case 0x8011B020u: goto label_8011B020;
    case 0x8011B024u: goto label_8011B024;
    case 0x8011B028u: goto label_8011B028;
    case 0x8011B02Cu: goto label_8011B02C;
    case 0x8011B030u: goto label_8011B030;
    case 0x8011B034u: goto label_8011B034;
    case 0x8011B038u: goto label_8011B038;
    case 0x8011B03Cu: goto label_8011B03C;
    case 0x8011B040u: goto label_8011B040;
    case 0x8011B044u: goto label_8011B044;
    case 0x8011B048u: goto label_8011B048;
    case 0x8011B04Cu: goto label_8011B04C;
    case 0x8011B050u: goto label_8011B050;
    case 0x8011B054u: goto label_8011B054;
    case 0x8011B058u: goto label_8011B058;
    case 0x8011B05Cu: goto label_8011B05C;
    case 0x8011B060u: goto label_8011B060;
    case 0x8011B064u: goto label_8011B064;
    case 0x8011B068u: goto label_8011B068;
    case 0x8011B06Cu: goto label_8011B06C;
    case 0x8011B070u: goto label_8011B070;
    case 0x8011B074u: goto label_8011B074;
    case 0x8011B078u: goto label_8011B078;
    case 0x8011B07Cu: goto label_8011B07C;
    case 0x8011B080u: goto label_8011B080;
    case 0x8011B084u: goto label_8011B084;
    case 0x8011B088u: goto label_8011B088;
    case 0x8011B08Cu: goto label_8011B08C;
    case 0x8011B090u: goto label_8011B090;
    case 0x8011B094u: goto label_8011B094;
    case 0x8011B098u: goto label_8011B098;
    case 0x8011B09Cu: goto label_8011B09C;
    case 0x8011B0A0u: goto label_8011B0A0;
    case 0x8011B0A4u: goto label_8011B0A4;
    case 0x8011B0A8u: goto label_8011B0A8;
    case 0x8011B0ACu: goto label_8011B0AC;
    case 0x8011B0B0u: goto label_8011B0B0;
    case 0x8011B0B4u: goto label_8011B0B4;
    case 0x8011B0B8u: goto label_8011B0B8;
    case 0x8011B0BCu: goto label_8011B0BC;
    case 0x8011B0C0u: goto label_8011B0C0;
    case 0x8011B0C4u: goto label_8011B0C4;
    case 0x8011B0C8u: goto label_8011B0C8;
    case 0x8011B0CCu: goto label_8011B0CC;
    case 0x8011B0D0u: goto label_8011B0D0;
    case 0x8011B0D4u: goto label_8011B0D4;
    case 0x8011B0D8u: goto label_8011B0D8;
    case 0x8011B0DCu: goto label_8011B0DC;
    case 0x8011B0E0u: goto label_8011B0E0;
    case 0x8011B0E4u: goto label_8011B0E4;
    case 0x8011B0E8u: goto label_8011B0E8;
    case 0x8011B0ECu: goto label_8011B0EC;
    case 0x8011B0F0u: goto label_8011B0F0;
    case 0x8011B0F4u: goto label_8011B0F4;
    case 0x8011B0F8u: goto label_8011B0F8;
    case 0x8011B0FCu: goto label_8011B0FC;
    case 0x8011B100u: goto label_8011B100;
    case 0x8011B104u: goto label_8011B104;
    case 0x8011B108u: goto label_8011B108;
    case 0x8011B10Cu: goto label_8011B10C;
    case 0x8011B110u: goto label_8011B110;
    case 0x8011B114u: goto label_8011B114;
    case 0x8011B118u: goto label_8011B118;
    case 0x8011B11Cu: goto label_8011B11C;
    case 0x8011B120u: goto label_8011B120;
    case 0x8011B124u: goto label_8011B124;
    case 0x8011B128u: goto label_8011B128;
    case 0x8011B12Cu: goto label_8011B12C;
    case 0x8011B130u: goto label_8011B130;
    case 0x8011B134u: goto label_8011B134;
    case 0x8011B138u: goto label_8011B138;
    case 0x8011B13Cu: goto label_8011B13C;
    case 0x8011B140u: goto label_8011B140;
    case 0x8011B144u: goto label_8011B144;
    case 0x8011B148u: goto label_8011B148;
    case 0x8011B14Cu: goto label_8011B14C;
    case 0x8011B150u: goto label_8011B150;
    case 0x8011B154u: goto label_8011B154;
    case 0x8011B158u: goto label_8011B158;
    case 0x8011B15Cu: goto label_8011B15C;
    case 0x8011B160u: goto label_8011B160;
    case 0x8011B164u: goto label_8011B164;
    case 0x8011B168u: goto label_8011B168;
    case 0x8011B16Cu: goto label_8011B16C;
    case 0x8011B170u: goto label_8011B170;
    case 0x8011B174u: goto label_8011B174;
    case 0x8011B178u: goto label_8011B178;
    case 0x8011B17Cu: goto label_8011B17C;
    case 0x8011B180u: goto label_8011B180;
    case 0x8011B184u: goto label_8011B184;
    case 0x8011B188u: goto label_8011B188;
    case 0x8011B18Cu: goto label_8011B18C;
    case 0x8011B190u: goto label_8011B190;
    case 0x8011B194u: goto label_8011B194;
    case 0x8011B198u: goto label_8011B198;
    case 0x8011B19Cu: goto label_8011B19C;
    case 0x8011B1A0u: goto label_8011B1A0;
    case 0x8011B1A4u: goto label_8011B1A4;
    case 0x8011B1A8u: goto label_8011B1A8;
    case 0x8011B1ACu: goto label_8011B1AC;
    case 0x8011B1B0u: goto label_8011B1B0;
    case 0x8011B1B4u: goto label_8011B1B4;
    case 0x8011B1B8u: goto label_8011B1B8;
    case 0x8011B1BCu: goto label_8011B1BC;
    case 0x8011B1C0u: goto label_8011B1C0;
    case 0x8011B1C4u: goto label_8011B1C4;
    case 0x8011B1C8u: goto label_8011B1C8;
    case 0x8011B1CCu: goto label_8011B1CC;
    case 0x8011B1D0u: goto label_8011B1D0;
    case 0x8011B1D4u: goto label_8011B1D4;
    case 0x8011B1D8u: goto label_8011B1D8;
    case 0x8011B1DCu: goto label_8011B1DC;
    case 0x8011B1E0u: goto label_8011B1E0;
    case 0x8011B1E4u: goto label_8011B1E4;
    case 0x8011B1E8u: goto label_8011B1E8;
    case 0x8011B1ECu: goto label_8011B1EC;
    case 0x8011B1F0u: goto label_8011B1F0;
    case 0x8011B1F4u: goto label_8011B1F4;
    case 0x8011B1F8u: goto label_8011B1F8;
    case 0x8011B1FCu: goto label_8011B1FC;
    case 0x8011B200u: goto label_8011B200;
    case 0x8011B204u: goto label_8011B204;
    case 0x8011B208u: goto label_8011B208;
    case 0x8011B20Cu: goto label_8011B20C;
    case 0x8011B210u: goto label_8011B210;
    case 0x8011B214u: goto label_8011B214;
    case 0x8011B218u: goto label_8011B218;
    case 0x8011B21Cu: goto label_8011B21C;
    case 0x8011B220u: goto label_8011B220;
    case 0x8011B224u: goto label_8011B224;
    case 0x8011B228u: goto label_8011B228;
    case 0x8011B22Cu: goto label_8011B22C;
    case 0x8011B230u: goto label_8011B230;
    case 0x8011B234u: goto label_8011B234;
    case 0x8011B238u: goto label_8011B238;
    case 0x8011B23Cu: goto label_8011B23C;
    case 0x8011B240u: goto label_8011B240;
    case 0x8011B244u: goto label_8011B244;
    case 0x8011B248u: goto label_8011B248;
    case 0x8011B24Cu: goto label_8011B24C;
    case 0x8011B250u: goto label_8011B250;
    case 0x8011B254u: goto label_8011B254;
    case 0x8011B258u: goto label_8011B258;
    case 0x8011B25Cu: goto label_8011B25C;
    case 0x8011B260u: goto label_8011B260;
    case 0x8011B264u: goto label_8011B264;
    case 0x8011B268u: goto label_8011B268;
    case 0x8011B26Cu: goto label_8011B26C;
    case 0x8011B270u: goto label_8011B270;
    case 0x8011B274u: goto label_8011B274;
    case 0x8011B278u: goto label_8011B278;
    case 0x8011B27Cu: goto label_8011B27C;
    case 0x8011B280u: goto label_8011B280;
    case 0x8011B284u: goto label_8011B284;
    case 0x8011B288u: goto label_8011B288;
    case 0x8011B28Cu: goto label_8011B28C;
    case 0x8011B290u: goto label_8011B290;
    case 0x8011B294u: goto label_8011B294;
    case 0x8011B298u: goto label_8011B298;
    case 0x8011B29Cu: goto label_8011B29C;
    case 0x8011B2A0u: goto label_8011B2A0;
    case 0x8011B2A4u: goto label_8011B2A4;
    case 0x8011B2A8u: goto label_8011B2A8;
    case 0x8011B2ACu: goto label_8011B2AC;
    case 0x8011B2B0u: goto label_8011B2B0;
    case 0x8011B2B4u: goto label_8011B2B4;
    case 0x8011B2B8u: goto label_8011B2B8;
    case 0x8011B2BCu: goto label_8011B2BC;
    case 0x8011B2C0u: goto label_8011B2C0;
    case 0x8011B2C4u: goto label_8011B2C4;
    case 0x8011B2C8u: goto label_8011B2C8;
    case 0x8011B2CCu: goto label_8011B2CC;
    case 0x8011B2D0u: goto label_8011B2D0;
    case 0x8011B2D4u: goto label_8011B2D4;
    case 0x8011B2D8u: goto label_8011B2D8;
    case 0x8011B2DCu: goto label_8011B2DC;
    case 0x8011B2E0u: goto label_8011B2E0;
    case 0x8011B2E4u: goto label_8011B2E4;
    case 0x8011B2E8u: goto label_8011B2E8;
    case 0x8011B2ECu: goto label_8011B2EC;
    case 0x8011B2F0u: goto label_8011B2F0;
    case 0x8011B2F4u: goto label_8011B2F4;
    case 0x8011B2F8u: goto label_8011B2F8;
    case 0x8011B2FCu: goto label_8011B2FC;
    case 0x8011B300u: goto label_8011B300;
    case 0x8011B304u: goto label_8011B304;
    case 0x8011B308u: goto label_8011B308;
    case 0x8011B30Cu: goto label_8011B30C;
    case 0x8011B310u: goto label_8011B310;
    case 0x8011B314u: goto label_8011B314;
    case 0x8011B318u: goto label_8011B318;
    case 0x8011B31Cu: goto label_8011B31C;
    case 0x8011B320u: goto label_8011B320;
    case 0x8011B324u: goto label_8011B324;
    case 0x8011B328u: goto label_8011B328;
    case 0x8011B32Cu: goto label_8011B32C;
    case 0x8011B330u: goto label_8011B330;
    case 0x8011B334u: goto label_8011B334;
    case 0x8011B338u: goto label_8011B338;
    case 0x8011B33Cu: goto label_8011B33C;
    case 0x8011B340u: goto label_8011B340;
    case 0x8011B344u: goto label_8011B344;
    case 0x8011B348u: goto label_8011B348;
    case 0x8011B34Cu: goto label_8011B34C;
    case 0x8011B350u: goto label_8011B350;
    case 0x8011B354u: goto label_8011B354;
    case 0x8011B358u: goto label_8011B358;
    case 0x8011B35Cu: goto label_8011B35C;
    case 0x8011B360u: goto label_8011B360;
    case 0x8011B364u: goto label_8011B364;
    case 0x8011B368u: goto label_8011B368;
    case 0x8011B36Cu: goto label_8011B36C;
    case 0x8011B370u: goto label_8011B370;
    case 0x8011B374u: goto label_8011B374;
    case 0x8011B378u: goto label_8011B378;
    case 0x8011B37Cu: goto label_8011B37C;
    case 0x8011B380u: goto label_8011B380;
    case 0x8011B384u: goto label_8011B384;
    case 0x8011B388u: goto label_8011B388;
    case 0x8011B38Cu: goto label_8011B38C;
    case 0x8011B390u: goto label_8011B390;
    case 0x8011B394u: goto label_8011B394;
    case 0x8011B398u: goto label_8011B398;
    case 0x8011B39Cu: goto label_8011B39C;
    case 0x8011B3A0u: goto label_8011B3A0;
    case 0x8011B3A4u: goto label_8011B3A4;
    case 0x8011B3A8u: goto label_8011B3A8;
    case 0x8011B3ACu: goto label_8011B3AC;
    case 0x8011B3B0u: goto label_8011B3B0;
    case 0x8011B3B4u: goto label_8011B3B4;
    case 0x8011B3B8u: goto label_8011B3B8;
    case 0x8011B3BCu: goto label_8011B3BC;
    case 0x8011B3C0u: goto label_8011B3C0;
    case 0x8011B3C4u: goto label_8011B3C4;
    case 0x8011B3C8u: goto label_8011B3C8;
    case 0x8011B3CCu: goto label_8011B3CC;
    case 0x8011B3D0u: goto label_8011B3D0;
    case 0x8011B3D4u: goto label_8011B3D4;
    case 0x8011B3D8u: goto label_8011B3D8;
    case 0x8011B3DCu: goto label_8011B3DC;
    case 0x8011B3E0u: goto label_8011B3E0;
    case 0x8011B3E4u: goto label_8011B3E4;
    case 0x8011B3E8u: goto label_8011B3E8;
    case 0x8011B3ECu: goto label_8011B3EC;
    case 0x8011B3F0u: goto label_8011B3F0;
    case 0x8011B3F4u: goto label_8011B3F4;
    case 0x8011B3F8u: goto label_8011B3F8;
    case 0x8011B3FCu: goto label_8011B3FC;
    case 0x8011B400u: goto label_8011B400;
    case 0x8011B404u: goto label_8011B404;
    case 0x8011B408u: goto label_8011B408;
    case 0x8011B40Cu: goto label_8011B40C;
    case 0x8011B410u: goto label_8011B410;
    case 0x8011B414u: goto label_8011B414;
    case 0x8011B418u: goto label_8011B418;
    case 0x8011B41Cu: goto label_8011B41C;
    case 0x8011B420u: goto label_8011B420;
    case 0x8011B424u: goto label_8011B424;
    case 0x8011B428u: goto label_8011B428;
    case 0x8011B42Cu: goto label_8011B42C;
    case 0x8011B430u: goto label_8011B430;
    case 0x8011B434u: goto label_8011B434;
    case 0x8011B438u: goto label_8011B438;
    case 0x8011B43Cu: goto label_8011B43C;
    case 0x8011B440u: goto label_8011B440;
    case 0x8011B444u: goto label_8011B444;
    case 0x8011B448u: goto label_8011B448;
    case 0x8011B44Cu: goto label_8011B44C;
    case 0x8011B450u: goto label_8011B450;
    case 0x8011B454u: goto label_8011B454;
    case 0x8011B458u: goto label_8011B458;
    case 0x8011B45Cu: goto label_8011B45C;
    case 0x8011B460u: goto label_8011B460;
    case 0x8011B464u: goto label_8011B464;
    case 0x8011B468u: goto label_8011B468;
    case 0x8011B46Cu: goto label_8011B46C;
    case 0x8011B470u: goto label_8011B470;
    case 0x8011B474u: goto label_8011B474;
    case 0x8011B478u: goto label_8011B478;
    case 0x8011B47Cu: goto label_8011B47C;
    case 0x8011B480u: goto label_8011B480;
    case 0x8011B484u: goto label_8011B484;
    case 0x8011B488u: goto label_8011B488;
    case 0x8011B48Cu: goto label_8011B48C;
    case 0x8011B490u: goto label_8011B490;
    case 0x8011B494u: goto label_8011B494;
    case 0x8011B498u: goto label_8011B498;
    case 0x8011B49Cu: goto label_8011B49C;
    case 0x8011B4A0u: goto label_8011B4A0;
    case 0x8011B4A4u: goto label_8011B4A4;
    case 0x8011B4A8u: goto label_8011B4A8;
    case 0x8011B4ACu: goto label_8011B4AC;
    case 0x8011B4B0u: goto label_8011B4B0;
    case 0x8011B4B4u: goto label_8011B4B4;
    case 0x8011B4B8u: goto label_8011B4B8;
    case 0x8011B4BCu: goto label_8011B4BC;
    case 0x8011B4C0u: goto label_8011B4C0;
    case 0x8011B4C4u: goto label_8011B4C4;
    case 0x8011B4C8u: goto label_8011B4C8;
    case 0x8011B4CCu: goto label_8011B4CC;
    case 0x8011B4D0u: goto label_8011B4D0;
    case 0x8011B4D4u: goto label_8011B4D4;
    case 0x8011B4D8u: goto label_8011B4D8;
    case 0x8011B4DCu: goto label_8011B4DC;
    case 0x8011B4E0u: goto label_8011B4E0;
    case 0x8011B4E4u: goto label_8011B4E4;
    case 0x8011B4E8u: goto label_8011B4E8;
    case 0x8011B4ECu: goto label_8011B4EC;
    case 0x8011B4F0u: goto label_8011B4F0;
    case 0x8011B4F4u: goto label_8011B4F4;
    case 0x8011B4F8u: goto label_8011B4F8;
    case 0x8011B4FCu: goto label_8011B4FC;
    case 0x8011B500u: goto label_8011B500;
    case 0x8011B504u: goto label_8011B504;
    case 0x8011B508u: goto label_8011B508;
    case 0x8011B50Cu: goto label_8011B50C;
    case 0x8011B510u: goto label_8011B510;
    case 0x8011B514u: goto label_8011B514;
    case 0x8011B518u: goto label_8011B518;
    case 0x8011B51Cu: goto label_8011B51C;
    case 0x8011B520u: goto label_8011B520;
    case 0x8011B524u: goto label_8011B524;
    case 0x8011B528u: goto label_8011B528;
    case 0x8011B52Cu: goto label_8011B52C;
    case 0x8011B530u: goto label_8011B530;
    case 0x8011B534u: goto label_8011B534;
    case 0x8011B538u: goto label_8011B538;
    case 0x8011B53Cu: goto label_8011B53C;
    case 0x8011B540u: goto label_8011B540;
    case 0x8011B544u: goto label_8011B544;
    case 0x8011B548u: goto label_8011B548;
    case 0x8011B54Cu: goto label_8011B54C;
    case 0x8011B550u: goto label_8011B550;
    case 0x8011B554u: goto label_8011B554;
    case 0x8011B558u: goto label_8011B558;
    case 0x8011B55Cu: goto label_8011B55C;
    case 0x8011B560u: goto label_8011B560;
    case 0x8011B564u: goto label_8011B564;
    case 0x8011B568u: goto label_8011B568;
    case 0x8011B56Cu: goto label_8011B56C;
    case 0x8011B570u: goto label_8011B570;
    case 0x8011B574u: goto label_8011B574;
    case 0x8011B578u: goto label_8011B578;
    case 0x8011B57Cu: goto label_8011B57C;
    case 0x8011B580u: goto label_8011B580;
    case 0x8011B584u: goto label_8011B584;
    case 0x8011B588u: goto label_8011B588;
    case 0x8011B58Cu: goto label_8011B58C;
    case 0x8011B590u: goto label_8011B590;
    case 0x8011B594u: goto label_8011B594;
    case 0x8011B598u: goto label_8011B598;
    case 0x8011B59Cu: goto label_8011B59C;
    case 0x8011B5A0u: goto label_8011B5A0;
    case 0x8011B5A4u: goto label_8011B5A4;
    case 0x8011B5A8u: goto label_8011B5A8;
    case 0x8011B5ACu: goto label_8011B5AC;
    case 0x8011B5B0u: goto label_8011B5B0;
    case 0x8011B5B4u: goto label_8011B5B4;
    case 0x8011B5B8u: goto label_8011B5B8;
    case 0x8011B5BCu: goto label_8011B5BC;
    case 0x8011B5C0u: goto label_8011B5C0;
    case 0x8011B5C4u: goto label_8011B5C4;
    case 0x8011B5C8u: goto label_8011B5C8;
    case 0x8011B5CCu: goto label_8011B5CC;
    case 0x8011B5D0u: goto label_8011B5D0;
    case 0x8011B5D4u: goto label_8011B5D4;
    case 0x8011B5D8u: goto label_8011B5D8;
    case 0x8011B5DCu: goto label_8011B5DC;
    case 0x8011B5E0u: goto label_8011B5E0;
    case 0x8011B5E4u: goto label_8011B5E4;
    case 0x8011B5E8u: goto label_8011B5E8;
    case 0x8011B5ECu: goto label_8011B5EC;
    case 0x8011B5F0u: goto label_8011B5F0;
    case 0x8011B5F4u: goto label_8011B5F4;
    case 0x8011B5F8u: goto label_8011B5F8;
    case 0x8011B5FCu: goto label_8011B5FC;
    case 0x8011B600u: goto label_8011B600;
    case 0x8011B604u: goto label_8011B604;
    case 0x8011B608u: goto label_8011B608;
    case 0x8011B60Cu: goto label_8011B60C;
    case 0x8011B610u: goto label_8011B610;
    case 0x8011B614u: goto label_8011B614;
    case 0x8011B618u: goto label_8011B618;
    case 0x8011B61Cu: goto label_8011B61C;
    case 0x8011B620u: goto label_8011B620;
    case 0x8011B624u: goto label_8011B624;
    case 0x8011B628u: goto label_8011B628;
    case 0x8011B62Cu: goto label_8011B62C;
    case 0x8011B630u: goto label_8011B630;
    case 0x8011B634u: goto label_8011B634;
    case 0x8011B638u: goto label_8011B638;
    case 0x8011B63Cu: goto label_8011B63C;
    case 0x8011B640u: goto label_8011B640;
    case 0x8011B644u: goto label_8011B644;
    case 0x8011B648u: goto label_8011B648;
    case 0x8011B64Cu: goto label_8011B64C;
    case 0x8011B650u: goto label_8011B650;
    case 0x8011B654u: goto label_8011B654;
    case 0x8011B658u: goto label_8011B658;
    case 0x8011B65Cu: goto label_8011B65C;
    case 0x8011B660u: goto label_8011B660;
    case 0x8011B664u: goto label_8011B664;
    case 0x8011B668u: goto label_8011B668;
    case 0x8011B66Cu: goto label_8011B66C;
    case 0x8011B670u: goto label_8011B670;
    case 0x8011B674u: goto label_8011B674;
    case 0x8011B678u: goto label_8011B678;
    case 0x8011B67Cu: goto label_8011B67C;
    case 0x8011B680u: goto label_8011B680;
    case 0x8011B684u: goto label_8011B684;
    case 0x8011B688u: goto label_8011B688;
    case 0x8011B68Cu: goto label_8011B68C;
    case 0x8011B690u: goto label_8011B690;
    case 0x8011B694u: goto label_8011B694;
    case 0x8011B698u: goto label_8011B698;
    case 0x8011B69Cu: goto label_8011B69C;
    case 0x8011B6A0u: goto label_8011B6A0;
    case 0x8011B6A4u: goto label_8011B6A4;
    case 0x8011B6A8u: goto label_8011B6A8;
    case 0x8011B6ACu: goto label_8011B6AC;
    case 0x8011B6B0u: goto label_8011B6B0;
    case 0x8011B6B4u: goto label_8011B6B4;
    case 0x8011B6B8u: goto label_8011B6B8;
    case 0x8011B6BCu: goto label_8011B6BC;
    case 0x8011B6C0u: goto label_8011B6C0;
    case 0x8011B6C4u: goto label_8011B6C4;
    case 0x8011B6C8u: goto label_8011B6C8;
    case 0x8011B6CCu: goto label_8011B6CC;
    case 0x8011B6D0u: goto label_8011B6D0;
    case 0x8011B6D4u: goto label_8011B6D4;
    case 0x8011B6D8u: goto label_8011B6D8;
    case 0x8011B6DCu: goto label_8011B6DC;
    case 0x8011B6E0u: goto label_8011B6E0;
    case 0x8011B6E4u: goto label_8011B6E4;
    case 0x8011B6E8u: goto label_8011B6E8;
    case 0x8011B6ECu: goto label_8011B6EC;
    case 0x8011B6F0u: goto label_8011B6F0;
    case 0x8011B6F4u: goto label_8011B6F4;
    case 0x8011B6F8u: goto label_8011B6F8;
    case 0x8011B6FCu: goto label_8011B6FC;
    case 0x8011B700u: goto label_8011B700;
    case 0x8011B704u: goto label_8011B704;
    case 0x8011B708u: goto label_8011B708;
    case 0x8011B70Cu: goto label_8011B70C;
    case 0x8011B710u: goto label_8011B710;
    case 0x8011B714u: goto label_8011B714;
    case 0x8011B718u: goto label_8011B718;
    case 0x8011B71Cu: goto label_8011B71C;
    case 0x8011B720u: goto label_8011B720;
    case 0x8011B724u: goto label_8011B724;
    case 0x8011B728u: goto label_8011B728;
    case 0x8011B72Cu: goto label_8011B72C;
    case 0x8011B730u: goto label_8011B730;
    case 0x8011B734u: goto label_8011B734;
    case 0x8011B738u: goto label_8011B738;
    case 0x8011B73Cu: goto label_8011B73C;
    case 0x8011B740u: goto label_8011B740;
    case 0x8011B744u: goto label_8011B744;
    case 0x8011B748u: goto label_8011B748;
    case 0x8011B74Cu: goto label_8011B74C;
    case 0x8011B750u: goto label_8011B750;
    case 0x8011B754u: goto label_8011B754;
    case 0x8011B758u: goto label_8011B758;
    case 0x8011B75Cu: goto label_8011B75C;
    case 0x8011B760u: goto label_8011B760;
    case 0x8011B764u: goto label_8011B764;
    case 0x8011B768u: goto label_8011B768;
    case 0x8011B76Cu: goto label_8011B76C;
    case 0x8011B770u: goto label_8011B770;
    case 0x8011B774u: goto label_8011B774;
    case 0x8011B778u: goto label_8011B778;
    case 0x8011B77Cu: goto label_8011B77C;
    case 0x8011B780u: goto label_8011B780;
    case 0x8011B784u: goto label_8011B784;
    case 0x8011B788u: goto label_8011B788;
    case 0x8011B78Cu: goto label_8011B78C;
    case 0x8011B790u: goto label_8011B790;
    case 0x8011B794u: goto label_8011B794;
    case 0x8011B798u: goto label_8011B798;
    case 0x8011B79Cu: goto label_8011B79C;
    case 0x8011B7A0u: goto label_8011B7A0;
    case 0x8011B7A4u: goto label_8011B7A4;
    case 0x8011B7A8u: goto label_8011B7A8;
    case 0x8011B7ACu: goto label_8011B7AC;
    case 0x8011B7B0u: goto label_8011B7B0;
    case 0x8011B7B4u: goto label_8011B7B4;
    case 0x8011B7B8u: goto label_8011B7B8;
    case 0x8011B7BCu: goto label_8011B7BC;
    case 0x8011B7C0u: goto label_8011B7C0;
    case 0x8011B7C4u: goto label_8011B7C4;
    case 0x8011B7C8u: goto label_8011B7C8;
    case 0x8011B7CCu: goto label_8011B7CC;
    case 0x8011B7D0u: goto label_8011B7D0;
    case 0x8011B7D4u: goto label_8011B7D4;
    case 0x8011B7D8u: goto label_8011B7D8;
    case 0x8011B7DCu: goto label_8011B7DC;
    case 0x8011B7E0u: goto label_8011B7E0;
    case 0x8011B7E4u: goto label_8011B7E4;
    case 0x8011B7E8u: goto label_8011B7E8;
    case 0x8011B7ECu: goto label_8011B7EC;
    case 0x8011B7F0u: goto label_8011B7F0;
    case 0x8011B7F4u: goto label_8011B7F4;
    case 0x8011B7F8u: goto label_8011B7F8;
    case 0x8011B7FCu: goto label_8011B7FC;
    case 0x8011B800u: goto label_8011B800;
    case 0x8011B804u: goto label_8011B804;
    case 0x8011B808u: goto label_8011B808;
    case 0x8011B80Cu: goto label_8011B80C;
    case 0x8011B810u: goto label_8011B810;
    case 0x8011B814u: goto label_8011B814;
    case 0x8011B818u: goto label_8011B818;
    case 0x8011B81Cu: goto label_8011B81C;
    case 0x8011B820u: goto label_8011B820;
    case 0x8011B824u: goto label_8011B824;
    case 0x8011B828u: goto label_8011B828;
    case 0x8011B82Cu: goto label_8011B82C;
    case 0x8011B830u: goto label_8011B830;
    case 0x8011B834u: goto label_8011B834;
    case 0x8011B838u: goto label_8011B838;
    case 0x8011B83Cu: goto label_8011B83C;
    case 0x8011B840u: goto label_8011B840;
    case 0x8011B844u: goto label_8011B844;
    case 0x8011B848u: goto label_8011B848;
    case 0x8011B84Cu: goto label_8011B84C;
    case 0x8011B850u: goto label_8011B850;
    case 0x8011B854u: goto label_8011B854;
    case 0x8011B858u: goto label_8011B858;
    case 0x8011B85Cu: goto label_8011B85C;
    case 0x8011B860u: goto label_8011B860;
    case 0x8011B864u: goto label_8011B864;
    case 0x8011B868u: goto label_8011B868;
    case 0x8011B86Cu: goto label_8011B86C;
    case 0x8011B870u: goto label_8011B870;
    case 0x8011B874u: goto label_8011B874;
    case 0x8011B878u: goto label_8011B878;
    case 0x8011B87Cu: goto label_8011B87C;
    case 0x8011B880u: goto label_8011B880;
    case 0x8011B884u: goto label_8011B884;
    case 0x8011B888u: goto label_8011B888;
    case 0x8011B88Cu: goto label_8011B88C;
    case 0x8011B890u: goto label_8011B890;
    case 0x8011B894u: goto label_8011B894;
    case 0x8011B898u: goto label_8011B898;
    case 0x8011B89Cu: goto label_8011B89C;
    case 0x8011B8A0u: goto label_8011B8A0;
    case 0x8011B8A4u: goto label_8011B8A4;
    case 0x8011B8A8u: goto label_8011B8A8;
    case 0x8011B8ACu: goto label_8011B8AC;
    case 0x8011B8B0u: goto label_8011B8B0;
    case 0x8011B8B4u: goto label_8011B8B4;
    case 0x8011B8B8u: goto label_8011B8B8;
    case 0x8011B8BCu: goto label_8011B8BC;
    case 0x8011B8C0u: goto label_8011B8C0;
    case 0x8011B8C4u: goto label_8011B8C4;
    case 0x8011B8C8u: goto label_8011B8C8;
    case 0x8011B8CCu: goto label_8011B8CC;
    case 0x8011B8D0u: goto label_8011B8D0;
    case 0x8011B8D4u: goto label_8011B8D4;
    case 0x8011B8D8u: goto label_8011B8D8;
    case 0x8011B8DCu: goto label_8011B8DC;
    case 0x8011B8E0u: goto label_8011B8E0;
    case 0x8011B8E4u: goto label_8011B8E4;
    case 0x8011B8E8u: goto label_8011B8E8;
    case 0x8011B8ECu: goto label_8011B8EC;
    case 0x8011B8F0u: goto label_8011B8F0;
    case 0x8011B8F4u: goto label_8011B8F4;
    case 0x8011B8F8u: goto label_8011B8F8;
    case 0x8011B8FCu: goto label_8011B8FC;
    case 0x8011B900u: goto label_8011B900;
    case 0x8011B904u: goto label_8011B904;
    case 0x8011B908u: goto label_8011B908;
    case 0x8011B90Cu: goto label_8011B90C;
    case 0x8011B910u: goto label_8011B910;
    case 0x8011B914u: goto label_8011B914;
    case 0x8011B918u: goto label_8011B918;
    case 0x8011B91Cu: goto label_8011B91C;
    case 0x8011B920u: goto label_8011B920;
    case 0x8011B924u: goto label_8011B924;
    case 0x8011B928u: goto label_8011B928;
    case 0x8011B92Cu: goto label_8011B92C;
    case 0x8011B930u: goto label_8011B930;
    case 0x8011B934u: goto label_8011B934;
    case 0x8011B938u: goto label_8011B938;
    case 0x8011B93Cu: goto label_8011B93C;
    case 0x8011B940u: goto label_8011B940;
    case 0x8011B944u: goto label_8011B944;
    case 0x8011B948u: goto label_8011B948;
    case 0x8011B94Cu: goto label_8011B94C;
    case 0x8011B950u: goto label_8011B950;
    case 0x8011B954u: goto label_8011B954;
    case 0x8011B958u: goto label_8011B958;
    case 0x8011B95Cu: goto label_8011B95C;
    case 0x8011B960u: goto label_8011B960;
    case 0x8011B964u: goto label_8011B964;
    case 0x8011B968u: goto label_8011B968;
    case 0x8011B96Cu: goto label_8011B96C;
    case 0x8011B970u: goto label_8011B970;
    case 0x8011B974u: goto label_8011B974;
    case 0x8011B978u: goto label_8011B978;
    case 0x8011B97Cu: goto label_8011B97C;
    case 0x8011B980u: goto label_8011B980;
    case 0x8011B984u: goto label_8011B984;
    case 0x8011B988u: goto label_8011B988;
    case 0x8011B98Cu: goto label_8011B98C;
    case 0x8011B990u: goto label_8011B990;
    case 0x8011B994u: goto label_8011B994;
    case 0x8011B998u: goto label_8011B998;
    case 0x8011B99Cu: goto label_8011B99C;
    case 0x8011B9A0u: goto label_8011B9A0;
    case 0x8011B9A4u: goto label_8011B9A4;
    case 0x8011B9A8u: goto label_8011B9A8;
    case 0x8011B9ACu: goto label_8011B9AC;
    case 0x8011B9B0u: goto label_8011B9B0;
    case 0x8011B9B4u: goto label_8011B9B4;
    case 0x8011B9B8u: goto label_8011B9B8;
    case 0x8011B9BCu: goto label_8011B9BC;
    case 0x8011B9C0u: goto label_8011B9C0;
    case 0x8011B9C4u: goto label_8011B9C4;
    case 0x8011B9C8u: goto label_8011B9C8;
    case 0x8011B9CCu: goto label_8011B9CC;
    case 0x8011B9D0u: goto label_8011B9D0;
    case 0x8011B9D4u: goto label_8011B9D4;
    case 0x8011B9D8u: goto label_8011B9D8;
    case 0x8011B9DCu: goto label_8011B9DC;
    case 0x8011B9E0u: goto label_8011B9E0;
    case 0x8011B9E4u: goto label_8011B9E4;
    case 0x8011B9E8u: goto label_8011B9E8;
    case 0x8011B9ECu: goto label_8011B9EC;
    case 0x8011B9F0u: goto label_8011B9F0;
    case 0x8011B9F4u: goto label_8011B9F4;
    case 0x8011B9F8u: goto label_8011B9F8;
    case 0x8011B9FCu: goto label_8011B9FC;
    case 0x8011BA00u: goto label_8011BA00;
    case 0x8011BA04u: goto label_8011BA04;
    case 0x8011BA08u: goto label_8011BA08;
    case 0x8011BA0Cu: goto label_8011BA0C;
    case 0x8011BA10u: goto label_8011BA10;
    case 0x8011BA14u: goto label_8011BA14;
    case 0x8011BA18u: goto label_8011BA18;
    case 0x8011BA1Cu: goto label_8011BA1C;
    case 0x8011BA20u: goto label_8011BA20;
    case 0x8011BA24u: goto label_8011BA24;
    case 0x8011BA28u: goto label_8011BA28;
    case 0x8011BA2Cu: goto label_8011BA2C;
    case 0x8011BA30u: goto label_8011BA30;
    case 0x8011BA34u: goto label_8011BA34;
    case 0x8011BA38u: goto label_8011BA38;
    case 0x8011BA3Cu: goto label_8011BA3C;
    case 0x8011BA40u: goto label_8011BA40;
    case 0x8011BA44u: goto label_8011BA44;
    case 0x8011BA48u: goto label_8011BA48;
    case 0x8011BA4Cu: goto label_8011BA4C;
    case 0x8011BA50u: goto label_8011BA50;
    case 0x8011BA54u: goto label_8011BA54;
    case 0x8011BA58u: goto label_8011BA58;
    case 0x8011BA5Cu: goto label_8011BA5C;
    case 0x8011BA60u: goto label_8011BA60;
    case 0x8011BA64u: goto label_8011BA64;
    case 0x8011BA68u: goto label_8011BA68;
    case 0x8011BA6Cu: goto label_8011BA6C;
    case 0x8011BA70u: goto label_8011BA70;
    case 0x8011BA74u: goto label_8011BA74;
    case 0x8011BA78u: goto label_8011BA78;
    case 0x8011BA7Cu: goto label_8011BA7C;
    case 0x8011BA80u: goto label_8011BA80;
    case 0x8011BA84u: goto label_8011BA84;
    case 0x8011BA88u: goto label_8011BA88;
    case 0x8011BA8Cu: goto label_8011BA8C;
    case 0x8011BA90u: goto label_8011BA90;
    case 0x8011BA94u: goto label_8011BA94;
    case 0x8011BA98u: goto label_8011BA98;
    case 0x8011BA9Cu: goto label_8011BA9C;
    case 0x8011BAA0u: goto label_8011BAA0;
    case 0x8011BAA4u: goto label_8011BAA4;
    case 0x8011BAA8u: goto label_8011BAA8;
    case 0x8011BAACu: goto label_8011BAAC;
    case 0x8011BAB0u: goto label_8011BAB0;
    case 0x8011BAB4u: goto label_8011BAB4;
    case 0x8011BAB8u: goto label_8011BAB8;
    case 0x8011BABCu: goto label_8011BABC;
    case 0x8011BAC0u: goto label_8011BAC0;
    case 0x8011BAC4u: goto label_8011BAC4;
    case 0x8011BAC8u: goto label_8011BAC8;
    case 0x8011BACCu: goto label_8011BACC;
    case 0x8011BAD0u: goto label_8011BAD0;
    case 0x8011BAD4u: goto label_8011BAD4;
    case 0x8011BAD8u: goto label_8011BAD8;
    case 0x8011BADCu: goto label_8011BADC;
    case 0x8011BAE0u: goto label_8011BAE0;
    case 0x8011BAE4u: goto label_8011BAE4;
    case 0x8011BAE8u: goto label_8011BAE8;
    case 0x8011BAECu: goto label_8011BAEC;
    case 0x8011BAF0u: goto label_8011BAF0;
    case 0x8011BAF4u: goto label_8011BAF4;
    case 0x8011BAF8u: goto label_8011BAF8;
    case 0x8011BAFCu: goto label_8011BAFC;
    case 0x8011BB00u: goto label_8011BB00;
    case 0x8011BB04u: goto label_8011BB04;
    case 0x8011BB08u: goto label_8011BB08;
    case 0x8011BB0Cu: goto label_8011BB0C;
    case 0x8011BB10u: goto label_8011BB10;
    case 0x8011BB14u: goto label_8011BB14;
    case 0x8011BB18u: goto label_8011BB18;
    case 0x8011BB1Cu: goto label_8011BB1C;
    case 0x8011BB20u: goto label_8011BB20;
    case 0x8011BB24u: goto label_8011BB24;
    case 0x8011BB28u: goto label_8011BB28;
    case 0x8011BB2Cu: goto label_8011BB2C;
    case 0x8011BB30u: goto label_8011BB30;
    case 0x8011BB34u: goto label_8011BB34;
    case 0x8011BB38u: goto label_8011BB38;
    case 0x8011BB3Cu: goto label_8011BB3C;
    case 0x8011BB40u: goto label_8011BB40;
    case 0x8011BB44u: goto label_8011BB44;
    case 0x8011BB48u: goto label_8011BB48;
    case 0x8011BB4Cu: goto label_8011BB4C;
    case 0x8011BB50u: goto label_8011BB50;
    case 0x8011BB54u: goto label_8011BB54;
    case 0x8011BB58u: goto label_8011BB58;
    case 0x8011BB5Cu: goto label_8011BB5C;
    case 0x8011BB60u: goto label_8011BB60;
    case 0x8011BB64u: goto label_8011BB64;
    case 0x8011BB68u: goto label_8011BB68;
    case 0x8011BB6Cu: goto label_8011BB6C;
    case 0x8011BB70u: goto label_8011BB70;
    case 0x8011BB74u: goto label_8011BB74;
    case 0x8011BB78u: goto label_8011BB78;
    case 0x8011BB7Cu: goto label_8011BB7C;
    case 0x8011BB80u: goto label_8011BB80;
    case 0x8011BB84u: goto label_8011BB84;
    case 0x8011BB88u: goto label_8011BB88;
    case 0x8011BB8Cu: goto label_8011BB8C;
    case 0x8011BB90u: goto label_8011BB90;
    case 0x8011BB94u: goto label_8011BB94;
    case 0x8011BB98u: goto label_8011BB98;
    case 0x8011BB9Cu: goto label_8011BB9C;
    case 0x8011BBA0u: goto label_8011BBA0;
    case 0x8011BBA4u: goto label_8011BBA4;
    case 0x8011BBA8u: goto label_8011BBA8;
    case 0x8011BBACu: goto label_8011BBAC;
    case 0x8011BBB0u: goto label_8011BBB0;
    case 0x8011BBB4u: goto label_8011BBB4;
    case 0x8011BBB8u: goto label_8011BBB8;
    case 0x8011BBBCu: goto label_8011BBBC;
    case 0x8011BBC0u: goto label_8011BBC0;
    case 0x8011BBC4u: goto label_8011BBC4;
    case 0x8011BBC8u: goto label_8011BBC8;
    case 0x8011BBCCu: goto label_8011BBCC;
    case 0x8011BBD0u: goto label_8011BBD0;
    case 0x8011BBD4u: goto label_8011BBD4;
    case 0x8011BBD8u: goto label_8011BBD8;
    case 0x8011BBDCu: goto label_8011BBDC;
    case 0x8011BBE0u: goto label_8011BBE0;
    case 0x8011BBE4u: goto label_8011BBE4;
    case 0x8011BBE8u: goto label_8011BBE8;
    case 0x8011BBECu: goto label_8011BBEC;
    case 0x8011BBF0u: goto label_8011BBF0;
    case 0x8011BBF4u: goto label_8011BBF4;
    case 0x8011BBF8u: goto label_8011BBF8;
    case 0x8011BBFCu: goto label_8011BBFC;
    case 0x8011BC00u: goto label_8011BC00;
    case 0x8011BC04u: goto label_8011BC04;
    case 0x8011BC08u: goto label_8011BC08;
    case 0x8011BC0Cu: goto label_8011BC0C;
    case 0x8011BC10u: goto label_8011BC10;
    case 0x8011BC14u: goto label_8011BC14;
    case 0x8011BC18u: goto label_8011BC18;
    case 0x8011BC1Cu: goto label_8011BC1C;
    case 0x8011BC20u: goto label_8011BC20;
    case 0x8011BC24u: goto label_8011BC24;
    case 0x8011BC28u: goto label_8011BC28;
    case 0x8011BC2Cu: goto label_8011BC2C;
    case 0x8011BC30u: goto label_8011BC30;
    case 0x8011BC34u: goto label_8011BC34;
    case 0x8011BC38u: goto label_8011BC38;
    case 0x8011BC3Cu: goto label_8011BC3C;
    case 0x8011BC40u: goto label_8011BC40;
    case 0x8011BC44u: goto label_8011BC44;
    case 0x8011BC48u: goto label_8011BC48;
    case 0x8011BC4Cu: goto label_8011BC4C;
    case 0x8011BC50u: goto label_8011BC50;
    case 0x8011BC54u: goto label_8011BC54;
    case 0x8011BC58u: goto label_8011BC58;
    case 0x8011BC5Cu: goto label_8011BC5C;
    case 0x8011BC60u: goto label_8011BC60;
    case 0x8011BC64u: goto label_8011BC64;
    case 0x8011BC68u: goto label_8011BC68;
    case 0x8011BC6Cu: goto label_8011BC6C;
    case 0x8011BC70u: goto label_8011BC70;
    case 0x8011BC74u: goto label_8011BC74;
    case 0x8011BC78u: goto label_8011BC78;
    case 0x8011BC7Cu: goto label_8011BC7C;
    case 0x8011BC80u: goto label_8011BC80;
    case 0x8011BC84u: goto label_8011BC84;
    case 0x8011BC88u: goto label_8011BC88;
    case 0x8011BC8Cu: goto label_8011BC8C;
    case 0x8011BC90u: goto label_8011BC90;
    case 0x8011BC94u: goto label_8011BC94;
    case 0x8011BC98u: goto label_8011BC98;
    case 0x8011BC9Cu: goto label_8011BC9C;
    case 0x8011BCA0u: goto label_8011BCA0;
    case 0x8011BCA4u: goto label_8011BCA4;
    case 0x8011BCA8u: goto label_8011BCA8;
    case 0x8011BCACu: goto label_8011BCAC;
    case 0x8011BCB0u: goto label_8011BCB0;
    case 0x8011BCB4u: goto label_8011BCB4;
    case 0x8011BCB8u: goto label_8011BCB8;
    case 0x8011BCBCu: goto label_8011BCBC;
    case 0x8011BCC0u: goto label_8011BCC0;
    case 0x8011BCC4u: goto label_8011BCC4;
    case 0x8011BCC8u: goto label_8011BCC8;
    case 0x8011BCCCu: goto label_8011BCCC;
    case 0x8011BCD0u: goto label_8011BCD0;
    case 0x8011BCD4u: goto label_8011BCD4;
    case 0x8011BCD8u: goto label_8011BCD8;
    case 0x8011BCDCu: goto label_8011BCDC;
    case 0x8011BCE0u: goto label_8011BCE0;
    case 0x8011BCE4u: goto label_8011BCE4;
    case 0x8011BCE8u: goto label_8011BCE8;
    case 0x8011BCECu: goto label_8011BCEC;
    case 0x8011BCF0u: goto label_8011BCF0;
    case 0x8011BCF4u: goto label_8011BCF4;
    case 0x8011BCF8u: goto label_8011BCF8;
    case 0x8011BCFCu: goto label_8011BCFC;
    case 0x8011BD00u: goto label_8011BD00;
    case 0x8011BD04u: goto label_8011BD04;
    case 0x8011BD08u: goto label_8011BD08;
    case 0x8011BD0Cu: goto label_8011BD0C;
    case 0x8011BD10u: goto label_8011BD10;
    case 0x8011BD14u: goto label_8011BD14;
    case 0x8011BD18u: goto label_8011BD18;
    case 0x8011BD1Cu: goto label_8011BD1C;
    case 0x8011BD20u: goto label_8011BD20;
    case 0x8011BD24u: goto label_8011BD24;
    case 0x8011BD28u: goto label_8011BD28;
    case 0x8011BD2Cu: goto label_8011BD2C;
    case 0x8011BD30u: goto label_8011BD30;
    case 0x8011BD34u: goto label_8011BD34;
    case 0x8011BD38u: goto label_8011BD38;
    case 0x8011BD3Cu: goto label_8011BD3C;
    case 0x8011BD40u: goto label_8011BD40;
    case 0x8011BD44u: goto label_8011BD44;
    case 0x8011BD48u: goto label_8011BD48;
    case 0x8011BD4Cu: goto label_8011BD4C;
    case 0x8011BD50u: goto label_8011BD50;
    case 0x8011BD54u: goto label_8011BD54;
    case 0x8011BD58u: goto label_8011BD58;
    case 0x8011BD5Cu: goto label_8011BD5C;
    case 0x8011BD60u: goto label_8011BD60;
    case 0x8011BD64u: goto label_8011BD64;
    case 0x8011BD68u: goto label_8011BD68;
    case 0x8011BD6Cu: goto label_8011BD6C;
    case 0x8011BD70u: goto label_8011BD70;
    case 0x8011BD74u: goto label_8011BD74;
    case 0x8011BD78u: goto label_8011BD78;
    case 0x8011BD7Cu: goto label_8011BD7C;
    case 0x8011BD80u: goto label_8011BD80;
    case 0x8011BD84u: goto label_8011BD84;
    case 0x8011BD88u: goto label_8011BD88;
    case 0x8011BD8Cu: goto label_8011BD8C;
    case 0x8011BD90u: goto label_8011BD90;
    case 0x8011BD94u: goto label_8011BD94;
    case 0x8011BD98u: goto label_8011BD98;
    case 0x8011BD9Cu: goto label_8011BD9C;
    case 0x8011BDA0u: goto label_8011BDA0;
    case 0x8011BDA4u: goto label_8011BDA4;
    case 0x8011BDA8u: goto label_8011BDA8;
    case 0x8011BDACu: goto label_8011BDAC;
    case 0x8011BDB0u: goto label_8011BDB0;
    case 0x8011BDB4u: goto label_8011BDB4;
    case 0x8011BDB8u: goto label_8011BDB8;
    case 0x8011BDBCu: goto label_8011BDBC;
    case 0x8011BDC0u: goto label_8011BDC0;
    case 0x8011BDC4u: goto label_8011BDC4;
    case 0x8011BDC8u: goto label_8011BDC8;
    case 0x8011BDCCu: goto label_8011BDCC;
    case 0x8011BDD0u: goto label_8011BDD0;
    case 0x8011BDD4u: goto label_8011BDD4;
    case 0x8011BDD8u: goto label_8011BDD8;
    case 0x8011BDDCu: goto label_8011BDDC;
    case 0x8011BDE0u: goto label_8011BDE0;
    case 0x8011BDE4u: goto label_8011BDE4;
    case 0x8011BDE8u: goto label_8011BDE8;
    case 0x8011BDECu: goto label_8011BDEC;
    case 0x8011BDF0u: goto label_8011BDF0;
    case 0x8011BDF4u: goto label_8011BDF4;
    case 0x8011BDF8u: goto label_8011BDF8;
    case 0x8011BDFCu: goto label_8011BDFC;
    case 0x8011BE00u: goto label_8011BE00;
    case 0x8011BE04u: goto label_8011BE04;
    case 0x8011BE08u: goto label_8011BE08;
    case 0x8011BE0Cu: goto label_8011BE0C;
    case 0x8011BE10u: goto label_8011BE10;
    case 0x8011BE14u: goto label_8011BE14;
    case 0x8011BE18u: goto label_8011BE18;
    case 0x8011BE1Cu: goto label_8011BE1C;
    case 0x8011BE20u: goto label_8011BE20;
    case 0x8011BE24u: goto label_8011BE24;
    case 0x8011BE28u: goto label_8011BE28;
    case 0x8011BE2Cu: goto label_8011BE2C;
    case 0x8011BE30u: goto label_8011BE30;
    case 0x8011BE34u: goto label_8011BE34;
    case 0x8011BE38u: goto label_8011BE38;
    case 0x8011BE3Cu: goto label_8011BE3C;
    case 0x8011BE40u: goto label_8011BE40;
    case 0x8011BE44u: goto label_8011BE44;
    case 0x8011BE48u: goto label_8011BE48;
    case 0x8011BE4Cu: goto label_8011BE4C;
    case 0x8011BE50u: goto label_8011BE50;
    case 0x8011BE54u: goto label_8011BE54;
    case 0x8011BE58u: goto label_8011BE58;
    case 0x8011BE5Cu: goto label_8011BE5C;
    case 0x8011BE60u: goto label_8011BE60;
    case 0x8011BE64u: goto label_8011BE64;
    case 0x8011BE68u: goto label_8011BE68;
    case 0x8011BE6Cu: goto label_8011BE6C;
    case 0x8011BE70u: goto label_8011BE70;
    case 0x8011BE74u: goto label_8011BE74;
    case 0x8011BE78u: goto label_8011BE78;
    case 0x8011BE7Cu: goto label_8011BE7C;
    case 0x8011BE80u: goto label_8011BE80;
    case 0x8011BE84u: goto label_8011BE84;
    case 0x8011BE88u: goto label_8011BE88;
    case 0x8011BE8Cu: goto label_8011BE8C;
    case 0x8011BE90u: goto label_8011BE90;
    case 0x8011BE94u: goto label_8011BE94;
    case 0x8011BE98u: goto label_8011BE98;
    case 0x8011BE9Cu: goto label_8011BE9C;
    case 0x8011BEA0u: goto label_8011BEA0;
    case 0x8011BEA4u: goto label_8011BEA4;
    case 0x8011BEA8u: goto label_8011BEA8;
    case 0x8011BEACu: goto label_8011BEAC;
    case 0x8011BEB0u: goto label_8011BEB0;
    case 0x8011BEB4u: goto label_8011BEB4;
    case 0x8011BEB8u: goto label_8011BEB8;
    case 0x8011BEBCu: goto label_8011BEBC;
    case 0x8011BEC0u: goto label_8011BEC0;
    case 0x8011BEC4u: goto label_8011BEC4;
    case 0x8011BEC8u: goto label_8011BEC8;
    case 0x8011BECCu: goto label_8011BECC;
    case 0x8011BED0u: goto label_8011BED0;
    case 0x8011BED4u: goto label_8011BED4;
    case 0x8011BED8u: goto label_8011BED8;
    case 0x8011BEDCu: goto label_8011BEDC;
    case 0x8011BEE0u: goto label_8011BEE0;
    case 0x8011BEE4u: goto label_8011BEE4;
    case 0x8011BEE8u: goto label_8011BEE8;
    case 0x8011BEECu: goto label_8011BEEC;
    case 0x8011BEF0u: goto label_8011BEF0;
    case 0x8011BEF4u: goto label_8011BEF4;
    case 0x8011BEF8u: goto label_8011BEF8;
    case 0x8011BEFCu: goto label_8011BEFC;
    case 0x8011BF00u: goto label_8011BF00;
    case 0x8011BF04u: goto label_8011BF04;
    case 0x8011BF08u: goto label_8011BF08;
    case 0x8011BF0Cu: goto label_8011BF0C;
    case 0x8011BF10u: goto label_8011BF10;
    case 0x8011BF14u: goto label_8011BF14;
    case 0x8011BF18u: goto label_8011BF18;
    case 0x8011BF1Cu: goto label_8011BF1C;
    case 0x8011BF20u: goto label_8011BF20;
    case 0x8011BF24u: goto label_8011BF24;
    case 0x8011BF28u: goto label_8011BF28;
    case 0x8011BF2Cu: goto label_8011BF2C;
    case 0x8011BF30u: goto label_8011BF30;
    case 0x8011BF34u: goto label_8011BF34;
    case 0x8011BF38u: goto label_8011BF38;
    case 0x8011BF3Cu: goto label_8011BF3C;
    case 0x8011BF40u: goto label_8011BF40;
    case 0x8011BF44u: goto label_8011BF44;
    case 0x8011BF48u: goto label_8011BF48;
    case 0x8011BF4Cu: goto label_8011BF4C;
    case 0x8011BF50u: goto label_8011BF50;
    case 0x8011BF54u: goto label_8011BF54;
    case 0x8011BF58u: goto label_8011BF58;
    case 0x8011BF5Cu: goto label_8011BF5C;
    case 0x8011BF60u: goto label_8011BF60;
    case 0x8011BF64u: goto label_8011BF64;
    case 0x8011BF68u: goto label_8011BF68;
    case 0x8011BF6Cu: goto label_8011BF6C;
    case 0x8011BF70u: goto label_8011BF70;
    case 0x8011BF74u: goto label_8011BF74;
    case 0x8011BF78u: goto label_8011BF78;
    case 0x8011BF7Cu: goto label_8011BF7C;
    case 0x8011BF80u: goto label_8011BF80;
    case 0x8011BF84u: goto label_8011BF84;
    case 0x8011BF88u: goto label_8011BF88;
    case 0x8011BF8Cu: goto label_8011BF8C;
    case 0x8011BF90u: goto label_8011BF90;
    case 0x8011BF94u: goto label_8011BF94;
    case 0x8011BF98u: goto label_8011BF98;
    case 0x8011BF9Cu: goto label_8011BF9C;
    case 0x8011BFA0u: goto label_8011BFA0;
    case 0x8011BFA4u: goto label_8011BFA4;
    case 0x8011BFA8u: goto label_8011BFA8;
    case 0x8011BFACu: goto label_8011BFAC;
    case 0x8011BFB0u: goto label_8011BFB0;
    case 0x8011BFB4u: goto label_8011BFB4;
    case 0x8011BFB8u: goto label_8011BFB8;
    case 0x8011BFBCu: goto label_8011BFBC;
    case 0x8011BFC0u: goto label_8011BFC0;
    case 0x8011BFC4u: goto label_8011BFC4;
    case 0x8011BFC8u: goto label_8011BFC8;
    case 0x8011BFCCu: goto label_8011BFCC;
    case 0x8011BFD0u: goto label_8011BFD0;
    case 0x8011BFD4u: goto label_8011BFD4;
    case 0x8011BFD8u: goto label_8011BFD8;
    case 0x8011BFDCu: goto label_8011BFDC;
    case 0x8011BFE0u: goto label_8011BFE0;
    case 0x8011BFE4u: goto label_8011BFE4;
    case 0x8011BFE8u: goto label_8011BFE8;
    case 0x8011BFECu: goto label_8011BFEC;
    case 0x8011BFF0u: goto label_8011BFF0;
    case 0x8011BFF4u: goto label_8011BFF4;
    case 0x8011BFF8u: goto label_8011BFF8;
    case 0x8011BFFCu: goto label_8011BFFC;
    case 0x8011C000u: goto label_8011C000;
    case 0x8011C004u: goto label_8011C004;
    case 0x8011C008u: goto label_8011C008;
    case 0x8011C00Cu: goto label_8011C00C;
    case 0x8011C010u: goto label_8011C010;
    case 0x8011C014u: goto label_8011C014;
    case 0x8011C018u: goto label_8011C018;
    case 0x8011C01Cu: goto label_8011C01C;
    case 0x8011C020u: goto label_8011C020;
    case 0x8011C024u: goto label_8011C024;
    case 0x8011C028u: goto label_8011C028;
    case 0x8011C02Cu: goto label_8011C02C;
    case 0x8011C030u: goto label_8011C030;
    case 0x8011C034u: goto label_8011C034;
    case 0x8011C038u: goto label_8011C038;
    case 0x8011C03Cu: goto label_8011C03C;
    case 0x8011C040u: goto label_8011C040;
    case 0x8011C044u: goto label_8011C044;
    case 0x8011C048u: goto label_8011C048;
    case 0x8011C04Cu: goto label_8011C04C;
    case 0x8011C050u: goto label_8011C050;
    case 0x8011C054u: goto label_8011C054;
    case 0x8011C058u: goto label_8011C058;
    case 0x8011C05Cu: goto label_8011C05C;
    case 0x8011C060u: goto label_8011C060;
    case 0x8011C064u: goto label_8011C064;
    case 0x8011C068u: goto label_8011C068;
    case 0x8011C06Cu: goto label_8011C06C;
    case 0x8011C070u: goto label_8011C070;
    case 0x8011C074u: goto label_8011C074;
    case 0x8011C078u: goto label_8011C078;
    case 0x8011C07Cu: goto label_8011C07C;
    case 0x8011C080u: goto label_8011C080;
    case 0x8011C084u: goto label_8011C084;
    case 0x8011C088u: goto label_8011C088;
    case 0x8011C08Cu: goto label_8011C08C;
    case 0x8011C090u: goto label_8011C090;
    case 0x8011C094u: goto label_8011C094;
    case 0x8011C098u: goto label_8011C098;
    case 0x8011C09Cu: goto label_8011C09C;
    case 0x8011C0A0u: goto label_8011C0A0;
    case 0x8011C0A4u: goto label_8011C0A4;
    case 0x8011C0A8u: goto label_8011C0A8;
    case 0x8011C0ACu: goto label_8011C0AC;
    case 0x8011C0B0u: goto label_8011C0B0;
    case 0x8011C0B4u: goto label_8011C0B4;
    case 0x8011C0B8u: goto label_8011C0B8;
    case 0x8011C0BCu: goto label_8011C0BC;
    case 0x8011C0C0u: goto label_8011C0C0;
    case 0x8011C0C4u: goto label_8011C0C4;
    case 0x8011C0C8u: goto label_8011C0C8;
    case 0x8011C0CCu: goto label_8011C0CC;
    case 0x8011C0D0u: goto label_8011C0D0;
    case 0x8011C0D4u: goto label_8011C0D4;
    case 0x8011C0D8u: goto label_8011C0D8;
    case 0x8011C0DCu: goto label_8011C0DC;
    case 0x8011C0E0u: goto label_8011C0E0;
    case 0x8011C0E4u: goto label_8011C0E4;
    case 0x8011C0E8u: goto label_8011C0E8;
    case 0x8011C0ECu: goto label_8011C0EC;
    case 0x8011C0F0u: goto label_8011C0F0;
    case 0x8011C0F4u: goto label_8011C0F4;
    case 0x8011C0F8u: goto label_8011C0F8;
    case 0x8011C0FCu: goto label_8011C0FC;
    case 0x8011C100u: goto label_8011C100;
    case 0x8011C104u: goto label_8011C104;
    case 0x8011C108u: goto label_8011C108;
    case 0x8011C10Cu: goto label_8011C10C;
    case 0x8011C110u: goto label_8011C110;
    case 0x8011C114u: goto label_8011C114;
    case 0x8011C118u: goto label_8011C118;
    case 0x8011C11Cu: goto label_8011C11C;
    case 0x8011C120u: goto label_8011C120;
    case 0x8011C124u: goto label_8011C124;
    case 0x8011C128u: goto label_8011C128;
    case 0x8011C12Cu: goto label_8011C12C;
    case 0x8011C130u: goto label_8011C130;
    case 0x8011C134u: goto label_8011C134;
    case 0x8011C138u: goto label_8011C138;
    case 0x8011C13Cu: goto label_8011C13C;
    case 0x8011C140u: goto label_8011C140;
    case 0x8011C144u: goto label_8011C144;
    case 0x8011C148u: goto label_8011C148;
    case 0x8011C14Cu: goto label_8011C14C;
    case 0x8011C150u: goto label_8011C150;
    case 0x8011C154u: goto label_8011C154;
    case 0x8011C158u: goto label_8011C158;
    case 0x8011C15Cu: goto label_8011C15C;
    case 0x8011C160u: goto label_8011C160;
    case 0x8011C164u: goto label_8011C164;
    case 0x8011C168u: goto label_8011C168;
    case 0x8011C16Cu: goto label_8011C16C;
    case 0x8011C170u: goto label_8011C170;
    case 0x8011C174u: goto label_8011C174;
    case 0x8011C178u: goto label_8011C178;
    case 0x8011C17Cu: goto label_8011C17C;
    case 0x8011C180u: goto label_8011C180;
    case 0x8011C184u: goto label_8011C184;
    case 0x8011C188u: goto label_8011C188;
    case 0x8011C18Cu: goto label_8011C18C;
    case 0x8011C190u: goto label_8011C190;
    case 0x8011C194u: goto label_8011C194;
    case 0x8011C198u: goto label_8011C198;
    case 0x8011C19Cu: goto label_8011C19C;
    case 0x8011C1A0u: goto label_8011C1A0;
    case 0x8011C1A4u: goto label_8011C1A4;
    case 0x8011C1A8u: goto label_8011C1A8;
    case 0x8011C1ACu: goto label_8011C1AC;
    case 0x8011C1B0u: goto label_8011C1B0;
    case 0x8011C1B4u: goto label_8011C1B4;
    case 0x8011C1B8u: goto label_8011C1B8;
    case 0x8011C1BCu: goto label_8011C1BC;
    case 0x8011C1C0u: goto label_8011C1C0;
    case 0x8011C1C4u: goto label_8011C1C4;
    case 0x8011C1C8u: goto label_8011C1C8;
    case 0x8011C1CCu: goto label_8011C1CC;
    case 0x8011C1D0u: goto label_8011C1D0;
    case 0x8011C1D4u: goto label_8011C1D4;
    case 0x8011C1D8u: goto label_8011C1D8;
    case 0x8011C1DCu: goto label_8011C1DC;
    case 0x8011C1E0u: goto label_8011C1E0;
    case 0x8011C1E4u: goto label_8011C1E4;
    case 0x8011C1E8u: goto label_8011C1E8;
    case 0x8011C1ECu: goto label_8011C1EC;
    case 0x8011C1F0u: goto label_8011C1F0;
    case 0x8011C1F4u: goto label_8011C1F4;
    case 0x8011C1F8u: goto label_8011C1F8;
    case 0x8011C1FCu: goto label_8011C1FC;
    case 0x8011C200u: goto label_8011C200;
    case 0x8011C204u: goto label_8011C204;
    case 0x8011C208u: goto label_8011C208;
    case 0x8011C20Cu: goto label_8011C20C;
    case 0x8011C210u: goto label_8011C210;
    case 0x8011C214u: goto label_8011C214;
    case 0x8011C218u: goto label_8011C218;
    case 0x8011C21Cu: goto label_8011C21C;
    case 0x8011C220u: goto label_8011C220;
    case 0x8011C224u: goto label_8011C224;
    case 0x8011C228u: goto label_8011C228;
    case 0x8011C22Cu: goto label_8011C22C;
    case 0x8011C230u: goto label_8011C230;
    case 0x8011C234u: goto label_8011C234;
    case 0x8011C238u: goto label_8011C238;
    case 0x8011C23Cu: goto label_8011C23C;
    case 0x8011C240u: goto label_8011C240;
    case 0x8011C244u: goto label_8011C244;
    case 0x8011C248u: goto label_8011C248;
    case 0x8011C24Cu: goto label_8011C24C;
    case 0x8011C250u: goto label_8011C250;
    case 0x8011C254u: goto label_8011C254;
    case 0x8011C258u: goto label_8011C258;
    case 0x8011C25Cu: goto label_8011C25C;
    case 0x8011C260u: goto label_8011C260;
    case 0x8011C264u: goto label_8011C264;
    case 0x8011C268u: goto label_8011C268;
    case 0x8011C26Cu: goto label_8011C26C;
    case 0x8011C270u: goto label_8011C270;
    case 0x8011C274u: goto label_8011C274;
    case 0x8011C278u: goto label_8011C278;
    case 0x8011C27Cu: goto label_8011C27C;
    case 0x8011C280u: goto label_8011C280;
    case 0x8011C284u: goto label_8011C284;
    case 0x8011C288u: goto label_8011C288;
    case 0x8011C28Cu: goto label_8011C28C;
    case 0x8011C290u: goto label_8011C290;
    case 0x8011C294u: goto label_8011C294;
    case 0x8011C298u: goto label_8011C298;
    case 0x8011C29Cu: goto label_8011C29C;
    case 0x8011C2A0u: goto label_8011C2A0;
    case 0x8011C2A4u: goto label_8011C2A4;
    case 0x8011C2A8u: goto label_8011C2A8;
    case 0x8011C2ACu: goto label_8011C2AC;
    case 0x8011C2B0u: goto label_8011C2B0;
    case 0x8011C2B4u: goto label_8011C2B4;
    case 0x8011C2B8u: goto label_8011C2B8;
    case 0x8011C2BCu: goto label_8011C2BC;
    case 0x8011C2C0u: goto label_8011C2C0;
    case 0x8011C2C4u: goto label_8011C2C4;
    case 0x8011C2C8u: goto label_8011C2C8;
    case 0x8011C2CCu: goto label_8011C2CC;
    case 0x8011C2D0u: goto label_8011C2D0;
    case 0x8011C2D4u: goto label_8011C2D4;
    case 0x8011C2D8u: goto label_8011C2D8;
    case 0x8011C2DCu: goto label_8011C2DC;
    case 0x8011C2E0u: goto label_8011C2E0;
    case 0x8011C2E4u: goto label_8011C2E4;
    case 0x8011C2E8u: goto label_8011C2E8;
    case 0x8011C2ECu: goto label_8011C2EC;
    case 0x8011C2F0u: goto label_8011C2F0;
    case 0x8011C2F4u: goto label_8011C2F4;
    case 0x8011C2F8u: goto label_8011C2F8;
    case 0x8011C2FCu: goto label_8011C2FC;
    case 0x8011C300u: goto label_8011C300;
    case 0x8011C304u: goto label_8011C304;
    case 0x8011C308u: goto label_8011C308;
    case 0x8011C30Cu: goto label_8011C30C;
    case 0x8011C310u: goto label_8011C310;
    case 0x8011C314u: goto label_8011C314;
    case 0x8011C318u: goto label_8011C318;
    case 0x8011C31Cu: goto label_8011C31C;
    case 0x8011C320u: goto label_8011C320;
    case 0x8011C324u: goto label_8011C324;
    case 0x8011C328u: goto label_8011C328;
    case 0x8011C32Cu: goto label_8011C32C;
    case 0x8011C330u: goto label_8011C330;
    case 0x8011C334u: goto label_8011C334;
    case 0x8011C338u: goto label_8011C338;
    case 0x8011C33Cu: goto label_8011C33C;
    case 0x8011C340u: goto label_8011C340;
    case 0x8011C344u: goto label_8011C344;
    case 0x8011C348u: goto label_8011C348;
    case 0x8011C34Cu: goto label_8011C34C;
    case 0x8011C350u: goto label_8011C350;
    case 0x8011C354u: goto label_8011C354;
    case 0x8011C358u: goto label_8011C358;
    case 0x8011C35Cu: goto label_8011C35C;
    case 0x8011C360u: goto label_8011C360;
    case 0x8011C364u: goto label_8011C364;
    case 0x8011C368u: goto label_8011C368;
    case 0x8011C36Cu: goto label_8011C36C;
    case 0x8011C370u: goto label_8011C370;
    case 0x8011C374u: goto label_8011C374;
    case 0x8011C378u: goto label_8011C378;
    case 0x8011C37Cu: goto label_8011C37C;
    case 0x8011C380u: goto label_8011C380;
    case 0x8011C384u: goto label_8011C384;
    case 0x8011C388u: goto label_8011C388;
    case 0x8011C38Cu: goto label_8011C38C;
    case 0x8011C390u: goto label_8011C390;
    case 0x8011C394u: goto label_8011C394;
    case 0x8011C398u: goto label_8011C398;
    case 0x8011C39Cu: goto label_8011C39C;
    case 0x8011C3A0u: goto label_8011C3A0;
    case 0x8011C3A4u: goto label_8011C3A4;
    case 0x8011C3A8u: goto label_8011C3A8;
    case 0x8011C3ACu: goto label_8011C3AC;
    case 0x8011C3B0u: goto label_8011C3B0;
    case 0x8011C3B4u: goto label_8011C3B4;
    case 0x8011C3B8u: goto label_8011C3B8;
    case 0x8011C3BCu: goto label_8011C3BC;
    case 0x8011C3C0u: goto label_8011C3C0;
    case 0x8011C3C4u: goto label_8011C3C4;
    case 0x8011C3C8u: goto label_8011C3C8;
    case 0x8011C3CCu: goto label_8011C3CC;
    case 0x8011C3D0u: goto label_8011C3D0;
    case 0x8011C3D4u: goto label_8011C3D4;
    case 0x8011C3D8u: goto label_8011C3D8;
    case 0x8011C3DCu: goto label_8011C3DC;
    case 0x8011C3E0u: goto label_8011C3E0;
    case 0x8011C3E4u: goto label_8011C3E4;
    case 0x8011C3E8u: goto label_8011C3E8;
    case 0x8011C3ECu: goto label_8011C3EC;
    case 0x8011C3F0u: goto label_8011C3F0;
    case 0x8011C3F4u: goto label_8011C3F4;
    case 0x8011C3F8u: goto label_8011C3F8;
    case 0x8011C3FCu: goto label_8011C3FC;
    case 0x8011C400u: goto label_8011C400;
    case 0x8011C404u: goto label_8011C404;
    case 0x8011C408u: goto label_8011C408;
    case 0x8011C40Cu: goto label_8011C40C;
    case 0x8011C410u: goto label_8011C410;
    case 0x8011C414u: goto label_8011C414;
    case 0x8011C418u: goto label_8011C418;
    case 0x8011C41Cu: goto label_8011C41C;
    case 0x8011C420u: goto label_8011C420;
    case 0x8011C424u: goto label_8011C424;
    case 0x8011C428u: goto label_8011C428;
    case 0x8011C42Cu: goto label_8011C42C;
    case 0x8011C430u: goto label_8011C430;
    case 0x8011C434u: goto label_8011C434;
    case 0x8011C438u: goto label_8011C438;
    case 0x8011C43Cu: goto label_8011C43C;
    case 0x8011C440u: goto label_8011C440;
    case 0x8011C444u: goto label_8011C444;
    case 0x8011C448u: goto label_8011C448;
    case 0x8011C44Cu: goto label_8011C44C;
    case 0x8011C450u: goto label_8011C450;
    case 0x8011C454u: goto label_8011C454;
    case 0x8011C458u: goto label_8011C458;
    case 0x8011C45Cu: goto label_8011C45C;
    case 0x8011C460u: goto label_8011C460;
    case 0x8011C464u: goto label_8011C464;
    case 0x8011C468u: goto label_8011C468;
    case 0x8011C46Cu: goto label_8011C46C;
    case 0x8011C470u: goto label_8011C470;
    case 0x8011C474u: goto label_8011C474;
    case 0x8011C478u: goto label_8011C478;
    case 0x8011C47Cu: goto label_8011C47C;
    case 0x8011C480u: goto label_8011C480;
    case 0x8011C484u: goto label_8011C484;
    case 0x8011C488u: goto label_8011C488;
    case 0x8011C48Cu: goto label_8011C48C;
    case 0x8011C490u: goto label_8011C490;
    case 0x8011C494u: goto label_8011C494;
    case 0x8011C498u: goto label_8011C498;
    case 0x8011C49Cu: goto label_8011C49C;
    case 0x8011C4A0u: goto label_8011C4A0;
    case 0x8011C4A4u: goto label_8011C4A4;
    case 0x8011C4A8u: goto label_8011C4A8;
    case 0x8011C4ACu: goto label_8011C4AC;
    case 0x8011C4B0u: goto label_8011C4B0;
    case 0x8011C4B4u: goto label_8011C4B4;
    case 0x8011C4B8u: goto label_8011C4B8;
    case 0x8011C4BCu: goto label_8011C4BC;
    case 0x8011C4C0u: goto label_8011C4C0;
    case 0x8011C4C4u: goto label_8011C4C4;
    case 0x8011C4C8u: goto label_8011C4C8;
    case 0x8011C4CCu: goto label_8011C4CC;
    case 0x8011C4D0u: goto label_8011C4D0;
    case 0x8011C4D4u: goto label_8011C4D4;
    case 0x8011C4D8u: goto label_8011C4D8;
    case 0x8011C4DCu: goto label_8011C4DC;
    case 0x8011C4E0u: goto label_8011C4E0;
    case 0x8011C4E4u: goto label_8011C4E4;
    case 0x8011C4E8u: goto label_8011C4E8;
    case 0x8011C4ECu: goto label_8011C4EC;
    case 0x8011C4F0u: goto label_8011C4F0;
    case 0x8011C4F4u: goto label_8011C4F4;
    case 0x8011C4F8u: goto label_8011C4F8;
    case 0x8011C4FCu: goto label_8011C4FC;
    case 0x8011C500u: goto label_8011C500;
    case 0x8011C504u: goto label_8011C504;
    case 0x8011C508u: goto label_8011C508;
    case 0x8011C50Cu: goto label_8011C50C;
    case 0x8011C510u: goto label_8011C510;
    case 0x8011C514u: goto label_8011C514;
    case 0x8011C518u: goto label_8011C518;
    case 0x8011C51Cu: goto label_8011C51C;
    case 0x8011C520u: goto label_8011C520;
    case 0x8011C524u: goto label_8011C524;
    case 0x8011C528u: goto label_8011C528;
    case 0x8011C52Cu: goto label_8011C52C;
    case 0x8011C530u: goto label_8011C530;
    case 0x8011C534u: goto label_8011C534;
    case 0x8011C538u: goto label_8011C538;
    case 0x8011C53Cu: goto label_8011C53C;
    case 0x8011C540u: goto label_8011C540;
    case 0x8011C544u: goto label_8011C544;
    case 0x8011C548u: goto label_8011C548;
    case 0x8011C54Cu: goto label_8011C54C;
    case 0x8011C550u: goto label_8011C550;
    case 0x8011C554u: goto label_8011C554;
    case 0x8011C558u: goto label_8011C558;
    case 0x8011C55Cu: goto label_8011C55C;
    case 0x8011C560u: goto label_8011C560;
    case 0x8011C564u: goto label_8011C564;
    case 0x8011C568u: goto label_8011C568;
    case 0x8011C56Cu: goto label_8011C56C;
    case 0x8011C570u: goto label_8011C570;
    case 0x8011C574u: goto label_8011C574;
    case 0x8011C578u: goto label_8011C578;
    case 0x8011C57Cu: goto label_8011C57C;
    case 0x8011C580u: goto label_8011C580;
    case 0x8011C584u: goto label_8011C584;
    case 0x8011C588u: goto label_8011C588;
    case 0x8011C58Cu: goto label_8011C58C;
    case 0x8011C590u: goto label_8011C590;
    case 0x8011C594u: goto label_8011C594;
    case 0x8011C598u: goto label_8011C598;
    case 0x8011C59Cu: goto label_8011C59C;
    case 0x8011C5A0u: goto label_8011C5A0;
    case 0x8011C5A4u: goto label_8011C5A4;
    case 0x8011C5A8u: goto label_8011C5A8;
    case 0x8011C5ACu: goto label_8011C5AC;
    case 0x8011C5B0u: goto label_8011C5B0;
    case 0x8011C5B4u: goto label_8011C5B4;
    case 0x8011C5B8u: goto label_8011C5B8;
    case 0x8011C5BCu: goto label_8011C5BC;
    case 0x8011C5C0u: goto label_8011C5C0;
    case 0x8011C5C4u: goto label_8011C5C4;
    case 0x8011C5C8u: goto label_8011C5C8;
    case 0x8011C5CCu: goto label_8011C5CC;
    case 0x8011C5D0u: goto label_8011C5D0;
    case 0x8011C5D4u: goto label_8011C5D4;
    case 0x8011C5D8u: goto label_8011C5D8;
    case 0x8011C5DCu: goto label_8011C5DC;
    case 0x8011C5E0u: goto label_8011C5E0;
    case 0x8011C5E4u: goto label_8011C5E4;
    case 0x8011C5E8u: goto label_8011C5E8;
    case 0x8011C5ECu: goto label_8011C5EC;
    case 0x8011C5F0u: goto label_8011C5F0;
    case 0x8011C5F4u: goto label_8011C5F4;
    case 0x8011C5F8u: goto label_8011C5F8;
    case 0x8011C5FCu: goto label_8011C5FC;
    case 0x8011C600u: goto label_8011C600;
    case 0x8011C604u: goto label_8011C604;
    case 0x8011C608u: goto label_8011C608;
    case 0x8011C60Cu: goto label_8011C60C;
    case 0x8011C610u: goto label_8011C610;
    case 0x8011C614u: goto label_8011C614;
    case 0x8011C618u: goto label_8011C618;
    case 0x8011C61Cu: goto label_8011C61C;
    case 0x8011C620u: goto label_8011C620;
    case 0x8011C624u: goto label_8011C624;
    case 0x8011C628u: goto label_8011C628;
    case 0x8011C62Cu: goto label_8011C62C;
    case 0x8011C630u: goto label_8011C630;
    case 0x8011C634u: goto label_8011C634;
    case 0x8011C638u: goto label_8011C638;
    case 0x8011C63Cu: goto label_8011C63C;
    case 0x8011C640u: goto label_8011C640;
    case 0x8011C644u: goto label_8011C644;
    case 0x8011C648u: goto label_8011C648;
    case 0x8011C64Cu: goto label_8011C64C;
    case 0x8011C650u: goto label_8011C650;
    case 0x8011C654u: goto label_8011C654;
    case 0x8011C658u: goto label_8011C658;
    case 0x8011C65Cu: goto label_8011C65C;
    case 0x8011C660u: goto label_8011C660;
    case 0x8011C664u: goto label_8011C664;
    case 0x8011C668u: goto label_8011C668;
    case 0x8011C66Cu: goto label_8011C66C;
    case 0x8011C670u: goto label_8011C670;
    case 0x8011C674u: goto label_8011C674;
    case 0x8011C678u: goto label_8011C678;
    case 0x8011C67Cu: goto label_8011C67C;
    case 0x8011C680u: goto label_8011C680;
    case 0x8011C684u: goto label_8011C684;
    case 0x8011C688u: goto label_8011C688;
    case 0x8011C68Cu: goto label_8011C68C;
    case 0x8011C690u: goto label_8011C690;
    case 0x8011C694u: goto label_8011C694;
    case 0x8011C698u: goto label_8011C698;
    case 0x8011C69Cu: goto label_8011C69C;
    case 0x8011C6A0u: goto label_8011C6A0;
    case 0x8011C6A4u: goto label_8011C6A4;
    case 0x8011C6A8u: goto label_8011C6A8;
    case 0x8011C6ACu: goto label_8011C6AC;
    case 0x8011C6B0u: goto label_8011C6B0;
    case 0x8011C6B4u: goto label_8011C6B4;
    case 0x8011C6B8u: goto label_8011C6B8;
    case 0x8011C6BCu: goto label_8011C6BC;
    case 0x8011C6C0u: goto label_8011C6C0;
    case 0x8011C6C4u: goto label_8011C6C4;
    case 0x8011C6C8u: goto label_8011C6C8;
    case 0x8011C6CCu: goto label_8011C6CC;
    case 0x8011C6D0u: goto label_8011C6D0;
    case 0x8011C6D4u: goto label_8011C6D4;
    case 0x8011C6D8u: goto label_8011C6D8;
    case 0x8011C6DCu: goto label_8011C6DC;
    case 0x8011C6E0u: goto label_8011C6E0;
    case 0x8011C6E4u: goto label_8011C6E4;
    case 0x8011C6E8u: goto label_8011C6E8;
    case 0x8011C6ECu: goto label_8011C6EC;
    case 0x8011C6F0u: goto label_8011C6F0;
    case 0x8011C6F4u: goto label_8011C6F4;
    case 0x8011C6F8u: goto label_8011C6F8;
    case 0x8011C6FCu: goto label_8011C6FC;
    case 0x8011C700u: goto label_8011C700;
    case 0x8011C704u: goto label_8011C704;
    case 0x8011C708u: goto label_8011C708;
    case 0x8011C70Cu: goto label_8011C70C;
    case 0x8011C710u: goto label_8011C710;
    case 0x8011C714u: goto label_8011C714;
    case 0x8011C718u: goto label_8011C718;
    case 0x8011C71Cu: goto label_8011C71C;
    case 0x8011C720u: goto label_8011C720;
    case 0x8011C724u: goto label_8011C724;
    case 0x8011C728u: goto label_8011C728;
    case 0x8011C72Cu: goto label_8011C72C;
    case 0x8011C730u: goto label_8011C730;
    case 0x8011C734u: goto label_8011C734;
    case 0x8011C738u: goto label_8011C738;
    case 0x8011C73Cu: goto label_8011C73C;
    case 0x8011C740u: goto label_8011C740;
    case 0x8011C744u: goto label_8011C744;
    case 0x8011C748u: goto label_8011C748;
    case 0x8011C74Cu: goto label_8011C74C;
    case 0x8011C750u: goto label_8011C750;
    case 0x8011C754u: goto label_8011C754;
    case 0x8011C758u: goto label_8011C758;
    case 0x8011C75Cu: goto label_8011C75C;
    case 0x8011C760u: goto label_8011C760;
    case 0x8011C764u: goto label_8011C764;
    case 0x8011C768u: goto label_8011C768;
    case 0x8011C76Cu: goto label_8011C76C;
    case 0x8011C770u: goto label_8011C770;
    case 0x8011C774u: goto label_8011C774;
    case 0x8011C778u: goto label_8011C778;
    case 0x8011C77Cu: goto label_8011C77C;
    case 0x8011C780u: goto label_8011C780;
    case 0x8011C784u: goto label_8011C784;
    case 0x8011C788u: goto label_8011C788;
    case 0x8011C78Cu: goto label_8011C78C;
    case 0x8011C790u: goto label_8011C790;
    case 0x8011C794u: goto label_8011C794;
    case 0x8011C798u: goto label_8011C798;
    case 0x8011C79Cu: goto label_8011C79C;
    case 0x8011C7A0u: goto label_8011C7A0;
    case 0x8011C7A4u: goto label_8011C7A4;
    case 0x8011C7A8u: goto label_8011C7A8;
    case 0x8011C7ACu: goto label_8011C7AC;
    case 0x8011C7B0u: goto label_8011C7B0;
    case 0x8011C7B4u: goto label_8011C7B4;
    case 0x8011C7B8u: goto label_8011C7B8;
    case 0x8011C7BCu: goto label_8011C7BC;
    case 0x8011C7C0u: goto label_8011C7C0;
    case 0x8011C7C4u: goto label_8011C7C4;
    case 0x8011C7C8u: goto label_8011C7C8;
    case 0x8011C7CCu: goto label_8011C7CC;
    case 0x8011C7D0u: goto label_8011C7D0;
    case 0x8011C7D4u: goto label_8011C7D4;
    case 0x8011C7D8u: goto label_8011C7D8;
    case 0x8011C7DCu: goto label_8011C7DC;
    case 0x8011C7E0u: goto label_8011C7E0;
    case 0x8011C7E4u: goto label_8011C7E4;
    case 0x8011C7E8u: goto label_8011C7E8;
    case 0x8011C7ECu: goto label_8011C7EC;
    case 0x8011C7F0u: goto label_8011C7F0;
    case 0x8011C7F4u: goto label_8011C7F4;
    case 0x8011C7F8u: goto label_8011C7F8;
    case 0x8011C7FCu: goto label_8011C7FC;
    case 0x8011C800u: goto label_8011C800;
    case 0x8011C804u: goto label_8011C804;
    case 0x8011C808u: goto label_8011C808;
    case 0x8011C80Cu: goto label_8011C80C;
    case 0x8011C810u: goto label_8011C810;
    case 0x8011C814u: goto label_8011C814;
    case 0x8011C818u: goto label_8011C818;
    case 0x8011C81Cu: goto label_8011C81C;
    case 0x8011C820u: goto label_8011C820;
    case 0x8011C824u: goto label_8011C824;
    case 0x8011C828u: goto label_8011C828;
    case 0x8011C82Cu: goto label_8011C82C;
    case 0x8011C830u: goto label_8011C830;
    case 0x8011C834u: goto label_8011C834;
    case 0x8011C838u: goto label_8011C838;
    case 0x8011C83Cu: goto label_8011C83C;
    case 0x8011C840u: goto label_8011C840;
    case 0x8011C844u: goto label_8011C844;
    case 0x8011C848u: goto label_8011C848;
    case 0x8011C84Cu: goto label_8011C84C;
    case 0x8011C850u: goto label_8011C850;
    case 0x8011C854u: goto label_8011C854;
    case 0x8011C858u: goto label_8011C858;
    case 0x8011C85Cu: goto label_8011C85C;
    case 0x8011C860u: goto label_8011C860;
    case 0x8011C864u: goto label_8011C864;
    case 0x8011C868u: goto label_8011C868;
    case 0x8011C86Cu: goto label_8011C86C;
    case 0x8011C870u: goto label_8011C870;
    case 0x8011C874u: goto label_8011C874;
    case 0x8011C878u: goto label_8011C878;
    case 0x8011C87Cu: goto label_8011C87C;
    case 0x8011C880u: goto label_8011C880;
    case 0x8011C884u: goto label_8011C884;
    case 0x8011C888u: goto label_8011C888;
    case 0x8011C88Cu: goto label_8011C88C;
    case 0x8011C890u: goto label_8011C890;
    case 0x8011C894u: goto label_8011C894;
    case 0x8011C898u: goto label_8011C898;
    case 0x8011C89Cu: goto label_8011C89C;
    case 0x8011C8A0u: goto label_8011C8A0;
    case 0x8011C8A4u: goto label_8011C8A4;
    case 0x8011C8A8u: goto label_8011C8A8;
    case 0x8011C8ACu: goto label_8011C8AC;
    case 0x8011C8B0u: goto label_8011C8B0;
    case 0x8011C8B4u: goto label_8011C8B4;
    case 0x8011C8B8u: goto label_8011C8B8;
    case 0x8011C8BCu: goto label_8011C8BC;
    case 0x8011C8C0u: goto label_8011C8C0;
    case 0x8011C8C4u: goto label_8011C8C4;
    case 0x8011C8C8u: goto label_8011C8C8;
    case 0x8011C8CCu: goto label_8011C8CC;
    case 0x8011C8D0u: goto label_8011C8D0;
    case 0x8011C8D4u: goto label_8011C8D4;
    case 0x8011C8D8u: goto label_8011C8D8;
    case 0x8011C8DCu: goto label_8011C8DC;
    case 0x8011C8E0u: goto label_8011C8E0;
    case 0x8011C8E4u: goto label_8011C8E4;
    case 0x8011C8E8u: goto label_8011C8E8;
    case 0x8011C8ECu: goto label_8011C8EC;
    case 0x8011C8F0u: goto label_8011C8F0;
    case 0x8011C8F4u: goto label_8011C8F4;
    case 0x8011C8F8u: goto label_8011C8F8;
    case 0x8011C8FCu: goto label_8011C8FC;
    case 0x8011C900u: goto label_8011C900;
    case 0x8011C904u: goto label_8011C904;
    case 0x8011C908u: goto label_8011C908;
    case 0x8011C90Cu: goto label_8011C90C;
    case 0x8011C910u: goto label_8011C910;
    case 0x8011C914u: goto label_8011C914;
    case 0x8011C918u: goto label_8011C918;
    case 0x8011C91Cu: goto label_8011C91C;
    case 0x8011C920u: goto label_8011C920;
    case 0x8011C924u: goto label_8011C924;
    case 0x8011C928u: goto label_8011C928;
    case 0x8011C92Cu: goto label_8011C92C;
    case 0x8011C930u: goto label_8011C930;
    case 0x8011C934u: goto label_8011C934;
    case 0x8011C938u: goto label_8011C938;
    case 0x8011C93Cu: goto label_8011C93C;
    case 0x8011C940u: goto label_8011C940;
    case 0x8011C944u: goto label_8011C944;
    case 0x8011C948u: goto label_8011C948;
    case 0x8011C94Cu: goto label_8011C94C;
    case 0x8011C950u: goto label_8011C950;
    case 0x8011C954u: goto label_8011C954;
    case 0x8011C958u: goto label_8011C958;
    case 0x8011C95Cu: goto label_8011C95C;
    case 0x8011C960u: goto label_8011C960;
    case 0x8011C964u: goto label_8011C964;
    case 0x8011C968u: goto label_8011C968;
    case 0x8011C96Cu: goto label_8011C96C;
    case 0x8011C970u: goto label_8011C970;
    case 0x8011C974u: goto label_8011C974;
    case 0x8011C978u: goto label_8011C978;
    case 0x8011C97Cu: goto label_8011C97C;
    case 0x8011C980u: goto label_8011C980;
    case 0x8011C984u: goto label_8011C984;
    case 0x8011C988u: goto label_8011C988;
    case 0x8011C98Cu: goto label_8011C98C;
    case 0x8011C990u: goto label_8011C990;
    case 0x8011C994u: goto label_8011C994;
    case 0x8011C998u: goto label_8011C998;
    case 0x8011C99Cu: goto label_8011C99C;
    case 0x8011C9A0u: goto label_8011C9A0;
    case 0x8011C9A4u: goto label_8011C9A4;
    case 0x8011C9A8u: goto label_8011C9A8;
    case 0x8011C9ACu: goto label_8011C9AC;
    case 0x8011C9B0u: goto label_8011C9B0;
    case 0x8011C9B4u: goto label_8011C9B4;
    case 0x8011C9B8u: goto label_8011C9B8;
    case 0x8011C9BCu: goto label_8011C9BC;
    case 0x8011C9C0u: goto label_8011C9C0;
    case 0x8011C9C4u: goto label_8011C9C4;
    case 0x8011C9C8u: goto label_8011C9C8;
    case 0x8011C9CCu: goto label_8011C9CC;
    case 0x8011C9D0u: goto label_8011C9D0;
    case 0x8011C9D4u: goto label_8011C9D4;
    case 0x8011C9D8u: goto label_8011C9D8;
    case 0x8011C9DCu: goto label_8011C9DC;
    case 0x8011C9E0u: goto label_8011C9E0;
    case 0x8011C9E4u: goto label_8011C9E4;
    case 0x8011C9E8u: goto label_8011C9E8;
    case 0x8011C9ECu: goto label_8011C9EC;
    case 0x8011C9F0u: goto label_8011C9F0;
    case 0x8011C9F4u: goto label_8011C9F4;
    case 0x8011C9F8u: goto label_8011C9F8;
    case 0x8011C9FCu: goto label_8011C9FC;
    case 0x8011CA00u: goto label_8011CA00;
    case 0x8011CA04u: goto label_8011CA04;
    case 0x8011CA08u: goto label_8011CA08;
    case 0x8011CA0Cu: goto label_8011CA0C;
    case 0x8011CA10u: goto label_8011CA10;
    case 0x8011CA14u: goto label_8011CA14;
    case 0x8011CA18u: goto label_8011CA18;
    case 0x8011CA1Cu: goto label_8011CA1C;
    case 0x8011CA20u: goto label_8011CA20;
    case 0x8011CA24u: goto label_8011CA24;
    case 0x8011CA28u: goto label_8011CA28;
    case 0x8011CA2Cu: goto label_8011CA2C;
    case 0x8011CA30u: goto label_8011CA30;
    case 0x8011CA34u: goto label_8011CA34;
    case 0x8011CA38u: goto label_8011CA38;
    case 0x8011CA3Cu: goto label_8011CA3C;
    case 0x8011CA40u: goto label_8011CA40;
    case 0x8011CA44u: goto label_8011CA44;
    case 0x8011CA48u: goto label_8011CA48;
    case 0x8011CA4Cu: goto label_8011CA4C;
    case 0x8011CA50u: goto label_8011CA50;
    case 0x8011CA54u: goto label_8011CA54;
    case 0x8011CA58u: goto label_8011CA58;
    case 0x8011CA5Cu: goto label_8011CA5C;
    case 0x8011CA60u: goto label_8011CA60;
    case 0x8011CA64u: goto label_8011CA64;
    case 0x8011CA68u: goto label_8011CA68;
    case 0x8011CA6Cu: goto label_8011CA6C;
    case 0x8011CA70u: goto label_8011CA70;
    case 0x8011CA74u: goto label_8011CA74;
    case 0x8011CA78u: goto label_8011CA78;
    case 0x8011CA7Cu: goto label_8011CA7C;
    case 0x8011CA80u: goto label_8011CA80;
    case 0x8011CA84u: goto label_8011CA84;
    case 0x8011CA88u: goto label_8011CA88;
    case 0x8011CA8Cu: goto label_8011CA8C;
    case 0x8011CA90u: goto label_8011CA90;
    case 0x8011CA94u: goto label_8011CA94;
    case 0x8011CA98u: goto label_8011CA98;
    case 0x8011CA9Cu: goto label_8011CA9C;
    case 0x8011CAA0u: goto label_8011CAA0;
    case 0x8011CAA4u: goto label_8011CAA4;
    case 0x8011CAA8u: goto label_8011CAA8;
    case 0x8011CAACu: goto label_8011CAAC;
    case 0x8011CAB0u: goto label_8011CAB0;
    case 0x8011CAB4u: goto label_8011CAB4;
    case 0x8011CAB8u: goto label_8011CAB8;
    case 0x8011CABCu: goto label_8011CABC;
    case 0x8011CAC0u: goto label_8011CAC0;
    case 0x8011CAC4u: goto label_8011CAC4;
    case 0x8011CAC8u: goto label_8011CAC8;
    case 0x8011CACCu: goto label_8011CACC;
    case 0x8011CAD0u: goto label_8011CAD0;
    case 0x8011CAD4u: goto label_8011CAD4;
    case 0x8011CAD8u: goto label_8011CAD8;
    case 0x8011CADCu: goto label_8011CADC;
    case 0x8011CAE0u: goto label_8011CAE0;
    case 0x8011CAE4u: goto label_8011CAE4;
    case 0x8011CAE8u: goto label_8011CAE8;
    case 0x8011CAECu: goto label_8011CAEC;
    case 0x8011CAF0u: goto label_8011CAF0;
    case 0x8011CAF4u: goto label_8011CAF4;
    case 0x8011CAF8u: goto label_8011CAF8;
    case 0x8011CAFCu: goto label_8011CAFC;
    case 0x8011CB00u: goto label_8011CB00;
    case 0x8011CB04u: goto label_8011CB04;
    case 0x8011CB08u: goto label_8011CB08;
    case 0x8011CB0Cu: goto label_8011CB0C;
    case 0x8011CB10u: goto label_8011CB10;
    case 0x8011CB14u: goto label_8011CB14;
    case 0x8011CB18u: goto label_8011CB18;
    case 0x8011CB1Cu: goto label_8011CB1C;
    case 0x8011CB20u: goto label_8011CB20;
    case 0x8011CB24u: goto label_8011CB24;
    case 0x8011CB28u: goto label_8011CB28;
    case 0x8011CB2Cu: goto label_8011CB2C;
    case 0x8011CB30u: goto label_8011CB30;
    case 0x8011CB34u: goto label_8011CB34;
    case 0x8011CB38u: goto label_8011CB38;
    case 0x8011CB3Cu: goto label_8011CB3C;
    case 0x8011CB40u: goto label_8011CB40;
    case 0x8011CB44u: goto label_8011CB44;
    case 0x8011CB48u: goto label_8011CB48;
    case 0x8011CB4Cu: goto label_8011CB4C;
    case 0x8011CB50u: goto label_8011CB50;
    case 0x8011CB54u: goto label_8011CB54;
    case 0x8011CB58u: goto label_8011CB58;
    case 0x8011CB5Cu: goto label_8011CB5C;
    case 0x8011CB60u: goto label_8011CB60;
    case 0x8011CB64u: goto label_8011CB64;
    case 0x8011CB68u: goto label_8011CB68;
    case 0x8011CB6Cu: goto label_8011CB6C;
    case 0x8011CB70u: goto label_8011CB70;
    case 0x8011CB74u: goto label_8011CB74;
    case 0x8011CB78u: goto label_8011CB78;
    case 0x8011CB7Cu: goto label_8011CB7C;
    case 0x8011CB80u: goto label_8011CB80;
    case 0x8011CB84u: goto label_8011CB84;
    case 0x8011CB88u: goto label_8011CB88;
    case 0x8011CB8Cu: goto label_8011CB8C;
    case 0x8011CB90u: goto label_8011CB90;
    case 0x8011CB94u: goto label_8011CB94;
    case 0x8011CB98u: goto label_8011CB98;
    case 0x8011CB9Cu: goto label_8011CB9C;
    case 0x8011CBA0u: goto label_8011CBA0;
    case 0x8011CBA4u: goto label_8011CBA4;
    case 0x8011CBA8u: goto label_8011CBA8;
    case 0x8011CBACu: goto label_8011CBAC;
    case 0x8011CBB0u: goto label_8011CBB0;
    case 0x8011CBB4u: goto label_8011CBB4;
    case 0x8011CBB8u: goto label_8011CBB8;
    case 0x8011CBBCu: goto label_8011CBBC;
    case 0x8011CBC0u: goto label_8011CBC0;
    case 0x8011CBC4u: goto label_8011CBC4;
    case 0x8011CBC8u: goto label_8011CBC8;
    case 0x8011CBCCu: goto label_8011CBCC;
    case 0x8011CBD0u: goto label_8011CBD0;
    case 0x8011CBD4u: goto label_8011CBD4;
    case 0x8011CBD8u: goto label_8011CBD8;
    case 0x8011CBDCu: goto label_8011CBDC;
    case 0x8011CBE0u: goto label_8011CBE0;
    case 0x8011CBE4u: goto label_8011CBE4;
    case 0x8011CBE8u: goto label_8011CBE8;
    case 0x8011CBECu: goto label_8011CBEC;
    case 0x8011CBF0u: goto label_8011CBF0;
    case 0x8011CBF4u: goto label_8011CBF4;
    case 0x8011CBF8u: goto label_8011CBF8;
    case 0x8011CBFCu: goto label_8011CBFC;
    case 0x8011CC00u: goto label_8011CC00;
    case 0x8011CC04u: goto label_8011CC04;
    case 0x8011CC08u: goto label_8011CC08;
    case 0x8011CC0Cu: goto label_8011CC0C;
    case 0x8011CC10u: goto label_8011CC10;
    case 0x8011CC14u: goto label_8011CC14;
    case 0x8011CC18u: goto label_8011CC18;
    case 0x8011CC1Cu: goto label_8011CC1C;
    case 0x8011CC20u: goto label_8011CC20;
    case 0x8011CC24u: goto label_8011CC24;
    case 0x8011CC28u: goto label_8011CC28;
    case 0x8011CC2Cu: goto label_8011CC2C;
    case 0x8011CC30u: goto label_8011CC30;
    case 0x8011CC34u: goto label_8011CC34;
    case 0x8011CC38u: goto label_8011CC38;
    case 0x8011CC3Cu: goto label_8011CC3C;
    case 0x8011CC40u: goto label_8011CC40;
    case 0x8011CC44u: goto label_8011CC44;
    case 0x8011CC48u: goto label_8011CC48;
    case 0x8011CC4Cu: goto label_8011CC4C;
    case 0x8011CC50u: goto label_8011CC50;
    case 0x8011CC54u: goto label_8011CC54;
    case 0x8011CC58u: goto label_8011CC58;
    case 0x8011CC5Cu: goto label_8011CC5C;
    case 0x8011CC60u: goto label_8011CC60;
    case 0x8011CC64u: goto label_8011CC64;
    case 0x8011CC68u: goto label_8011CC68;
    case 0x8011CC6Cu: goto label_8011CC6C;
    case 0x8011CC70u: goto label_8011CC70;
    case 0x8011CC74u: goto label_8011CC74;
    case 0x8011CC78u: goto label_8011CC78;
    case 0x8011CC7Cu: goto label_8011CC7C;
    case 0x8011CC80u: goto label_8011CC80;
    case 0x8011CC84u: goto label_8011CC84;
    case 0x8011CC88u: goto label_8011CC88;
    case 0x8011CC8Cu: goto label_8011CC8C;
    case 0x8011CC90u: goto label_8011CC90;
    case 0x8011CC94u: goto label_8011CC94;
    case 0x8011CC98u: goto label_8011CC98;
    case 0x8011CC9Cu: goto label_8011CC9C;
    case 0x8011CCA0u: goto label_8011CCA0;
    case 0x8011CCA4u: goto label_8011CCA4;
    case 0x8011CCA8u: goto label_8011CCA8;
    case 0x8011CCACu: goto label_8011CCAC;
    case 0x8011CCB0u: goto label_8011CCB0;
    case 0x8011CCB4u: goto label_8011CCB4;
    case 0x8011CCB8u: goto label_8011CCB8;
    case 0x8011CCBCu: goto label_8011CCBC;
    case 0x8011CCC0u: goto label_8011CCC0;
    case 0x8011CCC4u: goto label_8011CCC4;
    case 0x8011CCC8u: goto label_8011CCC8;
    case 0x8011CCCCu: goto label_8011CCCC;
    case 0x8011CCD0u: goto label_8011CCD0;
    case 0x8011CCD4u: goto label_8011CCD4;
    case 0x8011CCD8u: goto label_8011CCD8;
    case 0x8011CCDCu: goto label_8011CCDC;
    case 0x8011CCE0u: goto label_8011CCE0;
    case 0x8011CCE4u: goto label_8011CCE4;
    case 0x8011CCE8u: goto label_8011CCE8;
    case 0x8011CCECu: goto label_8011CCEC;
    case 0x8011CCF0u: goto label_8011CCF0;
    case 0x8011CCF4u: goto label_8011CCF4;
    case 0x8011CCF8u: goto label_8011CCF8;
    case 0x8011CCFCu: goto label_8011CCFC;
    case 0x8011CD00u: goto label_8011CD00;
    case 0x8011CD04u: goto label_8011CD04;
    case 0x8011CD08u: goto label_8011CD08;
    case 0x8011CD0Cu: goto label_8011CD0C;
    case 0x8011CD10u: goto label_8011CD10;
    case 0x8011CD14u: goto label_8011CD14;
    case 0x8011CD18u: goto label_8011CD18;
    case 0x8011CD1Cu: goto label_8011CD1C;
    case 0x8011CD20u: goto label_8011CD20;
    case 0x8011CD24u: goto label_8011CD24;
    case 0x8011CD28u: goto label_8011CD28;
    case 0x8011CD2Cu: goto label_8011CD2C;
    case 0x8011CD30u: goto label_8011CD30;
    case 0x8011CD34u: goto label_8011CD34;
    case 0x8011CD38u: goto label_8011CD38;
    case 0x8011CD3Cu: goto label_8011CD3C;
    case 0x8011CD40u: goto label_8011CD40;
    case 0x8011CD44u: goto label_8011CD44;
    case 0x8011CD48u: goto label_8011CD48;
    case 0x8011CD4Cu: goto label_8011CD4C;
    case 0x8011CD50u: goto label_8011CD50;
    case 0x8011CD54u: goto label_8011CD54;
    case 0x8011CD58u: goto label_8011CD58;
    case 0x8011CD5Cu: goto label_8011CD5C;
    case 0x8011CD60u: goto label_8011CD60;
    case 0x8011CD64u: goto label_8011CD64;
    case 0x8011CD68u: goto label_8011CD68;
    case 0x8011CD6Cu: goto label_8011CD6C;
    case 0x8011CD70u: goto label_8011CD70;
    case 0x8011CD74u: goto label_8011CD74;
    case 0x8011CD78u: goto label_8011CD78;
    case 0x8011CD7Cu: goto label_8011CD7C;
    case 0x8011CD80u: goto label_8011CD80;
    case 0x8011CD84u: goto label_8011CD84;
    case 0x8011CD88u: goto label_8011CD88;
    case 0x8011CD8Cu: goto label_8011CD8C;
    case 0x8011CD90u: goto label_8011CD90;
    case 0x8011CD94u: goto label_8011CD94;
    case 0x8011CD98u: goto label_8011CD98;
    case 0x8011CD9Cu: goto label_8011CD9C;
    case 0x8011CDA0u: goto label_8011CDA0;
    case 0x8011CDA4u: goto label_8011CDA4;
    case 0x8011CDA8u: goto label_8011CDA8;
    case 0x8011CDACu: goto label_8011CDAC;
    case 0x8011CDB0u: goto label_8011CDB0;
    case 0x8011CDB4u: goto label_8011CDB4;
    case 0x8011CDB8u: goto label_8011CDB8;
    case 0x8011CDBCu: goto label_8011CDBC;
    case 0x8011CDC0u: goto label_8011CDC0;
    case 0x8011CDC4u: goto label_8011CDC4;
    case 0x8011CDC8u: goto label_8011CDC8;
    case 0x8011CDCCu: goto label_8011CDCC;
    case 0x8011CDD0u: goto label_8011CDD0;
    case 0x8011CDD4u: goto label_8011CDD4;
    case 0x8011CDD8u: goto label_8011CDD8;
    case 0x8011CDDCu: goto label_8011CDDC;
    case 0x8011CDE0u: goto label_8011CDE0;
    case 0x8011CDE4u: goto label_8011CDE4;
    case 0x8011CDE8u: goto label_8011CDE8;
    case 0x8011CDECu: goto label_8011CDEC;
    case 0x8011CDF0u: goto label_8011CDF0;
    case 0x8011CDF4u: goto label_8011CDF4;
    case 0x8011CDF8u: goto label_8011CDF8;
    case 0x8011CDFCu: goto label_8011CDFC;
    case 0x8011CE00u: goto label_8011CE00;
    case 0x8011CE04u: goto label_8011CE04;
    case 0x8011CE08u: goto label_8011CE08;
    case 0x8011CE0Cu: goto label_8011CE0C;
    case 0x8011CE10u: goto label_8011CE10;
    case 0x8011CE14u: goto label_8011CE14;
    case 0x8011CE18u: goto label_8011CE18;
    case 0x8011CE1Cu: goto label_8011CE1C;
    case 0x8011CE20u: goto label_8011CE20;
    case 0x8011CE24u: goto label_8011CE24;
    case 0x8011CE28u: goto label_8011CE28;
    case 0x8011CE2Cu: goto label_8011CE2C;
    case 0x8011CE30u: goto label_8011CE30;
    case 0x8011CE34u: goto label_8011CE34;
    case 0x8011CE38u: goto label_8011CE38;
    case 0x8011CE3Cu: goto label_8011CE3C;
    case 0x8011CE40u: goto label_8011CE40;
    case 0x8011CE44u: goto label_8011CE44;
    case 0x8011CE48u: goto label_8011CE48;
    case 0x8011CE4Cu: goto label_8011CE4C;
    case 0x8011CE50u: goto label_8011CE50;
    case 0x8011CE54u: goto label_8011CE54;
    case 0x8011CE58u: goto label_8011CE58;
    case 0x8011CE5Cu: goto label_8011CE5C;
    case 0x8011CE60u: goto label_8011CE60;
    case 0x8011CE64u: goto label_8011CE64;
    case 0x8011CE68u: goto label_8011CE68;
    case 0x8011CE6Cu: goto label_8011CE6C;
    case 0x8011CE70u: goto label_8011CE70;
    case 0x8011CE74u: goto label_8011CE74;
    case 0x8011CE78u: goto label_8011CE78;
    case 0x8011CE7Cu: goto label_8011CE7C;
    case 0x8011CE80u: goto label_8011CE80;
    case 0x8011CE84u: goto label_8011CE84;
    case 0x8011CE88u: goto label_8011CE88;
    case 0x8011CE8Cu: goto label_8011CE8C;
    case 0x8011CE90u: goto label_8011CE90;
    case 0x8011CE94u: goto label_8011CE94;
    case 0x8011CE98u: goto label_8011CE98;
    case 0x8011CE9Cu: goto label_8011CE9C;
    case 0x8011CEA0u: goto label_8011CEA0;
    case 0x8011CEA4u: goto label_8011CEA4;
    case 0x8011CEA8u: goto label_8011CEA8;
    case 0x8011CEACu: goto label_8011CEAC;
    case 0x8011CEB0u: goto label_8011CEB0;
    case 0x8011CEB4u: goto label_8011CEB4;
    case 0x8011CEB8u: goto label_8011CEB8;
    case 0x8011CEBCu: goto label_8011CEBC;
    case 0x8011CEC0u: goto label_8011CEC0;
    case 0x8011CEC4u: goto label_8011CEC4;
    case 0x8011CEC8u: goto label_8011CEC8;
    case 0x8011CECCu: goto label_8011CECC;
    case 0x8011CED0u: goto label_8011CED0;
    case 0x8011CED4u: goto label_8011CED4;
    case 0x8011CED8u: goto label_8011CED8;
    case 0x8011CEDCu: goto label_8011CEDC;
    case 0x8011CEE0u: goto label_8011CEE0;
    case 0x8011CEE4u: goto label_8011CEE4;
    case 0x8011CEE8u: goto label_8011CEE8;
    case 0x8011CEECu: goto label_8011CEEC;
    case 0x8011CEF0u: goto label_8011CEF0;
    case 0x8011CEF4u: goto label_8011CEF4;
    case 0x8011CEF8u: goto label_8011CEF8;
    case 0x8011CEFCu: goto label_8011CEFC;
    case 0x8011CF00u: goto label_8011CF00;
    case 0x8011CF04u: goto label_8011CF04;
    case 0x8011CF08u: goto label_8011CF08;
    case 0x8011CF0Cu: goto label_8011CF0C;
    case 0x8011CF10u: goto label_8011CF10;
    case 0x8011CF14u: goto label_8011CF14;
    case 0x8011CF18u: goto label_8011CF18;
    case 0x8011CF1Cu: goto label_8011CF1C;
    case 0x8011CF20u: goto label_8011CF20;
    case 0x8011CF24u: goto label_8011CF24;
    case 0x8011CF28u: goto label_8011CF28;
    case 0x8011CF2Cu: goto label_8011CF2C;
    case 0x8011CF30u: goto label_8011CF30;
    case 0x8011CF34u: goto label_8011CF34;
    case 0x8011CF38u: goto label_8011CF38;
    case 0x8011CF3Cu: goto label_8011CF3C;
    case 0x8011CF40u: goto label_8011CF40;
    case 0x8011CF44u: goto label_8011CF44;
    case 0x8011CF48u: goto label_8011CF48;
    case 0x8011CF4Cu: goto label_8011CF4C;
    case 0x8011CF50u: goto label_8011CF50;
    case 0x8011CF54u: goto label_8011CF54;
    case 0x8011CF58u: goto label_8011CF58;
    case 0x8011CF5Cu: goto label_8011CF5C;
    case 0x8011CF60u: goto label_8011CF60;
    case 0x8011CF64u: goto label_8011CF64;
    case 0x8011CF68u: goto label_8011CF68;
    case 0x8011CF6Cu: goto label_8011CF6C;
    case 0x8011CF70u: goto label_8011CF70;
    case 0x8011CF74u: goto label_8011CF74;
    case 0x8011CF78u: goto label_8011CF78;
    case 0x8011CF7Cu: goto label_8011CF7C;
    case 0x8011CF80u: goto label_8011CF80;
    case 0x8011CF84u: goto label_8011CF84;
    case 0x8011CF88u: goto label_8011CF88;
    case 0x8011CF8Cu: goto label_8011CF8C;
    case 0x8011CF90u: goto label_8011CF90;
    case 0x8011CF94u: goto label_8011CF94;
    case 0x8011CF98u: goto label_8011CF98;
    case 0x8011CF9Cu: goto label_8011CF9C;
    case 0x8011CFA0u: goto label_8011CFA0;
    case 0x8011CFA4u: goto label_8011CFA4;
    case 0x8011CFA8u: goto label_8011CFA8;
    case 0x8011CFACu: goto label_8011CFAC;
    case 0x8011CFB0u: goto label_8011CFB0;
    case 0x8011CFB4u: goto label_8011CFB4;
    case 0x8011CFB8u: goto label_8011CFB8;
    case 0x8011CFBCu: goto label_8011CFBC;
    case 0x8011CFC0u: goto label_8011CFC0;
    case 0x8011CFC4u: goto label_8011CFC4;
    case 0x8011CFC8u: goto label_8011CFC8;
    case 0x8011CFCCu: goto label_8011CFCC;
    case 0x8011CFD0u: goto label_8011CFD0;
    case 0x8011CFD4u: goto label_8011CFD4;
    case 0x8011CFD8u: goto label_8011CFD8;
    case 0x8011CFDCu: goto label_8011CFDC;
    case 0x8011CFE0u: goto label_8011CFE0;
    case 0x8011CFE4u: goto label_8011CFE4;
    case 0x8011CFE8u: goto label_8011CFE8;
    case 0x8011CFECu: goto label_8011CFEC;
    case 0x8011CFF0u: goto label_8011CFF0;
    case 0x8011CFF4u: goto label_8011CFF4;
    case 0x8011CFF8u: goto label_8011CFF8;
    case 0x8011CFFCu: goto label_8011CFFC;
    case 0x8011D000u: goto label_8011D000;
    case 0x8011D004u: goto label_8011D004;
    case 0x8011D008u: goto label_8011D008;
    case 0x8011D00Cu: goto label_8011D00C;
    case 0x8011D010u: goto label_8011D010;
    case 0x8011D014u: goto label_8011D014;
    case 0x8011D018u: goto label_8011D018;
    case 0x8011D01Cu: goto label_8011D01C;
    case 0x8011D020u: goto label_8011D020;
    case 0x8011D024u: goto label_8011D024;
    case 0x8011D028u: goto label_8011D028;
    case 0x8011D02Cu: goto label_8011D02C;
    case 0x8011D030u: goto label_8011D030;
    case 0x8011D034u: goto label_8011D034;
    case 0x8011D038u: goto label_8011D038;
    case 0x8011D03Cu: goto label_8011D03C;
    case 0x8011D040u: goto label_8011D040;
    case 0x8011D044u: goto label_8011D044;
    case 0x8011D048u: goto label_8011D048;
    case 0x8011D04Cu: goto label_8011D04C;
    case 0x8011D050u: goto label_8011D050;
    case 0x8011D054u: goto label_8011D054;
    case 0x8011D058u: goto label_8011D058;
    case 0x8011D05Cu: goto label_8011D05C;
    case 0x8011D060u: goto label_8011D060;
    case 0x8011D064u: goto label_8011D064;
    case 0x8011D068u: goto label_8011D068;
    case 0x8011D06Cu: goto label_8011D06C;
    case 0x8011D070u: goto label_8011D070;
    case 0x8011D074u: goto label_8011D074;
    case 0x8011D078u: goto label_8011D078;
    case 0x8011D07Cu: goto label_8011D07C;
    case 0x8011D080u: goto label_8011D080;
    case 0x8011D084u: goto label_8011D084;
    case 0x8011D088u: goto label_8011D088;
    case 0x8011D08Cu: goto label_8011D08C;
    case 0x8011D090u: goto label_8011D090;
    case 0x8011D094u: goto label_8011D094;
    case 0x8011D098u: goto label_8011D098;
    case 0x8011D09Cu: goto label_8011D09C;
    case 0x8011D0A0u: goto label_8011D0A0;
    case 0x8011D0A4u: goto label_8011D0A4;
    case 0x8011D0A8u: goto label_8011D0A8;
    case 0x8011D0ACu: goto label_8011D0AC;
    case 0x8011D0B0u: goto label_8011D0B0;
    case 0x8011D0B4u: goto label_8011D0B4;
    case 0x8011D0B8u: goto label_8011D0B8;
    case 0x8011D0BCu: goto label_8011D0BC;
    case 0x8011D0C0u: goto label_8011D0C0;
    case 0x8011D0C4u: goto label_8011D0C4;
    case 0x8011D0C8u: goto label_8011D0C8;
    case 0x8011D0CCu: goto label_8011D0CC;
    case 0x8011D0D0u: goto label_8011D0D0;
    case 0x8011D0D4u: goto label_8011D0D4;
    case 0x8011D0D8u: goto label_8011D0D8;
    case 0x8011D0DCu: goto label_8011D0DC;
    case 0x8011D0E0u: goto label_8011D0E0;
    case 0x8011D0E4u: goto label_8011D0E4;
    case 0x8011D0E8u: goto label_8011D0E8;
    case 0x8011D0ECu: goto label_8011D0EC;
    case 0x8011D0F0u: goto label_8011D0F0;
    case 0x8011D0F4u: goto label_8011D0F4;
    case 0x8011D0F8u: goto label_8011D0F8;
    case 0x8011D0FCu: goto label_8011D0FC;
    case 0x8011D100u: goto label_8011D100;
    case 0x8011D104u: goto label_8011D104;
    case 0x8011D108u: goto label_8011D108;
    case 0x8011D10Cu: goto label_8011D10C;
    case 0x8011D110u: goto label_8011D110;
    case 0x8011D114u: goto label_8011D114;
    case 0x8011D118u: goto label_8011D118;
    case 0x8011D11Cu: goto label_8011D11C;
    case 0x8011D120u: goto label_8011D120;
    case 0x8011D124u: goto label_8011D124;
    case 0x8011D128u: goto label_8011D128;
    case 0x8011D12Cu: goto label_8011D12C;
    case 0x8011D130u: goto label_8011D130;
    case 0x8011D134u: goto label_8011D134;
    case 0x8011D138u: goto label_8011D138;
    case 0x8011D13Cu: goto label_8011D13C;
    case 0x8011D140u: goto label_8011D140;
    case 0x8011D144u: goto label_8011D144;
    case 0x8011D148u: goto label_8011D148;
    case 0x8011D14Cu: goto label_8011D14C;
    case 0x8011D150u: goto label_8011D150;
    case 0x8011D154u: goto label_8011D154;
    case 0x8011D158u: goto label_8011D158;
    case 0x8011D15Cu: goto label_8011D15C;
    case 0x8011D160u: goto label_8011D160;
    case 0x8011D164u: goto label_8011D164;
    case 0x8011D168u: goto label_8011D168;
    case 0x8011D16Cu: goto label_8011D16C;
    case 0x8011D170u: goto label_8011D170;
    case 0x8011D174u: goto label_8011D174;
    case 0x8011D178u: goto label_8011D178;
    case 0x8011D17Cu: goto label_8011D17C;
    case 0x8011D180u: goto label_8011D180;
    case 0x8011D184u: goto label_8011D184;
    case 0x8011D188u: goto label_8011D188;
    case 0x8011D18Cu: goto label_8011D18C;
    case 0x8011D190u: goto label_8011D190;
    case 0x8011D194u: goto label_8011D194;
    case 0x8011D198u: goto label_8011D198;
    case 0x8011D19Cu: goto label_8011D19C;
    case 0x8011D1A0u: goto label_8011D1A0;
    case 0x8011D1A4u: goto label_8011D1A4;
    case 0x8011D1A8u: goto label_8011D1A8;
    case 0x8011D1ACu: goto label_8011D1AC;
    case 0x8011D1B0u: goto label_8011D1B0;
    case 0x8011D1B4u: goto label_8011D1B4;
    case 0x8011D1B8u: goto label_8011D1B8;
    case 0x8011D1BCu: goto label_8011D1BC;
    case 0x8011D1C0u: goto label_8011D1C0;
    case 0x8011D1C4u: goto label_8011D1C4;
    case 0x8011D1C8u: goto label_8011D1C8;
    case 0x8011D1CCu: goto label_8011D1CC;
    case 0x8011D1D0u: goto label_8011D1D0;
    case 0x8011D1D4u: goto label_8011D1D4;
    case 0x8011D1D8u: goto label_8011D1D8;
    case 0x8011D1DCu: goto label_8011D1DC;
    case 0x8011D1E0u: goto label_8011D1E0;
    case 0x8011D1E4u: goto label_8011D1E4;
    case 0x8011D1E8u: goto label_8011D1E8;
    case 0x8011D1ECu: goto label_8011D1EC;
    case 0x8011D1F0u: goto label_8011D1F0;
    case 0x8011D1F4u: goto label_8011D1F4;
    case 0x8011D1F8u: goto label_8011D1F8;
    case 0x8011D1FCu: goto label_8011D1FC;
    case 0x8011D200u: goto label_8011D200;
    case 0x8011D204u: goto label_8011D204;
    case 0x8011D208u: goto label_8011D208;
    case 0x8011D20Cu: goto label_8011D20C;
    case 0x8011D210u: goto label_8011D210;
    case 0x8011D214u: goto label_8011D214;
    case 0x8011D218u: goto label_8011D218;
    case 0x8011D21Cu: goto label_8011D21C;
    case 0x8011D220u: goto label_8011D220;
    case 0x8011D224u: goto label_8011D224;
    case 0x8011D228u: goto label_8011D228;
    case 0x8011D22Cu: goto label_8011D22C;
    case 0x8011D230u: goto label_8011D230;
    case 0x8011D234u: goto label_8011D234;
    case 0x8011D238u: goto label_8011D238;
    case 0x8011D23Cu: goto label_8011D23C;
    case 0x8011D240u: goto label_8011D240;
    case 0x8011D244u: goto label_8011D244;
    case 0x8011D248u: goto label_8011D248;
    case 0x8011D24Cu: goto label_8011D24C;
    case 0x8011D250u: goto label_8011D250;
    case 0x8011D254u: goto label_8011D254;
    case 0x8011D258u: goto label_8011D258;
    case 0x8011D25Cu: goto label_8011D25C;
    case 0x8011D260u: goto label_8011D260;
    case 0x8011D264u: goto label_8011D264;
    case 0x8011D268u: goto label_8011D268;
    case 0x8011D26Cu: goto label_8011D26C;
    case 0x8011D270u: goto label_8011D270;
    case 0x8011D274u: goto label_8011D274;
    case 0x8011D278u: goto label_8011D278;
    case 0x8011D27Cu: goto label_8011D27C;
    case 0x8011D280u: goto label_8011D280;
    case 0x8011D284u: goto label_8011D284;
    case 0x8011D288u: goto label_8011D288;
    case 0x8011D28Cu: goto label_8011D28C;
    case 0x8011D290u: goto label_8011D290;
    case 0x8011D294u: goto label_8011D294;
    case 0x8011D298u: goto label_8011D298;
    case 0x8011D29Cu: goto label_8011D29C;
    case 0x8011D2A0u: goto label_8011D2A0;
    case 0x8011D2A4u: goto label_8011D2A4;
    case 0x8011D2A8u: goto label_8011D2A8;
    case 0x8011D2ACu: goto label_8011D2AC;
    case 0x8011D2B0u: goto label_8011D2B0;
    case 0x8011D2B4u: goto label_8011D2B4;
    case 0x8011D2B8u: goto label_8011D2B8;
    case 0x8011D2BCu: goto label_8011D2BC;
    case 0x8011D2C0u: goto label_8011D2C0;
    case 0x8011D2C4u: goto label_8011D2C4;
    case 0x8011D2C8u: goto label_8011D2C8;
    case 0x8011D2CCu: goto label_8011D2CC;
    case 0x8011D2D0u: goto label_8011D2D0;
    case 0x8011D2D4u: goto label_8011D2D4;
    case 0x8011D2D8u: goto label_8011D2D8;
    case 0x8011D2DCu: goto label_8011D2DC;
    case 0x8011D2E0u: goto label_8011D2E0;
    case 0x8011D2E4u: goto label_8011D2E4;
    case 0x8011D2E8u: goto label_8011D2E8;
    case 0x8011D2ECu: goto label_8011D2EC;
    case 0x8011D2F0u: goto label_8011D2F0;
    case 0x8011D2F4u: goto label_8011D2F4;
    case 0x8011D2F8u: goto label_8011D2F8;
    case 0x8011D2FCu: goto label_8011D2FC;
    case 0x8011D300u: goto label_8011D300;
    case 0x8011D304u: goto label_8011D304;
    case 0x8011D308u: goto label_8011D308;
    case 0x8011D30Cu: goto label_8011D30C;
    case 0x8011D310u: goto label_8011D310;
    case 0x8011D314u: goto label_8011D314;
    case 0x8011D318u: goto label_8011D318;
    case 0x8011D31Cu: goto label_8011D31C;
    case 0x8011D320u: goto label_8011D320;
    case 0x8011D324u: goto label_8011D324;
    case 0x8011D328u: goto label_8011D328;
    case 0x8011D32Cu: goto label_8011D32C;
    case 0x8011D330u: goto label_8011D330;
    case 0x8011D334u: goto label_8011D334;
    case 0x8011D338u: goto label_8011D338;
    case 0x8011D33Cu: goto label_8011D33C;
    case 0x8011D340u: goto label_8011D340;
    case 0x8011D344u: goto label_8011D344;
    case 0x8011D348u: goto label_8011D348;
    case 0x8011D34Cu: goto label_8011D34C;
    case 0x8011D350u: goto label_8011D350;
    case 0x8011D354u: goto label_8011D354;
    case 0x8011D358u: goto label_8011D358;
    case 0x8011D35Cu: goto label_8011D35C;
    case 0x8011D360u: goto label_8011D360;
    case 0x8011D364u: goto label_8011D364;
    case 0x8011D368u: goto label_8011D368;
    case 0x8011D36Cu: goto label_8011D36C;
    case 0x8011D370u: goto label_8011D370;
    case 0x8011D374u: goto label_8011D374;
    case 0x8011D378u: goto label_8011D378;
    case 0x8011D37Cu: goto label_8011D37C;
    case 0x8011D380u: goto label_8011D380;
    case 0x8011D384u: goto label_8011D384;
    case 0x8011D388u: goto label_8011D388;
    case 0x8011D38Cu: goto label_8011D38C;
    case 0x8011D390u: goto label_8011D390;
    case 0x8011D394u: goto label_8011D394;
    case 0x8011D398u: goto label_8011D398;
    case 0x8011D39Cu: goto label_8011D39C;
    case 0x8011D3A0u: goto label_8011D3A0;
    case 0x8011D3A4u: goto label_8011D3A4;
    case 0x8011D3A8u: goto label_8011D3A8;
    case 0x8011D3ACu: goto label_8011D3AC;
    case 0x8011D3B0u: goto label_8011D3B0;
    case 0x8011D3B4u: goto label_8011D3B4;
    case 0x8011D3B8u: goto label_8011D3B8;
    case 0x8011D3BCu: goto label_8011D3BC;
    case 0x8011D3C0u: goto label_8011D3C0;
    case 0x8011D3C4u: goto label_8011D3C4;
    case 0x8011D3C8u: goto label_8011D3C8;
    case 0x8011D3CCu: goto label_8011D3CC;
    case 0x8011D3D0u: goto label_8011D3D0;
    case 0x8011D3D4u: goto label_8011D3D4;
    case 0x8011D3D8u: goto label_8011D3D8;
    case 0x8011D3DCu: goto label_8011D3DC;
    case 0x8011D3E0u: goto label_8011D3E0;
    case 0x8011D3E4u: goto label_8011D3E4;
    case 0x8011D3E8u: goto label_8011D3E8;
    case 0x8011D3ECu: goto label_8011D3EC;
    case 0x8011D3F0u: goto label_8011D3F0;
    case 0x8011D3F4u: goto label_8011D3F4;
    case 0x8011D3F8u: goto label_8011D3F8;
    case 0x8011D3FCu: goto label_8011D3FC;
    case 0x8011D400u: goto label_8011D400;
    case 0x8011D404u: goto label_8011D404;
    case 0x8011D408u: goto label_8011D408;
    case 0x8011D40Cu: goto label_8011D40C;
    case 0x8011D410u: goto label_8011D410;
    case 0x8011D414u: goto label_8011D414;
    case 0x8011D418u: goto label_8011D418;
    case 0x8011D41Cu: goto label_8011D41C;
    case 0x8011D420u: goto label_8011D420;
    case 0x8011D424u: goto label_8011D424;
    case 0x8011D428u: goto label_8011D428;
    case 0x8011D42Cu: goto label_8011D42C;
    case 0x8011D430u: goto label_8011D430;
    case 0x8011D434u: goto label_8011D434;
    case 0x8011D438u: goto label_8011D438;
    case 0x8011D43Cu: goto label_8011D43C;
    case 0x8011D440u: goto label_8011D440;
    case 0x8011D444u: goto label_8011D444;
    case 0x8011D448u: goto label_8011D448;
    case 0x8011D44Cu: goto label_8011D44C;
    case 0x8011D450u: goto label_8011D450;
    case 0x8011D454u: goto label_8011D454;
    case 0x8011D458u: goto label_8011D458;
    case 0x8011D45Cu: goto label_8011D45C;
    case 0x8011D460u: goto label_8011D460;
    case 0x8011D464u: goto label_8011D464;
    case 0x8011D468u: goto label_8011D468;
    case 0x8011D46Cu: goto label_8011D46C;
    case 0x8011D470u: goto label_8011D470;
    case 0x8011D474u: goto label_8011D474;
    case 0x8011D478u: goto label_8011D478;
    case 0x8011D47Cu: goto label_8011D47C;
    case 0x8011D480u: goto label_8011D480;
    case 0x8011D484u: goto label_8011D484;
    case 0x8011D488u: goto label_8011D488;
    case 0x8011D48Cu: goto label_8011D48C;
    case 0x8011D490u: goto label_8011D490;
    case 0x8011D494u: goto label_8011D494;
    case 0x8011D498u: goto label_8011D498;
    case 0x8011D49Cu: goto label_8011D49C;
    case 0x8011D4A0u: goto label_8011D4A0;
    case 0x8011D4A4u: goto label_8011D4A4;
    case 0x8011D4A8u: goto label_8011D4A8;
    case 0x8011D4ACu: goto label_8011D4AC;
    case 0x8011D4B0u: goto label_8011D4B0;
    case 0x8011D4B4u: goto label_8011D4B4;
    case 0x8011D4B8u: goto label_8011D4B8;
    case 0x8011D4BCu: goto label_8011D4BC;
    case 0x8011D4C0u: goto label_8011D4C0;
    case 0x8011D4C4u: goto label_8011D4C4;
    case 0x8011D4C8u: goto label_8011D4C8;
    case 0x8011D4CCu: goto label_8011D4CC;
    case 0x8011D4D0u: goto label_8011D4D0;
    case 0x8011D4D4u: goto label_8011D4D4;
    case 0x8011D4D8u: goto label_8011D4D8;
    case 0x8011D4DCu: goto label_8011D4DC;
    case 0x8011D4E0u: goto label_8011D4E0;
    case 0x8011D4E4u: goto label_8011D4E4;
    case 0x8011D4E8u: goto label_8011D4E8;
    case 0x8011D4ECu: goto label_8011D4EC;
    case 0x8011D4F0u: goto label_8011D4F0;
    case 0x8011D4F4u: goto label_8011D4F4;
    case 0x8011D4F8u: goto label_8011D4F8;
    case 0x8011D4FCu: goto label_8011D4FC;
    case 0x8011D500u: goto label_8011D500;
    case 0x8011D504u: goto label_8011D504;
    case 0x8011D508u: goto label_8011D508;
    case 0x8011D50Cu: goto label_8011D50C;
    case 0x8011D510u: goto label_8011D510;
    case 0x8011D514u: goto label_8011D514;
    case 0x8011D518u: goto label_8011D518;
    case 0x8011D51Cu: goto label_8011D51C;
    case 0x8011D520u: goto label_8011D520;
    case 0x8011D524u: goto label_8011D524;
    case 0x8011D528u: goto label_8011D528;
    case 0x8011D52Cu: goto label_8011D52C;
    case 0x8011D530u: goto label_8011D530;
    case 0x8011D534u: goto label_8011D534;
    case 0x8011D538u: goto label_8011D538;
    case 0x8011D53Cu: goto label_8011D53C;
    case 0x8011D540u: goto label_8011D540;
    case 0x8011D544u: goto label_8011D544;
    case 0x8011D548u: goto label_8011D548;
    case 0x8011D54Cu: goto label_8011D54C;
    case 0x8011D550u: goto label_8011D550;
    case 0x8011D554u: goto label_8011D554;
    case 0x8011D558u: goto label_8011D558;
    case 0x8011D55Cu: goto label_8011D55C;
    case 0x8011D560u: goto label_8011D560;
    case 0x8011D564u: goto label_8011D564;
    case 0x8011D568u: goto label_8011D568;
    case 0x8011D56Cu: goto label_8011D56C;
    case 0x8011D570u: goto label_8011D570;
    case 0x8011D574u: goto label_8011D574;
    case 0x8011D578u: goto label_8011D578;
    case 0x8011D57Cu: goto label_8011D57C;
    case 0x8011D580u: goto label_8011D580;
    case 0x8011D584u: goto label_8011D584;
    case 0x8011D588u: goto label_8011D588;
    case 0x8011D58Cu: goto label_8011D58C;
    case 0x8011D590u: goto label_8011D590;
    case 0x8011D594u: goto label_8011D594;
    case 0x8011D598u: goto label_8011D598;
    case 0x8011D59Cu: goto label_8011D59C;
    case 0x8011D5A0u: goto label_8011D5A0;
    case 0x8011D5A4u: goto label_8011D5A4;
    case 0x8011D5A8u: goto label_8011D5A8;
    case 0x8011D5ACu: goto label_8011D5AC;
    case 0x8011D5B0u: goto label_8011D5B0;
    case 0x8011D5B4u: goto label_8011D5B4;
    case 0x8011D5B8u: goto label_8011D5B8;
    case 0x8011D5BCu: goto label_8011D5BC;
    case 0x8011D5C0u: goto label_8011D5C0;
    case 0x8011D5C4u: goto label_8011D5C4;
    case 0x8011D5C8u: goto label_8011D5C8;
    case 0x8011D5CCu: goto label_8011D5CC;
    case 0x8011D5D0u: goto label_8011D5D0;
    case 0x8011D5D4u: goto label_8011D5D4;
    case 0x8011D5D8u: goto label_8011D5D8;
    case 0x8011D5DCu: goto label_8011D5DC;
    case 0x8011D5E0u: goto label_8011D5E0;
    case 0x8011D5E4u: goto label_8011D5E4;
    case 0x8011D5E8u: goto label_8011D5E8;
    case 0x8011D5ECu: goto label_8011D5EC;
    case 0x8011D5F0u: goto label_8011D5F0;
    case 0x8011D5F4u: goto label_8011D5F4;
    case 0x8011D5F8u: goto label_8011D5F8;
    case 0x8011D5FCu: goto label_8011D5FC;
    case 0x8011D600u: goto label_8011D600;
    case 0x8011D604u: goto label_8011D604;
    case 0x8011D608u: goto label_8011D608;
    case 0x8011D60Cu: goto label_8011D60C;
    case 0x8011D610u: goto label_8011D610;
    case 0x8011D614u: goto label_8011D614;
    case 0x8011D618u: goto label_8011D618;
    case 0x8011D61Cu: goto label_8011D61C;
    case 0x8011D620u: goto label_8011D620;
    case 0x8011D624u: goto label_8011D624;
    case 0x8011D628u: goto label_8011D628;
    case 0x8011D62Cu: goto label_8011D62C;
    case 0x8011D630u: goto label_8011D630;
    case 0x8011D634u: goto label_8011D634;
    case 0x8011D638u: goto label_8011D638;
    case 0x8011D63Cu: goto label_8011D63C;
    case 0x8011D640u: goto label_8011D640;
    case 0x8011D644u: goto label_8011D644;
    case 0x8011D648u: goto label_8011D648;
    case 0x8011D64Cu: goto label_8011D64C;
    case 0x8011D650u: goto label_8011D650;
    case 0x8011D654u: goto label_8011D654;
    case 0x8011D658u: goto label_8011D658;
    case 0x8011D65Cu: goto label_8011D65C;
    case 0x8011D660u: goto label_8011D660;
    case 0x8011D664u: goto label_8011D664;
    case 0x8011D668u: goto label_8011D668;
    case 0x8011D66Cu: goto label_8011D66C;
    case 0x8011D670u: goto label_8011D670;
    case 0x8011D674u: goto label_8011D674;
    case 0x8011D678u: goto label_8011D678;
    case 0x8011D67Cu: goto label_8011D67C;
    case 0x8011D680u: goto label_8011D680;
    case 0x8011D684u: goto label_8011D684;
    case 0x8011D688u: goto label_8011D688;
    case 0x8011D68Cu: goto label_8011D68C;
    case 0x8011D690u: goto label_8011D690;
    case 0x8011D694u: goto label_8011D694;
    case 0x8011D698u: goto label_8011D698;
    case 0x8011D69Cu: goto label_8011D69C;
    case 0x8011D6A0u: goto label_8011D6A0;
    case 0x8011D6A4u: goto label_8011D6A4;
    case 0x8011D6A8u: goto label_8011D6A8;
    case 0x8011D6ACu: goto label_8011D6AC;
    case 0x8011D6B0u: goto label_8011D6B0;
    case 0x8011D6B4u: goto label_8011D6B4;
    case 0x8011D6B8u: goto label_8011D6B8;
    case 0x8011D6BCu: goto label_8011D6BC;
    case 0x8011D6C0u: goto label_8011D6C0;
    case 0x8011D6C4u: goto label_8011D6C4;
    case 0x8011D6C8u: goto label_8011D6C8;
    case 0x8011D6CCu: goto label_8011D6CC;
    case 0x8011D6D0u: goto label_8011D6D0;
    case 0x8011D6D4u: goto label_8011D6D4;
    case 0x8011D6D8u: goto label_8011D6D8;
    case 0x8011D6DCu: goto label_8011D6DC;
    case 0x8011D6E0u: goto label_8011D6E0;
    case 0x8011D6E4u: goto label_8011D6E4;
    case 0x8011D6E8u: goto label_8011D6E8;
    case 0x8011D6ECu: goto label_8011D6EC;
    case 0x8011D6F0u: goto label_8011D6F0;
    case 0x8011D6F4u: goto label_8011D6F4;
    case 0x8011D6F8u: goto label_8011D6F8;
    case 0x8011D6FCu: goto label_8011D6FC;
    case 0x8011D700u: goto label_8011D700;
    case 0x8011D704u: goto label_8011D704;
    case 0x8011D708u: goto label_8011D708;
    case 0x8011D70Cu: goto label_8011D70C;
    case 0x8011D710u: goto label_8011D710;
    case 0x8011D714u: goto label_8011D714;
    case 0x8011D718u: goto label_8011D718;
    case 0x8011D71Cu: goto label_8011D71C;
    case 0x8011D720u: goto label_8011D720;
    case 0x8011D724u: goto label_8011D724;
    case 0x8011D728u: goto label_8011D728;
    case 0x8011D72Cu: goto label_8011D72C;
    case 0x8011D730u: goto label_8011D730;
    case 0x8011D734u: goto label_8011D734;
    case 0x8011D738u: goto label_8011D738;
    case 0x8011D73Cu: goto label_8011D73C;
    case 0x8011D740u: goto label_8011D740;
    case 0x8011D744u: goto label_8011D744;
    case 0x8011D748u: goto label_8011D748;
    case 0x8011D74Cu: goto label_8011D74C;
    case 0x8011D750u: goto label_8011D750;
    case 0x8011D754u: goto label_8011D754;
    case 0x8011D758u: goto label_8011D758;
    case 0x8011D75Cu: goto label_8011D75C;
    case 0x8011D760u: goto label_8011D760;
    case 0x8011D764u: goto label_8011D764;
    case 0x8011D768u: goto label_8011D768;
    case 0x8011D76Cu: goto label_8011D76C;
    case 0x8011D770u: goto label_8011D770;
    case 0x8011D774u: goto label_8011D774;
    case 0x8011D778u: goto label_8011D778;
    case 0x8011D77Cu: goto label_8011D77C;
    case 0x8011D780u: goto label_8011D780;
    case 0x8011D784u: goto label_8011D784;
    case 0x8011D788u: goto label_8011D788;
    case 0x8011D78Cu: goto label_8011D78C;
    case 0x8011D790u: goto label_8011D790;
    case 0x8011D794u: goto label_8011D794;
    case 0x8011D798u: goto label_8011D798;
    case 0x8011D79Cu: goto label_8011D79C;
    case 0x8011D7A0u: goto label_8011D7A0;
    case 0x8011D7A4u: goto label_8011D7A4;
    case 0x8011D7A8u: goto label_8011D7A8;
    case 0x8011D7ACu: goto label_8011D7AC;
    case 0x8011D7B0u: goto label_8011D7B0;
    case 0x8011D7B4u: goto label_8011D7B4;
    case 0x8011D7B8u: goto label_8011D7B8;
    case 0x8011D7BCu: goto label_8011D7BC;
    case 0x8011D7C0u: goto label_8011D7C0;
    case 0x8011D7C4u: goto label_8011D7C4;
    case 0x8011D7C8u: goto label_8011D7C8;
    case 0x8011D7CCu: goto label_8011D7CC;
    case 0x8011D7D0u: goto label_8011D7D0;
    case 0x8011D7D4u: goto label_8011D7D4;
    case 0x8011D7D8u: goto label_8011D7D8;
    case 0x8011D7DCu: goto label_8011D7DC;
    case 0x8011D7E0u: goto label_8011D7E0;
    case 0x8011D7E4u: goto label_8011D7E4;
    case 0x8011D7E8u: goto label_8011D7E8;
    case 0x8011D7ECu: goto label_8011D7EC;
    case 0x8011D7F0u: goto label_8011D7F0;
    case 0x8011D7F4u: goto label_8011D7F4;
    case 0x8011D7F8u: goto label_8011D7F8;
    case 0x8011D7FCu: goto label_8011D7FC;
    case 0x8011D800u: goto label_8011D800;
    case 0x8011D804u: goto label_8011D804;
    case 0x8011D808u: goto label_8011D808;
    case 0x8011D80Cu: goto label_8011D80C;
    case 0x8011D810u: goto label_8011D810;
    case 0x8011D814u: goto label_8011D814;
    case 0x8011D818u: goto label_8011D818;
    case 0x8011D81Cu: goto label_8011D81C;
    case 0x8011D820u: goto label_8011D820;
    case 0x8011D824u: goto label_8011D824;
    case 0x8011D828u: goto label_8011D828;
    case 0x8011D82Cu: goto label_8011D82C;
    case 0x8011D830u: goto label_8011D830;
    case 0x8011D834u: goto label_8011D834;
    case 0x8011D838u: goto label_8011D838;
    case 0x8011D83Cu: goto label_8011D83C;
    case 0x8011D840u: goto label_8011D840;
    case 0x8011D844u: goto label_8011D844;
    case 0x8011D848u: goto label_8011D848;
    case 0x8011D84Cu: goto label_8011D84C;
    case 0x8011D850u: goto label_8011D850;
    case 0x8011D854u: goto label_8011D854;
    case 0x8011D858u: goto label_8011D858;
    case 0x8011D85Cu: goto label_8011D85C;
    case 0x8011D860u: goto label_8011D860;
    case 0x8011D864u: goto label_8011D864;
    case 0x8011D868u: goto label_8011D868;
    case 0x8011D86Cu: goto label_8011D86C;
    case 0x8011D870u: goto label_8011D870;
    case 0x8011D874u: goto label_8011D874;
    case 0x8011D878u: goto label_8011D878;
    case 0x8011D87Cu: goto label_8011D87C;
    case 0x8011D880u: goto label_8011D880;
    case 0x8011D884u: goto label_8011D884;
    case 0x8011D888u: goto label_8011D888;
    case 0x8011D88Cu: goto label_8011D88C;
    case 0x8011D890u: goto label_8011D890;
    case 0x8011D894u: goto label_8011D894;
    case 0x8011D898u: goto label_8011D898;
    case 0x8011D89Cu: goto label_8011D89C;
    case 0x8011D8A0u: goto label_8011D8A0;
    case 0x8011D8A4u: goto label_8011D8A4;
    case 0x8011D8A8u: goto label_8011D8A8;
    case 0x8011D8ACu: goto label_8011D8AC;
    case 0x8011D8B0u: goto label_8011D8B0;
    case 0x8011D8B4u: goto label_8011D8B4;
    case 0x8011D8B8u: goto label_8011D8B8;
    case 0x8011D8BCu: goto label_8011D8BC;
    case 0x8011D8C0u: goto label_8011D8C0;
    case 0x8011D8C4u: goto label_8011D8C4;
    case 0x8011D8C8u: goto label_8011D8C8;
    case 0x8011D8CCu: goto label_8011D8CC;
    case 0x8011D8D0u: goto label_8011D8D0;
    case 0x8011D8D4u: goto label_8011D8D4;
    case 0x8011D8D8u: goto label_8011D8D8;
    case 0x8011D8DCu: goto label_8011D8DC;
    case 0x8011D8E0u: goto label_8011D8E0;
    case 0x8011D8E4u: goto label_8011D8E4;
    case 0x8011D8E8u: goto label_8011D8E8;
    case 0x8011D8ECu: goto label_8011D8EC;
    case 0x8011D8F0u: goto label_8011D8F0;
    case 0x8011D8F4u: goto label_8011D8F4;
    case 0x8011D8F8u: goto label_8011D8F8;
    case 0x8011D8FCu: goto label_8011D8FC;
    case 0x8011D900u: goto label_8011D900;
    case 0x8011D904u: goto label_8011D904;
    case 0x8011D908u: goto label_8011D908;
    case 0x8011D90Cu: goto label_8011D90C;
    case 0x8011D910u: goto label_8011D910;
    case 0x8011D914u: goto label_8011D914;
    case 0x8011D918u: goto label_8011D918;
    case 0x8011D91Cu: goto label_8011D91C;
    case 0x8011D920u: goto label_8011D920;
    case 0x8011D924u: goto label_8011D924;
    case 0x8011D928u: goto label_8011D928;
    case 0x8011D92Cu: goto label_8011D92C;
    case 0x8011D930u: goto label_8011D930;
    case 0x8011D934u: goto label_8011D934;
    case 0x8011D938u: goto label_8011D938;
    case 0x8011D93Cu: goto label_8011D93C;
    case 0x8011D940u: goto label_8011D940;
    case 0x8011D944u: goto label_8011D944;
    case 0x8011D948u: goto label_8011D948;
    case 0x8011D94Cu: goto label_8011D94C;
    case 0x8011D950u: goto label_8011D950;
    case 0x8011D954u: goto label_8011D954;
    case 0x8011D958u: goto label_8011D958;
    case 0x8011D95Cu: goto label_8011D95C;
    case 0x8011D960u: goto label_8011D960;
    case 0x8011D964u: goto label_8011D964;
    case 0x8011D968u: goto label_8011D968;
    case 0x8011D96Cu: goto label_8011D96C;
    case 0x8011D970u: goto label_8011D970;
    case 0x8011D974u: goto label_8011D974;
    case 0x8011D978u: goto label_8011D978;
    case 0x8011D97Cu: goto label_8011D97C;
    case 0x8011D980u: goto label_8011D980;
    case 0x8011D984u: goto label_8011D984;
    case 0x8011D988u: goto label_8011D988;
    case 0x8011D98Cu: goto label_8011D98C;
    case 0x8011D990u: goto label_8011D990;
    case 0x8011D994u: goto label_8011D994;
    case 0x8011D998u: goto label_8011D998;
    case 0x8011D99Cu: goto label_8011D99C;
    case 0x8011D9A0u: goto label_8011D9A0;
    case 0x8011D9A4u: goto label_8011D9A4;
    case 0x8011D9A8u: goto label_8011D9A8;
    case 0x8011D9ACu: goto label_8011D9AC;
    case 0x8011D9B0u: goto label_8011D9B0;
    case 0x8011D9B4u: goto label_8011D9B4;
    case 0x8011D9B8u: goto label_8011D9B8;
    case 0x8011D9BCu: goto label_8011D9BC;
    case 0x8011D9C0u: goto label_8011D9C0;
    case 0x8011D9C4u: goto label_8011D9C4;
    case 0x8011D9C8u: goto label_8011D9C8;
    case 0x8011D9CCu: goto label_8011D9CC;
    case 0x8011D9D0u: goto label_8011D9D0;
    case 0x8011D9D4u: goto label_8011D9D4;
    case 0x8011D9D8u: goto label_8011D9D8;
    case 0x8011D9DCu: goto label_8011D9DC;
    case 0x8011D9E0u: goto label_8011D9E0;
    case 0x8011D9E4u: goto label_8011D9E4;
    case 0x8011D9E8u: goto label_8011D9E8;
    case 0x8011D9ECu: goto label_8011D9EC;
    case 0x8011D9F0u: goto label_8011D9F0;
    case 0x8011D9F4u: goto label_8011D9F4;
    case 0x8011D9F8u: goto label_8011D9F8;
    case 0x8011D9FCu: goto label_8011D9FC;
    case 0x8011DA00u: goto label_8011DA00;
    case 0x8011DA04u: goto label_8011DA04;
    case 0x8011DA08u: goto label_8011DA08;
    case 0x8011DA0Cu: goto label_8011DA0C;
    case 0x8011DA10u: goto label_8011DA10;
    case 0x8011DA14u: goto label_8011DA14;
    case 0x8011DA18u: goto label_8011DA18;
    case 0x8011DA1Cu: goto label_8011DA1C;
    case 0x8011DA20u: goto label_8011DA20;
    case 0x8011DA24u: goto label_8011DA24;
    case 0x8011DA28u: goto label_8011DA28;
    case 0x8011DA2Cu: goto label_8011DA2C;
    case 0x8011DA30u: goto label_8011DA30;
    case 0x8011DA34u: goto label_8011DA34;
    case 0x8011DA38u: goto label_8011DA38;
    case 0x8011DA3Cu: goto label_8011DA3C;
    case 0x8011DA40u: goto label_8011DA40;
    case 0x8011DA44u: goto label_8011DA44;
    case 0x8011DA48u: goto label_8011DA48;
    case 0x8011DA4Cu: goto label_8011DA4C;
    case 0x8011DA50u: goto label_8011DA50;
    case 0x8011DA54u: goto label_8011DA54;
    case 0x8011DA58u: goto label_8011DA58;
    case 0x8011DA5Cu: goto label_8011DA5C;
    case 0x8011DA60u: goto label_8011DA60;
    case 0x8011DA64u: goto label_8011DA64;
    case 0x8011DA68u: goto label_8011DA68;
    case 0x8011DA6Cu: goto label_8011DA6C;
    case 0x8011DA70u: goto label_8011DA70;
    case 0x8011DA74u: goto label_8011DA74;
    case 0x8011DA78u: goto label_8011DA78;
    case 0x8011DA7Cu: goto label_8011DA7C;
    case 0x8011DA80u: goto label_8011DA80;
    case 0x8011DA84u: goto label_8011DA84;
    case 0x8011DA88u: goto label_8011DA88;
    case 0x8011DA8Cu: goto label_8011DA8C;
    case 0x8011DA90u: goto label_8011DA90;
    case 0x8011DA94u: goto label_8011DA94;
    case 0x8011DA98u: goto label_8011DA98;
    case 0x8011DA9Cu: goto label_8011DA9C;
    case 0x8011DAA0u: goto label_8011DAA0;
    case 0x8011DAA4u: goto label_8011DAA4;
    case 0x8011DAA8u: goto label_8011DAA8;
    case 0x8011DAACu: goto label_8011DAAC;
    case 0x8011DAB0u: goto label_8011DAB0;
    case 0x8011DAB4u: goto label_8011DAB4;
    case 0x8011DAB8u: goto label_8011DAB8;
    case 0x8011DABCu: goto label_8011DABC;
    case 0x8011DAC0u: goto label_8011DAC0;
    case 0x8011DAC4u: goto label_8011DAC4;
    case 0x8011DAC8u: goto label_8011DAC8;
    case 0x8011DACCu: goto label_8011DACC;
    case 0x8011DAD0u: goto label_8011DAD0;
    case 0x8011DAD4u: goto label_8011DAD4;
    case 0x8011DAD8u: goto label_8011DAD8;
    case 0x8011DADCu: goto label_8011DADC;
    case 0x8011DAE0u: goto label_8011DAE0;
    case 0x8011DAE4u: goto label_8011DAE4;
    case 0x8011DAE8u: goto label_8011DAE8;
    case 0x8011DAECu: goto label_8011DAEC;
    case 0x8011DAF0u: goto label_8011DAF0;
    case 0x8011DAF4u: goto label_8011DAF4;
    case 0x8011DAF8u: goto label_8011DAF8;
    case 0x8011DAFCu: goto label_8011DAFC;
    case 0x8011DB00u: goto label_8011DB00;
    case 0x8011DB04u: goto label_8011DB04;
    case 0x8011DB08u: goto label_8011DB08;
    case 0x8011DB0Cu: goto label_8011DB0C;
    case 0x8011DB10u: goto label_8011DB10;
    case 0x8011DB14u: goto label_8011DB14;
    case 0x8011DB18u: goto label_8011DB18;
    case 0x8011DB1Cu: goto label_8011DB1C;
    case 0x8011DB20u: goto label_8011DB20;
    case 0x8011DB24u: goto label_8011DB24;
    case 0x8011DB28u: goto label_8011DB28;
    case 0x8011DB2Cu: goto label_8011DB2C;
    case 0x8011DB30u: goto label_8011DB30;
    case 0x8011DB34u: goto label_8011DB34;
    case 0x8011DB38u: goto label_8011DB38;
    case 0x8011DB3Cu: goto label_8011DB3C;
    case 0x8011DB40u: goto label_8011DB40;
    case 0x8011DB44u: goto label_8011DB44;
    case 0x8011DB48u: goto label_8011DB48;
    case 0x8011DB4Cu: goto label_8011DB4C;
    case 0x8011DB50u: goto label_8011DB50;
    case 0x8011DB54u: goto label_8011DB54;
    case 0x8011DB58u: goto label_8011DB58;
    case 0x8011DB5Cu: goto label_8011DB5C;
    case 0x8011DB60u: goto label_8011DB60;
    case 0x8011DB64u: goto label_8011DB64;
    case 0x8011DB68u: goto label_8011DB68;
    case 0x8011DB6Cu: goto label_8011DB6C;
    case 0x8011DB70u: goto label_8011DB70;
    case 0x8011DB74u: goto label_8011DB74;
    case 0x8011DB78u: goto label_8011DB78;
    case 0x8011DB7Cu: goto label_8011DB7C;
    case 0x8011DB80u: goto label_8011DB80;
    case 0x8011DB84u: goto label_8011DB84;
    case 0x8011DB88u: goto label_8011DB88;
    case 0x8011DB8Cu: goto label_8011DB8C;
    case 0x8011DB90u: goto label_8011DB90;
    case 0x8011DB94u: goto label_8011DB94;
    case 0x8011DB98u: goto label_8011DB98;
    case 0x8011DB9Cu: goto label_8011DB9C;
    case 0x8011DBA0u: goto label_8011DBA0;
    case 0x8011DBA4u: goto label_8011DBA4;
    case 0x8011DBA8u: goto label_8011DBA8;
    case 0x8011DBACu: goto label_8011DBAC;
    case 0x8011DBB0u: goto label_8011DBB0;
    case 0x8011DBB4u: goto label_8011DBB4;
    case 0x8011DBB8u: goto label_8011DBB8;
    case 0x8011DBBCu: goto label_8011DBBC;
    case 0x8011DBC0u: goto label_8011DBC0;
    case 0x8011DBC4u: goto label_8011DBC4;
    case 0x8011DBC8u: goto label_8011DBC8;
    case 0x8011DBCCu: goto label_8011DBCC;
    case 0x8011DBD0u: goto label_8011DBD0;
    case 0x8011DBD4u: goto label_8011DBD4;
    case 0x8011DBD8u: goto label_8011DBD8;
    case 0x8011DBDCu: goto label_8011DBDC;
    case 0x8011DBE0u: goto label_8011DBE0;
    case 0x8011DBE4u: goto label_8011DBE4;
    case 0x8011DBE8u: goto label_8011DBE8;
    case 0x8011DBECu: goto label_8011DBEC;
    case 0x8011DBF0u: goto label_8011DBF0;
    case 0x8011DBF4u: goto label_8011DBF4;
    case 0x8011DBF8u: goto label_8011DBF8;
    case 0x8011DBFCu: goto label_8011DBFC;
    case 0x8011DC00u: goto label_8011DC00;
    case 0x8011DC04u: goto label_8011DC04;
    case 0x8011DC08u: goto label_8011DC08;
    case 0x8011DC0Cu: goto label_8011DC0C;
    case 0x8011DC10u: goto label_8011DC10;
    case 0x8011DC14u: goto label_8011DC14;
    case 0x8011DC18u: goto label_8011DC18;
    case 0x8011DC1Cu: goto label_8011DC1C;
    case 0x8011DC20u: goto label_8011DC20;
    case 0x8011DC24u: goto label_8011DC24;
    case 0x8011DC28u: goto label_8011DC28;
    case 0x8011DC2Cu: goto label_8011DC2C;
    case 0x8011DC30u: goto label_8011DC30;
    case 0x8011DC34u: goto label_8011DC34;
    case 0x8011DC38u: goto label_8011DC38;
    case 0x8011DC3Cu: goto label_8011DC3C;
    case 0x8011DC40u: goto label_8011DC40;
    case 0x8011DC44u: goto label_8011DC44;
    case 0x8011DC48u: goto label_8011DC48;
    case 0x8011DC4Cu: goto label_8011DC4C;
    case 0x8011DC50u: goto label_8011DC50;
    case 0x8011DC54u: goto label_8011DC54;
    case 0x8011DC58u: goto label_8011DC58;
    case 0x8011DC5Cu: goto label_8011DC5C;
    case 0x8011DC60u: goto label_8011DC60;
    case 0x8011DC64u: goto label_8011DC64;
    case 0x8011DC68u: goto label_8011DC68;
    case 0x8011DC6Cu: goto label_8011DC6C;
    case 0x8011DC70u: goto label_8011DC70;
    case 0x8011DC74u: goto label_8011DC74;
    case 0x8011DC78u: goto label_8011DC78;
    case 0x8011DC7Cu: goto label_8011DC7C;
    case 0x8011DC80u: goto label_8011DC80;
    case 0x8011DC84u: goto label_8011DC84;
    case 0x8011DC88u: goto label_8011DC88;
    case 0x8011DC8Cu: goto label_8011DC8C;
    case 0x8011DC90u: goto label_8011DC90;
    case 0x8011DC94u: goto label_8011DC94;
    case 0x8011DC98u: goto label_8011DC98;
    case 0x8011DC9Cu: goto label_8011DC9C;
    case 0x8011DCA0u: goto label_8011DCA0;
    case 0x8011DCA4u: goto label_8011DCA4;
    case 0x8011DCA8u: goto label_8011DCA8;
    case 0x8011DCACu: goto label_8011DCAC;
    case 0x8011DCB0u: goto label_8011DCB0;
    case 0x8011DCB4u: goto label_8011DCB4;
    case 0x8011DCB8u: goto label_8011DCB8;
    case 0x8011DCBCu: goto label_8011DCBC;
    case 0x8011DCC0u: goto label_8011DCC0;
    case 0x8011DCC4u: goto label_8011DCC4;
    case 0x8011DCC8u: goto label_8011DCC8;
    case 0x8011DCCCu: goto label_8011DCCC;
    case 0x8011DCD0u: goto label_8011DCD0;
    case 0x8011DCD4u: goto label_8011DCD4;
    case 0x8011DCD8u: goto label_8011DCD8;
    case 0x8011DCDCu: goto label_8011DCDC;
    case 0x8011DCE0u: goto label_8011DCE0;
    case 0x8011DCE4u: goto label_8011DCE4;
    case 0x8011DCE8u: goto label_8011DCE8;
    case 0x8011DCECu: goto label_8011DCEC;
    case 0x8011DCF0u: goto label_8011DCF0;
    case 0x8011DCF4u: goto label_8011DCF4;
    case 0x8011DCF8u: goto label_8011DCF8;
    case 0x8011DCFCu: goto label_8011DCFC;
    case 0x8011DD00u: goto label_8011DD00;
    case 0x8011DD04u: goto label_8011DD04;
    case 0x8011DD08u: goto label_8011DD08;
    case 0x8011DD0Cu: goto label_8011DD0C;
    case 0x8011DD10u: goto label_8011DD10;
    case 0x8011DD14u: goto label_8011DD14;
    case 0x8011DD18u: goto label_8011DD18;
    case 0x8011DD1Cu: goto label_8011DD1C;
    case 0x8011DD20u: goto label_8011DD20;
    case 0x8011DD24u: goto label_8011DD24;
    case 0x8011DD28u: goto label_8011DD28;
    case 0x8011DD2Cu: goto label_8011DD2C;
    case 0x8011DD30u: goto label_8011DD30;
    case 0x8011DD34u: goto label_8011DD34;
    case 0x8011DD38u: goto label_8011DD38;
    case 0x8011DD3Cu: goto label_8011DD3C;
    case 0x8011DD40u: goto label_8011DD40;
    case 0x8011DD44u: goto label_8011DD44;
    case 0x8011DD48u: goto label_8011DD48;
    case 0x8011DD4Cu: goto label_8011DD4C;
    case 0x8011DD50u: goto label_8011DD50;
    case 0x8011DD54u: goto label_8011DD54;
    case 0x8011DD58u: goto label_8011DD58;
    case 0x8011DD5Cu: goto label_8011DD5C;
    case 0x8011DD60u: goto label_8011DD60;
    case 0x8011DD64u: goto label_8011DD64;
    case 0x8011DD68u: goto label_8011DD68;
    case 0x8011DD6Cu: goto label_8011DD6C;
    case 0x8011DD70u: goto label_8011DD70;
    case 0x8011DD74u: goto label_8011DD74;
    case 0x8011DD78u: goto label_8011DD78;
    case 0x8011DD7Cu: goto label_8011DD7C;
    case 0x8011DD80u: goto label_8011DD80;
    case 0x8011DD84u: goto label_8011DD84;
    case 0x8011DD88u: goto label_8011DD88;
    case 0x8011DD8Cu: goto label_8011DD8C;
    case 0x8011DD90u: goto label_8011DD90;
    case 0x8011DD94u: goto label_8011DD94;
    case 0x8011DD98u: goto label_8011DD98;
    case 0x8011DD9Cu: goto label_8011DD9C;
    case 0x8011DDA0u: goto label_8011DDA0;
    case 0x8011DDA4u: goto label_8011DDA4;
    case 0x8011DDA8u: goto label_8011DDA8;
    case 0x8011DDACu: goto label_8011DDAC;
    case 0x8011DDB0u: goto label_8011DDB0;
    case 0x8011DDB4u: goto label_8011DDB4;
    case 0x8011DDB8u: goto label_8011DDB8;
    case 0x8011DDBCu: goto label_8011DDBC;
    case 0x8011DDC0u: goto label_8011DDC0;
    case 0x8011DDC4u: goto label_8011DDC4;
    case 0x8011DDC8u: goto label_8011DDC8;
    case 0x8011DDCCu: goto label_8011DDCC;
    case 0x8011DDD0u: goto label_8011DDD0;
    case 0x8011DDD4u: goto label_8011DDD4;
    case 0x8011DDD8u: goto label_8011DDD8;
    case 0x8011DDDCu: goto label_8011DDDC;
    case 0x8011DDE0u: goto label_8011DDE0;
    case 0x8011DDE4u: goto label_8011DDE4;
    case 0x8011DDE8u: goto label_8011DDE8;
    case 0x8011DDECu: goto label_8011DDEC;
    case 0x8011DDF0u: goto label_8011DDF0;
    case 0x8011DDF4u: goto label_8011DDF4;
    case 0x8011DDF8u: goto label_8011DDF8;
    case 0x8011DDFCu: goto label_8011DDFC;
    case 0x8011DE00u: goto label_8011DE00;
    case 0x8011DE04u: goto label_8011DE04;
    case 0x8011DE08u: goto label_8011DE08;
    case 0x8011DE0Cu: goto label_8011DE0C;
    case 0x8011DE10u: goto label_8011DE10;
    case 0x8011DE14u: goto label_8011DE14;
    case 0x8011DE18u: goto label_8011DE18;
    case 0x8011DE1Cu: goto label_8011DE1C;
    case 0x8011DE20u: goto label_8011DE20;
    case 0x8011DE24u: goto label_8011DE24;
    case 0x8011DE28u: goto label_8011DE28;
    case 0x8011DE2Cu: goto label_8011DE2C;
    case 0x8011DE30u: goto label_8011DE30;
    case 0x8011DE34u: goto label_8011DE34;
    case 0x8011DE38u: goto label_8011DE38;
    case 0x8011DE3Cu: goto label_8011DE3C;
    case 0x8011DE40u: goto label_8011DE40;
    case 0x8011DE44u: goto label_8011DE44;
    case 0x8011DE48u: goto label_8011DE48;
    case 0x8011DE4Cu: goto label_8011DE4C;
    case 0x8011DE50u: goto label_8011DE50;
    case 0x8011DE54u: goto label_8011DE54;
    case 0x8011DE58u: goto label_8011DE58;
    case 0x8011DE5Cu: goto label_8011DE5C;
    case 0x8011DE60u: goto label_8011DE60;
    case 0x8011DE64u: goto label_8011DE64;
    case 0x8011DE68u: goto label_8011DE68;
    case 0x8011DE6Cu: goto label_8011DE6C;
    case 0x8011DE70u: goto label_8011DE70;
    case 0x8011DE74u: goto label_8011DE74;
    case 0x8011DE78u: goto label_8011DE78;
    case 0x8011DE7Cu: goto label_8011DE7C;
    case 0x8011DE80u: goto label_8011DE80;
    case 0x8011DE84u: goto label_8011DE84;
    case 0x8011DE88u: goto label_8011DE88;
    case 0x8011DE8Cu: goto label_8011DE8C;
    case 0x8011DE90u: goto label_8011DE90;
    case 0x8011DE94u: goto label_8011DE94;
    case 0x8011DE98u: goto label_8011DE98;
    case 0x8011DE9Cu: goto label_8011DE9C;
    case 0x8011DEA0u: goto label_8011DEA0;
    case 0x8011DEA4u: goto label_8011DEA4;
    case 0x8011DEA8u: goto label_8011DEA8;
    case 0x8011DEACu: goto label_8011DEAC;
    case 0x8011DEB0u: goto label_8011DEB0;
    case 0x8011DEB4u: goto label_8011DEB4;
    case 0x8011DEB8u: goto label_8011DEB8;
    case 0x8011DEBCu: goto label_8011DEBC;
    case 0x8011DEC0u: goto label_8011DEC0;
    case 0x8011DEC4u: goto label_8011DEC4;
    case 0x8011DEC8u: goto label_8011DEC8;
    case 0x8011DECCu: goto label_8011DECC;
    case 0x8011DED0u: goto label_8011DED0;
    case 0x8011DED4u: goto label_8011DED4;
    case 0x8011DED8u: goto label_8011DED8;
    case 0x8011DEDCu: goto label_8011DEDC;
    case 0x8011DEE0u: goto label_8011DEE0;
    case 0x8011DEE4u: goto label_8011DEE4;
    case 0x8011DEE8u: goto label_8011DEE8;
    case 0x8011DEECu: goto label_8011DEEC;
    case 0x8011DEF0u: goto label_8011DEF0;
    case 0x8011DEF4u: goto label_8011DEF4;
    case 0x8011DEF8u: goto label_8011DEF8;
    case 0x8011DEFCu: goto label_8011DEFC;
    case 0x8011DF00u: goto label_8011DF00;
    case 0x8011DF04u: goto label_8011DF04;
    case 0x8011DF08u: goto label_8011DF08;
    case 0x8011DF0Cu: goto label_8011DF0C;
    case 0x8011DF10u: goto label_8011DF10;
    case 0x8011DF14u: goto label_8011DF14;
    case 0x8011DF18u: goto label_8011DF18;
    case 0x8011DF1Cu: goto label_8011DF1C;
    case 0x8011DF20u: goto label_8011DF20;
    case 0x8011DF24u: goto label_8011DF24;
    case 0x8011DF28u: goto label_8011DF28;
    case 0x8011DF2Cu: goto label_8011DF2C;
    case 0x8011DF30u: goto label_8011DF30;
    case 0x8011DF34u: goto label_8011DF34;
    case 0x8011DF38u: goto label_8011DF38;
    case 0x8011DF3Cu: goto label_8011DF3C;
    case 0x8011DF40u: goto label_8011DF40;
    case 0x8011DF44u: goto label_8011DF44;
    case 0x8011DF48u: goto label_8011DF48;
    case 0x8011DF4Cu: goto label_8011DF4C;
    case 0x8011DF50u: goto label_8011DF50;
    case 0x8011DF54u: goto label_8011DF54;
    case 0x8011DF58u: goto label_8011DF58;
    case 0x8011DF5Cu: goto label_8011DF5C;
    case 0x8011DF60u: goto label_8011DF60;
    case 0x8011DF64u: goto label_8011DF64;
    case 0x8011DF68u: goto label_8011DF68;
    case 0x8011DF6Cu: goto label_8011DF6C;
    case 0x8011DF70u: goto label_8011DF70;
    case 0x8011DF74u: goto label_8011DF74;
    case 0x8011DF78u: goto label_8011DF78;
    case 0x8011DF7Cu: goto label_8011DF7C;
    case 0x8011DF80u: goto label_8011DF80;
    case 0x8011DF84u: goto label_8011DF84;
    case 0x8011DF88u: goto label_8011DF88;
    case 0x8011DF8Cu: goto label_8011DF8C;
    case 0x8011DF90u: goto label_8011DF90;
    case 0x8011DF94u: goto label_8011DF94;
    case 0x8011DF98u: goto label_8011DF98;
    case 0x8011DF9Cu: goto label_8011DF9C;
    case 0x8011DFA0u: goto label_8011DFA0;
    case 0x8011DFA4u: goto label_8011DFA4;
    case 0x8011DFA8u: goto label_8011DFA8;
    case 0x8011DFACu: goto label_8011DFAC;
    case 0x8011DFB0u: goto label_8011DFB0;
    case 0x8011DFB4u: goto label_8011DFB4;
    case 0x8011DFB8u: goto label_8011DFB8;
    case 0x8011DFBCu: goto label_8011DFBC;
    case 0x8011DFC0u: goto label_8011DFC0;
    case 0x8011DFC4u: goto label_8011DFC4;
    case 0x8011DFC8u: goto label_8011DFC8;
    case 0x8011DFCCu: goto label_8011DFCC;
    case 0x8011DFD0u: goto label_8011DFD0;
    case 0x8011DFD4u: goto label_8011DFD4;
    case 0x8011DFD8u: goto label_8011DFD8;
    case 0x8011DFDCu: goto label_8011DFDC;
    case 0x8011DFE0u: goto label_8011DFE0;
    case 0x8011DFE4u: goto label_8011DFE4;
    case 0x8011DFE8u: goto label_8011DFE8;
    case 0x8011DFECu: goto label_8011DFEC;
    case 0x8011DFF0u: goto label_8011DFF0;
    case 0x8011DFF4u: goto label_8011DFF4;
    case 0x8011DFF8u: goto label_8011DFF8;
    case 0x8011DFFCu: goto label_8011DFFC;
    case 0x8011E000u: goto label_8011E000;
    case 0x8011E004u: goto label_8011E004;
    case 0x8011E008u: goto label_8011E008;
    case 0x8011E00Cu: goto label_8011E00C;
    case 0x8011E010u: goto label_8011E010;
    case 0x8011E014u: goto label_8011E014;
    case 0x8011E018u: goto label_8011E018;
    case 0x8011E01Cu: goto label_8011E01C;
    case 0x8011E020u: goto label_8011E020;
    case 0x8011E024u: goto label_8011E024;
    case 0x8011E028u: goto label_8011E028;
    case 0x8011E02Cu: goto label_8011E02C;
    case 0x8011E030u: goto label_8011E030;
    case 0x8011E034u: goto label_8011E034;
    case 0x8011E038u: goto label_8011E038;
    case 0x8011E03Cu: goto label_8011E03C;
    case 0x8011E040u: goto label_8011E040;
    case 0x8011E044u: goto label_8011E044;
    case 0x8011E048u: goto label_8011E048;
    case 0x8011E04Cu: goto label_8011E04C;
    case 0x8011E050u: goto label_8011E050;
    case 0x8011E054u: goto label_8011E054;
    case 0x8011E058u: goto label_8011E058;
    case 0x8011E05Cu: goto label_8011E05C;
    case 0x8011E060u: goto label_8011E060;
    case 0x8011E064u: goto label_8011E064;
    case 0x8011E068u: goto label_8011E068;
    case 0x8011E06Cu: goto label_8011E06C;
    case 0x8011E070u: goto label_8011E070;
    case 0x8011E074u: goto label_8011E074;
    case 0x8011E078u: goto label_8011E078;
    case 0x8011E07Cu: goto label_8011E07C;
    case 0x8011E080u: goto label_8011E080;
    case 0x8011E084u: goto label_8011E084;
    case 0x8011E088u: goto label_8011E088;
    case 0x8011E08Cu: goto label_8011E08C;
    case 0x8011E090u: goto label_8011E090;
    case 0x8011E094u: goto label_8011E094;
    case 0x8011E098u: goto label_8011E098;
    case 0x8011E09Cu: goto label_8011E09C;
    case 0x8011E0A0u: goto label_8011E0A0;
    case 0x8011E0A4u: goto label_8011E0A4;
    case 0x8011E0A8u: goto label_8011E0A8;
    case 0x8011E0ACu: goto label_8011E0AC;
    case 0x8011E0B0u: goto label_8011E0B0;
    case 0x8011E0B4u: goto label_8011E0B4;
    case 0x8011E0B8u: goto label_8011E0B8;
    case 0x8011E0BCu: goto label_8011E0BC;
    case 0x8011E0C0u: goto label_8011E0C0;
    case 0x8011E0C4u: goto label_8011E0C4;
    case 0x8011E0C8u: goto label_8011E0C8;
    case 0x8011E0CCu: goto label_8011E0CC;
    case 0x8011E0D0u: goto label_8011E0D0;
    case 0x8011E0D4u: goto label_8011E0D4;
    case 0x8011E0D8u: goto label_8011E0D8;
    case 0x8011E0DCu: goto label_8011E0DC;
    case 0x8011E0E0u: goto label_8011E0E0;
    case 0x8011E0E4u: goto label_8011E0E4;
    case 0x8011E0E8u: goto label_8011E0E8;
    case 0x8011E0ECu: goto label_8011E0EC;
    case 0x8011E0F0u: goto label_8011E0F0;
    case 0x8011E0F4u: goto label_8011E0F4;
    case 0x8011E0F8u: goto label_8011E0F8;
    case 0x8011E0FCu: goto label_8011E0FC;
    case 0x8011E100u: goto label_8011E100;
    case 0x8011E104u: goto label_8011E104;
    case 0x8011E108u: goto label_8011E108;
    case 0x8011E10Cu: goto label_8011E10C;
    case 0x8011E110u: goto label_8011E110;
    case 0x8011E114u: goto label_8011E114;
    case 0x8011E118u: goto label_8011E118;
    case 0x8011E11Cu: goto label_8011E11C;
    case 0x8011E120u: goto label_8011E120;
    case 0x8011E124u: goto label_8011E124;
    case 0x8011E128u: goto label_8011E128;
    case 0x8011E12Cu: goto label_8011E12C;
    case 0x8011E130u: goto label_8011E130;
    case 0x8011E134u: goto label_8011E134;
    case 0x8011E138u: goto label_8011E138;
    case 0x8011E13Cu: goto label_8011E13C;
    case 0x8011E140u: goto label_8011E140;
    case 0x8011E144u: goto label_8011E144;
    case 0x8011E148u: goto label_8011E148;
    case 0x8011E14Cu: goto label_8011E14C;
    case 0x8011E150u: goto label_8011E150;
    case 0x8011E154u: goto label_8011E154;
    case 0x8011E158u: goto label_8011E158;
    case 0x8011E15Cu: goto label_8011E15C;
    case 0x8011E160u: goto label_8011E160;
    case 0x8011E164u: goto label_8011E164;
    case 0x8011E168u: goto label_8011E168;
    case 0x8011E16Cu: goto label_8011E16C;
    case 0x8011E170u: goto label_8011E170;
    case 0x8011E174u: goto label_8011E174;
    case 0x8011E178u: goto label_8011E178;
    case 0x8011E17Cu: goto label_8011E17C;
    case 0x8011E180u: goto label_8011E180;
    case 0x8011E184u: goto label_8011E184;
    case 0x8011E188u: goto label_8011E188;
    case 0x8011E18Cu: goto label_8011E18C;
    case 0x8011E190u: goto label_8011E190;
    case 0x8011E194u: goto label_8011E194;
    case 0x8011E198u: goto label_8011E198;
    case 0x8011E19Cu: goto label_8011E19C;
    case 0x8011E1A0u: goto label_8011E1A0;
    case 0x8011E1A4u: goto label_8011E1A4;
    case 0x8011E1A8u: goto label_8011E1A8;
    case 0x8011E1ACu: goto label_8011E1AC;
    case 0x8011E1B0u: goto label_8011E1B0;
    case 0x8011E1B4u: goto label_8011E1B4;
    case 0x8011E1B8u: goto label_8011E1B8;
    case 0x8011E1BCu: goto label_8011E1BC;
    case 0x8011E1C0u: goto label_8011E1C0;
    case 0x8011E1C4u: goto label_8011E1C4;
    case 0x8011E1C8u: goto label_8011E1C8;
    case 0x8011E1CCu: goto label_8011E1CC;
    case 0x8011E1D0u: goto label_8011E1D0;
    case 0x8011E1D4u: goto label_8011E1D4;
    case 0x8011E1D8u: goto label_8011E1D8;
    case 0x8011E1DCu: goto label_8011E1DC;
    case 0x8011E1E0u: goto label_8011E1E0;
    case 0x8011E1E4u: goto label_8011E1E4;
    case 0x8011E1E8u: goto label_8011E1E8;
    case 0x8011E1ECu: goto label_8011E1EC;
    case 0x8011E1F0u: goto label_8011E1F0;
    case 0x8011E1F4u: goto label_8011E1F4;
    case 0x8011E1F8u: goto label_8011E1F8;
    case 0x8011E1FCu: goto label_8011E1FC;
    case 0x8011E200u: goto label_8011E200;
    case 0x8011E204u: goto label_8011E204;
    case 0x8011E208u: goto label_8011E208;
    case 0x8011E20Cu: goto label_8011E20C;
    case 0x8011E210u: goto label_8011E210;
    case 0x8011E214u: goto label_8011E214;
    case 0x8011E218u: goto label_8011E218;
    case 0x8011E21Cu: goto label_8011E21C;
    case 0x8011E220u: goto label_8011E220;
    case 0x8011E224u: goto label_8011E224;
    case 0x8011E228u: goto label_8011E228;
    case 0x8011E22Cu: goto label_8011E22C;
    case 0x8011E230u: goto label_8011E230;
    case 0x8011E234u: goto label_8011E234;
    case 0x8011E238u: goto label_8011E238;
    case 0x8011E23Cu: goto label_8011E23C;
    case 0x8011E240u: goto label_8011E240;
    case 0x8011E244u: goto label_8011E244;
    case 0x8011E248u: goto label_8011E248;
    case 0x8011E24Cu: goto label_8011E24C;
    case 0x8011E250u: goto label_8011E250;
    case 0x8011E254u: goto label_8011E254;
    case 0x8011E258u: goto label_8011E258;
    case 0x8011E25Cu: goto label_8011E25C;
    case 0x8011E260u: goto label_8011E260;
    case 0x8011E264u: goto label_8011E264;
    case 0x8011E268u: goto label_8011E268;
    case 0x8011E26Cu: goto label_8011E26C;
    case 0x8011E270u: goto label_8011E270;
    case 0x8011E274u: goto label_8011E274;
    case 0x8011E278u: goto label_8011E278;
    case 0x8011E27Cu: goto label_8011E27C;
    case 0x8011E280u: goto label_8011E280;
    case 0x8011E284u: goto label_8011E284;
    case 0x8011E288u: goto label_8011E288;
    case 0x8011E28Cu: goto label_8011E28C;
    case 0x8011E290u: goto label_8011E290;
    case 0x8011E294u: goto label_8011E294;
    case 0x8011E298u: goto label_8011E298;
    case 0x8011E29Cu: goto label_8011E29C;
    case 0x8011E2A0u: goto label_8011E2A0;
    case 0x8011E2A4u: goto label_8011E2A4;
    case 0x8011E2A8u: goto label_8011E2A8;
    case 0x8011E2ACu: goto label_8011E2AC;
    case 0x8011E2B0u: goto label_8011E2B0;
    case 0x8011E2B4u: goto label_8011E2B4;
    case 0x8011E2B8u: goto label_8011E2B8;
    case 0x8011E2BCu: goto label_8011E2BC;
    case 0x8011E2C0u: goto label_8011E2C0;
    case 0x8011E2C4u: goto label_8011E2C4;
    case 0x8011E2C8u: goto label_8011E2C8;
    case 0x8011E2CCu: goto label_8011E2CC;
    case 0x8011E2D0u: goto label_8011E2D0;
    case 0x8011E2D4u: goto label_8011E2D4;
    case 0x8011E2D8u: goto label_8011E2D8;
    case 0x8011E2DCu: goto label_8011E2DC;
    case 0x8011E2E0u: goto label_8011E2E0;
    case 0x8011E2E4u: goto label_8011E2E4;
    case 0x8011E2E8u: goto label_8011E2E8;
    case 0x8011E2ECu: goto label_8011E2EC;
    case 0x8011E2F0u: goto label_8011E2F0;
    case 0x8011E2F4u: goto label_8011E2F4;
    case 0x8011E2F8u: goto label_8011E2F8;
    case 0x8011E2FCu: goto label_8011E2FC;
    case 0x8011E300u: goto label_8011E300;
    case 0x8011E304u: goto label_8011E304;
    case 0x8011E308u: goto label_8011E308;
    case 0x8011E30Cu: goto label_8011E30C;
    case 0x8011E310u: goto label_8011E310;
    case 0x8011E314u: goto label_8011E314;
    case 0x8011E318u: goto label_8011E318;
    case 0x8011E31Cu: goto label_8011E31C;
    case 0x8011E320u: goto label_8011E320;
    case 0x8011E324u: goto label_8011E324;
    case 0x8011E328u: goto label_8011E328;
    case 0x8011E32Cu: goto label_8011E32C;
    case 0x8011E330u: goto label_8011E330;
    case 0x8011E334u: goto label_8011E334;
    case 0x8011E338u: goto label_8011E338;
    case 0x8011E33Cu: goto label_8011E33C;
    case 0x8011E340u: goto label_8011E340;
    case 0x8011E344u: goto label_8011E344;
    case 0x8011E348u: goto label_8011E348;
    case 0x8011E34Cu: goto label_8011E34C;
    case 0x8011E350u: goto label_8011E350;
    case 0x8011E354u: goto label_8011E354;
    case 0x8011E358u: goto label_8011E358;
    case 0x8011E35Cu: goto label_8011E35C;
    case 0x8011E360u: goto label_8011E360;
    case 0x8011E364u: goto label_8011E364;
    case 0x8011E368u: goto label_8011E368;
    case 0x8011E36Cu: goto label_8011E36C;
    case 0x8011E370u: goto label_8011E370;
    case 0x8011E374u: goto label_8011E374;
    case 0x8011E378u: goto label_8011E378;
    case 0x8011E37Cu: goto label_8011E37C;
    case 0x8011E380u: goto label_8011E380;
    case 0x8011E384u: goto label_8011E384;
    case 0x8011E388u: goto label_8011E388;
    case 0x8011E38Cu: goto label_8011E38C;
    case 0x8011E390u: goto label_8011E390;
    case 0x8011E394u: goto label_8011E394;
    case 0x8011E398u: goto label_8011E398;
    case 0x8011E39Cu: goto label_8011E39C;
    case 0x8011E3A0u: goto label_8011E3A0;
    case 0x8011E3A4u: goto label_8011E3A4;
    case 0x8011E3A8u: goto label_8011E3A8;
    case 0x8011E3ACu: goto label_8011E3AC;
    case 0x8011E3B0u: goto label_8011E3B0;
    case 0x8011E3B4u: goto label_8011E3B4;
    case 0x8011E3B8u: goto label_8011E3B8;
    case 0x8011E3BCu: goto label_8011E3BC;
    case 0x8011E3C0u: goto label_8011E3C0;
    case 0x8011E3C4u: goto label_8011E3C4;
    case 0x8011E3C8u: goto label_8011E3C8;
    case 0x8011E3CCu: goto label_8011E3CC;
    case 0x8011E3D0u: goto label_8011E3D0;
    case 0x8011E3D4u: goto label_8011E3D4;
    case 0x8011E3D8u: goto label_8011E3D8;
    case 0x8011E3DCu: goto label_8011E3DC;
    case 0x8011E3E0u: goto label_8011E3E0;
    case 0x8011E3E4u: goto label_8011E3E4;
    case 0x8011E3E8u: goto label_8011E3E8;
    case 0x8011E3ECu: goto label_8011E3EC;
    case 0x8011E3F0u: goto label_8011E3F0;
    case 0x8011E3F4u: goto label_8011E3F4;
    case 0x8011E3F8u: goto label_8011E3F8;
    case 0x8011E3FCu: goto label_8011E3FC;
    case 0x8011E400u: goto label_8011E400;
    case 0x8011E404u: goto label_8011E404;
    case 0x8011E408u: goto label_8011E408;
    case 0x8011E40Cu: goto label_8011E40C;
    case 0x8011E410u: goto label_8011E410;
    case 0x8011E414u: goto label_8011E414;
    case 0x8011E418u: goto label_8011E418;
    case 0x8011E41Cu: goto label_8011E41C;
    case 0x8011E420u: goto label_8011E420;
    case 0x8011E424u: goto label_8011E424;
    case 0x8011E428u: goto label_8011E428;
    case 0x8011E42Cu: goto label_8011E42C;
    case 0x8011E430u: goto label_8011E430;
    case 0x8011E434u: goto label_8011E434;
    case 0x8011E438u: goto label_8011E438;
    case 0x8011E43Cu: goto label_8011E43C;
    case 0x8011E440u: goto label_8011E440;
    case 0x8011E444u: goto label_8011E444;
    case 0x8011E448u: goto label_8011E448;
    case 0x8011E44Cu: goto label_8011E44C;
    case 0x8011E450u: goto label_8011E450;
    case 0x8011E454u: goto label_8011E454;
    case 0x8011E458u: goto label_8011E458;
    case 0x8011E45Cu: goto label_8011E45C;
    case 0x8011E460u: goto label_8011E460;
    case 0x8011E464u: goto label_8011E464;
    case 0x8011E468u: goto label_8011E468;
    case 0x8011E46Cu: goto label_8011E46C;
    case 0x8011E470u: goto label_8011E470;
    case 0x8011E474u: goto label_8011E474;
    case 0x8011E478u: goto label_8011E478;
    case 0x8011E47Cu: goto label_8011E47C;
    case 0x8011E480u: goto label_8011E480;
    case 0x8011E484u: goto label_8011E484;
    case 0x8011E488u: goto label_8011E488;
    case 0x8011E48Cu: goto label_8011E48C;
    case 0x8011E490u: goto label_8011E490;
    case 0x8011E494u: goto label_8011E494;
    case 0x8011E498u: goto label_8011E498;
    case 0x8011E49Cu: goto label_8011E49C;
    case 0x8011E4A0u: goto label_8011E4A0;
    case 0x8011E4A4u: goto label_8011E4A4;
    case 0x8011E4A8u: goto label_8011E4A8;
    case 0x8011E4ACu: goto label_8011E4AC;
    case 0x8011E4B0u: goto label_8011E4B0;
    case 0x8011E4B4u: goto label_8011E4B4;
    case 0x8011E4B8u: goto label_8011E4B8;
    case 0x8011E4BCu: goto label_8011E4BC;
    case 0x8011E4C0u: goto label_8011E4C0;
    case 0x8011E4C4u: goto label_8011E4C4;
    case 0x8011E4C8u: goto label_8011E4C8;
    case 0x8011E4CCu: goto label_8011E4CC;
    case 0x8011E4D0u: goto label_8011E4D0;
    case 0x8011E4D4u: goto label_8011E4D4;
    case 0x8011E4D8u: goto label_8011E4D8;
    case 0x8011E4DCu: goto label_8011E4DC;
    case 0x8011E4E0u: goto label_8011E4E0;
    case 0x8011E4E4u: goto label_8011E4E4;
    case 0x8011E4E8u: goto label_8011E4E8;
    case 0x8011E4ECu: goto label_8011E4EC;
    case 0x8011E4F0u: goto label_8011E4F0;
    case 0x8011E4F4u: goto label_8011E4F4;
    case 0x8011E4F8u: goto label_8011E4F8;
    case 0x8011E4FCu: goto label_8011E4FC;
    case 0x8011E500u: goto label_8011E500;
    case 0x8011E504u: goto label_8011E504;
    case 0x8011E508u: goto label_8011E508;
    case 0x8011E50Cu: goto label_8011E50C;
    case 0x8011E510u: goto label_8011E510;
    case 0x8011E514u: goto label_8011E514;
    case 0x8011E518u: goto label_8011E518;
    case 0x8011E51Cu: goto label_8011E51C;
    case 0x8011E520u: goto label_8011E520;
    case 0x8011E524u: goto label_8011E524;
    case 0x8011E528u: goto label_8011E528;
    case 0x8011E52Cu: goto label_8011E52C;
    case 0x8011E530u: goto label_8011E530;
    case 0x8011E534u: goto label_8011E534;
    case 0x8011E538u: goto label_8011E538;
    case 0x8011E53Cu: goto label_8011E53C;
    case 0x8011E540u: goto label_8011E540;
    case 0x8011E544u: goto label_8011E544;
    case 0x8011E548u: goto label_8011E548;
    case 0x8011E54Cu: goto label_8011E54C;
    case 0x8011E550u: goto label_8011E550;
    case 0x8011E554u: goto label_8011E554;
    case 0x8011E558u: goto label_8011E558;
    case 0x8011E55Cu: goto label_8011E55C;
    case 0x8011E560u: goto label_8011E560;
    case 0x8011E564u: goto label_8011E564;
    case 0x8011E568u: goto label_8011E568;
    case 0x8011E56Cu: goto label_8011E56C;
    case 0x8011E570u: goto label_8011E570;
    case 0x8011E574u: goto label_8011E574;
    case 0x8011E578u: goto label_8011E578;
    case 0x8011E57Cu: goto label_8011E57C;
    case 0x8011E580u: goto label_8011E580;
    case 0x8011E584u: goto label_8011E584;
    case 0x8011E588u: goto label_8011E588;
    case 0x8011E58Cu: goto label_8011E58C;
    case 0x8011E590u: goto label_8011E590;
    case 0x8011E594u: goto label_8011E594;
    case 0x8011E598u: goto label_8011E598;
    case 0x8011E59Cu: goto label_8011E59C;
    case 0x8011E5A0u: goto label_8011E5A0;
    case 0x8011E5A4u: goto label_8011E5A4;
    case 0x8011E5A8u: goto label_8011E5A8;
    case 0x8011E5ACu: goto label_8011E5AC;
    case 0x8011E5B0u: goto label_8011E5B0;
    case 0x8011E5B4u: goto label_8011E5B4;
    case 0x8011E5B8u: goto label_8011E5B8;
    case 0x8011E5BCu: goto label_8011E5BC;
    case 0x8011E5C0u: goto label_8011E5C0;
    case 0x8011E5C4u: goto label_8011E5C4;
    case 0x8011E5C8u: goto label_8011E5C8;
    case 0x8011E5CCu: goto label_8011E5CC;
    case 0x8011E5D0u: goto label_8011E5D0;
    case 0x8011E5D4u: goto label_8011E5D4;
    case 0x8011E5D8u: goto label_8011E5D8;
    case 0x8011E5DCu: goto label_8011E5DC;
    case 0x8011E5E0u: goto label_8011E5E0;
    case 0x8011E5E4u: goto label_8011E5E4;
    case 0x8011E5E8u: goto label_8011E5E8;
    case 0x8011E5ECu: goto label_8011E5EC;
    case 0x8011E5F0u: goto label_8011E5F0;
    case 0x8011E5F4u: goto label_8011E5F4;
    case 0x8011E5F8u: goto label_8011E5F8;
    case 0x8011E5FCu: goto label_8011E5FC;
    case 0x8011E600u: goto label_8011E600;
    case 0x8011E604u: goto label_8011E604;
    case 0x8011E608u: goto label_8011E608;
    case 0x8011E60Cu: goto label_8011E60C;
    case 0x8011E610u: goto label_8011E610;
    case 0x8011E614u: goto label_8011E614;
    case 0x8011E618u: goto label_8011E618;
    case 0x8011E61Cu: goto label_8011E61C;
    case 0x8011E620u: goto label_8011E620;
    case 0x8011E624u: goto label_8011E624;
    case 0x8011E628u: goto label_8011E628;
    case 0x8011E62Cu: goto label_8011E62C;
    case 0x8011E630u: goto label_8011E630;
    case 0x8011E634u: goto label_8011E634;
    case 0x8011E638u: goto label_8011E638;
    case 0x8011E63Cu: goto label_8011E63C;
    case 0x8011E640u: goto label_8011E640;
    case 0x8011E644u: goto label_8011E644;
    case 0x8011E648u: goto label_8011E648;
    case 0x8011E64Cu: goto label_8011E64C;
    case 0x8011E650u: goto label_8011E650;
    case 0x8011E654u: goto label_8011E654;
    case 0x8011E658u: goto label_8011E658;
    case 0x8011E65Cu: goto label_8011E65C;
    case 0x8011E660u: goto label_8011E660;
    case 0x8011E664u: goto label_8011E664;
    case 0x8011E668u: goto label_8011E668;
    case 0x8011E66Cu: goto label_8011E66C;
    case 0x8011E670u: goto label_8011E670;
    case 0x8011E674u: goto label_8011E674;
    case 0x8011E678u: goto label_8011E678;
    case 0x8011E67Cu: goto label_8011E67C;
    case 0x8011E680u: goto label_8011E680;
    case 0x8011E684u: goto label_8011E684;
    case 0x8011E688u: goto label_8011E688;
    case 0x8011E68Cu: goto label_8011E68C;
    case 0x8011E690u: goto label_8011E690;
    case 0x8011E694u: goto label_8011E694;
    case 0x8011E698u: goto label_8011E698;
    case 0x8011E69Cu: goto label_8011E69C;
    case 0x8011E6A0u: goto label_8011E6A0;
    case 0x8011E6A4u: goto label_8011E6A4;
    case 0x8011E6A8u: goto label_8011E6A8;
    case 0x8011E6ACu: goto label_8011E6AC;
    case 0x8011E6B0u: goto label_8011E6B0;
    case 0x8011E6B4u: goto label_8011E6B4;
    case 0x8011E6B8u: goto label_8011E6B8;
    case 0x8011E6BCu: goto label_8011E6BC;
    case 0x8011E6C0u: goto label_8011E6C0;
    case 0x8011E6C4u: goto label_8011E6C4;
    case 0x8011E6C8u: goto label_8011E6C8;
    case 0x8011E6CCu: goto label_8011E6CC;
    case 0x8011E6D0u: goto label_8011E6D0;
    case 0x8011E6D4u: goto label_8011E6D4;
    case 0x8011E6D8u: goto label_8011E6D8;
    case 0x8011E6DCu: goto label_8011E6DC;
    case 0x8011E6E0u: goto label_8011E6E0;
    case 0x8011E6E4u: goto label_8011E6E4;
    case 0x8011E6E8u: goto label_8011E6E8;
    case 0x8011E6ECu: goto label_8011E6EC;
    case 0x8011E6F0u: goto label_8011E6F0;
    case 0x8011E6F4u: goto label_8011E6F4;
    case 0x8011E6F8u: goto label_8011E6F8;
    case 0x8011E6FCu: goto label_8011E6FC;
    case 0x8011E700u: goto label_8011E700;
    case 0x8011E704u: goto label_8011E704;
    case 0x8011E708u: goto label_8011E708;
    case 0x8011E70Cu: goto label_8011E70C;
    case 0x8011E710u: goto label_8011E710;
    case 0x8011E714u: goto label_8011E714;
    case 0x8011E718u: goto label_8011E718;
    case 0x8011E71Cu: goto label_8011E71C;
    case 0x8011E720u: goto label_8011E720;
    case 0x8011E724u: goto label_8011E724;
    case 0x8011E728u: goto label_8011E728;
    case 0x8011E72Cu: goto label_8011E72C;
    case 0x8011E730u: goto label_8011E730;
    case 0x8011E734u: goto label_8011E734;
    case 0x8011E738u: goto label_8011E738;
    case 0x8011E73Cu: goto label_8011E73C;
    case 0x8011E740u: goto label_8011E740;
    case 0x8011E744u: goto label_8011E744;
    case 0x8011E748u: goto label_8011E748;
    case 0x8011E74Cu: goto label_8011E74C;
    case 0x8011E750u: goto label_8011E750;
    case 0x8011E754u: goto label_8011E754;
    case 0x8011E758u: goto label_8011E758;
    case 0x8011E75Cu: goto label_8011E75C;
    case 0x8011E760u: goto label_8011E760;
    case 0x8011E764u: goto label_8011E764;
    case 0x8011E768u: goto label_8011E768;
    case 0x8011E76Cu: goto label_8011E76C;
    case 0x8011E770u: goto label_8011E770;
    case 0x8011E774u: goto label_8011E774;
    case 0x8011E778u: goto label_8011E778;
    case 0x8011E77Cu: goto label_8011E77C;
    case 0x8011E780u: goto label_8011E780;
    case 0x8011E784u: goto label_8011E784;
    case 0x8011E788u: goto label_8011E788;
    case 0x8011E78Cu: goto label_8011E78C;
    case 0x8011E790u: goto label_8011E790;
    case 0x8011E794u: goto label_8011E794;
    case 0x8011E798u: goto label_8011E798;
    case 0x8011E79Cu: goto label_8011E79C;
    case 0x8011E7A0u: goto label_8011E7A0;
    case 0x8011E7A4u: goto label_8011E7A4;
    case 0x8011E7A8u: goto label_8011E7A8;
    case 0x8011E7ACu: goto label_8011E7AC;
    case 0x8011E7B0u: goto label_8011E7B0;
    case 0x8011E7B4u: goto label_8011E7B4;
    case 0x8011E7B8u: goto label_8011E7B8;
    case 0x8011E7BCu: goto label_8011E7BC;
    case 0x8011E7C0u: goto label_8011E7C0;
    case 0x8011E7C4u: goto label_8011E7C4;
    case 0x8011E7C8u: goto label_8011E7C8;
    case 0x8011E7CCu: goto label_8011E7CC;
    case 0x8011E7D0u: goto label_8011E7D0;
    case 0x8011E7D4u: goto label_8011E7D4;
    case 0x8011E7D8u: goto label_8011E7D8;
    case 0x8011E7DCu: goto label_8011E7DC;
    case 0x8011E7E0u: goto label_8011E7E0;
    case 0x8011E7E4u: goto label_8011E7E4;
    case 0x8011E7E8u: goto label_8011E7E8;
    case 0x8011E7ECu: goto label_8011E7EC;
    case 0x8011E7F0u: goto label_8011E7F0;
    case 0x8011E7F4u: goto label_8011E7F4;
    case 0x8011E7F8u: goto label_8011E7F8;
    case 0x8011E7FCu: goto label_8011E7FC;
    case 0x8011E800u: goto label_8011E800;
    case 0x8011E804u: goto label_8011E804;
    case 0x8011E808u: goto label_8011E808;
    case 0x8011E80Cu: goto label_8011E80C;
    case 0x8011E810u: goto label_8011E810;
    case 0x8011E814u: goto label_8011E814;
    case 0x8011E818u: goto label_8011E818;
    case 0x8011E81Cu: goto label_8011E81C;
    case 0x8011E820u: goto label_8011E820;
    case 0x8011E824u: goto label_8011E824;
    case 0x8011E828u: goto label_8011E828;
    case 0x8011E82Cu: goto label_8011E82C;
    case 0x8011E830u: goto label_8011E830;
    case 0x8011E834u: goto label_8011E834;
    case 0x8011E838u: goto label_8011E838;
    case 0x8011E83Cu: goto label_8011E83C;
    case 0x8011E840u: goto label_8011E840;
    case 0x8011E844u: goto label_8011E844;
    case 0x8011E848u: goto label_8011E848;
    case 0x8011E84Cu: goto label_8011E84C;
    case 0x8011E850u: goto label_8011E850;
    case 0x8011E854u: goto label_8011E854;
    case 0x8011E858u: goto label_8011E858;
    case 0x8011E85Cu: goto label_8011E85C;
    default: return;
    }
label_8011A860:
    ctx->pc = 0x8011A860u;
    ctx->downcount -= 1;
    // 8011A860: b       0x8011A868
    {
            goto label_8011A868;
    }

label_8011A864:
    ctx->pc = 0x8011A864u;
    ctx->downcount -= 1;
    // 8011A864: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_8011A868:
    ctx->pc = 0x8011A868u;
    ctx->downcount -= 3;
    // 8011A868: lwz     r3, 8(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(8);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011A86C:
    ctx->pc = 0x8011A86Cu;
    // 8011A86C: cmplwi  r3, 0x0000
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

label_8011A870:
    ctx->pc = 0x8011A870u;
    // 8011A870: bc    12, 2, 0x8011A880
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011A880;
        }
    }

label_8011A874:
    ctx->pc = 0x8011A874u;
    ctx->downcount -= 3;
    // 8011A874: rlwinm r0, r31, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[31], 2u) & 0xFFFFFFFCu;
    }

label_8011A878:
    ctx->pc = 0x8011A878u;
    // 8011A878: lwzx    r5, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_8011A87C:
    ctx->pc = 0x8011A87Cu;
    // 8011A87C: b       0x8011A884
    {
            goto label_8011A884;
    }

label_8011A880:
    ctx->pc = 0x8011A880u;
    ctx->downcount -= 1;
    // 8011A880: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_8011A884:
    ctx->pc = 0x8011A884u;
    ctx->downcount -= 3;
    // 8011A884: lwz     r3, 4(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(4);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011A888:
    ctx->pc = 0x8011A888u;
    // 8011A888: cmplwi  r3, 0x0000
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

label_8011A88C:
    ctx->pc = 0x8011A88Cu;
    // 8011A88C: bc    12, 2, 0x8011A89C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011A89C;
        }
    }

label_8011A890:
    ctx->pc = 0x8011A890u;
    ctx->downcount -= 3;
    // 8011A890: rlwinm r0, r31, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[31], 2u) & 0xFFFFFFFCu;
    }

label_8011A894:
    ctx->pc = 0x8011A894u;
    // 8011A894: lwzx    r4, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8011A898:
    ctx->pc = 0x8011A898u;
    // 8011A898: b       0x8011A8A0
    {
            goto label_8011A8A0;
    }

label_8011A89C:
    ctx->pc = 0x8011A89Cu;
    ctx->downcount -= 1;
    // 8011A89C: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_8011A8A0:
    ctx->pc = 0x8011A8A0u;
    ctx->downcount -= 2;
    // 8011A8A0: or   r3, r29, r29
    {
        ctx->gpr[3] = ctx->gpr[29] | ctx->gpr[29];
    }

label_8011A8A4:
    ctx->pc = 0x8011A8A4u;
    // 8011A8A4: bl      0x80183B10
    {
            ctx->lr = 0x8011A8A8u;
            ctx->pc = 0x80183B10u;
            return;
    }

label_8011A8A8:
    ctx->pc = 0x8011A8A8u;
    ctx->downcount -= 3;
    // 8011A8A8: lfs     f1, -11544(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011A8A8u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11544);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8011A8AC:
    ctx->pc = 0x8011A8ACu;
    // 8011A8AC: or   r3, r29, r29
    {
        ctx->gpr[3] = ctx->gpr[29] | ctx->gpr[29];
    }

label_8011A8B0:
    ctx->pc = 0x8011A8B0u;
    // 8011A8B0: bl      0x80183954
    {
            ctx->lr = 0x8011A8B4u;
            ctx->pc = 0x80183954u;
            return;
    }

label_8011A8B4:
    ctx->pc = 0x8011A8B4u;
    ctx->downcount -= 3;
    // 8011A8B4: li      r0, 50
    ctx->gpr[0] = (u32)(s32)(50);

label_8011A8B8:
    ctx->pc = 0x8011A8B8u;
    // 8011A8B8: stw     r0, -22108(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22108);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011A8BC:
    ctx->pc = 0x8011A8BCu;
    // 8011A8BC: b       0x8011AAD8
    {
            goto label_8011AAD8;
    }

label_8011A8C0:
    ctx->pc = 0x8011A8C0u;
    ctx->downcount -= 3;
    // 8011A8C0: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_8011A8C4:
    ctx->pc = 0x8011A8C4u;
    // 8011A8C4: stw     r0, -22108(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22108);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011A8C8:
    ctx->pc = 0x8011A8C8u;
    // 8011A8C8: b       0x8011AAD8
    {
            goto label_8011AAD8;
    }

label_8011A8CC:
    ctx->pc = 0x8011A8CCu;
    ctx->downcount -= 4;
    // 8011A8CC: lwz     r0, -22092(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22092);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011A8D0:
    ctx->pc = 0x8011A8D0u;
    // 8011A8D0: lwz     r4, -22100(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22100);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8011A8D4:
    ctx->pc = 0x8011A8D4u;
    // 8011A8D4: cmpw    r0, r4
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(ctx->gpr[4]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011A8D8:
    ctx->pc = 0x8011A8D8u;
    // 8011A8D8: bc    4, 2, 0x8011A8EC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011A8EC;
        }
    }

label_8011A8DC:
    ctx->pc = 0x8011A8DCu;
    ctx->downcount -= 4;
    // 8011A8DC: lwz     r3, -22088(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22088);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011A8E0:
    ctx->pc = 0x8011A8E0u;
    // 8011A8E0: lwz     r0, -22096(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22096);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011A8E4:
    ctx->pc = 0x8011A8E4u;
    // 8011A8E4: cmpw    r3, r0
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

label_8011A8E8:
    ctx->pc = 0x8011A8E8u;
    // 8011A8E8: bc    12, 2, 0x8011AA04
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011AA04;
        }
    }

label_8011A8EC:
    ctx->pc = 0x8011A8ECu;
    ctx->downcount -= 2;
    // 8011A8EC: cmpwi   r4, 1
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

label_8011A8F0:
    ctx->pc = 0x8011A8F0u;
    // 8011A8F0: bc    12, 2, 0x8011A924
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011A924;
        }
    }

label_8011A8F4:
    ctx->pc = 0x8011A8F4u;
    ctx->downcount -= 1;
    // 8011A8F4: bc    4, 0, 0x8011A904
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011A904;
        }
    }

label_8011A8F8:
    ctx->pc = 0x8011A8F8u;
    ctx->downcount -= 2;
    // 8011A8F8: cmpwi   r4, 0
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

label_8011A8FC:
    ctx->pc = 0x8011A8FCu;
    // 8011A8FC: bc    4, 0, 0x8011A910
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011A910;
        }
    }

label_8011A900:
    ctx->pc = 0x8011A900u;
    ctx->downcount -= 1;
    // 8011A900: b       0x8011A948
    {
            goto label_8011A948;
    }

label_8011A904:
    ctx->pc = 0x8011A904u;
    ctx->downcount -= 2;
    // 8011A904: cmpwi   r4, 3
    {
        s32 val_a = (s32)(ctx->gpr[4]);
        s32 val_b = (s32)(3);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011A908:
    ctx->pc = 0x8011A908u;
    // 8011A908: bc    4, 0, 0x8011A948
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011A948;
        }
    }

label_8011A90C:
    ctx->pc = 0x8011A90Cu;
    ctx->downcount -= 1;
    // 8011A90C: b       0x8011A938
    {
            goto label_8011A938;
    }

label_8011A910:
    ctx->pc = 0x8011A910u;
    ctx->downcount -= 2;
    // 8011A910: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_8011A914:
    ctx->pc = 0x8011A914u;
    // 8011A914: bl      0x80141D6C
    {
            ctx->lr = 0x8011A918u;
            ctx->pc = 0x80141D6Cu;
            return;
    }

label_8011A918:
    ctx->pc = 0x8011A918u;
    ctx->downcount -= 2;
    // 8011A918: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_8011A91C:
    ctx->pc = 0x8011A91Cu;
    // 8011A91C: bl      0x80131334
    {
            ctx->lr = 0x8011A920u;
            ctx->pc = 0x80131334u;
            return;
    }

label_8011A920:
    ctx->pc = 0x8011A920u;
    ctx->downcount -= 1;
    // 8011A920: b       0x8011A948
    {
            goto label_8011A948;
    }

label_8011A924:
    ctx->pc = 0x8011A924u;
    ctx->downcount -= 2;
    // 8011A924: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_8011A928:
    ctx->pc = 0x8011A928u;
    // 8011A928: bl      0x80141D6C
    {
            ctx->lr = 0x8011A92Cu;
            ctx->pc = 0x80141D6Cu;
            return;
    }

label_8011A92C:
    ctx->pc = 0x8011A92Cu;
    ctx->downcount -= 2;
    // 8011A92C: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_8011A930:
    ctx->pc = 0x8011A930u;
    // 8011A930: bl      0x8013137C
    {
            ctx->lr = 0x8011A934u;
            ctx->pc = 0x8013137Cu;
            return;
    }

label_8011A934:
    ctx->pc = 0x8011A934u;
    ctx->downcount -= 1;
    // 8011A934: b       0x8011A948
    {
            goto label_8011A948;
    }

label_8011A938:
    ctx->pc = 0x8011A938u;
    ctx->downcount -= 2;
    // 8011A938: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_8011A93C:
    ctx->pc = 0x8011A93Cu;
    // 8011A93C: bl      0x80141D6C
    {
            ctx->lr = 0x8011A940u;
            ctx->pc = 0x80141D6Cu;
            return;
    }

label_8011A940:
    ctx->pc = 0x8011A940u;
    ctx->downcount -= 2;
    // 8011A940: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_8011A944:
    ctx->pc = 0x8011A944u;
    // 8011A944: bl      0x80131334
    {
            ctx->lr = 0x8011A948u;
            ctx->pc = 0x80131334u;
            return;
    }

label_8011A948:
    ctx->pc = 0x8011A948u;
    ctx->downcount -= 3;
    // 8011A948: lwz     r0, -22096(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22096);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011A94C:
    ctx->pc = 0x8011A94Cu;
    // 8011A94C: cmpwi   r0, 0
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

label_8011A950:
    ctx->pc = 0x8011A950u;
    // 8011A950: bc    12, 2, 0x8011A960
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011A960;
        }
    }

label_8011A954:
    ctx->pc = 0x8011A954u;
    ctx->downcount -= 2;
    // 8011A954: li      r3, 2
    ctx->gpr[3] = (u32)(s32)(2);

label_8011A958:
    ctx->pc = 0x8011A958u;
    // 8011A958: bl      0x8013137C
    {
            ctx->lr = 0x8011A95Cu;
            ctx->pc = 0x8013137Cu;
            return;
    }

label_8011A95C:
    ctx->pc = 0x8011A95Cu;
    ctx->downcount -= 1;
    // 8011A95C: b       0x8011A968
    {
            goto label_8011A968;
    }

label_8011A960:
    ctx->pc = 0x8011A960u;
    ctx->downcount -= 2;
    // 8011A960: li      r3, 2
    ctx->gpr[3] = (u32)(s32)(2);

label_8011A964:
    ctx->pc = 0x8011A964u;
    // 8011A964: bl      0x80131334
    {
            ctx->lr = 0x8011A968u;
            ctx->pc = 0x80131334u;
            return;
    }

label_8011A968:
    ctx->pc = 0x8011A968u;
    ctx->downcount -= 1;
    // 8011A968: bl      0x8013058C
    {
            ctx->lr = 0x8011A96Cu;
            ctx->pc = 0x8013058Cu;
            return;
    }

label_8011A96C:
    ctx->pc = 0x8011A96Cu;
    ctx->downcount -= 2;
    // 8011A96C: cmpwi   r3, 0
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

label_8011A970:
    ctx->pc = 0x8011A970u;
    // 8011A970: bc    4, 2, 0x8011A9F8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011A9F8;
        }
    }

label_8011A974:
    ctx->pc = 0x8011A974u;
    ctx->downcount -= 2;
    // 8011A974: li      r3, 800
    ctx->gpr[3] = (u32)(s32)(800);

label_8011A978:
    ctx->pc = 0x8011A978u;
    // 8011A978: bl      0x8000B124
    {
            ctx->lr = 0x8011A97Cu;
            ctx->pc = 0x8000B124u;
            return;
    }

label_8011A97C:
    ctx->pc = 0x8011A97Cu;
    ctx->downcount -= 3;
    // 8011A97C: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011A980:
    ctx->pc = 0x8011A980u;
    // 8011A980: addi    r3, r1, 16
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(16);

label_8011A984:
    ctx->pc = 0x8011A984u;
    // 8011A984: bl      0x80168A04
    {
            ctx->lr = 0x8011A988u;
            ctx->pc = 0x80168A04u;
            return;
    }

label_8011A988:
    ctx->pc = 0x8011A988u;
    ctx->downcount -= 1;
    // 8011A988: bl      0x80132DFC
    {
            ctx->lr = 0x8011A98Cu;
            ctx->pc = 0x80132DFCu;
            return;
    }

label_8011A98C:
    ctx->pc = 0x8011A98Cu;
    ctx->downcount -= 5;
    // 8011A98C: lis     r4, -32735
    ctx->gpr[4] = ((u32)(s32)(-32735) << 16);

label_8011A990:
    ctx->pc = 0x8011A990u;
    // 8011A990: rlwinm r0, r3, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 2u) & 0xFFFFFFFCu;
    }

label_8011A994:
    ctx->pc = 0x8011A994u;
    // 8011A994: addi    r3, r4, 21312
    ctx->gpr[3] = ctx->gpr[4] + (u32)(s32)(21312);

label_8011A998:
    ctx->pc = 0x8011A998u;
    // 8011A998: lwzx    r3, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011A99C:
    ctx->pc = 0x8011A99Cu;
    // 8011A99C: bl      0x8000B124
    {
            ctx->lr = 0x8011A9A0u;
            ctx->pc = 0x8000B124u;
            return;
    }

label_8011A9A0:
    ctx->pc = 0x8011A9A0u;
    ctx->downcount -= 3;
    // 8011A9A0: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011A9A4:
    ctx->pc = 0x8011A9A4u;
    // 8011A9A4: addi    r3, r1, 16
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(16);

label_8011A9A8:
    ctx->pc = 0x8011A9A8u;
    // 8011A9A8: bl      0x80168994
    {
            ctx->lr = 0x8011A9ACu;
            ctx->pc = 0x80168994u;
            return;
    }

label_8011A9AC:
    ctx->pc = 0x8011A9ACu;
    ctx->downcount -= 2;
    // 8011A9AC: li      r3, 801
    ctx->gpr[3] = (u32)(s32)(801);

label_8011A9B0:
    ctx->pc = 0x8011A9B0u;
    // 8011A9B0: bl      0x8000B124
    {
            ctx->lr = 0x8011A9B4u;
            ctx->pc = 0x8000B124u;
            return;
    }

label_8011A9B4:
    ctx->pc = 0x8011A9B4u;
    ctx->downcount -= 3;
    // 8011A9B4: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011A9B8:
    ctx->pc = 0x8011A9B8u;
    // 8011A9B8: addi    r3, r1, 16
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(16);

label_8011A9BC:
    ctx->pc = 0x8011A9BCu;
    // 8011A9BC: bl      0x80168994
    {
            ctx->lr = 0x8011A9C0u;
            ctx->pc = 0x80168994u;
            return;
    }

label_8011A9C0:
    ctx->pc = 0x8011A9C0u;
    ctx->downcount -= 9;
    // 8011A9C0: addi    r3, r1, 16
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(16);

label_8011A9C4:
    ctx->pc = 0x8011A9C4u;
    // 8011A9C4: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_8011A9C8:
    ctx->pc = 0x8011A9C8u;
    // 8011A9C8: li      r5, 190
    ctx->gpr[5] = (u32)(s32)(190);

label_8011A9CC:
    ctx->pc = 0x8011A9CCu;
    // 8011A9CC: li      r6, 190
    ctx->gpr[6] = (u32)(s32)(190);

label_8011A9D0:
    ctx->pc = 0x8011A9D0u;
    // 8011A9D0: li      r7, 190
    ctx->gpr[7] = (u32)(s32)(190);

label_8011A9D4:
    ctx->pc = 0x8011A9D4u;
    // 8011A9D4: li      r8, 255
    ctx->gpr[8] = (u32)(s32)(255);

label_8011A9D8:
    ctx->pc = 0x8011A9D8u;
    // 8011A9D8: li      r9, 2
    ctx->gpr[9] = (u32)(s32)(2);

label_8011A9DC:
    ctx->pc = 0x8011A9DCu;
    // 8011A9DC: li      r10, 1
    ctx->gpr[10] = (u32)(s32)(1);

label_8011A9E0:
    ctx->pc = 0x8011A9E0u;
    // 8011A9E0: bl      0x80009028
    {
            ctx->lr = 0x8011A9E4u;
            ctx->pc = 0x80009028u;
            return;
    }

label_8011A9E4:
    ctx->pc = 0x8011A9E4u;
    ctx->downcount -= 1;
    // 8011A9E4: bl      0x80008C04
    {
            ctx->lr = 0x8011A9E8u;
            ctx->pc = 0x80008C04u;
            return;
    }

label_8011A9E8:
    ctx->pc = 0x8011A9E8u;
    ctx->downcount -= 4;
    // 8011A9E8: lwz     r3, -22108(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22108);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011A9EC:
    ctx->pc = 0x8011A9ECu;
    // 8011A9EC: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_8011A9F0:
    ctx->pc = 0x8011A9F0u;
    // 8011A9F0: stw     r0, -22108(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22108);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011A9F4:
    ctx->pc = 0x8011A9F4u;
    // 8011A9F4: b       0x8011AAD8
    {
            goto label_8011AAD8;
    }

label_8011A9F8:
    ctx->pc = 0x8011A9F8u;
    ctx->downcount -= 3;
    // 8011A9F8: li      r0, 250
    ctx->gpr[0] = (u32)(s32)(250);

label_8011A9FC:
    ctx->pc = 0x8011A9FCu;
    // 8011A9FC: stw     r0, -22108(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22108);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011AA00:
    ctx->pc = 0x8011AA00u;
    // 8011AA00: b       0x8011AAD8
    {
            goto label_8011AAD8;
    }

label_8011AA04:
    ctx->pc = 0x8011AA04u;
    ctx->downcount -= 3;
    // 8011AA04: li      r0, 250
    ctx->gpr[0] = (u32)(s32)(250);

label_8011AA08:
    ctx->pc = 0x8011AA08u;
    // 8011AA08: stw     r0, -22108(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22108);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011AA0C:
    ctx->pc = 0x8011AA0Cu;
    // 8011AA0C: b       0x8011AAD8
    {
            goto label_8011AAD8;
    }

label_8011AA10:
    ctx->pc = 0x8011AA10u;
    ctx->downcount -= 1;
    // 8011AA10: bl      0x80131CB8
    {
            ctx->lr = 0x8011AA14u;
            ctx->pc = 0x80131CB8u;
            return;
    }

label_8011AA14:
    ctx->pc = 0x8011AA14u;
    ctx->downcount -= 2;
    // 8011AA14: cmpwi   r3, 0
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

label_8011AA18:
    ctx->pc = 0x8011AA18u;
    // 8011AA18: bc    12, 2, 0x8011AA28
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011AA28;
        }
    }

label_8011AA1C:
    ctx->pc = 0x8011AA1Cu;
    ctx->downcount -= 3;
    // 8011AA1C: li      r0, 250
    ctx->gpr[0] = (u32)(s32)(250);

label_8011AA20:
    ctx->pc = 0x8011AA20u;
    // 8011AA20: stw     r0, -22108(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22108);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011AA24:
    ctx->pc = 0x8011AA24u;
    // 8011AA24: b       0x8011AAD8
    {
            goto label_8011AAD8;
    }

label_8011AA28:
    ctx->pc = 0x8011AA28u;
    ctx->downcount -= 2;
    // 8011AA28: li      r3, 258
    ctx->gpr[3] = (u32)(s32)(258);

label_8011AA2C:
    ctx->pc = 0x8011AA2Cu;
    // 8011AA2C: bl      0x8000B124
    {
            ctx->lr = 0x8011AA30u;
            ctx->pc = 0x8000B124u;
            return;
    }

label_8011AA30:
    ctx->pc = 0x8011AA30u;
    ctx->downcount -= 8;
    // 8011AA30: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_8011AA34:
    ctx->pc = 0x8011AA34u;
    // 8011AA34: li      r5, 190
    ctx->gpr[5] = (u32)(s32)(190);

label_8011AA38:
    ctx->pc = 0x8011AA38u;
    // 8011AA38: li      r6, 190
    ctx->gpr[6] = (u32)(s32)(190);

label_8011AA3C:
    ctx->pc = 0x8011AA3Cu;
    // 8011AA3C: li      r7, 190
    ctx->gpr[7] = (u32)(s32)(190);

label_8011AA40:
    ctx->pc = 0x8011AA40u;
    // 8011AA40: li      r8, 255
    ctx->gpr[8] = (u32)(s32)(255);

label_8011AA44:
    ctx->pc = 0x8011AA44u;
    // 8011AA44: li      r9, 1
    ctx->gpr[9] = (u32)(s32)(1);

label_8011AA48:
    ctx->pc = 0x8011AA48u;
    // 8011AA48: li      r10, 1
    ctx->gpr[10] = (u32)(s32)(1);

label_8011AA4C:
    ctx->pc = 0x8011AA4Cu;
    // 8011AA4C: bl      0x80009028
    {
            ctx->lr = 0x8011AA50u;
            ctx->pc = 0x80009028u;
            return;
    }

label_8011AA50:
    ctx->pc = 0x8011AA50u;
    ctx->downcount -= 4;
    // 8011AA50: lwz     r3, -22108(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22108);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011AA54:
    ctx->pc = 0x8011AA54u;
    // 8011AA54: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_8011AA58:
    ctx->pc = 0x8011AA58u;
    // 8011AA58: stw     r0, -22108(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22108);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011AA5C:
    ctx->pc = 0x8011AA5Cu;
    // 8011AA5C: b       0x8011AAD8
    {
            goto label_8011AAD8;
    }

label_8011AA60:
    ctx->pc = 0x8011AA60u;
    ctx->downcount -= 1;
    // 8011AA60: bl      0x80008C04
    {
            ctx->lr = 0x8011AA64u;
            ctx->pc = 0x80008C04u;
            return;
    }

label_8011AA64:
    ctx->pc = 0x8011AA64u;
    ctx->downcount -= 2;
    // 8011AA64: cmpwi   r3, 0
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

label_8011AA68:
    ctx->pc = 0x8011AA68u;
    // 8011AA68: bc    12, 2, 0x8011AAD8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011AAD8;
        }
    }

label_8011AA6C:
    ctx->pc = 0x8011AA6Cu;
    ctx->downcount -= 3;
    // 8011AA6C: li      r0, 250
    ctx->gpr[0] = (u32)(s32)(250);

label_8011AA70:
    ctx->pc = 0x8011AA70u;
    // 8011AA70: stw     r0, -22108(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22108);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011AA74:
    ctx->pc = 0x8011AA74u;
    // 8011AA74: b       0x8011AAD8
    {
            goto label_8011AAD8;
    }

label_8011AA78:
    ctx->pc = 0x8011AA78u;
    ctx->downcount -= 3;
    // 8011AA78: li      r3, 12
    ctx->gpr[3] = (u32)(s32)(12);

label_8011AA7C:
    ctx->pc = 0x8011AA7Cu;
    // 8011AA7C: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_8011AA80:
    ctx->pc = 0x8011AA80u;
    // 8011AA80: bl      0x8000A02C
    {
            ctx->lr = 0x8011AA84u;
            ctx->pc = 0x8000A02Cu;
            return;
    }

label_8011AA84:
    ctx->pc = 0x8011AA84u;
    ctx->downcount -= 4;
    // 8011AA84: lwz     r3, -22108(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22108);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011AA88:
    ctx->pc = 0x8011AA88u;
    // 8011AA88: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_8011AA8C:
    ctx->pc = 0x8011AA8Cu;
    // 8011AA8C: stw     r0, -22108(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22108);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011AA90:
    ctx->pc = 0x8011AA90u;
    // 8011AA90: b       0x8011AAD8
    {
            goto label_8011AAD8;
    }

label_8011AA94:
    ctx->pc = 0x8011AA94u;
    ctx->downcount -= 1;
    // 8011AA94: bl      0x8000A0E4
    {
            ctx->lr = 0x8011AA98u;
            ctx->pc = 0x8000A0E4u;
            return;
    }

label_8011AA98:
    ctx->pc = 0x8011AA98u;
    ctx->downcount -= 2;
    // 8011AA98: cmplwi  r3, 0x0000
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

label_8011AA9C:
    ctx->pc = 0x8011AA9Cu;
    // 8011AA9C: bc    4, 2, 0x8011AAD8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011AAD8;
        }
    }

label_8011AAA0:
    ctx->pc = 0x8011AAA0u;
    ctx->downcount -= 2;
    // 8011AAA0: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_8011AAA4:
    ctx->pc = 0x8011AAA4u;
    // 8011AAA4: b       0x8011AC8C
    {
            goto label_8011AC8C;
    }

label_8011AAA8:
    ctx->pc = 0x8011AAA8u;
    ctx->downcount -= 3;
    // 8011AAA8: li      r3, 12
    ctx->gpr[3] = (u32)(s32)(12);

label_8011AAAC:
    ctx->pc = 0x8011AAACu;
    // 8011AAAC: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_8011AAB0:
    ctx->pc = 0x8011AAB0u;
    // 8011AAB0: bl      0x8000A02C
    {
            ctx->lr = 0x8011AAB4u;
            ctx->pc = 0x8000A02Cu;
            return;
    }

label_8011AAB4:
    ctx->pc = 0x8011AAB4u;
    ctx->downcount -= 4;
    // 8011AAB4: lwz     r3, -22108(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22108);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011AAB8:
    ctx->pc = 0x8011AAB8u;
    // 8011AAB8: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_8011AABC:
    ctx->pc = 0x8011AABCu;
    // 8011AABC: stw     r0, -22108(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22108);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011AAC0:
    ctx->pc = 0x8011AAC0u;
    // 8011AAC0: b       0x8011AAD8
    {
            goto label_8011AAD8;
    }

label_8011AAC4:
    ctx->pc = 0x8011AAC4u;
    ctx->downcount -= 1;
    // 8011AAC4: bl      0x8000A0E4
    {
            ctx->lr = 0x8011AAC8u;
            ctx->pc = 0x8000A0E4u;
            return;
    }

label_8011AAC8:
    ctx->pc = 0x8011AAC8u;
    ctx->downcount -= 2;
    // 8011AAC8: cmplwi  r3, 0x0000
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

label_8011AACC:
    ctx->pc = 0x8011AACCu;
    // 8011AACC: bc    4, 2, 0x8011AAD8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011AAD8;
        }
    }

label_8011AAD0:
    ctx->pc = 0x8011AAD0u;
    ctx->downcount -= 2;
    // 8011AAD0: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_8011AAD4:
    ctx->pc = 0x8011AAD4u;
    // 8011AAD4: b       0x8011AC8C
    {
            goto label_8011AC8C;
    }

label_8011AAD8:
    ctx->pc = 0x8011AAD8u;
    ctx->downcount -= 3;
    // 8011AAD8: lwz     r0, -22108(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22108);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011AADC:
    ctx->pc = 0x8011AADCu;
    // 8011AADC: cmpwi   r0, 250
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(250);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011AAE0:
    ctx->pc = 0x8011AAE0u;
    // 8011AAE0: bc    4, 0, 0x8011AAE8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011AAE8;
        }
    }

label_8011AAE4:
    ctx->pc = 0x8011AAE4u;
    ctx->downcount -= 1;
    // 8011AAE4: bl      0x80130638
    {
            ctx->lr = 0x8011AAE8u;
            ctx->pc = 0x80130638u;
            return;
    }

label_8011AAE8:
    ctx->pc = 0x8011AAE8u;
    ctx->downcount -= 2;
    // 8011AAE8: li      r30, 0
    ctx->gpr[30] = (u32)(s32)(0);

label_8011AAEC:
    ctx->pc = 0x8011AAECu;
    // 8011AAEC: li      r29, 0
    ctx->gpr[29] = (u32)(s32)(0);

label_8011AAF0:
    ctx->pc = 0x8011AAF0u;
    ctx->downcount -= 5;
    // 8011AAF0: lwz     r3, -22112(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22112);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011AAF4:
    // 8011AAF4: addi    r0, r29, 20
    ctx->gpr[0] = ctx->gpr[29] + (u32)(s32)(20);

label_8011AAF8:
    ctx->pc = 0x8011AAF8u;
    // 8011AAF8: lwzx    r3, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011AAFC:
    ctx->pc = 0x8011AAFCu;
    // 8011AAFC: lwz     r3, 40(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(40);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011AB00:
    // 8011AB00: bl      0x80184CDC
    {
            ctx->lr = 0x8011AB04u;
            ctx->pc = 0x80184CDCu;
            return;
    }

label_8011AB04:
    ctx->downcount -= 4;
    // 8011AB04: addi    r30, r30, 1
    ctx->gpr[30] = ctx->gpr[30] + (u32)(s32)(1);

label_8011AB08:
    // 8011AB08: addi    r29, r29, 4
    ctx->gpr[29] = ctx->gpr[29] + (u32)(s32)(4);

label_8011AB0C:
    // 8011AB0C: cmpwi   r30, 3
    {
        s32 val_a = (s32)(ctx->gpr[30]);
        s32 val_b = (s32)(3);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011AB10:
    // 8011AB10: bc    12, 0, 0x8011AAF0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8011AAF0u;
                return;
            }
            goto label_8011AAF0;
        }
    }

label_8011AB14:
    ctx->pc = 0x8011AB14u;
    ctx->downcount -= 2;
    // 8011AB14: li      r3, 840
    ctx->gpr[3] = (u32)(s32)(840);

label_8011AB18:
    ctx->pc = 0x8011AB18u;
    // 8011AB18: bl      0x8000B124
    {
            ctx->lr = 0x8011AB1Cu;
            ctx->pc = 0x8000B124u;
            return;
    }

label_8011AB1C:
    ctx->pc = 0x8011AB1Cu;
    ctx->downcount -= 14;
    // 8011AB1C: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_8011AB20:
    ctx->pc = 0x8011AB20u;
    // 8011AB20: or   r5, r3, r3
    {
        ctx->gpr[5] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011AB24:
    ctx->pc = 0x8011AB24u;
    // 8011AB24: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011AB28:
    ctx->pc = 0x8011AB28u;
    // 8011AB28: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8011AB2C:
    ctx->pc = 0x8011AB2Cu;
    // 8011AB2C: lfs     f1, -11540(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011AB2Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11540);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8011AB30:
    ctx->pc = 0x8011AB30u;
    // 8011AB30: li      r3, 8
    ctx->gpr[3] = (u32)(s32)(8);

label_8011AB34:
    ctx->pc = 0x8011AB34u;
    // 8011AB34: stw     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011AB38:
    ctx->pc = 0x8011AB38u;
    // 8011AB38: li      r4, 10
    ctx->gpr[4] = (u32)(s32)(10);

label_8011AB3C:
    ctx->pc = 0x8011AB3Cu;
    // 8011AB3C: li      r6, 2
    ctx->gpr[6] = (u32)(s32)(2);

label_8011AB40:
    ctx->pc = 0x8011AB40u;
    // 8011AB40: li      r7, 255
    ctx->gpr[7] = (u32)(s32)(255);

label_8011AB44:
    ctx->pc = 0x8011AB44u;
    // 8011AB44: li      r8, 255
    ctx->gpr[8] = (u32)(s32)(255);

label_8011AB48:
    ctx->pc = 0x8011AB48u;
    // 8011AB48: li      r9, 255
    ctx->gpr[9] = (u32)(s32)(255);

label_8011AB4C:
    ctx->pc = 0x8011AB4Cu;
    // 8011AB4C: li      r10, 255
    ctx->gpr[10] = (u32)(s32)(255);

label_8011AB50:
    ctx->pc = 0x8011AB50u;
    // 8011AB50: bl      0x80133EA0
    {
            ctx->lr = 0x8011AB54u;
            ctx->pc = 0x80133EA0u;
            return;
    }

label_8011AB54:
    ctx->pc = 0x8011AB54u;
    ctx->downcount -= 3;
    // 8011AB54: lwz     r0, -22104(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22104);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011AB58:
    ctx->pc = 0x8011AB58u;
    // 8011AB58: cmpwi   r0, 0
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

label_8011AB5C:
    ctx->pc = 0x8011AB5Cu;
    // 8011AB5C: bc    4, 2, 0x8011AB6C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011AB6C;
        }
    }

label_8011AB60:
    ctx->pc = 0x8011AB60u;
    ctx->downcount -= 2;
    // 8011AB60: li      r3, 841
    ctx->gpr[3] = (u32)(s32)(841);

label_8011AB64:
    ctx->pc = 0x8011AB64u;
    // 8011AB64: bl      0x8000B124
    {
            ctx->lr = 0x8011AB68u;
            ctx->pc = 0x8000B124u;
            return;
    }

label_8011AB68:
    ctx->pc = 0x8011AB68u;
    ctx->downcount -= 1;
    // 8011AB68: b       0x8011AB74
    {
            goto label_8011AB74;
    }

label_8011AB6C:
    ctx->pc = 0x8011AB6Cu;
    ctx->downcount -= 2;
    // 8011AB6C: li      r3, 842
    ctx->gpr[3] = (u32)(s32)(842);

label_8011AB70:
    ctx->pc = 0x8011AB70u;
    // 8011AB70: bl      0x8000B124
    {
            ctx->lr = 0x8011AB74u;
            ctx->pc = 0x8000B124u;
            return;
    }

label_8011AB74:
    ctx->pc = 0x8011AB74u;
    ctx->downcount -= 8;
    // 8011AB74: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_8011AB78:
    ctx->pc = 0x8011AB78u;
    // 8011AB78: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8011AB7C:
    ctx->pc = 0x8011AB7Cu;
    // 8011AB7C: stw     r4, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8011AB80:
    ctx->pc = 0x8011AB80u;
    // 8011AB80: li      r4, 35
    ctx->gpr[4] = (u32)(s32)(35);

label_8011AB84:
    ctx->pc = 0x8011AB84u;
    // 8011AB84: stw     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011AB88:
    ctx->pc = 0x8011AB88u;
    // 8011AB88: lwz     r0, -22104(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22104);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011AB8C:
    ctx->pc = 0x8011AB8Cu;
    // 8011AB8C: cmpwi   r0, 0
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

label_8011AB90:
    ctx->pc = 0x8011AB90u;
    // 8011AB90: bc    4, 2, 0x8011AB98
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011AB98;
        }
    }

label_8011AB94:
    ctx->pc = 0x8011AB94u;
    ctx->downcount -= 1;
    // 8011AB94: li      r4, 21
    ctx->gpr[4] = (u32)(s32)(21);

label_8011AB98:
    ctx->pc = 0x8011AB98u;
    ctx->downcount -= 10;
    // 8011AB98: lfs     f1, -11540(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011AB98u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11540);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8011AB9C:
    ctx->pc = 0x8011AB9Cu;
    // 8011AB9C: or   r5, r3, r3
    {
        ctx->gpr[5] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011ABA0:
    ctx->pc = 0x8011ABA0u;
    // 8011ABA0: extsh r3, r4
    {
        ctx->gpr[3] = (u32)(s32)(s16)ctx->gpr[4];
    }

label_8011ABA4:
    ctx->pc = 0x8011ABA4u;
    // 8011ABA4: li      r4, 27
    ctx->gpr[4] = (u32)(s32)(27);

label_8011ABA8:
    ctx->pc = 0x8011ABA8u;
    // 8011ABA8: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_8011ABAC:
    ctx->pc = 0x8011ABACu;
    // 8011ABAC: li      r7, 255
    ctx->gpr[7] = (u32)(s32)(255);

label_8011ABB0:
    ctx->pc = 0x8011ABB0u;
    // 8011ABB0: li      r8, 255
    ctx->gpr[8] = (u32)(s32)(255);

label_8011ABB4:
    ctx->pc = 0x8011ABB4u;
    // 8011ABB4: li      r9, 255
    ctx->gpr[9] = (u32)(s32)(255);

label_8011ABB8:
    ctx->pc = 0x8011ABB8u;
    // 8011ABB8: li      r10, 255
    ctx->gpr[10] = (u32)(s32)(255);

label_8011ABBC:
    ctx->pc = 0x8011ABBCu;
    // 8011ABBC: bl      0x80133EA0
    {
            ctx->lr = 0x8011ABC0u;
            ctx->pc = 0x80133EA0u;
            return;
    }

label_8011ABC0:
    ctx->pc = 0x8011ABC0u;
    ctx->downcount -= 3;
    // 8011ABC0: lwz     r0, -22108(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22108);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011ABC4:
    ctx->pc = 0x8011ABC4u;
    // 8011ABC4: cmpwi   r0, 100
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

label_8011ABC8:
    ctx->pc = 0x8011ABC8u;
    // 8011ABC8: bc    12, 2, 0x8011AC30
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011AC30;
        }
    }

label_8011ABCC:
    ctx->pc = 0x8011ABCCu;
    ctx->downcount -= 2;
    // 8011ABCC: cmpwi   r0, 150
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

label_8011ABD0:
    ctx->pc = 0x8011ABD0u;
    // 8011ABD0: bc    12, 2, 0x8011AC30
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011AC30;
        }
    }

label_8011ABD4:
    ctx->pc = 0x8011ABD4u;
    ctx->downcount -= 5;
    // 8011ABD4: lis     r3, -32736
    ctx->gpr[3] = ((u32)(s32)(-32736) << 16);

label_8011ABD8:
    ctx->pc = 0x8011ABD8u;
    // 8011ABD8: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_8011ABDC:
    ctx->pc = 0x8011ABDCu;
    // 8011ABDC: addi    r3, r3, 32
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(32);

label_8011ABE0:
    ctx->pc = 0x8011ABE0u;
    // 8011ABE0: li      r5, 2
    ctx->gpr[5] = (u32)(s32)(2);

label_8011ABE4:
    ctx->pc = 0x8011ABE4u;
    // 8011ABE4: bl      0x8000A80C
    {
            ctx->lr = 0x8011ABE8u;
            ctx->pc = 0x8000A80Cu;
            return;
    }

label_8011ABE8:
    ctx->pc = 0x8011ABE8u;
    ctx->downcount -= 17;
    // 8011ABE8: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_8011ABEC:
    ctx->pc = 0x8011ABECu;
    // 8011ABEC: rlwinm r5, r3, 0, 16, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x0000FFFFu;
    }

label_8011ABF0:
    ctx->pc = 0x8011ABF0u;
    // 8011ABF0: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011ABF4:
    ctx->pc = 0x8011ABF4u;
    // 8011ABF4: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_8011ABF8:
    ctx->pc = 0x8011ABF8u;
    // 8011ABF8: lis     r3, -32736
    ctx->gpr[3] = ((u32)(s32)(-32736) << 16);

label_8011ABFC:
    ctx->pc = 0x8011ABFCu;
    // 8011ABFC: subfic  r0, r5, 257
    {
        u64 res = (u64)(u32)(s32)(257) + (u64)(~ctx->gpr[5]) + 1u;
        ctx->gpr[0] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_8011AC00:
    ctx->pc = 0x8011AC00u;
    // 8011AC00: stw     r4, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8011AC04:
    ctx->pc = 0x8011AC04u;
    // 8011AC04: addi    r5, r3, 32
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(32);

label_8011AC08:
    ctx->pc = 0x8011AC08u;
    // 8011AC08: lfs     f1, -11540(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011AC08u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11540);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8011AC0C:
    ctx->pc = 0x8011AC0Cu;
    // 8011AC0C: extsh r3, r0
    {
        ctx->gpr[3] = (u32)(s32)(s16)ctx->gpr[0];
    }

label_8011AC10:
    ctx->pc = 0x8011AC10u;
    // 8011AC10: li      r4, 30
    ctx->gpr[4] = (u32)(s32)(30);

label_8011AC14:
    ctx->pc = 0x8011AC14u;
    // 8011AC14: li      r6, 2
    ctx->gpr[6] = (u32)(s32)(2);

label_8011AC18:
    ctx->pc = 0x8011AC18u;
    // 8011AC18: li      r7, 255
    ctx->gpr[7] = (u32)(s32)(255);

label_8011AC1C:
    ctx->pc = 0x8011AC1Cu;
    // 8011AC1C: li      r8, 255
    ctx->gpr[8] = (u32)(s32)(255);

label_8011AC20:
    ctx->pc = 0x8011AC20u;
    // 8011AC20: li      r9, 255
    ctx->gpr[9] = (u32)(s32)(255);

label_8011AC24:
    ctx->pc = 0x8011AC24u;
    // 8011AC24: li      r10, 255
    ctx->gpr[10] = (u32)(s32)(255);

label_8011AC28:
    ctx->pc = 0x8011AC28u;
    // 8011AC28: bl      0x80133EA0
    {
            ctx->lr = 0x8011AC2Cu;
            ctx->pc = 0x80133EA0u;
            return;
    }

label_8011AC2C:
    ctx->pc = 0x8011AC2Cu;
    ctx->downcount -= 1;
    // 8011AC2C: b       0x8011AC88
    {
            goto label_8011AC88;
    }

label_8011AC30:
    ctx->pc = 0x8011AC30u;
    ctx->downcount -= 5;
    // 8011AC30: lis     r3, -32736
    ctx->gpr[3] = ((u32)(s32)(-32736) << 16);

label_8011AC34:
    ctx->pc = 0x8011AC34u;
    // 8011AC34: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_8011AC38:
    ctx->pc = 0x8011AC38u;
    // 8011AC38: addi    r3, r3, 56
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(56);

label_8011AC3C:
    ctx->pc = 0x8011AC3Cu;
    // 8011AC3C: li      r5, 2
    ctx->gpr[5] = (u32)(s32)(2);

label_8011AC40:
    ctx->pc = 0x8011AC40u;
    // 8011AC40: bl      0x8000A80C
    {
            ctx->lr = 0x8011AC44u;
            ctx->pc = 0x8000A80Cu;
            return;
    }

label_8011AC44:
    ctx->pc = 0x8011AC44u;
    ctx->downcount -= 17;
    // 8011AC44: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_8011AC48:
    ctx->pc = 0x8011AC48u;
    // 8011AC48: rlwinm r5, r3, 0, 16, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x0000FFFFu;
    }

label_8011AC4C:
    ctx->pc = 0x8011AC4Cu;
    // 8011AC4C: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011AC50:
    ctx->pc = 0x8011AC50u;
    // 8011AC50: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_8011AC54:
    ctx->pc = 0x8011AC54u;
    // 8011AC54: lis     r3, -32736
    ctx->gpr[3] = ((u32)(s32)(-32736) << 16);

label_8011AC58:
    ctx->pc = 0x8011AC58u;
    // 8011AC58: subfic  r0, r5, 260
    {
        u64 res = (u64)(u32)(s32)(260) + (u64)(~ctx->gpr[5]) + 1u;
        ctx->gpr[0] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_8011AC5C:
    ctx->pc = 0x8011AC5Cu;
    // 8011AC5C: stw     r4, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8011AC60:
    ctx->pc = 0x8011AC60u;
    // 8011AC60: addi    r5, r3, 56
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(56);

label_8011AC64:
    ctx->pc = 0x8011AC64u;
    // 8011AC64: lfs     f1, -11540(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011AC64u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11540);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8011AC68:
    ctx->pc = 0x8011AC68u;
    // 8011AC68: extsh r3, r0
    {
        ctx->gpr[3] = (u32)(s32)(s16)ctx->gpr[0];
    }

label_8011AC6C:
    ctx->pc = 0x8011AC6Cu;
    // 8011AC6C: li      r4, 30
    ctx->gpr[4] = (u32)(s32)(30);

label_8011AC70:
    ctx->pc = 0x8011AC70u;
    // 8011AC70: li      r6, 2
    ctx->gpr[6] = (u32)(s32)(2);

label_8011AC74:
    ctx->pc = 0x8011AC74u;
    // 8011AC74: li      r7, 255
    ctx->gpr[7] = (u32)(s32)(255);

label_8011AC78:
    ctx->pc = 0x8011AC78u;
    // 8011AC78: li      r8, 255
    ctx->gpr[8] = (u32)(s32)(255);

label_8011AC7C:
    ctx->pc = 0x8011AC7Cu;
    // 8011AC7C: li      r9, 255
    ctx->gpr[9] = (u32)(s32)(255);

label_8011AC80:
    ctx->pc = 0x8011AC80u;
    // 8011AC80: li      r10, 255
    ctx->gpr[10] = (u32)(s32)(255);

label_8011AC84:
    ctx->pc = 0x8011AC84u;
    // 8011AC84: bl      0x80133EA0
    {
            ctx->lr = 0x8011AC88u;
            ctx->pc = 0x80133EA0u;
            return;
    }

label_8011AC88:
    ctx->pc = 0x8011AC88u;
    ctx->downcount -= 1;
    // 8011AC88: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_8011AC8C:
    ctx->pc = 0x8011AC8Cu;
    ctx->downcount -= 8;
    // 8011AC8C: lwz     r0, 292(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(292);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011AC90:
    ctx->pc = 0x8011AC90u;
    // 8011AC90: lwz     r31, 284(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(284);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_8011AC94:
    ctx->pc = 0x8011AC94u;
    // 8011AC94: lwz     r30, 280(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(280);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_8011AC98:
    ctx->pc = 0x8011AC98u;
    // 8011AC98: lwz     r29, 276(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(276);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_8011AC9C:
    ctx->pc = 0x8011AC9Cu;
    // 8011AC9C: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_8011ACA0:
    ctx->pc = 0x8011ACA0u;
    // 8011ACA0: addi    r1, r1, 288
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(288);

label_8011ACA4:
    ctx->pc = 0x8011ACA4u;
    // 8011ACA4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_8011A860;
        }
    }

label_8011ACA8:
    ctx->pc = 0x8011ACA8u;
    ctx->downcount -= 5;
    // 8011ACA8: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8011ACAC:
    ctx->pc = 0x8011ACACu;
    // 8011ACAC: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_8011ACB0:
    ctx->pc = 0x8011ACB0u;
    // 8011ACB0: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011ACB4:
    ctx->pc = 0x8011ACB4u;
    // 8011ACB4: lwz     r3, -22112(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22112);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011ACB8:
    ctx->pc = 0x8011ACB8u;
    // 8011ACB8: bl      0x8013602C
    {
            ctx->lr = 0x8011ACBCu;
            ctx->pc = 0x8013602Cu;
            return;
    }

label_8011ACBC:
    ctx->pc = 0x8011ACBCu;
    ctx->downcount -= 5;
    // 8011ACBC: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011ACC0:
    ctx->pc = 0x8011ACC0u;
    // 8011ACC0: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_8011ACC4:
    ctx->pc = 0x8011ACC4u;
    // 8011ACC4: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_8011ACC8:
    ctx->pc = 0x8011ACC8u;
    // 8011ACC8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_8011A860;
        }
    }

label_8011ACCC:
    ctx->pc = 0x8011ACCCu;
    ctx->downcount -= 9;
    // 8011ACCC: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8011ACD0:
    ctx->pc = 0x8011ACD0u;
    // 8011ACD0: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_8011ACD4:
    ctx->pc = 0x8011ACD4u;
    // 8011ACD4: lis     r3, -32736
    ctx->gpr[3] = ((u32)(s32)(-32736) << 16);

label_8011ACD8:
    ctx->pc = 0x8011ACD8u;
    // 8011ACD8: stw     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011ACDC:
    ctx->pc = 0x8011ACDCu;
    // 8011ACDC: addi    r3, r3, 68
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(68);

label_8011ACE0:
    ctx->pc = 0x8011ACE0u;
    // 8011ACE0: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_8011ACE4:
    ctx->pc = 0x8011ACE4u;
    // 8011ACE4: stw     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_8011ACE8:
    ctx->pc = 0x8011ACE8u;
    // 8011ACE8: stw     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_8011ACEC:
    ctx->pc = 0x8011ACECu;
    // 8011ACEC: bl      0x801360E0
    {
            ctx->lr = 0x8011ACF0u;
            ctx->pc = 0x801360E0u;
            return;
    }

label_8011ACF0:
    ctx->pc = 0x8011ACF0u;
    ctx->downcount -= 5;
    // 8011ACF0: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8011ACF4:
    ctx->pc = 0x8011ACF4u;
    // 8011ACF4: stw     r3, -22112(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22112);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011ACF8:
    ctx->pc = 0x8011ACF8u;
    // 8011ACF8: stw     r0, -22108(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22108);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011ACFC:
    ctx->pc = 0x8011ACFCu;
    // 8011ACFC: stw     r0, -22104(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22104);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011AD00:
    ctx->pc = 0x8011AD00u;
    // 8011AD00: bl      0x80141CEC
    {
            ctx->lr = 0x8011AD04u;
            ctx->pc = 0x80141CECu;
            return;
    }

label_8011AD04:
    ctx->pc = 0x8011AD04u;
    ctx->downcount -= 2;
    // 8011AD04: cmplwi  r3, 0x0000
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

label_8011AD08:
    ctx->pc = 0x8011AD08u;
    // 8011AD08: bc    4, 2, 0x8011AD1C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011AD1C;
        }
    }

label_8011AD0C:
    ctx->pc = 0x8011AD0Cu;
    ctx->downcount -= 4;
    // 8011AD0C: li      r0, 2
    ctx->gpr[0] = (u32)(s32)(2);

label_8011AD10:
    ctx->pc = 0x8011AD10u;
    // 8011AD10: stw     r0, -22100(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22100);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011AD14:
    ctx->pc = 0x8011AD14u;
    // 8011AD14: stw     r0, -22092(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22092);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011AD18:
    ctx->pc = 0x8011AD18u;
    // 8011AD18: b       0x8011AD48
    {
            goto label_8011AD48;
    }

label_8011AD1C:
    ctx->pc = 0x8011AD1Cu;
    ctx->downcount -= 2;
    // 8011AD1C: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_8011AD20:
    ctx->pc = 0x8011AD20u;
    // 8011AD20: bl      0x801313C4
    {
            ctx->lr = 0x8011AD24u;
            ctx->pc = 0x801313C4u;
            return;
    }

label_8011AD24:
    ctx->pc = 0x8011AD24u;
    ctx->downcount -= 2;
    // 8011AD24: cmpwi   r3, 0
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

label_8011AD28:
    ctx->pc = 0x8011AD28u;
    // 8011AD28: bc    12, 2, 0x8011AD3C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011AD3C;
        }
    }

label_8011AD2C:
    ctx->pc = 0x8011AD2Cu;
    ctx->downcount -= 4;
    // 8011AD2C: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_8011AD30:
    ctx->pc = 0x8011AD30u;
    // 8011AD30: stw     r0, -22100(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22100);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011AD34:
    ctx->pc = 0x8011AD34u;
    // 8011AD34: stw     r0, -22092(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22092);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011AD38:
    ctx->pc = 0x8011AD38u;
    // 8011AD38: b       0x8011AD48
    {
            goto label_8011AD48;
    }

label_8011AD3C:
    ctx->pc = 0x8011AD3Cu;
    ctx->downcount -= 3;
    // 8011AD3C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8011AD40:
    ctx->pc = 0x8011AD40u;
    // 8011AD40: stw     r0, -22100(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22100);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011AD44:
    ctx->pc = 0x8011AD44u;
    // 8011AD44: stw     r0, -22092(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22092);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011AD48:
    ctx->pc = 0x8011AD48u;
    ctx->downcount -= 2;
    // 8011AD48: li      r3, 2
    ctx->gpr[3] = (u32)(s32)(2);

label_8011AD4C:
    ctx->pc = 0x8011AD4Cu;
    // 8011AD4C: bl      0x801313C4
    {
            ctx->lr = 0x8011AD50u;
            ctx->pc = 0x801313C4u;
            return;
    }

label_8011AD50:
    ctx->pc = 0x8011AD50u;
    ctx->downcount -= 2;
    // 8011AD50: cmpwi   r3, 0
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

label_8011AD54:
    ctx->pc = 0x8011AD54u;
    // 8011AD54: bc    12, 2, 0x8011AD68
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011AD68;
        }
    }

label_8011AD58:
    ctx->pc = 0x8011AD58u;
    ctx->downcount -= 4;
    // 8011AD58: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_8011AD5C:
    ctx->pc = 0x8011AD5Cu;
    // 8011AD5C: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_8011AD60:
    ctx->pc = 0x8011AD60u;
    // 8011AD60: stw     r0, -22096(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22096);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011AD64:
    ctx->pc = 0x8011AD64u;
    // 8011AD64: b       0x8011AD74
    {
            goto label_8011AD74;
    }

label_8011AD68:
    ctx->pc = 0x8011AD68u;
    ctx->downcount -= 3;
    // 8011AD68: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8011AD6C:
    ctx->pc = 0x8011AD6Cu;
    // 8011AD6C: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_8011AD70:
    ctx->pc = 0x8011AD70u;
    // 8011AD70: stw     r0, -22096(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22096);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011AD74:
    ctx->pc = 0x8011AD74u;
    ctx->downcount -= 12;
    // 8011AD74: stw     r3, -22088(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22088);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011AD78:
    ctx->pc = 0x8011AD78u;
    // 8011AD78: lwz     r4, -22112(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22112);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8011AD7C:
    ctx->pc = 0x8011AD7Cu;
    // 8011AD7C: lwz     r0, -22104(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22104);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011AD80:
    ctx->pc = 0x8011AD80u;
    // 8011AD80: lwz     r3, 8(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(8);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011AD84:
    ctx->pc = 0x8011AD84u;
    // 8011AD84: lwz     r4, 24(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(24);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8011AD88:
    ctx->pc = 0x8011AD88u;
    // 8011AD88: rlwinm r7, r0, 1, 0, 30
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[0], 1u) & 0xFFFFFFFEu;
    }

label_8011AD8C:
    ctx->pc = 0x8011AD8Cu;
    // 8011AD8C: lwz     r3, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011AD90:
    ctx->pc = 0x8011AD90u;
    // 8011AD90: lwz     r31, 40(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(40);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_8011AD94:
    ctx->pc = 0x8011AD94u;
    // 8011AD94: lwz     r4, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8011AD98:
    ctx->pc = 0x8011AD98u;
    // 8011AD98: lwz     r3, 12(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011AD9C:
    ctx->pc = 0x8011AD9Cu;
    // 8011AD9C: cmplwi  r3, 0x0000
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

label_8011ADA0:
    ctx->pc = 0x8011ADA0u;
    // 8011ADA0: bc    12, 2, 0x8011ADB0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011ADB0;
        }
    }

label_8011ADA4:
    ctx->pc = 0x8011ADA4u;
    ctx->downcount -= 3;
    // 8011ADA4: rlwinm r0, r7, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[7], 2u) & 0xFFFFFFFCu;
    }

label_8011ADA8:
    ctx->pc = 0x8011ADA8u;
    // 8011ADA8: lwzx    r6, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_8011ADAC:
    ctx->pc = 0x8011ADACu;
    // 8011ADAC: b       0x8011ADB4
    {
            goto label_8011ADB4;
    }

label_8011ADB0:
    ctx->pc = 0x8011ADB0u;
    ctx->downcount -= 1;
    // 8011ADB0: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_8011ADB4:
    ctx->pc = 0x8011ADB4u;
    ctx->downcount -= 3;
    // 8011ADB4: lwz     r3, 8(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(8);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011ADB8:
    ctx->pc = 0x8011ADB8u;
    // 8011ADB8: cmplwi  r3, 0x0000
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

label_8011ADBC:
    ctx->pc = 0x8011ADBCu;
    // 8011ADBC: bc    12, 2, 0x8011ADCC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011ADCC;
        }
    }

label_8011ADC0:
    ctx->pc = 0x8011ADC0u;
    ctx->downcount -= 3;
    // 8011ADC0: rlwinm r0, r7, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[7], 2u) & 0xFFFFFFFCu;
    }

label_8011ADC4:
    ctx->pc = 0x8011ADC4u;
    // 8011ADC4: lwzx    r5, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_8011ADC8:
    ctx->pc = 0x8011ADC8u;
    // 8011ADC8: b       0x8011ADD0
    {
            goto label_8011ADD0;
    }

label_8011ADCC:
    ctx->pc = 0x8011ADCCu;
    ctx->downcount -= 1;
    // 8011ADCC: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_8011ADD0:
    ctx->pc = 0x8011ADD0u;
    ctx->downcount -= 3;
    // 8011ADD0: lwz     r3, 4(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(4);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011ADD4:
    ctx->pc = 0x8011ADD4u;
    // 8011ADD4: cmplwi  r3, 0x0000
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

label_8011ADD8:
    ctx->pc = 0x8011ADD8u;
    // 8011ADD8: bc    12, 2, 0x8011ADE8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011ADE8;
        }
    }

label_8011ADDC:
    ctx->pc = 0x8011ADDCu;
    ctx->downcount -= 3;
    // 8011ADDC: rlwinm r0, r7, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[7], 2u) & 0xFFFFFFFCu;
    }

label_8011ADE0:
    ctx->pc = 0x8011ADE0u;
    // 8011ADE0: lwzx    r4, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8011ADE4:
    ctx->pc = 0x8011ADE4u;
    // 8011ADE4: b       0x8011ADEC
    {
            goto label_8011ADEC;
    }

label_8011ADE8:
    ctx->pc = 0x8011ADE8u;
    ctx->downcount -= 1;
    // 8011ADE8: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_8011ADEC:
    ctx->pc = 0x8011ADECu;
    ctx->downcount -= 2;
    // 8011ADEC: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_8011ADF0:
    ctx->pc = 0x8011ADF0u;
    // 8011ADF0: bl      0x80183B10
    {
            ctx->lr = 0x8011ADF4u;
            ctx->pc = 0x80183B10u;
            return;
    }

label_8011ADF4:
    ctx->pc = 0x8011ADF4u;
    ctx->downcount -= 3;
    // 8011ADF4: lfs     f1, -11544(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011ADF4u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11544);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8011ADF8:
    ctx->pc = 0x8011ADF8u;
    // 8011ADF8: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_8011ADFC:
    ctx->pc = 0x8011ADFCu;
    // 8011ADFC: bl      0x80183954
    {
            ctx->lr = 0x8011AE00u;
            ctx->pc = 0x80183954u;
            return;
    }

label_8011AE00:
    ctx->pc = 0x8011AE00u;
    ctx->downcount -= 13;
    // 8011AE00: lwz     r4, -22112(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22112);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8011AE04:
    ctx->pc = 0x8011AE04u;
    // 8011AE04: lwz     r0, -22100(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22100);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011AE08:
    ctx->pc = 0x8011AE08u;
    // 8011AE08: lwz     r3, 8(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(8);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011AE0C:
    ctx->pc = 0x8011AE0Cu;
    // 8011AE0C: lwz     r4, 20(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(20);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8011AE10:
    ctx->pc = 0x8011AE10u;
    // 8011AE10: mulli   r7, r0, 3
    ctx->gpr[7] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)3);

label_8011AE14:
    ctx->pc = 0x8011AE14u;
    // 8011AE14: lwz     r3, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011AE18:
    ctx->pc = 0x8011AE18u;
    // 8011AE18: lwz     r31, 40(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(40);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_8011AE1C:
    ctx->pc = 0x8011AE1Cu;
    // 8011AE1C: lwz     r4, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8011AE20:
    ctx->pc = 0x8011AE20u;
    // 8011AE20: lwz     r3, 12(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011AE24:
    ctx->pc = 0x8011AE24u;
    // 8011AE24: cmplwi  r3, 0x0000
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

label_8011AE28:
    ctx->pc = 0x8011AE28u;
    // 8011AE28: bc    12, 2, 0x8011AE38
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011AE38;
        }
    }

label_8011AE2C:
    ctx->pc = 0x8011AE2Cu;
    ctx->downcount -= 3;
    // 8011AE2C: rlwinm r0, r7, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[7], 2u) & 0xFFFFFFFCu;
    }

label_8011AE30:
    ctx->pc = 0x8011AE30u;
    // 8011AE30: lwzx    r6, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_8011AE34:
    ctx->pc = 0x8011AE34u;
    // 8011AE34: b       0x8011AE3C
    {
            goto label_8011AE3C;
    }

label_8011AE38:
    ctx->pc = 0x8011AE38u;
    ctx->downcount -= 1;
    // 8011AE38: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_8011AE3C:
    ctx->pc = 0x8011AE3Cu;
    ctx->downcount -= 3;
    // 8011AE3C: lwz     r3, 8(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(8);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011AE40:
    ctx->pc = 0x8011AE40u;
    // 8011AE40: cmplwi  r3, 0x0000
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

label_8011AE44:
    ctx->pc = 0x8011AE44u;
    // 8011AE44: bc    12, 2, 0x8011AE54
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011AE54;
        }
    }

label_8011AE48:
    ctx->pc = 0x8011AE48u;
    ctx->downcount -= 3;
    // 8011AE48: rlwinm r0, r7, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[7], 2u) & 0xFFFFFFFCu;
    }

label_8011AE4C:
    ctx->pc = 0x8011AE4Cu;
    // 8011AE4C: lwzx    r5, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_8011AE50:
    ctx->pc = 0x8011AE50u;
    // 8011AE50: b       0x8011AE58
    {
            goto label_8011AE58;
    }

label_8011AE54:
    ctx->pc = 0x8011AE54u;
    ctx->downcount -= 1;
    // 8011AE54: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_8011AE58:
    ctx->pc = 0x8011AE58u;
    ctx->downcount -= 3;
    // 8011AE58: lwz     r3, 4(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(4);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011AE5C:
    ctx->pc = 0x8011AE5Cu;
    // 8011AE5C: cmplwi  r3, 0x0000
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

label_8011AE60:
    ctx->pc = 0x8011AE60u;
    // 8011AE60: bc    12, 2, 0x8011AE70
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011AE70;
        }
    }

label_8011AE64:
    ctx->pc = 0x8011AE64u;
    ctx->downcount -= 3;
    // 8011AE64: rlwinm r0, r7, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[7], 2u) & 0xFFFFFFFCu;
    }

label_8011AE68:
    ctx->pc = 0x8011AE68u;
    // 8011AE68: lwzx    r4, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8011AE6C:
    ctx->pc = 0x8011AE6Cu;
    // 8011AE6C: b       0x8011AE74
    {
            goto label_8011AE74;
    }

label_8011AE70:
    ctx->pc = 0x8011AE70u;
    ctx->downcount -= 1;
    // 8011AE70: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_8011AE74:
    ctx->pc = 0x8011AE74u;
    ctx->downcount -= 2;
    // 8011AE74: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_8011AE78:
    ctx->pc = 0x8011AE78u;
    // 8011AE78: bl      0x80183B10
    {
            ctx->lr = 0x8011AE7Cu;
            ctx->pc = 0x80183B10u;
            return;
    }

label_8011AE7C:
    ctx->pc = 0x8011AE7Cu;
    ctx->downcount -= 3;
    // 8011AE7C: lfs     f1, -11544(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011AE7Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11544);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8011AE80:
    ctx->pc = 0x8011AE80u;
    // 8011AE80: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_8011AE84:
    ctx->pc = 0x8011AE84u;
    // 8011AE84: bl      0x80183954
    {
            ctx->lr = 0x8011AE88u;
            ctx->pc = 0x80183954u;
            return;
    }

label_8011AE88:
    ctx->pc = 0x8011AE88u;
    ctx->downcount -= 9;
    // 8011AE88: lwz     r5, -22112(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22112);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_8011AE8C:
    ctx->pc = 0x8011AE8Cu;
    // 8011AE8C: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_8011AE90:
    ctx->pc = 0x8011AE90u;
    // 8011AE90: lwz     r0, -22104(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22104);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011AE94:
    ctx->pc = 0x8011AE94u;
    // 8011AE94: lwz     r3, 28(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(28);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011AE98:
    ctx->pc = 0x8011AE98u;
    // 8011AE98: cmpwi   r0, 0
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

label_8011AE9C:
    ctx->pc = 0x8011AE9Cu;
    // 8011AE9C: lwz     r29, -22100(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22100);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_8011AEA0:
    ctx->pc = 0x8011AEA0u;
    // 8011AEA0: lwz     r30, 8(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(8);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_8011AEA4:
    ctx->pc = 0x8011AEA4u;
    // 8011AEA4: lwz     r31, 40(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(40);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_8011AEA8:
    ctx->pc = 0x8011AEA8u;
    // 8011AEA8: bc    12, 2, 0x8011AEB0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011AEB0;
        }
    }

label_8011AEAC:
    ctx->pc = 0x8011AEACu;
    ctx->downcount -= 1;
    // 8011AEAC: li      r4, 3
    ctx->gpr[4] = (u32)(s32)(3);

label_8011AEB0:
    ctx->pc = 0x8011AEB0u;
    ctx->downcount -= 5;
    // 8011AEB0: lwz     r3, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011AEB4:
    ctx->pc = 0x8011AEB4u;
    // 8011AEB4: lwz     r7, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_8011AEB8:
    ctx->pc = 0x8011AEB8u;
    // 8011AEB8: lwz     r3, 12(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011AEBC:
    ctx->pc = 0x8011AEBCu;
    // 8011AEBC: cmplwi  r3, 0x0000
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

label_8011AEC0:
    ctx->pc = 0x8011AEC0u;
    // 8011AEC0: bc    12, 2, 0x8011AED0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011AED0;
        }
    }

label_8011AEC4:
    ctx->pc = 0x8011AEC4u;
    ctx->downcount -= 3;
    // 8011AEC4: rlwinm r0, r4, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 2u) & 0xFFFFFFFCu;
    }

label_8011AEC8:
    ctx->pc = 0x8011AEC8u;
    // 8011AEC8: lwzx    r6, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_8011AECC:
    ctx->pc = 0x8011AECCu;
    // 8011AECC: b       0x8011AED4
    {
            goto label_8011AED4;
    }

label_8011AED0:
    ctx->pc = 0x8011AED0u;
    ctx->downcount -= 1;
    // 8011AED0: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_8011AED4:
    ctx->pc = 0x8011AED4u;
    ctx->downcount -= 3;
    // 8011AED4: lwz     r3, 8(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(8);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011AED8:
    ctx->pc = 0x8011AED8u;
    // 8011AED8: cmplwi  r3, 0x0000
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

label_8011AEDC:
    ctx->pc = 0x8011AEDCu;
    // 8011AEDC: bc    12, 2, 0x8011AEEC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011AEEC;
        }
    }

label_8011AEE0:
    ctx->pc = 0x8011AEE0u;
    ctx->downcount -= 3;
    // 8011AEE0: rlwinm r0, r4, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 2u) & 0xFFFFFFFCu;
    }

label_8011AEE4:
    ctx->pc = 0x8011AEE4u;
    // 8011AEE4: lwzx    r5, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_8011AEE8:
    ctx->pc = 0x8011AEE8u;
    // 8011AEE8: b       0x8011AEF0
    {
            goto label_8011AEF0;
    }

label_8011AEEC:
    ctx->pc = 0x8011AEECu;
    ctx->downcount -= 1;
    // 8011AEEC: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_8011AEF0:
    ctx->pc = 0x8011AEF0u;
    ctx->downcount -= 3;
    // 8011AEF0: lwz     r3, 4(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(4);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011AEF4:
    ctx->pc = 0x8011AEF4u;
    // 8011AEF4: cmplwi  r3, 0x0000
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

label_8011AEF8:
    ctx->pc = 0x8011AEF8u;
    // 8011AEF8: bc    12, 2, 0x8011AF08
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011AF08;
        }
    }

label_8011AEFC:
    ctx->pc = 0x8011AEFCu;
    ctx->downcount -= 3;
    // 8011AEFC: rlwinm r0, r4, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 2u) & 0xFFFFFFFCu;
    }

label_8011AF00:
    ctx->pc = 0x8011AF00u;
    // 8011AF00: lwzx    r4, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8011AF04:
    ctx->pc = 0x8011AF04u;
    // 8011AF04: b       0x8011AF0C
    {
            goto label_8011AF0C;
    }

label_8011AF08:
    ctx->pc = 0x8011AF08u;
    ctx->downcount -= 1;
    // 8011AF08: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_8011AF0C:
    ctx->pc = 0x8011AF0Cu;
    ctx->downcount -= 2;
    // 8011AF0C: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_8011AF10:
    ctx->pc = 0x8011AF10u;
    // 8011AF10: bl      0x80183B10
    {
            ctx->lr = 0x8011AF14u;
            ctx->pc = 0x80183B10u;
            return;
    }

label_8011AF14:
    ctx->pc = 0x8011AF14u;
    ctx->downcount -= 3;
    // 8011AF14: lfs     f1, -11544(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011AF14u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11544);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8011AF18:
    ctx->pc = 0x8011AF18u;
    // 8011AF18: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_8011AF1C:
    ctx->pc = 0x8011AF1Cu;
    // 8011AF1C: bl      0x80183954
    {
            ctx->lr = 0x8011AF20u;
            ctx->pc = 0x80183954u;
            return;
    }

label_8011AF20:
    ctx->pc = 0x8011AF20u;
    ctx->downcount -= 2;
    // 8011AF20: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_8011AF24:
    ctx->pc = 0x8011AF24u;
    // 8011AF24: bl      0x80184CDC
    {
            ctx->lr = 0x8011AF28u;
            ctx->pc = 0x80184CDCu;
            return;
    }

label_8011AF28:
    ctx->pc = 0x8011AF28u;
    ctx->downcount -= 5;
    // 8011AF28: lwz     r3, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011AF2C:
    ctx->pc = 0x8011AF2Cu;
    // 8011AF2C: lwz     r4, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8011AF30:
    ctx->pc = 0x8011AF30u;
    // 8011AF30: lwz     r3, 12(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011AF34:
    ctx->pc = 0x8011AF34u;
    // 8011AF34: cmplwi  r3, 0x0000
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

label_8011AF38:
    ctx->pc = 0x8011AF38u;
    // 8011AF38: bc    12, 2, 0x8011AF48
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011AF48;
        }
    }

label_8011AF3C:
    ctx->pc = 0x8011AF3Cu;
    ctx->downcount -= 3;
    // 8011AF3C: rlwinm r0, r29, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[29], 2u) & 0xFFFFFFFCu;
    }

label_8011AF40:
    ctx->pc = 0x8011AF40u;
    // 8011AF40: lwzx    r6, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_8011AF44:
    ctx->pc = 0x8011AF44u;
    // 8011AF44: b       0x8011AF4C
    {
            goto label_8011AF4C;
    }

label_8011AF48:
    ctx->pc = 0x8011AF48u;
    ctx->downcount -= 1;
    // 8011AF48: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_8011AF4C:
    ctx->pc = 0x8011AF4Cu;
    ctx->downcount -= 3;
    // 8011AF4C: lwz     r3, 8(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(8);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011AF50:
    ctx->pc = 0x8011AF50u;
    // 8011AF50: cmplwi  r3, 0x0000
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

label_8011AF54:
    ctx->pc = 0x8011AF54u;
    // 8011AF54: bc    12, 2, 0x8011AF64
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011AF64;
        }
    }

label_8011AF58:
    ctx->pc = 0x8011AF58u;
    ctx->downcount -= 3;
    // 8011AF58: rlwinm r0, r29, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[29], 2u) & 0xFFFFFFFCu;
    }

label_8011AF5C:
    ctx->pc = 0x8011AF5Cu;
    // 8011AF5C: lwzx    r5, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_8011AF60:
    ctx->pc = 0x8011AF60u;
    // 8011AF60: b       0x8011AF68
    {
            goto label_8011AF68;
    }

label_8011AF64:
    ctx->pc = 0x8011AF64u;
    ctx->downcount -= 1;
    // 8011AF64: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_8011AF68:
    ctx->pc = 0x8011AF68u;
    ctx->downcount -= 3;
    // 8011AF68: lwz     r3, 4(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(4);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011AF6C:
    ctx->pc = 0x8011AF6Cu;
    // 8011AF6C: cmplwi  r3, 0x0000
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

label_8011AF70:
    ctx->pc = 0x8011AF70u;
    // 8011AF70: bc    12, 2, 0x8011AF80
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011AF80;
        }
    }

label_8011AF74:
    ctx->pc = 0x8011AF74u;
    ctx->downcount -= 3;
    // 8011AF74: rlwinm r0, r29, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[29], 2u) & 0xFFFFFFFCu;
    }

label_8011AF78:
    ctx->pc = 0x8011AF78u;
    // 8011AF78: lwzx    r4, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8011AF7C:
    ctx->pc = 0x8011AF7Cu;
    // 8011AF7C: b       0x8011AF84
    {
            goto label_8011AF84;
    }

label_8011AF80:
    ctx->pc = 0x8011AF80u;
    ctx->downcount -= 1;
    // 8011AF80: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_8011AF84:
    ctx->pc = 0x8011AF84u;
    ctx->downcount -= 2;
    // 8011AF84: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_8011AF88:
    ctx->pc = 0x8011AF88u;
    // 8011AF88: bl      0x80183B10
    {
            ctx->lr = 0x8011AF8Cu;
            ctx->pc = 0x80183B10u;
            return;
    }

label_8011AF8C:
    ctx->pc = 0x8011AF8Cu;
    ctx->downcount -= 3;
    // 8011AF8C: lfs     f1, -11544(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011AF8Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11544);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8011AF90:
    ctx->pc = 0x8011AF90u;
    // 8011AF90: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_8011AF94:
    ctx->pc = 0x8011AF94u;
    // 8011AF94: bl      0x80183954
    {
            ctx->lr = 0x8011AF98u;
            ctx->pc = 0x80183954u;
            return;
    }

label_8011AF98:
    ctx->pc = 0x8011AF98u;
    ctx->downcount -= 8;
    // 8011AF98: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8011AF9C:
    ctx->pc = 0x8011AF9Cu;
    // 8011AF9C: lis     r3, -32750
    ctx->gpr[3] = ((u32)(s32)(-32750) << 16);

label_8011AFA0:
    ctx->pc = 0x8011AFA0u;
    // 8011AFA0: stw     r0, -22084(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22084);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011AFA4:
    ctx->pc = 0x8011AFA4u;
    // 8011AFA4: addi    r3, r3, -29064
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-29064);

label_8011AFA8:
    ctx->pc = 0x8011AFA8u;
    // 8011AFA8: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_8011AFAC:
    ctx->pc = 0x8011AFACu;
    // 8011AFAC: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_8011AFB0:
    ctx->pc = 0x8011AFB0u;
    // 8011AFB0: stw     r0, -22080(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22080);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011AFB4:
    ctx->pc = 0x8011AFB4u;
    // 8011AFB4: bl      0x801312F8
    {
            ctx->lr = 0x8011AFB8u;
            ctx->pc = 0x801312F8u;
            return;
    }

label_8011AFB8:
    ctx->pc = 0x8011AFB8u;
    ctx->downcount -= 4;
    // 8011AFB8: lfs     f1, -11540(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011AFB8u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11540);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8011AFBC:
    ctx->pc = 0x8011AFBCu;
    // 8011AFBC: li      r3, -1
    ctx->gpr[3] = (u32)(s32)(-1);

label_8011AFC0:
    ctx->pc = 0x8011AFC0u;
    // 8011AFC0: lfs     f2, -11536(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011AFC0u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11536);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_8011AFC4:
    ctx->pc = 0x8011AFC4u;
    // 8011AFC4: bl      0x800E4CA4
    {
            ctx->lr = 0x8011AFC8u;
            ctx->pc = 0x800E4CA4u;
            return;
    }

label_8011AFC8:
    ctx->pc = 0x8011AFC8u;
    ctx->downcount -= 9;
    // 8011AFC8: lwz     r5, -23632(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23632);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_8011AFCC:
    ctx->pc = 0x8011AFCCu;
    // 8011AFCC: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_8011AFD0:
    ctx->pc = 0x8011AFD0u;
    // 8011AFD0: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_8011AFD4:
    ctx->pc = 0x8011AFD4u;
    // 8011AFD4: lfs     f0, 12(r5)
    if (!ppc_fp_available_inline(ctx, 0x8011AFD4u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(12);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_8011AFD8:
    ctx->pc = 0x8011AFD8u;
    // 8011AFD8: addis   r4, r3, 10
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(10) << 16);

label_8011AFDC:
    ctx->pc = 0x8011AFDCu;
    // 8011AFDC: stfs     f0, 8(r5)
    if (!ppc_fp_available_inline(ctx, 0x8011AFDCu)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(8);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_8011AFE0:
    ctx->pc = 0x8011AFE0u;
    // 8011AFE0: lwz     r3, -15256(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-15256);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011AFE4:
    ctx->pc = 0x8011AFE4u;
    // 8011AFE4: lwz     r4, -15252(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-15252);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8011AFE8:
    ctx->pc = 0x8011AFE8u;
    // 8011AFE8: bl      0x80163138
    {
            ctx->lr = 0x8011AFECu;
            ctx->pc = 0x80163138u;
            return;
    }

label_8011AFEC:
    ctx->pc = 0x8011AFECu;
    ctx->downcount -= 18;
    // 8011AFEC: lfs     f0, -11532(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011AFECu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11532);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_8011AFF0:
    ctx->pc = 0x8011AFF0u;
    // 8011AFF0: lwz     r3, -23632(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23632);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011AFF4:
    ctx->pc = 0x8011AFF4u;
    // 8011AFF4: fmuls   f2, f0, f1
    if (!ppc_fp_available_inline(ctx, 0x8011AFF4u)) return;
    ppc_fmuls(ctx, 2, 0, 1);

label_8011AFF8:
    ctx->pc = 0x8011AFF8u;
    // 8011AFF8: lfs     f1, -11528(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011AFF8u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11528);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8011AFFC:
    ctx->pc = 0x8011AFFCu;
    // 8011AFFC: lfs     f0, -11536(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011AFFCu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11536);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_8011B000:
    ctx->pc = 0x8011B000u;
    // 8011B000: stfs     f2, 0(r3)
    if (!ppc_fp_available_inline(ctx, 0x8011B000u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[2]));
    }

label_8011B004:
    ctx->pc = 0x8011B004u;
    // 8011B004: lwz     r3, -23632(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23632);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011B008:
    ctx->pc = 0x8011B008u;
    // 8011B008: stfs     f1, 4(r3)
    if (!ppc_fp_available_inline(ctx, 0x8011B008u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_8011B00C:
    ctx->pc = 0x8011B00Cu;
    // 8011B00C: lwz     r3, -23632(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-23632);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011B010:
    ctx->pc = 0x8011B010u;
    // 8011B010: stfs     f0, 16(r3)
    if (!ppc_fp_available_inline(ctx, 0x8011B010u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(16);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_8011B014:
    ctx->pc = 0x8011B014u;
    // 8011B014: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_8011B018:
    ctx->pc = 0x8011B018u;
    // 8011B018: lwz     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_8011B01C:
    ctx->pc = 0x8011B01Cu;
    // 8011B01C: lwz     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_8011B020:
    ctx->pc = 0x8011B020u;
    // 8011B020: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011B024:
    ctx->pc = 0x8011B024u;
    // 8011B024: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_8011B028:
    ctx->pc = 0x8011B028u;
    // 8011B028: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_8011B02C:
    ctx->pc = 0x8011B02Cu;
    // 8011B02C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_8011A860;
        }
    }

label_8011B030:
    ctx->pc = 0x8011B030u;
    ctx->downcount -= 27;
    // 8011B030: stwu     r1, -320(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-320);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8011B034:
    ctx->pc = 0x8011B034u;
    // 8011B034: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_8011B038:
    ctx->pc = 0x8011B038u;
    // 8011B038: li      r9, 14
    ctx->gpr[9] = (u32)(s32)(14);

label_8011B03C:
    ctx->pc = 0x8011B03Cu;
    // 8011B03C: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_8011B040:
    ctx->pc = 0x8011B040u;
    // 8011B040: stw     r0, 324(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(324);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011B044:
    ctx->pc = 0x8011B044u;
    // 8011B044: addi    r6, r1, 32
    ctx->gpr[6] = ctx->gpr[1] + (u32)(s32)(32);

label_8011B048:
    ctx->pc = 0x8011B048u;
    // 8011B048: li      r0, 4
    ctx->gpr[0] = (u32)(s32)(4);

label_8011B04C:
    ctx->pc = 0x8011B04Cu;
    // 8011B04C: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_8011B050:
    ctx->pc = 0x8011B050u;
    // 8011B050: stw     r31, 316(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(316);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_8011B054:
    ctx->pc = 0x8011B054u;
    // 8011B054: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_8011B058:
    ctx->pc = 0x8011B058u;
    // 8011B058: li      r7, 280
    ctx->gpr[7] = (u32)(s32)(280);

label_8011B05C:
    ctx->pc = 0x8011B05Cu;
    // 8011B05C: li      r8, 208
    ctx->gpr[8] = (u32)(s32)(208);

label_8011B060:
    ctx->pc = 0x8011B060u;
    // 8011B060: stw     r30, 312(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(312);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_8011B064:
    ctx->pc = 0x8011B064u;
    // 8011B064: stw     r29, 308(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(308);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_8011B068:
    ctx->pc = 0x8011B068u;
    // 8011B068: lwz     r10, -11520(r2)
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11520);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_8011B06C:
    ctx->pc = 0x8011B06Cu;
    // 8011B06C: stw     r10, 32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_8011B070:
    ctx->pc = 0x8011B070u;
    // 8011B070: stw     r6, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_8011B074:
    ctx->pc = 0x8011B074u;
    // 8011B074: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_8011B078:
    ctx->pc = 0x8011B078u;
    // 8011B078: stw     r9, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[9]);
    }

label_8011B07C:
    ctx->pc = 0x8011B07Cu;
    // 8011B07C: stw     r4, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8011B080:
    ctx->pc = 0x8011B080u;
    // 8011B080: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011B084:
    ctx->pc = 0x8011B084u;
    // 8011B084: stw     r10, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_8011B088:
    ctx->pc = 0x8011B088u;
    // 8011B088: lwz     r4, -22060(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22060);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8011B08C:
    ctx->pc = 0x8011B08Cu;
    // 8011B08C: stw     r10, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_8011B090:
    ctx->pc = 0x8011B090u;
    // 8011B090: lwz     r9, -22068(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22068);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_8011B094:
    ctx->pc = 0x8011B094u;
    // 8011B094: lwz     r10, -22072(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22072);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_8011B098:
    ctx->pc = 0x8011B098u;
    // 8011B098: bl      0x80135D7C
    {
            ctx->lr = 0x8011B09Cu;
            ctx->pc = 0x80135D7Cu;
            return;
    }

label_8011B09C:
    ctx->pc = 0x8011B09Cu;
    ctx->downcount -= 19;
    // 8011B09C: lwz     r0, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011B0A0:
    ctx->pc = 0x8011B0A0u;
    // 8011B0A0: addi    r7, r1, 28
    ctx->gpr[7] = ctx->gpr[1] + (u32)(s32)(28);

label_8011B0A4:
    ctx->pc = 0x8011B0A4u;
    // 8011B0A4: li      r4, 8
    ctx->gpr[4] = (u32)(s32)(8);

label_8011B0A8:
    ctx->pc = 0x8011B0A8u;
    // 8011B0A8: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_8011B0AC:
    ctx->pc = 0x8011B0ACu;
    // 8011B0AC: stw     r0, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011B0B0:
    ctx->pc = 0x8011B0B0u;
    // 8011B0B0: li      r0, 4
    ctx->gpr[0] = (u32)(s32)(4);

label_8011B0B4:
    ctx->pc = 0x8011B0B4u;
    // 8011B0B4: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_8011B0B8:
    ctx->pc = 0x8011B0B8u;
    // 8011B0B8: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_8011B0BC:
    ctx->pc = 0x8011B0BCu;
    // 8011B0BC: stw     r7, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_8011B0C0:
    ctx->pc = 0x8011B0C0u;
    // 8011B0C0: li      r7, 280
    ctx->gpr[7] = (u32)(s32)(280);

label_8011B0C4:
    ctx->pc = 0x8011B0C4u;
    // 8011B0C4: li      r8, 208
    ctx->gpr[8] = (u32)(s32)(208);

label_8011B0C8:
    ctx->pc = 0x8011B0C8u;
    // 8011B0C8: stw     r4, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8011B0CC:
    ctx->pc = 0x8011B0CCu;
    // 8011B0CC: stw     r3, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011B0D0:
    ctx->pc = 0x8011B0D0u;
    // 8011B0D0: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011B0D4:
    ctx->pc = 0x8011B0D4u;
    // 8011B0D4: lwz     r3, -22048(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22048);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011B0D8:
    ctx->pc = 0x8011B0D8u;
    // 8011B0D8: lwz     r4, -22044(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22044);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8011B0DC:
    ctx->pc = 0x8011B0DCu;
    // 8011B0DC: lwz     r9, -22052(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22052);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_8011B0E0:
    ctx->pc = 0x8011B0E0u;
    // 8011B0E0: lwz     r10, -22056(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22056);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_8011B0E4:
    ctx->pc = 0x8011B0E4u;
    // 8011B0E4: bl      0x80135D7C
    {
            ctx->lr = 0x8011B0E8u;
            ctx->pc = 0x80135D7Cu;
            return;
    }

label_8011B0E8:
    ctx->pc = 0x8011B0E8u;
    ctx->downcount -= 2;
    // 8011B0E8: li      r3, 871
    ctx->gpr[3] = (u32)(s32)(871);

label_8011B0EC:
    ctx->pc = 0x8011B0ECu;
    // 8011B0EC: bl      0x8000B124
    {
            ctx->lr = 0x8011B0F0u;
            ctx->pc = 0x8000B124u;
            return;
    }

label_8011B0F0:
    ctx->pc = 0x8011B0F0u;
    ctx->downcount -= 15;
    // 8011B0F0: li      r0, 255
    ctx->gpr[0] = (u32)(s32)(255);

label_8011B0F4:
    ctx->pc = 0x8011B0F4u;
    // 8011B0F4: or   r5, r3, r3
    {
        ctx->gpr[5] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011B0F8:
    ctx->pc = 0x8011B0F8u;
    // 8011B0F8: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011B0FC:
    ctx->pc = 0x8011B0FCu;
    // 8011B0FC: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_8011B100:
    ctx->pc = 0x8011B100u;
    // 8011B100: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8011B104:
    ctx->pc = 0x8011B104u;
    // 8011B104: li      r3, 16
    ctx->gpr[3] = (u32)(s32)(16);

label_8011B108:
    ctx->pc = 0x8011B108u;
    // 8011B108: stw     r4, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8011B10C:
    ctx->pc = 0x8011B10Cu;
    // 8011B10C: li      r4, 9
    ctx->gpr[4] = (u32)(s32)(9);

label_8011B110:
    ctx->pc = 0x8011B110u;
    // 8011B110: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_8011B114:
    ctx->pc = 0x8011B114u;
    // 8011B114: li      r7, 2
    ctx->gpr[7] = (u32)(s32)(2);

label_8011B118:
    ctx->pc = 0x8011B118u;
    // 8011B118: stw     r0, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011B11C:
    ctx->pc = 0x8011B11Cu;
    // 8011B11C: li      r8, 255
    ctx->gpr[8] = (u32)(s32)(255);

label_8011B120:
    ctx->pc = 0x8011B120u;
    // 8011B120: li      r9, 255
    ctx->gpr[9] = (u32)(s32)(255);

label_8011B124:
    ctx->pc = 0x8011B124u;
    // 8011B124: li      r10, 255
    ctx->gpr[10] = (u32)(s32)(255);

label_8011B128:
    ctx->pc = 0x8011B128u;
    // 8011B128: bl      0x80009B14
    {
            ctx->lr = 0x8011B12Cu;
            ctx->pc = 0x80009B14u;
            return;
    }

label_8011B12C:
    ctx->pc = 0x8011B12Cu;
    ctx->downcount -= 2;
    // 8011B12C: li      r3, 844
    ctx->gpr[3] = (u32)(s32)(844);

label_8011B130:
    ctx->pc = 0x8011B130u;
    // 8011B130: bl      0x8000B124
    {
            ctx->lr = 0x8011B134u;
            ctx->pc = 0x8000B124u;
            return;
    }

label_8011B134:
    ctx->pc = 0x8011B134u;
    ctx->downcount -= 13;
    // 8011B134: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8011B138:
    ctx->pc = 0x8011B138u;
    // 8011B138: or   r5, r3, r3
    {
        ctx->gpr[5] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011B13C:
    ctx->pc = 0x8011B13Cu;
    // 8011B13C: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011B140:
    ctx->pc = 0x8011B140u;
    // 8011B140: li      r3, 214
    ctx->gpr[3] = (u32)(s32)(214);

label_8011B144:
    ctx->pc = 0x8011B144u;
    // 8011B144: lfs     f1, -11516(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011B144u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11516);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8011B148:
    ctx->pc = 0x8011B148u;
    // 8011B148: li      r4, 9
    ctx->gpr[4] = (u32)(s32)(9);

label_8011B14C:
    ctx->pc = 0x8011B14Cu;
    // 8011B14C: stw     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011B150:
    ctx->pc = 0x8011B150u;
    // 8011B150: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_8011B154:
    ctx->pc = 0x8011B154u;
    // 8011B154: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_8011B158:
    ctx->pc = 0x8011B158u;
    // 8011B158: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_8011B15C:
    ctx->pc = 0x8011B15Cu;
    // 8011B15C: li      r9, 0
    ctx->gpr[9] = (u32)(s32)(0);

label_8011B160:
    ctx->pc = 0x8011B160u;
    // 8011B160: li      r10, 255
    ctx->gpr[10] = (u32)(s32)(255);

label_8011B164:
    ctx->pc = 0x8011B164u;
    // 8011B164: bl      0x80133EA0
    {
            ctx->lr = 0x8011B168u;
            ctx->pc = 0x80133EA0u;
            return;
    }

label_8011B168:
    ctx->pc = 0x8011B168u;
    ctx->downcount -= 1;
    // 8011B168: bl      0x800EE658
    {
            ctx->lr = 0x8011B16Cu;
            ctx->pc = 0x800EE658u;
            return;
    }

label_8011B16C:
    ctx->pc = 0x8011B16Cu;
    ctx->downcount -= 2;
    // 8011B16C: cmpwi   r3, 150
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(150);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011B170:
    ctx->pc = 0x8011B170u;
    // 8011B170: bc    12, 2, 0x8011B17C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011B17C;
        }
    }

label_8011B174:
    ctx->pc = 0x8011B174u;
    ctx->downcount -= 1;
    // 8011B174: bl      0x80008C04
    {
            ctx->lr = 0x8011B178u;
            ctx->pc = 0x80008C04u;
            return;
    }

label_8011B178:
    ctx->pc = 0x8011B178u;
    ctx->downcount -= 1;
    // 8011B178: stw     r3, -22036(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22036);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011B17C:
    ctx->pc = 0x8011B17Cu;
    ctx->downcount -= 7;
    // 8011B17C: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_8011B180:
    ctx->pc = 0x8011B180u;
    // 8011B180: addi    r4, r3, -9376
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(-9376);

label_8011B184:
    ctx->pc = 0x8011B184u;
    // 8011B184: addis   r30, r4, 1
    ctx->gpr[30] = ctx->gpr[4] + ((u32)(s32)(1) << 16);

label_8011B188:
    ctx->pc = 0x8011B188u;
    // 8011B188: lbz     r0, -1948(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(-1948);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_8011B18C:
    ctx->pc = 0x8011B18Cu;
    // 8011B18C: extsb r0, r0
    {
        ctx->gpr[0] = (u32)(s32)(s8)ctx->gpr[0];
    }

label_8011B190:
    ctx->pc = 0x8011B190u;
    // 8011B190: cmplwi  r0, 0x0014
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(0x0014u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011B194:
    ctx->pc = 0x8011B194u;
    // 8011B194: bc    12, 1, 0x8011B800
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011B800;
        }
    }

label_8011B198:
    ctx->pc = 0x8011B198u;
    ctx->downcount -= 7;
    // 8011B198: lis     r3, -32724
    ctx->gpr[3] = ((u32)(s32)(-32724) << 16);

label_8011B19C:
    ctx->pc = 0x8011B19Cu;
    // 8011B19C: rlwinm r0, r0, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_8011B1A0:
    ctx->pc = 0x8011B1A0u;
    // 8011B1A0: addi    r3, r3, 6304
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(6304);

label_8011B1A4:
    ctx->pc = 0x8011B1A4u;
    // 8011B1A4: lwzx    r0, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011B1A8:
    ctx->pc = 0x8011B1A8u;
    // 8011B1A8: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_8011B1AC:
    ctx->pc = 0x8011B1ACu;
    // 8011B1AC: bctr
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            return;
        }
    }

label_8011B1B0:
    ctx->pc = 0x8011B1B0u;
    ctx->downcount -= 1;
    // 8011B1B0: bl      0x800EE658
    {
            ctx->lr = 0x8011B1B4u;
            ctx->pc = 0x800EE658u;
            return;
    }

label_8011B1B4:
    ctx->pc = 0x8011B1B4u;
    ctx->downcount -= 2;
    // 8011B1B4: cmpwi   r3, 150
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(150);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011B1B8:
    ctx->pc = 0x8011B1B8u;
    // 8011B1B8: bc    4, 2, 0x8011B1CC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011B1CC;
        }
    }

label_8011B1BC:
    ctx->pc = 0x8011B1BCu;
    ctx->downcount -= 1;
    // 8011B1BC: bl      0x800B34D0
    {
            ctx->lr = 0x8011B1C0u;
            ctx->pc = 0x800B34D0u;
            return;
    }

label_8011B1C0:
    ctx->pc = 0x8011B1C0u;
    ctx->downcount -= 3;
    // 8011B1C0: li      r0, 11
    ctx->gpr[0] = (u32)(s32)(11);

label_8011B1C4:
    ctx->pc = 0x8011B1C4u;
    // 8011B1C4: stb     r0, -1948(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(-1948);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8011B1C8:
    ctx->pc = 0x8011B1C8u;
    // 8011B1C8: b       0x8011B800
    {
            goto label_8011B800;
    }

label_8011B1CC:
    ctx->pc = 0x8011B1CCu;
    ctx->downcount -= 6;
    // 8011B1CC: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_8011B1D0:
    ctx->pc = 0x8011B1D0u;
    // 8011B1D0: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_8011B1D4:
    ctx->pc = 0x8011B1D4u;
    // 8011B1D4: addis   r3, r3, 1
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(1) << 16);

label_8011B1D8:
    ctx->pc = 0x8011B1D8u;
    // 8011B1D8: lwz     r0, -1944(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-1944);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011B1DC:
    ctx->pc = 0x8011B1DCu;
    // 8011B1DC: cmpwi   r0, 0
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

label_8011B1E0:
    ctx->pc = 0x8011B1E0u;
    // 8011B1E0: bc    4, 2, 0x8011B1F0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011B1F0;
        }
    }

label_8011B1E4:
    ctx->pc = 0x8011B1E4u;
    ctx->downcount -= 3;
    // 8011B1E4: li      r3, 16
    ctx->gpr[3] = (u32)(s32)(16);

label_8011B1E8:
    ctx->pc = 0x8011B1E8u;
    // 8011B1E8: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_8011B1EC:
    ctx->pc = 0x8011B1ECu;
    // 8011B1EC: bl      0x8000A084
    {
            ctx->lr = 0x8011B1F0u;
            ctx->pc = 0x8000A084u;
            return;
    }

label_8011B1F0:
    ctx->pc = 0x8011B1F0u;
    ctx->downcount -= 1;
    // 8011B1F0: bl      0x8000A0E4
    {
            ctx->lr = 0x8011B1F4u;
            ctx->pc = 0x8000A0E4u;
            return;
    }

label_8011B1F4:
    ctx->pc = 0x8011B1F4u;
    ctx->downcount -= 2;
    // 8011B1F4: cmplwi  r3, 0x0000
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

label_8011B1F8:
    ctx->pc = 0x8011B1F8u;
    // 8011B1F8: bc    4, 2, 0x8011B800
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011B800;
        }
    }

label_8011B1FC:
    ctx->pc = 0x8011B1FCu;
    ctx->downcount -= 1;
    // 8011B1FC: bl      0x80008FF4
    {
            ctx->lr = 0x8011B200u;
            ctx->pc = 0x80008FF4u;
            return;
    }

label_8011B200:
    ctx->pc = 0x8011B200u;
    ctx->downcount -= 3;
    // 8011B200: li      r0, 10
    ctx->gpr[0] = (u32)(s32)(10);

label_8011B204:
    ctx->pc = 0x8011B204u;
    // 8011B204: stb     r0, -1948(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(-1948);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8011B208:
    ctx->pc = 0x8011B208u;
    // 8011B208: b       0x8011B800
    {
            goto label_8011B800;
    }

label_8011B20C:
    ctx->pc = 0x8011B20Cu;
    ctx->downcount -= 3;
    // 8011B20C: lwz     r3, -22036(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22036);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011B210:
    ctx->pc = 0x8011B210u;
    // 8011B210: cmpwi   r3, 0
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

label_8011B214:
    ctx->pc = 0x8011B214u;
    // 8011B214: bc    12, 2, 0x8011B73C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011B73C;
        }
    }

label_8011B218:
    ctx->pc = 0x8011B218u;
    ctx->downcount -= 2;
    // 8011B218: cmpwi   r3, 1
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

label_8011B21C:
    ctx->pc = 0x8011B21Cu;
    // 8011B21C: bc    4, 2, 0x8011B22C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011B22C;
        }
    }

label_8011B220:
    ctx->pc = 0x8011B220u;
    ctx->downcount -= 3;
    // 8011B220: lwz     r0, -22028(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22028);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011B224:
    ctx->pc = 0x8011B224u;
    // 8011B224: cmpwi   r0, 0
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

label_8011B228:
    ctx->pc = 0x8011B228u;
    // 8011B228: bc    12, 2, 0x8011B24C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011B24C;
        }
    }

label_8011B22C:
    ctx->pc = 0x8011B22Cu;
    ctx->downcount -= 2;
    // 8011B22C: cmpwi   r3, 2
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

label_8011B230:
    ctx->pc = 0x8011B230u;
    // 8011B230: bc    4, 2, 0x8011B240
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011B240;
        }
    }

label_8011B234:
    ctx->pc = 0x8011B234u;
    ctx->downcount -= 3;
    // 8011B234: lwz     r0, -22028(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22028);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011B238:
    ctx->pc = 0x8011B238u;
    // 8011B238: cmpwi   r0, 1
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

label_8011B23C:
    ctx->pc = 0x8011B23Cu;
    // 8011B23C: bc    12, 2, 0x8011B24C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011B24C;
        }
    }

label_8011B240:
    ctx->pc = 0x8011B240u;
    ctx->downcount -= 3;
    // 8011B240: lwz     r0, -22028(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22028);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011B244:
    ctx->pc = 0x8011B244u;
    // 8011B244: cmpwi   r0, 2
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

label_8011B248:
    ctx->pc = 0x8011B248u;
    // 8011B248: bc    4, 2, 0x8011B714
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011B714;
        }
    }

label_8011B24C:
    ctx->pc = 0x8011B24Cu;
    ctx->downcount -= 1;
    // 8011B24C: bl      0x8013277C
    {
            ctx->lr = 0x8011B250u;
            ctx->pc = 0x8013277Cu;
            return;
    }

label_8011B250:
    ctx->pc = 0x8011B250u;
    ctx->downcount -= 2;
    // 8011B250: or   r29, r3, r3
    {
        ctx->gpr[29] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011B254:
    ctx->pc = 0x8011B254u;
    // 8011B254: bl      0x80132DF4
    {
            ctx->lr = 0x8011B258u;
            ctx->pc = 0x80132DF4u;
            return;
    }

label_8011B258:
    ctx->pc = 0x8011B258u;
    ctx->downcount -= 3;
    // 8011B258: cmpwi   r29, -3
    {
        s32 val_a = (s32)(ctx->gpr[29]);
        s32 val_b = (s32)(-3);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011B25C:
    ctx->pc = 0x8011B25Cu;
    // 8011B25C: or   r31, r3, r3
    {
        ctx->gpr[31] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011B260:
    ctx->pc = 0x8011B260u;
    // 8011B260: bc    4, 2, 0x8011B2E0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011B2E0;
        }
    }

label_8011B264:
    ctx->pc = 0x8011B264u;
    ctx->downcount -= 2;
    // 8011B264: li      r3, 802
    ctx->gpr[3] = (u32)(s32)(802);

label_8011B268:
    ctx->pc = 0x8011B268u;
    // 8011B268: bl      0x8000B124
    {
            ctx->lr = 0x8011B26Cu;
            ctx->pc = 0x8000B124u;
            return;
    }

label_8011B26C:
    ctx->pc = 0x8011B26Cu;
    ctx->downcount -= 3;
    // 8011B26C: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011B270:
    ctx->pc = 0x8011B270u;
    // 8011B270: addi    r3, r1, 44
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(44);

label_8011B274:
    ctx->pc = 0x8011B274u;
    // 8011B274: bl      0x80168A04
    {
            ctx->lr = 0x8011B278u;
            ctx->pc = 0x80168A04u;
            return;
    }

label_8011B278:
    ctx->pc = 0x8011B278u;
    ctx->downcount -= 5;
    // 8011B278: lis     r3, -32735
    ctx->gpr[3] = ((u32)(s32)(-32735) << 16);

label_8011B27C:
    ctx->pc = 0x8011B27Cu;
    // 8011B27C: rlwinm r0, r31, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[31], 2u) & 0xFFFFFFFCu;
    }

label_8011B280:
    ctx->pc = 0x8011B280u;
    // 8011B280: addi    r3, r3, 21312
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(21312);

label_8011B284:
    ctx->pc = 0x8011B284u;
    // 8011B284: lwzx    r3, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011B288:
    ctx->pc = 0x8011B288u;
    // 8011B288: bl      0x8000B124
    {
            ctx->lr = 0x8011B28Cu;
            ctx->pc = 0x8000B124u;
            return;
    }

label_8011B28C:
    ctx->pc = 0x8011B28Cu;
    ctx->downcount -= 3;
    // 8011B28C: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011B290:
    ctx->pc = 0x8011B290u;
    // 8011B290: addi    r3, r1, 44
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(44);

label_8011B294:
    ctx->pc = 0x8011B294u;
    // 8011B294: bl      0x80168994
    {
            ctx->lr = 0x8011B298u;
            ctx->pc = 0x80168994u;
            return;
    }

label_8011B298:
    ctx->pc = 0x8011B298u;
    ctx->downcount -= 2;
    // 8011B298: li      r3, 803
    ctx->gpr[3] = (u32)(s32)(803);

label_8011B29C:
    ctx->pc = 0x8011B29Cu;
    // 8011B29C: bl      0x8000B124
    {
            ctx->lr = 0x8011B2A0u;
            ctx->pc = 0x8000B124u;
            return;
    }

label_8011B2A0:
    ctx->pc = 0x8011B2A0u;
    ctx->downcount -= 3;
    // 8011B2A0: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011B2A4:
    ctx->pc = 0x8011B2A4u;
    // 8011B2A4: addi    r3, r1, 44
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(44);

label_8011B2A8:
    ctx->pc = 0x8011B2A8u;
    // 8011B2A8: bl      0x80168994
    {
            ctx->lr = 0x8011B2ACu;
            ctx->pc = 0x80168994u;
            return;
    }

label_8011B2AC:
    ctx->pc = 0x8011B2ACu;
    ctx->downcount -= 9;
    // 8011B2AC: addi    r3, r1, 44
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(44);

label_8011B2B0:
    ctx->pc = 0x8011B2B0u;
    // 8011B2B0: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_8011B2B4:
    ctx->pc = 0x8011B2B4u;
    // 8011B2B4: li      r5, 190
    ctx->gpr[5] = (u32)(s32)(190);

label_8011B2B8:
    ctx->pc = 0x8011B2B8u;
    // 8011B2B8: li      r6, 190
    ctx->gpr[6] = (u32)(s32)(190);

label_8011B2BC:
    ctx->pc = 0x8011B2BCu;
    // 8011B2BC: li      r7, 190
    ctx->gpr[7] = (u32)(s32)(190);

label_8011B2C0:
    ctx->pc = 0x8011B2C0u;
    // 8011B2C0: li      r8, 255
    ctx->gpr[8] = (u32)(s32)(255);

label_8011B2C4:
    ctx->pc = 0x8011B2C4u;
    // 8011B2C4: li      r9, 3
    ctx->gpr[9] = (u32)(s32)(3);

label_8011B2C8:
    ctx->pc = 0x8011B2C8u;
    // 8011B2C8: li      r10, 1
    ctx->gpr[10] = (u32)(s32)(1);

label_8011B2CC:
    ctx->pc = 0x8011B2CCu;
    // 8011B2CC: bl      0x80009028
    {
            ctx->lr = 0x8011B2D0u;
            ctx->pc = 0x80009028u;
            return;
    }

label_8011B2D0:
    ctx->pc = 0x8011B2D0u;
    ctx->downcount -= 4;
    // 8011B2D0: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_8011B2D4:
    ctx->pc = 0x8011B2D4u;
    // 8011B2D4: stw     r0, -22028(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22028);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011B2D8:
    ctx->pc = 0x8011B2D8u;
    // 8011B2D8: stw     r0, -22032(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22032);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011B2DC:
    ctx->pc = 0x8011B2DCu;
    // 8011B2DC: b       0x8011B800
    {
            goto label_8011B800;
    }

label_8011B2E0:
    ctx->pc = 0x8011B2E0u;
    ctx->downcount -= 2;
    // 8011B2E0: cmpwi   r29, -4
    {
        s32 val_a = (s32)(ctx->gpr[29]);
        s32 val_b = (s32)(-4);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011B2E4:
    ctx->pc = 0x8011B2E4u;
    // 8011B2E4: bc    4, 2, 0x8011B364
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011B364;
        }
    }

label_8011B2E8:
    ctx->pc = 0x8011B2E8u;
    ctx->downcount -= 2;
    // 8011B2E8: li      r3, 804
    ctx->gpr[3] = (u32)(s32)(804);

label_8011B2EC:
    ctx->pc = 0x8011B2ECu;
    // 8011B2EC: bl      0x8000B124
    {
            ctx->lr = 0x8011B2F0u;
            ctx->pc = 0x8000B124u;
            return;
    }

label_8011B2F0:
    ctx->pc = 0x8011B2F0u;
    ctx->downcount -= 3;
    // 8011B2F0: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011B2F4:
    ctx->pc = 0x8011B2F4u;
    // 8011B2F4: addi    r3, r1, 44
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(44);

label_8011B2F8:
    ctx->pc = 0x8011B2F8u;
    // 8011B2F8: bl      0x80168A04
    {
            ctx->lr = 0x8011B2FCu;
            ctx->pc = 0x80168A04u;
            return;
    }

label_8011B2FC:
    ctx->pc = 0x8011B2FCu;
    ctx->downcount -= 5;
    // 8011B2FC: lis     r3, -32735
    ctx->gpr[3] = ((u32)(s32)(-32735) << 16);

label_8011B300:
    ctx->pc = 0x8011B300u;
    // 8011B300: rlwinm r0, r31, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[31], 2u) & 0xFFFFFFFCu;
    }

label_8011B304:
    ctx->pc = 0x8011B304u;
    // 8011B304: addi    r3, r3, 21312
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(21312);

label_8011B308:
    ctx->pc = 0x8011B308u;
    // 8011B308: lwzx    r3, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011B30C:
    ctx->pc = 0x8011B30Cu;
    // 8011B30C: bl      0x8000B124
    {
            ctx->lr = 0x8011B310u;
            ctx->pc = 0x8000B124u;
            return;
    }

label_8011B310:
    ctx->pc = 0x8011B310u;
    ctx->downcount -= 3;
    // 8011B310: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011B314:
    ctx->pc = 0x8011B314u;
    // 8011B314: addi    r3, r1, 44
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(44);

label_8011B318:
    ctx->pc = 0x8011B318u;
    // 8011B318: bl      0x80168994
    {
            ctx->lr = 0x8011B31Cu;
            ctx->pc = 0x80168994u;
            return;
    }

label_8011B31C:
    ctx->pc = 0x8011B31Cu;
    ctx->downcount -= 2;
    // 8011B31C: li      r3, 805
    ctx->gpr[3] = (u32)(s32)(805);

label_8011B320:
    ctx->pc = 0x8011B320u;
    // 8011B320: bl      0x8000B124
    {
            ctx->lr = 0x8011B324u;
            ctx->pc = 0x8000B124u;
            return;
    }

label_8011B324:
    ctx->pc = 0x8011B324u;
    ctx->downcount -= 3;
    // 8011B324: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011B328:
    ctx->pc = 0x8011B328u;
    // 8011B328: addi    r3, r1, 44
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(44);

label_8011B32C:
    ctx->pc = 0x8011B32Cu;
    // 8011B32C: bl      0x80168994
    {
            ctx->lr = 0x8011B330u;
            ctx->pc = 0x80168994u;
            return;
    }

label_8011B330:
    ctx->pc = 0x8011B330u;
    ctx->downcount -= 9;
    // 8011B330: addi    r3, r1, 44
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(44);

label_8011B334:
    ctx->pc = 0x8011B334u;
    // 8011B334: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_8011B338:
    ctx->pc = 0x8011B338u;
    // 8011B338: li      r5, 190
    ctx->gpr[5] = (u32)(s32)(190);

label_8011B33C:
    ctx->pc = 0x8011B33Cu;
    // 8011B33C: li      r6, 190
    ctx->gpr[6] = (u32)(s32)(190);

label_8011B340:
    ctx->pc = 0x8011B340u;
    // 8011B340: li      r7, 190
    ctx->gpr[7] = (u32)(s32)(190);

label_8011B344:
    ctx->pc = 0x8011B344u;
    // 8011B344: li      r8, 255
    ctx->gpr[8] = (u32)(s32)(255);

label_8011B348:
    ctx->pc = 0x8011B348u;
    // 8011B348: li      r9, 3
    ctx->gpr[9] = (u32)(s32)(3);

label_8011B34C:
    ctx->pc = 0x8011B34Cu;
    // 8011B34C: li      r10, 1
    ctx->gpr[10] = (u32)(s32)(1);

label_8011B350:
    ctx->pc = 0x8011B350u;
    // 8011B350: bl      0x80009028
    {
            ctx->lr = 0x8011B354u;
            ctx->pc = 0x80009028u;
            return;
    }

label_8011B354:
    ctx->pc = 0x8011B354u;
    ctx->downcount -= 4;
    // 8011B354: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_8011B358:
    ctx->pc = 0x8011B358u;
    // 8011B358: stw     r0, -22028(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22028);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011B35C:
    ctx->pc = 0x8011B35Cu;
    // 8011B35C: stw     r0, -22032(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22032);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011B360:
    ctx->pc = 0x8011B360u;
    // 8011B360: b       0x8011B800
    {
            goto label_8011B800;
    }

label_8011B364:
    ctx->pc = 0x8011B364u;
    ctx->downcount -= 2;
    // 8011B364: cmpwi   r29, -2
    {
        s32 val_a = (s32)(ctx->gpr[29]);
        s32 val_b = (s32)(-2);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011B368:
    ctx->pc = 0x8011B368u;
    // 8011B368: bc    4, 2, 0x8011B3E8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011B3E8;
        }
    }

label_8011B36C:
    ctx->pc = 0x8011B36Cu;
    ctx->downcount -= 2;
    // 8011B36C: li      r3, 806
    ctx->gpr[3] = (u32)(s32)(806);

label_8011B370:
    ctx->pc = 0x8011B370u;
    // 8011B370: bl      0x8000B124
    {
            ctx->lr = 0x8011B374u;
            ctx->pc = 0x8000B124u;
            return;
    }

label_8011B374:
    ctx->pc = 0x8011B374u;
    ctx->downcount -= 3;
    // 8011B374: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011B378:
    ctx->pc = 0x8011B378u;
    // 8011B378: addi    r3, r1, 44
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(44);

label_8011B37C:
    ctx->pc = 0x8011B37Cu;
    // 8011B37C: bl      0x80168A04
    {
            ctx->lr = 0x8011B380u;
            ctx->pc = 0x80168A04u;
            return;
    }

label_8011B380:
    ctx->pc = 0x8011B380u;
    ctx->downcount -= 5;
    // 8011B380: lis     r3, -32735
    ctx->gpr[3] = ((u32)(s32)(-32735) << 16);

label_8011B384:
    ctx->pc = 0x8011B384u;
    // 8011B384: rlwinm r0, r31, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[31], 2u) & 0xFFFFFFFCu;
    }

label_8011B388:
    ctx->pc = 0x8011B388u;
    // 8011B388: addi    r3, r3, 21312
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(21312);

label_8011B38C:
    ctx->pc = 0x8011B38Cu;
    // 8011B38C: lwzx    r3, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011B390:
    ctx->pc = 0x8011B390u;
    // 8011B390: bl      0x8000B124
    {
            ctx->lr = 0x8011B394u;
            ctx->pc = 0x8000B124u;
            return;
    }

label_8011B394:
    ctx->pc = 0x8011B394u;
    ctx->downcount -= 3;
    // 8011B394: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011B398:
    ctx->pc = 0x8011B398u;
    // 8011B398: addi    r3, r1, 44
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(44);

label_8011B39C:
    ctx->pc = 0x8011B39Cu;
    // 8011B39C: bl      0x80168994
    {
            ctx->lr = 0x8011B3A0u;
            ctx->pc = 0x80168994u;
            return;
    }

label_8011B3A0:
    ctx->pc = 0x8011B3A0u;
    ctx->downcount -= 2;
    // 8011B3A0: li      r3, 807
    ctx->gpr[3] = (u32)(s32)(807);

label_8011B3A4:
    ctx->pc = 0x8011B3A4u;
    // 8011B3A4: bl      0x8000B124
    {
            ctx->lr = 0x8011B3A8u;
            ctx->pc = 0x8000B124u;
            return;
    }

label_8011B3A8:
    ctx->pc = 0x8011B3A8u;
    ctx->downcount -= 3;
    // 8011B3A8: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011B3AC:
    ctx->pc = 0x8011B3ACu;
    // 8011B3AC: addi    r3, r1, 44
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(44);

label_8011B3B0:
    ctx->pc = 0x8011B3B0u;
    // 8011B3B0: bl      0x80168994
    {
            ctx->lr = 0x8011B3B4u;
            ctx->pc = 0x80168994u;
            return;
    }

label_8011B3B4:
    ctx->pc = 0x8011B3B4u;
    ctx->downcount -= 9;
    // 8011B3B4: addi    r3, r1, 44
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(44);

label_8011B3B8:
    ctx->pc = 0x8011B3B8u;
    // 8011B3B8: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_8011B3BC:
    ctx->pc = 0x8011B3BCu;
    // 8011B3BC: li      r5, 190
    ctx->gpr[5] = (u32)(s32)(190);

label_8011B3C0:
    ctx->pc = 0x8011B3C0u;
    // 8011B3C0: li      r6, 190
    ctx->gpr[6] = (u32)(s32)(190);

label_8011B3C4:
    ctx->pc = 0x8011B3C4u;
    // 8011B3C4: li      r7, 190
    ctx->gpr[7] = (u32)(s32)(190);

label_8011B3C8:
    ctx->pc = 0x8011B3C8u;
    // 8011B3C8: li      r8, 255
    ctx->gpr[8] = (u32)(s32)(255);

label_8011B3CC:
    ctx->pc = 0x8011B3CCu;
    // 8011B3CC: li      r9, 3
    ctx->gpr[9] = (u32)(s32)(3);

label_8011B3D0:
    ctx->pc = 0x8011B3D0u;
    // 8011B3D0: li      r10, 1
    ctx->gpr[10] = (u32)(s32)(1);

label_8011B3D4:
    ctx->pc = 0x8011B3D4u;
    // 8011B3D4: bl      0x80009028
    {
            ctx->lr = 0x8011B3D8u;
            ctx->pc = 0x80009028u;
            return;
    }

label_8011B3D8:
    ctx->pc = 0x8011B3D8u;
    ctx->downcount -= 4;
    // 8011B3D8: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_8011B3DC:
    ctx->pc = 0x8011B3DCu;
    // 8011B3DC: stw     r0, -22028(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22028);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011B3E0:
    ctx->pc = 0x8011B3E0u;
    // 8011B3E0: stw     r0, -22032(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22032);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011B3E4:
    ctx->pc = 0x8011B3E4u;
    // 8011B3E4: b       0x8011B800
    {
            goto label_8011B800;
    }

label_8011B3E8:
    ctx->pc = 0x8011B3E8u;
    ctx->downcount -= 2;
    // 8011B3E8: cmpwi   r29, -128
    {
        s32 val_a = (s32)(ctx->gpr[29]);
        s32 val_b = (s32)(-128);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011B3EC:
    ctx->pc = 0x8011B3ECu;
    // 8011B3EC: bc    4, 2, 0x8011B46C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011B46C;
        }
    }

label_8011B3F0:
    ctx->pc = 0x8011B3F0u;
    ctx->downcount -= 2;
    // 8011B3F0: li      r3, 810
    ctx->gpr[3] = (u32)(s32)(810);

label_8011B3F4:
    ctx->pc = 0x8011B3F4u;
    // 8011B3F4: bl      0x8000B124
    {
            ctx->lr = 0x8011B3F8u;
            ctx->pc = 0x8000B124u;
            return;
    }

label_8011B3F8:
    ctx->pc = 0x8011B3F8u;
    ctx->downcount -= 3;
    // 8011B3F8: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011B3FC:
    ctx->pc = 0x8011B3FCu;
    // 8011B3FC: addi    r3, r1, 44
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(44);

label_8011B400:
    ctx->pc = 0x8011B400u;
    // 8011B400: bl      0x80168A04
    {
            ctx->lr = 0x8011B404u;
            ctx->pc = 0x80168A04u;
            return;
    }

label_8011B404:
    ctx->pc = 0x8011B404u;
    ctx->downcount -= 5;
    // 8011B404: lis     r3, -32735
    ctx->gpr[3] = ((u32)(s32)(-32735) << 16);

label_8011B408:
    ctx->pc = 0x8011B408u;
    // 8011B408: rlwinm r0, r31, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[31], 2u) & 0xFFFFFFFCu;
    }

label_8011B40C:
    ctx->pc = 0x8011B40Cu;
    // 8011B40C: addi    r3, r3, 21312
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(21312);

label_8011B410:
    ctx->pc = 0x8011B410u;
    // 8011B410: lwzx    r3, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011B414:
    ctx->pc = 0x8011B414u;
    // 8011B414: bl      0x8000B124
    {
            ctx->lr = 0x8011B418u;
            ctx->pc = 0x8000B124u;
            return;
    }

label_8011B418:
    ctx->pc = 0x8011B418u;
    ctx->downcount -= 3;
    // 8011B418: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011B41C:
    ctx->pc = 0x8011B41Cu;
    // 8011B41C: addi    r3, r1, 44
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(44);

label_8011B420:
    ctx->pc = 0x8011B420u;
    // 8011B420: bl      0x80168994
    {
            ctx->lr = 0x8011B424u;
            ctx->pc = 0x80168994u;
            return;
    }

label_8011B424:
    ctx->pc = 0x8011B424u;
    ctx->downcount -= 2;
    // 8011B424: li      r3, 811
    ctx->gpr[3] = (u32)(s32)(811);

label_8011B428:
    ctx->pc = 0x8011B428u;
    // 8011B428: bl      0x8000B124
    {
            ctx->lr = 0x8011B42Cu;
            ctx->pc = 0x8000B124u;
            return;
    }

label_8011B42C:
    ctx->pc = 0x8011B42Cu;
    ctx->downcount -= 3;
    // 8011B42C: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011B430:
    ctx->pc = 0x8011B430u;
    // 8011B430: addi    r3, r1, 44
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(44);

label_8011B434:
    ctx->pc = 0x8011B434u;
    // 8011B434: bl      0x80168994
    {
            ctx->lr = 0x8011B438u;
            ctx->pc = 0x80168994u;
            return;
    }

label_8011B438:
    ctx->pc = 0x8011B438u;
    ctx->downcount -= 9;
    // 8011B438: addi    r3, r1, 44
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(44);

label_8011B43C:
    ctx->pc = 0x8011B43Cu;
    // 8011B43C: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_8011B440:
    ctx->pc = 0x8011B440u;
    // 8011B440: li      r5, 190
    ctx->gpr[5] = (u32)(s32)(190);

label_8011B444:
    ctx->pc = 0x8011B444u;
    // 8011B444: li      r6, 190
    ctx->gpr[6] = (u32)(s32)(190);

label_8011B448:
    ctx->pc = 0x8011B448u;
    // 8011B448: li      r7, 190
    ctx->gpr[7] = (u32)(s32)(190);

label_8011B44C:
    ctx->pc = 0x8011B44Cu;
    // 8011B44C: li      r8, 255
    ctx->gpr[8] = (u32)(s32)(255);

label_8011B450:
    ctx->pc = 0x8011B450u;
    // 8011B450: li      r9, 3
    ctx->gpr[9] = (u32)(s32)(3);

label_8011B454:
    ctx->pc = 0x8011B454u;
    // 8011B454: li      r10, 1
    ctx->gpr[10] = (u32)(s32)(1);

label_8011B458:
    ctx->pc = 0x8011B458u;
    // 8011B458: bl      0x80009028
    {
            ctx->lr = 0x8011B45Cu;
            ctx->pc = 0x80009028u;
            return;
    }

label_8011B45C:
    ctx->pc = 0x8011B45Cu;
    ctx->downcount -= 4;
    // 8011B45C: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_8011B460:
    ctx->pc = 0x8011B460u;
    // 8011B460: stw     r0, -22028(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22028);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011B464:
    ctx->pc = 0x8011B464u;
    // 8011B464: stw     r0, -22032(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22032);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011B468:
    ctx->pc = 0x8011B468u;
    // 8011B468: b       0x8011B800
    {
            goto label_8011B800;
    }

label_8011B46C:
    ctx->pc = 0x8011B46Cu;
    ctx->downcount -= 2;
    // 8011B46C: cmpwi   r29, -13
    {
        s32 val_a = (s32)(ctx->gpr[29]);
        s32 val_b = (s32)(-13);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011B470:
    ctx->pc = 0x8011B470u;
    // 8011B470: bc    4, 2, 0x8011B4F0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011B4F0;
        }
    }

label_8011B474:
    ctx->pc = 0x8011B474u;
    ctx->downcount -= 2;
    // 8011B474: li      r3, 812
    ctx->gpr[3] = (u32)(s32)(812);

label_8011B478:
    ctx->pc = 0x8011B478u;
    // 8011B478: bl      0x8000B124
    {
            ctx->lr = 0x8011B47Cu;
            ctx->pc = 0x8000B124u;
            return;
    }

label_8011B47C:
    ctx->pc = 0x8011B47Cu;
    ctx->downcount -= 3;
    // 8011B47C: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011B480:
    ctx->pc = 0x8011B480u;
    // 8011B480: addi    r3, r1, 44
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(44);

label_8011B484:
    ctx->pc = 0x8011B484u;
    // 8011B484: bl      0x80168A04
    {
            ctx->lr = 0x8011B488u;
            ctx->pc = 0x80168A04u;
            return;
    }

label_8011B488:
    ctx->pc = 0x8011B488u;
    ctx->downcount -= 5;
    // 8011B488: lis     r3, -32735
    ctx->gpr[3] = ((u32)(s32)(-32735) << 16);

label_8011B48C:
    ctx->pc = 0x8011B48Cu;
    // 8011B48C: rlwinm r0, r31, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[31], 2u) & 0xFFFFFFFCu;
    }

label_8011B490:
    ctx->pc = 0x8011B490u;
    // 8011B490: addi    r3, r3, 21312
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(21312);

label_8011B494:
    ctx->pc = 0x8011B494u;
    // 8011B494: lwzx    r3, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011B498:
    ctx->pc = 0x8011B498u;
    // 8011B498: bl      0x8000B124
    {
            ctx->lr = 0x8011B49Cu;
            ctx->pc = 0x8000B124u;
            return;
    }

label_8011B49C:
    ctx->pc = 0x8011B49Cu;
    ctx->downcount -= 3;
    // 8011B49C: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011B4A0:
    ctx->pc = 0x8011B4A0u;
    // 8011B4A0: addi    r3, r1, 44
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(44);

label_8011B4A4:
    ctx->pc = 0x8011B4A4u;
    // 8011B4A4: bl      0x80168994
    {
            ctx->lr = 0x8011B4A8u;
            ctx->pc = 0x80168994u;
            return;
    }

label_8011B4A8:
    ctx->pc = 0x8011B4A8u;
    ctx->downcount -= 2;
    // 8011B4A8: li      r3, 813
    ctx->gpr[3] = (u32)(s32)(813);

label_8011B4AC:
    ctx->pc = 0x8011B4ACu;
    // 8011B4AC: bl      0x8000B124
    {
            ctx->lr = 0x8011B4B0u;
            ctx->pc = 0x8000B124u;
            return;
    }

label_8011B4B0:
    ctx->pc = 0x8011B4B0u;
    ctx->downcount -= 3;
    // 8011B4B0: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011B4B4:
    ctx->pc = 0x8011B4B4u;
    // 8011B4B4: addi    r3, r1, 44
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(44);

label_8011B4B8:
    ctx->pc = 0x8011B4B8u;
    // 8011B4B8: bl      0x80168994
    {
            ctx->lr = 0x8011B4BCu;
            ctx->pc = 0x80168994u;
            return;
    }

label_8011B4BC:
    ctx->pc = 0x8011B4BCu;
    ctx->downcount -= 9;
    // 8011B4BC: addi    r3, r1, 44
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(44);

label_8011B4C0:
    ctx->pc = 0x8011B4C0u;
    // 8011B4C0: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_8011B4C4:
    ctx->pc = 0x8011B4C4u;
    // 8011B4C4: li      r5, 190
    ctx->gpr[5] = (u32)(s32)(190);

label_8011B4C8:
    ctx->pc = 0x8011B4C8u;
    // 8011B4C8: li      r6, 190
    ctx->gpr[6] = (u32)(s32)(190);

label_8011B4CC:
    ctx->pc = 0x8011B4CCu;
    // 8011B4CC: li      r7, 190
    ctx->gpr[7] = (u32)(s32)(190);

label_8011B4D0:
    ctx->pc = 0x8011B4D0u;
    // 8011B4D0: li      r8, 255
    ctx->gpr[8] = (u32)(s32)(255);

label_8011B4D4:
    ctx->pc = 0x8011B4D4u;
    // 8011B4D4: li      r9, 3
    ctx->gpr[9] = (u32)(s32)(3);

label_8011B4D8:
    ctx->pc = 0x8011B4D8u;
    // 8011B4D8: li      r10, 1
    ctx->gpr[10] = (u32)(s32)(1);

label_8011B4DC:
    ctx->pc = 0x8011B4DCu;
    // 8011B4DC: bl      0x80009028
    {
            ctx->lr = 0x8011B4E0u;
            ctx->pc = 0x80009028u;
            return;
    }

label_8011B4E0:
    ctx->pc = 0x8011B4E0u;
    ctx->downcount -= 4;
    // 8011B4E0: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_8011B4E4:
    ctx->pc = 0x8011B4E4u;
    // 8011B4E4: stw     r0, -22028(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22028);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011B4E8:
    ctx->pc = 0x8011B4E8u;
    // 8011B4E8: stw     r0, -22032(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22032);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011B4EC:
    ctx->pc = 0x8011B4ECu;
    // 8011B4EC: b       0x8011B800
    {
            goto label_8011B800;
    }

label_8011B4F0:
    ctx->pc = 0x8011B4F0u;
    ctx->downcount -= 2;
    // 8011B4F0: cmpwi   r29, -6
    {
        s32 val_a = (s32)(ctx->gpr[29]);
        s32 val_b = (s32)(-6);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011B4F4:
    ctx->pc = 0x8011B4F4u;
    // 8011B4F4: bc    4, 2, 0x8011B574
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011B574;
        }
    }

label_8011B4F8:
    ctx->pc = 0x8011B4F8u;
    ctx->downcount -= 2;
    // 8011B4F8: li      r3, 808
    ctx->gpr[3] = (u32)(s32)(808);

label_8011B4FC:
    ctx->pc = 0x8011B4FCu;
    // 8011B4FC: bl      0x8000B124
    {
            ctx->lr = 0x8011B500u;
            ctx->pc = 0x8000B124u;
            return;
    }

label_8011B500:
    ctx->pc = 0x8011B500u;
    ctx->downcount -= 3;
    // 8011B500: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011B504:
    ctx->pc = 0x8011B504u;
    // 8011B504: addi    r3, r1, 44
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(44);

label_8011B508:
    ctx->pc = 0x8011B508u;
    // 8011B508: bl      0x80168A04
    {
            ctx->lr = 0x8011B50Cu;
            ctx->pc = 0x80168A04u;
            return;
    }

label_8011B50C:
    ctx->pc = 0x8011B50Cu;
    ctx->downcount -= 5;
    // 8011B50C: lis     r3, -32735
    ctx->gpr[3] = ((u32)(s32)(-32735) << 16);

label_8011B510:
    ctx->pc = 0x8011B510u;
    // 8011B510: rlwinm r0, r31, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[31], 2u) & 0xFFFFFFFCu;
    }

label_8011B514:
    ctx->pc = 0x8011B514u;
    // 8011B514: addi    r3, r3, 21312
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(21312);

label_8011B518:
    ctx->pc = 0x8011B518u;
    // 8011B518: lwzx    r3, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011B51C:
    ctx->pc = 0x8011B51Cu;
    // 8011B51C: bl      0x8000B124
    {
            ctx->lr = 0x8011B520u;
            ctx->pc = 0x8000B124u;
            return;
    }

label_8011B520:
    ctx->pc = 0x8011B520u;
    ctx->downcount -= 3;
    // 8011B520: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011B524:
    ctx->pc = 0x8011B524u;
    // 8011B524: addi    r3, r1, 44
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(44);

label_8011B528:
    ctx->pc = 0x8011B528u;
    // 8011B528: bl      0x80168994
    {
            ctx->lr = 0x8011B52Cu;
            ctx->pc = 0x80168994u;
            return;
    }

label_8011B52C:
    ctx->pc = 0x8011B52Cu;
    ctx->downcount -= 2;
    // 8011B52C: li      r3, 809
    ctx->gpr[3] = (u32)(s32)(809);

label_8011B530:
    ctx->pc = 0x8011B530u;
    // 8011B530: bl      0x8000B124
    {
            ctx->lr = 0x8011B534u;
            ctx->pc = 0x8000B124u;
            return;
    }

label_8011B534:
    ctx->pc = 0x8011B534u;
    ctx->downcount -= 3;
    // 8011B534: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011B538:
    ctx->pc = 0x8011B538u;
    // 8011B538: addi    r3, r1, 44
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(44);

label_8011B53C:
    ctx->pc = 0x8011B53Cu;
    // 8011B53C: bl      0x80168994
    {
            ctx->lr = 0x8011B540u;
            ctx->pc = 0x80168994u;
            return;
    }

label_8011B540:
    ctx->pc = 0x8011B540u;
    ctx->downcount -= 9;
    // 8011B540: addi    r3, r1, 44
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(44);

label_8011B544:
    ctx->pc = 0x8011B544u;
    // 8011B544: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_8011B548:
    ctx->pc = 0x8011B548u;
    // 8011B548: li      r5, 190
    ctx->gpr[5] = (u32)(s32)(190);

label_8011B54C:
    ctx->pc = 0x8011B54Cu;
    // 8011B54C: li      r6, 190
    ctx->gpr[6] = (u32)(s32)(190);

label_8011B550:
    ctx->pc = 0x8011B550u;
    // 8011B550: li      r7, 190
    ctx->gpr[7] = (u32)(s32)(190);

label_8011B554:
    ctx->pc = 0x8011B554u;
    // 8011B554: li      r8, 255
    ctx->gpr[8] = (u32)(s32)(255);

label_8011B558:
    ctx->pc = 0x8011B558u;
    // 8011B558: li      r9, 3
    ctx->gpr[9] = (u32)(s32)(3);

label_8011B55C:
    ctx->pc = 0x8011B55Cu;
    // 8011B55C: li      r10, 1
    ctx->gpr[10] = (u32)(s32)(1);

label_8011B560:
    ctx->pc = 0x8011B560u;
    // 8011B560: bl      0x80009028
    {
            ctx->lr = 0x8011B564u;
            ctx->pc = 0x80009028u;
            return;
    }

label_8011B564:
    ctx->pc = 0x8011B564u;
    ctx->downcount -= 4;
    // 8011B564: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_8011B568:
    ctx->pc = 0x8011B568u;
    // 8011B568: stw     r0, -22028(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22028);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011B56C:
    ctx->pc = 0x8011B56Cu;
    // 8011B56C: stw     r0, -22032(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22032);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011B570:
    ctx->pc = 0x8011B570u;
    // 8011B570: b       0x8011B800
    {
            goto label_8011B800;
    }

label_8011B574:
    ctx->pc = 0x8011B574u;
    ctx->downcount -= 3;
    // 8011B574: lwz     r0, -22028(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22028);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011B578:
    ctx->pc = 0x8011B578u;
    // 8011B578: cmpwi   r0, 2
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

label_8011B57C:
    ctx->pc = 0x8011B57Cu;
    // 8011B57C: bc    4, 2, 0x8011B5FC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011B5FC;
        }
    }

label_8011B580:
    ctx->pc = 0x8011B580u;
    ctx->downcount -= 2;
    // 8011B580: li      r3, 810
    ctx->gpr[3] = (u32)(s32)(810);

label_8011B584:
    ctx->pc = 0x8011B584u;
    // 8011B584: bl      0x8000B124
    {
            ctx->lr = 0x8011B588u;
            ctx->pc = 0x8000B124u;
            return;
    }

label_8011B588:
    ctx->pc = 0x8011B588u;
    ctx->downcount -= 3;
    // 8011B588: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011B58C:
    ctx->pc = 0x8011B58Cu;
    // 8011B58C: addi    r3, r1, 44
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(44);

label_8011B590:
    ctx->pc = 0x8011B590u;
    // 8011B590: bl      0x80168A04
    {
            ctx->lr = 0x8011B594u;
            ctx->pc = 0x80168A04u;
            return;
    }

label_8011B594:
    ctx->pc = 0x8011B594u;
    ctx->downcount -= 5;
    // 8011B594: lis     r3, -32735
    ctx->gpr[3] = ((u32)(s32)(-32735) << 16);

label_8011B598:
    ctx->pc = 0x8011B598u;
    // 8011B598: rlwinm r0, r31, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[31], 2u) & 0xFFFFFFFCu;
    }

label_8011B59C:
    ctx->pc = 0x8011B59Cu;
    // 8011B59C: addi    r3, r3, 21312
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(21312);

label_8011B5A0:
    ctx->pc = 0x8011B5A0u;
    // 8011B5A0: lwzx    r3, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011B5A4:
    ctx->pc = 0x8011B5A4u;
    // 8011B5A4: bl      0x8000B124
    {
            ctx->lr = 0x8011B5A8u;
            ctx->pc = 0x8000B124u;
            return;
    }

label_8011B5A8:
    ctx->pc = 0x8011B5A8u;
    ctx->downcount -= 3;
    // 8011B5A8: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011B5AC:
    ctx->pc = 0x8011B5ACu;
    // 8011B5AC: addi    r3, r1, 44
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(44);

label_8011B5B0:
    ctx->pc = 0x8011B5B0u;
    // 8011B5B0: bl      0x80168994
    {
            ctx->lr = 0x8011B5B4u;
            ctx->pc = 0x80168994u;
            return;
    }

label_8011B5B4:
    ctx->pc = 0x8011B5B4u;
    ctx->downcount -= 2;
    // 8011B5B4: li      r3, 811
    ctx->gpr[3] = (u32)(s32)(811);

label_8011B5B8:
    ctx->pc = 0x8011B5B8u;
    // 8011B5B8: bl      0x8000B124
    {
            ctx->lr = 0x8011B5BCu;
            ctx->pc = 0x8000B124u;
            return;
    }

label_8011B5BC:
    ctx->pc = 0x8011B5BCu;
    ctx->downcount -= 3;
    // 8011B5BC: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011B5C0:
    ctx->pc = 0x8011B5C0u;
    // 8011B5C0: addi    r3, r1, 44
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(44);

label_8011B5C4:
    ctx->pc = 0x8011B5C4u;
    // 8011B5C4: bl      0x80168994
    {
            ctx->lr = 0x8011B5C8u;
            ctx->pc = 0x80168994u;
            return;
    }

label_8011B5C8:
    ctx->pc = 0x8011B5C8u;
    ctx->downcount -= 9;
    // 8011B5C8: addi    r3, r1, 44
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(44);

label_8011B5CC:
    ctx->pc = 0x8011B5CCu;
    // 8011B5CC: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_8011B5D0:
    ctx->pc = 0x8011B5D0u;
    // 8011B5D0: li      r5, 190
    ctx->gpr[5] = (u32)(s32)(190);

label_8011B5D4:
    ctx->pc = 0x8011B5D4u;
    // 8011B5D4: li      r6, 190
    ctx->gpr[6] = (u32)(s32)(190);

label_8011B5D8:
    ctx->pc = 0x8011B5D8u;
    // 8011B5D8: li      r7, 190
    ctx->gpr[7] = (u32)(s32)(190);

label_8011B5DC:
    ctx->pc = 0x8011B5DCu;
    // 8011B5DC: li      r8, 255
    ctx->gpr[8] = (u32)(s32)(255);

label_8011B5E0:
    ctx->pc = 0x8011B5E0u;
    // 8011B5E0: li      r9, 3
    ctx->gpr[9] = (u32)(s32)(3);

label_8011B5E4:
    ctx->pc = 0x8011B5E4u;
    // 8011B5E4: li      r10, 1
    ctx->gpr[10] = (u32)(s32)(1);

label_8011B5E8:
    ctx->pc = 0x8011B5E8u;
    // 8011B5E8: bl      0x80009028
    {
            ctx->lr = 0x8011B5ECu;
            ctx->pc = 0x80009028u;
            return;
    }

label_8011B5EC:
    ctx->pc = 0x8011B5ECu;
    ctx->downcount -= 4;
    // 8011B5EC: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_8011B5F0:
    ctx->pc = 0x8011B5F0u;
    // 8011B5F0: stw     r0, -22028(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22028);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011B5F4:
    ctx->pc = 0x8011B5F4u;
    // 8011B5F4: stw     r0, -22032(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22032);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011B5F8:
    ctx->pc = 0x8011B5F8u;
    // 8011B5F8: b       0x8011B800
    {
            goto label_8011B800;
    }

label_8011B5FC:
    ctx->pc = 0x8011B5FCu;
    ctx->downcount -= 2;
    // 8011B5FC: li      r3, 800
    ctx->gpr[3] = (u32)(s32)(800);

label_8011B600:
    ctx->pc = 0x8011B600u;
    // 8011B600: bl      0x8000B124
    {
            ctx->lr = 0x8011B604u;
            ctx->pc = 0x8000B124u;
            return;
    }

label_8011B604:
    ctx->pc = 0x8011B604u;
    ctx->downcount -= 3;
    // 8011B604: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011B608:
    ctx->pc = 0x8011B608u;
    // 8011B608: addi    r3, r1, 44
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(44);

label_8011B60C:
    ctx->pc = 0x8011B60Cu;
    // 8011B60C: bl      0x80168A04
    {
            ctx->lr = 0x8011B610u;
            ctx->pc = 0x80168A04u;
            return;
    }

label_8011B610:
    ctx->pc = 0x8011B610u;
    ctx->downcount -= 5;
    // 8011B610: lis     r3, -32735
    ctx->gpr[3] = ((u32)(s32)(-32735) << 16);

label_8011B614:
    ctx->pc = 0x8011B614u;
    // 8011B614: rlwinm r0, r31, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[31], 2u) & 0xFFFFFFFCu;
    }

label_8011B618:
    ctx->pc = 0x8011B618u;
    // 8011B618: addi    r3, r3, 21312
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(21312);

label_8011B61C:
    ctx->pc = 0x8011B61Cu;
    // 8011B61C: lwzx    r3, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011B620:
    ctx->pc = 0x8011B620u;
    // 8011B620: bl      0x8000B124
    {
            ctx->lr = 0x8011B624u;
            ctx->pc = 0x8000B124u;
            return;
    }

label_8011B624:
    ctx->pc = 0x8011B624u;
    ctx->downcount -= 3;
    // 8011B624: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011B628:
    ctx->pc = 0x8011B628u;
    // 8011B628: addi    r3, r1, 44
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(44);

label_8011B62C:
    ctx->pc = 0x8011B62Cu;
    // 8011B62C: bl      0x80168994
    {
            ctx->lr = 0x8011B630u;
            ctx->pc = 0x80168994u;
            return;
    }

label_8011B630:
    ctx->pc = 0x8011B630u;
    ctx->downcount -= 2;
    // 8011B630: li      r3, 801
    ctx->gpr[3] = (u32)(s32)(801);

label_8011B634:
    ctx->pc = 0x8011B634u;
    // 8011B634: bl      0x8000B124
    {
            ctx->lr = 0x8011B638u;
            ctx->pc = 0x8000B124u;
            return;
    }

label_8011B638:
    ctx->pc = 0x8011B638u;
    ctx->downcount -= 3;
    // 8011B638: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011B63C:
    ctx->pc = 0x8011B63Cu;
    // 8011B63C: addi    r3, r1, 44
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(44);

label_8011B640:
    ctx->pc = 0x8011B640u;
    // 8011B640: bl      0x80168994
    {
            ctx->lr = 0x8011B644u;
            ctx->pc = 0x80168994u;
            return;
    }

label_8011B644:
    ctx->pc = 0x8011B644u;
    ctx->downcount -= 1;
    // 8011B644: bl      0x80008BF8
    {
            ctx->lr = 0x8011B648u;
            ctx->pc = 0x80008BF8u;
            return;
    }

label_8011B648:
    ctx->pc = 0x8011B648u;
    ctx->downcount -= 2;
    // 8011B648: addi    r4, r1, 44
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(44);

label_8011B64C:
    ctx->pc = 0x8011B64Cu;
    // 8011B64C: bl      0x8016886C
    {
            ctx->lr = 0x8011B650u;
            ctx->pc = 0x8016886Cu;
            return;
    }

label_8011B650:
    ctx->pc = 0x8011B650u;
    ctx->downcount -= 2;
    // 8011B650: cmpwi   r3, 0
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

label_8011B654:
    ctx->pc = 0x8011B654u;
    // 8011B654: bc    12, 2, 0x8011B688
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011B688;
        }
    }

label_8011B658:
    ctx->pc = 0x8011B658u;
    ctx->downcount -= 9;
    // 8011B658: addi    r3, r1, 44
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(44);

label_8011B65C:
    ctx->pc = 0x8011B65Cu;
    // 8011B65C: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_8011B660:
    ctx->pc = 0x8011B660u;
    // 8011B660: li      r5, 190
    ctx->gpr[5] = (u32)(s32)(190);

label_8011B664:
    ctx->pc = 0x8011B664u;
    // 8011B664: li      r6, 190
    ctx->gpr[6] = (u32)(s32)(190);

label_8011B668:
    ctx->pc = 0x8011B668u;
    // 8011B668: li      r7, 190
    ctx->gpr[7] = (u32)(s32)(190);

label_8011B66C:
    ctx->pc = 0x8011B66Cu;
    // 8011B66C: li      r8, 255
    ctx->gpr[8] = (u32)(s32)(255);

label_8011B670:
    ctx->pc = 0x8011B670u;
    // 8011B670: li      r9, 2
    ctx->gpr[9] = (u32)(s32)(2);

label_8011B674:
    ctx->pc = 0x8011B674u;
    // 8011B674: li      r10, 1
    ctx->gpr[10] = (u32)(s32)(1);

label_8011B678:
    ctx->pc = 0x8011B678u;
    // 8011B678: bl      0x80009028
    {
            ctx->lr = 0x8011B67Cu;
            ctx->pc = 0x80009028u;
            return;
    }

label_8011B67C:
    ctx->pc = 0x8011B67Cu;
    ctx->downcount -= 3;
    // 8011B67C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8011B680:
    ctx->pc = 0x8011B680u;
    // 8011B680: stw     r0, -22028(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22028);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011B684:
    ctx->pc = 0x8011B684u;
    // 8011B684: b       0x8011B800
    {
            goto label_8011B800;
    }

label_8011B688:
    ctx->pc = 0x8011B688u;
    ctx->downcount -= 2;
    // 8011B688: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_8011B68C:
    ctx->pc = 0x8011B68Cu;
    // 8011B68C: bl      0x801317B8
    {
            ctx->lr = 0x8011B690u;
            ctx->pc = 0x801317B8u;
            return;
    }

label_8011B690:
    ctx->pc = 0x8011B690u;
    ctx->downcount -= 2;
    // 8011B690: cmplwi  r3, 0x0000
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

label_8011B694:
    ctx->pc = 0x8011B694u;
    // 8011B694: bc    4, 2, 0x8011B6B0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011B6B0;
        }
    }

label_8011B698:
    ctx->pc = 0x8011B698u;
    ctx->downcount -= 1;
    // 8011B698: bl      0x801313D4
    {
            ctx->lr = 0x8011B69Cu;
            ctx->pc = 0x801313D4u;
            return;
    }

label_8011B69C:
    ctx->pc = 0x8011B69Cu;
    ctx->downcount -= 2;
    // 8011B69C: cmplwi  r3, 0x0000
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

label_8011B6A0:
    ctx->pc = 0x8011B6A0u;
    // 8011B6A0: bc    4, 2, 0x8011B6B0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011B6B0;
        }
    }

label_8011B6A4:
    ctx->pc = 0x8011B6A4u;
    ctx->downcount -= 3;
    // 8011B6A4: li      r0, 2
    ctx->gpr[0] = (u32)(s32)(2);

label_8011B6A8:
    ctx->pc = 0x8011B6A8u;
    // 8011B6A8: stw     r0, -22028(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22028);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011B6AC:
    ctx->pc = 0x8011B6ACu;
    // 8011B6AC: b       0x8011B800
    {
            goto label_8011B800;
    }

label_8011B6B0:
    ctx->pc = 0x8011B6B0u;
    ctx->downcount -= 3;
    // 8011B6B0: lwz     r0, -22040(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22040);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011B6B4:
    ctx->pc = 0x8011B6B4u;
    // 8011B6B4: cmplwi  r0, 0x0000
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

label_8011B6B8:
    ctx->pc = 0x8011B6B8u;
    // 8011B6B8: bc    4, 2, 0x8011B6D8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011B6D8;
        }
    }

label_8011B6BC:
    ctx->pc = 0x8011B6BCu;
    ctx->downcount -= 1;
    // 8011B6BC: bl      0x800B34D0
    {
            ctx->lr = 0x8011B6C0u;
            ctx->pc = 0x800B34D0u;
            return;
    }

label_8011B6C0:
    ctx->pc = 0x8011B6C0u;
    ctx->downcount -= 4;
    // 8011B6C0: lfs     f1, -11512(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011B6C0u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11512);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8011B6C4:
    ctx->pc = 0x8011B6C4u;
    // 8011B6C4: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_8011B6C8:
    ctx->pc = 0x8011B6C8u;
    // 8011B6C8: fmr    f2, f1
    if (!ppc_fp_available_inline(ctx, 0x8011B6C8u)) return;
    ctx->fpr[2] = ctx->fpr[1];

label_8011B6CC:
    ctx->pc = 0x8011B6CCu;
    // 8011B6CC: bl      0x80033AFC
    {
            ctx->lr = 0x8011B6D0u;
            ctx->pc = 0x80033AFCu;
            return;
    }

label_8011B6D0:
    ctx->pc = 0x8011B6D0u;
    ctx->downcount -= 2;
    // 8011B6D0: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_8011B6D4:
    ctx->pc = 0x8011B6D4u;
    // 8011B6D4: stw     r0, -22040(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22040);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011B6D8:
    ctx->pc = 0x8011B6D8u;
    ctx->downcount -= 6;
    // 8011B6D8: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_8011B6DC:
    ctx->pc = 0x8011B6DCu;
    // 8011B6DC: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_8011B6E0:
    ctx->pc = 0x8011B6E0u;
    // 8011B6E0: addis   r3, r3, 1
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(1) << 16);

label_8011B6E4:
    ctx->pc = 0x8011B6E4u;
    // 8011B6E4: lbz     r3, -4020(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-4020);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_8011B6E8:
    ctx->pc = 0x8011B6E8u;
    // 8011B6E8: extsb r3, r3
    {
        ctx->gpr[3] = (u32)(s32)(s8)ctx->gpr[3];
    }

label_8011B6EC:
    ctx->pc = 0x8011B6ECu;
    // 8011B6EC: bl      0x800DBEF0
    {
            ctx->lr = 0x8011B6F0u;
            ctx->pc = 0x800DBEF0u;
            return;
    }

label_8011B6F0:
    ctx->pc = 0x8011B6F0u;
    ctx->downcount -= 2;
    // 8011B6F0: cmpwi   r3, 0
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

label_8011B6F4:
    ctx->pc = 0x8011B6F4u;
    // 8011B6F4: bc    12, 2, 0x8011B704
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011B704;
        }
    }

label_8011B6F8:
    ctx->pc = 0x8011B6F8u;
    ctx->downcount -= 3;
    // 8011B6F8: li      r0, 2
    ctx->gpr[0] = (u32)(s32)(2);

label_8011B6FC:
    ctx->pc = 0x8011B6FCu;
    // 8011B6FC: stw     r0, -22028(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22028);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011B700:
    ctx->pc = 0x8011B700u;
    // 8011B700: b       0x8011B800
    {
            goto label_8011B800;
    }

label_8011B704:
    ctx->pc = 0x8011B704u;
    ctx->downcount -= 4;
    // 8011B704: lbz     r3, -1948(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(-1948);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_8011B708:
    ctx->pc = 0x8011B708u;
    // 8011B708: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_8011B70C:
    ctx->pc = 0x8011B70Cu;
    // 8011B70C: stb     r0, -1948(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(-1948);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8011B710:
    ctx->pc = 0x8011B710u;
    // 8011B710: b       0x8011B800
    {
            goto label_8011B800;
    }

label_8011B714:
    ctx->pc = 0x8011B714u;
    ctx->downcount -= 3;
    // 8011B714: lwz     r0, -22032(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22032);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011B718:
    ctx->pc = 0x8011B718u;
    // 8011B718: cmpwi   r0, 0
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

label_8011B71C:
    ctx->pc = 0x8011B71Cu;
    // 8011B71C: bc    4, 2, 0x8011B72C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011B72C;
        }
    }

label_8011B720:
    ctx->pc = 0x8011B720u;
    ctx->downcount -= 3;
    // 8011B720: li      r0, 20
    ctx->gpr[0] = (u32)(s32)(20);

label_8011B724:
    ctx->pc = 0x8011B724u;
    // 8011B724: stb     r0, -1948(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(-1948);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8011B728:
    ctx->pc = 0x8011B728u;
    // 8011B728: b       0x8011B800
    {
            goto label_8011B800;
    }

label_8011B72C:
    ctx->pc = 0x8011B72Cu;
    ctx->downcount -= 4;
    // 8011B72C: lbz     r3, -1948(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(-1948);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_8011B730:
    ctx->pc = 0x8011B730u;
    // 8011B730: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_8011B734:
    ctx->pc = 0x8011B734u;
    // 8011B734: stb     r0, -1948(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(-1948);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8011B738:
    ctx->pc = 0x8011B738u;
    // 8011B738: b       0x8011B800
    {
            goto label_8011B800;
    }

label_8011B73C:
    ctx->pc = 0x8011B73Cu;
    ctx->downcount -= 3;
    // 8011B73C: lhz     r0, 29006(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(29006);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_8011B740:
    ctx->pc = 0x8011B740u;
    // 8011B740: rlwinm. r0, r0, 0, 17, 17
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00004000u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_8011B744:
    ctx->pc = 0x8011B744u;
    // 8011B744: bc    12, 2, 0x8011B800
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011B800;
        }
    }

label_8011B748:
    ctx->pc = 0x8011B748u;
    ctx->downcount -= 4;
    // 8011B748: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_8011B74C:
    ctx->pc = 0x8011B74Cu;
    // 8011B74C: li      r4, 9
    ctx->gpr[4] = (u32)(s32)(9);

label_8011B750:
    ctx->pc = 0x8011B750u;
    // 8011B750: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_8011B754:
    ctx->pc = 0x8011B754u;
    // 8011B754: bl      0x800E2B5C
    {
            ctx->lr = 0x8011B758u;
            ctx->pc = 0x800E2B5Cu;
            return;
    }

label_8011B758:
    ctx->pc = 0x8011B758u;
    ctx->downcount -= 3;
    // 8011B758: lwz     r0, -22040(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22040);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011B75C:
    ctx->pc = 0x8011B75Cu;
    // 8011B75C: cmplwi  r0, 0x0000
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

label_8011B760:
    ctx->pc = 0x8011B760u;
    // 8011B760: bc    4, 2, 0x8011B770
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011B770;
        }
    }

label_8011B764:
    ctx->pc = 0x8011B764u;
    ctx->downcount -= 3;
    // 8011B764: li      r0, 20
    ctx->gpr[0] = (u32)(s32)(20);

label_8011B768:
    ctx->pc = 0x8011B768u;
    // 8011B768: stb     r0, -1948(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(-1948);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8011B76C:
    ctx->pc = 0x8011B76Cu;
    // 8011B76C: b       0x8011B800
    {
            goto label_8011B800;
    }

label_8011B770:
    ctx->pc = 0x8011B770u;
    ctx->downcount -= 3;
    // 8011B770: li      r0, 11
    ctx->gpr[0] = (u32)(s32)(11);

label_8011B774:
    ctx->pc = 0x8011B774u;
    // 8011B774: stb     r0, -1948(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(-1948);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8011B778:
    ctx->pc = 0x8011B778u;
    // 8011B778: b       0x8011B800
    {
            goto label_8011B800;
    }

label_8011B77C:
    ctx->pc = 0x8011B77Cu;
    ctx->downcount -= 3;
    // 8011B77C: lbz     r0, -1792(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(-1792);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_8011B780:
    ctx->pc = 0x8011B780u;
    // 8011B780: extsb. r0, r0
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

label_8011B784:
    ctx->pc = 0x8011B784u;
    // 8011B784: bc    12, 2, 0x8011B794
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011B794;
        }
    }

label_8011B788:
    ctx->pc = 0x8011B788u;
    ctx->downcount -= 1;
    // 8011B788: bl      0x80074EA8
    {
            ctx->lr = 0x8011B78Cu;
            ctx->pc = 0x80074EA8u;
            return;
    }

label_8011B78C:
    ctx->pc = 0x8011B78Cu;
    ctx->downcount -= 2;
    // 8011B78C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8011B790:
    ctx->pc = 0x8011B790u;
    // 8011B790: stb     r0, -1792(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(-1792);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8011B794:
    ctx->pc = 0x8011B794u;
    ctx->downcount -= 1;
    // 8011B794: bl      0x800AF20C
    {
            ctx->lr = 0x8011B798u;
            ctx->pc = 0x800AF20Cu;
            return;
    }

label_8011B798:
    ctx->pc = 0x8011B798u;
    ctx->downcount -= 1;
    // 8011B798: bl      0x800EE658
    {
            ctx->lr = 0x8011B79Cu;
            ctx->pc = 0x800EE658u;
            return;
    }

label_8011B79C:
    ctx->pc = 0x8011B79Cu;
    ctx->downcount -= 2;
    // 8011B79C: cmpwi   r3, 150
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(150);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011B7A0:
    ctx->pc = 0x8011B7A0u;
    // 8011B7A0: bc    12, 2, 0x8011B7AC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011B7AC;
        }
    }

label_8011B7A4:
    ctx->pc = 0x8011B7A4u;
    ctx->downcount -= 1;
    // 8011B7A4: bl      0x8007A84C
    {
            ctx->lr = 0x8011B7A8u;
            ctx->pc = 0x8007A84Cu;
            return;
    }

label_8011B7A8:
    ctx->pc = 0x8011B7A8u;
    ctx->downcount -= 1;
    // 8011B7A8: b       0x8011B7B0
    {
            goto label_8011B7B0;
    }

label_8011B7AC:
    ctx->pc = 0x8011B7ACu;
    ctx->downcount -= 1;
    // 8011B7AC: bl      0x8007A8A0
    {
            ctx->lr = 0x8011B7B0u;
            ctx->pc = 0x8007A8A0u;
            return;
    }

label_8011B7B0:
    ctx->pc = 0x8011B7B0u;
    ctx->downcount -= 4;
    // 8011B7B0: lbz     r3, -1948(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(-1948);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_8011B7B4:
    ctx->pc = 0x8011B7B4u;
    // 8011B7B4: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_8011B7B8:
    ctx->pc = 0x8011B7B8u;
    // 8011B7B8: stb     r0, -1948(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(-1948);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8011B7BC:
    ctx->pc = 0x8011B7BCu;
    // 8011B7BC: b       0x8011B800
    {
            goto label_8011B800;
    }

label_8011B7C0:
    ctx->pc = 0x8011B7C0u;
    ctx->downcount -= 3;
    // 8011B7C0: lwz     r0, -1944(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(-1944);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011B7C4:
    ctx->pc = 0x8011B7C4u;
    // 8011B7C4: cmpwi   r0, 0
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

label_8011B7C8:
    ctx->pc = 0x8011B7C8u;
    // 8011B7C8: bc    4, 2, 0x8011B7D8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011B7D8;
        }
    }

label_8011B7CC:
    ctx->pc = 0x8011B7CCu;
    ctx->downcount -= 3;
    // 8011B7CC: li      r3, 16
    ctx->gpr[3] = (u32)(s32)(16);

label_8011B7D0:
    ctx->pc = 0x8011B7D0u;
    // 8011B7D0: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_8011B7D4:
    ctx->pc = 0x8011B7D4u;
    // 8011B7D4: bl      0x8000A02C
    {
            ctx->lr = 0x8011B7D8u;
            ctx->pc = 0x8000A02Cu;
            return;
    }

label_8011B7D8:
    ctx->pc = 0x8011B7D8u;
    ctx->downcount -= 1;
    // 8011B7D8: bl      0x8000A0E4
    {
            ctx->lr = 0x8011B7DCu;
            ctx->pc = 0x8000A0E4u;
            return;
    }

label_8011B7DC:
    ctx->pc = 0x8011B7DCu;
    ctx->downcount -= 2;
    // 8011B7DC: cmplwi  r3, 0x0000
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

label_8011B7E0:
    ctx->pc = 0x8011B7E0u;
    // 8011B7E0: bc    4, 2, 0x8011B800
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011B800;
        }
    }

label_8011B7E4:
    ctx->pc = 0x8011B7E4u;
    ctx->downcount -= 2;
    // 8011B7E4: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_8011B7E8:
    ctx->pc = 0x8011B7E8u;
    // 8011B7E8: bl      0x8008B210
    {
            ctx->lr = 0x8011B7ECu;
            ctx->pc = 0x8008B210u;
            return;
    }

label_8011B7EC:
    ctx->pc = 0x8011B7ECu;
    ctx->downcount -= 5;
    // 8011B7EC: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_8011B7F0:
    ctx->pc = 0x8011B7F0u;
    // 8011B7F0: li      r0, 3
    ctx->gpr[0] = (u32)(s32)(3);

label_8011B7F4:
    ctx->pc = 0x8011B7F4u;
    // 8011B7F4: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_8011B7F8:
    ctx->pc = 0x8011B7F8u;
    // 8011B7F8: addis   r3, r3, 1
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(1) << 16);

label_8011B7FC:
    ctx->pc = 0x8011B7FCu;
    // 8011B7FC: stb     r0, -3908(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-3908);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8011B800:
    ctx->pc = 0x8011B800u;
    ctx->downcount -= 9;
    // 8011B800: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_8011B804:
    ctx->pc = 0x8011B804u;
    // 8011B804: li      r4, 162
    ctx->gpr[4] = (u32)(s32)(162);

label_8011B808:
    ctx->pc = 0x8011B808u;
    // 8011B808: li      r5, 280
    ctx->gpr[5] = (u32)(s32)(280);

label_8011B80C:
    ctx->pc = 0x8011B80Cu;
    // 8011B80C: li      r6, 164
    ctx->gpr[6] = (u32)(s32)(164);

label_8011B810:
    ctx->pc = 0x8011B810u;
    // 8011B810: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_8011B814:
    ctx->pc = 0x8011B814u;
    // 8011B814: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_8011B818:
    ctx->pc = 0x8011B818u;
    // 8011B818: li      r9, 0
    ctx->gpr[9] = (u32)(s32)(0);

label_8011B81C:
    ctx->pc = 0x8011B81Cu;
    // 8011B81C: li      r10, 255
    ctx->gpr[10] = (u32)(s32)(255);

label_8011B820:
    ctx->pc = 0x8011B820u;
    // 8011B820: bl      0x80009E40
    {
            ctx->lr = 0x8011B824u;
            ctx->pc = 0x80009E40u;
            return;
    }

label_8011B824:
    ctx->pc = 0x8011B824u;
    ctx->downcount -= 9;
    // 8011B824: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_8011B828:
    ctx->pc = 0x8011B828u;
    // 8011B828: li      r4, 164
    ctx->gpr[4] = (u32)(s32)(164);

label_8011B82C:
    ctx->pc = 0x8011B82Cu;
    // 8011B82C: li      r5, 280
    ctx->gpr[5] = (u32)(s32)(280);

label_8011B830:
    ctx->pc = 0x8011B830u;
    // 8011B830: li      r6, 208
    ctx->gpr[6] = (u32)(s32)(208);

label_8011B834:
    ctx->pc = 0x8011B834u;
    // 8011B834: li      r7, 80
    ctx->gpr[7] = (u32)(s32)(80);

label_8011B838:
    ctx->pc = 0x8011B838u;
    // 8011B838: li      r8, 80
    ctx->gpr[8] = (u32)(s32)(80);

label_8011B83C:
    ctx->pc = 0x8011B83Cu;
    // 8011B83C: li      r9, 80
    ctx->gpr[9] = (u32)(s32)(80);

label_8011B840:
    ctx->pc = 0x8011B840u;
    // 8011B840: li      r10, 255
    ctx->gpr[10] = (u32)(s32)(255);

label_8011B844:
    ctx->pc = 0x8011B844u;
    // 8011B844: bl      0x80009E40
    {
            ctx->lr = 0x8011B848u;
            ctx->pc = 0x80009E40u;
            return;
    }

label_8011B848:
    ctx->pc = 0x8011B848u;
    ctx->downcount -= 2;
    // 8011B848: li      r3, 873
    ctx->gpr[3] = (u32)(s32)(873);

label_8011B84C:
    ctx->pc = 0x8011B84Cu;
    // 8011B84C: bl      0x8000B124
    {
            ctx->lr = 0x8011B850u;
            ctx->pc = 0x8000B124u;
            return;
    }

label_8011B850:
    ctx->pc = 0x8011B850u;
    ctx->downcount -= 5;
    // 8011B850: addi    r6, r1, 36
    ctx->gpr[6] = ctx->gpr[1] + (u32)(s32)(36);

label_8011B854:
    ctx->pc = 0x8011B854u;
    // 8011B854: or   r29, r3, r3
    {
        ctx->gpr[29] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011B858:
    ctx->pc = 0x8011B858u;
    // 8011B858: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_8011B85C:
    ctx->pc = 0x8011B85Cu;
    // 8011B85C: li      r5, 2
    ctx->gpr[5] = (u32)(s32)(2);

label_8011B860:
    ctx->pc = 0x8011B860u;
    // 8011B860: bl      0x8000A6F4
    {
            ctx->lr = 0x8011B864u;
            ctx->pc = 0x8000A6F4u;
            return;
    }

label_8011B864:
    ctx->pc = 0x8011B864u;
    ctx->downcount -= 20;
    // 8011B864: li      r0, 255
    ctx->gpr[0] = (u32)(s32)(255);

label_8011B868:
    ctx->pc = 0x8011B868u;
    // 8011B868: rlwinm r3, r3, 0, 16, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x0000FFFFu;
    }

label_8011B86C:
    ctx->pc = 0x8011B86Cu;
    // 8011B86C: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011B870:
    ctx->pc = 0x8011B870u;
    // 8011B870: subfic  r3, r3, 280
    {
        u64 res = (u64)(u32)(s32)(280) + (u64)(~ctx->gpr[3]) + 1u;
        ctx->gpr[3] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_8011B874:
    ctx->pc = 0x8011B874u;
    // 8011B874: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_8011B878:
    ctx->pc = 0x8011B878u;
    // 8011B878: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_8011B87C:
    ctx->pc = 0x8011B87Cu;
    // 8011B87C: stw     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011B880:
    ctx->pc = 0x8011B880u;
    // 8011B880: rlwinm r0, r3, 1, 31, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 1u) & 0x00000001u;
    }

label_8011B884:
    ctx->pc = 0x8011B884u;
    // 8011B884: add   r0, r0, r3
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_8011B888:
    ctx->pc = 0x8011B888u;
    // 8011B888: or   r5, r29, r29
    {
        ctx->gpr[5] = ctx->gpr[29] | ctx->gpr[29];
    }

label_8011B88C:
    ctx->pc = 0x8011B88Cu;
    // 8011B88C: srawi r0, r0, 1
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

label_8011B890:
    ctx->pc = 0x8011B890u;
    // 8011B890: stw     r4, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8011B894:
    ctx->pc = 0x8011B894u;
    // 8011B894: extsh r3, r0
    {
        ctx->gpr[3] = (u32)(s32)(s16)ctx->gpr[0];
    }

label_8011B898:
    ctx->pc = 0x8011B898u;
    // 8011B898: li      r4, 178
    ctx->gpr[4] = (u32)(s32)(178);

label_8011B89C:
    ctx->pc = 0x8011B89Cu;
    // 8011B89C: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_8011B8A0:
    ctx->pc = 0x8011B8A0u;
    // 8011B8A0: li      r7, 2
    ctx->gpr[7] = (u32)(s32)(2);

label_8011B8A4:
    ctx->pc = 0x8011B8A4u;
    // 8011B8A4: li      r8, 255
    ctx->gpr[8] = (u32)(s32)(255);

label_8011B8A8:
    ctx->pc = 0x8011B8A8u;
    // 8011B8A8: li      r9, 255
    ctx->gpr[9] = (u32)(s32)(255);

label_8011B8AC:
    ctx->pc = 0x8011B8ACu;
    // 8011B8AC: li      r10, 255
    ctx->gpr[10] = (u32)(s32)(255);

label_8011B8B0:
    ctx->pc = 0x8011B8B0u;
    // 8011B8B0: bl      0x80009B14
    {
            ctx->lr = 0x8011B8B4u;
            ctx->pc = 0x80009B14u;
            return;
    }

label_8011B8B4:
    ctx->pc = 0x8011B8B4u;
    ctx->downcount -= 8;
    // 8011B8B4: lwz     r0, 324(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(324);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011B8B8:
    ctx->pc = 0x8011B8B8u;
    // 8011B8B8: lwz     r31, 316(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(316);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_8011B8BC:
    ctx->pc = 0x8011B8BCu;
    // 8011B8BC: lwz     r30, 312(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(312);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_8011B8C0:
    ctx->pc = 0x8011B8C0u;
    // 8011B8C0: lwz     r29, 308(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(308);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_8011B8C4:
    ctx->pc = 0x8011B8C4u;
    // 8011B8C4: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_8011B8C8:
    ctx->pc = 0x8011B8C8u;
    // 8011B8C8: addi    r1, r1, 320
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(320);

label_8011B8CC:
    ctx->pc = 0x8011B8CCu;
    // 8011B8CC: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_8011A860;
        }
    }

label_8011B8D0:
    ctx->pc = 0x8011B8D0u;
    ctx->downcount -= 4;
    // 8011B8D0: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8011B8D4:
    ctx->pc = 0x8011B8D4u;
    // 8011B8D4: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_8011B8D8:
    ctx->pc = 0x8011B8D8u;
    // 8011B8D8: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011B8DC:
    ctx->pc = 0x8011B8DCu;
    // 8011B8DC: bl      0x800EE7B0
    {
            ctx->lr = 0x8011B8E0u;
            ctx->pc = 0x800EE7B0u;
            return;
    }

label_8011B8E0:
    ctx->pc = 0x8011B8E0u;
    ctx->downcount -= 5;
    // 8011B8E0: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011B8E4:
    ctx->pc = 0x8011B8E4u;
    // 8011B8E4: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_8011B8E8:
    ctx->pc = 0x8011B8E8u;
    // 8011B8E8: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_8011B8EC:
    ctx->pc = 0x8011B8ECu;
    // 8011B8EC: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_8011A860;
        }
    }

label_8011B8F0:
    ctx->pc = 0x8011B8F0u;
    ctx->downcount -= 4;
    // 8011B8F0: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8011B8F4:
    ctx->pc = 0x8011B8F4u;
    // 8011B8F4: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_8011B8F8:
    ctx->pc = 0x8011B8F8u;
    // 8011B8F8: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011B8FC:
    ctx->pc = 0x8011B8FCu;
    // 8011B8FC: bl      0x800EE8F4
    {
            ctx->lr = 0x8011B900u;
            ctx->pc = 0x800EE8F4u;
            return;
    }

label_8011B900:
    ctx->pc = 0x8011B900u;
    ctx->downcount -= 1;
    // 8011B900: bl      0x800EE658
    {
            ctx->lr = 0x8011B904u;
            ctx->pc = 0x800EE658u;
            return;
    }

label_8011B904:
    ctx->pc = 0x8011B904u;
    ctx->downcount -= 2;
    // 8011B904: cmpwi   r3, 150
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(150);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011B908:
    ctx->pc = 0x8011B908u;
    // 8011B908: bc    12, 2, 0x8011B934
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011B934;
        }
    }

label_8011B90C:
    ctx->pc = 0x8011B90Cu;
    ctx->downcount -= 2;
    // 8011B90C: li      r3, 872
    ctx->gpr[3] = (u32)(s32)(872);

label_8011B910:
    ctx->pc = 0x8011B910u;
    // 8011B910: bl      0x8000B124
    {
            ctx->lr = 0x8011B914u;
            ctx->pc = 0x8000B124u;
            return;
    }

label_8011B914:
    ctx->pc = 0x8011B914u;
    ctx->downcount -= 8;
    // 8011B914: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_8011B918:
    ctx->pc = 0x8011B918u;
    // 8011B918: li      r5, 190
    ctx->gpr[5] = (u32)(s32)(190);

label_8011B91C:
    ctx->pc = 0x8011B91Cu;
    // 8011B91C: li      r6, 190
    ctx->gpr[6] = (u32)(s32)(190);

label_8011B920:
    ctx->pc = 0x8011B920u;
    // 8011B920: li      r7, 190
    ctx->gpr[7] = (u32)(s32)(190);

label_8011B924:
    ctx->pc = 0x8011B924u;
    // 8011B924: li      r8, 255
    ctx->gpr[8] = (u32)(s32)(255);

label_8011B928:
    ctx->pc = 0x8011B928u;
    // 8011B928: li      r9, 0
    ctx->gpr[9] = (u32)(s32)(0);

label_8011B92C:
    ctx->pc = 0x8011B92Cu;
    // 8011B92C: li      r10, 0
    ctx->gpr[10] = (u32)(s32)(0);

label_8011B930:
    ctx->pc = 0x8011B930u;
    // 8011B930: bl      0x80009028
    {
            ctx->lr = 0x8011B934u;
            ctx->pc = 0x80009028u;
            return;
    }

label_8011B934:
    ctx->pc = 0x8011B934u;
    ctx->downcount -= 7;
    // 8011B934: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8011B938:
    ctx->pc = 0x8011B938u;
    // 8011B938: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_8011B93C:
    ctx->pc = 0x8011B93Cu;
    // 8011B93C: stw     r0, -22036(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22036);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011B940:
    ctx->pc = 0x8011B940u;
    // 8011B940: stw     r0, -22028(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22028);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011B944:
    ctx->pc = 0x8011B944u;
    // 8011B944: stw     r0, -22032(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22032);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011B948:
    ctx->pc = 0x8011B948u;
    // 8011B948: stw     r0, -22040(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22040);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011B94C:
    ctx->pc = 0x8011B94Cu;
    // 8011B94C: bl      0x8011E410
    {
            ctx->lr = 0x8011B950u;
            goto label_8011E410;
    }

label_8011B950:
    ctx->pc = 0x8011B950u;
    ctx->downcount -= 5;
    // 8011B950: addi    r4, r13, -22044
    ctx->gpr[4] = ctx->gpr[13] + (u32)(s32)(-22044);

label_8011B954:
    ctx->pc = 0x8011B954u;
    // 8011B954: addi    r5, r13, -22048
    ctx->gpr[5] = ctx->gpr[13] + (u32)(s32)(-22048);

label_8011B958:
    ctx->pc = 0x8011B958u;
    // 8011B958: addi    r6, r13, -22052
    ctx->gpr[6] = ctx->gpr[13] + (u32)(s32)(-22052);

label_8011B95C:
    ctx->pc = 0x8011B95Cu;
    // 8011B95C: addi    r7, r13, -22056
    ctx->gpr[7] = ctx->gpr[13] + (u32)(s32)(-22056);

label_8011B960:
    ctx->pc = 0x8011B960u;
    // 8011B960: bl      0x8011E3B0
    {
            ctx->lr = 0x8011B964u;
            goto label_8011E3B0;
    }

label_8011B964:
    ctx->pc = 0x8011B964u;
    ctx->downcount -= 2;
    // 8011B964: li      r3, 2
    ctx->gpr[3] = (u32)(s32)(2);

label_8011B968:
    ctx->pc = 0x8011B968u;
    // 8011B968: bl      0x8011E410
    {
            ctx->lr = 0x8011B96Cu;
            goto label_8011E410;
    }

label_8011B96C:
    ctx->pc = 0x8011B96Cu;
    ctx->downcount -= 5;
    // 8011B96C: addi    r4, r13, -22060
    ctx->gpr[4] = ctx->gpr[13] + (u32)(s32)(-22060);

label_8011B970:
    ctx->pc = 0x8011B970u;
    // 8011B970: addi    r5, r13, -22064
    ctx->gpr[5] = ctx->gpr[13] + (u32)(s32)(-22064);

label_8011B974:
    ctx->pc = 0x8011B974u;
    // 8011B974: addi    r6, r13, -22068
    ctx->gpr[6] = ctx->gpr[13] + (u32)(s32)(-22068);

label_8011B978:
    ctx->pc = 0x8011B978u;
    // 8011B978: addi    r7, r13, -22072
    ctx->gpr[7] = ctx->gpr[13] + (u32)(s32)(-22072);

label_8011B97C:
    ctx->pc = 0x8011B97Cu;
    // 8011B97C: bl      0x8011E3B0
    {
            ctx->lr = 0x8011B980u;
            goto label_8011E3B0;
    }

label_8011B980:
    ctx->pc = 0x8011B980u;
    ctx->downcount -= 5;
    // 8011B980: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011B984:
    ctx->pc = 0x8011B984u;
    // 8011B984: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_8011B988:
    ctx->pc = 0x8011B988u;
    // 8011B988: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_8011B98C:
    ctx->pc = 0x8011B98Cu;
    // 8011B98C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_8011A860;
        }
    }

label_8011B990:
    ctx->pc = 0x8011B990u;
    ctx->downcount -= 9;
    // 8011B990: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8011B994:
    ctx->pc = 0x8011B994u;
    // 8011B994: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_8011B998:
    ctx->pc = 0x8011B998u;
    // 8011B998: lis     r3, -32694
    ctx->gpr[3] = ((u32)(s32)(-32694) << 16);

label_8011B99C:
    ctx->pc = 0x8011B99Cu;
    // 8011B99C: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_8011B9A0:
    ctx->pc = 0x8011B9A0u;
    // 8011B9A0: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011B9A4:
    ctx->pc = 0x8011B9A4u;
    // 8011B9A4: addi    r3, r3, -2868
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-2868);

label_8011B9A8:
    ctx->pc = 0x8011B9A8u;
    // 8011B9A8: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_8011B9AC:
    ctx->pc = 0x8011B9ACu;
    // 8011B9AC: stw     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_8011B9B0:
    ctx->pc = 0x8011B9B0u;
    // 8011B9B0: li      r31, 0
    ctx->gpr[31] = (u32)(s32)(0);

label_8011B9B4:
    ctx->downcount -= 4;
    // 8011B9B4: li      r0, 6
    ctx->gpr[0] = (u32)(s32)(6);

label_8011B9B8:
    // 8011B9B8: or   r5, r3, r3
    {
        ctx->gpr[5] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011B9BC:
    ctx->pc = 0x8011B9BCu;
    // 8011B9BC: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_8011B9C0:
    ctx->downcount -= 4;
    // 8011B9C0: add   r4, r5, r6
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[6];
        u32 res = a + b;
        ctx->gpr[4] = res;
    }

label_8011B9C4:
    ctx->pc = 0x8011B9C4u;
    // 8011B9C4: lbz     r0, 1(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_8011B9C8:
    // 8011B9C8: cmplwi  r0, 0x0000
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

label_8011B9CC:
    // 8011B9CC: bc    12, 2, 0x8011B9D4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011B9D4;
        }
    }

label_8011B9D0:
    ctx->downcount -= 1;
    // 8011B9D0: or   r31, r7, r7
    {
        ctx->gpr[31] = ctx->gpr[7] | ctx->gpr[7];
    }

label_8011B9D4:
    ctx->pc = 0x8011B9D4u;
    ctx->downcount -= 4;
    // 8011B9D4: lbz     r0, 2(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(2);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_8011B9D8:
    // 8011B9D8: addi    r4, r4, 1
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(1);

label_8011B9DC:
    // 8011B9DC: cmplwi  r0, 0x0000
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

label_8011B9E0:
    // 8011B9E0: bc    12, 2, 0x8011B9E8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011B9E8;
        }
    }

label_8011B9E4:
    ctx->downcount -= 1;
    // 8011B9E4: or   r31, r7, r7
    {
        ctx->gpr[31] = ctx->gpr[7] | ctx->gpr[7];
    }

label_8011B9E8:
    ctx->pc = 0x8011B9E8u;
    ctx->downcount -= 4;
    // 8011B9E8: lbz     r0, 2(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(2);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_8011B9EC:
    // 8011B9EC: addi    r4, r4, 1
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(1);

label_8011B9F0:
    // 8011B9F0: cmplwi  r0, 0x0000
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

label_8011B9F4:
    // 8011B9F4: bc    12, 2, 0x8011B9FC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011B9FC;
        }
    }

label_8011B9F8:
    ctx->downcount -= 1;
    // 8011B9F8: or   r31, r7, r7
    {
        ctx->gpr[31] = ctx->gpr[7] | ctx->gpr[7];
    }

label_8011B9FC:
    ctx->pc = 0x8011B9FCu;
    ctx->downcount -= 4;
    // 8011B9FC: lbz     r0, 2(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(2);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_8011BA00:
    // 8011BA00: addi    r4, r4, 1
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(1);

label_8011BA04:
    // 8011BA04: cmplwi  r0, 0x0000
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

label_8011BA08:
    // 8011BA08: bc    12, 2, 0x8011BA10
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011BA10;
        }
    }

label_8011BA0C:
    ctx->downcount -= 1;
    // 8011BA0C: or   r31, r7, r7
    {
        ctx->gpr[31] = ctx->gpr[7] | ctx->gpr[7];
    }

label_8011BA10:
    ctx->pc = 0x8011BA10u;
    ctx->downcount -= 3;
    // 8011BA10: lbz     r0, 2(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(2);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_8011BA14:
    // 8011BA14: cmplwi  r0, 0x0000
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

label_8011BA18:
    // 8011BA18: bc    12, 2, 0x8011BA20
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011BA20;
        }
    }

label_8011BA1C:
    ctx->downcount -= 1;
    // 8011BA1C: or   r31, r7, r7
    {
        ctx->gpr[31] = ctx->gpr[7] | ctx->gpr[7];
    }

label_8011BA20:
    ctx->downcount -= 2;
    // 8011BA20: addi    r5, r5, 26
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(26);

label_8011BA24:
    // 8011BA24: bc    16, 0, 0x8011B9C0
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8011B9C0u;
                return;
            }
            goto label_8011B9C0;
        }
    }

label_8011BA28:
    ctx->downcount -= 4;
    // 8011BA28: addi    r7, r7, 1
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(1);

label_8011BA2C:
    // 8011BA2C: addi    r6, r6, 5
    ctx->gpr[6] = ctx->gpr[6] + (u32)(s32)(5);

label_8011BA30:
    // 8011BA30: cmpwi   r7, 5
    {
        s32 val_a = (s32)(ctx->gpr[7]);
        s32 val_b = (s32)(5);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011BA34:
    // 8011BA34: bc    12, 0, 0x8011B9B4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8011B9B4u;
                return;
            }
            goto label_8011B9B4;
        }
    }

label_8011BA38:
    ctx->pc = 0x8011BA38u;
    ctx->downcount -= 2;
    // 8011BA38: addi    r31, r31, 1
    ctx->gpr[31] = ctx->gpr[31] + (u32)(s32)(1);

label_8011BA3C:
    ctx->pc = 0x8011BA3Cu;
    // 8011BA3C: bl      0x800EE66C
    {
            ctx->lr = 0x8011BA40u;
            ctx->pc = 0x800EE66Cu;
            return;
    }

label_8011BA40:
    ctx->pc = 0x8011BA40u;
    ctx->downcount -= 2;
    // 8011BA40: cmpwi   r3, 0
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

label_8011BA44:
    ctx->pc = 0x8011BA44u;
    // 8011BA44: bc    4, 1, 0x8011BA50
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011BA50;
        }
    }

label_8011BA48:
    ctx->pc = 0x8011BA48u;
    ctx->downcount -= 2;
    // 8011BA48: li      r31, 5
    ctx->gpr[31] = (u32)(s32)(5);

label_8011BA4C:
    ctx->pc = 0x8011BA4Cu;
    // 8011BA4C: b       0x8011BA68
    {
            goto label_8011BA68;
    }

label_8011BA50:
    ctx->pc = 0x8011BA50u;
    ctx->downcount -= 2;
    // 8011BA50: cmpwi   r31, 1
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

label_8011BA54:
    ctx->pc = 0x8011BA54u;
    // 8011BA54: bc    4, 0, 0x8011BA5C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011BA5C;
        }
    }

label_8011BA58:
    ctx->pc = 0x8011BA58u;
    ctx->downcount -= 1;
    // 8011BA58: li      r31, 1
    ctx->gpr[31] = (u32)(s32)(1);

label_8011BA5C:
    ctx->pc = 0x8011BA5Cu;
    ctx->downcount -= 2;
    // 8011BA5C: cmpwi   r31, 5
    {
        s32 val_a = (s32)(ctx->gpr[31]);
        s32 val_b = (s32)(5);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011BA60:
    ctx->pc = 0x8011BA60u;
    // 8011BA60: bc    4, 1, 0x8011BA68
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011BA68;
        }
    }

label_8011BA64:
    ctx->pc = 0x8011BA64u;
    ctx->downcount -= 1;
    // 8011BA64: li      r31, 5
    ctx->gpr[31] = (u32)(s32)(5);

label_8011BA68:
    ctx->pc = 0x8011BA68u;
    ctx->downcount -= 7;
    // 8011BA68: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011BA6C:
    ctx->pc = 0x8011BA6Cu;
    // 8011BA6C: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_8011BA70:
    ctx->pc = 0x8011BA70u;
    // 8011BA70: lwz     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_8011BA74:
    ctx->pc = 0x8011BA74u;
    // 8011BA74: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_8011BA78:
    ctx->pc = 0x8011BA78u;
    // 8011BA78: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_8011BA7C:
    ctx->pc = 0x8011BA7Cu;
    // 8011BA7C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_8011A860;
        }
    }

label_8011BA80:
    ctx->pc = 0x8011BA80u;
    ctx->downcount -= 21;
    // 8011BA80: stwu     r1, -128(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-128);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8011BA84:
    ctx->pc = 0x8011BA84u;
    // 8011BA84: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_8011BA88:
    ctx->pc = 0x8011BA88u;
    // 8011BA88: stw     r0, 132(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(132);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011BA8C:
    ctx->pc = 0x8011BA8Cu;
    // 8011BA8C: stmw     r14, 56(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(56);
        for (u32 r = 14; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_8011BA90:
    ctx->pc = 0x8011BA90u;
    // 8011BA90: or   r15, r3, r3
    {
        ctx->gpr[15] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011BA94:
    ctx->pc = 0x8011BA94u;
    // 8011BA94: or   r16, r4, r4
    {
        ctx->gpr[16] = ctx->gpr[4] | ctx->gpr[4];
    }

label_8011BA98:
    ctx->pc = 0x8011BA98u;
    // 8011BA98: or   r17, r5, r5
    {
        ctx->gpr[17] = ctx->gpr[5] | ctx->gpr[5];
    }

label_8011BA9C:
    ctx->pc = 0x8011BA9Cu;
    // 8011BA9C: stw     r7, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_8011BAA0:
    ctx->pc = 0x8011BAA0u;
    // 8011BAA0: or   r14, r6, r6
    {
        ctx->gpr[14] = ctx->gpr[6] | ctx->gpr[6];
    }

label_8011BAA4:
    ctx->pc = 0x8011BAA4u;
    // 8011BAA4: or   r18, r8, r8
    {
        ctx->gpr[18] = ctx->gpr[8] | ctx->gpr[8];
    }

label_8011BAA8:
    ctx->pc = 0x8011BAA8u;
    // 8011BAA8: bl      0x80008BE4
    {
            ctx->lr = 0x8011BAACu;
            ctx->pc = 0x80008BE4u;
            return;
    }

label_8011BAAC:
    ctx->pc = 0x8011BAACu;
    ctx->downcount -= 11;
    // 8011BAAC: addi    r4, r16, 162
    ctx->gpr[4] = ctx->gpr[16] + (u32)(s32)(162);

label_8011BAB0:
    ctx->pc = 0x8011BAB0u;
    // 8011BAB0: addi    r0, r16, 164
    ctx->gpr[0] = ctx->gpr[16] + (u32)(s32)(164);

label_8011BAB4:
    ctx->pc = 0x8011BAB4u;
    // 8011BAB4: extsh r3, r15
    {
        ctx->gpr[3] = (u32)(s32)(s16)ctx->gpr[15];
    }

label_8011BAB8:
    ctx->pc = 0x8011BAB8u;
    // 8011BAB8: li      r5, 280
    ctx->gpr[5] = (u32)(s32)(280);

label_8011BABC:
    ctx->pc = 0x8011BABCu;
    // 8011BABC: extsh r4, r4
    {
        ctx->gpr[4] = (u32)(s32)(s16)ctx->gpr[4];
    }

label_8011BAC0:
    ctx->pc = 0x8011BAC0u;
    // 8011BAC0: extsh r6, r0
    {
        ctx->gpr[6] = (u32)(s32)(s16)ctx->gpr[0];
    }

label_8011BAC4:
    ctx->pc = 0x8011BAC4u;
    // 8011BAC4: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_8011BAC8:
    ctx->pc = 0x8011BAC8u;
    // 8011BAC8: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_8011BACC:
    ctx->pc = 0x8011BACCu;
    // 8011BACC: li      r9, 0
    ctx->gpr[9] = (u32)(s32)(0);

label_8011BAD0:
    ctx->pc = 0x8011BAD0u;
    // 8011BAD0: li      r10, 255
    ctx->gpr[10] = (u32)(s32)(255);

label_8011BAD4:
    ctx->pc = 0x8011BAD4u;
    // 8011BAD4: bl      0x80009E40
    {
            ctx->lr = 0x8011BAD8u;
            ctx->pc = 0x80009E40u;
            return;
    }

label_8011BAD8:
    ctx->pc = 0x8011BAD8u;
    ctx->downcount -= 10;
    // 8011BAD8: addi    r0, r16, 164
    ctx->gpr[0] = ctx->gpr[16] + (u32)(s32)(164);

label_8011BADC:
    ctx->pc = 0x8011BADCu;
    // 8011BADC: extsh r3, r15
    {
        ctx->gpr[3] = (u32)(s32)(s16)ctx->gpr[15];
    }

label_8011BAE0:
    ctx->pc = 0x8011BAE0u;
    // 8011BAE0: extsh r4, r0
    {
        ctx->gpr[4] = (u32)(s32)(s16)ctx->gpr[0];
    }

label_8011BAE4:
    ctx->pc = 0x8011BAE4u;
    // 8011BAE4: li      r5, 280
    ctx->gpr[5] = (u32)(s32)(280);

label_8011BAE8:
    ctx->pc = 0x8011BAE8u;
    // 8011BAE8: li      r6, 208
    ctx->gpr[6] = (u32)(s32)(208);

label_8011BAEC:
    ctx->pc = 0x8011BAECu;
    // 8011BAEC: li      r7, 80
    ctx->gpr[7] = (u32)(s32)(80);

label_8011BAF0:
    ctx->pc = 0x8011BAF0u;
    // 8011BAF0: li      r8, 80
    ctx->gpr[8] = (u32)(s32)(80);

label_8011BAF4:
    ctx->pc = 0x8011BAF4u;
    // 8011BAF4: li      r9, 80
    ctx->gpr[9] = (u32)(s32)(80);

label_8011BAF8:
    ctx->pc = 0x8011BAF8u;
    // 8011BAF8: li      r10, 255
    ctx->gpr[10] = (u32)(s32)(255);

label_8011BAFC:
    ctx->pc = 0x8011BAFCu;
    // 8011BAFC: bl      0x80009E40
    {
            ctx->lr = 0x8011BB00u;
            ctx->pc = 0x80009E40u;
            return;
    }

label_8011BB00:
    ctx->pc = 0x8011BB00u;
    ctx->downcount -= 2;
    // 8011BB00: li      r3, 855
    ctx->gpr[3] = (u32)(s32)(855);

label_8011BB04:
    ctx->pc = 0x8011BB04u;
    // 8011BB04: bl      0x8000B124
    {
            ctx->lr = 0x8011BB08u;
            ctx->pc = 0x8000B124u;
            return;
    }

label_8011BB08:
    ctx->pc = 0x8011BB08u;
    ctx->downcount -= 16;
    // 8011BB08: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_8011BB0C:
    ctx->pc = 0x8011BB0Cu;
    // 8011BB0C: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_8011BB10:
    ctx->pc = 0x8011BB10u;
    // 8011BB10: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011BB14:
    ctx->pc = 0x8011BB14u;
    // 8011BB14: addi    r4, r15, 220
    ctx->gpr[4] = ctx->gpr[15] + (u32)(s32)(220);

label_8011BB18:
    ctx->pc = 0x8011BB18u;
    // 8011BB18: addi    r0, r16, 167
    ctx->gpr[0] = ctx->gpr[16] + (u32)(s32)(167);

label_8011BB1C:
    ctx->pc = 0x8011BB1Cu;
    // 8011BB1C: lfs     f1, -11456(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011BB1Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11456);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8011BB20:
    ctx->pc = 0x8011BB20u;
    // 8011BB20: stw     r5, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_8011BB24:
    ctx->pc = 0x8011BB24u;
    // 8011BB24: or   r5, r3, r3
    {
        ctx->gpr[5] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011BB28:
    ctx->pc = 0x8011BB28u;
    // 8011BB28: extsh r3, r4
    {
        ctx->gpr[3] = (u32)(s32)(s16)ctx->gpr[4];
    }

label_8011BB2C:
    ctx->pc = 0x8011BB2Cu;
    // 8011BB2C: extsh r4, r0
    {
        ctx->gpr[4] = (u32)(s32)(s16)ctx->gpr[0];
    }

label_8011BB30:
    ctx->pc = 0x8011BB30u;
    // 8011BB30: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_8011BB34:
    ctx->pc = 0x8011BB34u;
    // 8011BB34: li      r7, 255
    ctx->gpr[7] = (u32)(s32)(255);

label_8011BB38:
    ctx->pc = 0x8011BB38u;
    // 8011BB38: li      r8, 255
    ctx->gpr[8] = (u32)(s32)(255);

label_8011BB3C:
    ctx->pc = 0x8011BB3Cu;
    // 8011BB3C: li      r9, 255
    ctx->gpr[9] = (u32)(s32)(255);

label_8011BB40:
    ctx->pc = 0x8011BB40u;
    // 8011BB40: li      r10, 255
    ctx->gpr[10] = (u32)(s32)(255);

label_8011BB44:
    ctx->pc = 0x8011BB44u;
    // 8011BB44: bl      0x80133EA0
    {
            ctx->lr = 0x8011BB48u;
            ctx->pc = 0x80133EA0u;
            return;
    }

label_8011BB48:
    ctx->pc = 0x8011BB48u;
    ctx->downcount -= 1;
    // 8011BB48: bl      0x800EE658
    {
            ctx->lr = 0x8011BB4Cu;
            ctx->pc = 0x800EE658u;
            return;
    }

label_8011BB4C:
    ctx->pc = 0x8011BB4Cu;
    ctx->downcount -= 5;
    // 8011BB4C: or   r5, r3, r3
    {
        ctx->gpr[5] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011BB50:
    ctx->pc = 0x8011BB50u;
    // 8011BB50: addi    r3, r1, 28
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(28);

label_8011BB54:
    ctx->pc = 0x8011BB54u;
    // 8011BB54: addi    r4, r2, -11452
    ctx->gpr[4] = ctx->gpr[2] + (u32)(s32)(-11452);

label_8011BB58:
    ctx->pc = 0x8011BB58u;
    // 8011BB58: crxor   6, 6, 6
    {
        u32 a = (ctx->cr >> (31u - 6u)) & 1u;
        u32 b = (ctx->cr >> (31u - 6u)) & 1u;
        u32 mask = 0x80000000u >> 6;
        u32 value = (a ^ b) & 1u;
        ctx->cr = (ctx->cr & ~mask) | (value ? mask : 0u);
    }

label_8011BB5C:
    ctx->pc = 0x8011BB5Cu;
    // 8011BB5C: bl      0x801666F0
    {
            ctx->lr = 0x8011BB60u;
            ctx->pc = 0x801666F0u;
            return;
    }

label_8011BB60:
    ctx->pc = 0x8011BB60u;
    ctx->downcount -= 3;
    // 8011BB60: addi    r3, r1, 20
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(20);

label_8011BB64:
    ctx->pc = 0x8011BB64u;
    // 8011BB64: addi    r4, r1, 28
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(28);

label_8011BB68:
    ctx->pc = 0x8011BB68u;
    // 8011BB68: bl      0x8000A2B8
    {
            ctx->lr = 0x8011BB6Cu;
            ctx->pc = 0x8000A2B8u;
            return;
    }

label_8011BB6C:
    ctx->pc = 0x8011BB6Cu;
    ctx->downcount -= 4;
    // 8011BB6C: addi    r3, r1, 20
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(20);

label_8011BB70:
    ctx->pc = 0x8011BB70u;
    // 8011BB70: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_8011BB74:
    ctx->pc = 0x8011BB74u;
    // 8011BB74: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_8011BB78:
    ctx->pc = 0x8011BB78u;
    // 8011BB78: bl      0x8000A80C
    {
            ctx->lr = 0x8011BB7Cu;
            ctx->pc = 0x8000A80Cu;
            return;
    }

label_8011BB7C:
    ctx->pc = 0x8011BB7Cu;
    ctx->downcount -= 21;
    // 8011BB7C: rlwinm r3, r3, 0, 16, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x0000FFFFu;
    }

label_8011BB80:
    ctx->pc = 0x8011BB80u;
    // 8011BB80: lis     r0, 17200
    ctx->gpr[0] = ((u32)(s32)(17200) << 16);

label_8011BB84:
    ctx->pc = 0x8011BB84u;
    // 8011BB84: stw     r3, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011BB88:
    ctx->pc = 0x8011BB88u;
    // 8011BB88: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_8011BB8C:
    ctx->pc = 0x8011BB8Cu;
    // 8011BB8C: lfd     f2, -11416(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011BB8Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11416);
        ctx->fpr[2] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011BB90:
    ctx->pc = 0x8011BB90u;
    // 8011BB90: cmpwi   r18, 0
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

label_8011BB94:
    ctx->pc = 0x8011BB94u;
    // 8011BB94: stw     r0, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011BB98:
    ctx->pc = 0x8011BB98u;
    // 8011BB98: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_8011BB9C:
    ctx->pc = 0x8011BB9Cu;
    // 8011BB9C: lfs     f0, -11448(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011BB9Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11448);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_8011BBA0:
    ctx->pc = 0x8011BBA0u;
    // 8011BBA0: addi    r0, r15, 262
    ctx->gpr[0] = ctx->gpr[15] + (u32)(s32)(262);

label_8011BBA4:
    ctx->pc = 0x8011BBA4u;
    // 8011BBA4: lfd     f1, 40(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011BBA4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011BBA8:
    ctx->pc = 0x8011BBA8u;
    // 8011BBA8: stw     r4, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8011BBAC:
    ctx->pc = 0x8011BBACu;
    // 8011BBAC: fsubs   f1, f1, f2
    if (!ppc_fp_available_inline(ctx, 0x8011BBACu)) return;
    ppc_fsubs(ctx, 1, 1, 2);

label_8011BBB0:
    ctx->pc = 0x8011BBB0u;
    // 8011BBB0: stw     r3, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011BBB4:
    ctx->pc = 0x8011BBB4u;
    // 8011BBB4: fmuls   f0, f0, f1
    if (!ppc_fp_available_inline(ctx, 0x8011BBB4u)) return;
    ppc_fmuls(ctx, 0, 0, 1);

label_8011BBB8:
    ctx->pc = 0x8011BBB8u;
    // 8011BBB8: fctiwz    f0, f0
    if (!ppc_fp_available_inline(ctx, 0x8011BBB8u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[0], true, &result)) ctx->fpr[0] = dolrecomp_f64_from_bits(result); }

label_8011BBBC:
    ctx->pc = 0x8011BBBCu;
    // 8011BBBC: stfd     f0, 48(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011BBBCu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_8011BBC0:
    ctx->pc = 0x8011BBC0u;
    // 8011BBC0: lwz     r3, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011BBC4:
    ctx->pc = 0x8011BBC4u;
    // 8011BBC4: addi    r4, r3, 2
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(2);

label_8011BBC8:
    ctx->pc = 0x8011BBC8u;
    // 8011BBC8: subf   r3, r4, r0
    {
        u32 a = ~ctx->gpr[4];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[3] = res;
    }

label_8011BBCC:
    ctx->pc = 0x8011BBCCu;
    // 8011BBCC: bc    12, 2, 0x8011BBD8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011BBD8;
        }
    }

label_8011BBD0:
    ctx->pc = 0x8011BBD0u;
    ctx->downcount -= 2;
    // 8011BBD0: addi    r0, r15, 254
    ctx->gpr[0] = ctx->gpr[15] + (u32)(s32)(254);

label_8011BBD4:
    ctx->pc = 0x8011BBD4u;
    // 8011BBD4: subf   r3, r4, r0
    {
        u32 a = ~ctx->gpr[4];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[3] = res;
    }

label_8011BBD8:
    ctx->pc = 0x8011BBD8u;
    ctx->downcount -= 11;
    // 8011BBD8: addi    r0, r16, 181
    ctx->gpr[0] = ctx->gpr[16] + (u32)(s32)(181);

label_8011BBDC:
    ctx->pc = 0x8011BBDCu;
    // 8011BBDC: lfs     f1, -11448(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011BBDCu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11448);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8011BBE0:
    ctx->pc = 0x8011BBE0u;
    // 8011BBE0: extsh r3, r3
    {
        ctx->gpr[3] = (u32)(s32)(s16)ctx->gpr[3];
    }

label_8011BBE4:
    ctx->pc = 0x8011BBE4u;
    // 8011BBE4: addi    r5, r1, 20
    ctx->gpr[5] = ctx->gpr[1] + (u32)(s32)(20);

label_8011BBE8:
    ctx->pc = 0x8011BBE8u;
    // 8011BBE8: extsh r4, r0
    {
        ctx->gpr[4] = (u32)(s32)(s16)ctx->gpr[0];
    }

label_8011BBEC:
    ctx->pc = 0x8011BBECu;
    // 8011BBEC: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_8011BBF0:
    ctx->pc = 0x8011BBF0u;
    // 8011BBF0: li      r7, 255
    ctx->gpr[7] = (u32)(s32)(255);

label_8011BBF4:
    ctx->pc = 0x8011BBF4u;
    // 8011BBF4: li      r8, 255
    ctx->gpr[8] = (u32)(s32)(255);

label_8011BBF8:
    ctx->pc = 0x8011BBF8u;
    // 8011BBF8: li      r9, 255
    ctx->gpr[9] = (u32)(s32)(255);

label_8011BBFC:
    ctx->pc = 0x8011BBFCu;
    // 8011BBFC: li      r10, 255
    ctx->gpr[10] = (u32)(s32)(255);

label_8011BC00:
    ctx->pc = 0x8011BC00u;
    // 8011BC00: bl      0x80133F30
    {
            ctx->lr = 0x8011BC04u;
            ctx->pc = 0x80133F30u;
            return;
    }

label_8011BC04:
    ctx->pc = 0x8011BC04u;
    ctx->downcount -= 4;
    // 8011BC04: lfs     f1, -22012(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011BC04u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22012);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8011BC08:
    ctx->pc = 0x8011BC08u;
    // 8011BC08: lfd     f0, -11440(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011BC08u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11440);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011BC0C:
    ctx->pc = 0x8011BC0Cu;
    // 8011BC0C: fcmpo   cr0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x8011BC0Cu)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[1], ctx->fpr[0], true);

label_8011BC10:
    ctx->pc = 0x8011BC10u;
    // 8011BC10: bc    12, 1, 0x8011BC20
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011BC20;
        }
    }

label_8011BC14:
    ctx->pc = 0x8011BC14u;
    ctx->downcount -= 1;
    // 8011BC14: bl      0x80138728
    {
            ctx->lr = 0x8011BC18u;
            ctx->pc = 0x80138728u;
            return;
    }

label_8011BC18:
    ctx->pc = 0x8011BC18u;
    ctx->downcount -= 2;
    // 8011BC18: cmpwi   r3, 4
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

label_8011BC1C:
    ctx->pc = 0x8011BC1Cu;
    // 8011BC1C: bc    4, 2, 0x8011BC30
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011BC30;
        }
    }

label_8011BC20:
    ctx->pc = 0x8011BC20u;
    ctx->downcount -= 4;
    // 8011BC20: lfs     f0, -11432(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011BC20u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11432);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_8011BC24:
    ctx->pc = 0x8011BC24u;
    // 8011BC24: li      r18, 1
    ctx->gpr[18] = (u32)(s32)(1);

label_8011BC28:
    ctx->pc = 0x8011BC28u;
    // 8011BC28: stfs     f0, -22012(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011BC28u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22012);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_8011BC2C:
    ctx->pc = 0x8011BC2Cu;
    // 8011BC2C: b       0x8011BC64
    {
            goto label_8011BC64;
    }

label_8011BC30:
    ctx->pc = 0x8011BC30u;
    ctx->downcount -= 10;
    // 8011BC30: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_8011BC34:
    ctx->pc = 0x8011BC34u;
    // 8011BC34: lfs     f2, -22012(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011BC34u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22012);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_8011BC38:
    ctx->pc = 0x8011BC38u;
    // 8011BC38: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_8011BC3C:
    ctx->pc = 0x8011BC3Cu;
    // 8011BC3C: lfd     f0, -11424(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011BC3Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11424);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011BC40:
    ctx->pc = 0x8011BC40u;
    // 8011BC40: addis   r3, r3, 1
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(1) << 16);

label_8011BC44:
    ctx->pc = 0x8011BC44u;
    // 8011BC44: lfs     f1, -3932(r3)
    if (!ppc_fp_available_inline(ctx, 0x8011BC44u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-3932);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8011BC48:
    ctx->pc = 0x8011BC48u;
    // 8011BC48: fadds   f1, f2, f1
    if (!ppc_fp_available_inline(ctx, 0x8011BC48u)) return;
    ppc_fadds(ctx, 1, 2, 1);

label_8011BC4C:
    ctx->pc = 0x8011BC4Cu;
    // 8011BC4C: fcmpo   cr0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x8011BC4Cu)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[1], ctx->fpr[0], true);

label_8011BC50:
    ctx->pc = 0x8011BC50u;
    // 8011BC50: stfs     f1, -22012(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011BC50u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22012);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_8011BC54:
    ctx->pc = 0x8011BC54u;
    // 8011BC54: bc    4, 0, 0x8011BC60
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011BC60;
        }
    }

label_8011BC58:
    ctx->pc = 0x8011BC58u;
    ctx->downcount -= 2;
    // 8011BC58: li      r18, 1
    ctx->gpr[18] = (u32)(s32)(1);

label_8011BC5C:
    ctx->pc = 0x8011BC5Cu;
    // 8011BC5C: b       0x8011BC64
    {
            goto label_8011BC64;
    }

label_8011BC60:
    ctx->pc = 0x8011BC60u;
    ctx->downcount -= 1;
    // 8011BC60: li      r18, 0
    ctx->gpr[18] = (u32)(s32)(0);

label_8011BC64:
    ctx->pc = 0x8011BC64u;
    ctx->downcount -= 3;
    // 8011BC64: lis     r3, -32694
    ctx->gpr[3] = ((u32)(s32)(-32694) << 16);

label_8011BC68:
    ctx->pc = 0x8011BC68u;
    // 8011BC68: addi    r3, r3, -2868
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-2868);

label_8011BC6C:
    ctx->pc = 0x8011BC6Cu;
    // 8011BC6C: bl      0x800F3A6C
    {
            ctx->lr = 0x8011BC70u;
            ctx->pc = 0x800F3A6Cu;
            return;
    }

label_8011BC70:
    ctx->pc = 0x8011BC70u;
    ctx->downcount -= 1;
    // 8011BC70: bl      0x8011B990
    {
            ctx->lr = 0x8011BC74u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8011B990u;
                return;
            }
            goto label_8011B990;
    }

label_8011BC74:
    ctx->pc = 0x8011BC74u;
    ctx->downcount -= 7;
    // 8011BC74: lis     r4, -32694
    ctx->gpr[4] = ((u32)(s32)(-32694) << 16);

label_8011BC78:
    ctx->pc = 0x8011BC78u;
    // 8011BC78: or   r30, r3, r3
    {
        ctx->gpr[30] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011BC7C:
    ctx->pc = 0x8011BC7Cu;
    // 8011BC7C: addi    r31, r4, -2868
    ctx->gpr[31] = ctx->gpr[4] + (u32)(s32)(-2868);

label_8011BC80:
    ctx->pc = 0x8011BC80u;
    // 8011BC80: li      r24, 0
    ctx->gpr[24] = (u32)(s32)(0);

label_8011BC84:
    ctx->pc = 0x8011BC84u;
    // 8011BC84: li      r26, 0
    ctx->gpr[26] = (u32)(s32)(0);

label_8011BC88:
    ctx->pc = 0x8011BC88u;
    // 8011BC88: li      r25, 8
    ctx->gpr[25] = (u32)(s32)(8);

label_8011BC8C:
    ctx->pc = 0x8011BC8Cu;
    // 8011BC8C: b       0x8011BDC0
    {
            goto label_8011BDC0;
    }

label_8011BC90:
    ctx->downcount -= 2;
    // 8011BC90: li      r23, 0
    ctx->gpr[23] = (u32)(s32)(0);

label_8011BC94:
    // 8011BC94: li      r27, 171
    ctx->gpr[27] = (u32)(s32)(171);

label_8011BC98:
    ctx->downcount -= 8;
    // 8011BC98: subfic  r0, r23, 5
    {
        u64 res = (u64)(u32)(s32)(5) + (u64)(~ctx->gpr[23]) + 1u;
        ctx->gpr[0] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_8011BC9C:
    // 8011BC9C: or   r28, r25, r25
    {
        ctx->gpr[28] = ctx->gpr[25] | ctx->gpr[25];
    }

label_8011BCA0:
    // 8011BCA0: mulli   r0, r0, 26
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)26);

label_8011BCA4:
    // 8011BCA4: li      r22, 0
    ctx->gpr[22] = (u32)(s32)(0);

label_8011BCA8:
    // 8011BCA8: add   r0, r31, r0
    {
        u32 a = ctx->gpr[31];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_8011BCAC:
    // 8011BCAC: add   r29, r0, r26
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[26];
        u32 res = a + b;
        ctx->gpr[29] = res;
    }

label_8011BCB0:
    ctx->pc = 0x8011BCB0u;
    ctx->downcount -= 3;
    // 8011BCB0: lbz     r3, 1(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(1);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_8011BCB4:
    // 8011BCB4: cmplwi  r3, 0x0000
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

label_8011BCB8:
    // 8011BCB8: bc    4, 2, 0x8011BCCC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011BCCC;
        }
    }

label_8011BCBC:
    ctx->downcount -= 4;
    // 8011BCBC: li      r21, 125
    ctx->gpr[21] = (u32)(s32)(125);

label_8011BCC0:
    // 8011BCC0: li      r20, 125
    ctx->gpr[20] = (u32)(s32)(125);

label_8011BCC4:
    // 8011BCC4: li      r19, 125
    ctx->gpr[19] = (u32)(s32)(125);

label_8011BCC8:
    // 8011BCC8: b       0x8011BD00
    {
            goto label_8011BD00;
    }

label_8011BCCC:
    ctx->downcount -= 2;
    // 8011BCCC: rlwinm. r0, r3, 0, 29, 29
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

label_8011BCD0:
    // 8011BCD0: bc    12, 2, 0x8011BCE4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011BCE4;
        }
    }

label_8011BCD4:
    ctx->downcount -= 4;
    // 8011BCD4: li      r21, 255
    ctx->gpr[21] = (u32)(s32)(255);

label_8011BCD8:
    // 8011BCD8: li      r20, 0
    ctx->gpr[20] = (u32)(s32)(0);

label_8011BCDC:
    // 8011BCDC: li      r19, 0
    ctx->gpr[19] = (u32)(s32)(0);

label_8011BCE0:
    // 8011BCE0: b       0x8011BD00
    {
            goto label_8011BD00;
    }

label_8011BCE4:
    ctx->downcount -= 2;
    // 8011BCE4: rlwinm. r0, r3, 0, 30, 30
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

label_8011BCE8:
    // 8011BCE8: bc    4, 2, 0x8011BCF4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011BCF4;
        }
    }

label_8011BCEC:
    ctx->downcount -= 2;
    // 8011BCEC: rlwinm. r0, r3, 0, 31, 31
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

label_8011BCF0:
    // 8011BCF0: bc    12, 2, 0x8011BD00
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011BD00;
        }
    }

label_8011BCF4:
    ctx->downcount -= 3;
    // 8011BCF4: li      r21, 0
    ctx->gpr[21] = (u32)(s32)(0);

label_8011BCF8:
    // 8011BCF8: li      r20, 255
    ctx->gpr[20] = (u32)(s32)(255);

label_8011BCFC:
    // 8011BCFC: li      r19, 0
    ctx->gpr[19] = (u32)(s32)(0);

label_8011BD00:
    ctx->downcount -= 2;
    // 8011BD00: rlwinm. r0, r3, 0, 30, 30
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

label_8011BD04:
    // 8011BD04: bc    12, 2, 0x8011BD68
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011BD68;
        }
    }

label_8011BD08:
    ctx->downcount -= 2;
    // 8011BD08: cmplwi  r18, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[18]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011BD0C:
    // 8011BD0C: bc    12, 2, 0x8011BD3C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011BD3C;
        }
    }

label_8011BD10:
    ctx->downcount -= 10;
    // 8011BD10: add   r3, r15, r28
    {
        u32 a = ctx->gpr[15];
        u32 b = ctx->gpr[28];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_8011BD14:
    // 8011BD14: add   r0, r16, r27
    {
        u32 a = ctx->gpr[16];
        u32 b = ctx->gpr[27];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_8011BD18:
    // 8011BD18: or   r6, r21, r21
    {
        ctx->gpr[6] = ctx->gpr[21] | ctx->gpr[21];
    }

label_8011BD1C:
    // 8011BD1C: or   r7, r20, r20
    {
        ctx->gpr[7] = ctx->gpr[20] | ctx->gpr[20];
    }

label_8011BD20:
    // 8011BD20: or   r8, r19, r19
    {
        ctx->gpr[8] = ctx->gpr[19] | ctx->gpr[19];
    }

label_8011BD24:
    // 8011BD24: extsh r3, r3
    {
        ctx->gpr[3] = (u32)(s32)(s16)ctx->gpr[3];
    }

label_8011BD28:
    // 8011BD28: extsh r4, r0
    {
        ctx->gpr[4] = (u32)(s32)(s16)ctx->gpr[0];
    }

label_8011BD2C:
    // 8011BD2C: li      r5, 2
    ctx->gpr[5] = (u32)(s32)(2);

label_8011BD30:
    // 8011BD30: li      r9, 255
    ctx->gpr[9] = (u32)(s32)(255);

label_8011BD34:
    // 8011BD34: bl      0x80032924
    {
            ctx->lr = 0x8011BD38u;
            ctx->pc = 0x80032924u;
            return;
    }

label_8011BD38:
    ctx->downcount -= 1;
    // 8011BD38: b       0x8011BD90
    {
            goto label_8011BD90;
    }

label_8011BD3C:
    ctx->downcount -= 10;
    // 8011BD3C: add   r3, r15, r28
    {
        u32 a = ctx->gpr[15];
        u32 b = ctx->gpr[28];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_8011BD40:
    // 8011BD40: add   r0, r16, r27
    {
        u32 a = ctx->gpr[16];
        u32 b = ctx->gpr[27];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_8011BD44:
    // 8011BD44: extsh r3, r3
    {
        ctx->gpr[3] = (u32)(s32)(s16)ctx->gpr[3];
    }

label_8011BD48:
    // 8011BD48: li      r5, 2
    ctx->gpr[5] = (u32)(s32)(2);

label_8011BD4C:
    // 8011BD4C: extsh r4, r0
    {
        ctx->gpr[4] = (u32)(s32)(s16)ctx->gpr[0];
    }

label_8011BD50:
    // 8011BD50: li      r6, 125
    ctx->gpr[6] = (u32)(s32)(125);

label_8011BD54:
    // 8011BD54: li      r7, 125
    ctx->gpr[7] = (u32)(s32)(125);

label_8011BD58:
    // 8011BD58: li      r8, 125
    ctx->gpr[8] = (u32)(s32)(125);

label_8011BD5C:
    // 8011BD5C: li      r9, 255
    ctx->gpr[9] = (u32)(s32)(255);

label_8011BD60:
    // 8011BD60: bl      0x80032924
    {
            ctx->lr = 0x8011BD64u;
            ctx->pc = 0x80032924u;
            return;
    }

label_8011BD64:
    ctx->downcount -= 1;
    // 8011BD64: b       0x8011BD90
    {
            goto label_8011BD90;
    }

label_8011BD68:
    ctx->downcount -= 10;
    // 8011BD68: add   r3, r15, r28
    {
        u32 a = ctx->gpr[15];
        u32 b = ctx->gpr[28];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_8011BD6C:
    // 8011BD6C: add   r0, r16, r27
    {
        u32 a = ctx->gpr[16];
        u32 b = ctx->gpr[27];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_8011BD70:
    // 8011BD70: or   r6, r21, r21
    {
        ctx->gpr[6] = ctx->gpr[21] | ctx->gpr[21];
    }

label_8011BD74:
    // 8011BD74: or   r7, r20, r20
    {
        ctx->gpr[7] = ctx->gpr[20] | ctx->gpr[20];
    }

label_8011BD78:
    // 8011BD78: or   r8, r19, r19
    {
        ctx->gpr[8] = ctx->gpr[19] | ctx->gpr[19];
    }

label_8011BD7C:
    // 8011BD7C: extsh r3, r3
    {
        ctx->gpr[3] = (u32)(s32)(s16)ctx->gpr[3];
    }

label_8011BD80:
    // 8011BD80: extsh r4, r0
    {
        ctx->gpr[4] = (u32)(s32)(s16)ctx->gpr[0];
    }

label_8011BD84:
    // 8011BD84: li      r5, 2
    ctx->gpr[5] = (u32)(s32)(2);

label_8011BD88:
    // 8011BD88: li      r9, 255
    ctx->gpr[9] = (u32)(s32)(255);

label_8011BD8C:
    // 8011BD8C: bl      0x80032924
    {
            ctx->lr = 0x8011BD90u;
            ctx->pc = 0x80032924u;
            return;
    }

label_8011BD90:
    ctx->downcount -= 5;
    // 8011BD90: addi    r22, r22, 1
    ctx->gpr[22] = ctx->gpr[22] + (u32)(s32)(1);

label_8011BD94:
    // 8011BD94: addi    r28, r28, 8
    ctx->gpr[28] = ctx->gpr[28] + (u32)(s32)(8);

label_8011BD98:
    // 8011BD98: cmpwi   r22, 5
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

label_8011BD9C:
    // 8011BD9C: addi    r29, r29, 1
    ctx->gpr[29] = ctx->gpr[29] + (u32)(s32)(1);

label_8011BDA0:
    // 8011BDA0: bc    12, 0, 0x8011BCB0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8011BCB0u;
                return;
            }
            goto label_8011BCB0;
        }
    }

label_8011BDA4:
    ctx->downcount -= 4;
    // 8011BDA4: addi    r23, r23, 1
    ctx->gpr[23] = ctx->gpr[23] + (u32)(s32)(1);

label_8011BDA8:
    // 8011BDA8: addi    r27, r27, 5
    ctx->gpr[27] = ctx->gpr[27] + (u32)(s32)(5);

label_8011BDAC:
    // 8011BDAC: cmpwi   r23, 6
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

label_8011BDB0:
    // 8011BDB0: bc    12, 0, 0x8011BC98
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8011BC98u;
                return;
            }
            goto label_8011BC98;
        }
    }

label_8011BDB4:
    ctx->downcount -= 3;
    // 8011BDB4: addi    r26, r26, 5
    ctx->gpr[26] = ctx->gpr[26] + (u32)(s32)(5);

label_8011BDB8:
    // 8011BDB8: addi    r25, r25, 43
    ctx->gpr[25] = ctx->gpr[25] + (u32)(s32)(43);

label_8011BDBC:
    // 8011BDBC: addi    r24, r24, 1
    ctx->gpr[24] = ctx->gpr[24] + (u32)(s32)(1);

label_8011BDC0:
    ctx->downcount -= 2;
    // 8011BDC0: cmpw    r24, r30
    {
        s32 val_a = (s32)(ctx->gpr[24]);
        s32 val_b = (s32)(ctx->gpr[30]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011BDC4:
    // 8011BDC4: bc    12, 0, 0x8011BC90
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8011BC90u;
                return;
            }
            goto label_8011BC90;
        }
    }

label_8011BDC8:
    ctx->pc = 0x8011BDC8u;
    ctx->downcount -= 1;
    // 8011BDC8: bl      0x80138728
    {
            ctx->lr = 0x8011BDCCu;
            ctx->pc = 0x80138728u;
            return;
    }

label_8011BDCC:
    ctx->pc = 0x8011BDCCu;
    ctx->downcount -= 2;
    // 8011BDCC: cmpwi   r3, 4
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

label_8011BDD0:
    ctx->pc = 0x8011BDD0u;
    // 8011BDD0: bc    12, 2, 0x8011BE48
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011BE48;
        }
    }

label_8011BDD4:
    ctx->pc = 0x8011BDD4u;
    ctx->downcount -= 20;
    // 8011BDD4: lwz     r0, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011BDD8:
    ctx->pc = 0x8011BDD8u;
    // 8011BDD8: mulli   r3, r17, 43
    ctx->gpr[3] = (u32)((s64)(s32)ctx->gpr[17] * (s64)(s32)43);

label_8011BDDC:
    ctx->pc = 0x8011BDDCu;
    // 8011BDDC: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_8011BDE0:
    ctx->pc = 0x8011BDE0u;
    // 8011BDE0: subfic  r0, r0, 5
    {
        u64 res = (u64)(u32)(s32)(5) + (u64)(~ctx->gpr[0]) + 1u;
        ctx->gpr[0] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_8011BDE4:
    ctx->pc = 0x8011BDE4u;
    // 8011BDE4: mulli   r17, r0, 5
    ctx->gpr[17] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)5);

label_8011BDE8:
    ctx->pc = 0x8011BDE8u;
    // 8011BDE8: li      r6, 168
    ctx->gpr[6] = (u32)(s32)(168);

label_8011BDEC:
    ctx->pc = 0x8011BDECu;
    // 8011BDEC: addi    r18, r3, 5
    ctx->gpr[18] = ctx->gpr[3] + (u32)(s32)(5);

label_8011BDF0:
    ctx->pc = 0x8011BDF0u;
    // 8011BDF0: li      r7, 168
    ctx->gpr[7] = (u32)(s32)(168);

label_8011BDF4:
    ctx->pc = 0x8011BDF4u;
    // 8011BDF4: addi    r0, r17, 169
    ctx->gpr[0] = ctx->gpr[17] + (u32)(s32)(169);

label_8011BDF8:
    ctx->pc = 0x8011BDF8u;
    // 8011BDF8: add   r3, r15, r18
    {
        u32 a = ctx->gpr[15];
        u32 b = ctx->gpr[18];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_8011BDFC:
    ctx->pc = 0x8011BDFCu;
    // 8011BDFC: add   r0, r16, r0
    {
        u32 a = ctx->gpr[16];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_8011BE00:
    ctx->pc = 0x8011BE00u;
    // 8011BE00: li      r8, 168
    ctx->gpr[8] = (u32)(s32)(168);

label_8011BE04:
    ctx->pc = 0x8011BE04u;
    // 8011BE04: li      r9, 255
    ctx->gpr[9] = (u32)(s32)(255);

label_8011BE08:
    ctx->pc = 0x8011BE08u;
    // 8011BE08: extsh r3, r3
    {
        ctx->gpr[3] = (u32)(s32)(s16)ctx->gpr[3];
    }

label_8011BE0C:
    ctx->pc = 0x8011BE0Cu;
    // 8011BE0C: extsh r4, r0
    {
        ctx->gpr[4] = (u32)(s32)(s16)ctx->gpr[0];
    }

label_8011BE10:
    ctx->pc = 0x8011BE10u;
    // 8011BE10: bl      0x80032924
    {
            ctx->lr = 0x8011BE14u;
            ctx->pc = 0x80032924u;
            return;
    }

label_8011BE14:
    ctx->pc = 0x8011BE14u;
    ctx->downcount -= 13;
    // 8011BE14: rlwinm r0, r14, 3, 0, 28
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[14], 3u) & 0xFFFFFFF8u;
    }

label_8011BE18:
    ctx->pc = 0x8011BE18u;
    // 8011BE18: add   r3, r17, r16
    {
        u32 a = ctx->gpr[17];
        u32 b = ctx->gpr[16];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_8011BE1C:
    ctx->pc = 0x8011BE1Cu;
    // 8011BE1C: add   r0, r0, r15
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[15];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_8011BE20:
    ctx->pc = 0x8011BE20u;
    // 8011BE20: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_8011BE24:
    ctx->pc = 0x8011BE24u;
    // 8011BE24: add   r4, r18, r0
    {
        u32 a = ctx->gpr[18];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[4] = res;
    }

label_8011BE28:
    ctx->pc = 0x8011BE28u;
    // 8011BE28: addi    r0, r3, 168
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(168);

label_8011BE2C:
    ctx->pc = 0x8011BE2Cu;
    // 8011BE2C: extsh r3, r4
    {
        ctx->gpr[3] = (u32)(s32)(s16)ctx->gpr[4];
    }

label_8011BE30:
    ctx->pc = 0x8011BE30u;
    // 8011BE30: li      r6, 168
    ctx->gpr[6] = (u32)(s32)(168);

label_8011BE34:
    ctx->pc = 0x8011BE34u;
    // 8011BE34: extsh r4, r0
    {
        ctx->gpr[4] = (u32)(s32)(s16)ctx->gpr[0];
    }

label_8011BE38:
    ctx->pc = 0x8011BE38u;
    // 8011BE38: li      r7, 168
    ctx->gpr[7] = (u32)(s32)(168);

label_8011BE3C:
    ctx->pc = 0x8011BE3Cu;
    // 8011BE3C: li      r8, 168
    ctx->gpr[8] = (u32)(s32)(168);

label_8011BE40:
    ctx->pc = 0x8011BE40u;
    // 8011BE40: li      r9, 255
    ctx->gpr[9] = (u32)(s32)(255);

label_8011BE44:
    ctx->pc = 0x8011BE44u;
    // 8011BE44: bl      0x80032924
    {
            ctx->lr = 0x8011BE48u;
            ctx->pc = 0x80032924u;
            return;
    }

label_8011BE48:
    ctx->pc = 0x8011BE48u;
    ctx->downcount -= 1;
    // 8011BE48: bl      0x80008BD0
    {
            ctx->lr = 0x8011BE4Cu;
            ctx->pc = 0x80008BD0u;
            return;
    }

label_8011BE4C:
    ctx->pc = 0x8011BE4Cu;
    ctx->downcount -= 16;
    // 8011BE4C: lmw     r14, 56(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(56);
        for (u32 r = 14; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_8011BE50:
    ctx->pc = 0x8011BE50u;
    // 8011BE50: lwz     r0, 132(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(132);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011BE54:
    ctx->pc = 0x8011BE54u;
    // 8011BE54: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_8011BE58:
    ctx->pc = 0x8011BE58u;
    // 8011BE58: addi    r1, r1, 128
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(128);

label_8011BE5C:
    ctx->pc = 0x8011BE5Cu;
    // 8011BE5C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_8011A860;
        }
    }

label_8011BE60:
    ctx->pc = 0x8011BE60u;
    ctx->downcount -= 42;
    // 8011BE60: rlwinm r11, r1, 0, 27, 31
    {
        ctx->gpr[11] = dolrecomp_rotl32(ctx->gpr[1], 0u) & 0x0000001Fu;
    }

label_8011BE64:
    ctx->pc = 0x8011BE64u;
    // 8011BE64: or   r12, r1, r1
    {
        ctx->gpr[12] = ctx->gpr[1] | ctx->gpr[1];
    }

label_8011BE68:
    ctx->pc = 0x8011BE68u;
    // 8011BE68: subfic  r11, r11, -832
    {
        u64 res = (u64)(u32)(s32)(-832) + (u64)(~ctx->gpr[11]) + 1u;
        ctx->gpr[11] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_8011BE6C:
    ctx->pc = 0x8011BE6Cu;
    // 8011BE6C: stwux    r1, r1, r11
    {
        u32 ea = ctx->gpr[1] + ctx->gpr[11];
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8011BE70:
    ctx->pc = 0x8011BE70u;
    // 8011BE70: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_8011BE74:
    ctx->pc = 0x8011BE74u;
    // 8011BE74: stw     r0, 4(r12)
    {
        u32 ea = ctx->gpr[12] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011BE78:
    ctx->pc = 0x8011BE78u;
    // 8011BE78: stfd     f31, -16(r12)
    if (!ppc_fp_available_inline(ctx, 0x8011BE78u)) return;
    {
        u32 ea = ctx->gpr[12] + (u32)(s32)(-16);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[31]));
    }

label_8011BE7C:
    ctx->pc = 0x8011BE7Cu;
    // 8011BE7C: psq_st   f31, -8(r12), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x8011BE7Cu)) return;
    {
        u32 ea = ctx->gpr[12] + (u32)(s32)(-8);
        ppc_psq_store_inline(ctx, 31u, ea, false, 0u, false, 0x8011BE7Cu);
        if (ctx->exception) return;
    }

label_8011BE80:
    ctx->pc = 0x8011BE80u;
    // 8011BE80: stmw     r19, -68(r12)
    {
        u32 ea = ctx->gpr[12] + (u32)(s32)(-68);
        for (u32 r = 19; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_8011BE84:
    ctx->pc = 0x8011BE84u;
    // 8011BE84: lwz     r6, -21924(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21924);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_8011BE88:
    ctx->pc = 0x8011BE88u;
    // 8011BE88: lis     r4, -32694
    ctx->gpr[4] = ((u32)(s32)(-32694) << 16);

label_8011BE8C:
    ctx->pc = 0x8011BE8Cu;
    // 8011BE8C: lwz     r28, -21932(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21932);
        ctx->gpr[28] = mem_read32(ctx, ea);
    }

label_8011BE90:
    ctx->pc = 0x8011BE90u;
    // 8011BE90: addi    r31, r4, -3160
    ctx->gpr[31] = ctx->gpr[4] + (u32)(s32)(-3160);

label_8011BE94:
    ctx->pc = 0x8011BE94u;
    // 8011BE94: mulli   r5, r6, 5
    ctx->gpr[5] = (u32)((s64)(s32)ctx->gpr[6] * (s64)(s32)5);

label_8011BE98:
    ctx->pc = 0x8011BE98u;
    // 8011BE98: lwz     r7, -21928(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21928);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_8011BE9C:
    ctx->pc = 0x8011BE9Cu;
    // 8011BE9C: lfs     f2, -22016(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011BE9Cu)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22016);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_8011BEA0:
    ctx->pc = 0x8011BEA0u;
    // 8011BEA0: addi    r4, r31, 292
    ctx->gpr[4] = ctx->gpr[31] + (u32)(s32)(292);

label_8011BEA4:
    ctx->pc = 0x8011BEA4u;
    // 8011BEA4: lfd     f0, -11440(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011BEA4u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11440);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011BEA8:
    ctx->pc = 0x8011BEA8u;
    // 8011BEA8: or   r27, r3, r3
    {
        ctx->gpr[27] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011BEAC:
    ctx->pc = 0x8011BEACu;
    // 8011BEAC: addi    r24, r5, 1
    ctx->gpr[24] = ctx->gpr[5] + (u32)(s32)(1);

label_8011BEB0:
    ctx->pc = 0x8011BEB0u;
    // 8011BEB0: fcmpo   cr0, f2, f0
    if (!ppc_fp_available_inline(ctx, 0x8011BEB0u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[2], ctx->fpr[0], true);

label_8011BEB4:
    ctx->pc = 0x8011BEB4u;
    // 8011BEB4: mulli   r0, r28, 26
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[28] * (s64)(s32)26);

label_8011BEB8:
    ctx->pc = 0x8011BEB8u;
    // 8011BEB8: or   r30, r6, r6
    {
        ctx->gpr[30] = ctx->gpr[6] | ctx->gpr[6];
    }

label_8011BEBC:
    ctx->pc = 0x8011BEBCu;
    // 8011BEBC: add   r24, r7, r24
    {
        u32 a = ctx->gpr[7];
        u32 b = ctx->gpr[24];
        u32 res = a + b;
        ctx->gpr[24] = res;
    }

label_8011BEC0:
    ctx->pc = 0x8011BEC0u;
    // 8011BEC0: or   r29, r7, r7
    {
        ctx->gpr[29] = ctx->gpr[7] | ctx->gpr[7];
    }

label_8011BEC4:
    ctx->pc = 0x8011BEC4u;
    // 8011BEC4: add   r0, r0, r24
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[24];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_8011BEC8:
    ctx->pc = 0x8011BEC8u;
    // 8011BEC8: lbzx    r26, r4, r0
    {
        u32 ea = ctx->gpr[4] + ctx->gpr[0];
        ctx->gpr[26] = mem_read8(ctx, ea);
    }

label_8011BECC:
    ctx->pc = 0x8011BECCu;
    // 8011BECC: bc    4, 1, 0x8011BEE0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011BEE0;
        }
    }

label_8011BED0:
    ctx->pc = 0x8011BED0u;
    ctx->downcount -= 4;
    // 8011BED0: lfs     f0, -11432(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011BED0u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11432);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_8011BED4:
    ctx->pc = 0x8011BED4u;
    // 8011BED4: li      r25, 1
    ctx->gpr[25] = (u32)(s32)(1);

label_8011BED8:
    ctx->pc = 0x8011BED8u;
    // 8011BED8: stfs     f0, -22016(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011BED8u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22016);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_8011BEDC:
    ctx->pc = 0x8011BEDCu;
    // 8011BEDC: b       0x8011BF10
    {
            goto label_8011BF10;
    }

label_8011BEE0:
    ctx->pc = 0x8011BEE0u;
    ctx->downcount -= 9;
    // 8011BEE0: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_8011BEE4:
    ctx->pc = 0x8011BEE4u;
    // 8011BEE4: lfd     f0, -11424(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011BEE4u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11424);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011BEE8:
    ctx->pc = 0x8011BEE8u;
    // 8011BEE8: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_8011BEEC:
    ctx->pc = 0x8011BEECu;
    // 8011BEEC: addis   r3, r3, 1
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(1) << 16);

label_8011BEF0:
    ctx->pc = 0x8011BEF0u;
    // 8011BEF0: lfs     f1, -3932(r3)
    if (!ppc_fp_available_inline(ctx, 0x8011BEF0u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-3932);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8011BEF4:
    ctx->pc = 0x8011BEF4u;
    // 8011BEF4: fadds   f1, f2, f1
    if (!ppc_fp_available_inline(ctx, 0x8011BEF4u)) return;
    ppc_fadds(ctx, 1, 2, 1);

label_8011BEF8:
    ctx->pc = 0x8011BEF8u;
    // 8011BEF8: fcmpo   cr0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x8011BEF8u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[1], ctx->fpr[0], true);

label_8011BEFC:
    ctx->pc = 0x8011BEFCu;
    // 8011BEFC: stfs     f1, -22016(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011BEFCu)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22016);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_8011BF00:
    ctx->pc = 0x8011BF00u;
    // 8011BF00: bc    4, 0, 0x8011BF0C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011BF0C;
        }
    }

label_8011BF04:
    ctx->pc = 0x8011BF04u;
    ctx->downcount -= 2;
    // 8011BF04: li      r25, 1
    ctx->gpr[25] = (u32)(s32)(1);

label_8011BF08:
    ctx->pc = 0x8011BF08u;
    // 8011BF08: b       0x8011BF10
    {
            goto label_8011BF10;
    }

label_8011BF0C:
    ctx->pc = 0x8011BF0Cu;
    ctx->downcount -= 1;
    // 8011BF0C: li      r25, 0
    ctx->gpr[25] = (u32)(s32)(0);

label_8011BF10:
    ctx->pc = 0x8011BF10u;
    ctx->downcount -= 4;
    // 8011BF10: lwz     r0, -11504(r2)
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11504);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011BF14:
    ctx->pc = 0x8011BF14u;
    // 8011BF14: cmplwi  r27, 0x0000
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

label_8011BF18:
    ctx->pc = 0x8011BF18u;
    // 8011BF18: stw     r0, 60(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(60);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011BF1C:
    ctx->pc = 0x8011BF1Cu;
    // 8011BF1C: bc    4, 2, 0x8011BF6C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011BF6C;
        }
    }

label_8011BF20:
    ctx->pc = 0x8011BF20u;
    ctx->downcount -= 18;
    // 8011BF20: stw     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011BF24:
    ctx->pc = 0x8011BF24u;
    // 8011BF24: addi    r0, r1, 52
    ctx->gpr[0] = ctx->gpr[1] + (u32)(s32)(52);

label_8011BF28:
    ctx->pc = 0x8011BF28u;
    // 8011BF28: li      r4, 8
    ctx->gpr[4] = (u32)(s32)(8);

label_8011BF2C:
    ctx->pc = 0x8011BF2Cu;
    // 8011BF2C: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_8011BF30:
    ctx->pc = 0x8011BF30u;
    // 8011BF30: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011BF34:
    ctx->pc = 0x8011BF34u;
    // 8011BF34: li      r0, 4
    ctx->gpr[0] = (u32)(s32)(4);

label_8011BF38:
    ctx->pc = 0x8011BF38u;
    // 8011BF38: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_8011BF3C:
    ctx->pc = 0x8011BF3Cu;
    // 8011BF3C: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_8011BF40:
    ctx->pc = 0x8011BF40u;
    // 8011BF40: stw     r4, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8011BF44:
    ctx->pc = 0x8011BF44u;
    // 8011BF44: li      r7, 280
    ctx->gpr[7] = (u32)(s32)(280);

label_8011BF48:
    ctx->pc = 0x8011BF48u;
    // 8011BF48: li      r8, 208
    ctx->gpr[8] = (u32)(s32)(208);

label_8011BF4C:
    ctx->pc = 0x8011BF4Cu;
    // 8011BF4C: stw     r3, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011BF50:
    ctx->pc = 0x8011BF50u;
    // 8011BF50: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011BF54:
    ctx->pc = 0x8011BF54u;
    // 8011BF54: lwz     r3, -21864(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21864);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011BF58:
    ctx->pc = 0x8011BF58u;
    // 8011BF58: lwz     r4, -21860(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21860);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8011BF5C:
    ctx->pc = 0x8011BF5Cu;
    // 8011BF5C: lwz     r9, -21868(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21868);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_8011BF60:
    ctx->pc = 0x8011BF60u;
    // 8011BF60: lwz     r10, -21872(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21872);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_8011BF64:
    ctx->pc = 0x8011BF64u;
    // 8011BF64: bl      0x80135D7C
    {
            ctx->lr = 0x8011BF68u;
            ctx->pc = 0x80135D7Cu;
            return;
    }

label_8011BF68:
    ctx->pc = 0x8011BF68u;
    ctx->downcount -= 1;
    // 8011BF68: b       0x8011BFB4
    {
            goto label_8011BFB4;
    }

label_8011BF6C:
    ctx->pc = 0x8011BF6Cu;
    ctx->downcount -= 18;
    // 8011BF6C: stw     r0, 48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011BF70:
    ctx->pc = 0x8011BF70u;
    // 8011BF70: addi    r0, r1, 48
    ctx->gpr[0] = ctx->gpr[1] + (u32)(s32)(48);

label_8011BF74:
    ctx->pc = 0x8011BF74u;
    // 8011BF74: li      r4, 8
    ctx->gpr[4] = (u32)(s32)(8);

label_8011BF78:
    ctx->pc = 0x8011BF78u;
    // 8011BF78: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_8011BF7C:
    ctx->pc = 0x8011BF7Cu;
    // 8011BF7C: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011BF80:
    ctx->pc = 0x8011BF80u;
    // 8011BF80: li      r0, 4
    ctx->gpr[0] = (u32)(s32)(4);

label_8011BF84:
    ctx->pc = 0x8011BF84u;
    // 8011BF84: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_8011BF88:
    ctx->pc = 0x8011BF88u;
    // 8011BF88: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_8011BF8C:
    ctx->pc = 0x8011BF8Cu;
    // 8011BF8C: stw     r4, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8011BF90:
    ctx->pc = 0x8011BF90u;
    // 8011BF90: li      r7, 280
    ctx->gpr[7] = (u32)(s32)(280);

label_8011BF94:
    ctx->pc = 0x8011BF94u;
    // 8011BF94: li      r8, 208
    ctx->gpr[8] = (u32)(s32)(208);

label_8011BF98:
    ctx->pc = 0x8011BF98u;
    // 8011BF98: stw     r3, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011BF9C:
    ctx->pc = 0x8011BF9Cu;
    // 8011BF9C: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011BFA0:
    ctx->pc = 0x8011BFA0u;
    // 8011BFA0: lwz     r3, -21880(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21880);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011BFA4:
    ctx->pc = 0x8011BFA4u;
    // 8011BFA4: lwz     r4, -21876(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21876);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8011BFA8:
    ctx->pc = 0x8011BFA8u;
    // 8011BFA8: lwz     r9, -21884(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21884);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_8011BFAC:
    ctx->pc = 0x8011BFACu;
    // 8011BFAC: lwz     r10, -21888(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21888);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_8011BFB0:
    ctx->pc = 0x8011BFB0u;
    // 8011BFB0: bl      0x80135D7C
    {
            ctx->lr = 0x8011BFB4u;
            ctx->pc = 0x80135D7Cu;
            return;
    }

label_8011BFB4:
    ctx->pc = 0x8011BFB4u;
    ctx->downcount -= 2;
    // 8011BFB4: li      r3, 845
    ctx->gpr[3] = (u32)(s32)(845);

label_8011BFB8:
    ctx->pc = 0x8011BFB8u;
    // 8011BFB8: bl      0x8000B124
    {
            ctx->lr = 0x8011BFBCu;
            ctx->pc = 0x8000B124u;
            return;
    }

label_8011BFBC:
    ctx->pc = 0x8011BFBCu;
    ctx->downcount -= 15;
    // 8011BFBC: li      r0, 255
    ctx->gpr[0] = (u32)(s32)(255);

label_8011BFC0:
    ctx->pc = 0x8011BFC0u;
    // 8011BFC0: or   r5, r3, r3
    {
        ctx->gpr[5] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011BFC4:
    ctx->pc = 0x8011BFC4u;
    // 8011BFC4: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011BFC8:
    ctx->pc = 0x8011BFC8u;
    // 8011BFC8: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_8011BFCC:
    ctx->pc = 0x8011BFCCu;
    // 8011BFCC: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8011BFD0:
    ctx->pc = 0x8011BFD0u;
    // 8011BFD0: li      r3, 16
    ctx->gpr[3] = (u32)(s32)(16);

label_8011BFD4:
    ctx->pc = 0x8011BFD4u;
    // 8011BFD4: stw     r4, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8011BFD8:
    ctx->pc = 0x8011BFD8u;
    // 8011BFD8: li      r4, 9
    ctx->gpr[4] = (u32)(s32)(9);

label_8011BFDC:
    ctx->pc = 0x8011BFDCu;
    // 8011BFDC: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_8011BFE0:
    ctx->pc = 0x8011BFE0u;
    // 8011BFE0: li      r7, 2
    ctx->gpr[7] = (u32)(s32)(2);

label_8011BFE4:
    ctx->pc = 0x8011BFE4u;
    // 8011BFE4: stw     r0, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011BFE8:
    ctx->pc = 0x8011BFE8u;
    // 8011BFE8: li      r8, 255
    ctx->gpr[8] = (u32)(s32)(255);

label_8011BFEC:
    ctx->pc = 0x8011BFECu;
    // 8011BFEC: li      r9, 255
    ctx->gpr[9] = (u32)(s32)(255);

label_8011BFF0:
    ctx->pc = 0x8011BFF0u;
    // 8011BFF0: li      r10, 255
    ctx->gpr[10] = (u32)(s32)(255);

label_8011BFF4:
    ctx->pc = 0x8011BFF4u;
    // 8011BFF4: bl      0x80009B14
    {
            ctx->lr = 0x8011BFF8u;
            ctx->pc = 0x80009B14u;
            return;
    }

label_8011BFF8:
    ctx->pc = 0x8011BFF8u;
    ctx->downcount -= 2;
    // 8011BFF8: cmplwi  r27, 0x0000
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

label_8011BFFC:
    ctx->pc = 0x8011BFFCu;
    // 8011BFFC: bc    4, 2, 0x8011C03C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011C03C;
        }
    }

label_8011C000:
    ctx->pc = 0x8011C000u;
    ctx->downcount -= 2;
    // 8011C000: li      r3, 844
    ctx->gpr[3] = (u32)(s32)(844);

label_8011C004:
    ctx->pc = 0x8011C004u;
    // 8011C004: bl      0x8000B124
    {
            ctx->lr = 0x8011C008u;
            ctx->pc = 0x8000B124u;
            return;
    }

label_8011C008:
    ctx->pc = 0x8011C008u;
    ctx->downcount -= 13;
    // 8011C008: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8011C00C:
    ctx->pc = 0x8011C00Cu;
    // 8011C00C: or   r5, r3, r3
    {
        ctx->gpr[5] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011C010:
    ctx->pc = 0x8011C010u;
    // 8011C010: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011C014:
    ctx->pc = 0x8011C014u;
    // 8011C014: li      r3, 214
    ctx->gpr[3] = (u32)(s32)(214);

label_8011C018:
    ctx->pc = 0x8011C018u;
    // 8011C018: lfs     f1, -11456(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011C018u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11456);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8011C01C:
    ctx->pc = 0x8011C01Cu;
    // 8011C01C: li      r4, 9
    ctx->gpr[4] = (u32)(s32)(9);

label_8011C020:
    ctx->pc = 0x8011C020u;
    // 8011C020: stw     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011C024:
    ctx->pc = 0x8011C024u;
    // 8011C024: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_8011C028:
    ctx->pc = 0x8011C028u;
    // 8011C028: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_8011C02C:
    ctx->pc = 0x8011C02Cu;
    // 8011C02C: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_8011C030:
    ctx->pc = 0x8011C030u;
    // 8011C030: li      r9, 0
    ctx->gpr[9] = (u32)(s32)(0);

label_8011C034:
    ctx->pc = 0x8011C034u;
    // 8011C034: li      r10, 255
    ctx->gpr[10] = (u32)(s32)(255);

label_8011C038:
    ctx->pc = 0x8011C038u;
    // 8011C038: bl      0x80133EA0
    {
            ctx->lr = 0x8011C03Cu;
            ctx->pc = 0x80133EA0u;
            return;
    }

label_8011C03C:
    ctx->pc = 0x8011C03Cu;
    ctx->downcount -= 2;
    // 8011C03C: cmpwi   r26, 0
    {
        s32 val_a = (s32)(ctx->gpr[26]);
        s32 val_b = (s32)(0);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011C040:
    ctx->pc = 0x8011C040u;
    // 8011C040: bc    12, 2, 0x8011C05C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011C05C;
        }
    }

label_8011C044:
    ctx->pc = 0x8011C044u;
    ctx->downcount -= 7;
    // 8011C044: mulli   r4, r28, 33
    ctx->gpr[4] = (u32)((s64)(s32)ctx->gpr[28] * (s64)(s32)33);

label_8011C048:
    ctx->pc = 0x8011C048u;
    // 8011C048: addi    r3, r1, 64
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(64);

label_8011C04C:
    ctx->pc = 0x8011C04Cu;
    // 8011C04C: addi    r4, r4, 71
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(71);

label_8011C050:
    ctx->pc = 0x8011C050u;
    // 8011C050: add   r4, r24, r4
    {
        u32 a = ctx->gpr[24];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[4] = res;
    }

label_8011C054:
    ctx->pc = 0x8011C054u;
    // 8011C054: bl      0x800A8B90
    {
            ctx->lr = 0x8011C058u;
            ctx->pc = 0x800A8B90u;
            return;
    }

label_8011C058:
    ctx->pc = 0x8011C058u;
    ctx->downcount -= 1;
    // 8011C058: b       0x8011C068
    {
            goto label_8011C068;
    }

label_8011C05C:
    ctx->pc = 0x8011C05Cu;
    ctx->downcount -= 3;
    // 8011C05C: addi    r3, r1, 64
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(64);

label_8011C060:
    ctx->pc = 0x8011C060u;
    // 8011C060: addi    r4, r2, -11464
    ctx->gpr[4] = ctx->gpr[2] + (u32)(s32)(-11464);

label_8011C064:
    ctx->pc = 0x8011C064u;
    // 8011C064: bl      0x80168A04
    {
            ctx->lr = 0x8011C068u;
            ctx->pc = 0x80168A04u;
            return;
    }

label_8011C068:
    ctx->pc = 0x8011C068u;
    ctx->downcount -= 13;
    // 8011C068: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8011C06C:
    ctx->pc = 0x8011C06Cu;
    // 8011C06C: lfs     f1, -11456(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011C06Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11456);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8011C070:
    ctx->pc = 0x8011C070u;
    // 8011C070: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011C074:
    ctx->pc = 0x8011C074u;
    // 8011C074: addi    r5, r1, 64
    ctx->gpr[5] = ctx->gpr[1] + (u32)(s32)(64);

label_8011C078:
    ctx->pc = 0x8011C078u;
    // 8011C078: li      r3, 18
    ctx->gpr[3] = (u32)(s32)(18);

label_8011C07C:
    ctx->pc = 0x8011C07Cu;
    // 8011C07C: li      r4, 28
    ctx->gpr[4] = (u32)(s32)(28);

label_8011C080:
    ctx->pc = 0x8011C080u;
    // 8011C080: stw     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011C084:
    ctx->pc = 0x8011C084u;
    // 8011C084: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_8011C088:
    ctx->pc = 0x8011C088u;
    // 8011C088: li      r7, 255
    ctx->gpr[7] = (u32)(s32)(255);

label_8011C08C:
    ctx->pc = 0x8011C08Cu;
    // 8011C08C: li      r8, 255
    ctx->gpr[8] = (u32)(s32)(255);

label_8011C090:
    ctx->pc = 0x8011C090u;
    // 8011C090: li      r9, 255
    ctx->gpr[9] = (u32)(s32)(255);

label_8011C094:
    ctx->pc = 0x8011C094u;
    // 8011C094: li      r10, 255
    ctx->gpr[10] = (u32)(s32)(255);

label_8011C098:
    ctx->pc = 0x8011C098u;
    // 8011C098: bl      0x80133EA0
    {
            ctx->lr = 0x8011C09Cu;
            ctx->pc = 0x80133EA0u;
            return;
    }

label_8011C09C:
    ctx->pc = 0x8011C09Cu;
    ctx->downcount -= 3;
    // 8011C09C: or   r3, r30, r30
    {
        ctx->gpr[3] = ctx->gpr[30] | ctx->gpr[30];
    }

label_8011C0A0:
    ctx->pc = 0x8011C0A0u;
    // 8011C0A0: li      r23, 117
    ctx->gpr[23] = (u32)(s32)(117);

label_8011C0A4:
    ctx->pc = 0x8011C0A4u;
    // 8011C0A4: bl      0x800EE528
    {
            ctx->lr = 0x8011C0A8u;
            ctx->pc = 0x800EE528u;
            return;
    }

label_8011C0A8:
    ctx->pc = 0x8011C0A8u;
    ctx->downcount -= 3;
    // 8011C0A8: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011C0AC:
    ctx->pc = 0x8011C0ACu;
    // 8011C0AC: addi    r3, r1, 64
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(64);

label_8011C0B0:
    ctx->pc = 0x8011C0B0u;
    // 8011C0B0: bl      0x80168A04
    {
            ctx->lr = 0x8011C0B4u;
            ctx->pc = 0x80168A04u;
            return;
    }

label_8011C0B4:
    ctx->pc = 0x8011C0B4u;
    ctx->downcount -= 13;
    // 8011C0B4: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8011C0B8:
    ctx->pc = 0x8011C0B8u;
    // 8011C0B8: lfs     f1, -11456(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011C0B8u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11456);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8011C0BC:
    ctx->pc = 0x8011C0BCu;
    // 8011C0BC: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011C0C0:
    ctx->pc = 0x8011C0C0u;
    // 8011C0C0: addi    r5, r1, 64
    ctx->gpr[5] = ctx->gpr[1] + (u32)(s32)(64);

label_8011C0C4:
    ctx->pc = 0x8011C0C4u;
    // 8011C0C4: li      r3, 117
    ctx->gpr[3] = (u32)(s32)(117);

label_8011C0C8:
    ctx->pc = 0x8011C0C8u;
    // 8011C0C8: li      r4, 28
    ctx->gpr[4] = (u32)(s32)(28);

label_8011C0CC:
    ctx->pc = 0x8011C0CCu;
    // 8011C0CC: stw     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011C0D0:
    ctx->pc = 0x8011C0D0u;
    // 8011C0D0: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_8011C0D4:
    ctx->pc = 0x8011C0D4u;
    // 8011C0D4: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_8011C0D8:
    ctx->pc = 0x8011C0D8u;
    // 8011C0D8: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_8011C0DC:
    ctx->pc = 0x8011C0DCu;
    // 8011C0DC: li      r9, 0
    ctx->gpr[9] = (u32)(s32)(0);

label_8011C0E0:
    ctx->pc = 0x8011C0E0u;
    // 8011C0E0: li      r10, 255
    ctx->gpr[10] = (u32)(s32)(255);

label_8011C0E4:
    ctx->pc = 0x8011C0E4u;
    // 8011C0E4: bl      0x80133EA0
    {
            ctx->lr = 0x8011C0E8u;
            ctx->pc = 0x80133EA0u;
            return;
    }

label_8011C0E8:
    ctx->pc = 0x8011C0E8u;
    ctx->downcount -= 4;
    // 8011C0E8: addi    r3, r1, 64
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(64);

label_8011C0EC:
    ctx->pc = 0x8011C0ECu;
    // 8011C0EC: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_8011C0F0:
    ctx->pc = 0x8011C0F0u;
    // 8011C0F0: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_8011C0F4:
    ctx->pc = 0x8011C0F4u;
    // 8011C0F4: bl      0x8000A80C
    {
            ctx->lr = 0x8011C0F8u;
            ctx->pc = 0x8000A80Cu;
            return;
    }

label_8011C0F8:
    ctx->pc = 0x8011C0F8u;
    ctx->downcount -= 20;
    // 8011C0F8: rlwinm r3, r3, 0, 16, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x0000FFFFu;
    }

label_8011C0FC:
    ctx->pc = 0x8011C0FCu;
    // 8011C0FC: lis     r4, 17200
    ctx->gpr[4] = ((u32)(s32)(17200) << 16);

label_8011C100:
    ctx->pc = 0x8011C100u;
    // 8011C100: addi    r3, r3, 4
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(4);

label_8011C104:
    ctx->pc = 0x8011C104u;
    // 8011C104: xoris   r0, r23, 0x8000
    ctx->gpr[0] = ctx->gpr[23] ^ (0x8000u << 16);

label_8011C108:
    ctx->pc = 0x8011C108u;
    // 8011C108: xoris   r5, r3, 0x8000
    ctx->gpr[5] = ctx->gpr[3] ^ (0x8000u << 16);

label_8011C10C:
    ctx->pc = 0x8011C10Cu;
    // 8011C10C: stw     r4, 672(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(672);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8011C110:
    ctx->pc = 0x8011C110u;
    // 8011C110: lfd     f2, -11400(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011C110u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11400);
        ctx->fpr[2] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011C114:
    ctx->pc = 0x8011C114u;
    // 8011C114: or   r3, r29, r29
    {
        ctx->gpr[3] = ctx->gpr[29] | ctx->gpr[29];
    }

label_8011C118:
    ctx->pc = 0x8011C118u;
    // 8011C118: stw     r5, 676(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(676);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_8011C11C:
    ctx->pc = 0x8011C11Cu;
    // 8011C11C: lfd     f0, 672(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011C11Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(672);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011C120:
    ctx->pc = 0x8011C120u;
    // 8011C120: stw     r0, 684(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(684);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011C124:
    ctx->pc = 0x8011C124u;
    // 8011C124: fsubs   f1, f0, f2
    if (!ppc_fp_available_inline(ctx, 0x8011C124u)) return;
    ppc_fsubs(ctx, 1, 0, 2);

label_8011C128:
    ctx->pc = 0x8011C128u;
    // 8011C128: stw     r4, 680(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(680);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8011C12C:
    ctx->pc = 0x8011C12Cu;
    // 8011C12C: lfd     f0, 680(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011C12Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(680);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011C130:
    ctx->pc = 0x8011C130u;
    // 8011C130: fsubs   f0, f0, f2
    if (!ppc_fp_available_inline(ctx, 0x8011C130u)) return;
    ppc_fsubs(ctx, 0, 0, 2);

label_8011C134:
    ctx->pc = 0x8011C134u;
    // 8011C134: fadds   f0, f0, f1
    if (!ppc_fp_available_inline(ctx, 0x8011C134u)) return;
    ppc_fadds(ctx, 0, 0, 1);

label_8011C138:
    ctx->pc = 0x8011C138u;
    // 8011C138: fctiwz    f0, f0
    if (!ppc_fp_available_inline(ctx, 0x8011C138u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[0], true, &result)) ctx->fpr[0] = dolrecomp_f64_from_bits(result); }

label_8011C13C:
    ctx->pc = 0x8011C13Cu;
    // 8011C13C: stfd     f0, 688(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011C13Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(688);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_8011C140:
    ctx->pc = 0x8011C140u;
    // 8011C140: lwz     r23, 692(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(692);
        ctx->gpr[23] = mem_read32(ctx, ea);
    }

label_8011C144:
    ctx->pc = 0x8011C144u;
    // 8011C144: bl      0x800EE4E0
    {
            ctx->lr = 0x8011C148u;
            ctx->pc = 0x800EE4E0u;
            return;
    }

label_8011C148:
    ctx->pc = 0x8011C148u;
    ctx->downcount -= 3;
    // 8011C148: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011C14C:
    ctx->pc = 0x8011C14Cu;
    // 8011C14C: addi    r3, r1, 64
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(64);

label_8011C150:
    ctx->pc = 0x8011C150u;
    // 8011C150: bl      0x80168A04
    {
            ctx->lr = 0x8011C154u;
            ctx->pc = 0x80168A04u;
            return;
    }

label_8011C154:
    ctx->pc = 0x8011C154u;
    ctx->downcount -= 13;
    // 8011C154: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8011C158:
    ctx->pc = 0x8011C158u;
    // 8011C158: lfs     f1, -11456(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011C158u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11456);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8011C15C:
    ctx->pc = 0x8011C15Cu;
    // 8011C15C: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011C160:
    ctx->pc = 0x8011C160u;
    // 8011C160: extsh r3, r23
    {
        ctx->gpr[3] = (u32)(s32)(s16)ctx->gpr[23];
    }

label_8011C164:
    ctx->pc = 0x8011C164u;
    // 8011C164: addi    r5, r1, 64
    ctx->gpr[5] = ctx->gpr[1] + (u32)(s32)(64);

label_8011C168:
    ctx->pc = 0x8011C168u;
    // 8011C168: li      r4, 28
    ctx->gpr[4] = (u32)(s32)(28);

label_8011C16C:
    ctx->pc = 0x8011C16Cu;
    // 8011C16C: stw     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011C170:
    ctx->pc = 0x8011C170u;
    // 8011C170: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_8011C174:
    ctx->pc = 0x8011C174u;
    // 8011C174: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_8011C178:
    ctx->pc = 0x8011C178u;
    // 8011C178: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_8011C17C:
    ctx->pc = 0x8011C17Cu;
    // 8011C17C: li      r9, 0
    ctx->gpr[9] = (u32)(s32)(0);

label_8011C180:
    ctx->pc = 0x8011C180u;
    // 8011C180: li      r10, 255
    ctx->gpr[10] = (u32)(s32)(255);

label_8011C184:
    ctx->pc = 0x8011C184u;
    // 8011C184: bl      0x80133EA0
    {
            ctx->lr = 0x8011C188u;
            ctx->pc = 0x80133EA0u;
            return;
    }

label_8011C188:
    ctx->pc = 0x8011C188u;
    ctx->downcount -= 4;
    // 8011C188: addi    r3, r1, 64
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(64);

label_8011C18C:
    ctx->pc = 0x8011C18Cu;
    // 8011C18C: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_8011C190:
    ctx->pc = 0x8011C190u;
    // 8011C190: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_8011C194:
    ctx->pc = 0x8011C194u;
    // 8011C194: bl      0x8000A80C
    {
            ctx->lr = 0x8011C198u;
            ctx->pc = 0x8000A80Cu;
            return;
    }

label_8011C198:
    ctx->pc = 0x8011C198u;
    ctx->downcount -= 20;
    // 8011C198: rlwinm r3, r3, 0, 16, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x0000FFFFu;
    }

label_8011C19C:
    ctx->pc = 0x8011C19Cu;
    // 8011C19C: lis     r4, 17200
    ctx->gpr[4] = ((u32)(s32)(17200) << 16);

label_8011C1A0:
    ctx->pc = 0x8011C1A0u;
    // 8011C1A0: addi    r3, r3, 4
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(4);

label_8011C1A4:
    ctx->pc = 0x8011C1A4u;
    // 8011C1A4: xoris   r0, r23, 0x8000
    ctx->gpr[0] = ctx->gpr[23] ^ (0x8000u << 16);

label_8011C1A8:
    ctx->pc = 0x8011C1A8u;
    // 8011C1A8: xoris   r5, r3, 0x8000
    ctx->gpr[5] = ctx->gpr[3] ^ (0x8000u << 16);

label_8011C1AC:
    ctx->pc = 0x8011C1ACu;
    // 8011C1AC: stw     r4, 696(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(696);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8011C1B0:
    ctx->pc = 0x8011C1B0u;
    // 8011C1B0: lfd     f2, -11400(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011C1B0u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11400);
        ctx->fpr[2] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011C1B4:
    ctx->pc = 0x8011C1B4u;
    // 8011C1B4: or   r3, r28, r28
    {
        ctx->gpr[3] = ctx->gpr[28] | ctx->gpr[28];
    }

label_8011C1B8:
    ctx->pc = 0x8011C1B8u;
    // 8011C1B8: stw     r5, 700(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(700);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_8011C1BC:
    ctx->pc = 0x8011C1BCu;
    // 8011C1BC: lfd     f0, 696(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011C1BCu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(696);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011C1C0:
    ctx->pc = 0x8011C1C0u;
    // 8011C1C0: stw     r0, 708(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(708);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011C1C4:
    ctx->pc = 0x8011C1C4u;
    // 8011C1C4: fsubs   f1, f0, f2
    if (!ppc_fp_available_inline(ctx, 0x8011C1C4u)) return;
    ppc_fsubs(ctx, 1, 0, 2);

label_8011C1C8:
    ctx->pc = 0x8011C1C8u;
    // 8011C1C8: stw     r4, 704(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(704);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8011C1CC:
    ctx->pc = 0x8011C1CCu;
    // 8011C1CC: lfd     f0, 704(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011C1CCu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(704);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011C1D0:
    ctx->pc = 0x8011C1D0u;
    // 8011C1D0: fsubs   f0, f0, f2
    if (!ppc_fp_available_inline(ctx, 0x8011C1D0u)) return;
    ppc_fsubs(ctx, 0, 0, 2);

label_8011C1D4:
    ctx->pc = 0x8011C1D4u;
    // 8011C1D4: fadds   f0, f0, f1
    if (!ppc_fp_available_inline(ctx, 0x8011C1D4u)) return;
    ppc_fadds(ctx, 0, 0, 1);

label_8011C1D8:
    ctx->pc = 0x8011C1D8u;
    // 8011C1D8: fctiwz    f0, f0
    if (!ppc_fp_available_inline(ctx, 0x8011C1D8u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[0], true, &result)) ctx->fpr[0] = dolrecomp_f64_from_bits(result); }

label_8011C1DC:
    ctx->pc = 0x8011C1DCu;
    // 8011C1DC: stfd     f0, 712(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011C1DCu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(712);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_8011C1E0:
    ctx->pc = 0x8011C1E0u;
    // 8011C1E0: lwz     r23, 716(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(716);
        ctx->gpr[23] = mem_read32(ctx, ea);
    }

label_8011C1E4:
    ctx->pc = 0x8011C1E4u;
    // 8011C1E4: bl      0x800EE468
    {
            ctx->lr = 0x8011C1E8u;
            ctx->pc = 0x800EE468u;
            return;
    }

label_8011C1E8:
    ctx->pc = 0x8011C1E8u;
    ctx->downcount -= 3;
    // 8011C1E8: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011C1EC:
    ctx->pc = 0x8011C1ECu;
    // 8011C1EC: addi    r3, r1, 64
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(64);

label_8011C1F0:
    ctx->pc = 0x8011C1F0u;
    // 8011C1F0: bl      0x80168A04
    {
            ctx->lr = 0x8011C1F4u;
            ctx->pc = 0x80168A04u;
            return;
    }

label_8011C1F4:
    ctx->pc = 0x8011C1F4u;
    ctx->downcount -= 13;
    // 8011C1F4: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8011C1F8:
    ctx->pc = 0x8011C1F8u;
    // 8011C1F8: lfs     f1, -11456(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011C1F8u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11456);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8011C1FC:
    ctx->pc = 0x8011C1FCu;
    // 8011C1FC: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011C200:
    ctx->pc = 0x8011C200u;
    // 8011C200: extsh r3, r23
    {
        ctx->gpr[3] = (u32)(s32)(s16)ctx->gpr[23];
    }

label_8011C204:
    ctx->pc = 0x8011C204u;
    // 8011C204: addi    r5, r1, 64
    ctx->gpr[5] = ctx->gpr[1] + (u32)(s32)(64);

label_8011C208:
    ctx->pc = 0x8011C208u;
    // 8011C208: li      r4, 28
    ctx->gpr[4] = (u32)(s32)(28);

label_8011C20C:
    ctx->pc = 0x8011C20Cu;
    // 8011C20C: stw     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011C210:
    ctx->pc = 0x8011C210u;
    // 8011C210: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_8011C214:
    ctx->pc = 0x8011C214u;
    // 8011C214: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_8011C218:
    ctx->pc = 0x8011C218u;
    // 8011C218: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_8011C21C:
    ctx->pc = 0x8011C21Cu;
    // 8011C21C: li      r9, 0
    ctx->gpr[9] = (u32)(s32)(0);

label_8011C220:
    ctx->pc = 0x8011C220u;
    // 8011C220: li      r10, 255
    ctx->gpr[10] = (u32)(s32)(255);

label_8011C224:
    ctx->pc = 0x8011C224u;
    // 8011C224: bl      0x80133EA0
    {
            ctx->lr = 0x8011C228u;
            ctx->pc = 0x80133EA0u;
            return;
    }

label_8011C228:
    ctx->pc = 0x8011C228u;
    ctx->downcount -= 9;
    // 8011C228: li      r3, 175
    ctx->gpr[3] = (u32)(s32)(175);

label_8011C22C:
    ctx->pc = 0x8011C22Cu;
    // 8011C22C: li      r4, 44
    ctx->gpr[4] = (u32)(s32)(44);

label_8011C230:
    ctx->pc = 0x8011C230u;
    // 8011C230: li      r5, 263
    ctx->gpr[5] = (u32)(s32)(263);

label_8011C234:
    ctx->pc = 0x8011C234u;
    // 8011C234: li      r6, 160
    ctx->gpr[6] = (u32)(s32)(160);

label_8011C238:
    ctx->pc = 0x8011C238u;
    // 8011C238: li      r7, 255
    ctx->gpr[7] = (u32)(s32)(255);

label_8011C23C:
    ctx->pc = 0x8011C23Cu;
    // 8011C23C: li      r8, 255
    ctx->gpr[8] = (u32)(s32)(255);

label_8011C240:
    ctx->pc = 0x8011C240u;
    // 8011C240: li      r9, 255
    ctx->gpr[9] = (u32)(s32)(255);

label_8011C244:
    ctx->pc = 0x8011C244u;
    // 8011C244: li      r10, 128
    ctx->gpr[10] = (u32)(s32)(128);

label_8011C248:
    ctx->pc = 0x8011C248u;
    // 8011C248: bl      0x80009E40
    {
            ctx->lr = 0x8011C24Cu;
            ctx->pc = 0x80009E40u;
            return;
    }

label_8011C24C:
    ctx->pc = 0x8011C24Cu;
    ctx->downcount -= 6;
    // 8011C24C: lis     r3, -32736
    ctx->gpr[3] = ((u32)(s32)(-32736) << 16);

label_8011C250:
    ctx->pc = 0x8011C250u;
    // 8011C250: li      r19, 0
    ctx->gpr[19] = (u32)(s32)(0);

label_8011C254:
    ctx->pc = 0x8011C254u;
    // 8011C254: addi    r21, r3, 96
    ctx->gpr[21] = ctx->gpr[3] + (u32)(s32)(96);

label_8011C258:
    ctx->pc = 0x8011C258u;
    // 8011C258: li      r20, 44
    ctx->gpr[20] = (u32)(s32)(44);

label_8011C25C:
    ctx->pc = 0x8011C25Cu;
    // 8011C25C: li      r23, 1
    ctx->gpr[23] = (u32)(s32)(1);

label_8011C260:
    ctx->pc = 0x8011C260u;
    // 8011C260: li      r22, 0
    ctx->gpr[22] = (u32)(s32)(0);

label_8011C264:
    ctx->pc = 0x8011C264u;
    ctx->downcount -= 2;
    // 8011C264: lwz     r3, 0(r21)
    {
        u32 ea = ctx->gpr[21] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011C268:
    // 8011C268: bl      0x8000B124
    {
            ctx->lr = 0x8011C26Cu;
            ctx->pc = 0x8000B124u;
            return;
    }

label_8011C26C:
    ctx->pc = 0x8011C26Cu;
    ctx->downcount -= 12;
    // 8011C26C: stw     r23, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[23]);
    }

label_8011C270:
    // 8011C270: or   r5, r3, r3
    {
        ctx->gpr[5] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011C274:
    ctx->pc = 0x8011C274u;
    // 8011C274: lfs     f1, -11456(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011C274u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11456);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8011C278:
    // 8011C278: extsh r4, r20
    {
        ctx->gpr[4] = (u32)(s32)(s16)ctx->gpr[20];
    }

label_8011C27C:
    ctx->pc = 0x8011C27Cu;
    // 8011C27C: stw     r22, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[22]);
    }

label_8011C280:
    // 8011C280: li      r3, 179
    ctx->gpr[3] = (u32)(s32)(179);

label_8011C284:
    // 8011C284: li      r6, 2
    ctx->gpr[6] = (u32)(s32)(2);

label_8011C288:
    // 8011C288: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_8011C28C:
    // 8011C28C: li      r8, 187
    ctx->gpr[8] = (u32)(s32)(187);

label_8011C290:
    // 8011C290: li      r9, 26
    ctx->gpr[9] = (u32)(s32)(26);

label_8011C294:
    // 8011C294: li      r10, 255
    ctx->gpr[10] = (u32)(s32)(255);

label_8011C298:
    // 8011C298: bl      0x80133EA0
    {
            ctx->lr = 0x8011C29Cu;
            ctx->pc = 0x80133EA0u;
            return;
    }

label_8011C29C:
    ctx->downcount -= 5;
    // 8011C29C: addi    r19, r19, 1
    ctx->gpr[19] = ctx->gpr[19] + (u32)(s32)(1);

label_8011C2A0:
    // 8011C2A0: addi    r20, r20, 14
    ctx->gpr[20] = ctx->gpr[20] + (u32)(s32)(14);

label_8011C2A4:
    // 8011C2A4: cmplwi  r19, 0x0007
    {
        u32 val_a = (u32)(ctx->gpr[19]);
        u32 val_b = (u32)(0x0007u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011C2A8:
    // 8011C2A8: addi    r21, r21, 4
    ctx->gpr[21] = ctx->gpr[21] + (u32)(s32)(4);

label_8011C2AC:
    // 8011C2AC: bc    12, 0, 0x8011C264
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8011C264u;
                return;
            }
            goto label_8011C264;
        }
    }

label_8011C2B0:
    ctx->pc = 0x8011C2B0u;
    ctx->downcount -= 2;
    // 8011C2B0: cmpwi   r26, 0
    {
        s32 val_a = (s32)(ctx->gpr[26]);
        s32 val_b = (s32)(0);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011C2B4:
    ctx->pc = 0x8011C2B4u;
    // 8011C2B4: bc    12, 2, 0x8011C408
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011C408;
        }
    }

label_8011C2B8:
    ctx->pc = 0x8011C2B8u;
    ctx->downcount -= 7;
    // 8011C2B8: mulli   r4, r28, 33
    ctx->gpr[4] = (u32)((s64)(s32)ctx->gpr[28] * (s64)(s32)33);

label_8011C2BC:
    ctx->pc = 0x8011C2BCu;
    // 8011C2BC: addi    r3, r1, 448
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(448);

label_8011C2C0:
    ctx->pc = 0x8011C2C0u;
    // 8011C2C0: addi    r4, r4, 71
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(71);

label_8011C2C4:
    ctx->pc = 0x8011C2C4u;
    // 8011C2C4: add   r4, r24, r4
    {
        u32 a = ctx->gpr[24];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[4] = res;
    }

label_8011C2C8:
    ctx->pc = 0x8011C2C8u;
    // 8011C2C8: bl      0x800C0E6C
    {
            ctx->lr = 0x8011C2CCu;
            ctx->pc = 0x800C0E6Cu;
            return;
    }

label_8011C2CC:
    ctx->pc = 0x8011C2CCu;
    ctx->downcount -= 8;
    // 8011C2CC: lfs     f0, 464(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011C2CCu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(464);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_8011C2D0:
    ctx->pc = 0x8011C2D0u;
    // 8011C2D0: addi    r3, r1, 128
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(128);

label_8011C2D4:
    ctx->pc = 0x8011C2D4u;
    // 8011C2D4: addi    r4, r2, -11452
    ctx->gpr[4] = ctx->gpr[2] + (u32)(s32)(-11452);

label_8011C2D8:
    ctx->pc = 0x8011C2D8u;
    // 8011C2D8: fctiwz    f0, f0
    if (!ppc_fp_available_inline(ctx, 0x8011C2D8u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[0], true, &result)) ctx->fpr[0] = dolrecomp_f64_from_bits(result); }

label_8011C2DC:
    ctx->pc = 0x8011C2DCu;
    // 8011C2DC: stfd     f0, 712(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011C2DCu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(712);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_8011C2E0:
    ctx->pc = 0x8011C2E0u;
    // 8011C2E0: lwz     r5, 716(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(716);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_8011C2E4:
    ctx->pc = 0x8011C2E4u;
    // 8011C2E4: crxor   6, 6, 6
    {
        u32 a = (ctx->cr >> (31u - 6u)) & 1u;
        u32 b = (ctx->cr >> (31u - 6u)) & 1u;
        u32 mask = 0x80000000u >> 6;
        u32 value = (a ^ b) & 1u;
        ctx->cr = (ctx->cr & ~mask) | (value ? mask : 0u);
    }

label_8011C2E8:
    ctx->pc = 0x8011C2E8u;
    // 8011C2E8: bl      0x801666F0
    {
            ctx->lr = 0x8011C2ECu;
            ctx->pc = 0x801666F0u;
            return;
    }

label_8011C2EC:
    ctx->pc = 0x8011C2ECu;
    ctx->downcount -= 3;
    // 8011C2EC: addi    r3, r1, 192
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(192);

label_8011C2F0:
    ctx->pc = 0x8011C2F0u;
    // 8011C2F0: addi    r4, r1, 128
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(128);

label_8011C2F4:
    ctx->pc = 0x8011C2F4u;
    // 8011C2F4: bl      0x8000A2B8
    {
            ctx->lr = 0x8011C2F8u;
            ctx->pc = 0x8000A2B8u;
            return;
    }

label_8011C2F8:
    ctx->pc = 0x8011C2F8u;
    ctx->downcount -= 8;
    // 8011C2F8: lfs     f0, 456(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011C2F8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(456);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_8011C2FC:
    ctx->pc = 0x8011C2FCu;
    // 8011C2FC: addi    r3, r1, 128
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(128);

label_8011C300:
    ctx->pc = 0x8011C300u;
    // 8011C300: addi    r4, r2, -11452
    ctx->gpr[4] = ctx->gpr[2] + (u32)(s32)(-11452);

label_8011C304:
    ctx->pc = 0x8011C304u;
    // 8011C304: fctiwz    f0, f0
    if (!ppc_fp_available_inline(ctx, 0x8011C304u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[0], true, &result)) ctx->fpr[0] = dolrecomp_f64_from_bits(result); }

label_8011C308:
    ctx->pc = 0x8011C308u;
    // 8011C308: stfd     f0, 704(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011C308u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(704);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_8011C30C:
    ctx->pc = 0x8011C30Cu;
    // 8011C30C: lwz     r5, 708(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(708);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_8011C310:
    ctx->pc = 0x8011C310u;
    // 8011C310: crxor   6, 6, 6
    {
        u32 a = (ctx->cr >> (31u - 6u)) & 1u;
        u32 b = (ctx->cr >> (31u - 6u)) & 1u;
        u32 mask = 0x80000000u >> 6;
        u32 value = (a ^ b) & 1u;
        ctx->cr = (ctx->cr & ~mask) | (value ? mask : 0u);
    }

label_8011C314:
    ctx->pc = 0x8011C314u;
    // 8011C314: bl      0x801666F0
    {
            ctx->lr = 0x8011C318u;
            ctx->pc = 0x801666F0u;
            return;
    }

label_8011C318:
    ctx->pc = 0x8011C318u;
    ctx->downcount -= 3;
    // 8011C318: addi    r3, r1, 224
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(224);

label_8011C31C:
    ctx->pc = 0x8011C31Cu;
    // 8011C31C: addi    r4, r1, 128
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(128);

label_8011C320:
    ctx->pc = 0x8011C320u;
    // 8011C320: bl      0x8000A2B8
    {
            ctx->lr = 0x8011C324u;
            ctx->pc = 0x8000A2B8u;
            return;
    }

label_8011C324:
    ctx->pc = 0x8011C324u;
    ctx->downcount -= 14;
    // 8011C324: lwz     r0, -21928(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21928);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011C328:
    ctx->pc = 0x8011C328u;
    // 8011C328: lis     r3, -32736
    ctx->gpr[3] = ((u32)(s32)(-32736) << 16);

label_8011C32C:
    ctx->pc = 0x8011C32Cu;
    // 8011C32C: addi    r4, r3, 124
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(124);

label_8011C330:
    ctx->pc = 0x8011C330u;
    // 8011C330: lfs     f1, 460(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011C330u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(460);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8011C334:
    ctx->pc = 0x8011C334u;
    // 8011C334: rlwinm r0, r0, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_8011C338:
    ctx->pc = 0x8011C338u;
    // 8011C338: addi    r3, r1, 128
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(128);

label_8011C33C:
    ctx->pc = 0x8011C33Cu;
    // 8011C33C: lfsx    f0, r4, r0
    if (!ppc_fp_available_inline(ctx, 0x8011C33Cu)) return;
    {
        u32 ea = ctx->gpr[4] + ctx->gpr[0];
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_8011C340:
    ctx->pc = 0x8011C340u;
    // 8011C340: addi    r4, r2, -11452
    ctx->gpr[4] = ctx->gpr[2] + (u32)(s32)(-11452);

label_8011C344:
    ctx->pc = 0x8011C344u;
    // 8011C344: fmuls   f0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x8011C344u)) return;
    ppc_fmuls(ctx, 0, 1, 0);

label_8011C348:
    ctx->pc = 0x8011C348u;
    // 8011C348: fctiwz    f0, f0
    if (!ppc_fp_available_inline(ctx, 0x8011C348u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[0], true, &result)) ctx->fpr[0] = dolrecomp_f64_from_bits(result); }

label_8011C34C:
    ctx->pc = 0x8011C34Cu;
    // 8011C34C: stfd     f0, 696(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011C34Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(696);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_8011C350:
    ctx->pc = 0x8011C350u;
    // 8011C350: lwz     r5, 700(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(700);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_8011C354:
    ctx->pc = 0x8011C354u;
    // 8011C354: crxor   6, 6, 6
    {
        u32 a = (ctx->cr >> (31u - 6u)) & 1u;
        u32 b = (ctx->cr >> (31u - 6u)) & 1u;
        u32 mask = 0x80000000u >> 6;
        u32 value = (a ^ b) & 1u;
        ctx->cr = (ctx->cr & ~mask) | (value ? mask : 0u);
    }

label_8011C358:
    ctx->pc = 0x8011C358u;
    // 8011C358: bl      0x801666F0
    {
            ctx->lr = 0x8011C35Cu;
            ctx->pc = 0x801666F0u;
            return;
    }

label_8011C35C:
    ctx->pc = 0x8011C35Cu;
    ctx->downcount -= 3;
    // 8011C35C: addi    r3, r1, 256
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(256);

label_8011C360:
    ctx->pc = 0x8011C360u;
    // 8011C360: addi    r4, r1, 128
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(128);

label_8011C364:
    ctx->pc = 0x8011C364u;
    // 8011C364: bl      0x8000A2B8
    {
            ctx->lr = 0x8011C368u;
            ctx->pc = 0x8000A2B8u;
            return;
    }

label_8011C368:
    ctx->pc = 0x8011C368u;
    ctx->downcount -= 9;
    // 8011C368: lbz     r0, 256(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(256);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_8011C36C:
    ctx->pc = 0x8011C36Cu;
    // 8011C36C: lis     r3, -32724
    ctx->gpr[3] = ((u32)(s32)(-32724) << 16);

label_8011C370:
    ctx->pc = 0x8011C370u;
    // 8011C370: addi    r4, r3, 6524
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(6524);

label_8011C374:
    ctx->pc = 0x8011C374u;
    // 8011C374: addi    r3, r1, 288
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(288);

label_8011C378:
    ctx->pc = 0x8011C378u;
    // 8011C378: extsb r0, r0
    {
        ctx->gpr[0] = (u32)(s32)(s8)ctx->gpr[0];
    }

label_8011C37C:
    ctx->pc = 0x8011C37Cu;
    // 8011C37C: subfic  r0, r0, 5
    {
        u64 res = (u64)(u32)(s32)(5) + (u64)(~ctx->gpr[0]) + 1u;
        ctx->gpr[0] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_8011C380:
    ctx->pc = 0x8011C380u;
    // 8011C380: rlwinm r0, r0, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_8011C384:
    ctx->pc = 0x8011C384u;
    // 8011C384: lwzx    r4, r4, r0
    {
        u32 ea = ctx->gpr[4] + ctx->gpr[0];
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8011C388:
    ctx->pc = 0x8011C388u;
    // 8011C388: bl      0x80168A04
    {
            ctx->lr = 0x8011C38Cu;
            ctx->pc = 0x80168A04u;
            return;
    }

label_8011C38C:
    ctx->pc = 0x8011C38Cu;
    ctx->downcount -= 10;
    // 8011C38C: addi    r4, r31, 256
    ctx->gpr[4] = ctx->gpr[31] + (u32)(s32)(256);

label_8011C390:
    ctx->pc = 0x8011C390u;
    // 8011C390: lis     r3, -32724
    ctx->gpr[3] = ((u32)(s32)(-32724) << 16);

label_8011C394:
    ctx->pc = 0x8011C394u;
    // 8011C394: lbz     r0, 8(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_8011C398:
    ctx->pc = 0x8011C398u;
    // 8011C398: addi    r4, r3, 6524
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(6524);

label_8011C39C:
    ctx->pc = 0x8011C39Cu;
    // 8011C39C: addi    r3, r1, 320
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(320);

label_8011C3A0:
    ctx->pc = 0x8011C3A0u;
    // 8011C3A0: extsb r0, r0
    {
        ctx->gpr[0] = (u32)(s32)(s8)ctx->gpr[0];
    }

label_8011C3A4:
    ctx->pc = 0x8011C3A4u;
    // 8011C3A4: subfic  r0, r0, 5
    {
        u64 res = (u64)(u32)(s32)(5) + (u64)(~ctx->gpr[0]) + 1u;
        ctx->gpr[0] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_8011C3A8:
    ctx->pc = 0x8011C3A8u;
    // 8011C3A8: rlwinm r0, r0, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_8011C3AC:
    ctx->pc = 0x8011C3ACu;
    // 8011C3AC: lwzx    r4, r4, r0
    {
        u32 ea = ctx->gpr[4] + ctx->gpr[0];
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8011C3B0:
    ctx->pc = 0x8011C3B0u;
    // 8011C3B0: bl      0x80168A04
    {
            ctx->lr = 0x8011C3B4u;
            ctx->pc = 0x80168A04u;
            return;
    }

label_8011C3B4:
    ctx->pc = 0x8011C3B4u;
    ctx->downcount -= 10;
    // 8011C3B4: addi    r4, r31, 256
    ctx->gpr[4] = ctx->gpr[31] + (u32)(s32)(256);

label_8011C3B8:
    ctx->pc = 0x8011C3B8u;
    // 8011C3B8: lis     r3, -32724
    ctx->gpr[3] = ((u32)(s32)(-32724) << 16);

label_8011C3BC:
    ctx->pc = 0x8011C3BCu;
    // 8011C3BC: lbz     r0, 16(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(16);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_8011C3C0:
    ctx->pc = 0x8011C3C0u;
    // 8011C3C0: addi    r4, r3, 6524
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(6524);

label_8011C3C4:
    ctx->pc = 0x8011C3C4u;
    // 8011C3C4: addi    r3, r1, 352
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(352);

label_8011C3C8:
    ctx->pc = 0x8011C3C8u;
    // 8011C3C8: extsb r0, r0
    {
        ctx->gpr[0] = (u32)(s32)(s8)ctx->gpr[0];
    }

label_8011C3CC:
    ctx->pc = 0x8011C3CCu;
    // 8011C3CC: subfic  r0, r0, 5
    {
        u64 res = (u64)(u32)(s32)(5) + (u64)(~ctx->gpr[0]) + 1u;
        ctx->gpr[0] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_8011C3D0:
    ctx->pc = 0x8011C3D0u;
    // 8011C3D0: rlwinm r0, r0, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_8011C3D4:
    ctx->pc = 0x8011C3D4u;
    // 8011C3D4: lwzx    r4, r4, r0
    {
        u32 ea = ctx->gpr[4] + ctx->gpr[0];
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8011C3D8:
    ctx->pc = 0x8011C3D8u;
    // 8011C3D8: bl      0x80168A04
    {
            ctx->lr = 0x8011C3DCu;
            ctx->pc = 0x80168A04u;
            return;
    }

label_8011C3DC:
    ctx->pc = 0x8011C3DCu;
    ctx->downcount -= 10;
    // 8011C3DC: addi    r4, r31, 256
    ctx->gpr[4] = ctx->gpr[31] + (u32)(s32)(256);

label_8011C3E0:
    ctx->pc = 0x8011C3E0u;
    // 8011C3E0: lis     r3, -32724
    ctx->gpr[3] = ((u32)(s32)(-32724) << 16);

label_8011C3E4:
    ctx->pc = 0x8011C3E4u;
    // 8011C3E4: lbz     r0, 24(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(24);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_8011C3E8:
    ctx->pc = 0x8011C3E8u;
    // 8011C3E8: addi    r4, r3, 6524
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(6524);

label_8011C3EC:
    ctx->pc = 0x8011C3ECu;
    // 8011C3EC: addi    r3, r1, 384
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(384);

label_8011C3F0:
    ctx->pc = 0x8011C3F0u;
    // 8011C3F0: extsb r0, r0
    {
        ctx->gpr[0] = (u32)(s32)(s8)ctx->gpr[0];
    }

label_8011C3F4:
    ctx->pc = 0x8011C3F4u;
    // 8011C3F4: subfic  r0, r0, 5
    {
        u64 res = (u64)(u32)(s32)(5) + (u64)(~ctx->gpr[0]) + 1u;
        ctx->gpr[0] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_8011C3F8:
    ctx->pc = 0x8011C3F8u;
    // 8011C3F8: rlwinm r0, r0, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_8011C3FC:
    ctx->pc = 0x8011C3FCu;
    // 8011C3FC: lwzx    r4, r4, r0
    {
        u32 ea = ctx->gpr[4] + ctx->gpr[0];
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8011C400:
    ctx->pc = 0x8011C400u;
    // 8011C400: bl      0x80168A04
    {
            ctx->lr = 0x8011C404u;
            ctx->pc = 0x80168A04u;
            return;
    }

label_8011C404:
    ctx->pc = 0x8011C404u;
    ctx->downcount -= 1;
    // 8011C404: b       0x8011C45C
    {
            goto label_8011C45C;
    }

label_8011C408:
    ctx->pc = 0x8011C408u;
    ctx->downcount -= 3;
    // 8011C408: addi    r3, r1, 192
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(192);

label_8011C40C:
    ctx->pc = 0x8011C40Cu;
    // 8011C40C: addi    r4, r2, -11408
    ctx->gpr[4] = ctx->gpr[2] + (u32)(s32)(-11408);

label_8011C410:
    ctx->pc = 0x8011C410u;
    // 8011C410: bl      0x80168A04
    {
            ctx->lr = 0x8011C414u;
            ctx->pc = 0x80168A04u;
            return;
    }

label_8011C414:
    ctx->pc = 0x8011C414u;
    ctx->downcount -= 3;
    // 8011C414: addi    r3, r1, 224
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(224);

label_8011C418:
    ctx->pc = 0x8011C418u;
    // 8011C418: addi    r4, r2, -11408
    ctx->gpr[4] = ctx->gpr[2] + (u32)(s32)(-11408);

label_8011C41C:
    ctx->pc = 0x8011C41Cu;
    // 8011C41C: bl      0x80168A04
    {
            ctx->lr = 0x8011C420u;
            ctx->pc = 0x80168A04u;
            return;
    }

label_8011C420:
    ctx->pc = 0x8011C420u;
    ctx->downcount -= 3;
    // 8011C420: addi    r3, r1, 256
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(256);

label_8011C424:
    ctx->pc = 0x8011C424u;
    // 8011C424: addi    r4, r2, -11408
    ctx->gpr[4] = ctx->gpr[2] + (u32)(s32)(-11408);

label_8011C428:
    ctx->pc = 0x8011C428u;
    // 8011C428: bl      0x80168A04
    {
            ctx->lr = 0x8011C42Cu;
            ctx->pc = 0x80168A04u;
            return;
    }

label_8011C42C:
    ctx->pc = 0x8011C42Cu;
    ctx->downcount -= 3;
    // 8011C42C: addi    r3, r1, 288
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(288);

label_8011C430:
    ctx->pc = 0x8011C430u;
    // 8011C430: addi    r4, r2, -11408
    ctx->gpr[4] = ctx->gpr[2] + (u32)(s32)(-11408);

label_8011C434:
    ctx->pc = 0x8011C434u;
    // 8011C434: bl      0x80168A04
    {
            ctx->lr = 0x8011C438u;
            ctx->pc = 0x80168A04u;
            return;
    }

label_8011C438:
    ctx->pc = 0x8011C438u;
    ctx->downcount -= 3;
    // 8011C438: addi    r3, r1, 320
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(320);

label_8011C43C:
    ctx->pc = 0x8011C43Cu;
    // 8011C43C: addi    r4, r2, -11408
    ctx->gpr[4] = ctx->gpr[2] + (u32)(s32)(-11408);

label_8011C440:
    ctx->pc = 0x8011C440u;
    // 8011C440: bl      0x80168A04
    {
            ctx->lr = 0x8011C444u;
            ctx->pc = 0x80168A04u;
            return;
    }

label_8011C444:
    ctx->pc = 0x8011C444u;
    ctx->downcount -= 3;
    // 8011C444: addi    r3, r1, 352
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(352);

label_8011C448:
    ctx->pc = 0x8011C448u;
    // 8011C448: addi    r4, r2, -11408
    ctx->gpr[4] = ctx->gpr[2] + (u32)(s32)(-11408);

label_8011C44C:
    ctx->pc = 0x8011C44Cu;
    // 8011C44C: bl      0x80168A04
    {
            ctx->lr = 0x8011C450u;
            ctx->pc = 0x80168A04u;
            return;
    }

label_8011C450:
    ctx->pc = 0x8011C450u;
    ctx->downcount -= 3;
    // 8011C450: addi    r3, r1, 384
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(384);

label_8011C454:
    ctx->pc = 0x8011C454u;
    // 8011C454: addi    r4, r2, -11408
    ctx->gpr[4] = ctx->gpr[2] + (u32)(s32)(-11408);

label_8011C458:
    ctx->pc = 0x8011C458u;
    // 8011C458: bl      0x80168A04
    {
            ctx->lr = 0x8011C45Cu;
            ctx->pc = 0x80168A04u;
            return;
    }

label_8011C45C:
    ctx->pc = 0x8011C45Cu;
    ctx->downcount -= 5;
    // 8011C45C: lfd     f31, -11416(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011C45Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11416);
        ctx->fpr[31] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011C460:
    ctx->pc = 0x8011C460u;
    // 8011C460: addi    r20, r1, 192
    ctx->gpr[20] = ctx->gpr[1] + (u32)(s32)(192);

label_8011C464:
    ctx->pc = 0x8011C464u;
    // 8011C464: li      r23, 0
    ctx->gpr[23] = (u32)(s32)(0);

label_8011C468:
    ctx->pc = 0x8011C468u;
    // 8011C468: li      r21, 44
    ctx->gpr[21] = (u32)(s32)(44);

label_8011C46C:
    ctx->pc = 0x8011C46Cu;
    // 8011C46C: lis     r22, 17200
    ctx->gpr[22] = ((u32)(s32)(17200) << 16);

label_8011C470:
    ctx->downcount -= 4;
    // 8011C470: or   r3, r20, r20
    {
        ctx->gpr[3] = ctx->gpr[20] | ctx->gpr[20];
    }

label_8011C474:
    // 8011C474: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_8011C478:
    // 8011C478: li      r5, 2
    ctx->gpr[5] = (u32)(s32)(2);

label_8011C47C:
    // 8011C47C: bl      0x8000A80C
    {
            ctx->lr = 0x8011C480u;
            ctx->pc = 0x8000A80Cu;
            return;
    }

label_8011C480:
    ctx->downcount -= 23;
    // 8011C480: rlwinm r0, r3, 0, 16, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x0000FFFFu;
    }

label_8011C484:
    // 8011C484: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_8011C488:
    ctx->pc = 0x8011C488u;
    // 8011C488: stw     r0, 716(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(716);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011C48C:
    // 8011C48C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8011C490:
    ctx->pc = 0x8011C490u;
    // 8011C490: lfs     f1, -11456(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011C490u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11456);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8011C494:
    // 8011C494: or   r5, r20, r20
    {
        ctx->gpr[5] = ctx->gpr[20] | ctx->gpr[20];
    }

label_8011C498:
    ctx->pc = 0x8011C498u;
    // 8011C498: stw     r22, 712(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(712);
        mem_write32(ctx, ea, (u32)ctx->gpr[22]);
    }

label_8011C49C:
    // 8011C49C: extsh r4, r21
    {
        ctx->gpr[4] = (u32)(s32)(s16)ctx->gpr[21];
    }

label_8011C4A0:
    // 8011C4A0: li      r6, 2
    ctx->gpr[6] = (u32)(s32)(2);

label_8011C4A4:
    // 8011C4A4: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_8011C4A8:
    ctx->pc = 0x8011C4A8u;
    // 8011C4A8: lfd     f0, 712(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011C4A8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(712);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011C4AC:
    // 8011C4AC: li      r8, 187
    ctx->gpr[8] = (u32)(s32)(187);

label_8011C4B0:
    ctx->pc = 0x8011C4B0u;
    // 8011C4B0: stw     r3, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011C4B4:
    // 8011C4B4: li      r9, 26
    ctx->gpr[9] = (u32)(s32)(26);

label_8011C4B8:
    ctx->pc = 0x8011C4B8u;
    // 8011C4B8: fsubs   f0, f0, f31
    if (!ppc_fp_available_inline(ctx, 0x8011C4B8u)) return;
    ppc_fsubs(ctx, 0, 0, 31);

label_8011C4BC:
    // 8011C4BC: li      r10, 255
    ctx->gpr[10] = (u32)(s32)(255);

label_8011C4C0:
    ctx->pc = 0x8011C4C0u;
    // 8011C4C0: stw     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011C4C4:
    ctx->pc = 0x8011C4C4u;
    // 8011C4C4: fctiwz    f0, f0
    if (!ppc_fp_available_inline(ctx, 0x8011C4C4u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[0], true, &result)) ctx->fpr[0] = dolrecomp_f64_from_bits(result); }

label_8011C4C8:
    ctx->pc = 0x8011C4C8u;
    // 8011C4C8: stfd     f0, 704(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011C4C8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(704);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_8011C4CC:
    ctx->pc = 0x8011C4CCu;
    // 8011C4CC: lwz     r0, 708(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(708);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011C4D0:
    // 8011C4D0: subfic  r0, r0, 260
    {
        u64 res = (u64)(u32)(s32)(260) + (u64)(~ctx->gpr[0]) + 1u;
        ctx->gpr[0] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_8011C4D4:
    // 8011C4D4: extsh r3, r0
    {
        ctx->gpr[3] = (u32)(s32)(s16)ctx->gpr[0];
    }

label_8011C4D8:
    // 8011C4D8: bl      0x80133EA0
    {
            ctx->lr = 0x8011C4DCu;
            ctx->pc = 0x80133EA0u;
            return;
    }

label_8011C4DC:
    ctx->downcount -= 5;
    // 8011C4DC: addi    r23, r23, 1
    ctx->gpr[23] = ctx->gpr[23] + (u32)(s32)(1);

label_8011C4E0:
    // 8011C4E0: addi    r21, r21, 14
    ctx->gpr[21] = ctx->gpr[21] + (u32)(s32)(14);

label_8011C4E4:
    // 8011C4E4: cmplwi  r23, 0x0007
    {
        u32 val_a = (u32)(ctx->gpr[23]);
        u32 val_b = (u32)(0x0007u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011C4E8:
    // 8011C4E8: addi    r20, r20, 32
    ctx->gpr[20] = ctx->gpr[20] + (u32)(s32)(32);

label_8011C4EC:
    // 8011C4EC: bc    12, 0, 0x8011C470
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8011C470u;
                return;
            }
            goto label_8011C470;
        }
    }

label_8011C4F0:
    ctx->pc = 0x8011C4F0u;
    ctx->downcount -= 2;
    // 8011C4F0: rlwinm. r0, r26, 0, 29, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[26], 0u) & 0x00000004u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_8011C4F4:
    ctx->pc = 0x8011C4F4u;
    // 8011C4F4: bc    12, 2, 0x8011C6FC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011C6FC;
        }
    }

label_8011C4F8:
    ctx->pc = 0x8011C4F8u;
    ctx->downcount -= 26;
    // 8011C4F8: lwz     r9, -11472(r2)
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11472);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_8011C4FC:
    ctx->pc = 0x8011C4FCu;
    // 8011C4FC: mulli   r3, r28, 33
    ctx->gpr[3] = (u32)((s64)(s32)ctx->gpr[28] * (s64)(s32)33);

label_8011C500:
    ctx->pc = 0x8011C500u;
    // 8011C500: addi    r0, r1, 44
    ctx->gpr[0] = ctx->gpr[1] + (u32)(s32)(44);

label_8011C504:
    ctx->pc = 0x8011C504u;
    // 8011C504: stw     r9, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[9]);
    }

label_8011C508:
    ctx->pc = 0x8011C508u;
    // 8011C508: li      r4, 8
    ctx->gpr[4] = (u32)(s32)(8);

label_8011C50C:
    ctx->pc = 0x8011C50Cu;
    // 8011C50C: addi    r23, r3, 71
    ctx->gpr[23] = ctx->gpr[3] + (u32)(s32)(71);

label_8011C510:
    ctx->pc = 0x8011C510u;
    // 8011C510: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_8011C514:
    ctx->pc = 0x8011C514u;
    // 8011C514: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011C518:
    ctx->pc = 0x8011C518u;
    // 8011C518: li      r0, 4
    ctx->gpr[0] = (u32)(s32)(4);

label_8011C51C:
    ctx->pc = 0x8011C51Cu;
    // 8011C51C: add   r23, r24, r23
    {
        u32 a = ctx->gpr[24];
        u32 b = ctx->gpr[23];
        u32 res = a + b;
        ctx->gpr[23] = res;
    }

label_8011C520:
    ctx->pc = 0x8011C520u;
    // 8011C520: li      r5, 182
    ctx->gpr[5] = (u32)(s32)(182);

label_8011C524:
    ctx->pc = 0x8011C524u;
    // 8011C524: stw     r4, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8011C528:
    ctx->pc = 0x8011C528u;
    // 8011C528: li      r6, 143
    ctx->gpr[6] = (u32)(s32)(143);

label_8011C52C:
    ctx->pc = 0x8011C52Cu;
    // 8011C52C: li      r7, 76
    ctx->gpr[7] = (u32)(s32)(76);

label_8011C530:
    ctx->pc = 0x8011C530u;
    // 8011C530: li      r8, 18
    ctx->gpr[8] = (u32)(s32)(18);

label_8011C534:
    ctx->pc = 0x8011C534u;
    // 8011C534: stw     r3, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011C538:
    ctx->pc = 0x8011C538u;
    // 8011C538: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011C53C:
    ctx->pc = 0x8011C53Cu;
    // 8011C53C: stw     r9, 32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        mem_write32(ctx, ea, (u32)ctx->gpr[9]);
    }

label_8011C540:
    ctx->pc = 0x8011C540u;
    // 8011C540: lwz     r3, -21896(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21896);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011C544:
    ctx->pc = 0x8011C544u;
    // 8011C544: stw     r9, 56(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(56);
        mem_write32(ctx, ea, (u32)ctx->gpr[9]);
    }

label_8011C548:
    ctx->pc = 0x8011C548u;
    // 8011C548: lwz     r4, -21892(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21892);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8011C54C:
    ctx->pc = 0x8011C54Cu;
    // 8011C54C: lwz     r9, -21900(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21900);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_8011C550:
    ctx->pc = 0x8011C550u;
    // 8011C550: lwz     r10, -21904(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21904);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_8011C554:
    ctx->pc = 0x8011C554u;
    // 8011C554: bl      0x80135D7C
    {
            ctx->lr = 0x8011C558u;
            ctx->pc = 0x80135D7Cu;
            return;
    }

label_8011C558:
    ctx->pc = 0x8011C558u;
    ctx->downcount -= 2;
    // 8011C558: or   r3, r23, r23
    {
        ctx->gpr[3] = ctx->gpr[23] | ctx->gpr[23];
    }

label_8011C55C:
    ctx->pc = 0x8011C55Cu;
    // 8011C55C: bl      0x800EE384
    {
            ctx->lr = 0x8011C560u;
            ctx->pc = 0x800EE384u;
            return;
    }

label_8011C560:
    ctx->pc = 0x8011C560u;
    ctx->downcount -= 3;
    // 8011C560: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_8011C564:
    ctx->pc = 0x8011C564u;
    // 8011C564: li      r5, 2
    ctx->gpr[5] = (u32)(s32)(2);

label_8011C568:
    ctx->pc = 0x8011C568u;
    // 8011C568: bl      0x8000A80C
    {
            ctx->lr = 0x8011C56Cu;
            ctx->pc = 0x8000A80Cu;
            return;
    }

label_8011C56C:
    ctx->pc = 0x8011C56Cu;
    ctx->downcount -= 14;
    // 8011C56C: rlwinm r3, r3, 0, 16, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x0000FFFFu;
    }

label_8011C570:
    ctx->pc = 0x8011C570u;
    // 8011C570: lis     r0, 17200
    ctx->gpr[0] = ((u32)(s32)(17200) << 16);

label_8011C574:
    ctx->pc = 0x8011C574u;
    // 8011C574: stw     r3, 716(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(716);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011C578:
    ctx->pc = 0x8011C578u;
    // 8011C578: or   r3, r23, r23
    {
        ctx->gpr[3] = ctx->gpr[23] | ctx->gpr[23];
    }

label_8011C57C:
    ctx->pc = 0x8011C57Cu;
    // 8011C57C: lfd     f2, -11416(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011C57Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11416);
        ctx->fpr[2] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011C580:
    ctx->pc = 0x8011C580u;
    // 8011C580: stw     r0, 712(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(712);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011C584:
    ctx->pc = 0x8011C584u;
    // 8011C584: lfs     f0, -11404(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011C584u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11404);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_8011C588:
    ctx->pc = 0x8011C588u;
    // 8011C588: lfd     f1, 712(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011C588u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(712);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011C58C:
    ctx->pc = 0x8011C58Cu;
    // 8011C58C: fsubs   f1, f1, f2
    if (!ppc_fp_available_inline(ctx, 0x8011C58Cu)) return;
    ppc_fsubs(ctx, 1, 1, 2);

label_8011C590:
    ctx->pc = 0x8011C590u;
    // 8011C590: fmuls   f0, f0, f1
    if (!ppc_fp_available_inline(ctx, 0x8011C590u)) return;
    ppc_fmuls(ctx, 0, 0, 1);

label_8011C594:
    ctx->pc = 0x8011C594u;
    // 8011C594: fctiwz    f0, f0
    if (!ppc_fp_available_inline(ctx, 0x8011C594u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[0], true, &result)) ctx->fpr[0] = dolrecomp_f64_from_bits(result); }

label_8011C598:
    ctx->pc = 0x8011C598u;
    // 8011C598: stfd     f0, 704(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011C598u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(704);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_8011C59C:
    ctx->pc = 0x8011C59Cu;
    // 8011C59C: lwz     r19, 708(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(708);
        ctx->gpr[19] = mem_read32(ctx, ea);
    }

label_8011C5A0:
    ctx->pc = 0x8011C5A0u;
    // 8011C5A0: bl      0x800EE384
    {
            ctx->lr = 0x8011C5A4u;
            ctx->pc = 0x800EE384u;
            return;
    }

label_8011C5A4:
    ctx->pc = 0x8011C5A4u;
    ctx->downcount -= 19;
    // 8011C5A4: subfic  r4, r19, 75
    {
        u64 res = (u64)(u32)(s32)(75) + (u64)(~ctx->gpr[19]) + 1u;
        ctx->gpr[4] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_8011C5A8:
    ctx->pc = 0x8011C5A8u;
    // 8011C5A8: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_8011C5AC:
    ctx->pc = 0x8011C5ACu;
    // 8011C5AC: rlwinm r0, r4, 1, 31, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 1u) & 0x00000001u;
    }

label_8011C5B0:
    ctx->pc = 0x8011C5B0u;
    // 8011C5B0: stw     r5, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_8011C5B4:
    ctx->pc = 0x8011C5B4u;
    // 8011C5B4: add   r0, r0, r4
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_8011C5B8:
    ctx->pc = 0x8011C5B8u;
    // 8011C5B8: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_8011C5BC:
    ctx->pc = 0x8011C5BCu;
    // 8011C5BC: srawi r4, r0, 1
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

label_8011C5C0:
    ctx->pc = 0x8011C5C0u;
    // 8011C5C0: stw     r5, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_8011C5C4:
    ctx->pc = 0x8011C5C4u;
    // 8011C5C4: addi    r0, r4, 182
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(182);

label_8011C5C8:
    ctx->pc = 0x8011C5C8u;
    // 8011C5C8: lfs     f1, -11404(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011C5C8u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11404);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8011C5CC:
    ctx->pc = 0x8011C5CCu;
    // 8011C5CC: or   r5, r3, r3
    {
        ctx->gpr[5] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011C5D0:
    ctx->pc = 0x8011C5D0u;
    // 8011C5D0: li      r4, 145
    ctx->gpr[4] = (u32)(s32)(145);

label_8011C5D4:
    ctx->pc = 0x8011C5D4u;
    // 8011C5D4: extsh r3, r0
    {
        ctx->gpr[3] = (u32)(s32)(s16)ctx->gpr[0];
    }

label_8011C5D8:
    ctx->pc = 0x8011C5D8u;
    // 8011C5D8: li      r6, 2
    ctx->gpr[6] = (u32)(s32)(2);

label_8011C5DC:
    ctx->pc = 0x8011C5DCu;
    // 8011C5DC: li      r7, 255
    ctx->gpr[7] = (u32)(s32)(255);

label_8011C5E0:
    ctx->pc = 0x8011C5E0u;
    // 8011C5E0: li      r8, 255
    ctx->gpr[8] = (u32)(s32)(255);

label_8011C5E4:
    ctx->pc = 0x8011C5E4u;
    // 8011C5E4: li      r9, 255
    ctx->gpr[9] = (u32)(s32)(255);

label_8011C5E8:
    ctx->pc = 0x8011C5E8u;
    // 8011C5E8: li      r10, 255
    ctx->gpr[10] = (u32)(s32)(255);

label_8011C5EC:
    ctx->pc = 0x8011C5ECu;
    // 8011C5EC: bl      0x80133EA0
    {
            ctx->lr = 0x8011C5F0u;
            ctx->pc = 0x80133EA0u;
            return;
    }

label_8011C5F0:
    ctx->pc = 0x8011C5F0u;
    ctx->downcount -= 2;
    // 8011C5F0: or   r3, r23, r23
    {
        ctx->gpr[3] = ctx->gpr[23] | ctx->gpr[23];
    }

label_8011C5F4:
    ctx->pc = 0x8011C5F4u;
    // 8011C5F4: bl      0x80007D48
    {
            ctx->lr = 0x8011C5F8u;
            ctx->pc = 0x80007D48u;
            return;
    }

label_8011C5F8:
    ctx->pc = 0x8011C5F8u;
    ctx->downcount -= 5;
    // 8011C5F8: lis     r4, -32724
    ctx->gpr[4] = ((u32)(s32)(-32724) << 16);

label_8011C5FC:
    ctx->pc = 0x8011C5FCu;
    // 8011C5FC: rlwinm r0, r3, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 2u) & 0xFFFFFFFCu;
    }

label_8011C600:
    ctx->pc = 0x8011C600u;
    // 8011C600: addi    r3, r4, 6500
    ctx->gpr[3] = ctx->gpr[4] + (u32)(s32)(6500);

label_8011C604:
    ctx->pc = 0x8011C604u;
    // 8011C604: lwzx    r3, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011C608:
    ctx->pc = 0x8011C608u;
    // 8011C608: bl      0x8000B124
    {
            ctx->lr = 0x8011C60Cu;
            ctx->pc = 0x8000B124u;
            return;
    }

label_8011C60C:
    ctx->pc = 0x8011C60Cu;
    ctx->downcount -= 3;
    // 8011C60C: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_8011C610:
    ctx->pc = 0x8011C610u;
    // 8011C610: li      r5, 2
    ctx->gpr[5] = (u32)(s32)(2);

label_8011C614:
    ctx->pc = 0x8011C614u;
    // 8011C614: bl      0x8000A80C
    {
            ctx->lr = 0x8011C618u;
            ctx->pc = 0x8000A80Cu;
            return;
    }

label_8011C618:
    ctx->pc = 0x8011C618u;
    ctx->downcount -= 14;
    // 8011C618: rlwinm r3, r3, 0, 16, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x0000FFFFu;
    }

label_8011C61C:
    ctx->pc = 0x8011C61Cu;
    // 8011C61C: lis     r0, 17200
    ctx->gpr[0] = ((u32)(s32)(17200) << 16);

label_8011C620:
    ctx->pc = 0x8011C620u;
    // 8011C620: stw     r3, 700(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(700);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011C624:
    ctx->pc = 0x8011C624u;
    // 8011C624: or   r3, r23, r23
    {
        ctx->gpr[3] = ctx->gpr[23] | ctx->gpr[23];
    }

label_8011C628:
    ctx->pc = 0x8011C628u;
    // 8011C628: lfd     f2, -11416(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011C628u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11416);
        ctx->fpr[2] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011C62C:
    ctx->pc = 0x8011C62Cu;
    // 8011C62C: stw     r0, 696(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(696);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011C630:
    ctx->pc = 0x8011C630u;
    // 8011C630: lfs     f0, -11404(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011C630u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11404);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_8011C634:
    ctx->pc = 0x8011C634u;
    // 8011C634: lfd     f1, 696(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011C634u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(696);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011C638:
    ctx->pc = 0x8011C638u;
    // 8011C638: fsubs   f1, f1, f2
    if (!ppc_fp_available_inline(ctx, 0x8011C638u)) return;
    ppc_fsubs(ctx, 1, 1, 2);

label_8011C63C:
    ctx->pc = 0x8011C63Cu;
    // 8011C63C: fmuls   f0, f0, f1
    if (!ppc_fp_available_inline(ctx, 0x8011C63Cu)) return;
    ppc_fmuls(ctx, 0, 0, 1);

label_8011C640:
    ctx->pc = 0x8011C640u;
    // 8011C640: fctiwz    f0, f0
    if (!ppc_fp_available_inline(ctx, 0x8011C640u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[0], true, &result)) ctx->fpr[0] = dolrecomp_f64_from_bits(result); }

label_8011C644:
    ctx->pc = 0x8011C644u;
    // 8011C644: stfd     f0, 688(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011C644u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(688);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_8011C648:
    ctx->pc = 0x8011C648u;
    // 8011C648: lwz     r20, 692(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(692);
        ctx->gpr[20] = mem_read32(ctx, ea);
    }

label_8011C64C:
    ctx->pc = 0x8011C64Cu;
    // 8011C64C: bl      0x80007D48
    {
            ctx->lr = 0x8011C650u;
            ctx->pc = 0x80007D48u;
            return;
    }

label_8011C650:
    ctx->pc = 0x8011C650u;
    ctx->downcount -= 5;
    // 8011C650: lis     r4, -32724
    ctx->gpr[4] = ((u32)(s32)(-32724) << 16);

label_8011C654:
    ctx->pc = 0x8011C654u;
    // 8011C654: rlwinm r0, r3, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 2u) & 0xFFFFFFFCu;
    }

label_8011C658:
    ctx->pc = 0x8011C658u;
    // 8011C658: addi    r3, r4, 6500
    ctx->gpr[3] = ctx->gpr[4] + (u32)(s32)(6500);

label_8011C65C:
    ctx->pc = 0x8011C65Cu;
    // 8011C65C: lwzx    r3, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011C660:
    ctx->pc = 0x8011C660u;
    // 8011C660: bl      0x8000B124
    {
            ctx->lr = 0x8011C664u;
            ctx->pc = 0x8000B124u;
            return;
    }

label_8011C664:
    ctx->pc = 0x8011C664u;
    ctx->downcount -= 19;
    // 8011C664: subfic  r4, r20, 75
    {
        u64 res = (u64)(u32)(s32)(75) + (u64)(~ctx->gpr[20]) + 1u;
        ctx->gpr[4] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_8011C668:
    ctx->pc = 0x8011C668u;
    // 8011C668: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_8011C66C:
    ctx->pc = 0x8011C66Cu;
    // 8011C66C: rlwinm r0, r4, 1, 31, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 1u) & 0x00000001u;
    }

label_8011C670:
    ctx->pc = 0x8011C670u;
    // 8011C670: stw     r5, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_8011C674:
    ctx->pc = 0x8011C674u;
    // 8011C674: add   r0, r0, r4
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_8011C678:
    ctx->pc = 0x8011C678u;
    // 8011C678: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_8011C67C:
    ctx->pc = 0x8011C67Cu;
    // 8011C67C: srawi r4, r0, 1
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

label_8011C680:
    ctx->pc = 0x8011C680u;
    // 8011C680: stw     r5, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_8011C684:
    ctx->pc = 0x8011C684u;
    // 8011C684: addi    r0, r4, 182
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(182);

label_8011C688:
    ctx->pc = 0x8011C688u;
    // 8011C688: lfs     f1, -11404(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011C688u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11404);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8011C68C:
    ctx->pc = 0x8011C68Cu;
    // 8011C68C: or   r5, r3, r3
    {
        ctx->gpr[5] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011C690:
    ctx->pc = 0x8011C690u;
    // 8011C690: li      r4, 152
    ctx->gpr[4] = (u32)(s32)(152);

label_8011C694:
    ctx->pc = 0x8011C694u;
    // 8011C694: extsh r3, r0
    {
        ctx->gpr[3] = (u32)(s32)(s16)ctx->gpr[0];
    }

label_8011C698:
    ctx->pc = 0x8011C698u;
    // 8011C698: li      r6, 2
    ctx->gpr[6] = (u32)(s32)(2);

label_8011C69C:
    ctx->pc = 0x8011C69Cu;
    // 8011C69C: li      r7, 255
    ctx->gpr[7] = (u32)(s32)(255);

label_8011C6A0:
    ctx->pc = 0x8011C6A0u;
    // 8011C6A0: li      r8, 255
    ctx->gpr[8] = (u32)(s32)(255);

label_8011C6A4:
    ctx->pc = 0x8011C6A4u;
    // 8011C6A4: li      r9, 255
    ctx->gpr[9] = (u32)(s32)(255);

label_8011C6A8:
    ctx->pc = 0x8011C6A8u;
    // 8011C6A8: li      r10, 255
    ctx->gpr[10] = (u32)(s32)(255);

label_8011C6AC:
    ctx->pc = 0x8011C6ACu;
    // 8011C6AC: bl      0x80133EA0
    {
            ctx->lr = 0x8011C6B0u;
            ctx->pc = 0x80133EA0u;
            return;
    }

label_8011C6B0:
    ctx->pc = 0x8011C6B0u;
    ctx->downcount -= 19;
    // 8011C6B0: lwz     r0, 56(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(56);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011C6B4:
    ctx->pc = 0x8011C6B4u;
    // 8011C6B4: addi    r5, r1, 40
    ctx->gpr[5] = ctx->gpr[1] + (u32)(s32)(40);

label_8011C6B8:
    ctx->pc = 0x8011C6B8u;
    // 8011C6B8: lwz     r8, -21920(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21920);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_8011C6BC:
    ctx->pc = 0x8011C6BCu;
    // 8011C6BC: li      r4, 8
    ctx->gpr[4] = (u32)(s32)(8);

label_8011C6C0:
    ctx->pc = 0x8011C6C0u;
    // 8011C6C0: lwz     r7, -21916(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21916);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_8011C6C4:
    ctx->pc = 0x8011C6C4u;
    // 8011C6C4: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_8011C6C8:
    ctx->pc = 0x8011C6C8u;
    // 8011C6C8: stw     r0, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011C6CC:
    ctx->pc = 0x8011C6CCu;
    // 8011C6CC: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_8011C6D0:
    ctx->pc = 0x8011C6D0u;
    // 8011C6D0: or   r9, r7, r7
    {
        ctx->gpr[9] = ctx->gpr[7] | ctx->gpr[7];
    }

label_8011C6D4:
    ctx->pc = 0x8011C6D4u;
    // 8011C6D4: or   r10, r8, r8
    {
        ctx->gpr[10] = ctx->gpr[8] | ctx->gpr[8];
    }

label_8011C6D8:
    ctx->pc = 0x8011C6D8u;
    // 8011C6D8: stw     r5, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_8011C6DC:
    ctx->pc = 0x8011C6DCu;
    // 8011C6DC: li      r5, 46
    ctx->gpr[5] = (u32)(s32)(46);

label_8011C6E0:
    ctx->pc = 0x8011C6E0u;
    // 8011C6E0: li      r6, 144
    ctx->gpr[6] = (u32)(s32)(144);

label_8011C6E4:
    ctx->pc = 0x8011C6E4u;
    // 8011C6E4: stw     r4, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8011C6E8:
    ctx->pc = 0x8011C6E8u;
    // 8011C6E8: stw     r3, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011C6EC:
    ctx->pc = 0x8011C6ECu;
    // 8011C6EC: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011C6F0:
    ctx->pc = 0x8011C6F0u;
    // 8011C6F0: lwz     r3, -21912(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21912);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011C6F4:
    ctx->pc = 0x8011C6F4u;
    // 8011C6F4: lwz     r4, -21908(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21908);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8011C6F8:
    ctx->pc = 0x8011C6F8u;
    // 8011C6F8: bl      0x80135D7C
    {
            ctx->lr = 0x8011C6FCu;
            ctx->pc = 0x80135D7Cu;
            return;
    }

label_8011C6FC:
    ctx->pc = 0x8011C6FCu;
    ctx->downcount -= 2;
    // 8011C6FC: rlwinm. r0, r26, 0, 30, 30
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[26], 0u) & 0x00000002u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_8011C700:
    ctx->pc = 0x8011C700u;
    // 8011C700: bc    12, 2, 0x8011C748
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011C748;
        }
    }

label_8011C704:
    ctx->pc = 0x8011C704u;
    ctx->downcount -= 2;
    // 8011C704: cmplwi  r25, 0x0000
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

label_8011C708:
    ctx->pc = 0x8011C708u;
    // 8011C708: bc    12, 2, 0x8011C748
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011C748;
        }
    }

label_8011C70C:
    ctx->pc = 0x8011C70Cu;
    ctx->downcount -= 2;
    // 8011C70C: li      r3, 854
    ctx->gpr[3] = (u32)(s32)(854);

label_8011C710:
    ctx->pc = 0x8011C710u;
    // 8011C710: bl      0x8000B124
    {
            ctx->lr = 0x8011C714u;
            ctx->pc = 0x8000B124u;
            return;
    }

label_8011C714:
    ctx->pc = 0x8011C714u;
    ctx->downcount -= 13;
    // 8011C714: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8011C718:
    ctx->pc = 0x8011C718u;
    // 8011C718: or   r5, r3, r3
    {
        ctx->gpr[5] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011C71C:
    ctx->pc = 0x8011C71Cu;
    // 8011C71C: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011C720:
    ctx->pc = 0x8011C720u;
    // 8011C720: li      r3, 20
    ctx->gpr[3] = (u32)(s32)(20);

label_8011C724:
    ctx->pc = 0x8011C724u;
    // 8011C724: lfs     f1, -11456(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011C724u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11456);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8011C728:
    ctx->pc = 0x8011C728u;
    // 8011C728: li      r4, 45
    ctx->gpr[4] = (u32)(s32)(45);

label_8011C72C:
    ctx->pc = 0x8011C72Cu;
    // 8011C72C: stw     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011C730:
    ctx->pc = 0x8011C730u;
    // 8011C730: li      r6, 2
    ctx->gpr[6] = (u32)(s32)(2);

label_8011C734:
    ctx->pc = 0x8011C734u;
    // 8011C734: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_8011C738:
    ctx->pc = 0x8011C738u;
    // 8011C738: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_8011C73C:
    ctx->pc = 0x8011C73Cu;
    // 8011C73C: li      r9, 184
    ctx->gpr[9] = (u32)(s32)(184);

label_8011C740:
    ctx->pc = 0x8011C740u;
    // 8011C740: li      r10, 255
    ctx->gpr[10] = (u32)(s32)(255);

label_8011C744:
    ctx->pc = 0x8011C744u;
    // 8011C744: bl      0x80133F30
    {
            ctx->lr = 0x8011C748u;
            ctx->pc = 0x80133F30u;
            return;
    }

label_8011C748:
    ctx->pc = 0x8011C748u;
    ctx->downcount -= 2;
    // 8011C748: cmplwi  r27, 0x0000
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

label_8011C74C:
    ctx->pc = 0x8011C74Cu;
    // 8011C74C: bc    12, 2, 0x8011C760
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011C760;
        }
    }

label_8011C750:
    ctx->pc = 0x8011C750u;
    ctx->downcount -= 3;
    // 8011C750: li      r3, 255
    ctx->gpr[3] = (u32)(s32)(255);

label_8011C754:
    ctx->pc = 0x8011C754u;
    // 8011C754: li      r4, 182
    ctx->gpr[4] = (u32)(s32)(182);

label_8011C758:
    ctx->pc = 0x8011C758u;
    // 8011C758: bl      0x80035280
    {
            ctx->lr = 0x8011C75Cu;
            ctx->pc = 0x80035280u;
            return;
    }

label_8011C75C:
    ctx->pc = 0x8011C75Cu;
    ctx->downcount -= 1;
    // 8011C75C: bl      0x80035294
    {
            ctx->lr = 0x8011C760u;
            ctx->pc = 0x80035294u;
            return;
    }

label_8011C760:
    ctx->pc = 0x8011C760u;
    ctx->downcount -= 7;
    // 8011C760: or   r5, r30, r30
    {
        ctx->gpr[5] = ctx->gpr[30] | ctx->gpr[30];
    }

label_8011C764:
    ctx->pc = 0x8011C764u;
    // 8011C764: or   r6, r29, r29
    {
        ctx->gpr[6] = ctx->gpr[29] | ctx->gpr[29];
    }

label_8011C768:
    ctx->pc = 0x8011C768u;
    // 8011C768: or   r7, r28, r28
    {
        ctx->gpr[7] = ctx->gpr[28] | ctx->gpr[28];
    }

label_8011C76C:
    ctx->pc = 0x8011C76Cu;
    // 8011C76C: or   r8, r27, r27
    {
        ctx->gpr[8] = ctx->gpr[27] | ctx->gpr[27];
    }

label_8011C770:
    ctx->pc = 0x8011C770u;
    // 8011C770: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_8011C774:
    ctx->pc = 0x8011C774u;
    // 8011C774: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_8011C778:
    ctx->pc = 0x8011C778u;
    // 8011C778: bl      0x8011BA80
    {
            ctx->lr = 0x8011C77Cu;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8011BA80u;
                return;
            }
            goto label_8011BA80;
    }

label_8011C77C:
    ctx->pc = 0x8011C77Cu;
    ctx->downcount -= 2;
    // 8011C77C: li      r3, 853
    ctx->gpr[3] = (u32)(s32)(853);

label_8011C780:
    ctx->pc = 0x8011C780u;
    // 8011C780: bl      0x8000B124
    {
            ctx->lr = 0x8011C784u;
            ctx->pc = 0x8000B124u;
            return;
    }

label_8011C784:
    ctx->pc = 0x8011C784u;
    ctx->downcount -= 13;
    // 8011C784: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8011C788:
    ctx->pc = 0x8011C788u;
    // 8011C788: or   r5, r3, r3
    {
        ctx->gpr[5] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011C78C:
    ctx->pc = 0x8011C78Cu;
    // 8011C78C: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011C790:
    ctx->pc = 0x8011C790u;
    // 8011C790: li      r3, 129
    ctx->gpr[3] = (u32)(s32)(129);

label_8011C794:
    ctx->pc = 0x8011C794u;
    // 8011C794: lfs     f1, -11404(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011C794u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11404);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8011C798:
    ctx->pc = 0x8011C798u;
    // 8011C798: li      r4, 45
    ctx->gpr[4] = (u32)(s32)(45);

label_8011C79C:
    ctx->pc = 0x8011C79Cu;
    // 8011C79C: stw     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011C7A0:
    ctx->pc = 0x8011C7A0u;
    // 8011C7A0: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_8011C7A4:
    ctx->pc = 0x8011C7A4u;
    // 8011C7A4: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_8011C7A8:
    ctx->pc = 0x8011C7A8u;
    // 8011C7A8: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_8011C7AC:
    ctx->pc = 0x8011C7ACu;
    // 8011C7AC: li      r9, 0
    ctx->gpr[9] = (u32)(s32)(0);

label_8011C7B0:
    ctx->pc = 0x8011C7B0u;
    // 8011C7B0: li      r10, 255
    ctx->gpr[10] = (u32)(s32)(255);

label_8011C7B4:
    ctx->pc = 0x8011C7B4u;
    // 8011C7B4: bl      0x80133EA0
    {
            ctx->lr = 0x8011C7B8u;
            ctx->pc = 0x80133EA0u;
            return;
    }

label_8011C7B8:
    ctx->pc = 0x8011C7B8u;
    ctx->downcount -= 17;
    // 8011C7B8: lfs     f0, -21992(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011C7B8u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21992);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_8011C7BC:
    ctx->pc = 0x8011C7BCu;
    // 8011C7BC: mulli   r20, r30, 5
    ctx->gpr[20] = (u32)((s64)(s32)ctx->gpr[30] * (s64)(s32)5);

label_8011C7C0:
    ctx->pc = 0x8011C7C0u;
    // 8011C7C0: addi    r4, r31, 292
    ctx->gpr[4] = ctx->gpr[31] + (u32)(s32)(292);

label_8011C7C4:
    ctx->pc = 0x8011C7C4u;
    // 8011C7C4: fctiwz    f0, f0
    if (!ppc_fp_available_inline(ctx, 0x8011C7C4u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[0], true, &result)) ctx->fpr[0] = dolrecomp_f64_from_bits(result); }

label_8011C7C8:
    ctx->pc = 0x8011C7C8u;
    // 8011C7C8: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_8011C7CC:
    ctx->pc = 0x8011C7CCu;
    // 8011C7CC: mulli   r5, r28, 26
    ctx->gpr[5] = (u32)((s64)(s32)ctx->gpr[28] * (s64)(s32)26);

label_8011C7D0:
    ctx->pc = 0x8011C7D0u;
    // 8011C7D0: addi    r0, r20, 1
    ctx->gpr[0] = ctx->gpr[20] + (u32)(s32)(1);

label_8011C7D4:
    ctx->pc = 0x8011C7D4u;
    // 8011C7D4: stfd     f0, 712(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011C7D4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(712);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_8011C7D8:
    ctx->pc = 0x8011C7D8u;
    // 8011C7D8: add   r0, r29, r0
    {
        u32 a = ctx->gpr[29];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_8011C7DC:
    ctx->pc = 0x8011C7DCu;
    // 8011C7DC: add   r0, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_8011C7E0:
    ctx->pc = 0x8011C7E0u;
    // 8011C7E0: lwz     r23, 716(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(716);
        ctx->gpr[23] = mem_read32(ctx, ea);
    }

label_8011C7E4:
    ctx->pc = 0x8011C7E4u;
    // 8011C7E4: lbzx    r22, r4, r0
    {
        u32 ea = ctx->gpr[4] + ctx->gpr[0];
        ctx->gpr[22] = mem_read8(ctx, ea);
    }

label_8011C7E8:
    ctx->pc = 0x8011C7E8u;
    // 8011C7E8: bl      0x801359F4
    {
            ctx->lr = 0x8011C7ECu;
            ctx->pc = 0x801359F4u;
            return;
    }

label_8011C7EC:
    ctx->pc = 0x8011C7ECu;
    ctx->downcount -= 2;
    // 8011C7EC: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_8011C7F0:
    ctx->pc = 0x8011C7F0u;
    // 8011C7F0: bl      0x80133CCC
    {
            ctx->lr = 0x8011C7F4u;
            ctx->pc = 0x80133CCCu;
            return;
    }

label_8011C7F4:
    ctx->pc = 0x8011C7F4u;
    ctx->downcount -= 11;
    // 8011C7F4: addi    r3, r23, 162
    ctx->gpr[3] = ctx->gpr[23] + (u32)(s32)(162);

label_8011C7F8:
    ctx->pc = 0x8011C7F8u;
    // 8011C7F8: addi    r0, r23, 164
    ctx->gpr[0] = ctx->gpr[23] + (u32)(s32)(164);

label_8011C7FC:
    ctx->pc = 0x8011C7FCu;
    // 8011C7FC: extsh r4, r3
    {
        ctx->gpr[4] = (u32)(s32)(s16)ctx->gpr[3];
    }

label_8011C800:
    ctx->pc = 0x8011C800u;
    // 8011C800: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_8011C804:
    ctx->pc = 0x8011C804u;
    // 8011C804: extsh r6, r0
    {
        ctx->gpr[6] = (u32)(s32)(s16)ctx->gpr[0];
    }

label_8011C808:
    ctx->pc = 0x8011C808u;
    // 8011C808: li      r5, 280
    ctx->gpr[5] = (u32)(s32)(280);

label_8011C80C:
    ctx->pc = 0x8011C80Cu;
    // 8011C80C: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_8011C810:
    ctx->pc = 0x8011C810u;
    // 8011C810: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_8011C814:
    ctx->pc = 0x8011C814u;
    // 8011C814: li      r9, 0
    ctx->gpr[9] = (u32)(s32)(0);

label_8011C818:
    ctx->pc = 0x8011C818u;
    // 8011C818: li      r10, 255
    ctx->gpr[10] = (u32)(s32)(255);

label_8011C81C:
    ctx->pc = 0x8011C81Cu;
    // 8011C81C: bl      0x80009E40
    {
            ctx->lr = 0x8011C820u;
            ctx->pc = 0x80009E40u;
            return;
    }

label_8011C820:
    ctx->pc = 0x8011C820u;
    ctx->downcount -= 10;
    // 8011C820: addi    r0, r23, 164
    ctx->gpr[0] = ctx->gpr[23] + (u32)(s32)(164);

label_8011C824:
    ctx->pc = 0x8011C824u;
    // 8011C824: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_8011C828:
    ctx->pc = 0x8011C828u;
    // 8011C828: extsh r4, r0
    {
        ctx->gpr[4] = (u32)(s32)(s16)ctx->gpr[0];
    }

label_8011C82C:
    ctx->pc = 0x8011C82Cu;
    // 8011C82C: li      r5, 280
    ctx->gpr[5] = (u32)(s32)(280);

label_8011C830:
    ctx->pc = 0x8011C830u;
    // 8011C830: li      r6, 208
    ctx->gpr[6] = (u32)(s32)(208);

label_8011C834:
    ctx->pc = 0x8011C834u;
    // 8011C834: li      r7, 80
    ctx->gpr[7] = (u32)(s32)(80);

label_8011C838:
    ctx->pc = 0x8011C838u;
    // 8011C838: li      r8, 80
    ctx->gpr[8] = (u32)(s32)(80);

label_8011C83C:
    ctx->pc = 0x8011C83Cu;
    // 8011C83C: li      r9, 80
    ctx->gpr[9] = (u32)(s32)(80);

label_8011C840:
    ctx->pc = 0x8011C840u;
    // 8011C840: li      r10, 255
    ctx->gpr[10] = (u32)(s32)(255);

label_8011C844:
    ctx->pc = 0x8011C844u;
    // 8011C844: bl      0x80009E40
    {
            ctx->lr = 0x8011C848u;
            ctx->pc = 0x80009E40u;
            return;
    }

label_8011C848:
    ctx->pc = 0x8011C848u;
    ctx->downcount -= 4;
    // 8011C848: lfs     f1, -21992(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011C848u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21992);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8011C84C:
    ctx->pc = 0x8011C84Cu;
    // 8011C84C: lfs     f0, -22000(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011C84Cu)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22000);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_8011C850:
    ctx->pc = 0x8011C850u;
    // 8011C850: fcmpo   cr0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x8011C850u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[1], ctx->fpr[0], true);

label_8011C854:
    ctx->pc = 0x8011C854u;
    // 8011C854: bc    4, 1, 0x8011C8A8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011C8A8;
        }
    }

label_8011C858:
    ctx->pc = 0x8011C858u;
    ctx->downcount -= 1;
    // 8011C858: bl      0x800ABFE4
    {
            ctx->lr = 0x8011C85Cu;
            ctx->pc = 0x800ABFE4u;
            return;
    }

label_8011C85C:
    ctx->pc = 0x8011C85Cu;
    ctx->downcount -= 1;
    // 8011C85C: bl      0x80007C30
    {
            ctx->lr = 0x8011C860u;
            ctx->pc = 0x80007C30u;
            return;
    }

label_8011C860:
    ctx->pc = 0x8011C860u;
    ctx->downcount -= 2;
    // 8011C860: cmpwi   r3, 71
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

label_8011C864:
    ctx->pc = 0x8011C864u;
    // 8011C864: bc    4, 2, 0x8011C878
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011C878;
        }
    }

label_8011C868:
    ctx->pc = 0x8011C868u;
    ctx->downcount -= 3;
    // 8011C868: addi    r3, r31, 0
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(0);

label_8011C86C:
    ctx->pc = 0x8011C86Cu;
    // 8011C86C: li      r4, 587
    ctx->gpr[4] = (u32)(s32)(587);

label_8011C870:
    ctx->pc = 0x8011C870u;
    // 8011C870: bl      0x8000B0A0
    {
            ctx->lr = 0x8011C874u;
            ctx->pc = 0x8000B0A0u;
            return;
    }

label_8011C874:
    ctx->pc = 0x8011C874u;
    ctx->downcount -= 1;
    // 8011C874: b       0x8011C8A8
    {
            goto label_8011C8A8;
    }

label_8011C878:
    ctx->pc = 0x8011C878u;
    ctx->downcount -= 2;
    // 8011C878: cmpwi   r22, 0
    {
        s32 val_a = (s32)(ctx->gpr[22]);
        s32 val_b = (s32)(0);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011C87C:
    ctx->pc = 0x8011C87Cu;
    // 8011C87C: bc    12, 2, 0x8011C894
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011C894;
        }
    }

label_8011C880:
    ctx->pc = 0x8011C880u;
    ctx->downcount -= 4;
    // 8011C880: add   r4, r20, r29
    {
        u32 a = ctx->gpr[20];
        u32 b = ctx->gpr[29];
        u32 res = a + b;
        ctx->gpr[4] = res;
    }

label_8011C884:
    ctx->pc = 0x8011C884u;
    // 8011C884: addi    r3, r31, 0
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(0);

label_8011C888:
    ctx->pc = 0x8011C888u;
    // 8011C888: addi    r4, r4, 562
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(562);

label_8011C88C:
    ctx->pc = 0x8011C88Cu;
    // 8011C88C: bl      0x8000B0A0
    {
            ctx->lr = 0x8011C890u;
            ctx->pc = 0x8000B0A0u;
            return;
    }

label_8011C890:
    ctx->pc = 0x8011C890u;
    ctx->downcount -= 1;
    // 8011C890: b       0x8011C8A8
    {
            goto label_8011C8A8;
    }

label_8011C894:
    ctx->pc = 0x8011C894u;
    ctx->downcount -= 5;
    // 8011C894: addi    r3, r31, 0
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(0);

label_8011C898:
    ctx->pc = 0x8011C898u;
    // 8011C898: addi    r4, r2, -11468
    ctx->gpr[4] = ctx->gpr[2] + (u32)(s32)(-11468);

label_8011C89C:
    ctx->pc = 0x8011C89Cu;
    // 8011C89C: addi    r5, r2, -11464
    ctx->gpr[5] = ctx->gpr[2] + (u32)(s32)(-11464);

label_8011C8A0:
    ctx->pc = 0x8011C8A0u;
    // 8011C8A0: crxor   6, 6, 6
    {
        u32 a = (ctx->cr >> (31u - 6u)) & 1u;
        u32 b = (ctx->cr >> (31u - 6u)) & 1u;
        u32 mask = 0x80000000u >> 6;
        u32 value = (a ^ b) & 1u;
        ctx->cr = (ctx->cr & ~mask) | (value ? mask : 0u);
    }

label_8011C8A4:
    ctx->pc = 0x8011C8A4u;
    // 8011C8A4: bl      0x801666F0
    {
            ctx->lr = 0x8011C8A8u;
            ctx->pc = 0x801666F0u;
            return;
    }

label_8011C8A8:
    ctx->pc = 0x8011C8A8u;
    ctx->downcount -= 5;
    // 8011C8A8: addi    r3, r31, 0
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(0);

label_8011C8AC:
    ctx->pc = 0x8011C8ACu;
    // 8011C8AC: addi    r6, r1, 36
    ctx->gpr[6] = ctx->gpr[1] + (u32)(s32)(36);

label_8011C8B0:
    ctx->pc = 0x8011C8B0u;
    // 8011C8B0: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_8011C8B4:
    ctx->pc = 0x8011C8B4u;
    // 8011C8B4: li      r5, 2
    ctx->gpr[5] = (u32)(s32)(2);

label_8011C8B8:
    ctx->pc = 0x8011C8B8u;
    // 8011C8B8: bl      0x8000A6F4
    {
            ctx->lr = 0x8011C8BCu;
            ctx->pc = 0x8000A6F4u;
            return;
    }

label_8011C8BC:
    ctx->pc = 0x8011C8BCu;
    ctx->downcount -= 21;
    // 8011C8BC: li      r0, 255
    ctx->gpr[0] = (u32)(s32)(255);

label_8011C8C0:
    ctx->pc = 0x8011C8C0u;
    // 8011C8C0: rlwinm r3, r3, 0, 16, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x0000FFFFu;
    }

label_8011C8C4:
    ctx->pc = 0x8011C8C4u;
    // 8011C8C4: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011C8C8:
    ctx->pc = 0x8011C8C8u;
    // 8011C8C8: subfic  r4, r3, 280
    {
        u64 res = (u64)(u32)(s32)(280) + (u64)(~ctx->gpr[3]) + 1u;
        ctx->gpr[4] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_8011C8CC:
    ctx->pc = 0x8011C8CCu;
    // 8011C8CC: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_8011C8D0:
    ctx->pc = 0x8011C8D0u;
    // 8011C8D0: addi    r0, r23, 172
    ctx->gpr[0] = ctx->gpr[23] + (u32)(s32)(172);

label_8011C8D4:
    ctx->pc = 0x8011C8D4u;
    // 8011C8D4: rlwinm r3, r4, 1, 31, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[4], 1u) & 0x00000001u;
    }

label_8011C8D8:
    ctx->pc = 0x8011C8D8u;
    // 8011C8D8: stw     r5, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_8011C8DC:
    ctx->pc = 0x8011C8DCu;
    // 8011C8DC: add   r3, r3, r4
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_8011C8E0:
    ctx->pc = 0x8011C8E0u;
    // 8011C8E0: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_8011C8E4:
    ctx->pc = 0x8011C8E4u;
    // 8011C8E4: srawi r3, r3, 1
    {
        u32 sh = 1u;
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

label_8011C8E8:
    ctx->pc = 0x8011C8E8u;
    // 8011C8E8: stw     r4, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8011C8EC:
    ctx->pc = 0x8011C8ECu;
    // 8011C8EC: extsh r3, r3
    {
        ctx->gpr[3] = (u32)(s32)(s16)ctx->gpr[3];
    }

label_8011C8F0:
    ctx->pc = 0x8011C8F0u;
    // 8011C8F0: extsh r4, r0
    {
        ctx->gpr[4] = (u32)(s32)(s16)ctx->gpr[0];
    }

label_8011C8F4:
    ctx->pc = 0x8011C8F4u;
    // 8011C8F4: addi    r5, r31, 0
    ctx->gpr[5] = ctx->gpr[31] + (u32)(s32)(0);

label_8011C8F8:
    ctx->pc = 0x8011C8F8u;
    // 8011C8F8: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_8011C8FC:
    ctx->pc = 0x8011C8FCu;
    // 8011C8FC: li      r7, 2
    ctx->gpr[7] = (u32)(s32)(2);

label_8011C900:
    ctx->pc = 0x8011C900u;
    // 8011C900: li      r8, 255
    ctx->gpr[8] = (u32)(s32)(255);

label_8011C904:
    ctx->pc = 0x8011C904u;
    // 8011C904: li      r9, 255
    ctx->gpr[9] = (u32)(s32)(255);

label_8011C908:
    ctx->pc = 0x8011C908u;
    // 8011C908: li      r10, 255
    ctx->gpr[10] = (u32)(s32)(255);

label_8011C90C:
    ctx->pc = 0x8011C90Cu;
    // 8011C90C: bl      0x80009B14
    {
            ctx->lr = 0x8011C910u;
            ctx->pc = 0x80009B14u;
            return;
    }

label_8011C910:
    ctx->pc = 0x8011C910u;
    ctx->downcount -= 1;
    // 8011C910: bl      0x801359E4
    {
            ctx->lr = 0x8011C914u;
            ctx->pc = 0x801359E4u;
            return;
    }

label_8011C914:
    ctx->pc = 0x8011C914u;
    ctx->downcount -= 1;
    // 8011C914: bl      0x80133CBC
    {
            ctx->lr = 0x8011C918u;
            ctx->pc = 0x80133CBCu;
            return;
    }

label_8011C918:
    ctx->pc = 0x8011C918u;
    ctx->downcount -= 19;
    // 8011C918: lwz     r10, 0(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(0);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_8011C91C:
    ctx->pc = 0x8011C91Cu;
    // 8011C91C: psq_l   f31, -8(r10), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x8011C91Cu)) return;
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(-8);
        ppc_psq_load_inline(ctx, 31u, ea, false, 0u, false, 0x8011C91Cu);
        if (ctx->exception) return;
    }

label_8011C920:
    ctx->pc = 0x8011C920u;
    // 8011C920: lfd     f31, -16(r10)
    if (!ppc_fp_available_inline(ctx, 0x8011C920u)) return;
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(-16);
        ctx->fpr[31] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011C924:
    ctx->pc = 0x8011C924u;
    // 8011C924: lmw     r19, -68(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(-68);
        for (u32 r = 19; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_8011C928:
    ctx->pc = 0x8011C928u;
    // 8011C928: lwz     r0, 4(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011C92C:
    ctx->pc = 0x8011C92Cu;
    // 8011C92C: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_8011C930:
    ctx->pc = 0x8011C930u;
    // 8011C930: or   r1, r10, r10
    {
        ctx->gpr[1] = ctx->gpr[10] | ctx->gpr[10];
    }

label_8011C934:
    ctx->pc = 0x8011C934u;
    // 8011C934: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_8011A860;
        }
    }

label_8011C938:
    ctx->pc = 0x8011C938u;
    ctx->downcount -= 4;
    // 8011C938: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8011C93C:
    ctx->pc = 0x8011C93Cu;
    // 8011C93C: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_8011C940:
    ctx->pc = 0x8011C940u;
    // 8011C940: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011C944:
    ctx->pc = 0x8011C944u;
    // 8011C944: bl      0x80008BD0
    {
            ctx->lr = 0x8011C948u;
            ctx->pc = 0x80008BD0u;
            return;
    }

label_8011C948:
    ctx->pc = 0x8011C948u;
    ctx->downcount -= 2;
    // 8011C948: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_8011C94C:
    ctx->pc = 0x8011C94Cu;
    // 8011C94C: bl      0x80125F34
    {
            ctx->lr = 0x8011C950u;
            ctx->pc = 0x80125F34u;
            return;
    }

label_8011C950:
    ctx->pc = 0x8011C950u;
    ctx->downcount -= 5;
    // 8011C950: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011C954:
    ctx->pc = 0x8011C954u;
    // 8011C954: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_8011C958:
    ctx->pc = 0x8011C958u;
    // 8011C958: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_8011C95C:
    ctx->pc = 0x8011C95Cu;
    // 8011C95C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_8011A860;
        }
    }

label_8011C960:
    ctx->pc = 0x8011C960u;
    ctx->downcount -= 8;
    // 8011C960: stwu     r1, -48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-48);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8011C964:
    ctx->pc = 0x8011C964u;
    // 8011C964: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_8011C968:
    ctx->pc = 0x8011C968u;
    // 8011C968: stw     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011C96C:
    ctx->pc = 0x8011C96Cu;
    // 8011C96C: stw     r31, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_8011C970:
    ctx->pc = 0x8011C970u;
    // 8011C970: stw     r30, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_8011C974:
    ctx->pc = 0x8011C974u;
    // 8011C974: stw     r29, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_8011C978:
    ctx->pc = 0x8011C978u;
    // 8011C978: stw     r28, 32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_8011C97C:
    ctx->pc = 0x8011C97Cu;
    // 8011C97C: bl      0x80008BE4
    {
            ctx->lr = 0x8011C980u;
            ctx->pc = 0x80008BE4u;
            return;
    }

label_8011C980:
    ctx->pc = 0x8011C980u;
    ctx->downcount -= 1;
    // 8011C980: bl      0x800EE608
    {
            ctx->lr = 0x8011C984u;
            ctx->pc = 0x800EE608u;
            return;
    }

label_8011C984:
    ctx->pc = 0x8011C984u;
    ctx->downcount -= 3;
    // 8011C984: or   r28, r3, r3
    {
        ctx->gpr[28] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011C988:
    ctx->pc = 0x8011C988u;
    // 8011C988: cmpwi   r28, 71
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

label_8011C98C:
    ctx->pc = 0x8011C98Cu;
    // 8011C98C: bc    4, 2, 0x8011C99C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011C99C;
        }
    }

label_8011C990:
    ctx->pc = 0x8011C990u;
    ctx->downcount -= 1;
    // 8011C990: bl      0x800ABFE4
    {
            ctx->lr = 0x8011C994u;
            ctx->pc = 0x800ABFE4u;
            return;
    }

label_8011C994:
    ctx->pc = 0x8011C994u;
    ctx->downcount -= 2;
    // 8011C994: lwz     r3, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011C998:
    ctx->pc = 0x8011C998u;
    // 8011C998: lha     r28, 94(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(94);
        ctx->gpr[28] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_8011C99C:
    ctx->pc = 0x8011C99Cu;
    ctx->downcount -= 2;
    // 8011C99C: or   r3, r28, r28
    {
        ctx->gpr[3] = ctx->gpr[28] | ctx->gpr[28];
    }

label_8011C9A0:
    ctx->pc = 0x8011C9A0u;
    // 8011C9A0: bl      0x80007D10
    {
            ctx->lr = 0x8011C9A4u;
            ctx->pc = 0x80007D10u;
            return;
    }

label_8011C9A4:
    ctx->pc = 0x8011C9A4u;
    ctx->downcount -= 2;
    // 8011C9A4: cmpwi   r3, 0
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

label_8011C9A8:
    ctx->pc = 0x8011C9A8u;
    // 8011C9A8: bc    4, 2, 0x8011C9B4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011C9B4;
        }
    }

label_8011C9AC:
    ctx->pc = 0x8011C9ACu;
    ctx->downcount -= 2;
    // 8011C9AC: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8011C9B0:
    ctx->pc = 0x8011C9B0u;
    // 8011C9B0: b       0x8011C9F0
    {
            goto label_8011C9F0;
    }

label_8011C9B4:
    ctx->pc = 0x8011C9B4u;
    ctx->downcount -= 2;
    // 8011C9B4: or   r3, r28, r28
    {
        ctx->gpr[3] = ctx->gpr[28] | ctx->gpr[28];
    }

label_8011C9B8:
    ctx->pc = 0x8011C9B8u;
    // 8011C9B8: bl      0x80007D10
    {
            ctx->lr = 0x8011C9BCu;
            ctx->pc = 0x80007D10u;
            return;
    }

label_8011C9BC:
    ctx->pc = 0x8011C9BCu;
    ctx->downcount -= 2;
    // 8011C9BC: cmpwi   r3, 26
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(26);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011C9C0:
    ctx->pc = 0x8011C9C0u;
    // 8011C9C0: bc    4, 0, 0x8011C9EC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011C9EC;
        }
    }

label_8011C9C4:
    ctx->pc = 0x8011C9C4u;
    ctx->downcount -= 2;
    // 8011C9C4: or   r3, r28, r28
    {
        ctx->gpr[3] = ctx->gpr[28] | ctx->gpr[28];
    }

label_8011C9C8:
    ctx->pc = 0x8011C9C8u;
    // 8011C9C8: bl      0x80007D10
    {
            ctx->lr = 0x8011C9CCu;
            ctx->pc = 0x80007D10u;
            return;
    }

label_8011C9CC:
    ctx->pc = 0x8011C9CCu;
    ctx->downcount -= 12;
    // 8011C9CC: lis     r4, 26214
    ctx->gpr[4] = ((u32)(s32)(26214) << 16);

label_8011C9D0:
    ctx->pc = 0x8011C9D0u;
    // 8011C9D0: addi    r0, r3, -1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-1);

label_8011C9D4:
    ctx->pc = 0x8011C9D4u;
    // 8011C9D4: addi    r3, r4, 26215
    ctx->gpr[3] = ctx->gpr[4] + (u32)(s32)(26215);

label_8011C9D8:
    ctx->pc = 0x8011C9D8u;
    // 8011C9D8: mulhw   r0, r3, r0
    {
        s64 product = (s64)(s32)ctx->gpr[3] * (s64)(s32)ctx->gpr[0];
        ctx->gpr[0] = (u32)(product >> 32);
    }

label_8011C9DC:
    ctx->pc = 0x8011C9DCu;
    // 8011C9DC: srawi r0, r0, 1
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

label_8011C9E0:
    ctx->pc = 0x8011C9E0u;
    // 8011C9E0: rlwinm r3, r0, 1, 31, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[0], 1u) & 0x00000001u;
    }

label_8011C9E4:
    ctx->pc = 0x8011C9E4u;
    // 8011C9E4: add   r0, r0, r3
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_8011C9E8:
    ctx->pc = 0x8011C9E8u;
    // 8011C9E8: b       0x8011C9F0
    {
            goto label_8011C9F0;
    }

label_8011C9EC:
    ctx->pc = 0x8011C9ECu;
    ctx->downcount -= 1;
    // 8011C9EC: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8011C9F0:
    ctx->pc = 0x8011C9F0u;
    ctx->downcount -= 3;
    // 8011C9F0: stw     r0, -21924(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21924);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011C9F4:
    ctx->pc = 0x8011C9F4u;
    // 8011C9F4: or   r3, r28, r28
    {
        ctx->gpr[3] = ctx->gpr[28] | ctx->gpr[28];
    }

label_8011C9F8:
    ctx->pc = 0x8011C9F8u;
    // 8011C9F8: bl      0x80007D10
    {
            ctx->lr = 0x8011C9FCu;
            ctx->pc = 0x80007D10u;
            return;
    }

label_8011C9FC:
    ctx->pc = 0x8011C9FCu;
    ctx->downcount -= 18;
    // 8011C9FC: lis     r4, 26214
    ctx->gpr[4] = ((u32)(s32)(26214) << 16);

label_8011CA00:
    ctx->pc = 0x8011CA00u;
    // 8011CA00: addi    r5, r3, -1
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(-1);

label_8011CA04:
    ctx->pc = 0x8011CA04u;
    // 8011CA04: addi    r0, r4, 26215
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(26215);

label_8011CA08:
    ctx->pc = 0x8011CA08u;
    // 8011CA08: or   r3, r28, r28
    {
        ctx->gpr[3] = ctx->gpr[28] | ctx->gpr[28];
    }

label_8011CA0C:
    ctx->pc = 0x8011CA0Cu;
    // 8011CA0C: mulhw   r0, r0, r5
    {
        s64 product = (s64)(s32)ctx->gpr[0] * (s64)(s32)ctx->gpr[5];
        ctx->gpr[0] = (u32)(product >> 32);
    }

label_8011CA10:
    ctx->pc = 0x8011CA10u;
    // 8011CA10: srawi r0, r0, 1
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

label_8011CA14:
    ctx->pc = 0x8011CA14u;
    // 8011CA14: rlwinm r4, r0, 1, 31, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[0], 1u) & 0x00000001u;
    }

label_8011CA18:
    ctx->pc = 0x8011CA18u;
    // 8011CA18: add   r0, r0, r4
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_8011CA1C:
    ctx->pc = 0x8011CA1Cu;
    // 8011CA1C: mulli   r0, r0, 5
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)5);

label_8011CA20:
    ctx->pc = 0x8011CA20u;
    // 8011CA20: subf   r0, r0, r5
    {
        u32 a = ~ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_8011CA24:
    ctx->pc = 0x8011CA24u;
    // 8011CA24: stw     r0, -21928(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21928);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011CA28:
    ctx->pc = 0x8011CA28u;
    // 8011CA28: bl      0x80007D48
    {
            ctx->lr = 0x8011CA2Cu;
            ctx->pc = 0x80007D48u;
            return;
    }

label_8011CA2C:
    ctx->pc = 0x8011CA2Cu;
    ctx->downcount -= 4;
    // 8011CA2C: lwz     r0, -21928(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21928);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011CA30:
    ctx->pc = 0x8011CA30u;
    // 8011CA30: stw     r3, -21932(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21932);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011CA34:
    ctx->pc = 0x8011CA34u;
    // 8011CA34: cmpwi   r0, 0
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

label_8011CA38:
    ctx->pc = 0x8011CA38u;
    // 8011CA38: bc    4, 0, 0x8011CA44
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011CA44;
        }
    }

label_8011CA3C:
    ctx->pc = 0x8011CA3Cu;
    ctx->downcount -= 2;
    // 8011CA3C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8011CA40:
    ctx->pc = 0x8011CA40u;
    // 8011CA40: stw     r0, -21928(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21928);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011CA44:
    ctx->pc = 0x8011CA44u;
    ctx->downcount -= 52;
    // 8011CA44: lwz     r3, -21924(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21924);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011CA48:
    ctx->pc = 0x8011CA48u;
    // 8011CA48: lis     r7, 17200
    ctx->gpr[7] = ((u32)(s32)(17200) << 16);

label_8011CA4C:
    ctx->pc = 0x8011CA4Cu;
    // 8011CA4C: lfs     f0, -11380(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011CA4Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11380);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_8011CA50:
    ctx->pc = 0x8011CA50u;
    // 8011CA50: li      r6, 16
    ctx->gpr[6] = (u32)(s32)(16);

label_8011CA54:
    ctx->pc = 0x8011CA54u;
    // 8011CA54: mulli   r8, r3, 5
    ctx->gpr[8] = (u32)((s64)(s32)ctx->gpr[3] * (s64)(s32)5);

label_8011CA58:
    ctx->pc = 0x8011CA58u;
    // 8011CA58: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8011CA5C:
    ctx->pc = 0x8011CA5Cu;
    // 8011CA5C: lwz     r9, -21928(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21928);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_8011CA60:
    ctx->pc = 0x8011CA60u;
    // 8011CA60: xoris   r5, r3, 0x8000
    ctx->gpr[5] = ctx->gpr[3] ^ (0x8000u << 16);

label_8011CA64:
    ctx->pc = 0x8011CA64u;
    // 8011CA64: lwz     r4, -21932(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21932);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8011CA68:
    ctx->pc = 0x8011CA68u;
    // 8011CA68: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_8011CA6C:
    ctx->pc = 0x8011CA6Cu;
    // 8011CA6C: add   r8, r9, r8
    {
        u32 a = ctx->gpr[9];
        u32 b = ctx->gpr[8];
        u32 res = a + b;
        ctx->gpr[8] = res;
    }

label_8011CA70:
    ctx->pc = 0x8011CA70u;
    // 8011CA70: xoris   r4, r4, 0x8000
    ctx->gpr[4] = ctx->gpr[4] ^ (0x8000u << 16);

label_8011CA74:
    ctx->pc = 0x8011CA74u;
    // 8011CA74: xoris   r8, r8, 0x8000
    ctx->gpr[8] = ctx->gpr[8] ^ (0x8000u << 16);

label_8011CA78:
    ctx->pc = 0x8011CA78u;
    // 8011CA78: stw     r7, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_8011CA7C:
    ctx->pc = 0x8011CA7Cu;
    // 8011CA7C: lfd     f5, -11400(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011CA7Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11400);
        ctx->fpr[5] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011CA80:
    ctx->pc = 0x8011CA80u;
    // 8011CA80: stw     r8, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_8011CA84:
    ctx->pc = 0x8011CA84u;
    // 8011CA84: lfs     f4, -11392(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011CA84u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11392);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[4] = value;
        ctx->ps1[4] = value;
    }

label_8011CA88:
    ctx->pc = 0x8011CA88u;
    // 8011CA88: lfd     f1, 8(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011CA88u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011CA8C:
    ctx->pc = 0x8011CA8Cu;
    // 8011CA8C: stw     r5, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_8011CA90:
    ctx->pc = 0x8011CA90u;
    // 8011CA90: fsubs   f1, f1, f5
    if (!ppc_fp_available_inline(ctx, 0x8011CA90u)) return;
    ppc_fsubs(ctx, 1, 1, 5);

label_8011CA94:
    ctx->pc = 0x8011CA94u;
    // 8011CA94: lfs     f3, -11388(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011CA94u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11388);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[3] = value;
        ctx->ps1[3] = value;
    }

label_8011CA98:
    ctx->pc = 0x8011CA98u;
    // 8011CA98: stw     r7, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_8011CA9C:
    ctx->pc = 0x8011CA9Cu;
    // 8011CA9C: lfs     f2, -11384(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011CA9Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11384);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_8011CAA0:
    ctx->pc = 0x8011CAA0u;
    // 8011CAA0: fmuls   f4, f4, f1
    if (!ppc_fp_available_inline(ctx, 0x8011CAA0u)) return;
    ppc_fmuls(ctx, 4, 4, 1);

label_8011CAA4:
    ctx->pc = 0x8011CAA4u;
    // 8011CAA4: lfd     f1, 16(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011CAA4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011CAA8:
    ctx->pc = 0x8011CAA8u;
    // 8011CAA8: stw     r4, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8011CAAC:
    ctx->pc = 0x8011CAACu;
    // 8011CAAC: fsubs   f1, f1, f5
    if (!ppc_fp_available_inline(ctx, 0x8011CAACu)) return;
    ppc_fsubs(ctx, 1, 1, 5);

label_8011CAB0:
    ctx->pc = 0x8011CAB0u;
    // 8011CAB0: stw     r7, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_8011CAB4:
    ctx->pc = 0x8011CAB4u;
    // 8011CAB4: fmuls   f3, f3, f1
    if (!ppc_fp_available_inline(ctx, 0x8011CAB4u)) return;
    ppc_fmuls(ctx, 3, 3, 1);

label_8011CAB8:
    ctx->pc = 0x8011CAB8u;
    // 8011CAB8: lfd     f1, 24(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011CAB8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011CABC:
    ctx->pc = 0x8011CABCu;
    // 8011CABC: stfs     f4, -21944(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011CABCu)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21944);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[4]));
    }

label_8011CAC0:
    ctx->pc = 0x8011CAC0u;
    // 8011CAC0: fsubs   f1, f1, f5
    if (!ppc_fp_available_inline(ctx, 0x8011CAC0u)) return;
    ppc_fsubs(ctx, 1, 1, 5);

label_8011CAC4:
    ctx->pc = 0x8011CAC4u;
    // 8011CAC4: stfs     f4, -21940(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011CAC4u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21940);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[4]));
    }

label_8011CAC8:
    ctx->pc = 0x8011CAC8u;
    // 8011CAC8: fmuls   f1, f2, f1
    if (!ppc_fp_available_inline(ctx, 0x8011CAC8u)) return;
    ppc_fmuls(ctx, 1, 2, 1);

label_8011CACC:
    ctx->pc = 0x8011CACCu;
    // 8011CACC: stfs     f4, -21936(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011CACCu)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21936);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[4]));
    }

label_8011CAD0:
    ctx->pc = 0x8011CAD0u;
    // 8011CAD0: stw     r6, -21948(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21948);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_8011CAD4:
    ctx->pc = 0x8011CAD4u;
    // 8011CAD4: stfs     f3, -21960(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011CAD4u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21960);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[3]));
    }

label_8011CAD8:
    ctx->pc = 0x8011CAD8u;
    // 8011CAD8: stfs     f3, -21956(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011CAD8u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21956);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[3]));
    }

label_8011CADC:
    ctx->pc = 0x8011CADCu;
    // 8011CADC: stfs     f3, -21952(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011CADCu)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21952);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[3]));
    }

label_8011CAE0:
    ctx->pc = 0x8011CAE0u;
    // 8011CAE0: stw     r6, -21964(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21964);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_8011CAE4:
    ctx->pc = 0x8011CAE4u;
    // 8011CAE4: stfs     f1, -21980(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011CAE4u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21980);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_8011CAE8:
    ctx->pc = 0x8011CAE8u;
    // 8011CAE8: stfs     f1, -21976(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011CAE8u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21976);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_8011CAEC:
    ctx->pc = 0x8011CAECu;
    // 8011CAEC: stfs     f1, -21972(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011CAECu)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21972);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_8011CAF0:
    ctx->pc = 0x8011CAF0u;
    // 8011CAF0: stw     r6, -21984(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21984);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_8011CAF4:
    ctx->pc = 0x8011CAF4u;
    // 8011CAF4: stfs     f0, -22000(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011CAF4u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22000);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_8011CAF8:
    ctx->pc = 0x8011CAF8u;
    // 8011CAF8: stfs     f0, -21996(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011CAF8u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21996);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_8011CAFC:
    ctx->pc = 0x8011CAFCu;
    // 8011CAFC: stfs     f0, -21992(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011CAFCu)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21992);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_8011CB00:
    ctx->pc = 0x8011CB00u;
    // 8011CB00: stw     r0, -22004(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22004);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011CB04:
    ctx->pc = 0x8011CB04u;
    // 8011CB04: stw     r0, -22008(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22008);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011CB08:
    ctx->pc = 0x8011CB08u;
    // 8011CB08: bl      0x800AE788
    {
            ctx->lr = 0x8011CB0Cu;
            ctx->pc = 0x800AE788u;
            return;
    }

label_8011CB0C:
    ctx->pc = 0x8011CB0Cu;
    ctx->downcount -= 15;
    // 8011CB0C: lwz     r0, -21924(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21924);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011CB10:
    ctx->pc = 0x8011CB10u;
    // 8011CB10: or   r28, r3, r3
    {
        ctx->gpr[28] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011CB14:
    ctx->pc = 0x8011CB14u;
    // 8011CB14: lwz     r4, -21932(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21932);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8011CB18:
    ctx->pc = 0x8011CB18u;
    // 8011CB18: mulli   r0, r0, 5
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)5);

label_8011CB1C:
    ctx->pc = 0x8011CB1Cu;
    // 8011CB1C: lwz     r3, -21928(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21928);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011CB20:
    ctx->pc = 0x8011CB20u;
    // 8011CB20: add   r5, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

label_8011CB24:
    ctx->pc = 0x8011CB24u;
    // 8011CB24: mulli   r0, r4, 33
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[4] * (s64)(s32)33);

label_8011CB28:
    ctx->pc = 0x8011CB28u;
    // 8011CB28: addi    r3, r5, 1
    ctx->gpr[3] = ctx->gpr[5] + (u32)(s32)(1);

label_8011CB2C:
    ctx->pc = 0x8011CB2Cu;
    // 8011CB2C: add   r30, r5, r0
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[30] = res;
    }

label_8011CB30:
    ctx->pc = 0x8011CB30u;
    // 8011CB30: addi    r30, r30, 72
    ctx->gpr[30] = ctx->gpr[30] + (u32)(s32)(72);

label_8011CB34:
    ctx->pc = 0x8011CB34u;
    // 8011CB34: bl      0x800EE2F0
    {
            ctx->lr = 0x8011CB38u;
            ctx->pc = 0x800EE2F0u;
            return;
    }

label_8011CB38:
    ctx->pc = 0x8011CB38u;
    ctx->downcount -= 10;
    // 8011CB38: lwz     r4, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8011CB3C:
    ctx->pc = 0x8011CB3Cu;
    // 8011CB3C: or   r31, r3, r3
    {
        ctx->gpr[31] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011CB40:
    ctx->pc = 0x8011CB40u;
    // 8011CB40: or   r3, r28, r28
    {
        ctx->gpr[3] = ctx->gpr[28] | ctx->gpr[28];
    }

label_8011CB44:
    ctx->pc = 0x8011CB44u;
    // 8011CB44: li      r5, 4
    ctx->gpr[5] = (u32)(s32)(4);

label_8011CB48:
    ctx->pc = 0x8011CB48u;
    // 8011CB48: sth     r30, 92(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(92);
        mem_write16(ctx, ea, (u16)ctx->gpr[30]);
    }

label_8011CB4C:
    ctx->pc = 0x8011CB4Cu;
    // 8011CB4C: or   r4, r30, r30
    {
        ctx->gpr[4] = ctx->gpr[30] | ctx->gpr[30];
    }

label_8011CB50:
    ctx->pc = 0x8011CB50u;
    // 8011CB50: or   r6, r31, r31
    {
        ctx->gpr[6] = ctx->gpr[31] | ctx->gpr[31];
    }

label_8011CB54:
    ctx->pc = 0x8011CB54u;
    // 8011CB54: li      r7, 250
    ctx->gpr[7] = (u32)(s32)(250);

label_8011CB58:
    ctx->pc = 0x8011CB58u;
    // 8011CB58: li      r8, 250
    ctx->gpr[8] = (u32)(s32)(250);

label_8011CB5C:
    ctx->pc = 0x8011CB5Cu;
    // 8011CB5C: bl      0x800AE630
    {
            ctx->lr = 0x8011CB60u;
            ctx->pc = 0x800AE630u;
            return;
    }

label_8011CB60:
    ctx->pc = 0x8011CB60u;
    ctx->downcount -= 8;
    // 8011CB60: lwz     r4, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8011CB64:
    ctx->pc = 0x8011CB64u;
    // 8011CB64: li      r5, 4096
    ctx->gpr[5] = (u32)(s32)(4096);

label_8011CB68:
    ctx->pc = 0x8011CB68u;
    // 8011CB68: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_8011CB6C:
    ctx->pc = 0x8011CB6Cu;
    // 8011CB6C: or   r3, r28, r28
    {
        ctx->gpr[3] = ctx->gpr[28] | ctx->gpr[28];
    }

label_8011CB70:
    ctx->pc = 0x8011CB70u;
    // 8011CB70: stw     r5, 24(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_8011CB74:
    ctx->pc = 0x8011CB74u;
    // 8011CB74: lwz     r4, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8011CB78:
    ctx->pc = 0x8011CB78u;
    // 8011CB78: stb     r0, 111(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(111);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8011CB7C:
    ctx->pc = 0x8011CB7Cu;
    // 8011CB7C: bl      0x800ADDC0
    {
            ctx->lr = 0x8011CB80u;
            ctx->pc = 0x800ADDC0u;
            return;
    }

label_8011CB80:
    ctx->pc = 0x8011CB80u;
    ctx->downcount -= 3;
    // 8011CB80: li      r4, 122
    ctx->gpr[4] = (u32)(s32)(122);

label_8011CB84:
    ctx->pc = 0x8011CB84u;
    // 8011CB84: or   r29, r3, r3
    {
        ctx->gpr[29] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011CB88:
    ctx->pc = 0x8011CB88u;
    // 8011CB88: bl      0x800AB30C
    {
            ctx->lr = 0x8011CB8Cu;
            ctx->pc = 0x800AB30Cu;
            return;
    }

label_8011CB8C:
    ctx->pc = 0x8011CB8Cu;
    ctx->downcount -= 3;
    // 8011CB8C: or   r3, r29, r29
    {
        ctx->gpr[3] = ctx->gpr[29] | ctx->gpr[29];
    }

label_8011CB90:
    ctx->pc = 0x8011CB90u;
    // 8011CB90: or   r4, r30, r30
    {
        ctx->gpr[4] = ctx->gpr[30] | ctx->gpr[30];
    }

label_8011CB94:
    ctx->pc = 0x8011CB94u;
    // 8011CB94: bl      0x800ACF88
    {
            ctx->lr = 0x8011CB98u;
            ctx->pc = 0x800ACF88u;
            return;
    }

label_8011CB98:
    ctx->pc = 0x8011CB98u;
    ctx->downcount -= 5;
    // 8011CB98: lwz     r3, 8(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(8);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011CB9C:
    ctx->pc = 0x8011CB9Cu;
    // 8011CB9C: or   r4, r30, r30
    {
        ctx->gpr[4] = ctx->gpr[30] | ctx->gpr[30];
    }

label_8011CBA0:
    ctx->pc = 0x8011CBA0u;
    // 8011CBA0: sth     r31, 100(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(100);
        mem_write16(ctx, ea, (u16)ctx->gpr[31]);
    }

label_8011CBA4:
    ctx->pc = 0x8011CBA4u;
    // 8011CBA4: lwz     r3, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011CBA8:
    ctx->pc = 0x8011CBA8u;
    // 8011CBA8: bl      0x800F39AC
    {
            ctx->lr = 0x8011CBACu;
            ctx->pc = 0x800F39ACu;
            return;
    }

label_8011CBAC:
    ctx->pc = 0x8011CBACu;
    ctx->downcount -= 5;
    // 8011CBAC: lfs     f1, -11376(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011CBACu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11376);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8011CBB0:
    ctx->pc = 0x8011CBB0u;
    // 8011CBB0: or   r3, r29, r29
    {
        ctx->gpr[3] = ctx->gpr[29] | ctx->gpr[29];
    }

label_8011CBB4:
    ctx->pc = 0x8011CBB4u;
    // 8011CBB4: li      r4, 4
    ctx->gpr[4] = (u32)(s32)(4);

label_8011CBB8:
    ctx->pc = 0x8011CBB8u;
    // 8011CBB8: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_8011CBBC:
    ctx->pc = 0x8011CBBCu;
    // 8011CBBC: bl      0x800A80C8
    {
            ctx->lr = 0x8011CBC0u;
            ctx->pc = 0x800A80C8u;
            return;
    }

label_8011CBC0:
    ctx->pc = 0x8011CBC0u;
    ctx->downcount -= 3;
    // 8011CBC0: or   r3, r29, r29
    {
        ctx->gpr[3] = ctx->gpr[29] | ctx->gpr[29];
    }

label_8011CBC4:
    ctx->pc = 0x8011CBC4u;
    // 8011CBC4: li      r4, 2
    ctx->gpr[4] = (u32)(s32)(2);

label_8011CBC8:
    ctx->pc = 0x8011CBC8u;
    // 8011CBC8: bl      0x800C01C0
    {
            ctx->lr = 0x8011CBCCu;
            ctx->pc = 0x800C01C0u;
            return;
    }

label_8011CBCC:
    ctx->pc = 0x8011CBCCu;
    ctx->downcount -= 4;
    // 8011CBCC: lis     r4, -32694
    ctx->gpr[4] = ((u32)(s32)(-32694) << 16);

label_8011CBD0:
    ctx->pc = 0x8011CBD0u;
    // 8011CBD0: or   r3, r29, r29
    {
        ctx->gpr[3] = ctx->gpr[29] | ctx->gpr[29];
    }

label_8011CBD4:
    ctx->pc = 0x8011CBD4u;
    // 8011CBD4: addi    r4, r4, -2904
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-2904);

label_8011CBD8:
    ctx->pc = 0x8011CBD8u;
    // 8011CBD8: bl      0x800AB788
    {
            ctx->lr = 0x8011CBDCu;
            ctx->pc = 0x800AB788u;
            return;
    }

label_8011CBDC:
    ctx->pc = 0x8011CBDCu;
    ctx->downcount -= 1;
    // 8011CBDC: bl      0x800AF20C
    {
            ctx->lr = 0x8011CBE0u;
            ctx->pc = 0x800AF20Cu;
            return;
    }

label_8011CBE0:
    ctx->pc = 0x8011CBE0u;
    ctx->downcount -= 3;
    // 8011CBE0: lis     r3, -32694
    ctx->gpr[3] = ((u32)(s32)(-32694) << 16);

label_8011CBE4:
    ctx->pc = 0x8011CBE4u;
    // 8011CBE4: addi    r3, r3, -2868
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-2868);

label_8011CBE8:
    ctx->pc = 0x8011CBE8u;
    // 8011CBE8: bl      0x800F3A6C
    {
            ctx->lr = 0x8011CBECu;
            ctx->pc = 0x800F3A6Cu;
            return;
    }

label_8011CBEC:
    ctx->pc = 0x8011CBECu;
    ctx->downcount -= 3;
    // 8011CBEC: lis     r3, -32750
    ctx->gpr[3] = ((u32)(s32)(-32750) << 16);

label_8011CBF0:
    ctx->pc = 0x8011CBF0u;
    // 8011CBF0: addi    r3, r3, -10680
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-10680);

label_8011CBF4:
    ctx->pc = 0x8011CBF4u;
    // 8011CBF4: bl      0x80125F34
    {
            ctx->lr = 0x8011CBF8u;
            ctx->pc = 0x80125F34u;
            return;
    }

label_8011CBF8:
    ctx->pc = 0x8011CBF8u;
    ctx->downcount -= 2;
    // 8011CBF8: li      r3, 3
    ctx->gpr[3] = (u32)(s32)(3);

label_8011CBFC:
    ctx->pc = 0x8011CBFCu;
    // 8011CBFC: bl      0x8011E410
    {
            ctx->lr = 0x8011CC00u;
            goto label_8011E410;
    }

label_8011CC00:
    ctx->pc = 0x8011CC00u;
    ctx->downcount -= 5;
    // 8011CC00: addi    r4, r13, -21860
    ctx->gpr[4] = ctx->gpr[13] + (u32)(s32)(-21860);

label_8011CC04:
    ctx->pc = 0x8011CC04u;
    // 8011CC04: addi    r5, r13, -21864
    ctx->gpr[5] = ctx->gpr[13] + (u32)(s32)(-21864);

label_8011CC08:
    ctx->pc = 0x8011CC08u;
    // 8011CC08: addi    r6, r13, -21868
    ctx->gpr[6] = ctx->gpr[13] + (u32)(s32)(-21868);

label_8011CC0C:
    ctx->pc = 0x8011CC0Cu;
    // 8011CC0C: addi    r7, r13, -21872
    ctx->gpr[7] = ctx->gpr[13] + (u32)(s32)(-21872);

label_8011CC10:
    ctx->pc = 0x8011CC10u;
    // 8011CC10: bl      0x8011E3B0
    {
            ctx->lr = 0x8011CC14u;
            goto label_8011E3B0;
    }

label_8011CC14:
    ctx->pc = 0x8011CC14u;
    ctx->downcount -= 2;
    // 8011CC14: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_8011CC18:
    ctx->pc = 0x8011CC18u;
    // 8011CC18: bl      0x8011E410
    {
            ctx->lr = 0x8011CC1Cu;
            goto label_8011E410;
    }

label_8011CC1C:
    ctx->pc = 0x8011CC1Cu;
    ctx->downcount -= 5;
    // 8011CC1C: addi    r4, r13, -21876
    ctx->gpr[4] = ctx->gpr[13] + (u32)(s32)(-21876);

label_8011CC20:
    ctx->pc = 0x8011CC20u;
    // 8011CC20: addi    r5, r13, -21880
    ctx->gpr[5] = ctx->gpr[13] + (u32)(s32)(-21880);

label_8011CC24:
    ctx->pc = 0x8011CC24u;
    // 8011CC24: addi    r6, r13, -21884
    ctx->gpr[6] = ctx->gpr[13] + (u32)(s32)(-21884);

label_8011CC28:
    ctx->pc = 0x8011CC28u;
    // 8011CC28: addi    r7, r13, -21888
    ctx->gpr[7] = ctx->gpr[13] + (u32)(s32)(-21888);

label_8011CC2C:
    ctx->pc = 0x8011CC2Cu;
    // 8011CC2C: bl      0x8011E3B0
    {
            ctx->lr = 0x8011CC30u;
            goto label_8011E3B0;
    }

label_8011CC30:
    ctx->pc = 0x8011CC30u;
    ctx->downcount -= 2;
    // 8011CC30: li      r3, 5
    ctx->gpr[3] = (u32)(s32)(5);

label_8011CC34:
    ctx->pc = 0x8011CC34u;
    // 8011CC34: bl      0x8011E410
    {
            ctx->lr = 0x8011CC38u;
            goto label_8011E410;
    }

label_8011CC38:
    ctx->pc = 0x8011CC38u;
    ctx->downcount -= 5;
    // 8011CC38: addi    r4, r13, -21892
    ctx->gpr[4] = ctx->gpr[13] + (u32)(s32)(-21892);

label_8011CC3C:
    ctx->pc = 0x8011CC3Cu;
    // 8011CC3C: addi    r5, r13, -21896
    ctx->gpr[5] = ctx->gpr[13] + (u32)(s32)(-21896);

label_8011CC40:
    ctx->pc = 0x8011CC40u;
    // 8011CC40: addi    r6, r13, -21900
    ctx->gpr[6] = ctx->gpr[13] + (u32)(s32)(-21900);

label_8011CC44:
    ctx->pc = 0x8011CC44u;
    // 8011CC44: addi    r7, r13, -21904
    ctx->gpr[7] = ctx->gpr[13] + (u32)(s32)(-21904);

label_8011CC48:
    ctx->pc = 0x8011CC48u;
    // 8011CC48: bl      0x8011E3B0
    {
            ctx->lr = 0x8011CC4Cu;
            goto label_8011E3B0;
    }

label_8011CC4C:
    ctx->pc = 0x8011CC4Cu;
    ctx->downcount -= 2;
    // 8011CC4C: li      r3, 4
    ctx->gpr[3] = (u32)(s32)(4);

label_8011CC50:
    ctx->pc = 0x8011CC50u;
    // 8011CC50: bl      0x8011E410
    {
            ctx->lr = 0x8011CC54u;
            goto label_8011E410;
    }

label_8011CC54:
    ctx->pc = 0x8011CC54u;
    ctx->downcount -= 5;
    // 8011CC54: addi    r4, r13, -21908
    ctx->gpr[4] = ctx->gpr[13] + (u32)(s32)(-21908);

label_8011CC58:
    ctx->pc = 0x8011CC58u;
    // 8011CC58: addi    r5, r13, -21912
    ctx->gpr[5] = ctx->gpr[13] + (u32)(s32)(-21912);

label_8011CC5C:
    ctx->pc = 0x8011CC5Cu;
    // 8011CC5C: addi    r6, r13, -21916
    ctx->gpr[6] = ctx->gpr[13] + (u32)(s32)(-21916);

label_8011CC60:
    ctx->pc = 0x8011CC60u;
    // 8011CC60: addi    r7, r13, -21920
    ctx->gpr[7] = ctx->gpr[13] + (u32)(s32)(-21920);

label_8011CC64:
    ctx->pc = 0x8011CC64u;
    // 8011CC64: bl      0x8011E3B0
    {
            ctx->lr = 0x8011CC68u;
            goto label_8011E3B0;
    }

label_8011CC68:
    ctx->pc = 0x8011CC68u;
    ctx->downcount -= 9;
    // 8011CC68: lwz     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011CC6C:
    ctx->pc = 0x8011CC6Cu;
    // 8011CC6C: lwz     r31, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_8011CC70:
    ctx->pc = 0x8011CC70u;
    // 8011CC70: lwz     r30, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_8011CC74:
    ctx->pc = 0x8011CC74u;
    // 8011CC74: lwz     r29, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_8011CC78:
    ctx->pc = 0x8011CC78u;
    // 8011CC78: lwz     r28, 32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        ctx->gpr[28] = mem_read32(ctx, ea);
    }

label_8011CC7C:
    ctx->pc = 0x8011CC7Cu;
    // 8011CC7C: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_8011CC80:
    ctx->pc = 0x8011CC80u;
    // 8011CC80: addi    r1, r1, 48
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(48);

label_8011CC84:
    ctx->pc = 0x8011CC84u;
    // 8011CC84: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_8011A860;
        }
    }

label_8011CC88:
    ctx->pc = 0x8011CC88u;
    ctx->downcount -= 11;
    // 8011CC88: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8011CC8C:
    ctx->pc = 0x8011CC8Cu;
    // 8011CC8C: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_8011CC90:
    ctx->pc = 0x8011CC90u;
    // 8011CC90: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_8011CC94:
    ctx->pc = 0x8011CC94u;
    // 8011CC94: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011CC98:
    ctx->pc = 0x8011CC98u;
    // 8011CC98: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_8011CC9C:
    ctx->pc = 0x8011CC9Cu;
    // 8011CC9C: stw     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_8011CCA0:
    ctx->pc = 0x8011CCA0u;
    // 8011CCA0: addis   r31, r3, 1
    ctx->gpr[31] = ctx->gpr[3] + ((u32)(s32)(1) << 16);

label_8011CCA4:
    ctx->pc = 0x8011CCA4u;
    // 8011CCA4: lbz     r0, -1948(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-1948);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_8011CCA8:
    ctx->pc = 0x8011CCA8u;
    // 8011CCA8: extsb r0, r0
    {
        ctx->gpr[0] = (u32)(s32)(s8)ctx->gpr[0];
    }

label_8011CCAC:
    ctx->pc = 0x8011CCACu;
    // 8011CCAC: cmpwi   r0, 1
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

label_8011CCB0:
    ctx->pc = 0x8011CCB0u;
    // 8011CCB0: bc    12, 2, 0x8011CD04
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011CD04;
        }
    }

label_8011CCB4:
    ctx->pc = 0x8011CCB4u;
    ctx->downcount -= 1;
    // 8011CCB4: bc    4, 0, 0x8011CCC4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011CCC4;
        }
    }

label_8011CCB8:
    ctx->pc = 0x8011CCB8u;
    ctx->downcount -= 2;
    // 8011CCB8: cmpwi   r0, 0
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

label_8011CCBC:
    ctx->pc = 0x8011CCBCu;
    // 8011CCBC: bc    4, 0, 0x8011CCD0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011CCD0;
        }
    }

label_8011CCC0:
    ctx->pc = 0x8011CCC0u;
    ctx->downcount -= 1;
    // 8011CCC0: b       0x8011CD74
    {
            goto label_8011CD74;
    }

label_8011CCC4:
    ctx->pc = 0x8011CCC4u;
    ctx->downcount -= 2;
    // 8011CCC4: cmpwi   r0, 3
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

label_8011CCC8:
    ctx->pc = 0x8011CCC8u;
    // 8011CCC8: bc    4, 0, 0x8011CD74
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011CD74;
        }
    }

label_8011CCCC:
    ctx->pc = 0x8011CCCCu;
    ctx->downcount -= 1;
    // 8011CCCC: b       0x8011CD34
    {
            goto label_8011CD34;
    }

label_8011CCD0:
    ctx->pc = 0x8011CCD0u;
    ctx->downcount -= 3;
    // 8011CCD0: lwz     r0, -1944(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-1944);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011CCD4:
    ctx->pc = 0x8011CCD4u;
    // 8011CCD4: cmpwi   r0, 0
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

label_8011CCD8:
    ctx->pc = 0x8011CCD8u;
    // 8011CCD8: bc    4, 2, 0x8011CCE8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011CCE8;
        }
    }

label_8011CCDC:
    ctx->pc = 0x8011CCDCu;
    ctx->downcount -= 3;
    // 8011CCDC: li      r3, 16
    ctx->gpr[3] = (u32)(s32)(16);

label_8011CCE0:
    ctx->pc = 0x8011CCE0u;
    // 8011CCE0: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_8011CCE4:
    ctx->pc = 0x8011CCE4u;
    // 8011CCE4: bl      0x8000A084
    {
            ctx->lr = 0x8011CCE8u;
            ctx->pc = 0x8000A084u;
            return;
    }

label_8011CCE8:
    ctx->pc = 0x8011CCE8u;
    ctx->downcount -= 1;
    // 8011CCE8: bl      0x8000A0E4
    {
            ctx->lr = 0x8011CCECu;
            ctx->pc = 0x8000A0E4u;
            return;
    }

label_8011CCEC:
    ctx->pc = 0x8011CCECu;
    ctx->downcount -= 2;
    // 8011CCEC: cmplwi  r3, 0x0000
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

label_8011CCF0:
    ctx->pc = 0x8011CCF0u;
    // 8011CCF0: bc    4, 2, 0x8011CD74
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011CD74;
        }
    }

label_8011CCF4:
    ctx->pc = 0x8011CCF4u;
    ctx->downcount -= 4;
    // 8011CCF4: lbz     r3, -1948(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-1948);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_8011CCF8:
    ctx->pc = 0x8011CCF8u;
    // 8011CCF8: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_8011CCFC:
    ctx->pc = 0x8011CCFCu;
    // 8011CCFC: stb     r0, -1948(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-1948);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8011CD00:
    ctx->pc = 0x8011CD00u;
    // 8011CD00: b       0x8011CD74
    {
            goto label_8011CD74;
    }

label_8011CD04:
    ctx->pc = 0x8011CD04u;
    ctx->downcount -= 2;
    // 8011CD04: li      r3, 16384
    ctx->gpr[3] = (u32)(s32)(16384);

label_8011CD08:
    ctx->pc = 0x8011CD08u;
    // 8011CD08: bl      0x8011D0E8
    {
            ctx->lr = 0x8011CD0Cu;
            goto label_8011D0E8;
    }

label_8011CD0C:
    ctx->pc = 0x8011CD0Cu;
    ctx->downcount -= 2;
    // 8011CD0C: cmplwi  r3, 0x0000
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

label_8011CD10:
    ctx->pc = 0x8011CD10u;
    // 8011CD10: bc    12, 2, 0x8011CD74
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011CD74;
        }
    }

label_8011CD14:
    ctx->pc = 0x8011CD14u;
    ctx->downcount -= 4;
    // 8011CD14: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_8011CD18:
    ctx->pc = 0x8011CD18u;
    // 8011CD18: li      r4, 9
    ctx->gpr[4] = (u32)(s32)(9);

label_8011CD1C:
    ctx->pc = 0x8011CD1Cu;
    // 8011CD1C: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_8011CD20:
    ctx->pc = 0x8011CD20u;
    // 8011CD20: bl      0x800E2B5C
    {
            ctx->lr = 0x8011CD24u;
            ctx->pc = 0x800E2B5Cu;
            return;
    }

label_8011CD24:
    ctx->pc = 0x8011CD24u;
    ctx->downcount -= 4;
    // 8011CD24: lbz     r3, -1948(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-1948);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_8011CD28:
    ctx->pc = 0x8011CD28u;
    // 8011CD28: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_8011CD2C:
    ctx->pc = 0x8011CD2Cu;
    // 8011CD2C: stb     r0, -1948(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-1948);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8011CD30:
    ctx->pc = 0x8011CD30u;
    // 8011CD30: b       0x8011CD74
    {
            goto label_8011CD74;
    }

label_8011CD34:
    ctx->pc = 0x8011CD34u;
    ctx->downcount -= 3;
    // 8011CD34: lwz     r0, -1944(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-1944);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011CD38:
    ctx->pc = 0x8011CD38u;
    // 8011CD38: cmpwi   r0, 0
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

label_8011CD3C:
    ctx->pc = 0x8011CD3Cu;
    // 8011CD3C: bc    4, 2, 0x8011CD4C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011CD4C;
        }
    }

label_8011CD40:
    ctx->pc = 0x8011CD40u;
    ctx->downcount -= 3;
    // 8011CD40: li      r3, 16
    ctx->gpr[3] = (u32)(s32)(16);

label_8011CD44:
    ctx->pc = 0x8011CD44u;
    // 8011CD44: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_8011CD48:
    ctx->pc = 0x8011CD48u;
    // 8011CD48: bl      0x8000A02C
    {
            ctx->lr = 0x8011CD4Cu;
            ctx->pc = 0x8000A02Cu;
            return;
    }

label_8011CD4C:
    ctx->pc = 0x8011CD4Cu;
    ctx->downcount -= 1;
    // 8011CD4C: bl      0x8000A0E4
    {
            ctx->lr = 0x8011CD50u;
            ctx->pc = 0x8000A0E4u;
            return;
    }

label_8011CD50:
    ctx->pc = 0x8011CD50u;
    ctx->downcount -= 2;
    // 8011CD50: cmplwi  r3, 0x0000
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

label_8011CD54:
    ctx->pc = 0x8011CD54u;
    // 8011CD54: bc    4, 2, 0x8011CD74
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011CD74;
        }
    }

label_8011CD58:
    ctx->pc = 0x8011CD58u;
    ctx->downcount -= 2;
    // 8011CD58: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_8011CD5C:
    ctx->pc = 0x8011CD5Cu;
    // 8011CD5C: bl      0x8008B210
    {
            ctx->lr = 0x8011CD60u;
            ctx->pc = 0x8008B210u;
            return;
    }

label_8011CD60:
    ctx->pc = 0x8011CD60u;
    ctx->downcount -= 5;
    // 8011CD60: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_8011CD64:
    ctx->pc = 0x8011CD64u;
    // 8011CD64: li      r0, 3
    ctx->gpr[0] = (u32)(s32)(3);

label_8011CD68:
    ctx->pc = 0x8011CD68u;
    // 8011CD68: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_8011CD6C:
    ctx->pc = 0x8011CD6Cu;
    // 8011CD6C: addis   r3, r3, 1
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(1) << 16);

label_8011CD70:
    ctx->pc = 0x8011CD70u;
    // 8011CD70: stb     r0, -3908(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-3908);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8011CD74:
    ctx->pc = 0x8011CD74u;
    ctx->downcount -= 2;
    // 8011CD74: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_8011CD78:
    ctx->pc = 0x8011CD78u;
    // 8011CD78: bl      0x8011BE60
    {
            ctx->lr = 0x8011CD7Cu;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8011BE60u;
                return;
            }
            goto label_8011BE60;
    }

label_8011CD7C:
    ctx->pc = 0x8011CD7Cu;
    ctx->downcount -= 6;
    // 8011CD7C: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011CD80:
    ctx->pc = 0x8011CD80u;
    // 8011CD80: lwz     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_8011CD84:
    ctx->pc = 0x8011CD84u;
    // 8011CD84: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_8011CD88:
    ctx->pc = 0x8011CD88u;
    // 8011CD88: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_8011CD8C:
    ctx->pc = 0x8011CD8Cu;
    // 8011CD8C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_8011A860;
        }
    }

label_8011CD90:
    ctx->pc = 0x8011CD90u;
    ctx->downcount -= 4;
    // 8011CD90: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8011CD94:
    ctx->pc = 0x8011CD94u;
    // 8011CD94: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_8011CD98:
    ctx->pc = 0x8011CD98u;
    // 8011CD98: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011CD9C:
    ctx->pc = 0x8011CD9Cu;
    // 8011CD9C: bl      0x800EE7B0
    {
            ctx->lr = 0x8011CDA0u;
            ctx->pc = 0x800EE7B0u;
            return;
    }

label_8011CDA0:
    ctx->pc = 0x8011CDA0u;
    ctx->downcount -= 1;
    // 8011CDA0: bl      0x80008BD0
    {
            ctx->lr = 0x8011CDA4u;
            ctx->pc = 0x80008BD0u;
            return;
    }

label_8011CDA4:
    ctx->pc = 0x8011CDA4u;
    ctx->downcount -= 2;
    // 8011CDA4: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_8011CDA8:
    ctx->pc = 0x8011CDA8u;
    // 8011CDA8: bl      0x80125F34
    {
            ctx->lr = 0x8011CDACu;
            ctx->pc = 0x80125F34u;
            return;
    }

label_8011CDAC:
    ctx->pc = 0x8011CDACu;
    ctx->downcount -= 5;
    // 8011CDAC: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011CDB0:
    ctx->pc = 0x8011CDB0u;
    // 8011CDB0: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_8011CDB4:
    ctx->pc = 0x8011CDB4u;
    // 8011CDB4: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_8011CDB8:
    ctx->pc = 0x8011CDB8u;
    // 8011CDB8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_8011A860;
        }
    }

label_8011CDBC:
    ctx->pc = 0x8011CDBCu;
    ctx->downcount -= 8;
    // 8011CDBC: stwu     r1, -48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-48);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8011CDC0:
    ctx->pc = 0x8011CDC0u;
    // 8011CDC0: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_8011CDC4:
    ctx->pc = 0x8011CDC4u;
    // 8011CDC4: stw     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011CDC8:
    ctx->pc = 0x8011CDC8u;
    // 8011CDC8: stw     r31, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_8011CDCC:
    ctx->pc = 0x8011CDCCu;
    // 8011CDCC: stw     r30, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_8011CDD0:
    ctx->pc = 0x8011CDD0u;
    // 8011CDD0: stw     r29, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_8011CDD4:
    ctx->pc = 0x8011CDD4u;
    // 8011CDD4: stw     r28, 32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_8011CDD8:
    ctx->pc = 0x8011CDD8u;
    // 8011CDD8: bl      0x800EE8F4
    {
            ctx->lr = 0x8011CDDCu;
            ctx->pc = 0x800EE8F4u;
            return;
    }

label_8011CDDC:
    ctx->pc = 0x8011CDDCu;
    ctx->downcount -= 1;
    // 8011CDDC: bl      0x80008BE4
    {
            ctx->lr = 0x8011CDE0u;
            ctx->pc = 0x80008BE4u;
            return;
    }

label_8011CDE0:
    ctx->pc = 0x8011CDE0u;
    ctx->downcount -= 1;
    // 8011CDE0: bl      0x800EE608
    {
            ctx->lr = 0x8011CDE4u;
            ctx->pc = 0x800EE608u;
            return;
    }

label_8011CDE4:
    ctx->pc = 0x8011CDE4u;
    ctx->downcount -= 3;
    // 8011CDE4: or   r31, r3, r3
    {
        ctx->gpr[31] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011CDE8:
    ctx->pc = 0x8011CDE8u;
    // 8011CDE8: cmpwi   r31, 71
    {
        s32 val_a = (s32)(ctx->gpr[31]);
        s32 val_b = (s32)(71);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011CDEC:
    ctx->pc = 0x8011CDECu;
    // 8011CDEC: bc    4, 2, 0x8011CDFC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011CDFC;
        }
    }

label_8011CDF0:
    ctx->pc = 0x8011CDF0u;
    ctx->downcount -= 1;
    // 8011CDF0: bl      0x800ABFE4
    {
            ctx->lr = 0x8011CDF4u;
            ctx->pc = 0x800ABFE4u;
            return;
    }

label_8011CDF4:
    ctx->pc = 0x8011CDF4u;
    ctx->downcount -= 2;
    // 8011CDF4: lwz     r3, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011CDF8:
    ctx->pc = 0x8011CDF8u;
    // 8011CDF8: lha     r31, 94(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(94);
        ctx->gpr[31] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_8011CDFC:
    ctx->pc = 0x8011CDFCu;
    ctx->downcount -= 2;
    // 8011CDFC: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_8011CE00:
    ctx->pc = 0x8011CE00u;
    // 8011CE00: bl      0x80007D10
    {
            ctx->lr = 0x8011CE04u;
            ctx->pc = 0x80007D10u;
            return;
    }

label_8011CE04:
    ctx->pc = 0x8011CE04u;
    ctx->downcount -= 2;
    // 8011CE04: cmpwi   r3, 0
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

label_8011CE08:
    ctx->pc = 0x8011CE08u;
    // 8011CE08: bc    4, 2, 0x8011CE14
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011CE14;
        }
    }

label_8011CE0C:
    ctx->pc = 0x8011CE0Cu;
    ctx->downcount -= 2;
    // 8011CE0C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8011CE10:
    ctx->pc = 0x8011CE10u;
    // 8011CE10: b       0x8011CE50
    {
            goto label_8011CE50;
    }

label_8011CE14:
    ctx->pc = 0x8011CE14u;
    ctx->downcount -= 2;
    // 8011CE14: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_8011CE18:
    ctx->pc = 0x8011CE18u;
    // 8011CE18: bl      0x80007D10
    {
            ctx->lr = 0x8011CE1Cu;
            ctx->pc = 0x80007D10u;
            return;
    }

label_8011CE1C:
    ctx->pc = 0x8011CE1Cu;
    ctx->downcount -= 2;
    // 8011CE1C: cmpwi   r3, 26
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(26);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011CE20:
    ctx->pc = 0x8011CE20u;
    // 8011CE20: bc    4, 0, 0x8011CE4C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011CE4C;
        }
    }

label_8011CE24:
    ctx->pc = 0x8011CE24u;
    ctx->downcount -= 2;
    // 8011CE24: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_8011CE28:
    ctx->pc = 0x8011CE28u;
    // 8011CE28: bl      0x80007D10
    {
            ctx->lr = 0x8011CE2Cu;
            ctx->pc = 0x80007D10u;
            return;
    }

label_8011CE2C:
    ctx->pc = 0x8011CE2Cu;
    ctx->downcount -= 12;
    // 8011CE2C: lis     r4, 26214
    ctx->gpr[4] = ((u32)(s32)(26214) << 16);

label_8011CE30:
    ctx->pc = 0x8011CE30u;
    // 8011CE30: addi    r0, r3, -1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-1);

label_8011CE34:
    ctx->pc = 0x8011CE34u;
    // 8011CE34: addi    r3, r4, 26215
    ctx->gpr[3] = ctx->gpr[4] + (u32)(s32)(26215);

label_8011CE38:
    ctx->pc = 0x8011CE38u;
    // 8011CE38: mulhw   r0, r3, r0
    {
        s64 product = (s64)(s32)ctx->gpr[3] * (s64)(s32)ctx->gpr[0];
        ctx->gpr[0] = (u32)(product >> 32);
    }

label_8011CE3C:
    ctx->pc = 0x8011CE3Cu;
    // 8011CE3C: srawi r0, r0, 1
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

label_8011CE40:
    ctx->pc = 0x8011CE40u;
    // 8011CE40: rlwinm r3, r0, 1, 31, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[0], 1u) & 0x00000001u;
    }

label_8011CE44:
    ctx->pc = 0x8011CE44u;
    // 8011CE44: add   r0, r0, r3
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_8011CE48:
    ctx->pc = 0x8011CE48u;
    // 8011CE48: b       0x8011CE50
    {
            goto label_8011CE50;
    }

label_8011CE4C:
    ctx->pc = 0x8011CE4Cu;
    ctx->downcount -= 1;
    // 8011CE4C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8011CE50:
    ctx->pc = 0x8011CE50u;
    ctx->downcount -= 3;
    // 8011CE50: stw     r0, -21924(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21924);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011CE54:
    ctx->pc = 0x8011CE54u;
    // 8011CE54: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_8011CE58:
    ctx->pc = 0x8011CE58u;
    // 8011CE58: bl      0x80007D10
    {
            ctx->lr = 0x8011CE5Cu;
            ctx->pc = 0x80007D10u;
            return;
    }

label_8011CE5C:
    ctx->pc = 0x8011CE5Cu;
    ctx->downcount -= 18;
    // 8011CE5C: lis     r4, 26214
    ctx->gpr[4] = ((u32)(s32)(26214) << 16);

label_8011CE60:
    ctx->pc = 0x8011CE60u;
    // 8011CE60: addi    r5, r3, -1
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(-1);

label_8011CE64:
    ctx->pc = 0x8011CE64u;
    // 8011CE64: addi    r0, r4, 26215
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(26215);

label_8011CE68:
    ctx->pc = 0x8011CE68u;
    // 8011CE68: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_8011CE6C:
    ctx->pc = 0x8011CE6Cu;
    // 8011CE6C: mulhw   r0, r0, r5
    {
        s64 product = (s64)(s32)ctx->gpr[0] * (s64)(s32)ctx->gpr[5];
        ctx->gpr[0] = (u32)(product >> 32);
    }

label_8011CE70:
    ctx->pc = 0x8011CE70u;
    // 8011CE70: srawi r0, r0, 1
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

label_8011CE74:
    ctx->pc = 0x8011CE74u;
    // 8011CE74: rlwinm r4, r0, 1, 31, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[0], 1u) & 0x00000001u;
    }

label_8011CE78:
    ctx->pc = 0x8011CE78u;
    // 8011CE78: add   r0, r0, r4
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_8011CE7C:
    ctx->pc = 0x8011CE7Cu;
    // 8011CE7C: mulli   r0, r0, 5
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)5);

label_8011CE80:
    ctx->pc = 0x8011CE80u;
    // 8011CE80: subf   r0, r0, r5
    {
        u32 a = ~ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_8011CE84:
    ctx->pc = 0x8011CE84u;
    // 8011CE84: stw     r0, -21928(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21928);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011CE88:
    ctx->pc = 0x8011CE88u;
    // 8011CE88: bl      0x80007D48
    {
            ctx->lr = 0x8011CE8Cu;
            ctx->pc = 0x80007D48u;
            return;
    }

label_8011CE8C:
    ctx->pc = 0x8011CE8Cu;
    ctx->downcount -= 4;
    // 8011CE8C: lwz     r0, -21928(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21928);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011CE90:
    ctx->pc = 0x8011CE90u;
    // 8011CE90: stw     r3, -21932(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21932);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011CE94:
    ctx->pc = 0x8011CE94u;
    // 8011CE94: cmpwi   r0, 0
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

label_8011CE98:
    ctx->pc = 0x8011CE98u;
    // 8011CE98: bc    4, 0, 0x8011CEA4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011CEA4;
        }
    }

label_8011CE9C:
    ctx->pc = 0x8011CE9Cu;
    ctx->downcount -= 2;
    // 8011CE9C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8011CEA0:
    ctx->pc = 0x8011CEA0u;
    // 8011CEA0: stw     r0, -21928(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21928);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011CEA4:
    ctx->pc = 0x8011CEA4u;
    ctx->downcount -= 52;
    // 8011CEA4: lwz     r3, -21924(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21924);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011CEA8:
    ctx->pc = 0x8011CEA8u;
    // 8011CEA8: lis     r7, 17200
    ctx->gpr[7] = ((u32)(s32)(17200) << 16);

label_8011CEAC:
    ctx->pc = 0x8011CEACu;
    // 8011CEAC: lfs     f0, -11380(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011CEACu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11380);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_8011CEB0:
    ctx->pc = 0x8011CEB0u;
    // 8011CEB0: li      r6, 16
    ctx->gpr[6] = (u32)(s32)(16);

label_8011CEB4:
    ctx->pc = 0x8011CEB4u;
    // 8011CEB4: mulli   r8, r3, 5
    ctx->gpr[8] = (u32)((s64)(s32)ctx->gpr[3] * (s64)(s32)5);

label_8011CEB8:
    ctx->pc = 0x8011CEB8u;
    // 8011CEB8: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8011CEBC:
    ctx->pc = 0x8011CEBCu;
    // 8011CEBC: lwz     r9, -21928(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21928);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_8011CEC0:
    ctx->pc = 0x8011CEC0u;
    // 8011CEC0: xoris   r5, r3, 0x8000
    ctx->gpr[5] = ctx->gpr[3] ^ (0x8000u << 16);

label_8011CEC4:
    ctx->pc = 0x8011CEC4u;
    // 8011CEC4: lwz     r4, -21932(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21932);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8011CEC8:
    ctx->pc = 0x8011CEC8u;
    // 8011CEC8: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_8011CECC:
    ctx->pc = 0x8011CECCu;
    // 8011CECC: add   r8, r9, r8
    {
        u32 a = ctx->gpr[9];
        u32 b = ctx->gpr[8];
        u32 res = a + b;
        ctx->gpr[8] = res;
    }

label_8011CED0:
    ctx->pc = 0x8011CED0u;
    // 8011CED0: xoris   r4, r4, 0x8000
    ctx->gpr[4] = ctx->gpr[4] ^ (0x8000u << 16);

label_8011CED4:
    ctx->pc = 0x8011CED4u;
    // 8011CED4: xoris   r8, r8, 0x8000
    ctx->gpr[8] = ctx->gpr[8] ^ (0x8000u << 16);

label_8011CED8:
    ctx->pc = 0x8011CED8u;
    // 8011CED8: stw     r7, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_8011CEDC:
    ctx->pc = 0x8011CEDCu;
    // 8011CEDC: lfd     f5, -11400(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011CEDCu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11400);
        ctx->fpr[5] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011CEE0:
    ctx->pc = 0x8011CEE0u;
    // 8011CEE0: stw     r8, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_8011CEE4:
    ctx->pc = 0x8011CEE4u;
    // 8011CEE4: lfs     f4, -11392(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011CEE4u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11392);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[4] = value;
        ctx->ps1[4] = value;
    }

label_8011CEE8:
    ctx->pc = 0x8011CEE8u;
    // 8011CEE8: lfd     f1, 8(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011CEE8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011CEEC:
    ctx->pc = 0x8011CEECu;
    // 8011CEEC: stw     r5, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_8011CEF0:
    ctx->pc = 0x8011CEF0u;
    // 8011CEF0: fsubs   f1, f1, f5
    if (!ppc_fp_available_inline(ctx, 0x8011CEF0u)) return;
    ppc_fsubs(ctx, 1, 1, 5);

label_8011CEF4:
    ctx->pc = 0x8011CEF4u;
    // 8011CEF4: lfs     f3, -11388(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011CEF4u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11388);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[3] = value;
        ctx->ps1[3] = value;
    }

label_8011CEF8:
    ctx->pc = 0x8011CEF8u;
    // 8011CEF8: stw     r7, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_8011CEFC:
    ctx->pc = 0x8011CEFCu;
    // 8011CEFC: lfs     f2, -11384(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011CEFCu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11384);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_8011CF00:
    ctx->pc = 0x8011CF00u;
    // 8011CF00: fmuls   f4, f4, f1
    if (!ppc_fp_available_inline(ctx, 0x8011CF00u)) return;
    ppc_fmuls(ctx, 4, 4, 1);

label_8011CF04:
    ctx->pc = 0x8011CF04u;
    // 8011CF04: lfd     f1, 16(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011CF04u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011CF08:
    ctx->pc = 0x8011CF08u;
    // 8011CF08: stw     r4, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8011CF0C:
    ctx->pc = 0x8011CF0Cu;
    // 8011CF0C: fsubs   f1, f1, f5
    if (!ppc_fp_available_inline(ctx, 0x8011CF0Cu)) return;
    ppc_fsubs(ctx, 1, 1, 5);

label_8011CF10:
    ctx->pc = 0x8011CF10u;
    // 8011CF10: stw     r7, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_8011CF14:
    ctx->pc = 0x8011CF14u;
    // 8011CF14: fmuls   f3, f3, f1
    if (!ppc_fp_available_inline(ctx, 0x8011CF14u)) return;
    ppc_fmuls(ctx, 3, 3, 1);

label_8011CF18:
    ctx->pc = 0x8011CF18u;
    // 8011CF18: lfd     f1, 24(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011CF18u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011CF1C:
    ctx->pc = 0x8011CF1Cu;
    // 8011CF1C: stfs     f4, -21944(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011CF1Cu)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21944);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[4]));
    }

label_8011CF20:
    ctx->pc = 0x8011CF20u;
    // 8011CF20: fsubs   f1, f1, f5
    if (!ppc_fp_available_inline(ctx, 0x8011CF20u)) return;
    ppc_fsubs(ctx, 1, 1, 5);

label_8011CF24:
    ctx->pc = 0x8011CF24u;
    // 8011CF24: stfs     f4, -21940(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011CF24u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21940);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[4]));
    }

label_8011CF28:
    ctx->pc = 0x8011CF28u;
    // 8011CF28: fmuls   f1, f2, f1
    if (!ppc_fp_available_inline(ctx, 0x8011CF28u)) return;
    ppc_fmuls(ctx, 1, 2, 1);

label_8011CF2C:
    ctx->pc = 0x8011CF2Cu;
    // 8011CF2C: stfs     f4, -21936(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011CF2Cu)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21936);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[4]));
    }

label_8011CF30:
    ctx->pc = 0x8011CF30u;
    // 8011CF30: stw     r6, -21948(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21948);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_8011CF34:
    ctx->pc = 0x8011CF34u;
    // 8011CF34: stfs     f3, -21960(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011CF34u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21960);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[3]));
    }

label_8011CF38:
    ctx->pc = 0x8011CF38u;
    // 8011CF38: stfs     f3, -21956(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011CF38u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21956);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[3]));
    }

label_8011CF3C:
    ctx->pc = 0x8011CF3Cu;
    // 8011CF3C: stfs     f3, -21952(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011CF3Cu)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21952);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[3]));
    }

label_8011CF40:
    ctx->pc = 0x8011CF40u;
    // 8011CF40: stw     r6, -21964(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21964);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_8011CF44:
    ctx->pc = 0x8011CF44u;
    // 8011CF44: stfs     f1, -21980(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011CF44u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21980);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_8011CF48:
    ctx->pc = 0x8011CF48u;
    // 8011CF48: stfs     f1, -21976(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011CF48u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21976);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_8011CF4C:
    ctx->pc = 0x8011CF4Cu;
    // 8011CF4C: stfs     f1, -21972(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011CF4Cu)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21972);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_8011CF50:
    ctx->pc = 0x8011CF50u;
    // 8011CF50: stw     r6, -21984(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21984);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_8011CF54:
    ctx->pc = 0x8011CF54u;
    // 8011CF54: stfs     f0, -22000(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011CF54u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22000);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_8011CF58:
    ctx->pc = 0x8011CF58u;
    // 8011CF58: stfs     f0, -21996(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011CF58u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21996);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_8011CF5C:
    ctx->pc = 0x8011CF5Cu;
    // 8011CF5C: stfs     f0, -21992(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011CF5Cu)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21992);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_8011CF60:
    ctx->pc = 0x8011CF60u;
    // 8011CF60: stw     r0, -22004(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22004);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011CF64:
    ctx->pc = 0x8011CF64u;
    // 8011CF64: stw     r0, -22008(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22008);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011CF68:
    ctx->pc = 0x8011CF68u;
    // 8011CF68: bl      0x800AE788
    {
            ctx->lr = 0x8011CF6Cu;
            ctx->pc = 0x800AE788u;
            return;
    }

label_8011CF6C:
    ctx->pc = 0x8011CF6Cu;
    ctx->downcount -= 15;
    // 8011CF6C: lwz     r0, -21924(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21924);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011CF70:
    ctx->pc = 0x8011CF70u;
    // 8011CF70: or   r28, r3, r3
    {
        ctx->gpr[28] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011CF74:
    ctx->pc = 0x8011CF74u;
    // 8011CF74: lwz     r4, -21932(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21932);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8011CF78:
    ctx->pc = 0x8011CF78u;
    // 8011CF78: mulli   r0, r0, 5
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)5);

label_8011CF7C:
    ctx->pc = 0x8011CF7Cu;
    // 8011CF7C: lwz     r3, -21928(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21928);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011CF80:
    ctx->pc = 0x8011CF80u;
    // 8011CF80: add   r5, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

label_8011CF84:
    ctx->pc = 0x8011CF84u;
    // 8011CF84: mulli   r0, r4, 33
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[4] * (s64)(s32)33);

label_8011CF88:
    ctx->pc = 0x8011CF88u;
    // 8011CF88: addi    r3, r5, 1
    ctx->gpr[3] = ctx->gpr[5] + (u32)(s32)(1);

label_8011CF8C:
    ctx->pc = 0x8011CF8Cu;
    // 8011CF8C: add   r30, r5, r0
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[30] = res;
    }

label_8011CF90:
    ctx->pc = 0x8011CF90u;
    // 8011CF90: addi    r30, r30, 72
    ctx->gpr[30] = ctx->gpr[30] + (u32)(s32)(72);

label_8011CF94:
    ctx->pc = 0x8011CF94u;
    // 8011CF94: bl      0x800EE2F0
    {
            ctx->lr = 0x8011CF98u;
            ctx->pc = 0x800EE2F0u;
            return;
    }

label_8011CF98:
    ctx->pc = 0x8011CF98u;
    ctx->downcount -= 10;
    // 8011CF98: lwz     r4, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8011CF9C:
    ctx->pc = 0x8011CF9Cu;
    // 8011CF9C: or   r31, r3, r3
    {
        ctx->gpr[31] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011CFA0:
    ctx->pc = 0x8011CFA0u;
    // 8011CFA0: or   r3, r28, r28
    {
        ctx->gpr[3] = ctx->gpr[28] | ctx->gpr[28];
    }

label_8011CFA4:
    ctx->pc = 0x8011CFA4u;
    // 8011CFA4: li      r5, 4
    ctx->gpr[5] = (u32)(s32)(4);

label_8011CFA8:
    ctx->pc = 0x8011CFA8u;
    // 8011CFA8: sth     r30, 92(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(92);
        mem_write16(ctx, ea, (u16)ctx->gpr[30]);
    }

label_8011CFAC:
    ctx->pc = 0x8011CFACu;
    // 8011CFAC: or   r4, r30, r30
    {
        ctx->gpr[4] = ctx->gpr[30] | ctx->gpr[30];
    }

label_8011CFB0:
    ctx->pc = 0x8011CFB0u;
    // 8011CFB0: or   r6, r31, r31
    {
        ctx->gpr[6] = ctx->gpr[31] | ctx->gpr[31];
    }

label_8011CFB4:
    ctx->pc = 0x8011CFB4u;
    // 8011CFB4: li      r7, 250
    ctx->gpr[7] = (u32)(s32)(250);

label_8011CFB8:
    ctx->pc = 0x8011CFB8u;
    // 8011CFB8: li      r8, 250
    ctx->gpr[8] = (u32)(s32)(250);

label_8011CFBC:
    ctx->pc = 0x8011CFBCu;
    // 8011CFBC: bl      0x800AE630
    {
            ctx->lr = 0x8011CFC0u;
            ctx->pc = 0x800AE630u;
            return;
    }

label_8011CFC0:
    ctx->pc = 0x8011CFC0u;
    ctx->downcount -= 8;
    // 8011CFC0: lwz     r4, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8011CFC4:
    ctx->pc = 0x8011CFC4u;
    // 8011CFC4: li      r5, 4096
    ctx->gpr[5] = (u32)(s32)(4096);

label_8011CFC8:
    ctx->pc = 0x8011CFC8u;
    // 8011CFC8: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_8011CFCC:
    ctx->pc = 0x8011CFCCu;
    // 8011CFCC: or   r3, r28, r28
    {
        ctx->gpr[3] = ctx->gpr[28] | ctx->gpr[28];
    }

label_8011CFD0:
    ctx->pc = 0x8011CFD0u;
    // 8011CFD0: stw     r5, 24(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_8011CFD4:
    ctx->pc = 0x8011CFD4u;
    // 8011CFD4: lwz     r4, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8011CFD8:
    ctx->pc = 0x8011CFD8u;
    // 8011CFD8: stb     r0, 111(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(111);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8011CFDC:
    ctx->pc = 0x8011CFDCu;
    // 8011CFDC: bl      0x800ADDC0
    {
            ctx->lr = 0x8011CFE0u;
            ctx->pc = 0x800ADDC0u;
            return;
    }

label_8011CFE0:
    ctx->pc = 0x8011CFE0u;
    ctx->downcount -= 3;
    // 8011CFE0: li      r4, 122
    ctx->gpr[4] = (u32)(s32)(122);

label_8011CFE4:
    ctx->pc = 0x8011CFE4u;
    // 8011CFE4: or   r29, r3, r3
    {
        ctx->gpr[29] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011CFE8:
    ctx->pc = 0x8011CFE8u;
    // 8011CFE8: bl      0x800AB30C
    {
            ctx->lr = 0x8011CFECu;
            ctx->pc = 0x800AB30Cu;
            return;
    }

label_8011CFEC:
    ctx->pc = 0x8011CFECu;
    ctx->downcount -= 3;
    // 8011CFEC: or   r3, r29, r29
    {
        ctx->gpr[3] = ctx->gpr[29] | ctx->gpr[29];
    }

label_8011CFF0:
    ctx->pc = 0x8011CFF0u;
    // 8011CFF0: or   r4, r30, r30
    {
        ctx->gpr[4] = ctx->gpr[30] | ctx->gpr[30];
    }

label_8011CFF4:
    ctx->pc = 0x8011CFF4u;
    // 8011CFF4: bl      0x800ACF88
    {
            ctx->lr = 0x8011CFF8u;
            ctx->pc = 0x800ACF88u;
            return;
    }

label_8011CFF8:
    ctx->pc = 0x8011CFF8u;
    ctx->downcount -= 5;
    // 8011CFF8: lwz     r3, 8(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(8);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011CFFC:
    ctx->pc = 0x8011CFFCu;
    // 8011CFFC: or   r4, r30, r30
    {
        ctx->gpr[4] = ctx->gpr[30] | ctx->gpr[30];
    }

label_8011D000:
    ctx->pc = 0x8011D000u;
    // 8011D000: sth     r31, 100(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(100);
        mem_write16(ctx, ea, (u16)ctx->gpr[31]);
    }

label_8011D004:
    ctx->pc = 0x8011D004u;
    // 8011D004: lwz     r3, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011D008:
    ctx->pc = 0x8011D008u;
    // 8011D008: bl      0x800F39AC
    {
            ctx->lr = 0x8011D00Cu;
            ctx->pc = 0x800F39ACu;
            return;
    }

label_8011D00C:
    ctx->pc = 0x8011D00Cu;
    ctx->downcount -= 5;
    // 8011D00C: lfs     f1, -11376(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011D00Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11376);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8011D010:
    ctx->pc = 0x8011D010u;
    // 8011D010: or   r3, r29, r29
    {
        ctx->gpr[3] = ctx->gpr[29] | ctx->gpr[29];
    }

label_8011D014:
    ctx->pc = 0x8011D014u;
    // 8011D014: li      r4, 4
    ctx->gpr[4] = (u32)(s32)(4);

label_8011D018:
    ctx->pc = 0x8011D018u;
    // 8011D018: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_8011D01C:
    ctx->pc = 0x8011D01Cu;
    // 8011D01C: bl      0x800A80C8
    {
            ctx->lr = 0x8011D020u;
            ctx->pc = 0x800A80C8u;
            return;
    }

label_8011D020:
    ctx->pc = 0x8011D020u;
    ctx->downcount -= 3;
    // 8011D020: or   r3, r29, r29
    {
        ctx->gpr[3] = ctx->gpr[29] | ctx->gpr[29];
    }

label_8011D024:
    ctx->pc = 0x8011D024u;
    // 8011D024: li      r4, 2
    ctx->gpr[4] = (u32)(s32)(2);

label_8011D028:
    ctx->pc = 0x8011D028u;
    // 8011D028: bl      0x800C01C0
    {
            ctx->lr = 0x8011D02Cu;
            ctx->pc = 0x800C01C0u;
            return;
    }

label_8011D02C:
    ctx->pc = 0x8011D02Cu;
    ctx->downcount -= 4;
    // 8011D02C: lis     r4, -32694
    ctx->gpr[4] = ((u32)(s32)(-32694) << 16);

label_8011D030:
    ctx->pc = 0x8011D030u;
    // 8011D030: or   r3, r29, r29
    {
        ctx->gpr[3] = ctx->gpr[29] | ctx->gpr[29];
    }

label_8011D034:
    ctx->pc = 0x8011D034u;
    // 8011D034: addi    r4, r4, -2904
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-2904);

label_8011D038:
    ctx->pc = 0x8011D038u;
    // 8011D038: bl      0x800AB788
    {
            ctx->lr = 0x8011D03Cu;
            ctx->pc = 0x800AB788u;
            return;
    }

label_8011D03C:
    ctx->pc = 0x8011D03Cu;
    ctx->downcount -= 1;
    // 8011D03C: bl      0x800AF20C
    {
            ctx->lr = 0x8011D040u;
            ctx->pc = 0x800AF20Cu;
            return;
    }

label_8011D040:
    ctx->pc = 0x8011D040u;
    ctx->downcount -= 3;
    // 8011D040: lis     r3, -32694
    ctx->gpr[3] = ((u32)(s32)(-32694) << 16);

label_8011D044:
    ctx->pc = 0x8011D044u;
    // 8011D044: addi    r3, r3, -2868
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-2868);

label_8011D048:
    ctx->pc = 0x8011D048u;
    // 8011D048: bl      0x800F3A6C
    {
            ctx->lr = 0x8011D04Cu;
            ctx->pc = 0x800F3A6Cu;
            return;
    }

label_8011D04C:
    ctx->pc = 0x8011D04Cu;
    ctx->downcount -= 3;
    // 8011D04C: lis     r3, -32750
    ctx->gpr[3] = ((u32)(s32)(-32750) << 16);

label_8011D050:
    ctx->pc = 0x8011D050u;
    // 8011D050: addi    r3, r3, -10680
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-10680);

label_8011D054:
    ctx->pc = 0x8011D054u;
    // 8011D054: bl      0x80125F34
    {
            ctx->lr = 0x8011D058u;
            ctx->pc = 0x80125F34u;
            return;
    }

label_8011D058:
    ctx->pc = 0x8011D058u;
    ctx->downcount -= 2;
    // 8011D058: li      r3, 3
    ctx->gpr[3] = (u32)(s32)(3);

label_8011D05C:
    ctx->pc = 0x8011D05Cu;
    // 8011D05C: bl      0x8011E410
    {
            ctx->lr = 0x8011D060u;
            goto label_8011E410;
    }

label_8011D060:
    ctx->pc = 0x8011D060u;
    ctx->downcount -= 5;
    // 8011D060: addi    r4, r13, -21860
    ctx->gpr[4] = ctx->gpr[13] + (u32)(s32)(-21860);

label_8011D064:
    ctx->pc = 0x8011D064u;
    // 8011D064: addi    r5, r13, -21864
    ctx->gpr[5] = ctx->gpr[13] + (u32)(s32)(-21864);

label_8011D068:
    ctx->pc = 0x8011D068u;
    // 8011D068: addi    r6, r13, -21868
    ctx->gpr[6] = ctx->gpr[13] + (u32)(s32)(-21868);

label_8011D06C:
    ctx->pc = 0x8011D06Cu;
    // 8011D06C: addi    r7, r13, -21872
    ctx->gpr[7] = ctx->gpr[13] + (u32)(s32)(-21872);

label_8011D070:
    ctx->pc = 0x8011D070u;
    // 8011D070: bl      0x8011E3B0
    {
            ctx->lr = 0x8011D074u;
            goto label_8011E3B0;
    }

label_8011D074:
    ctx->pc = 0x8011D074u;
    ctx->downcount -= 2;
    // 8011D074: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_8011D078:
    ctx->pc = 0x8011D078u;
    // 8011D078: bl      0x8011E410
    {
            ctx->lr = 0x8011D07Cu;
            goto label_8011E410;
    }

label_8011D07C:
    ctx->pc = 0x8011D07Cu;
    ctx->downcount -= 5;
    // 8011D07C: addi    r4, r13, -21876
    ctx->gpr[4] = ctx->gpr[13] + (u32)(s32)(-21876);

label_8011D080:
    ctx->pc = 0x8011D080u;
    // 8011D080: addi    r5, r13, -21880
    ctx->gpr[5] = ctx->gpr[13] + (u32)(s32)(-21880);

label_8011D084:
    ctx->pc = 0x8011D084u;
    // 8011D084: addi    r6, r13, -21884
    ctx->gpr[6] = ctx->gpr[13] + (u32)(s32)(-21884);

label_8011D088:
    ctx->pc = 0x8011D088u;
    // 8011D088: addi    r7, r13, -21888
    ctx->gpr[7] = ctx->gpr[13] + (u32)(s32)(-21888);

label_8011D08C:
    ctx->pc = 0x8011D08Cu;
    // 8011D08C: bl      0x8011E3B0
    {
            ctx->lr = 0x8011D090u;
            goto label_8011E3B0;
    }

label_8011D090:
    ctx->pc = 0x8011D090u;
    ctx->downcount -= 2;
    // 8011D090: li      r3, 5
    ctx->gpr[3] = (u32)(s32)(5);

label_8011D094:
    ctx->pc = 0x8011D094u;
    // 8011D094: bl      0x8011E410
    {
            ctx->lr = 0x8011D098u;
            goto label_8011E410;
    }

label_8011D098:
    ctx->pc = 0x8011D098u;
    ctx->downcount -= 5;
    // 8011D098: addi    r4, r13, -21892
    ctx->gpr[4] = ctx->gpr[13] + (u32)(s32)(-21892);

label_8011D09C:
    ctx->pc = 0x8011D09Cu;
    // 8011D09C: addi    r5, r13, -21896
    ctx->gpr[5] = ctx->gpr[13] + (u32)(s32)(-21896);

label_8011D0A0:
    ctx->pc = 0x8011D0A0u;
    // 8011D0A0: addi    r6, r13, -21900
    ctx->gpr[6] = ctx->gpr[13] + (u32)(s32)(-21900);

label_8011D0A4:
    ctx->pc = 0x8011D0A4u;
    // 8011D0A4: addi    r7, r13, -21904
    ctx->gpr[7] = ctx->gpr[13] + (u32)(s32)(-21904);

label_8011D0A8:
    ctx->pc = 0x8011D0A8u;
    // 8011D0A8: bl      0x8011E3B0
    {
            ctx->lr = 0x8011D0ACu;
            goto label_8011E3B0;
    }

label_8011D0AC:
    ctx->pc = 0x8011D0ACu;
    ctx->downcount -= 2;
    // 8011D0AC: li      r3, 4
    ctx->gpr[3] = (u32)(s32)(4);

label_8011D0B0:
    ctx->pc = 0x8011D0B0u;
    // 8011D0B0: bl      0x8011E410
    {
            ctx->lr = 0x8011D0B4u;
            goto label_8011E410;
    }

label_8011D0B4:
    ctx->pc = 0x8011D0B4u;
    ctx->downcount -= 5;
    // 8011D0B4: addi    r4, r13, -21908
    ctx->gpr[4] = ctx->gpr[13] + (u32)(s32)(-21908);

label_8011D0B8:
    ctx->pc = 0x8011D0B8u;
    // 8011D0B8: addi    r5, r13, -21912
    ctx->gpr[5] = ctx->gpr[13] + (u32)(s32)(-21912);

label_8011D0BC:
    ctx->pc = 0x8011D0BCu;
    // 8011D0BC: addi    r6, r13, -21916
    ctx->gpr[6] = ctx->gpr[13] + (u32)(s32)(-21916);

label_8011D0C0:
    ctx->pc = 0x8011D0C0u;
    // 8011D0C0: addi    r7, r13, -21920
    ctx->gpr[7] = ctx->gpr[13] + (u32)(s32)(-21920);

label_8011D0C4:
    ctx->pc = 0x8011D0C4u;
    // 8011D0C4: bl      0x8011E3B0
    {
            ctx->lr = 0x8011D0C8u;
            goto label_8011E3B0;
    }

label_8011D0C8:
    ctx->pc = 0x8011D0C8u;
    ctx->downcount -= 9;
    // 8011D0C8: lwz     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011D0CC:
    ctx->pc = 0x8011D0CCu;
    // 8011D0CC: lwz     r31, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_8011D0D0:
    ctx->pc = 0x8011D0D0u;
    // 8011D0D0: lwz     r30, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_8011D0D4:
    ctx->pc = 0x8011D0D4u;
    // 8011D0D4: lwz     r29, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_8011D0D8:
    ctx->pc = 0x8011D0D8u;
    // 8011D0D8: lwz     r28, 32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        ctx->gpr[28] = mem_read32(ctx, ea);
    }

label_8011D0DC:
    ctx->pc = 0x8011D0DCu;
    // 8011D0DC: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_8011D0E0:
    ctx->pc = 0x8011D0E0u;
    // 8011D0E0: addi    r1, r1, 48
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(48);

label_8011D0E4:
    ctx->pc = 0x8011D0E4u;
    // 8011D0E4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_8011A860;
        }
    }

label_8011D0E8:
    ctx->pc = 0x8011D0E8u;
    ctx->downcount -= 21;
    // 8011D0E8: stwu     r1, -48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-48);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8011D0EC:
    ctx->pc = 0x8011D0ECu;
    // 8011D0EC: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_8011D0F0:
    ctx->pc = 0x8011D0F0u;
    // 8011D0F0: stw     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011D0F4:
    ctx->pc = 0x8011D0F4u;
    // 8011D0F4: stmw     r25, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        for (u32 r = 25; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_8011D0F8:
    ctx->pc = 0x8011D0F8u;
    // 8011D0F8: or   r26, r3, r3
    {
        ctx->gpr[26] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011D0FC:
    ctx->pc = 0x8011D0FCu;
    // 8011D0FC: li      r27, 0
    ctx->gpr[27] = (u32)(s32)(0);

label_8011D100:
    ctx->pc = 0x8011D100u;
    // 8011D100: lwz     r31, -21932(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21932);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_8011D104:
    ctx->pc = 0x8011D104u;
    // 8011D104: lwz     r30, -21924(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21924);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_8011D108:
    ctx->pc = 0x8011D108u;
    // 8011D108: lwz     r29, -21928(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21928);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_8011D10C:
    ctx->pc = 0x8011D10Cu;
    // 8011D10C: lwz     r28, -22008(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22008);
        ctx->gpr[28] = mem_read32(ctx, ea);
    }

label_8011D110:
    ctx->pc = 0x8011D110u;
    // 8011D110: bl      0x8011B990
    {
            ctx->lr = 0x8011D114u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8011B990u;
                return;
            }
            goto label_8011B990;
    }

label_8011D114:
    ctx->pc = 0x8011D114u;
    ctx->downcount -= 6;
    // 8011D114: lis     r4, -32691
    ctx->gpr[4] = ((u32)(s32)(-32691) << 16);

label_8011D118:
    ctx->pc = 0x8011D118u;
    // 8011D118: addi    r5, r3, -1
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(-1);

label_8011D11C:
    ctx->pc = 0x8011D11Cu;
    // 8011D11C: addi    r3, r4, 19780
    ctx->gpr[3] = ctx->gpr[4] + (u32)(s32)(19780);

label_8011D120:
    ctx->pc = 0x8011D120u;
    // 8011D120: lwz     r3, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011D124:
    ctx->pc = 0x8011D124u;
    // 8011D124: rlwinm. r0, r3, 0, 15, 15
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

label_8011D128:
    ctx->pc = 0x8011D128u;
    // 8011D128: bc    12, 2, 0x8011D14C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011D14C;
        }
    }

label_8011D12C:
    ctx->pc = 0x8011D12Cu;
    ctx->downcount -= 5;
    // 8011D12C: lwz     r3, -21932(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21932);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011D130:
    ctx->pc = 0x8011D130u;
    // 8011D130: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_8011D134:
    ctx->pc = 0x8011D134u;
    // 8011D134: cmpwi   r0, 5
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

label_8011D138:
    ctx->pc = 0x8011D138u;
    // 8011D138: stw     r0, -21932(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21932);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011D13C:
    ctx->pc = 0x8011D13Cu;
    // 8011D13C: bc    4, 1, 0x8011D1F4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011D1F4;
        }
    }

label_8011D140:
    ctx->pc = 0x8011D140u;
    ctx->downcount -= 3;
    // 8011D140: li      r0, 5
    ctx->gpr[0] = (u32)(s32)(5);

label_8011D144:
    ctx->pc = 0x8011D144u;
    // 8011D144: stw     r0, -21932(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21932);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011D148:
    ctx->pc = 0x8011D148u;
    // 8011D148: b       0x8011D1F4
    {
            goto label_8011D1F4;
    }

label_8011D14C:
    ctx->pc = 0x8011D14Cu;
    ctx->downcount -= 2;
    // 8011D14C: rlwinm. r0, r3, 0, 14, 14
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

label_8011D150:
    ctx->pc = 0x8011D150u;
    // 8011D150: bc    12, 2, 0x8011D170
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011D170;
        }
    }

label_8011D154:
    ctx->pc = 0x8011D154u;
    ctx->downcount -= 4;
    // 8011D154: lwz     r3, -21932(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21932);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011D158:
    ctx->pc = 0x8011D158u;
    // 8011D158: addic.  r0, r3, -1
    {
        u64 a = ctx->gpr[3];
        u64 b = (u32)(s32)(-1);
        u64 res = a + b;
        ctx->gpr[0] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_8011D15C:
    ctx->pc = 0x8011D15Cu;
    // 8011D15C: stw     r0, -21932(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21932);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011D160:
    ctx->pc = 0x8011D160u;
    // 8011D160: bc    4, 0, 0x8011D1F4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011D1F4;
        }
    }

label_8011D164:
    ctx->pc = 0x8011D164u;
    ctx->downcount -= 3;
    // 8011D164: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8011D168:
    ctx->pc = 0x8011D168u;
    // 8011D168: stw     r0, -21932(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21932);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011D16C:
    ctx->pc = 0x8011D16Cu;
    // 8011D16C: b       0x8011D1F4
    {
            goto label_8011D1F4;
    }

label_8011D170:
    ctx->pc = 0x8011D170u;
    ctx->downcount -= 2;
    // 8011D170: rlwinm. r0, r3, 0, 13, 13
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00040000u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_8011D174:
    ctx->pc = 0x8011D174u;
    // 8011D174: bc    12, 2, 0x8011D1B0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011D1B0;
        }
    }

label_8011D178:
    ctx->pc = 0x8011D178u;
    ctx->downcount -= 4;
    // 8011D178: lwz     r3, -21928(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21928);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011D17C:
    ctx->pc = 0x8011D17Cu;
    // 8011D17C: addic.  r0, r3, -1
    {
        u64 a = ctx->gpr[3];
        u64 b = (u32)(s32)(-1);
        u64 res = a + b;
        ctx->gpr[0] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_8011D180:
    ctx->pc = 0x8011D180u;
    // 8011D180: stw     r0, -21928(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21928);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011D184:
    ctx->pc = 0x8011D184u;
    // 8011D184: bc    4, 0, 0x8011D1F4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011D1F4;
        }
    }

label_8011D188:
    ctx->pc = 0x8011D188u;
    ctx->downcount -= 6;
    // 8011D188: lwz     r3, -21924(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21924);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011D18C:
    ctx->pc = 0x8011D18Cu;
    // 8011D18C: li      r0, 4
    ctx->gpr[0] = (u32)(s32)(4);

label_8011D190:
    ctx->pc = 0x8011D190u;
    // 8011D190: stw     r0, -21928(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21928);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011D194:
    ctx->pc = 0x8011D194u;
    // 8011D194: addic.  r0, r3, -1
    {
        u64 a = ctx->gpr[3];
        u64 b = (u32)(s32)(-1);
        u64 res = a + b;
        ctx->gpr[0] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_8011D198:
    ctx->pc = 0x8011D198u;
    // 8011D198: stw     r0, -21924(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21924);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011D19C:
    ctx->pc = 0x8011D19Cu;
    // 8011D19C: bc    4, 0, 0x8011D1F4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011D1F4;
        }
    }

label_8011D1A0:
    ctx->pc = 0x8011D1A0u;
    ctx->downcount -= 4;
    // 8011D1A0: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8011D1A4:
    ctx->pc = 0x8011D1A4u;
    // 8011D1A4: stw     r0, -21924(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21924);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011D1A8:
    ctx->pc = 0x8011D1A8u;
    // 8011D1A8: stw     r0, -21928(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21928);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011D1AC:
    ctx->pc = 0x8011D1ACu;
    // 8011D1AC: b       0x8011D1F4
    {
            goto label_8011D1F4;
    }

label_8011D1B0:
    ctx->pc = 0x8011D1B0u;
    ctx->downcount -= 2;
    // 8011D1B0: rlwinm. r0, r3, 0, 12, 12
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00080000u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_8011D1B4:
    ctx->pc = 0x8011D1B4u;
    // 8011D1B4: bc    12, 2, 0x8011D1F4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011D1F4;
        }
    }

label_8011D1B8:
    ctx->pc = 0x8011D1B8u;
    ctx->downcount -= 5;
    // 8011D1B8: lwz     r3, -21928(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21928);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011D1BC:
    ctx->pc = 0x8011D1BCu;
    // 8011D1BC: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_8011D1C0:
    ctx->pc = 0x8011D1C0u;
    // 8011D1C0: cmpwi   r0, 4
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

label_8011D1C4:
    ctx->pc = 0x8011D1C4u;
    // 8011D1C4: stw     r0, -21928(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21928);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011D1C8:
    ctx->pc = 0x8011D1C8u;
    // 8011D1C8: bc    4, 1, 0x8011D1F4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011D1F4;
        }
    }

label_8011D1CC:
    ctx->pc = 0x8011D1CCu;
    ctx->downcount -= 7;
    // 8011D1CC: lwz     r3, -21924(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21924);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011D1D0:
    ctx->pc = 0x8011D1D0u;
    // 8011D1D0: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8011D1D4:
    ctx->pc = 0x8011D1D4u;
    // 8011D1D4: stw     r0, -21928(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21928);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011D1D8:
    ctx->pc = 0x8011D1D8u;
    // 8011D1D8: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_8011D1DC:
    ctx->pc = 0x8011D1DCu;
    // 8011D1DC: cmpw    r0, r5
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

label_8011D1E0:
    ctx->pc = 0x8011D1E0u;
    // 8011D1E0: stw     r0, -21924(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21924);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011D1E4:
    ctx->pc = 0x8011D1E4u;
    // 8011D1E4: bc    4, 1, 0x8011D1F4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011D1F4;
        }
    }

label_8011D1E8:
    ctx->pc = 0x8011D1E8u;
    ctx->downcount -= 3;
    // 8011D1E8: li      r0, 4
    ctx->gpr[0] = (u32)(s32)(4);

label_8011D1EC:
    ctx->pc = 0x8011D1ECu;
    // 8011D1EC: stw     r5, -21924(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21924);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_8011D1F0:
    ctx->pc = 0x8011D1F0u;
    // 8011D1F0: stw     r0, -21928(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21928);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011D1F4:
    ctx->pc = 0x8011D1F4u;
    ctx->downcount -= 3;
    // 8011D1F4: lwz     r6, -21932(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21932);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_8011D1F8:
    ctx->pc = 0x8011D1F8u;
    // 8011D1F8: cmpw    r6, r31
    {
        s32 val_a = (s32)(ctx->gpr[6]);
        s32 val_b = (s32)(ctx->gpr[31]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011D1FC:
    ctx->pc = 0x8011D1FCu;
    // 8011D1FC: bc    12, 2, 0x8011D270
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011D270;
        }
    }

label_8011D200:
    ctx->pc = 0x8011D200u;
    ctx->downcount -= 23;
    // 8011D200: xoris   r0, r6, 0x8000
    ctx->gpr[0] = ctx->gpr[6] ^ (0x8000u << 16);

label_8011D204:
    ctx->pc = 0x8011D204u;
    // 8011D204: lis     r4, 17200
    ctx->gpr[4] = ((u32)(s32)(17200) << 16);

label_8011D208:
    ctx->pc = 0x8011D208u;
    // 8011D208: stw     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011D20C:
    ctx->pc = 0x8011D20Cu;
    // 8011D20C: xor   r3, r6, r31
    {
        ctx->gpr[3] = ctx->gpr[6] ^ ctx->gpr[31];
    }

label_8011D210:
    ctx->pc = 0x8011D210u;
    // 8011D210: lwz     r0, -22008(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22008);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011D214:
    ctx->pc = 0x8011D214u;
    // 8011D214: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_8011D218:
    ctx->pc = 0x8011D218u;
    // 8011D218: stw     r4, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8011D21C:
    ctx->pc = 0x8011D21Cu;
    // 8011D21C: srawi r4, r3, 1
    {
        u32 sh = 1u;
        u32 value = ctx->gpr[3];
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

label_8011D220:
    ctx->pc = 0x8011D220u;
    // 8011D220: lfd     f1, -11400(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011D220u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11400);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011D224:
    ctx->pc = 0x8011D224u;
    // 8011D224: and   r3, r3, r6
    {
        ctx->gpr[3] = ctx->gpr[3] & ctx->gpr[6];
    }

label_8011D228:
    ctx->pc = 0x8011D228u;
    // 8011D228: lfd     f0, 8(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011D228u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011D22C:
    ctx->pc = 0x8011D22Cu;
    // 8011D22C: subf   r3, r3, r4
    {
        u32 a = ~ctx->gpr[3];
        u32 b = ctx->gpr[4];
        u32 res = a + b + 1u;
        ctx->gpr[3] = res;
    }

label_8011D230:
    ctx->pc = 0x8011D230u;
    // 8011D230: lfs     f2, -11384(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011D230u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11384);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_8011D234:
    ctx->pc = 0x8011D234u;
    // 8011D234: rlwinm r3, r3, 1, 31, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 1u) & 0x00000001u;
    }

label_8011D238:
    ctx->pc = 0x8011D238u;
    // 8011D238: fsubs   f0, f0, f1
    if (!ppc_fp_available_inline(ctx, 0x8011D238u)) return;
    ppc_fsubs(ctx, 0, 0, 1);

label_8011D23C:
    ctx->pc = 0x8011D23Cu;
    // 8011D23C: lfs     f1, -21972(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011D23Cu)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21972);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8011D240:
    ctx->pc = 0x8011D240u;
    // 8011D240: cmplwi  r0, 0x0000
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

label_8011D244:
    ctx->pc = 0x8011D244u;
    // 8011D244: stw     r5, -21984(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21984);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_8011D248:
    ctx->pc = 0x8011D248u;
    // 8011D248: fmuls   f0, f2, f0
    if (!ppc_fp_available_inline(ctx, 0x8011D248u)) return;
    ppc_fmuls(ctx, 0, 2, 0);

label_8011D24C:
    ctx->pc = 0x8011D24Cu;
    // 8011D24C: stfs     f1, -21976(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011D24Cu)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21976);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_8011D250:
    ctx->pc = 0x8011D250u;
    // 8011D250: stw     r3, -21988(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21988);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011D254:
    ctx->pc = 0x8011D254u;
    // 8011D254: stfs     f0, -21980(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011D254u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21980);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_8011D258:
    ctx->pc = 0x8011D258u;
    // 8011D258: bc    12, 2, 0x8011D260
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011D260;
        }
    }

label_8011D25C:
    ctx->pc = 0x8011D25Cu;
    ctx->downcount -= 1;
    // 8011D25C: stw     r5, -22008(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22008);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_8011D260:
    ctx->pc = 0x8011D260u;
    ctx->downcount -= 4;
    // 8011D260: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_8011D264:
    ctx->pc = 0x8011D264u;
    // 8011D264: li      r4, 14
    ctx->gpr[4] = (u32)(s32)(14);

label_8011D268:
    ctx->pc = 0x8011D268u;
    // 8011D268: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_8011D26C:
    ctx->pc = 0x8011D26Cu;
    // 8011D26C: bl      0x800E2B5C
    {
            ctx->lr = 0x8011D270u;
            ctx->pc = 0x800E2B5Cu;
            return;
    }

label_8011D270:
    ctx->pc = 0x8011D270u;
    ctx->downcount -= 3;
    // 8011D270: lwz     r3, -21984(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21984);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011D274:
    ctx->pc = 0x8011D274u;
    // 8011D274: cmpwi   r3, 16
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(16);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011D278:
    ctx->pc = 0x8011D278u;
    // 8011D278: bc    4, 0, 0x8011D29C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011D29C;
        }
    }

label_8011D27C:
    ctx->pc = 0x8011D27Cu;
    ctx->downcount -= 7;
    // 8011D27C: addi    r4, r3, 1
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(1);

label_8011D280:
    ctx->pc = 0x8011D280u;
    // 8011D280: lfs     f1, -21976(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011D280u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21976);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8011D284:
    ctx->pc = 0x8011D284u;
    // 8011D284: stw     r4, -21984(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21984);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8011D288:
    ctx->pc = 0x8011D288u;
    // 8011D288: li      r3, 11
    ctx->gpr[3] = (u32)(s32)(11);

label_8011D28C:
    ctx->pc = 0x8011D28Cu;
    // 8011D28C: lfs     f2, -21980(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011D28Cu)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21980);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_8011D290:
    ctx->pc = 0x8011D290u;
    // 8011D290: li      r5, 16
    ctx->gpr[5] = (u32)(s32)(16);

label_8011D294:
    ctx->pc = 0x8011D294u;
    // 8011D294: bl      0x8011DD44
    {
            ctx->lr = 0x8011D298u;
            goto label_8011DD44;
    }

label_8011D298:
    ctx->pc = 0x8011D298u;
    ctx->downcount -= 1;
    // 8011D298: b       0x8011D2C4
    {
            goto label_8011D2C4;
    }

label_8011D29C:
    ctx->pc = 0x8011D29Cu;
    ctx->downcount -= 10;
    // 8011D29C: lwz     r3, -21932(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21932);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011D2A0:
    ctx->pc = 0x8011D2A0u;
    // 8011D2A0: lis     r0, 17200
    ctx->gpr[0] = ((u32)(s32)(17200) << 16);

label_8011D2A4:
    ctx->pc = 0x8011D2A4u;
    // 8011D2A4: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011D2A8:
    ctx->pc = 0x8011D2A8u;
    // 8011D2A8: xoris   r0, r3, 0x8000
    ctx->gpr[0] = ctx->gpr[3] ^ (0x8000u << 16);

label_8011D2AC:
    ctx->pc = 0x8011D2ACu;
    // 8011D2AC: lfd     f1, -11400(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011D2ACu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11400);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011D2B0:
    ctx->pc = 0x8011D2B0u;
    // 8011D2B0: stw     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011D2B4:
    ctx->pc = 0x8011D2B4u;
    // 8011D2B4: lfs     f2, -11384(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011D2B4u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11384);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_8011D2B8:
    ctx->pc = 0x8011D2B8u;
    // 8011D2B8: lfd     f0, 8(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011D2B8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011D2BC:
    ctx->pc = 0x8011D2BCu;
    // 8011D2BC: fsubs   f0, f0, f1
    if (!ppc_fp_available_inline(ctx, 0x8011D2BCu)) return;
    ppc_fsubs(ctx, 0, 0, 1);

label_8011D2C0:
    ctx->pc = 0x8011D2C0u;
    // 8011D2C0: fmuls   f1, f2, f0
    if (!ppc_fp_available_inline(ctx, 0x8011D2C0u)) return;
    ppc_fmuls(ctx, 1, 2, 0);

label_8011D2C4:
    ctx->pc = 0x8011D2C4u;
    ctx->downcount -= 4;
    // 8011D2C4: lwz     r4, -21924(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21924);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8011D2C8:
    ctx->pc = 0x8011D2C8u;
    // 8011D2C8: stfs     f1, -21972(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011D2C8u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21972);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_8011D2CC:
    ctx->pc = 0x8011D2CCu;
    // 8011D2CC: cmpw    r4, r30
    {
        s32 val_a = (s32)(ctx->gpr[4]);
        s32 val_b = (s32)(ctx->gpr[30]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011D2D0:
    ctx->pc = 0x8011D2D0u;
    // 8011D2D0: bc    12, 2, 0x8011D320
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011D320;
        }
    }

label_8011D2D4:
    ctx->pc = 0x8011D2D4u;
    ctx->downcount -= 15;
    // 8011D2D4: xoris   r0, r4, 0x8000
    ctx->gpr[0] = ctx->gpr[4] ^ (0x8000u << 16);

label_8011D2D8:
    ctx->pc = 0x8011D2D8u;
    // 8011D2D8: lis     r3, 17200
    ctx->gpr[3] = ((u32)(s32)(17200) << 16);

label_8011D2DC:
    ctx->pc = 0x8011D2DCu;
    // 8011D2DC: stw     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011D2E0:
    ctx->pc = 0x8011D2E0u;
    // 8011D2E0: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8011D2E4:
    ctx->pc = 0x8011D2E4u;
    // 8011D2E4: lfs     f3, -21952(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011D2E4u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21952);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[3] = value;
        ctx->ps1[3] = value;
    }

label_8011D2E8:
    ctx->pc = 0x8011D2E8u;
    // 8011D2E8: stw     r3, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011D2EC:
    ctx->pc = 0x8011D2ECu;
    // 8011D2EC: lfd     f1, -11400(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011D2ECu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11400);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011D2F0:
    ctx->pc = 0x8011D2F0u;
    // 8011D2F0: lfd     f0, 8(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011D2F0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011D2F4:
    ctx->pc = 0x8011D2F4u;
    // 8011D2F4: lfs     f2, -11388(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011D2F4u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11388);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_8011D2F8:
    ctx->pc = 0x8011D2F8u;
    // 8011D2F8: fsubs   f0, f0, f1
    if (!ppc_fp_available_inline(ctx, 0x8011D2F8u)) return;
    ppc_fsubs(ctx, 0, 0, 1);

label_8011D2FC:
    ctx->pc = 0x8011D2FCu;
    // 8011D2FC: stfs     f3, -21956(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011D2FCu)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21956);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[3]));
    }

label_8011D300:
    ctx->pc = 0x8011D300u;
    // 8011D300: stw     r0, -21964(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21964);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011D304:
    ctx->pc = 0x8011D304u;
    // 8011D304: fmuls   f0, f2, f0
    if (!ppc_fp_available_inline(ctx, 0x8011D304u)) return;
    ppc_fmuls(ctx, 0, 2, 0);

label_8011D308:
    ctx->pc = 0x8011D308u;
    // 8011D308: stfs     f0, -21960(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011D308u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21960);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_8011D30C:
    ctx->pc = 0x8011D30Cu;
    // 8011D30C: bc    4, 1, 0x8011D31C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011D31C;
        }
    }

label_8011D310:
    ctx->pc = 0x8011D310u;
    ctx->downcount -= 3;
    // 8011D310: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_8011D314:
    ctx->pc = 0x8011D314u;
    // 8011D314: stw     r0, -21968(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21968);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011D318:
    ctx->pc = 0x8011D318u;
    // 8011D318: b       0x8011D320
    {
            goto label_8011D320;
    }

label_8011D31C:
    ctx->pc = 0x8011D31Cu;
    ctx->downcount -= 1;
    // 8011D31C: stw     r0, -21968(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21968);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011D320:
    ctx->pc = 0x8011D320u;
    ctx->downcount -= 3;
    // 8011D320: lwz     r3, -21964(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21964);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011D324:
    ctx->pc = 0x8011D324u;
    // 8011D324: cmpwi   r3, 16
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(16);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011D328:
    ctx->pc = 0x8011D328u;
    // 8011D328: bc    4, 0, 0x8011D34C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011D34C;
        }
    }

label_8011D32C:
    ctx->pc = 0x8011D32Cu;
    ctx->downcount -= 7;
    // 8011D32C: addi    r4, r3, 1
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(1);

label_8011D330:
    ctx->pc = 0x8011D330u;
    // 8011D330: lfs     f1, -21956(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011D330u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21956);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8011D334:
    ctx->pc = 0x8011D334u;
    // 8011D334: stw     r4, -21964(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21964);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8011D338:
    ctx->pc = 0x8011D338u;
    // 8011D338: li      r3, 11
    ctx->gpr[3] = (u32)(s32)(11);

label_8011D33C:
    ctx->pc = 0x8011D33Cu;
    // 8011D33C: lfs     f2, -21960(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011D33Cu)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21960);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_8011D340:
    ctx->pc = 0x8011D340u;
    // 8011D340: li      r5, 16
    ctx->gpr[5] = (u32)(s32)(16);

label_8011D344:
    ctx->pc = 0x8011D344u;
    // 8011D344: bl      0x8011DD44
    {
            ctx->lr = 0x8011D348u;
            goto label_8011DD44;
    }

label_8011D348:
    ctx->pc = 0x8011D348u;
    ctx->downcount -= 1;
    // 8011D348: b       0x8011D370
    {
            goto label_8011D370;
    }

label_8011D34C:
    ctx->pc = 0x8011D34Cu;
    ctx->downcount -= 9;
    // 8011D34C: xoris   r3, r4, 0x8000
    ctx->gpr[3] = ctx->gpr[4] ^ (0x8000u << 16);

label_8011D350:
    ctx->pc = 0x8011D350u;
    // 8011D350: lis     r0, 17200
    ctx->gpr[0] = ((u32)(s32)(17200) << 16);

label_8011D354:
    ctx->pc = 0x8011D354u;
    // 8011D354: stw     r3, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011D358:
    ctx->pc = 0x8011D358u;
    // 8011D358: lfd     f1, -11400(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011D358u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11400);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011D35C:
    ctx->pc = 0x8011D35Cu;
    // 8011D35C: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011D360:
    ctx->pc = 0x8011D360u;
    // 8011D360: lfs     f2, -11388(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011D360u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11388);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_8011D364:
    ctx->pc = 0x8011D364u;
    // 8011D364: lfd     f0, 8(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011D364u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011D368:
    ctx->pc = 0x8011D368u;
    // 8011D368: fsubs   f0, f0, f1
    if (!ppc_fp_available_inline(ctx, 0x8011D368u)) return;
    ppc_fsubs(ctx, 0, 0, 1);

label_8011D36C:
    ctx->pc = 0x8011D36Cu;
    // 8011D36C: fmuls   f1, f2, f0
    if (!ppc_fp_available_inline(ctx, 0x8011D36Cu)) return;
    ppc_fmuls(ctx, 1, 2, 0);

label_8011D370:
    ctx->pc = 0x8011D370u;
    ctx->downcount -= 4;
    // 8011D370: lwz     r6, -21928(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21928);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_8011D374:
    ctx->pc = 0x8011D374u;
    // 8011D374: stfs     f1, -21952(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011D374u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21952);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_8011D378:
    ctx->pc = 0x8011D378u;
    // 8011D378: cmpw    r6, r29
    {
        s32 val_a = (s32)(ctx->gpr[6]);
        s32 val_b = (s32)(ctx->gpr[29]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011D37C:
    ctx->pc = 0x8011D37Cu;
    // 8011D37C: bc    12, 2, 0x8011D3E4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011D3E4;
        }
    }

label_8011D380:
    ctx->pc = 0x8011D380u;
    ctx->downcount -= 22;
    // 8011D380: lwz     r5, -21924(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21924);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_8011D384:
    ctx->pc = 0x8011D384u;
    // 8011D384: lis     r4, 17200
    ctx->gpr[4] = ((u32)(s32)(17200) << 16);

label_8011D388:
    ctx->pc = 0x8011D388u;
    // 8011D388: lwz     r0, -22008(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22008);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011D38C:
    ctx->pc = 0x8011D38Cu;
    // 8011D38C: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_8011D390:
    ctx->pc = 0x8011D390u;
    // 8011D390: mulli   r5, r5, 5
    ctx->gpr[5] = (u32)((s64)(s32)ctx->gpr[5] * (s64)(s32)5);

label_8011D394:
    ctx->pc = 0x8011D394u;
    // 8011D394: lfs     f3, -21936(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011D394u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21936);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[3] = value;
        ctx->ps1[3] = value;
    }

label_8011D398:
    ctx->pc = 0x8011D398u;
    // 8011D398: stw     r4, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8011D39C:
    ctx->pc = 0x8011D39Cu;
    // 8011D39C: cmplwi  r0, 0x0000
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

label_8011D3A0:
    ctx->pc = 0x8011D3A0u;
    // 8011D3A0: lfd     f1, -11400(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011D3A0u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11400);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011D3A4:
    ctx->pc = 0x8011D3A4u;
    // 8011D3A4: add   r0, r6, r5
    {
        u32 a = ctx->gpr[6];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_8011D3A8:
    ctx->pc = 0x8011D3A8u;
    // 8011D3A8: xoris   r0, r0, 0x8000
    ctx->gpr[0] = ctx->gpr[0] ^ (0x8000u << 16);

label_8011D3AC:
    ctx->pc = 0x8011D3ACu;
    // 8011D3AC: lfs     f2, -11392(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011D3ACu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11392);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_8011D3B0:
    ctx->pc = 0x8011D3B0u;
    // 8011D3B0: stw     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011D3B4:
    ctx->pc = 0x8011D3B4u;
    // 8011D3B4: lfd     f0, 8(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011D3B4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011D3B8:
    ctx->pc = 0x8011D3B8u;
    // 8011D3B8: stfs     f3, -21940(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011D3B8u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21940);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[3]));
    }

label_8011D3BC:
    ctx->pc = 0x8011D3BCu;
    // 8011D3BC: fsubs   f0, f0, f1
    if (!ppc_fp_available_inline(ctx, 0x8011D3BCu)) return;
    ppc_fsubs(ctx, 0, 0, 1);

label_8011D3C0:
    ctx->pc = 0x8011D3C0u;
    // 8011D3C0: stw     r3, -21948(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21948);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011D3C4:
    ctx->pc = 0x8011D3C4u;
    // 8011D3C4: fmuls   f0, f2, f0
    if (!ppc_fp_available_inline(ctx, 0x8011D3C4u)) return;
    ppc_fmuls(ctx, 0, 2, 0);

label_8011D3C8:
    ctx->pc = 0x8011D3C8u;
    // 8011D3C8: stfs     f0, -21944(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011D3C8u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21944);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_8011D3CC:
    ctx->pc = 0x8011D3CCu;
    // 8011D3CC: bc    12, 2, 0x8011D3D4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011D3D4;
        }
    }

label_8011D3D0:
    ctx->pc = 0x8011D3D0u;
    ctx->downcount -= 1;
    // 8011D3D0: stw     r3, -22008(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22008);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011D3D4:
    ctx->pc = 0x8011D3D4u;
    ctx->downcount -= 4;
    // 8011D3D4: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_8011D3D8:
    ctx->pc = 0x8011D3D8u;
    // 8011D3D8: li      r4, 8
    ctx->gpr[4] = (u32)(s32)(8);

label_8011D3DC:
    ctx->pc = 0x8011D3DCu;
    // 8011D3DC: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_8011D3E0:
    ctx->pc = 0x8011D3E0u;
    // 8011D3E0: bl      0x800E2B5C
    {
            ctx->lr = 0x8011D3E4u;
            ctx->pc = 0x800E2B5Cu;
            return;
    }

label_8011D3E4:
    ctx->pc = 0x8011D3E4u;
    ctx->downcount -= 3;
    // 8011D3E4: lwz     r3, -21948(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21948);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011D3E8:
    ctx->pc = 0x8011D3E8u;
    // 8011D3E8: cmpwi   r3, 16
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(16);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011D3EC:
    ctx->pc = 0x8011D3ECu;
    // 8011D3EC: bc    4, 0, 0x8011D410
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011D410;
        }
    }

label_8011D3F0:
    ctx->pc = 0x8011D3F0u;
    ctx->downcount -= 7;
    // 8011D3F0: addi    r4, r3, 1
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(1);

label_8011D3F4:
    ctx->pc = 0x8011D3F4u;
    // 8011D3F4: lfs     f1, -21940(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011D3F4u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21940);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8011D3F8:
    ctx->pc = 0x8011D3F8u;
    // 8011D3F8: stw     r4, -21948(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21948);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8011D3FC:
    ctx->pc = 0x8011D3FCu;
    // 8011D3FC: li      r3, 11
    ctx->gpr[3] = (u32)(s32)(11);

label_8011D400:
    ctx->pc = 0x8011D400u;
    // 8011D400: lfs     f2, -21944(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011D400u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21944);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_8011D404:
    ctx->pc = 0x8011D404u;
    // 8011D404: li      r5, 16
    ctx->gpr[5] = (u32)(s32)(16);

label_8011D408:
    ctx->pc = 0x8011D408u;
    // 8011D408: bl      0x8011DD44
    {
            ctx->lr = 0x8011D40Cu;
            goto label_8011DD44;
    }

label_8011D40C:
    ctx->pc = 0x8011D40Cu;
    ctx->downcount -= 1;
    // 8011D40C: b       0x8011D444
    {
            goto label_8011D444;
    }

label_8011D410:
    ctx->pc = 0x8011D410u;
    ctx->downcount -= 15;
    // 8011D410: lwz     r3, -21924(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21924);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011D414:
    ctx->pc = 0x8011D414u;
    // 8011D414: lis     r0, 17200
    ctx->gpr[0] = ((u32)(s32)(17200) << 16);

label_8011D418:
    ctx->pc = 0x8011D418u;
    // 8011D418: lwz     r4, -21928(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21928);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8011D41C:
    ctx->pc = 0x8011D41Cu;
    // 8011D41C: mulli   r3, r3, 5
    ctx->gpr[3] = (u32)((s64)(s32)ctx->gpr[3] * (s64)(s32)5);

label_8011D420:
    ctx->pc = 0x8011D420u;
    // 8011D420: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011D424:
    ctx->pc = 0x8011D424u;
    // 8011D424: lfd     f1, -11400(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011D424u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11400);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011D428:
    ctx->pc = 0x8011D428u;
    // 8011D428: lfs     f2, -11392(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011D428u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11392);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_8011D42C:
    ctx->pc = 0x8011D42Cu;
    // 8011D42C: add   r0, r4, r3
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_8011D430:
    ctx->pc = 0x8011D430u;
    // 8011D430: xoris   r0, r0, 0x8000
    ctx->gpr[0] = ctx->gpr[0] ^ (0x8000u << 16);

label_8011D434:
    ctx->pc = 0x8011D434u;
    // 8011D434: stw     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011D438:
    ctx->pc = 0x8011D438u;
    // 8011D438: lfd     f0, 8(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011D438u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011D43C:
    ctx->pc = 0x8011D43Cu;
    // 8011D43C: fsubs   f0, f0, f1
    if (!ppc_fp_available_inline(ctx, 0x8011D43Cu)) return;
    ppc_fsubs(ctx, 0, 0, 1);

label_8011D440:
    ctx->pc = 0x8011D440u;
    // 8011D440: fmuls   f1, f2, f0
    if (!ppc_fp_available_inline(ctx, 0x8011D440u)) return;
    ppc_fmuls(ctx, 1, 2, 0);

label_8011D444:
    ctx->pc = 0x8011D444u;
    ctx->downcount -= 4;
    // 8011D444: lwz     r0, -21932(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21932);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011D448:
    ctx->pc = 0x8011D448u;
    // 8011D448: stfs     f1, -21936(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011D448u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21936);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_8011D44C:
    ctx->pc = 0x8011D44Cu;
    // 8011D44C: cmpw    r0, r31
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(ctx->gpr[31]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011D450:
    ctx->pc = 0x8011D450u;
    // 8011D450: bc    4, 2, 0x8011D46C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011D46C;
        }
    }

label_8011D454:
    ctx->pc = 0x8011D454u;
    ctx->downcount -= 3;
    // 8011D454: lwz     r0, -21924(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21924);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011D458:
    ctx->pc = 0x8011D458u;
    // 8011D458: cmpw    r0, r30
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(ctx->gpr[30]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011D45C:
    ctx->pc = 0x8011D45Cu;
    // 8011D45C: bc    4, 2, 0x8011D46C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011D46C;
        }
    }

label_8011D460:
    ctx->pc = 0x8011D460u;
    ctx->downcount -= 3;
    // 8011D460: lwz     r0, -21928(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21928);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011D464:
    ctx->pc = 0x8011D464u;
    // 8011D464: cmpw    r0, r29
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(ctx->gpr[29]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011D468:
    ctx->pc = 0x8011D468u;
    // 8011D468: bc    12, 2, 0x8011D548
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011D548;
        }
    }

label_8011D46C:
    ctx->pc = 0x8011D46Cu;
    ctx->downcount -= 2;
    // 8011D46C: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_8011D470:
    ctx->pc = 0x8011D470u;
    // 8011D470: bl      0x800AE788
    {
            ctx->lr = 0x8011D474u;
            ctx->pc = 0x800AE788u;
            return;
    }

label_8011D474:
    ctx->pc = 0x8011D474u;
    ctx->downcount -= 15;
    // 8011D474: lwz     r0, -21924(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21924);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011D478:
    ctx->pc = 0x8011D478u;
    // 8011D478: or   r31, r3, r3
    {
        ctx->gpr[31] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011D47C:
    ctx->pc = 0x8011D47Cu;
    // 8011D47C: lwz     r4, -21932(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21932);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8011D480:
    ctx->pc = 0x8011D480u;
    // 8011D480: mulli   r0, r0, 5
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)5);

label_8011D484:
    ctx->pc = 0x8011D484u;
    // 8011D484: lwz     r3, -21928(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21928);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011D488:
    ctx->pc = 0x8011D488u;
    // 8011D488: add   r5, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

label_8011D48C:
    ctx->pc = 0x8011D48Cu;
    // 8011D48C: mulli   r0, r4, 33
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[4] * (s64)(s32)33);

label_8011D490:
    ctx->pc = 0x8011D490u;
    // 8011D490: addi    r3, r5, 1
    ctx->gpr[3] = ctx->gpr[5] + (u32)(s32)(1);

label_8011D494:
    ctx->pc = 0x8011D494u;
    // 8011D494: add   r30, r5, r0
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[30] = res;
    }

label_8011D498:
    ctx->pc = 0x8011D498u;
    // 8011D498: addi    r30, r30, 72
    ctx->gpr[30] = ctx->gpr[30] + (u32)(s32)(72);

label_8011D49C:
    ctx->pc = 0x8011D49Cu;
    // 8011D49C: bl      0x800EE2F0
    {
            ctx->lr = 0x8011D4A0u;
            ctx->pc = 0x800EE2F0u;
            return;
    }

label_8011D4A0:
    ctx->pc = 0x8011D4A0u;
    ctx->downcount -= 10;
    // 8011D4A0: lwz     r4, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8011D4A4:
    ctx->pc = 0x8011D4A4u;
    // 8011D4A4: or   r29, r3, r3
    {
        ctx->gpr[29] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011D4A8:
    ctx->pc = 0x8011D4A8u;
    // 8011D4A8: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_8011D4AC:
    ctx->pc = 0x8011D4ACu;
    // 8011D4AC: li      r5, 4
    ctx->gpr[5] = (u32)(s32)(4);

label_8011D4B0:
    ctx->pc = 0x8011D4B0u;
    // 8011D4B0: sth     r30, 92(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(92);
        mem_write16(ctx, ea, (u16)ctx->gpr[30]);
    }

label_8011D4B4:
    ctx->pc = 0x8011D4B4u;
    // 8011D4B4: or   r4, r30, r30
    {
        ctx->gpr[4] = ctx->gpr[30] | ctx->gpr[30];
    }

label_8011D4B8:
    ctx->pc = 0x8011D4B8u;
    // 8011D4B8: or   r6, r29, r29
    {
        ctx->gpr[6] = ctx->gpr[29] | ctx->gpr[29];
    }

label_8011D4BC:
    ctx->pc = 0x8011D4BCu;
    // 8011D4BC: li      r7, 250
    ctx->gpr[7] = (u32)(s32)(250);

label_8011D4C0:
    ctx->pc = 0x8011D4C0u;
    // 8011D4C0: li      r8, 250
    ctx->gpr[8] = (u32)(s32)(250);

label_8011D4C4:
    ctx->pc = 0x8011D4C4u;
    // 8011D4C4: bl      0x800AE630
    {
            ctx->lr = 0x8011D4C8u;
            ctx->pc = 0x800AE630u;
            return;
    }

label_8011D4C8:
    ctx->pc = 0x8011D4C8u;
    ctx->downcount -= 8;
    // 8011D4C8: lwz     r4, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8011D4CC:
    ctx->pc = 0x8011D4CCu;
    // 8011D4CC: li      r5, 4096
    ctx->gpr[5] = (u32)(s32)(4096);

label_8011D4D0:
    ctx->pc = 0x8011D4D0u;
    // 8011D4D0: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_8011D4D4:
    ctx->pc = 0x8011D4D4u;
    // 8011D4D4: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_8011D4D8:
    ctx->pc = 0x8011D4D8u;
    // 8011D4D8: stw     r5, 24(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_8011D4DC:
    ctx->pc = 0x8011D4DCu;
    // 8011D4DC: lwz     r4, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8011D4E0:
    ctx->pc = 0x8011D4E0u;
    // 8011D4E0: stb     r0, 111(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(111);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8011D4E4:
    ctx->pc = 0x8011D4E4u;
    // 8011D4E4: bl      0x800ADDC0
    {
            ctx->lr = 0x8011D4E8u;
            ctx->pc = 0x800ADDC0u;
            return;
    }

label_8011D4E8:
    ctx->pc = 0x8011D4E8u;
    ctx->downcount -= 3;
    // 8011D4E8: li      r4, 122
    ctx->gpr[4] = (u32)(s32)(122);

label_8011D4EC:
    ctx->pc = 0x8011D4ECu;
    // 8011D4EC: or   r25, r3, r3
    {
        ctx->gpr[25] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011D4F0:
    ctx->pc = 0x8011D4F0u;
    // 8011D4F0: bl      0x800AB30C
    {
            ctx->lr = 0x8011D4F4u;
            ctx->pc = 0x800AB30Cu;
            return;
    }

label_8011D4F4:
    ctx->pc = 0x8011D4F4u;
    ctx->downcount -= 3;
    // 8011D4F4: or   r3, r25, r25
    {
        ctx->gpr[3] = ctx->gpr[25] | ctx->gpr[25];
    }

label_8011D4F8:
    ctx->pc = 0x8011D4F8u;
    // 8011D4F8: or   r4, r30, r30
    {
        ctx->gpr[4] = ctx->gpr[30] | ctx->gpr[30];
    }

label_8011D4FC:
    ctx->pc = 0x8011D4FCu;
    // 8011D4FC: bl      0x800ACF88
    {
            ctx->lr = 0x8011D500u;
            ctx->pc = 0x800ACF88u;
            return;
    }

label_8011D500:
    ctx->pc = 0x8011D500u;
    ctx->downcount -= 5;
    // 8011D500: lwz     r3, 8(r25)
    {
        u32 ea = ctx->gpr[25] + (u32)(s32)(8);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011D504:
    ctx->pc = 0x8011D504u;
    // 8011D504: or   r4, r30, r30
    {
        ctx->gpr[4] = ctx->gpr[30] | ctx->gpr[30];
    }

label_8011D508:
    ctx->pc = 0x8011D508u;
    // 8011D508: sth     r29, 100(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(100);
        mem_write16(ctx, ea, (u16)ctx->gpr[29]);
    }

label_8011D50C:
    ctx->pc = 0x8011D50Cu;
    // 8011D50C: lwz     r3, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011D510:
    ctx->pc = 0x8011D510u;
    // 8011D510: bl      0x800F39AC
    {
            ctx->lr = 0x8011D514u;
            ctx->pc = 0x800F39ACu;
            return;
    }

label_8011D514:
    ctx->pc = 0x8011D514u;
    ctx->downcount -= 5;
    // 8011D514: lfs     f1, -11376(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011D514u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11376);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8011D518:
    ctx->pc = 0x8011D518u;
    // 8011D518: or   r3, r25, r25
    {
        ctx->gpr[3] = ctx->gpr[25] | ctx->gpr[25];
    }

label_8011D51C:
    ctx->pc = 0x8011D51Cu;
    // 8011D51C: li      r4, 4
    ctx->gpr[4] = (u32)(s32)(4);

label_8011D520:
    ctx->pc = 0x8011D520u;
    // 8011D520: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_8011D524:
    ctx->pc = 0x8011D524u;
    // 8011D524: bl      0x800A80C8
    {
            ctx->lr = 0x8011D528u;
            ctx->pc = 0x800A80C8u;
            return;
    }

label_8011D528:
    ctx->pc = 0x8011D528u;
    ctx->downcount -= 3;
    // 8011D528: or   r3, r25, r25
    {
        ctx->gpr[3] = ctx->gpr[25] | ctx->gpr[25];
    }

label_8011D52C:
    ctx->pc = 0x8011D52Cu;
    // 8011D52C: li      r4, 2
    ctx->gpr[4] = (u32)(s32)(2);

label_8011D530:
    ctx->pc = 0x8011D530u;
    // 8011D530: bl      0x800C01C0
    {
            ctx->lr = 0x8011D534u;
            ctx->pc = 0x800C01C0u;
            return;
    }

label_8011D534:
    ctx->pc = 0x8011D534u;
    ctx->downcount -= 4;
    // 8011D534: lis     r4, -32694
    ctx->gpr[4] = ((u32)(s32)(-32694) << 16);

label_8011D538:
    ctx->pc = 0x8011D538u;
    // 8011D538: or   r3, r25, r25
    {
        ctx->gpr[3] = ctx->gpr[25] | ctx->gpr[25];
    }

label_8011D53C:
    ctx->pc = 0x8011D53Cu;
    // 8011D53C: addi    r4, r4, -2904
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-2904);

label_8011D540:
    ctx->pc = 0x8011D540u;
    // 8011D540: bl      0x800AB788
    {
            ctx->lr = 0x8011D544u;
            ctx->pc = 0x800AB788u;
            return;
    }

label_8011D544:
    ctx->pc = 0x8011D544u;
    ctx->downcount -= 1;
    // 8011D544: bl      0x800AF20C
    {
            ctx->lr = 0x8011D548u;
            ctx->pc = 0x800AF20Cu;
            return;
    }

label_8011D548:
    ctx->pc = 0x8011D548u;
    ctx->downcount -= 5;
    // 8011D548: lis     r3, -32691
    ctx->gpr[3] = ((u32)(s32)(-32691) << 16);

label_8011D54C:
    ctx->pc = 0x8011D54Cu;
    // 8011D54C: addi    r3, r3, 19780
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(19780);

label_8011D550:
    ctx->pc = 0x8011D550u;
    // 8011D550: lwz     r3, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011D554:
    ctx->pc = 0x8011D554u;
    // 8011D554: rlwinm. r0, r3, 0, 27, 27
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00000010u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_8011D558:
    ctx->pc = 0x8011D558u;
    // 8011D558: bc    12, 2, 0x8011D56C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011D56C;
        }
    }

label_8011D55C:
    ctx->pc = 0x8011D55Cu;
    ctx->downcount -= 4;
    // 8011D55C: lwz     r0, -22008(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22008);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011D560:
    ctx->pc = 0x8011D560u;
    // 8011D560: subfic  r0, r0, 1
    {
        u64 res = (u64)(u32)(s32)(1) + (u64)(~ctx->gpr[0]) + 1u;
        ctx->gpr[0] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_8011D564:
    ctx->pc = 0x8011D564u;
    // 8011D564: stw     r0, -22008(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22008);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011D568:
    ctx->pc = 0x8011D568u;
    // 8011D568: b       0x8011D5A4
    {
            goto label_8011D5A4;
    }

label_8011D56C:
    ctx->pc = 0x8011D56Cu;
    ctx->downcount -= 2;
    // 8011D56C: rlwinm. r0, r3, 0, 22, 23
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00000300u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_8011D570:
    ctx->pc = 0x8011D570u;
    // 8011D570: bc    12, 2, 0x8011D5A4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011D5A4;
        }
    }

label_8011D574:
    ctx->pc = 0x8011D574u;
    ctx->downcount -= 3;
    // 8011D574: lwz     r0, -22008(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22008);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011D578:
    ctx->pc = 0x8011D578u;
    // 8011D578: cmplwi  r0, 0x0000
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

label_8011D57C:
    ctx->pc = 0x8011D57Cu;
    // 8011D57C: bc    12, 2, 0x8011D58C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011D58C;
        }
    }

label_8011D580:
    ctx->pc = 0x8011D580u;
    ctx->downcount -= 3;
    // 8011D580: subfic  r0, r0, 1
    {
        u64 res = (u64)(u32)(s32)(1) + (u64)(~ctx->gpr[0]) + 1u;
        ctx->gpr[0] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_8011D584:
    ctx->pc = 0x8011D584u;
    // 8011D584: stw     r0, -22008(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22008);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011D588:
    ctx->pc = 0x8011D588u;
    // 8011D588: b       0x8011D5A4
    {
            goto label_8011D5A4;
    }

label_8011D58C:
    ctx->pc = 0x8011D58Cu;
    ctx->downcount -= 5;
    // 8011D58C: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_8011D590:
    ctx->pc = 0x8011D590u;
    // 8011D590: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_8011D594:
    ctx->pc = 0x8011D594u;
    // 8011D594: lhz     r0, 29006(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(29006);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_8011D598:
    ctx->pc = 0x8011D598u;
    // 8011D598: and.   r0, r0, r26
    {
        ctx->gpr[0] = ctx->gpr[0] & ctx->gpr[26];
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_8011D59C:
    ctx->pc = 0x8011D59Cu;
    // 8011D59C: bc    12, 2, 0x8011D5A4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011D5A4;
        }
    }

label_8011D5A0:
    ctx->pc = 0x8011D5A0u;
    ctx->downcount -= 1;
    // 8011D5A0: li      r27, 1
    ctx->gpr[27] = (u32)(s32)(1);

label_8011D5A4:
    ctx->pc = 0x8011D5A4u;
    ctx->downcount -= 3;
    // 8011D5A4: lwz     r4, -22008(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22008);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8011D5A8:
    ctx->pc = 0x8011D5A8u;
    // 8011D5A8: cmplw   r28, r4
    {
        u32 val_a = (u32)(ctx->gpr[28]);
        u32 val_b = (u32)(ctx->gpr[4]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011D5AC:
    ctx->pc = 0x8011D5ACu;
    // 8011D5AC: bc    12, 2, 0x8011D604
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011D604;
        }
    }

label_8011D5B0:
    ctx->pc = 0x8011D5B0u;
    ctx->downcount -= 21;
    // 8011D5B0: neg  r0, r4
    {
        u32 a = ctx->gpr[4];
        ctx->gpr[0] = (~a) + 1u;
    }

label_8011D5B4:
    ctx->pc = 0x8011D5B4u;
    // 8011D5B4: lis     r3, 17200
    ctx->gpr[3] = ((u32)(s32)(17200) << 16);

label_8011D5B8:
    ctx->pc = 0x8011D5B8u;
    // 8011D5B8: or   r0, r0, r4
    {
        ctx->gpr[0] = ctx->gpr[0] | ctx->gpr[4];
    }

label_8011D5BC:
    ctx->pc = 0x8011D5BCu;
    // 8011D5BC: lfs     f2, -21992(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011D5BCu)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21992);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_8011D5C0:
    ctx->pc = 0x8011D5C0u;
    // 8011D5C0: srawi r4, r0, 31
    {
        u32 sh = 31u;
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

label_8011D5C4:
    ctx->pc = 0x8011D5C4u;
    // 8011D5C4: li      r0, 100
    ctx->gpr[0] = (u32)(s32)(100);

label_8011D5C8:
    ctx->pc = 0x8011D5C8u;
    // 8011D5C8: andc   r4, r0, r4
    {
        ctx->gpr[4] = ctx->gpr[0] & ~ctx->gpr[4];
    }

label_8011D5CC:
    ctx->pc = 0x8011D5CCu;
    // 8011D5CC: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8011D5D0:
    ctx->pc = 0x8011D5D0u;
    // 8011D5D0: xoris   r4, r4, 0x8000
    ctx->gpr[4] = ctx->gpr[4] ^ (0x8000u << 16);

label_8011D5D4:
    ctx->pc = 0x8011D5D4u;
    // 8011D5D4: stw     r3, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011D5D8:
    ctx->pc = 0x8011D5D8u;
    // 8011D5D8: lfd     f1, -11400(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011D5D8u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11400);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011D5DC:
    ctx->pc = 0x8011D5DCu;
    // 8011D5DC: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_8011D5E0:
    ctx->pc = 0x8011D5E0u;
    // 8011D5E0: stw     r4, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8011D5E4:
    ctx->pc = 0x8011D5E4u;
    // 8011D5E4: li      r4, 14
    ctx->gpr[4] = (u32)(s32)(14);

label_8011D5E8:
    ctx->pc = 0x8011D5E8u;
    // 8011D5E8: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_8011D5EC:
    ctx->pc = 0x8011D5ECu;
    // 8011D5EC: lfd     f0, 8(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011D5ECu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011D5F0:
    ctx->pc = 0x8011D5F0u;
    // 8011D5F0: stfs     f2, -21996(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011D5F0u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21996);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[2]));
    }

label_8011D5F4:
    ctx->pc = 0x8011D5F4u;
    // 8011D5F4: fsubs   f0, f0, f1
    if (!ppc_fp_available_inline(ctx, 0x8011D5F4u)) return;
    ppc_fsubs(ctx, 0, 0, 1);

label_8011D5F8:
    ctx->pc = 0x8011D5F8u;
    // 8011D5F8: stw     r0, -22004(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22004);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011D5FC:
    ctx->pc = 0x8011D5FCu;
    // 8011D5FC: stfs     f0, -22000(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011D5FCu)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22000);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_8011D600:
    ctx->pc = 0x8011D600u;
    // 8011D600: bl      0x800E2B5C
    {
            ctx->lr = 0x8011D604u;
            ctx->pc = 0x800E2B5Cu;
            return;
    }

label_8011D604:
    ctx->pc = 0x8011D604u;
    ctx->downcount -= 3;
    // 8011D604: lwz     r3, -22004(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22004);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011D608:
    ctx->pc = 0x8011D608u;
    // 8011D608: cmpwi   r3, 16
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(16);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011D60C:
    ctx->pc = 0x8011D60Cu;
    // 8011D60C: bc    4, 0, 0x8011D630
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011D630;
        }
    }

label_8011D610:
    ctx->pc = 0x8011D610u;
    ctx->downcount -= 7;
    // 8011D610: addi    r4, r3, 1
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(1);

label_8011D614:
    ctx->pc = 0x8011D614u;
    // 8011D614: lfs     f1, -21996(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011D614u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21996);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8011D618:
    ctx->pc = 0x8011D618u;
    // 8011D618: stw     r4, -22004(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22004);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8011D61C:
    ctx->pc = 0x8011D61Cu;
    // 8011D61C: li      r3, 11
    ctx->gpr[3] = (u32)(s32)(11);

label_8011D620:
    ctx->pc = 0x8011D620u;
    // 8011D620: lfs     f2, -22000(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011D620u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22000);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_8011D624:
    ctx->pc = 0x8011D624u;
    // 8011D624: li      r5, 16
    ctx->gpr[5] = (u32)(s32)(16);

label_8011D628:
    ctx->pc = 0x8011D628u;
    // 8011D628: bl      0x8011DD44
    {
            ctx->lr = 0x8011D62Cu;
            goto label_8011DD44;
    }

label_8011D62C:
    ctx->pc = 0x8011D62Cu;
    ctx->downcount -= 1;
    // 8011D62C: stfs     f1, -21992(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011D62Cu)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21992);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_8011D630:
    ctx->pc = 0x8011D630u;
    ctx->downcount -= 17;
    // 8011D630: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_8011D634:
    ctx->pc = 0x8011D634u;
    // 8011D634: lmw     r25, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        for (u32 r = 25; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_8011D638:
    ctx->pc = 0x8011D638u;
    // 8011D638: lwz     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011D63C:
    ctx->pc = 0x8011D63Cu;
    // 8011D63C: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_8011D640:
    ctx->pc = 0x8011D640u;
    // 8011D640: addi    r1, r1, 48
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(48);

label_8011D644:
    ctx->pc = 0x8011D644u;
    // 8011D644: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_8011A860;
        }
    }

label_8011D648:
    ctx->pc = 0x8011D648u;
    ctx->downcount -= 34;
    // 8011D648: stwu     r1, -496(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-496);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8011D64C:
    ctx->pc = 0x8011D64Cu;
    // 8011D64C: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_8011D650:
    ctx->pc = 0x8011D650u;
    // 8011D650: stw     r0, 500(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(500);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011D654:
    ctx->pc = 0x8011D654u;
    // 8011D654: stfd     f31, 480(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011D654u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(480);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[31]));
    }

label_8011D658:
    ctx->pc = 0x8011D658u;
    // 8011D658: psq_st   f31, 488(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x8011D658u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(488);
        ppc_psq_store_inline(ctx, 31u, ea, false, 0u, false, 0x8011D658u);
        if (ctx->exception) return;
    }

label_8011D65C:
    ctx->pc = 0x8011D65Cu;
    // 8011D65C: stfd     f30, 464(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011D65Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(464);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[30]));
    }

label_8011D660:
    ctx->pc = 0x8011D660u;
    // 8011D660: psq_st   f30, 472(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x8011D660u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(472);
        ppc_psq_store_inline(ctx, 30u, ea, false, 0u, false, 0x8011D660u);
        if (ctx->exception) return;
    }

label_8011D664:
    ctx->pc = 0x8011D664u;
    // 8011D664: stfd     f29, 448(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011D664u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(448);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[29]));
    }

label_8011D668:
    ctx->pc = 0x8011D668u;
    // 8011D668: psq_st   f29, 456(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x8011D668u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(456);
        ppc_psq_store_inline(ctx, 29u, ea, false, 0u, false, 0x8011D668u);
        if (ctx->exception) return;
    }

label_8011D66C:
    ctx->pc = 0x8011D66Cu;
    // 8011D66C: stfd     f28, 432(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011D66Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(432);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[28]));
    }

label_8011D670:
    ctx->pc = 0x8011D670u;
    // 8011D670: psq_st   f28, 440(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x8011D670u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(440);
        ppc_psq_store_inline(ctx, 28u, ea, false, 0u, false, 0x8011D670u);
        if (ctx->exception) return;
    }

label_8011D674:
    ctx->pc = 0x8011D674u;
    // 8011D674: stfd     f27, 416(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011D674u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(416);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[27]));
    }

label_8011D678:
    ctx->pc = 0x8011D678u;
    // 8011D678: psq_st   f27, 424(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x8011D678u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(424);
        ppc_psq_store_inline(ctx, 27u, ea, false, 0u, false, 0x8011D678u);
        if (ctx->exception) return;
    }

label_8011D67C:
    ctx->pc = 0x8011D67Cu;
    // 8011D67C: stfd     f26, 400(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011D67Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(400);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[26]));
    }

label_8011D680:
    ctx->pc = 0x8011D680u;
    // 8011D680: psq_st   f26, 408(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x8011D680u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(408);
        ppc_psq_store_inline(ctx, 26u, ea, false, 0u, false, 0x8011D680u);
        if (ctx->exception) return;
    }

label_8011D684:
    ctx->pc = 0x8011D684u;
    // 8011D684: stfd     f25, 384(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011D684u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(384);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[25]));
    }

label_8011D688:
    ctx->pc = 0x8011D688u;
    // 8011D688: psq_st   f25, 392(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x8011D688u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(392);
        ppc_psq_store_inline(ctx, 25u, ea, false, 0u, false, 0x8011D688u);
        if (ctx->exception) return;
    }

label_8011D68C:
    ctx->pc = 0x8011D68Cu;
    // 8011D68C: stfd     f24, 368(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011D68Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(368);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[24]));
    }

label_8011D690:
    ctx->pc = 0x8011D690u;
    // 8011D690: psq_st   f24, 376(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x8011D690u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(376);
        ppc_psq_store_inline(ctx, 24u, ea, false, 0u, false, 0x8011D690u);
        if (ctx->exception) return;
    }

label_8011D694:
    ctx->pc = 0x8011D694u;
    // 8011D694: stmw     r14, 296(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(296);
        for (u32 r = 14; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_8011D698:
    ctx->pc = 0x8011D698u;
    // 8011D698: cmplwi  r3, 0x0000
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

label_8011D69C:
    ctx->pc = 0x8011D69Cu;
    // 8011D69C: lis     r3, -32724
    ctx->gpr[3] = ((u32)(s32)(-32724) << 16);

label_8011D6A0:
    ctx->pc = 0x8011D6A0u;
    // 8011D6A0: addi    r28, r3, 6392
    ctx->gpr[28] = ctx->gpr[3] + (u32)(s32)(6392);

label_8011D6A4:
    ctx->pc = 0x8011D6A4u;
    // 8011D6A4: bc    4, 2, 0x8011DCF0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011DCF0;
        }
    }

label_8011D6A8:
    ctx->pc = 0x8011D6A8u;
    ctx->downcount -= 1;
    // 8011D6A8: bl      0x8011B990
    {
            ctx->lr = 0x8011D6ACu;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8011B990u;
                return;
            }
            goto label_8011B990;
    }

label_8011D6AC:
    ctx->pc = 0x8011D6ACu;
    ctx->downcount -= 40;
    // 8011D6AC: lfs     f1, -22024(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011D6ACu)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22024);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8011D6B0:
    ctx->pc = 0x8011D6B0u;
    // 8011D6B0: addi    r14, r28, 0
    ctx->gpr[14] = ctx->gpr[28] + (u32)(s32)(0);

label_8011D6B4:
    ctx->pc = 0x8011D6B4u;
    // 8011D6B4: lfs     f2, -11372(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011D6B4u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11372);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_8011D6B8:
    ctx->pc = 0x8011D6B8u;
    // 8011D6B8: addi    r15, r1, 116
    ctx->gpr[15] = ctx->gpr[1] + (u32)(s32)(116);

label_8011D6BC:
    ctx->pc = 0x8011D6BCu;
    // 8011D6BC: lfs     f0, -22020(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011D6BCu)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22020);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_8011D6C0:
    ctx->pc = 0x8011D6C0u;
    // 8011D6C0: li      r16, 0
    ctx->gpr[16] = (u32)(s32)(0);

label_8011D6C4:
    ctx->pc = 0x8011D6C4u;
    // 8011D6C4: lwz     r10, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_8011D6C8:
    ctx->pc = 0x8011D6C8u;
    // 8011D6C8: fadds   f1, f1, f2
    if (!ppc_fp_available_inline(ctx, 0x8011D6C8u)) return;
    ppc_fadds(ctx, 1, 1, 2);

label_8011D6CC:
    ctx->pc = 0x8011D6CCu;
    // 8011D6CC: lwz     r9, 4(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(4);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_8011D6D0:
    ctx->pc = 0x8011D6D0u;
    // 8011D6D0: fadds   f0, f0, f2
    if (!ppc_fp_available_inline(ctx, 0x8011D6D0u)) return;
    ppc_fadds(ctx, 0, 0, 2);

label_8011D6D4:
    ctx->pc = 0x8011D6D4u;
    // 8011D6D4: lwz     r8, 8(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(8);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_8011D6D8:
    ctx->pc = 0x8011D6D8u;
    // 8011D6D8: lis     r17, 17200
    ctx->gpr[17] = ((u32)(s32)(17200) << 16);

label_8011D6DC:
    ctx->pc = 0x8011D6DCu;
    // 8011D6DC: lwz     r7, 12(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(12);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_8011D6E0:
    ctx->pc = 0x8011D6E0u;
    // 8011D6E0: lwz     r6, 16(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(16);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_8011D6E4:
    ctx->pc = 0x8011D6E4u;
    // 8011D6E4: lwz     r5, 20(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(20);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_8011D6E8:
    ctx->pc = 0x8011D6E8u;
    // 8011D6E8: lwz     r4, 24(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(24);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8011D6EC:
    ctx->pc = 0x8011D6ECu;
    // 8011D6EC: lwz     r0, 32(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(32);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011D6F0:
    ctx->pc = 0x8011D6F0u;
    // 8011D6F0: stw     r3, 292(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(292);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011D6F4:
    ctx->pc = 0x8011D6F4u;
    // 8011D6F4: lwz     r3, 28(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(28);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011D6F8:
    ctx->pc = 0x8011D6F8u;
    // 8011D6F8: stfs     f1, -22024(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011D6F8u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22024);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_8011D6FC:
    ctx->pc = 0x8011D6FCu;
    // 8011D6FC: lfd     f28, -11416(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011D6FCu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11416);
        ctx->fpr[28] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011D700:
    ctx->pc = 0x8011D700u;
    // 8011D700: stfs     f0, -22020(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011D700u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22020);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_8011D704:
    ctx->pc = 0x8011D704u;
    // 8011D704: stw     r10, 152(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(152);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_8011D708:
    ctx->pc = 0x8011D708u;
    // 8011D708: stw     r9, 156(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(156);
        mem_write32(ctx, ea, (u32)ctx->gpr[9]);
    }

label_8011D70C:
    ctx->pc = 0x8011D70Cu;
    // 8011D70C: stw     r8, 160(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(160);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_8011D710:
    ctx->pc = 0x8011D710u;
    // 8011D710: stw     r7, 164(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(164);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_8011D714:
    ctx->pc = 0x8011D714u;
    // 8011D714: stw     r6, 168(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(168);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_8011D718:
    ctx->pc = 0x8011D718u;
    // 8011D718: stw     r5, 172(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(172);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_8011D71C:
    ctx->pc = 0x8011D71Cu;
    // 8011D71C: stw     r4, 176(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(176);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8011D720:
    ctx->pc = 0x8011D720u;
    // 8011D720: stw     r3, 180(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(180);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011D724:
    ctx->pc = 0x8011D724u;
    // 8011D724: stw     r0, 184(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(184);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011D728:
    ctx->pc = 0x8011D728u;
    // 8011D728: stw     r10, 116(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(116);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_8011D72C:
    ctx->pc = 0x8011D72Cu;
    // 8011D72C: stw     r9, 120(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(120);
        mem_write32(ctx, ea, (u32)ctx->gpr[9]);
    }

label_8011D730:
    ctx->pc = 0x8011D730u;
    // 8011D730: stw     r8, 124(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(124);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_8011D734:
    ctx->pc = 0x8011D734u;
    // 8011D734: stw     r7, 128(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(128);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_8011D738:
    ctx->pc = 0x8011D738u;
    // 8011D738: stw     r6, 132(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(132);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_8011D73C:
    ctx->pc = 0x8011D73Cu;
    // 8011D73C: stw     r5, 136(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(136);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_8011D740:
    ctx->pc = 0x8011D740u;
    // 8011D740: stw     r4, 140(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(140);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8011D744:
    ctx->pc = 0x8011D744u;
    // 8011D744: stw     r3, 144(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(144);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011D748:
    ctx->pc = 0x8011D748u;
    // 8011D748: stw     r0, 148(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(148);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011D74C:
    ctx->pc = 0x8011D74Cu;
    ctx->downcount -= 6;
    // 8011D74C: lfs     f1, -11368(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011D74Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11368);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8011D750:
    // 8011D750: li      r3, 11
    ctx->gpr[3] = (u32)(s32)(11);

label_8011D754:
    ctx->pc = 0x8011D754u;
    // 8011D754: lfs     f2, -11456(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011D754u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11456);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_8011D758:
    // 8011D758: li      r5, 16
    ctx->gpr[5] = (u32)(s32)(16);

label_8011D75C:
    ctx->pc = 0x8011D75Cu;
    // 8011D75C: lwz     r4, -21948(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21948);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8011D760:
    // 8011D760: bl      0x8011DD44
    {
            ctx->lr = 0x8011D764u;
            goto label_8011DD44;
    }

label_8011D764:
    ctx->pc = 0x8011D764u;
    ctx->downcount -= 84;
    // 8011D764: lbz     r0, 16(r14)
    {
        u32 ea = ctx->gpr[14] + (u32)(s32)(16);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_8011D768:
    // 8011D768: li      r3, 11
    ctx->gpr[3] = (u32)(s32)(11);

label_8011D76C:
    ctx->pc = 0x8011D76Cu;
    // 8011D76C: lbz     r4, 17(r14)
    {
        u32 ea = ctx->gpr[14] + (u32)(s32)(17);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_8011D770:
    // 8011D770: li      r5, 16
    ctx->gpr[5] = (u32)(s32)(16);

label_8011D774:
    ctx->pc = 0x8011D774u;
    // 8011D774: stw     r0, 196(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(196);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011D778:
    ctx->pc = 0x8011D778u;
    // 8011D778: lbz     r0, 18(r14)
    {
        u32 ea = ctx->gpr[14] + (u32)(s32)(18);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_8011D77C:
    ctx->pc = 0x8011D77Cu;
    // 8011D77C: stw     r17, 192(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(192);
        mem_write32(ctx, ea, (u32)ctx->gpr[17]);
    }

label_8011D780:
    ctx->pc = 0x8011D780u;
    // 8011D780: lfs     f2, -11368(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011D780u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11368);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_8011D784:
    ctx->pc = 0x8011D784u;
    // 8011D784: lfd     f0, 192(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011D784u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(192);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011D788:
    ctx->pc = 0x8011D788u;
    // 8011D788: stw     r4, 212(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(212);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8011D78C:
    ctx->pc = 0x8011D78Cu;
    // 8011D78C: fsubs   f0, f0, f28
    if (!ppc_fp_available_inline(ctx, 0x8011D78Cu)) return;
    ppc_fsubs(ctx, 0, 0, 28);

label_8011D790:
    ctx->pc = 0x8011D790u;
    // 8011D790: lwz     r4, -21948(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21948);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8011D794:
    ctx->pc = 0x8011D794u;
    // 8011D794: stw     r17, 208(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(208);
        mem_write32(ctx, ea, (u32)ctx->gpr[17]);
    }

label_8011D798:
    ctx->pc = 0x8011D798u;
    // 8011D798: lfd     f3, 208(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011D798u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(208);
        ctx->fpr[3] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011D79C:
    ctx->pc = 0x8011D79Cu;
    // 8011D79C: fdivs   f4, f0, f1
    if (!ppc_fp_available_inline(ctx, 0x8011D79Cu)) return;
    ppc_fdivs(ctx, 4, 0, 1);

label_8011D7A0:
    ctx->pc = 0x8011D7A0u;
    // 8011D7A0: stw     r0, 228(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(228);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011D7A4:
    ctx->pc = 0x8011D7A4u;
    // 8011D7A4: stw     r17, 224(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(224);
        mem_write32(ctx, ea, (u32)ctx->gpr[17]);
    }

label_8011D7A8:
    ctx->pc = 0x8011D7A8u;
    // 8011D7A8: lfd     f0, 224(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011D7A8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(224);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011D7AC:
    ctx->pc = 0x8011D7ACu;
    // 8011D7AC: fsubs   f3, f3, f28
    if (!ppc_fp_available_inline(ctx, 0x8011D7ACu)) return;
    ppc_fsubs(ctx, 3, 3, 28);

label_8011D7B0:
    ctx->pc = 0x8011D7B0u;
    // 8011D7B0: fsubs   f0, f0, f28
    if (!ppc_fp_available_inline(ctx, 0x8011D7B0u)) return;
    ppc_fsubs(ctx, 0, 0, 28);

label_8011D7B4:
    ctx->pc = 0x8011D7B4u;
    // 8011D7B4: fctiwz    f4, f4
    if (!ppc_fp_available_inline(ctx, 0x8011D7B4u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[4], true, &result)) ctx->fpr[4] = dolrecomp_f64_from_bits(result); }

label_8011D7B8:
    ctx->pc = 0x8011D7B8u;
    // 8011D7B8: fdivs   f3, f3, f1
    if (!ppc_fp_available_inline(ctx, 0x8011D7B8u)) return;
    ppc_fdivs(ctx, 3, 3, 1);

label_8011D7BC:
    ctx->pc = 0x8011D7BCu;
    // 8011D7BC: stfd     f4, 200(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011D7BCu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(200);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[4]));
    }

label_8011D7C0:
    ctx->pc = 0x8011D7C0u;
    // 8011D7C0: lwz     r0, 204(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(204);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011D7C4:
    ctx->pc = 0x8011D7C4u;
    // 8011D7C4: stb     r0, 16(r15)
    {
        u32 ea = ctx->gpr[15] + (u32)(s32)(16);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8011D7C8:
    ctx->pc = 0x8011D7C8u;
    // 8011D7C8: fdivs   f0, f0, f1
    if (!ppc_fp_available_inline(ctx, 0x8011D7C8u)) return;
    ppc_fdivs(ctx, 0, 0, 1);

label_8011D7CC:
    ctx->pc = 0x8011D7CCu;
    // 8011D7CC: lfs     f1, -11456(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011D7CCu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11456);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8011D7D0:
    ctx->pc = 0x8011D7D0u;
    // 8011D7D0: fctiwz    f3, f3
    if (!ppc_fp_available_inline(ctx, 0x8011D7D0u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[3], true, &result)) ctx->fpr[3] = dolrecomp_f64_from_bits(result); }

label_8011D7D4:
    ctx->pc = 0x8011D7D4u;
    // 8011D7D4: fctiwz    f0, f0
    if (!ppc_fp_available_inline(ctx, 0x8011D7D4u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[0], true, &result)) ctx->fpr[0] = dolrecomp_f64_from_bits(result); }

label_8011D7D8:
    ctx->pc = 0x8011D7D8u;
    // 8011D7D8: stfd     f3, 216(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011D7D8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(216);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[3]));
    }

label_8011D7DC:
    ctx->pc = 0x8011D7DCu;
    // 8011D7DC: stfd     f0, 232(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011D7DCu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(232);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_8011D7E0:
    ctx->pc = 0x8011D7E0u;
    // 8011D7E0: lwz     r6, 220(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(220);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_8011D7E4:
    ctx->pc = 0x8011D7E4u;
    // 8011D7E4: lwz     r0, 236(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(236);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011D7E8:
    ctx->pc = 0x8011D7E8u;
    // 8011D7E8: stb     r6, 17(r15)
    {
        u32 ea = ctx->gpr[15] + (u32)(s32)(17);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_8011D7EC:
    ctx->pc = 0x8011D7ECu;
    // 8011D7EC: stb     r0, 18(r15)
    {
        u32 ea = ctx->gpr[15] + (u32)(s32)(18);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8011D7F0:
    // 8011D7F0: bl      0x8011DD44
    {
            ctx->lr = 0x8011D7F4u;
            goto label_8011DD44;
    }

label_8011D7F4:
    ctx->pc = 0x8011D7F4u;
    ctx->downcount -= 83;
    // 8011D7F4: lbz     r0, 16(r14)
    {
        u32 ea = ctx->gpr[14] + (u32)(s32)(16);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_8011D7F8:
    // 8011D7F8: addi    r16, r16, 1
    ctx->gpr[16] = ctx->gpr[16] + (u32)(s32)(1);

label_8011D7FC:
    ctx->pc = 0x8011D7FCu;
    // 8011D7FC: lbz     r3, 17(r14)
    {
        u32 ea = ctx->gpr[14] + (u32)(s32)(17);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_8011D800:
    // 8011D800: cmpwi   r16, 6
    {
        s32 val_a = (s32)(ctx->gpr[16]);
        s32 val_b = (s32)(6);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011D804:
    ctx->pc = 0x8011D804u;
    // 8011D804: stw     r0, 244(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(244);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011D808:
    ctx->pc = 0x8011D808u;
    // 8011D808: lbz     r0, 18(r14)
    {
        u32 ea = ctx->gpr[14] + (u32)(s32)(18);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_8011D80C:
    // 8011D80C: addi    r14, r14, 3
    ctx->gpr[14] = ctx->gpr[14] + (u32)(s32)(3);

label_8011D810:
    ctx->pc = 0x8011D810u;
    // 8011D810: stw     r17, 240(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(240);
        mem_write32(ctx, ea, (u32)ctx->gpr[17]);
    }

label_8011D814:
    ctx->pc = 0x8011D814u;
    // 8011D814: lfd     f0, 240(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011D814u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(240);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011D818:
    ctx->pc = 0x8011D818u;
    // 8011D818: stw     r3, 260(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(260);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011D81C:
    ctx->pc = 0x8011D81Cu;
    // 8011D81C: fsubs   f0, f0, f28
    if (!ppc_fp_available_inline(ctx, 0x8011D81Cu)) return;
    ppc_fsubs(ctx, 0, 0, 28);

label_8011D820:
    ctx->pc = 0x8011D820u;
    // 8011D820: stw     r17, 256(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(256);
        mem_write32(ctx, ea, (u32)ctx->gpr[17]);
    }

label_8011D824:
    ctx->pc = 0x8011D824u;
    // 8011D824: lfd     f2, 256(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011D824u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(256);
        ctx->fpr[2] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011D828:
    ctx->pc = 0x8011D828u;
    // 8011D828: fdivs   f3, f0, f1
    if (!ppc_fp_available_inline(ctx, 0x8011D828u)) return;
    ppc_fdivs(ctx, 3, 0, 1);

label_8011D82C:
    ctx->pc = 0x8011D82Cu;
    // 8011D82C: stw     r0, 276(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(276);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011D830:
    ctx->pc = 0x8011D830u;
    // 8011D830: stw     r17, 272(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(272);
        mem_write32(ctx, ea, (u32)ctx->gpr[17]);
    }

label_8011D834:
    ctx->pc = 0x8011D834u;
    // 8011D834: lfd     f0, 272(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011D834u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(272);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011D838:
    ctx->pc = 0x8011D838u;
    // 8011D838: fsubs   f2, f2, f28
    if (!ppc_fp_available_inline(ctx, 0x8011D838u)) return;
    ppc_fsubs(ctx, 2, 2, 28);

label_8011D83C:
    ctx->pc = 0x8011D83Cu;
    // 8011D83C: fsubs   f0, f0, f28
    if (!ppc_fp_available_inline(ctx, 0x8011D83Cu)) return;
    ppc_fsubs(ctx, 0, 0, 28);

label_8011D840:
    ctx->pc = 0x8011D840u;
    // 8011D840: fctiwz    f3, f3
    if (!ppc_fp_available_inline(ctx, 0x8011D840u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[3], true, &result)) ctx->fpr[3] = dolrecomp_f64_from_bits(result); }

label_8011D844:
    ctx->pc = 0x8011D844u;
    // 8011D844: fdivs   f2, f2, f1
    if (!ppc_fp_available_inline(ctx, 0x8011D844u)) return;
    ppc_fdivs(ctx, 2, 2, 1);

label_8011D848:
    ctx->pc = 0x8011D848u;
    // 8011D848: stfd     f3, 248(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011D848u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(248);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[3]));
    }

label_8011D84C:
    ctx->pc = 0x8011D84Cu;
    // 8011D84C: lwz     r0, 252(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(252);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011D850:
    ctx->pc = 0x8011D850u;
    // 8011D850: stb     r0, 52(r15)
    {
        u32 ea = ctx->gpr[15] + (u32)(s32)(52);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8011D854:
    ctx->pc = 0x8011D854u;
    // 8011D854: fdivs   f0, f0, f1
    if (!ppc_fp_available_inline(ctx, 0x8011D854u)) return;
    ppc_fdivs(ctx, 0, 0, 1);

label_8011D858:
    ctx->pc = 0x8011D858u;
    // 8011D858: fctiwz    f1, f2
    if (!ppc_fp_available_inline(ctx, 0x8011D858u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[2], true, &result)) ctx->fpr[1] = dolrecomp_f64_from_bits(result); }

label_8011D85C:
    ctx->pc = 0x8011D85Cu;
    // 8011D85C: fctiwz    f0, f0
    if (!ppc_fp_available_inline(ctx, 0x8011D85Cu)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[0], true, &result)) ctx->fpr[0] = dolrecomp_f64_from_bits(result); }

label_8011D860:
    ctx->pc = 0x8011D860u;
    // 8011D860: stfd     f1, 264(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011D860u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(264);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[1]));
    }

label_8011D864:
    ctx->pc = 0x8011D864u;
    // 8011D864: stfd     f0, 280(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011D864u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(280);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_8011D868:
    ctx->pc = 0x8011D868u;
    // 8011D868: lwz     r3, 268(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(268);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011D86C:
    ctx->pc = 0x8011D86Cu;
    // 8011D86C: lwz     r0, 284(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(284);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011D870:
    ctx->pc = 0x8011D870u;
    // 8011D870: stb     r3, 53(r15)
    {
        u32 ea = ctx->gpr[15] + (u32)(s32)(53);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_8011D874:
    ctx->pc = 0x8011D874u;
    // 8011D874: stb     r0, 54(r15)
    {
        u32 ea = ctx->gpr[15] + (u32)(s32)(54);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8011D878:
    // 8011D878: addi    r15, r15, 3
    ctx->gpr[15] = ctx->gpr[15] + (u32)(s32)(3);

label_8011D87C:
    // 8011D87C: bc    12, 0, 0x8011D74C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8011D74Cu;
                return;
            }
            goto label_8011D74C;
        }
    }

label_8011D880:
    ctx->pc = 0x8011D880u;
    ctx->downcount -= 5;
    // 8011D880: lis     r3, -32694
    ctx->gpr[3] = ((u32)(s32)(-32694) << 16);

label_8011D884:
    ctx->pc = 0x8011D884u;
    // 8011D884: li      r20, 0
    ctx->gpr[20] = (u32)(s32)(0);

label_8011D888:
    ctx->pc = 0x8011D888u;
    // 8011D888: addi    r0, r3, -2868
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-2868);

label_8011D88C:
    ctx->pc = 0x8011D88Cu;
    // 8011D88C: li      r23, 0
    ctx->gpr[23] = (u32)(s32)(0);

label_8011D890:
    ctx->pc = 0x8011D890u;
    // 8011D890: stw     r0, 288(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(288);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011D894:
    ctx->pc = 0x8011D894u;
    ctx->downcount -= 3;
    // 8011D894: lwz     r0, -21984(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21984);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011D898:
    // 8011D898: cmpwi   r0, 16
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

label_8011D89C:
    // 8011D89C: bc    4, 0, 0x8011D8E4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011D8E4;
        }
    }

label_8011D8A0:
    ctx->pc = 0x8011D8A0u;
    ctx->downcount -= 3;
    // 8011D8A0: lwz     r0, -21988(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21988);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011D8A4:
    // 8011D8A4: cmplwi  r0, 0x0000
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

label_8011D8A8:
    // 8011D8A8: bc    12, 2, 0x8011D8C8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011D8C8;
        }
    }

label_8011D8AC:
    ctx->pc = 0x8011D8ACu;
    ctx->downcount -= 3;
    // 8011D8AC: lwz     r3, -21932(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21932);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011D8B0:
    // 8011D8B0: cmpw    r20, r3
    {
        s32 val_a = (s32)(ctx->gpr[20]);
        s32 val_b = (s32)(ctx->gpr[3]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011D8B4:
    // 8011D8B4: bc    12, 2, 0x8011D8F0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011D8F0;
        }
    }

label_8011D8B8:
    ctx->downcount -= 3;
    // 8011D8B8: addi    r0, r3, -1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-1);

label_8011D8BC:
    // 8011D8BC: cmpw    r20, r0
    {
        s32 val_a = (s32)(ctx->gpr[20]);
        s32 val_b = (s32)(ctx->gpr[0]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011D8C0:
    // 8011D8C0: bc    4, 2, 0x8011DCD4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011DCD4;
        }
    }

label_8011D8C4:
    ctx->downcount -= 1;
    // 8011D8C4: b       0x8011D8F0
    {
            goto label_8011D8F0;
    }

label_8011D8C8:
    ctx->pc = 0x8011D8C8u;
    ctx->downcount -= 3;
    // 8011D8C8: lwz     r3, -21932(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21932);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011D8CC:
    // 8011D8CC: cmpw    r20, r3
    {
        s32 val_a = (s32)(ctx->gpr[20]);
        s32 val_b = (s32)(ctx->gpr[3]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011D8D0:
    // 8011D8D0: bc    12, 2, 0x8011D8F0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011D8F0;
        }
    }

label_8011D8D4:
    ctx->downcount -= 3;
    // 8011D8D4: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_8011D8D8:
    // 8011D8D8: cmpw    r20, r0
    {
        s32 val_a = (s32)(ctx->gpr[20]);
        s32 val_b = (s32)(ctx->gpr[0]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011D8DC:
    // 8011D8DC: bc    4, 2, 0x8011DCD4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011DCD4;
        }
    }

label_8011D8E0:
    ctx->downcount -= 1;
    // 8011D8E0: b       0x8011D8F0
    {
            goto label_8011D8F0;
    }

label_8011D8E4:
    ctx->pc = 0x8011D8E4u;
    ctx->downcount -= 3;
    // 8011D8E4: lwz     r0, -21932(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21932);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011D8E8:
    // 8011D8E8: cmpw    r20, r0
    {
        s32 val_a = (s32)(ctx->gpr[20]);
        s32 val_b = (s32)(ctx->gpr[0]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011D8EC:
    // 8011D8EC: bc    4, 2, 0x8011DCD4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011DCD4;
        }
    }

label_8011D8F0:
    ctx->downcount -= 13;
    // 8011D8F0: xoris   r3, r20, 0x8000
    ctx->gpr[3] = ctx->gpr[20] ^ (0x8000u << 16);

label_8011D8F4:
    // 8011D8F4: lis     r0, 17200
    ctx->gpr[0] = ((u32)(s32)(17200) << 16);

label_8011D8F8:
    ctx->pc = 0x8011D8F8u;
    // 8011D8F8: stw     r3, 284(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(284);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011D8FC:
    // 8011D8FC: li      r21, 0
    ctx->gpr[21] = (u32)(s32)(0);

label_8011D900:
    ctx->pc = 0x8011D900u;
    // 8011D900: lfd     f1, -11400(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011D900u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11400);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011D904:
    // 8011D904: li      r14, 0
    ctx->gpr[14] = (u32)(s32)(0);

label_8011D908:
    ctx->pc = 0x8011D908u;
    // 8011D908: stw     r0, 280(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(280);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011D90C:
    ctx->pc = 0x8011D90Cu;
    // 8011D90C: lfs     f2, -11384(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011D90Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11384);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_8011D910:
    ctx->pc = 0x8011D910u;
    // 8011D910: lfd     f0, 280(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011D910u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(280);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011D914:
    ctx->pc = 0x8011D914u;
    // 8011D914: lwz     r24, 288(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(288);
        ctx->gpr[24] = mem_read32(ctx, ea);
    }

label_8011D918:
    ctx->pc = 0x8011D918u;
    // 8011D918: fsubs   f0, f0, f1
    if (!ppc_fp_available_inline(ctx, 0x8011D918u)) return;
    ppc_fsubs(ctx, 0, 0, 1);

label_8011D91C:
    ctx->pc = 0x8011D91Cu;
    // 8011D91C: fmuls   f26, f2, f0
    if (!ppc_fp_available_inline(ctx, 0x8011D91Cu)) return;
    ppc_fmuls(ctx, 26, 2, 0);

label_8011D920:
    // 8011D920: b       0x8011DCC8
    {
            goto label_8011DCC8;
    }

label_8011D924:
    ctx->pc = 0x8011D924u;
    ctx->downcount -= 4;
    // 8011D924: lwz     r0, -21964(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21964);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011D928:
    // 8011D928: li      r17, 0
    ctx->gpr[17] = (u32)(s32)(0);

label_8011D92C:
    // 8011D92C: cmpwi   r0, 16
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

label_8011D930:
    // 8011D930: bc    4, 0, 0x8011D978
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011D978;
        }
    }

label_8011D934:
    ctx->pc = 0x8011D934u;
    ctx->downcount -= 3;
    // 8011D934: lwz     r0, -21968(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21968);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011D938:
    // 8011D938: cmplwi  r0, 0x0000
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

label_8011D93C:
    // 8011D93C: bc    12, 2, 0x8011D95C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011D95C;
        }
    }

label_8011D940:
    ctx->pc = 0x8011D940u;
    ctx->downcount -= 3;
    // 8011D940: lwz     r3, -21924(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21924);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011D944:
    // 8011D944: cmpw    r21, r3
    {
        s32 val_a = (s32)(ctx->gpr[21]);
        s32 val_b = (s32)(ctx->gpr[3]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011D948:
    // 8011D948: bc    12, 2, 0x8011D984
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011D984;
        }
    }

label_8011D94C:
    ctx->downcount -= 3;
    // 8011D94C: addi    r0, r3, -1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-1);

label_8011D950:
    // 8011D950: cmpw    r21, r0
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

label_8011D954:
    // 8011D954: bc    4, 2, 0x8011DCBC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011DCBC;
        }
    }

label_8011D958:
    ctx->downcount -= 1;
    // 8011D958: b       0x8011D984
    {
            goto label_8011D984;
    }

label_8011D95C:
    ctx->pc = 0x8011D95Cu;
    ctx->downcount -= 3;
    // 8011D95C: lwz     r3, -21924(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21924);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011D960:
    // 8011D960: cmpw    r21, r3
    {
        s32 val_a = (s32)(ctx->gpr[21]);
        s32 val_b = (s32)(ctx->gpr[3]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011D964:
    // 8011D964: bc    12, 2, 0x8011D984
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011D984;
        }
    }

label_8011D968:
    ctx->downcount -= 3;
    // 8011D968: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_8011D96C:
    // 8011D96C: cmpw    r21, r0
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

label_8011D970:
    // 8011D970: bc    4, 2, 0x8011DCBC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011DCBC;
        }
    }

label_8011D974:
    ctx->downcount -= 1;
    // 8011D974: b       0x8011D984
    {
            goto label_8011D984;
    }

label_8011D978:
    ctx->pc = 0x8011D978u;
    ctx->downcount -= 3;
    // 8011D978: lwz     r0, -21924(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21924);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011D97C:
    // 8011D97C: cmpw    r21, r0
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

label_8011D980:
    // 8011D980: bc    4, 2, 0x8011DCBC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011DCBC;
        }
    }

label_8011D984:
    ctx->pc = 0x8011D984u;
    ctx->downcount -= 3;
    // 8011D984: lbz     r0, 1(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(1);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_8011D988:
    // 8011D988: cmplwi  r0, 0x0000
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

label_8011D98C:
    // 8011D98C: bc    12, 2, 0x8011D994
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011D994;
        }
    }

label_8011D990:
    ctx->downcount -= 1;
    // 8011D990: li      r17, 1
    ctx->gpr[17] = (u32)(s32)(1);

label_8011D994:
    ctx->downcount -= 4;
    // 8011D994: addi    r3, r24, 1
    ctx->gpr[3] = ctx->gpr[24] + (u32)(s32)(1);

label_8011D998:
    ctx->pc = 0x8011D998u;
    // 8011D998: lbz     r0, 2(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(2);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_8011D99C:
    // 8011D99C: cmplwi  r0, 0x0000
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

label_8011D9A0:
    // 8011D9A0: bc    12, 2, 0x8011D9A8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011D9A8;
        }
    }

label_8011D9A4:
    ctx->downcount -= 1;
    // 8011D9A4: li      r17, 1
    ctx->gpr[17] = (u32)(s32)(1);

label_8011D9A8:
    ctx->pc = 0x8011D9A8u;
    ctx->downcount -= 4;
    // 8011D9A8: lbz     r0, 2(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(2);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_8011D9AC:
    // 8011D9AC: addi    r3, r3, 1
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(1);

label_8011D9B0:
    // 8011D9B0: cmplwi  r0, 0x0000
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

label_8011D9B4:
    // 8011D9B4: bc    12, 2, 0x8011D9BC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011D9BC;
        }
    }

label_8011D9B8:
    ctx->downcount -= 1;
    // 8011D9B8: li      r17, 1
    ctx->gpr[17] = (u32)(s32)(1);

label_8011D9BC:
    ctx->pc = 0x8011D9BCu;
    ctx->downcount -= 4;
    // 8011D9BC: lbz     r0, 2(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(2);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_8011D9C0:
    // 8011D9C0: addi    r3, r3, 1
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(1);

label_8011D9C4:
    // 8011D9C4: cmplwi  r0, 0x0000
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

label_8011D9C8:
    // 8011D9C8: bc    12, 2, 0x8011D9D0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011D9D0;
        }
    }

label_8011D9CC:
    ctx->downcount -= 1;
    // 8011D9CC: li      r17, 1
    ctx->gpr[17] = (u32)(s32)(1);

label_8011D9D0:
    ctx->pc = 0x8011D9D0u;
    ctx->downcount -= 3;
    // 8011D9D0: lbz     r0, 2(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(2);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_8011D9D4:
    // 8011D9D4: cmplwi  r0, 0x0000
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

label_8011D9D8:
    // 8011D9D8: bc    12, 2, 0x8011D9E0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011D9E0;
        }
    }

label_8011D9DC:
    ctx->downcount -= 1;
    // 8011D9DC: li      r17, 1
    ctx->gpr[17] = (u32)(s32)(1);

label_8011D9E0:
    ctx->downcount -= 19;
    // 8011D9E0: xoris   r0, r21, 0x8000
    ctx->gpr[0] = ctx->gpr[21] ^ (0x8000u << 16);

label_8011D9E4:
    // 8011D9E4: lis     r29, 17200
    ctx->gpr[29] = ((u32)(s32)(17200) << 16);

label_8011D9E8:
    ctx->pc = 0x8011D9E8u;
    // 8011D9E8: stw     r0, 284(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(284);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011D9EC:
    // 8011D9EC: neg  r0, r17
    {
        u32 a = ctx->gpr[17];
        ctx->gpr[0] = (~a) + 1u;
    }

label_8011D9F0:
    ctx->pc = 0x8011D9F0u;
    // 8011D9F0: lfd     f28, -11400(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011D9F0u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11400);
        ctx->fpr[28] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011D9F4:
    // 8011D9F4: or   r27, r14, r14
    {
        ctx->gpr[27] = ctx->gpr[14] | ctx->gpr[14];
    }

label_8011D9F8:
    ctx->pc = 0x8011D9F8u;
    // 8011D9F8: stw     r29, 280(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(280);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_8011D9FC:
    // 8011D9FC: or   r26, r24, r24
    {
        ctx->gpr[26] = ctx->gpr[24] | ctx->gpr[24];
    }

label_8011DA00:
    ctx->pc = 0x8011DA00u;
    // 8011DA00: lfs     f1, -11388(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011DA00u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11388);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8011DA04:
    // 8011DA04: addi    r25, r1, 152
    ctx->gpr[25] = ctx->gpr[1] + (u32)(s32)(152);

label_8011DA08:
    ctx->pc = 0x8011DA08u;
    // 8011DA08: lfd     f0, 280(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011DA08u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(280);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011DA0C:
    // 8011DA0C: or   r31, r0, r17
    {
        ctx->gpr[31] = ctx->gpr[0] | ctx->gpr[17];
    }

label_8011DA10:
    ctx->pc = 0x8011DA10u;
    // 8011DA10: lfs     f29, -11392(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011DA10u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11392);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[29] = value;
        ctx->ps1[29] = value;
    }

label_8011DA14:
    // 8011DA14: li      r22, 0
    ctx->gpr[22] = (u32)(s32)(0);

label_8011DA18:
    ctx->pc = 0x8011DA18u;
    // 8011DA18: fsubs   f0, f0, f28
    if (!ppc_fp_available_inline(ctx, 0x8011DA18u)) return;
    ppc_fsubs(ctx, 0, 0, 28);

label_8011DA1C:
    ctx->pc = 0x8011DA1Cu;
    // 8011DA1C: lfs     f30, -11364(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011DA1Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11364);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[30] = value;
        ctx->ps1[30] = value;
    }

label_8011DA20:
    ctx->pc = 0x8011DA20u;
    // 8011DA20: lfs     f31, -11360(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011DA20u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11360);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[31] = value;
        ctx->ps1[31] = value;
    }

label_8011DA24:
    ctx->pc = 0x8011DA24u;
    // 8011DA24: lfs     f25, -11432(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011DA24u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11432);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[25] = value;
        ctx->ps1[25] = value;
    }

label_8011DA28:
    ctx->pc = 0x8011DA28u;
    // 8011DA28: fmuls   f27, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x8011DA28u)) return;
    ppc_fmuls(ctx, 27, 1, 0);

label_8011DA2C:
    ctx->pc = 0x8011DA2Cu;
    ctx->downcount -= 5;
    // 8011DA2C: lwz     r0, -21932(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21932);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011DA30:
    // 8011DA30: li      r16, 0
    ctx->gpr[16] = (u32)(s32)(0);

label_8011DA34:
    // 8011DA34: li      r15, 0
    ctx->gpr[15] = (u32)(s32)(0);

label_8011DA38:
    // 8011DA38: cmpw    r20, r0
    {
        s32 val_a = (s32)(ctx->gpr[20]);
        s32 val_b = (s32)(ctx->gpr[0]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011DA3C:
    // 8011DA3C: bc    4, 2, 0x8011DAB4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011DAB4;
        }
    }

label_8011DA40:
    ctx->pc = 0x8011DA40u;
    ctx->downcount -= 3;
    // 8011DA40: lwz     r0, -21924(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21924);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011DA44:
    // 8011DA44: cmpw    r21, r0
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

label_8011DA48:
    // 8011DA48: bc    4, 2, 0x8011DAB4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011DAB4;
        }
    }

label_8011DA4C:
    ctx->pc = 0x8011DA4Cu;
    ctx->downcount -= 3;
    // 8011DA4C: lwz     r3, -21928(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21928);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011DA50:
    // 8011DA50: cmpw    r22, r3
    {
        s32 val_a = (s32)(ctx->gpr[22]);
        s32 val_b = (s32)(ctx->gpr[3]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011DA54:
    // 8011DA54: bc    4, 2, 0x8011DA5C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011DA5C;
        }
    }

label_8011DA58:
    ctx->downcount -= 1;
    // 8011DA58: li      r16, 1
    ctx->gpr[16] = (u32)(s32)(1);

label_8011DA5C:
    ctx->pc = 0x8011DA5Cu;
    ctx->downcount -= 4;
    // 8011DA5C: lfs     f1, -21940(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011DA5Cu)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21940);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8011DA60:
    ctx->pc = 0x8011DA60u;
    // 8011DA60: lfs     f0, -21944(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011DA60u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21944);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_8011DA64:
    ctx->pc = 0x8011DA64u;
    // 8011DA64: fcmpo   cr0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x8011DA64u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[1], ctx->fpr[0], true);

label_8011DA68:
    // 8011DA68: bc    4, 0, 0x8011DA8C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011DA8C;
        }
    }

label_8011DA6C:
    ctx->downcount -= 3;
    // 8011DA6C: addic.  r3, r3, -1
    {
        u64 a = ctx->gpr[3];
        u64 b = (u32)(s32)(-1);
        u64 res = a + b;
        ctx->gpr[3] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[3];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_8011DA70:
    // 8011DA70: li      r0, 4
    ctx->gpr[0] = (u32)(s32)(4);

label_8011DA74:
    // 8011DA74: bc    12, 0, 0x8011DA7C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011DA7C;
        }
    }

label_8011DA78:
    ctx->downcount -= 1;
    // 8011DA78: or   r0, r3, r3
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011DA7C:
    ctx->downcount -= 2;
    // 8011DA7C: cmpw    r22, r0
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

label_8011DA80:
    // 8011DA80: bc    4, 2, 0x8011DAB4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011DAB4;
        }
    }

label_8011DA84:
    ctx->downcount -= 2;
    // 8011DA84: li      r15, 1
    ctx->gpr[15] = (u32)(s32)(1);

label_8011DA88:
    // 8011DA88: b       0x8011DAB4
    {
            goto label_8011DAB4;
    }

label_8011DA8C:
    ctx->downcount -= 9;
    // 8011DA8C: addi    r5, r3, 1
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(1);

label_8011DA90:
    // 8011DA90: li      r4, 4
    ctx->gpr[4] = (u32)(s32)(4);

label_8011DA94:
    // 8011DA94: subfc   r0, r5, r4
    {
        u32 a = ~ctx->gpr[5];
        u32 b = ctx->gpr[4];
        u64 wide = (u64)b + (u64)a + 1u;
        u32 res = (u32)wide;
        ctx->gpr[0] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_8011DA98:
    // 8011DA98: rlwinm r3, r5, 1, 31, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[5], 1u) & 0x00000001u;
    }

label_8011DA9C:
    // 8011DA9C: rlwinm r0, r4, 1, 31, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 1u) & 0x00000001u;
    }

label_8011DAA0:
    // 8011DAA0: subfe   r0, r0, r3
    {
        u32 a = ~ctx->gpr[0];
        u32 b = ctx->gpr[3];
        u32 carry = (ctx->xer >> 29) & 1u;
        u64 wide = (u64)a + (u64)b + carry;
        u32 res = (u32)wide;
        ctx->gpr[0] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_8011DAA4:
    // 8011DAA4: andc   r0, r5, r0
    {
        ctx->gpr[0] = ctx->gpr[5] & ~ctx->gpr[0];
    }

label_8011DAA8:
    // 8011DAA8: cmpw    r22, r0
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

label_8011DAAC:
    // 8011DAAC: bc    4, 2, 0x8011DAB4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011DAB4;
        }
    }

label_8011DAB0:
    ctx->downcount -= 1;
    // 8011DAB0: li      r15, 1
    ctx->gpr[15] = (u32)(s32)(1);

label_8011DAB4:
    ctx->downcount -= 3;
    // 8011DAB4: cmpwi   r17, 0
    {
        s32 val_a = (s32)(ctx->gpr[17]);
        s32 val_b = (s32)(0);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011DAB8:
    // 8011DAB8: li      r30, 267
    ctx->gpr[30] = (u32)(s32)(267);

label_8011DABC:
    // 8011DABC: bc    12, 2, 0x8011DAC8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011DAC8;
        }
    }

label_8011DAC0:
    ctx->downcount -= 2;
    // 8011DAC0: add   r30, r27, r23
    {
        u32 a = ctx->gpr[27];
        u32 b = ctx->gpr[23];
        u32 res = a + b;
        ctx->gpr[30] = res;
    }

label_8011DAC4:
    // 8011DAC4: addi    r30, r30, 72
    ctx->gpr[30] = ctx->gpr[30] + (u32)(s32)(72);

label_8011DAC8:
    ctx->downcount -= 3;
    // 8011DAC8: or   r4, r20, r20
    {
        ctx->gpr[4] = ctx->gpr[20] | ctx->gpr[20];
    }

label_8011DACC:
    // 8011DACC: addi    r3, r27, 1
    ctx->gpr[3] = ctx->gpr[27] + (u32)(s32)(1);

label_8011DAD0:
    // 8011DAD0: bl      0x800EE2F0
    {
            ctx->lr = 0x8011DAD4u;
            ctx->pc = 0x800EE2F0u;
            return;
    }

label_8011DAD4:
    ctx->downcount -= 4;
    // 8011DAD4: or   r19, r3, r3
    {
        ctx->gpr[19] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011DAD8:
    // 8011DAD8: or   r4, r30, r30
    {
        ctx->gpr[4] = ctx->gpr[30] | ctx->gpr[30];
    }

label_8011DADC:
    // 8011DADC: addi    r3, r1, 8
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(8);

label_8011DAE0:
    // 8011DAE0: bl      0x800EE734
    {
            ctx->lr = 0x8011DAE4u;
            ctx->pc = 0x800EE734u;
            return;
    }

label_8011DAE4:
    ctx->downcount -= 3;
    // 8011DAE4: cmpwi   r17, 0
    {
        s32 val_a = (s32)(ctx->gpr[17]);
        s32 val_b = (s32)(0);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011DAE8:
    // 8011DAE8: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8011DAEC:
    // 8011DAEC: bc    12, 2, 0x8011DAFC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011DAFC;
        }
    }

label_8011DAF0:
    ctx->downcount -= 2;
    // 8011DAF0: cmplwi  r16, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[16]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011DAF4:
    // 8011DAF4: bc    12, 2, 0x8011DAFC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011DAFC;
        }
    }

label_8011DAF8:
    ctx->downcount -= 1;
    // 8011DAF8: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_8011DAFC:
    ctx->downcount -= 3;
    // 8011DAFC: cmpwi   r0, 0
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

label_8011DB00:
    // 8011DB00: li      r3, 26
    ctx->gpr[3] = (u32)(s32)(26);

label_8011DB04:
    // 8011DB04: bc    12, 2, 0x8011DB0C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011DB0C;
        }
    }

label_8011DB08:
    ctx->downcount -= 1;
    // 8011DB08: li      r3, 27
    ctx->gpr[3] = (u32)(s32)(27);

label_8011DB0C:
    ctx->downcount -= 11;
    // 8011DB0C: subfic  r0, r22, 5
    {
        u64 res = (u64)(u32)(s32)(5) + (u64)(~ctx->gpr[22]) + 1u;
        ctx->gpr[0] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_8011DB10:
    ctx->pc = 0x8011DB10u;
    // 8011DB10: stw     r29, 280(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(280);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_8011DB14:
    // 8011DB14: xoris   r0, r0, 0x8000
    ctx->gpr[0] = ctx->gpr[0] ^ (0x8000u << 16);

label_8011DB18:
    ctx->pc = 0x8011DB18u;
    // 8011DB18: lfs     f0, -21936(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011DB18u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21936);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_8011DB1C:
    ctx->pc = 0x8011DB1Cu;
    // 8011DB1C: stw     r0, 284(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(284);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011DB20:
    // 8011DB20: or   r18, r3, r3
    {
        ctx->gpr[18] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011DB24:
    ctx->pc = 0x8011DB24u;
    // 8011DB24: lfd     f1, 280(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011DB24u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(280);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011DB28:
    ctx->pc = 0x8011DB28u;
    // 8011DB28: fsubs   f1, f1, f28
    if (!ppc_fp_available_inline(ctx, 0x8011DB28u)) return;
    ppc_fsubs(ctx, 1, 1, 28);

label_8011DB2C:
    ctx->pc = 0x8011DB2Cu;
    // 8011DB2C: fmadds f24, f29, f1, f30
    if (!ppc_fp_available_inline(ctx, 0x8011DB2Cu)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[29], ctx->fpr[1], ctx->fpr[30], true, false, false, &result))
            ctx->fpr[24] = ctx->ps1[24] = result;
    }

label_8011DB30:
    ctx->pc = 0x8011DB30u;
    // 8011DB30: fadds   f1, f24, f0
    if (!ppc_fp_available_inline(ctx, 0x8011DB30u)) return;
    ppc_fadds(ctx, 1, 24, 0);

label_8011DB34:
    // 8011DB34: bl      0x8016D14C
    {
            ctx->lr = 0x8011DB38u;
            ctx->pc = 0x8016D14Cu;
            return;
    }

label_8011DB38:
    ctx->downcount -= 15;
    // 8011DB38: srawi r3, r31, 31
    {
        u32 sh = 31u;
        u32 value = ctx->gpr[31];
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

label_8011DB3C:
    // 8011DB3C: li      r0, 50
    ctx->gpr[0] = (u32)(s32)(50);

label_8011DB40:
    // 8011DB40: andc   r0, r0, r3
    {
        ctx->gpr[0] = ctx->gpr[0] & ~ctx->gpr[3];
    }

label_8011DB44:
    ctx->pc = 0x8011DB44u;
    // 8011DB44: frsp    f1, f1
    if (!ppc_fp_available_inline(ctx, 0x8011DB44u)) return;
    ppc_frsp(ctx, 1, 1);

label_8011DB48:
    // 8011DB48: xoris   r0, r0, 0x8000
    ctx->gpr[0] = ctx->gpr[0] ^ (0x8000u << 16);

label_8011DB4C:
    ctx->pc = 0x8011DB4Cu;
    // 8011DB4C: lfs     f0, -21936(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011DB4Cu)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21936);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_8011DB50:
    ctx->pc = 0x8011DB50u;
    // 8011DB50: stw     r0, 276(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(276);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011DB54:
    ctx->pc = 0x8011DB54u;
    // 8011DB54: fmuls   f2, f31, f1
    if (!ppc_fp_available_inline(ctx, 0x8011DB54u)) return;
    ppc_fmuls(ctx, 2, 31, 1);

label_8011DB58:
    ctx->pc = 0x8011DB58u;
    // 8011DB58: stw     r29, 272(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(272);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_8011DB5C:
    ctx->pc = 0x8011DB5Cu;
    // 8011DB5C: fadds   f1, f24, f0
    if (!ppc_fp_available_inline(ctx, 0x8011DB5Cu)) return;
    ppc_fadds(ctx, 1, 24, 0);

label_8011DB60:
    ctx->pc = 0x8011DB60u;
    // 8011DB60: lfd     f0, 272(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011DB60u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(272);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011DB64:
    ctx->pc = 0x8011DB64u;
    // 8011DB64: stfs     f2, 80(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011DB64u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(80);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[2]));
    }

label_8011DB68:
    ctx->pc = 0x8011DB68u;
    // 8011DB68: fsubs   f0, f0, f28
    if (!ppc_fp_available_inline(ctx, 0x8011DB68u)) return;
    ppc_fsubs(ctx, 0, 0, 28);

label_8011DB6C:
    ctx->pc = 0x8011DB6Cu;
    // 8011DB6C: stfs     f0, 84(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011DB6Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(84);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_8011DB70:
    // 8011DB70: bl      0x8016D838
    {
            ctx->lr = 0x8011DB74u;
            ctx->pc = 0x8016D838u;
            return;
    }

label_8011DB74:
    ctx->pc = 0x8011DB74u;
    ctx->downcount -= 15;
    // 8011DB74: lfs     f2, -21952(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011DB74u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21952);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_8011DB78:
    ctx->pc = 0x8011DB78u;
    // 8011DB78: frsp    f4, f1
    if (!ppc_fp_available_inline(ctx, 0x8011DB78u)) return;
    ppc_frsp(ctx, 4, 1);

label_8011DB7C:
    ctx->pc = 0x8011DB7Cu;
    // 8011DB7C: lfs     f0, -21972(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011DB7Cu)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21972);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_8011DB80:
    // 8011DB80: cmplwi  r16, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[16]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011DB84:
    ctx->pc = 0x8011DB84u;
    // 8011DB84: fsubs   f2, f27, f2
    if (!ppc_fp_available_inline(ctx, 0x8011DB84u)) return;
    ppc_fsubs(ctx, 2, 27, 2);

label_8011DB88:
    ctx->pc = 0x8011DB88u;
    // 8011DB88: lfs     f3, 80(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011DB88u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(80);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[3] = value;
        ctx->ps1[3] = value;
    }

label_8011DB8C:
    ctx->pc = 0x8011DB8Cu;
    // 8011DB8C: fsubs   f0, f26, f0
    if (!ppc_fp_available_inline(ctx, 0x8011DB8Cu)) return;
    ppc_fsubs(ctx, 0, 26, 0);

label_8011DB90:
    ctx->pc = 0x8011DB90u;
    // 8011DB90: lfs     f1, 84(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011DB90u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(84);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8011DB94:
    ctx->pc = 0x8011DB94u;
    // 8011DB94: fmuls   f4, f31, f4
    if (!ppc_fp_available_inline(ctx, 0x8011DB94u)) return;
    ppc_fmuls(ctx, 4, 31, 4);

label_8011DB98:
    ctx->pc = 0x8011DB98u;
    // 8011DB98: fadds   f2, f3, f2
    if (!ppc_fp_available_inline(ctx, 0x8011DB98u)) return;
    ppc_fadds(ctx, 2, 3, 2);

label_8011DB9C:
    ctx->pc = 0x8011DB9Cu;
    // 8011DB9C: fadds   f0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x8011DB9Cu)) return;
    ppc_fadds(ctx, 0, 1, 0);

label_8011DBA0:
    ctx->pc = 0x8011DBA0u;
    // 8011DBA0: stfs     f4, 88(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011DBA0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(88);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[4]));
    }

label_8011DBA4:
    ctx->pc = 0x8011DBA4u;
    // 8011DBA4: stfs     f2, 80(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011DBA4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(80);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[2]));
    }

label_8011DBA8:
    ctx->pc = 0x8011DBA8u;
    // 8011DBA8: stfs     f0, 84(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011DBA8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(84);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_8011DBAC:
    // 8011DBAC: bc    12, 2, 0x8011DBD8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011DBD8;
        }
    }

label_8011DBB0:
    ctx->pc = 0x8011DBB0u;
    ctx->downcount -= 6;
    // 8011DBB0: lfs     f1, -11356(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011DBB0u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11356);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8011DBB4:
    // 8011DBB4: li      r3, 11
    ctx->gpr[3] = (u32)(s32)(11);

label_8011DBB8:
    ctx->pc = 0x8011DBB8u;
    // 8011DBB8: lfs     f2, -11456(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011DBB8u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11456);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_8011DBBC:
    // 8011DBBC: li      r5, 16
    ctx->gpr[5] = (u32)(s32)(16);

label_8011DBC0:
    ctx->pc = 0x8011DBC0u;
    // 8011DBC0: lwz     r4, -21948(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21948);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8011DBC4:
    // 8011DBC4: bl      0x8011DD44
    {
            ctx->lr = 0x8011DBC8u;
            goto label_8011DD44;
    }

label_8011DBC8:
    ctx->pc = 0x8011DBC8u;
    ctx->downcount -= 4;
    // 8011DBC8: stfs     f1, 100(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011DBC8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(100);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_8011DBCC:
    ctx->pc = 0x8011DBCCu;
    // 8011DBCC: stfs     f1, 96(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011DBCCu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(96);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_8011DBD0:
    ctx->pc = 0x8011DBD0u;
    // 8011DBD0: stfs     f1, 92(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011DBD0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(92);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_8011DBD4:
    // 8011DBD4: b       0x8011DC18
    {
            goto label_8011DC18;
    }

label_8011DBD8:
    ctx->downcount -= 2;
    // 8011DBD8: cmplwi  r15, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[15]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011DBDC:
    // 8011DBDC: bc    12, 2, 0x8011DC08
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011DC08;
        }
    }

label_8011DBE0:
    ctx->pc = 0x8011DBE0u;
    ctx->downcount -= 6;
    // 8011DBE0: lfs     f1, -11456(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011DBE0u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11456);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8011DBE4:
    // 8011DBE4: li      r3, 11
    ctx->gpr[3] = (u32)(s32)(11);

label_8011DBE8:
    ctx->pc = 0x8011DBE8u;
    // 8011DBE8: lfs     f2, -11356(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011DBE8u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11356);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_8011DBEC:
    // 8011DBEC: li      r5, 16
    ctx->gpr[5] = (u32)(s32)(16);

label_8011DBF0:
    ctx->pc = 0x8011DBF0u;
    // 8011DBF0: lwz     r4, -21948(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21948);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8011DBF4:
    // 8011DBF4: bl      0x8011DD44
    {
            ctx->lr = 0x8011DBF8u;
            goto label_8011DD44;
    }

label_8011DBF8:
    ctx->pc = 0x8011DBF8u;
    ctx->downcount -= 4;
    // 8011DBF8: stfs     f1, 100(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011DBF8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(100);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_8011DBFC:
    ctx->pc = 0x8011DBFCu;
    // 8011DBFC: stfs     f1, 96(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011DBFCu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(96);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_8011DC00:
    ctx->pc = 0x8011DC00u;
    // 8011DC00: stfs     f1, 92(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011DC00u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(92);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_8011DC04:
    // 8011DC04: b       0x8011DC18
    {
            goto label_8011DC18;
    }

label_8011DC08:
    ctx->pc = 0x8011DC08u;
    ctx->downcount -= 4;
    // 8011DC08: lfs     f0, -11356(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011DC08u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11356);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_8011DC0C:
    ctx->pc = 0x8011DC0Cu;
    // 8011DC0C: stfs     f0, 100(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011DC0Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(100);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_8011DC10:
    ctx->pc = 0x8011DC10u;
    // 8011DC10: stfs     f0, 96(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011DC10u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(96);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_8011DC14:
    ctx->pc = 0x8011DC14u;
    // 8011DC14: stfs     f0, 92(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011DC14u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(92);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_8011DC18:
    ctx->pc = 0x8011DC18u;
    ctx->downcount -= 9;
    // 8011DC18: lfs     f0, -22020(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011DC18u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22020);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_8011DC1C:
    ctx->pc = 0x8011DC1Cu;
    // 8011DC1C: fmr    f1, f25
    if (!ppc_fp_available_inline(ctx, 0x8011DC1Cu)) return;
    ctx->fpr[1] = ctx->fpr[25];

label_8011DC20:
    ctx->pc = 0x8011DC20u;
    // 8011DC20: fmr    f3, f25
    if (!ppc_fp_available_inline(ctx, 0x8011DC20u)) return;
    ctx->fpr[3] = ctx->fpr[25];

label_8011DC24:
    ctx->pc = 0x8011DC24u;
    // 8011DC24: stfs     f25, 104(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011DC24u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[25]));
    }

label_8011DC28:
    ctx->pc = 0x8011DC28u;
    // 8011DC28: lfs     f2, -11352(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011DC28u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11352);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_8011DC2C:
    // 8011DC2C: addi    r3, r1, 32
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(32);

label_8011DC30:
    ctx->pc = 0x8011DC30u;
    // 8011DC30: stfs     f0, 108(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011DC30u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(108);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_8011DC34:
    ctx->pc = 0x8011DC34u;
    // 8011DC34: stfs     f25, 112(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011DC34u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(112);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[25]));
    }

label_8011DC38:
    // 8011DC38: bl      0x80143C44
    {
            ctx->lr = 0x8011DC3Cu;
            ctx->pc = 0x80143C44u;
            return;
    }

label_8011DC3C:
    ctx->downcount -= 4;
    // 8011DC3C: addi    r4, r1, 80
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(80);

label_8011DC40:
    // 8011DC40: addi    r3, r1, 32
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(32);

label_8011DC44:
    // 8011DC44: or   r5, r4, r4
    {
        ctx->gpr[5] = ctx->gpr[4] | ctx->gpr[4];
    }

label_8011DC48:
    // 8011DC48: bl      0x80143ED0
    {
            ctx->lr = 0x8011DC4Cu;
            ctx->pc = 0x80143ED0u;
            return;
    }

label_8011DC4C:
    ctx->pc = 0x8011DC4Cu;
    ctx->downcount -= 3;
    // 8011DC4C: lbz     r0, 1(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(1);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_8011DC50:
    // 8011DC50: cmplwi  r0, 0x0000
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

label_8011DC54:
    // 8011DC54: bc    12, 2, 0x8011DC80
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011DC80;
        }
    }

label_8011DC58:
    ctx->downcount -= 2;
    // 8011DC58: cmplwi  r16, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[16]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011DC5C:
    // 8011DC5C: bc    12, 2, 0x8011DC68
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011DC68;
        }
    }

label_8011DC60:
    ctx->downcount -= 2;
    // 8011DC60: addi    r10, r1, 116
    ctx->gpr[10] = ctx->gpr[1] + (u32)(s32)(116);

label_8011DC64:
    // 8011DC64: b       0x8011DC84
    {
            goto label_8011DC84;
    }

label_8011DC68:
    ctx->downcount -= 2;
    // 8011DC68: cmplwi  r15, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[15]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011DC6C:
    // 8011DC6C: bc    12, 2, 0x8011DC78
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011DC78;
        }
    }

label_8011DC70:
    ctx->downcount -= 2;
    // 8011DC70: or   r10, r25, r25
    {
        ctx->gpr[10] = ctx->gpr[25] | ctx->gpr[25];
    }

label_8011DC74:
    // 8011DC74: b       0x8011DC84
    {
            goto label_8011DC84;
    }

label_8011DC78:
    ctx->downcount -= 2;
    // 8011DC78: addi    r10, r28, 36
    ctx->gpr[10] = ctx->gpr[28] + (u32)(s32)(36);

label_8011DC7C:
    // 8011DC7C: b       0x8011DC84
    {
            goto label_8011DC84;
    }

label_8011DC80:
    ctx->downcount -= 1;
    // 8011DC80: addi    r10, r28, 72
    ctx->gpr[10] = ctx->gpr[28] + (u32)(s32)(72);

label_8011DC84:
    ctx->pc = 0x8011DC84u;
    ctx->downcount -= 9;
    // 8011DC84: lfs     f1, -22024(r13)
    if (!ppc_fp_available_inline(ctx, 0x8011DC84u)) return;
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22024);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8011DC88:
    // 8011DC88: or   r5, r18, r18
    {
        ctx->gpr[5] = ctx->gpr[18] | ctx->gpr[18];
    }

label_8011DC8C:
    // 8011DC8C: or   r6, r19, r19
    {
        ctx->gpr[6] = ctx->gpr[19] | ctx->gpr[19];
    }

label_8011DC90:
    // 8011DC90: addi    r3, r1, 80
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(80);

label_8011DC94:
    // 8011DC94: addi    r4, r30, -1
    ctx->gpr[4] = ctx->gpr[30] + (u32)(s32)(-1);

label_8011DC98:
    // 8011DC98: addi    r7, r1, 8
    ctx->gpr[7] = ctx->gpr[1] + (u32)(s32)(8);

label_8011DC9C:
    // 8011DC9C: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_8011DCA0:
    // 8011DCA0: li      r9, 0
    ctx->gpr[9] = (u32)(s32)(0);

label_8011DCA4:
    // 8011DCA4: bl      0x801264BC
    {
            ctx->lr = 0x8011DCA8u;
            ctx->pc = 0x801264BCu;
            return;
    }

label_8011DCA8:
    ctx->downcount -= 5;
    // 8011DCA8: addi    r22, r22, 1
    ctx->gpr[22] = ctx->gpr[22] + (u32)(s32)(1);

label_8011DCAC:
    // 8011DCAC: addi    r26, r26, 1
    ctx->gpr[26] = ctx->gpr[26] + (u32)(s32)(1);

label_8011DCB0:
    // 8011DCB0: cmpwi   r22, 5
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

label_8011DCB4:
    // 8011DCB4: addi    r27, r27, 1
    ctx->gpr[27] = ctx->gpr[27] + (u32)(s32)(1);

label_8011DCB8:
    // 8011DCB8: bc    12, 0, 0x8011DA2C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8011DA2Cu;
                return;
            }
            goto label_8011DA2C;
        }
    }

label_8011DCBC:
    ctx->downcount -= 3;
    // 8011DCBC: addi    r24, r24, 5
    ctx->gpr[24] = ctx->gpr[24] + (u32)(s32)(5);

label_8011DCC0:
    // 8011DCC0: addi    r14, r14, 5
    ctx->gpr[14] = ctx->gpr[14] + (u32)(s32)(5);

label_8011DCC4:
    // 8011DCC4: addi    r21, r21, 1
    ctx->gpr[21] = ctx->gpr[21] + (u32)(s32)(1);

label_8011DCC8:
    ctx->pc = 0x8011DCC8u;
    ctx->downcount -= 3;
    // 8011DCC8: lwz     r0, 292(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(292);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011DCCC:
    // 8011DCCC: cmpw    r21, r0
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

label_8011DCD0:
    // 8011DCD0: bc    12, 0, 0x8011D924
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8011D924u;
                return;
            }
            goto label_8011D924;
        }
    }

label_8011DCD4:
    ctx->pc = 0x8011DCD4u;
    ctx->downcount -= 7;
    // 8011DCD4: lwz     r3, 288(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(288);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011DCD8:
    // 8011DCD8: addi    r20, r20, 1
    ctx->gpr[20] = ctx->gpr[20] + (u32)(s32)(1);

label_8011DCDC:
    // 8011DCDC: cmpwi   r20, 6
    {
        s32 val_a = (s32)(ctx->gpr[20]);
        s32 val_b = (s32)(6);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011DCE0:
    // 8011DCE0: addi    r23, r23, 33
    ctx->gpr[23] = ctx->gpr[23] + (u32)(s32)(33);

label_8011DCE4:
    // 8011DCE4: addi    r3, r3, 26
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(26);

label_8011DCE8:
    ctx->pc = 0x8011DCE8u;
    // 8011DCE8: stw     r3, 288(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(288);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011DCEC:
    // 8011DCEC: bc    12, 0, 0x8011D894
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8011D894u;
                return;
            }
            goto label_8011D894;
        }
    }

label_8011DCF0:
    ctx->pc = 0x8011DCF0u;
    ctx->downcount -= 32;
    // 8011DCF0: psq_l   f31, 488(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x8011DCF0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(488);
        ppc_psq_load_inline(ctx, 31u, ea, false, 0u, false, 0x8011DCF0u);
        if (ctx->exception) return;
    }

label_8011DCF4:
    ctx->pc = 0x8011DCF4u;
    // 8011DCF4: lfd     f31, 480(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011DCF4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(480);
        ctx->fpr[31] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011DCF8:
    ctx->pc = 0x8011DCF8u;
    // 8011DCF8: psq_l   f30, 472(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x8011DCF8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(472);
        ppc_psq_load_inline(ctx, 30u, ea, false, 0u, false, 0x8011DCF8u);
        if (ctx->exception) return;
    }

label_8011DCFC:
    ctx->pc = 0x8011DCFCu;
    // 8011DCFC: lfd     f30, 464(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011DCFCu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(464);
        ctx->fpr[30] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011DD00:
    ctx->pc = 0x8011DD00u;
    // 8011DD00: psq_l   f29, 456(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x8011DD00u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(456);
        ppc_psq_load_inline(ctx, 29u, ea, false, 0u, false, 0x8011DD00u);
        if (ctx->exception) return;
    }

label_8011DD04:
    ctx->pc = 0x8011DD04u;
    // 8011DD04: lfd     f29, 448(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011DD04u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(448);
        ctx->fpr[29] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011DD08:
    ctx->pc = 0x8011DD08u;
    // 8011DD08: psq_l   f28, 440(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x8011DD08u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(440);
        ppc_psq_load_inline(ctx, 28u, ea, false, 0u, false, 0x8011DD08u);
        if (ctx->exception) return;
    }

label_8011DD0C:
    ctx->pc = 0x8011DD0Cu;
    // 8011DD0C: lfd     f28, 432(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011DD0Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(432);
        ctx->fpr[28] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011DD10:
    ctx->pc = 0x8011DD10u;
    // 8011DD10: psq_l   f27, 424(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x8011DD10u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(424);
        ppc_psq_load_inline(ctx, 27u, ea, false, 0u, false, 0x8011DD10u);
        if (ctx->exception) return;
    }

label_8011DD14:
    ctx->pc = 0x8011DD14u;
    // 8011DD14: lfd     f27, 416(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011DD14u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(416);
        ctx->fpr[27] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011DD18:
    ctx->pc = 0x8011DD18u;
    // 8011DD18: psq_l   f26, 408(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x8011DD18u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(408);
        ppc_psq_load_inline(ctx, 26u, ea, false, 0u, false, 0x8011DD18u);
        if (ctx->exception) return;
    }

label_8011DD1C:
    ctx->pc = 0x8011DD1Cu;
    // 8011DD1C: lfd     f26, 400(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011DD1Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(400);
        ctx->fpr[26] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011DD20:
    ctx->pc = 0x8011DD20u;
    // 8011DD20: psq_l   f25, 392(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x8011DD20u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(392);
        ppc_psq_load_inline(ctx, 25u, ea, false, 0u, false, 0x8011DD20u);
        if (ctx->exception) return;
    }

label_8011DD24:
    ctx->pc = 0x8011DD24u;
    // 8011DD24: lfd     f25, 384(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011DD24u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(384);
        ctx->fpr[25] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011DD28:
    ctx->pc = 0x8011DD28u;
    // 8011DD28: psq_l   f24, 376(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x8011DD28u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(376);
        ppc_psq_load_inline(ctx, 24u, ea, false, 0u, false, 0x8011DD28u);
        if (ctx->exception) return;
    }

label_8011DD2C:
    ctx->pc = 0x8011DD2Cu;
    // 8011DD2C: lfd     f24, 368(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011DD2Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(368);
        ctx->fpr[24] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011DD30:
    ctx->pc = 0x8011DD30u;
    // 8011DD30: lmw     r14, 296(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(296);
        for (u32 r = 14; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_8011DD34:
    ctx->pc = 0x8011DD34u;
    // 8011DD34: lwz     r0, 500(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(500);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011DD38:
    ctx->pc = 0x8011DD38u;
    // 8011DD38: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_8011DD3C:
    ctx->pc = 0x8011DD3Cu;
    // 8011DD3C: addi    r1, r1, 496
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(496);

label_8011DD40:
    ctx->pc = 0x8011DD40u;
    // 8011DD40: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_8011A860;
        }
    }

label_8011DD44:
    ctx->pc = 0x8011DD44u;
    ctx->downcount -= 14;
    // 8011DD44: stwu     r1, -96(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-96);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8011DD48:
    ctx->pc = 0x8011DD48u;
    // 8011DD48: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_8011DD4C:
    ctx->pc = 0x8011DD4Cu;
    // 8011DD4C: stw     r0, 100(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(100);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011DD50:
    ctx->pc = 0x8011DD50u;
    // 8011DD50: stfd     f31, 80(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011DD50u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(80);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[31]));
    }

label_8011DD54:
    ctx->pc = 0x8011DD54u;
    // 8011DD54: psq_st   f31, 88(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x8011DD54u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(88);
        ppc_psq_store_inline(ctx, 31u, ea, false, 0u, false, 0x8011DD54u);
        if (ctx->exception) return;
    }

label_8011DD58:
    ctx->pc = 0x8011DD58u;
    // 8011DD58: stfd     f30, 64(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011DD58u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(64);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[30]));
    }

label_8011DD5C:
    ctx->pc = 0x8011DD5Cu;
    // 8011DD5C: psq_st   f30, 72(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x8011DD5Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(72);
        ppc_psq_store_inline(ctx, 30u, ea, false, 0u, false, 0x8011DD5Cu);
        if (ctx->exception) return;
    }

label_8011DD60:
    ctx->pc = 0x8011DD60u;
    // 8011DD60: stw     r31, 60(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(60);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_8011DD64:
    ctx->pc = 0x8011DD64u;
    // 8011DD64: stw     r30, 56(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(56);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_8011DD68:
    ctx->pc = 0x8011DD68u;
    // 8011DD68: or.   r31, r5, r5
    {
        ctx->gpr[31] = ctx->gpr[5] | ctx->gpr[5];
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[31];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_8011DD6C:
    ctx->pc = 0x8011DD6Cu;
    // 8011DD6C: fmr    f30, f1
    if (!ppc_fp_available_inline(ctx, 0x8011DD6Cu)) return;
    ctx->fpr[30] = ctx->fpr[1];

label_8011DD70:
    ctx->pc = 0x8011DD70u;
    // 8011DD70: fmr    f31, f2
    if (!ppc_fp_available_inline(ctx, 0x8011DD70u)) return;
    ctx->fpr[31] = ctx->fpr[2];

label_8011DD74:
    ctx->pc = 0x8011DD74u;
    // 8011DD74: or   r30, r4, r4
    {
        ctx->gpr[30] = ctx->gpr[4] | ctx->gpr[4];
    }

label_8011DD78:
    ctx->pc = 0x8011DD78u;
    // 8011DD78: bc    4, 2, 0x8011DD84
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011DD84;
        }
    }

label_8011DD7C:
    ctx->pc = 0x8011DD7Cu;
    ctx->downcount -= 2;
    // 8011DD7C: fmr    f1, f31
    if (!ppc_fp_available_inline(ctx, 0x8011DD7Cu)) return;
    ctx->fpr[1] = ctx->fpr[31];

label_8011DD80:
    ctx->pc = 0x8011DD80u;
    // 8011DD80: b       0x8011E388
    {
            goto label_8011E388;
    }

label_8011DD84:
    ctx->pc = 0x8011DD84u;
    ctx->downcount -= 2;
    // 8011DD84: cmplwi  r3, 0x000C
    {
        u32 val_a = (u32)(ctx->gpr[3]);
        u32 val_b = (u32)(0x000Cu);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011DD88:
    ctx->pc = 0x8011DD88u;
    // 8011DD88: bc    12, 1, 0x8011E384
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011E384;
        }
    }

label_8011DD8C:
    ctx->pc = 0x8011DD8Cu;
    ctx->downcount -= 7;
    // 8011DD8C: lis     r4, -32724
    ctx->gpr[4] = ((u32)(s32)(-32724) << 16);

label_8011DD90:
    ctx->pc = 0x8011DD90u;
    // 8011DD90: rlwinm r0, r3, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 2u) & 0xFFFFFFFCu;
    }

label_8011DD94:
    ctx->pc = 0x8011DD94u;
    // 8011DD94: addi    r3, r4, 6552
    ctx->gpr[3] = ctx->gpr[4] + (u32)(s32)(6552);

label_8011DD98:
    ctx->pc = 0x8011DD98u;
    // 8011DD98: lwzx    r0, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011DD9C:
    ctx->pc = 0x8011DD9Cu;
    // 8011DD9C: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_8011DDA0:
    ctx->pc = 0x8011DDA0u;
    // 8011DDA0: bctr
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            return;
        }
    }

label_8011DDA4:
    ctx->pc = 0x8011DDA4u;
    ctx->downcount -= 33;
    // 8011DDA4: lis     r3, 17200
    ctx->gpr[3] = ((u32)(s32)(17200) << 16);

label_8011DDA8:
    ctx->pc = 0x8011DDA8u;
    // 8011DDA8: xoris   r0, r30, 0x8000
    ctx->gpr[0] = ctx->gpr[30] ^ (0x8000u << 16);

label_8011DDAC:
    ctx->pc = 0x8011DDACu;
    // 8011DDAC: stw     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011DDB0:
    ctx->pc = 0x8011DDB0u;
    // 8011DDB0: xoris   r0, r31, 0x8000
    ctx->gpr[0] = ctx->gpr[31] ^ (0x8000u << 16);

label_8011DDB4:
    ctx->pc = 0x8011DDB4u;
    // 8011DDB4: lfd     f3, -11280(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011DDB4u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11280);
        ctx->fpr[3] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011DDB8:
    ctx->pc = 0x8011DDB8u;
    // 8011DDB8: fsubs   f1, f31, f30
    if (!ppc_fp_available_inline(ctx, 0x8011DDB8u)) return;
    ppc_fsubs(ctx, 1, 31, 30);

label_8011DDBC:
    ctx->pc = 0x8011DDBCu;
    // 8011DDBC: stw     r3, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011DDC0:
    ctx->pc = 0x8011DDC0u;
    // 8011DDC0: lfd     f0, 8(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011DDC0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011DDC4:
    ctx->pc = 0x8011DDC4u;
    // 8011DDC4: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011DDC8:
    ctx->pc = 0x8011DDC8u;
    // 8011DDC8: fsubs   f2, f0, f3
    if (!ppc_fp_available_inline(ctx, 0x8011DDC8u)) return;
    ppc_fsubs(ctx, 2, 0, 3);

label_8011DDCC:
    ctx->pc = 0x8011DDCCu;
    // 8011DDCC: stw     r3, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011DDD0:
    ctx->pc = 0x8011DDD0u;
    // 8011DDD0: lfd     f0, 16(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011DDD0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011DDD4:
    ctx->pc = 0x8011DDD4u;
    // 8011DDD4: fmuls   f1, f2, f1
    if (!ppc_fp_available_inline(ctx, 0x8011DDD4u)) return;
    ppc_fmuls(ctx, 1, 2, 1);

label_8011DDD8:
    ctx->pc = 0x8011DDD8u;
    // 8011DDD8: fsubs   f0, f0, f3
    if (!ppc_fp_available_inline(ctx, 0x8011DDD8u)) return;
    ppc_fsubs(ctx, 0, 0, 3);

label_8011DDDC:
    ctx->pc = 0x8011DDDCu;
    // 8011DDDC: fdivs   f0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x8011DDDCu)) return;
    ppc_fdivs(ctx, 0, 1, 0);

label_8011DDE0:
    ctx->pc = 0x8011DDE0u;
    // 8011DDE0: fadds   f1, f30, f0
    if (!ppc_fp_available_inline(ctx, 0x8011DDE0u)) return;
    ppc_fadds(ctx, 1, 30, 0);

label_8011DDE4:
    ctx->pc = 0x8011DDE4u;
    // 8011DDE4: b       0x8011E388
    {
            goto label_8011E388;
    }

label_8011DDE8:
    ctx->pc = 0x8011DDE8u;
    ctx->downcount -= 43;
    // 8011DDE8: mullw   r3, r30, r30
    {
        s64 product = (s64)(s32)ctx->gpr[30] * (s64)(s32)ctx->gpr[30];
        ctx->gpr[3] = (u32)product;
    }

label_8011DDEC:
    ctx->pc = 0x8011DDECu;
    // 8011DDEC: lis     r0, 17200
    ctx->gpr[0] = ((u32)(s32)(17200) << 16);

label_8011DDF0:
    ctx->pc = 0x8011DDF0u;
    // 8011DDF0: stw     r0, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011DDF4:
    ctx->pc = 0x8011DDF4u;
    // 8011DDF4: fsubs   f3, f31, f30
    if (!ppc_fp_available_inline(ctx, 0x8011DDF4u)) return;
    ppc_fsubs(ctx, 3, 31, 30);

label_8011DDF8:
    ctx->pc = 0x8011DDF8u;
    // 8011DDF8: lfd     f2, -11280(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011DDF8u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11280);
        ctx->fpr[2] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011DDFC:
    ctx->pc = 0x8011DDFCu;
    // 8011DDFC: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011DE00:
    ctx->pc = 0x8011DE00u;
    // 8011DE00: mullw   r0, r31, r31
    {
        s64 product = (s64)(s32)ctx->gpr[31] * (s64)(s32)ctx->gpr[31];
        ctx->gpr[0] = (u32)product;
    }

label_8011DE04:
    ctx->pc = 0x8011DE04u;
    // 8011DE04: xoris   r3, r3, 0x8000
    ctx->gpr[3] = ctx->gpr[3] ^ (0x8000u << 16);

label_8011DE08:
    ctx->pc = 0x8011DE08u;
    // 8011DE08: stw     r3, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011DE0C:
    ctx->pc = 0x8011DE0Cu;
    // 8011DE0C: lfd     f0, 16(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011DE0Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011DE10:
    ctx->pc = 0x8011DE10u;
    // 8011DE10: xoris   r0, r0, 0x8000
    ctx->gpr[0] = ctx->gpr[0] ^ (0x8000u << 16);

label_8011DE14:
    ctx->pc = 0x8011DE14u;
    // 8011DE14: fsubs   f1, f0, f2
    if (!ppc_fp_available_inline(ctx, 0x8011DE14u)) return;
    ppc_fsubs(ctx, 1, 0, 2);

label_8011DE18:
    ctx->pc = 0x8011DE18u;
    // 8011DE18: stw     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011DE1C:
    ctx->pc = 0x8011DE1Cu;
    // 8011DE1C: lfd     f0, 8(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011DE1Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011DE20:
    ctx->pc = 0x8011DE20u;
    // 8011DE20: fmuls   f1, f3, f1
    if (!ppc_fp_available_inline(ctx, 0x8011DE20u)) return;
    ppc_fmuls(ctx, 1, 3, 1);

label_8011DE24:
    ctx->pc = 0x8011DE24u;
    // 8011DE24: fsubs   f0, f0, f2
    if (!ppc_fp_available_inline(ctx, 0x8011DE24u)) return;
    ppc_fsubs(ctx, 0, 0, 2);

label_8011DE28:
    ctx->pc = 0x8011DE28u;
    // 8011DE28: fdivs   f0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x8011DE28u)) return;
    ppc_fdivs(ctx, 0, 1, 0);

label_8011DE2C:
    ctx->pc = 0x8011DE2Cu;
    // 8011DE2C: fadds   f1, f30, f0
    if (!ppc_fp_available_inline(ctx, 0x8011DE2Cu)) return;
    ppc_fadds(ctx, 1, 30, 0);

label_8011DE30:
    ctx->pc = 0x8011DE30u;
    // 8011DE30: b       0x8011E388
    {
            goto label_8011E388;
    }

label_8011DE34:
    ctx->pc = 0x8011DE34u;
    ctx->downcount -= 53;
    // 8011DE34: mullw   r3, r30, r30
    {
        s64 product = (s64)(s32)ctx->gpr[30] * (s64)(s32)ctx->gpr[30];
        ctx->gpr[3] = (u32)product;
    }

label_8011DE38:
    ctx->pc = 0x8011DE38u;
    // 8011DE38: lis     r0, 17200
    ctx->gpr[0] = ((u32)(s32)(17200) << 16);

label_8011DE3C:
    ctx->pc = 0x8011DE3Cu;
    // 8011DE3C: stw     r0, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011DE40:
    ctx->pc = 0x8011DE40u;
    // 8011DE40: fsubs   f3, f31, f30
    if (!ppc_fp_available_inline(ctx, 0x8011DE40u)) return;
    ppc_fsubs(ctx, 3, 31, 30);

label_8011DE44:
    ctx->pc = 0x8011DE44u;
    // 8011DE44: lfd     f2, -11280(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011DE44u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11280);
        ctx->fpr[2] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011DE48:
    ctx->pc = 0x8011DE48u;
    // 8011DE48: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011DE4C:
    ctx->pc = 0x8011DE4Cu;
    // 8011DE4C: mullw   r0, r31, r31
    {
        s64 product = (s64)(s32)ctx->gpr[31] * (s64)(s32)ctx->gpr[31];
        ctx->gpr[0] = (u32)product;
    }

label_8011DE50:
    ctx->pc = 0x8011DE50u;
    // 8011DE50: mullw   r3, r30, r3
    {
        s64 product = (s64)(s32)ctx->gpr[30] * (s64)(s32)ctx->gpr[3];
        ctx->gpr[3] = (u32)product;
    }

label_8011DE54:
    ctx->pc = 0x8011DE54u;
    // 8011DE54: mullw   r0, r31, r0
    {
        s64 product = (s64)(s32)ctx->gpr[31] * (s64)(s32)ctx->gpr[0];
        ctx->gpr[0] = (u32)product;
    }

label_8011DE58:
    ctx->pc = 0x8011DE58u;
    // 8011DE58: xoris   r3, r3, 0x8000
    ctx->gpr[3] = ctx->gpr[3] ^ (0x8000u << 16);

label_8011DE5C:
    ctx->pc = 0x8011DE5Cu;
    // 8011DE5C: stw     r3, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011DE60:
    ctx->pc = 0x8011DE60u;
    // 8011DE60: lfd     f0, 16(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011DE60u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011DE64:
    ctx->pc = 0x8011DE64u;
    // 8011DE64: xoris   r0, r0, 0x8000
    ctx->gpr[0] = ctx->gpr[0] ^ (0x8000u << 16);

label_8011DE68:
    ctx->pc = 0x8011DE68u;
    // 8011DE68: stw     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011DE6C:
    ctx->pc = 0x8011DE6Cu;
    // 8011DE6C: fsubs   f1, f0, f2
    if (!ppc_fp_available_inline(ctx, 0x8011DE6Cu)) return;
    ppc_fsubs(ctx, 1, 0, 2);

label_8011DE70:
    ctx->pc = 0x8011DE70u;
    // 8011DE70: lfd     f0, 8(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011DE70u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011DE74:
    ctx->pc = 0x8011DE74u;
    // 8011DE74: fmuls   f1, f3, f1
    if (!ppc_fp_available_inline(ctx, 0x8011DE74u)) return;
    ppc_fmuls(ctx, 1, 3, 1);

label_8011DE78:
    ctx->pc = 0x8011DE78u;
    // 8011DE78: fsubs   f0, f0, f2
    if (!ppc_fp_available_inline(ctx, 0x8011DE78u)) return;
    ppc_fsubs(ctx, 0, 0, 2);

label_8011DE7C:
    ctx->pc = 0x8011DE7Cu;
    // 8011DE7C: fdivs   f0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x8011DE7Cu)) return;
    ppc_fdivs(ctx, 0, 1, 0);

label_8011DE80:
    ctx->pc = 0x8011DE80u;
    // 8011DE80: fadds   f1, f30, f0
    if (!ppc_fp_available_inline(ctx, 0x8011DE80u)) return;
    ppc_fadds(ctx, 1, 30, 0);

label_8011DE84:
    ctx->pc = 0x8011DE84u;
    // 8011DE84: b       0x8011E388
    {
            goto label_8011E388;
    }

label_8011DE88:
    ctx->pc = 0x8011DE88u;
    ctx->downcount -= 63;
    // 8011DE88: mullw   r3, r30, r30
    {
        s64 product = (s64)(s32)ctx->gpr[30] * (s64)(s32)ctx->gpr[30];
        ctx->gpr[3] = (u32)product;
    }

label_8011DE8C:
    ctx->pc = 0x8011DE8Cu;
    // 8011DE8C: lis     r0, 17200
    ctx->gpr[0] = ((u32)(s32)(17200) << 16);

label_8011DE90:
    ctx->pc = 0x8011DE90u;
    // 8011DE90: stw     r0, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011DE94:
    ctx->pc = 0x8011DE94u;
    // 8011DE94: fsubs   f3, f31, f30
    if (!ppc_fp_available_inline(ctx, 0x8011DE94u)) return;
    ppc_fsubs(ctx, 3, 31, 30);

label_8011DE98:
    ctx->pc = 0x8011DE98u;
    // 8011DE98: lfd     f2, -11280(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011DE98u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11280);
        ctx->fpr[2] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011DE9C:
    ctx->pc = 0x8011DE9Cu;
    // 8011DE9C: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011DEA0:
    ctx->pc = 0x8011DEA0u;
    // 8011DEA0: mullw   r0, r31, r31
    {
        s64 product = (s64)(s32)ctx->gpr[31] * (s64)(s32)ctx->gpr[31];
        ctx->gpr[0] = (u32)product;
    }

label_8011DEA4:
    ctx->pc = 0x8011DEA4u;
    // 8011DEA4: mullw   r3, r30, r3
    {
        s64 product = (s64)(s32)ctx->gpr[30] * (s64)(s32)ctx->gpr[3];
        ctx->gpr[3] = (u32)product;
    }

label_8011DEA8:
    ctx->pc = 0x8011DEA8u;
    // 8011DEA8: mullw   r0, r31, r0
    {
        s64 product = (s64)(s32)ctx->gpr[31] * (s64)(s32)ctx->gpr[0];
        ctx->gpr[0] = (u32)product;
    }

label_8011DEAC:
    ctx->pc = 0x8011DEACu;
    // 8011DEAC: mullw   r3, r30, r3
    {
        s64 product = (s64)(s32)ctx->gpr[30] * (s64)(s32)ctx->gpr[3];
        ctx->gpr[3] = (u32)product;
    }

label_8011DEB0:
    ctx->pc = 0x8011DEB0u;
    // 8011DEB0: mullw   r0, r31, r0
    {
        s64 product = (s64)(s32)ctx->gpr[31] * (s64)(s32)ctx->gpr[0];
        ctx->gpr[0] = (u32)product;
    }

label_8011DEB4:
    ctx->pc = 0x8011DEB4u;
    // 8011DEB4: xoris   r3, r3, 0x8000
    ctx->gpr[3] = ctx->gpr[3] ^ (0x8000u << 16);

label_8011DEB8:
    ctx->pc = 0x8011DEB8u;
    // 8011DEB8: stw     r3, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011DEBC:
    ctx->pc = 0x8011DEBCu;
    // 8011DEBC: lfd     f0, 16(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011DEBCu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011DEC0:
    ctx->pc = 0x8011DEC0u;
    // 8011DEC0: xoris   r0, r0, 0x8000
    ctx->gpr[0] = ctx->gpr[0] ^ (0x8000u << 16);

label_8011DEC4:
    ctx->pc = 0x8011DEC4u;
    // 8011DEC4: stw     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011DEC8:
    ctx->pc = 0x8011DEC8u;
    // 8011DEC8: fsubs   f1, f0, f2
    if (!ppc_fp_available_inline(ctx, 0x8011DEC8u)) return;
    ppc_fsubs(ctx, 1, 0, 2);

label_8011DECC:
    ctx->pc = 0x8011DECCu;
    // 8011DECC: lfd     f0, 8(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011DECCu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011DED0:
    ctx->pc = 0x8011DED0u;
    // 8011DED0: fmuls   f1, f3, f1
    if (!ppc_fp_available_inline(ctx, 0x8011DED0u)) return;
    ppc_fmuls(ctx, 1, 3, 1);

label_8011DED4:
    ctx->pc = 0x8011DED4u;
    // 8011DED4: fsubs   f0, f0, f2
    if (!ppc_fp_available_inline(ctx, 0x8011DED4u)) return;
    ppc_fsubs(ctx, 0, 0, 2);

label_8011DED8:
    ctx->pc = 0x8011DED8u;
    // 8011DED8: fdivs   f0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x8011DED8u)) return;
    ppc_fdivs(ctx, 0, 1, 0);

label_8011DEDC:
    ctx->pc = 0x8011DEDCu;
    // 8011DEDC: fadds   f1, f30, f0
    if (!ppc_fp_available_inline(ctx, 0x8011DEDCu)) return;
    ppc_fadds(ctx, 1, 30, 0);

label_8011DEE0:
    ctx->pc = 0x8011DEE0u;
    // 8011DEE0: b       0x8011E388
    {
            goto label_8011E388;
    }

label_8011DEE4:
    ctx->pc = 0x8011DEE4u;
    ctx->downcount -= 35;
    // 8011DEE4: lis     r3, 17200
    ctx->gpr[3] = ((u32)(s32)(17200) << 16);

label_8011DEE8:
    ctx->pc = 0x8011DEE8u;
    // 8011DEE8: xoris   r4, r30, 0x8000
    ctx->gpr[4] = ctx->gpr[30] ^ (0x8000u << 16);

label_8011DEEC:
    ctx->pc = 0x8011DEECu;
    // 8011DEEC: xoris   r0, r31, 0x8000
    ctx->gpr[0] = ctx->gpr[31] ^ (0x8000u << 16);

label_8011DEF0:
    ctx->pc = 0x8011DEF0u;
    // 8011DEF0: stw     r4, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8011DEF4:
    ctx->pc = 0x8011DEF4u;
    // 8011DEF4: lfd     f2, -11280(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011DEF4u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11280);
        ctx->fpr[2] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011DEF8:
    ctx->pc = 0x8011DEF8u;
    // 8011DEF8: stw     r3, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011DEFC:
    ctx->pc = 0x8011DEFCu;
    // 8011DEFC: lfd     f3, -11336(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011DEFCu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11336);
        ctx->fpr[3] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011DF00:
    ctx->pc = 0x8011DF00u;
    // 8011DF00: lfd     f0, 16(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011DF00u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011DF04:
    ctx->pc = 0x8011DF04u;
    // 8011DF04: stw     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011DF08:
    ctx->pc = 0x8011DF08u;
    // 8011DF08: fsubs   f1, f0, f2
    if (!ppc_fp_available_inline(ctx, 0x8011DF08u)) return;
    ppc_fsubs(ctx, 1, 0, 2);

label_8011DF0C:
    ctx->pc = 0x8011DF0Cu;
    // 8011DF0C: lfd     f4, -11344(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011DF0Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11344);
        ctx->fpr[4] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011DF10:
    ctx->pc = 0x8011DF10u;
    // 8011DF10: stw     r3, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011DF14:
    ctx->pc = 0x8011DF14u;
    // 8011DF14: lfd     f0, 8(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011DF14u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011DF18:
    ctx->pc = 0x8011DF18u;
    // 8011DF18: fsubs   f0, f0, f2
    if (!ppc_fp_available_inline(ctx, 0x8011DF18u)) return;
    ppc_fsubs(ctx, 0, 0, 2);

label_8011DF1C:
    ctx->pc = 0x8011DF1Cu;
    // 8011DF1C: fdivs   f0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x8011DF1Cu)) return;
    ppc_fdivs(ctx, 0, 1, 0);

label_8011DF20:
    ctx->pc = 0x8011DF20u;
    // 8011DF20: fmul   f0, f3, f0
    if (!ppc_fp_available_inline(ctx, 0x8011DF20u)) return;
    ppc_fmul(ctx, 0, 3, 0);

label_8011DF24:
    ctx->pc = 0x8011DF24u;
    // 8011DF24: fmul   f1, f4, f0
    if (!ppc_fp_available_inline(ctx, 0x8011DF24u)) return;
    ppc_fmul(ctx, 1, 4, 0);

label_8011DF28:
    ctx->pc = 0x8011DF28u;
    // 8011DF28: frsp    f1, f1
    if (!ppc_fp_available_inline(ctx, 0x8011DF28u)) return;
    ppc_frsp(ctx, 1, 1);

label_8011DF2C:
    ctx->pc = 0x8011DF2Cu;
    // 8011DF2C: bl      0x8016D14C
    {
            ctx->lr = 0x8011DF30u;
            ctx->pc = 0x8016D14Cu;
            return;
    }

label_8011DF30:
    ctx->pc = 0x8011DF30u;
    ctx->downcount -= 46;
    // 8011DF30: subf   r0, r30, r31
    {
        u32 a = ~ctx->gpr[30];
        u32 b = ctx->gpr[31];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_8011DF34:
    ctx->pc = 0x8011DF34u;
    // 8011DF34: lis     r3, 17200
    ctx->gpr[3] = ((u32)(s32)(17200) << 16);

label_8011DF38:
    ctx->pc = 0x8011DF38u;
    // 8011DF38: xoris   r4, r0, 0x8000
    ctx->gpr[4] = ctx->gpr[0] ^ (0x8000u << 16);

label_8011DF3C:
    ctx->pc = 0x8011DF3Cu;
    // 8011DF3C: xoris   r0, r31, 0x8000
    ctx->gpr[0] = ctx->gpr[31] ^ (0x8000u << 16);

label_8011DF40:
    ctx->pc = 0x8011DF40u;
    // 8011DF40: stw     r4, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8011DF44:
    ctx->pc = 0x8011DF44u;
    // 8011DF44: frsp    f2, f1
    if (!ppc_fp_available_inline(ctx, 0x8011DF44u)) return;
    ppc_frsp(ctx, 2, 1);

label_8011DF48:
    ctx->pc = 0x8011DF48u;
    // 8011DF48: fsubs   f0, f31, f30
    if (!ppc_fp_available_inline(ctx, 0x8011DF48u)) return;
    ppc_fsubs(ctx, 0, 31, 30);

label_8011DF4C:
    ctx->pc = 0x8011DF4Cu;
    // 8011DF4C: lfd     f3, -11280(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011DF4Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11280);
        ctx->fpr[3] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011DF50:
    ctx->pc = 0x8011DF50u;
    // 8011DF50: stw     r3, 32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011DF54:
    ctx->pc = 0x8011DF54u;
    // 8011DF54: lfd     f1, 32(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011DF54u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011DF58:
    ctx->pc = 0x8011DF58u;
    // 8011DF58: fmuls   f0, f0, f2
    if (!ppc_fp_available_inline(ctx, 0x8011DF58u)) return;
    ppc_fmuls(ctx, 0, 0, 2);

label_8011DF5C:
    ctx->pc = 0x8011DF5Cu;
    // 8011DF5C: stw     r4, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8011DF60:
    ctx->pc = 0x8011DF60u;
    // 8011DF60: fsubs   f1, f1, f3
    if (!ppc_fp_available_inline(ctx, 0x8011DF60u)) return;
    ppc_fsubs(ctx, 1, 1, 3);

label_8011DF64:
    ctx->pc = 0x8011DF64u;
    // 8011DF64: stw     r3, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011DF68:
    ctx->pc = 0x8011DF68u;
    // 8011DF68: lfd     f2, 24(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011DF68u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->fpr[2] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011DF6C:
    ctx->pc = 0x8011DF6Cu;
    // 8011DF6C: fmuls   f1, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x8011DF6Cu)) return;
    ppc_fmuls(ctx, 1, 1, 0);

label_8011DF70:
    ctx->pc = 0x8011DF70u;
    // 8011DF70: stw     r0, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011DF74:
    ctx->pc = 0x8011DF74u;
    // 8011DF74: fsubs   f2, f2, f3
    if (!ppc_fp_available_inline(ctx, 0x8011DF74u)) return;
    ppc_fsubs(ctx, 2, 2, 3);

label_8011DF78:
    ctx->pc = 0x8011DF78u;
    // 8011DF78: stw     r3, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011DF7C:
    ctx->pc = 0x8011DF7Cu;
    // 8011DF7C: lfd     f0, 40(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011DF7Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011DF80:
    ctx->pc = 0x8011DF80u;
    // 8011DF80: fmuls   f2, f2, f1
    if (!ppc_fp_available_inline(ctx, 0x8011DF80u)) return;
    ppc_fmuls(ctx, 2, 2, 1);

label_8011DF84:
    ctx->pc = 0x8011DF84u;
    // 8011DF84: stw     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011DF88:
    ctx->pc = 0x8011DF88u;
    // 8011DF88: fsubs   f1, f0, f3
    if (!ppc_fp_available_inline(ctx, 0x8011DF88u)) return;
    ppc_fsubs(ctx, 1, 0, 3);

label_8011DF8C:
    ctx->pc = 0x8011DF8Cu;
    // 8011DF8C: stw     r3, 48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011DF90:
    ctx->pc = 0x8011DF90u;
    // 8011DF90: lfd     f0, 48(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011DF90u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011DF94:
    ctx->pc = 0x8011DF94u;
    // 8011DF94: fsubs   f0, f0, f3
    if (!ppc_fp_available_inline(ctx, 0x8011DF94u)) return;
    ppc_fsubs(ctx, 0, 0, 3);

label_8011DF98:
    ctx->pc = 0x8011DF98u;
    // 8011DF98: fmuls   f0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x8011DF98u)) return;
    ppc_fmuls(ctx, 0, 1, 0);

label_8011DF9C:
    ctx->pc = 0x8011DF9Cu;
    // 8011DF9C: fdivs   f0, f2, f0
    if (!ppc_fp_available_inline(ctx, 0x8011DF9Cu)) return;
    ppc_fdivs(ctx, 0, 2, 0);

label_8011DFA0:
    ctx->pc = 0x8011DFA0u;
    // 8011DFA0: fsubs   f1, f31, f0
    if (!ppc_fp_available_inline(ctx, 0x8011DFA0u)) return;
    ppc_fsubs(ctx, 1, 31, 0);

label_8011DFA4:
    ctx->pc = 0x8011DFA4u;
    // 8011DFA4: b       0x8011E388
    {
            goto label_8011E388;
    }

label_8011DFA8:
    ctx->pc = 0x8011DFA8u;
    ctx->downcount -= 72;
    // 8011DFA8: mullw   r4, r30, r30
    {
        s64 product = (s64)(s32)ctx->gpr[30] * (s64)(s32)ctx->gpr[30];
        ctx->gpr[4] = (u32)product;
    }

label_8011DFAC:
    ctx->pc = 0x8011DFACu;
    // 8011DFAC: lis     r3, 17200
    ctx->gpr[3] = ((u32)(s32)(17200) << 16);

label_8011DFB0:
    ctx->pc = 0x8011DFB0u;
    // 8011DFB0: xoris   r0, r31, 0x8000
    ctx->gpr[0] = ctx->gpr[31] ^ (0x8000u << 16);

label_8011DFB4:
    ctx->pc = 0x8011DFB4u;
    // 8011DFB4: stw     r3, 48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011DFB8:
    ctx->pc = 0x8011DFB8u;
    // 8011DFB8: lfd     f3, -11280(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011DFB8u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11280);
        ctx->fpr[3] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011DFBC:
    ctx->pc = 0x8011DFBCu;
    // 8011DFBC: stw     r0, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011DFC0:
    ctx->pc = 0x8011DFC0u;
    // 8011DFC0: xoris   r0, r4, 0x8000
    ctx->gpr[0] = ctx->gpr[4] ^ (0x8000u << 16);

label_8011DFC4:
    ctx->pc = 0x8011DFC4u;
    // 8011DFC4: stw     r3, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011DFC8:
    ctx->pc = 0x8011DFC8u;
    // 8011DFC8: lfd     f4, -11336(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011DFC8u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11336);
        ctx->fpr[4] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011DFCC:
    ctx->pc = 0x8011DFCCu;
    // 8011DFCC: stw     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011DFD0:
    ctx->pc = 0x8011DFD0u;
    // 8011DFD0: lfd     f0, 40(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011DFD0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011DFD4:
    ctx->pc = 0x8011DFD4u;
    // 8011DFD4: lfd     f2, 48(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011DFD4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        ctx->fpr[2] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011DFD8:
    ctx->pc = 0x8011DFD8u;
    // 8011DFD8: fsubs   f1, f0, f3
    if (!ppc_fp_available_inline(ctx, 0x8011DFD8u)) return;
    ppc_fsubs(ctx, 1, 0, 3);

label_8011DFDC:
    ctx->pc = 0x8011DFDCu;
    // 8011DFDC: lfd     f5, -11344(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011DFDCu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11344);
        ctx->fpr[5] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011DFE0:
    ctx->pc = 0x8011DFE0u;
    // 8011DFE0: fsubs   f2, f2, f3
    if (!ppc_fp_available_inline(ctx, 0x8011DFE0u)) return;
    ppc_fsubs(ctx, 2, 2, 3);

label_8011DFE4:
    ctx->pc = 0x8011DFE4u;
    // 8011DFE4: lfd     f0, -11328(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011DFE4u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11328);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011DFE8:
    ctx->pc = 0x8011DFE8u;
    // 8011DFE8: fdivs   f1, f2, f1
    if (!ppc_fp_available_inline(ctx, 0x8011DFE8u)) return;
    ppc_fdivs(ctx, 1, 2, 1);

label_8011DFEC:
    ctx->pc = 0x8011DFECu;
    // 8011DFEC: fmul   f1, f4, f1
    if (!ppc_fp_available_inline(ctx, 0x8011DFECu)) return;
    ppc_fmul(ctx, 1, 4, 1);

label_8011DFF0:
    ctx->pc = 0x8011DFF0u;
    // 8011DFF0: fmul   f1, f5, f1
    if (!ppc_fp_available_inline(ctx, 0x8011DFF0u)) return;
    ppc_fmul(ctx, 1, 5, 1);

label_8011DFF4:
    ctx->pc = 0x8011DFF4u;
    // 8011DFF4: fdiv   f1, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x8011DFF4u)) return;
    ppc_fdiv(ctx, 1, 1, 0);

label_8011DFF8:
    ctx->pc = 0x8011DFF8u;
    // 8011DFF8: frsp    f1, f1
    if (!ppc_fp_available_inline(ctx, 0x8011DFF8u)) return;
    ppc_frsp(ctx, 1, 1);

label_8011DFFC:
    ctx->pc = 0x8011DFFCu;
    // 8011DFFC: bl      0x8016D14C
    {
            ctx->lr = 0x8011E000u;
            ctx->pc = 0x8016D14Cu;
            return;
    }

label_8011E000:
    ctx->pc = 0x8011E000u;
    ctx->downcount -= 46;
    // 8011E000: subf   r0, r30, r31
    {
        u32 a = ~ctx->gpr[30];
        u32 b = ctx->gpr[31];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_8011E004:
    ctx->pc = 0x8011E004u;
    // 8011E004: lis     r3, 17200
    ctx->gpr[3] = ((u32)(s32)(17200) << 16);

label_8011E008:
    ctx->pc = 0x8011E008u;
    // 8011E008: xoris   r4, r0, 0x8000
    ctx->gpr[4] = ctx->gpr[0] ^ (0x8000u << 16);

label_8011E00C:
    ctx->pc = 0x8011E00Cu;
    // 8011E00C: xoris   r0, r31, 0x8000
    ctx->gpr[0] = ctx->gpr[31] ^ (0x8000u << 16);

label_8011E010:
    ctx->pc = 0x8011E010u;
    // 8011E010: stw     r4, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8011E014:
    ctx->pc = 0x8011E014u;
    // 8011E014: frsp    f2, f1
    if (!ppc_fp_available_inline(ctx, 0x8011E014u)) return;
    ppc_frsp(ctx, 2, 1);

label_8011E018:
    ctx->pc = 0x8011E018u;
    // 8011E018: fsubs   f0, f31, f30
    if (!ppc_fp_available_inline(ctx, 0x8011E018u)) return;
    ppc_fsubs(ctx, 0, 31, 30);

label_8011E01C:
    ctx->pc = 0x8011E01Cu;
    // 8011E01C: lfd     f3, -11280(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011E01Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11280);
        ctx->fpr[3] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011E020:
    ctx->pc = 0x8011E020u;
    // 8011E020: stw     r3, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011E024:
    ctx->pc = 0x8011E024u;
    // 8011E024: lfd     f1, 24(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011E024u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011E028:
    ctx->pc = 0x8011E028u;
    // 8011E028: fmuls   f0, f0, f2
    if (!ppc_fp_available_inline(ctx, 0x8011E028u)) return;
    ppc_fmuls(ctx, 0, 0, 2);

label_8011E02C:
    ctx->pc = 0x8011E02Cu;
    // 8011E02C: stw     r4, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8011E030:
    ctx->pc = 0x8011E030u;
    // 8011E030: fsubs   f1, f1, f3
    if (!ppc_fp_available_inline(ctx, 0x8011E030u)) return;
    ppc_fsubs(ctx, 1, 1, 3);

label_8011E034:
    ctx->pc = 0x8011E034u;
    // 8011E034: stw     r3, 32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011E038:
    ctx->pc = 0x8011E038u;
    // 8011E038: lfd     f2, 32(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011E038u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        ctx->fpr[2] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011E03C:
    ctx->pc = 0x8011E03Cu;
    // 8011E03C: fmuls   f1, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x8011E03Cu)) return;
    ppc_fmuls(ctx, 1, 1, 0);

label_8011E040:
    ctx->pc = 0x8011E040u;
    // 8011E040: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011E044:
    ctx->pc = 0x8011E044u;
    // 8011E044: fsubs   f2, f2, f3
    if (!ppc_fp_available_inline(ctx, 0x8011E044u)) return;
    ppc_fsubs(ctx, 2, 2, 3);

label_8011E048:
    ctx->pc = 0x8011E048u;
    // 8011E048: stw     r3, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011E04C:
    ctx->pc = 0x8011E04Cu;
    // 8011E04C: lfd     f0, 16(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011E04Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011E050:
    ctx->pc = 0x8011E050u;
    // 8011E050: fmuls   f2, f2, f1
    if (!ppc_fp_available_inline(ctx, 0x8011E050u)) return;
    ppc_fmuls(ctx, 2, 2, 1);

label_8011E054:
    ctx->pc = 0x8011E054u;
    // 8011E054: stw     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011E058:
    ctx->pc = 0x8011E058u;
    // 8011E058: fsubs   f1, f0, f3
    if (!ppc_fp_available_inline(ctx, 0x8011E058u)) return;
    ppc_fsubs(ctx, 1, 0, 3);

label_8011E05C:
    ctx->pc = 0x8011E05Cu;
    // 8011E05C: stw     r3, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011E060:
    ctx->pc = 0x8011E060u;
    // 8011E060: lfd     f0, 8(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011E060u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011E064:
    ctx->pc = 0x8011E064u;
    // 8011E064: fsubs   f0, f0, f3
    if (!ppc_fp_available_inline(ctx, 0x8011E064u)) return;
    ppc_fsubs(ctx, 0, 0, 3);

label_8011E068:
    ctx->pc = 0x8011E068u;
    // 8011E068: fmuls   f0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x8011E068u)) return;
    ppc_fmuls(ctx, 0, 1, 0);

label_8011E06C:
    ctx->pc = 0x8011E06Cu;
    // 8011E06C: fdivs   f0, f2, f0
    if (!ppc_fp_available_inline(ctx, 0x8011E06Cu)) return;
    ppc_fdivs(ctx, 0, 2, 0);

label_8011E070:
    ctx->pc = 0x8011E070u;
    // 8011E070: fsubs   f1, f31, f0
    if (!ppc_fp_available_inline(ctx, 0x8011E070u)) return;
    ppc_fsubs(ctx, 1, 31, 0);

label_8011E074:
    ctx->pc = 0x8011E074u;
    // 8011E074: b       0x8011E388
    {
            goto label_8011E388;
    }

label_8011E078:
    ctx->pc = 0x8011E078u;
    ctx->downcount -= 45;
    // 8011E078: subf   r3, r30, r31
    {
        u32 a = ~ctx->gpr[30];
        u32 b = ctx->gpr[31];
        u32 res = a + b + 1u;
        ctx->gpr[3] = res;
    }

label_8011E07C:
    ctx->pc = 0x8011E07Cu;
    // 8011E07C: lis     r0, 17200
    ctx->gpr[0] = ((u32)(s32)(17200) << 16);

label_8011E080:
    ctx->pc = 0x8011E080u;
    // 8011E080: mullw   r3, r3, r3
    {
        s64 product = (s64)(s32)ctx->gpr[3] * (s64)(s32)ctx->gpr[3];
        ctx->gpr[3] = (u32)product;
    }

label_8011E084:
    ctx->pc = 0x8011E084u;
    // 8011E084: fsubs   f4, f31, f30
    if (!ppc_fp_available_inline(ctx, 0x8011E084u)) return;
    ppc_fsubs(ctx, 4, 31, 30);

label_8011E088:
    ctx->pc = 0x8011E088u;
    // 8011E088: stw     r0, 48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011E08C:
    ctx->pc = 0x8011E08Cu;
    // 8011E08C: lfd     f2, -11280(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011E08Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11280);
        ctx->fpr[2] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011E090:
    ctx->pc = 0x8011E090u;
    // 8011E090: stw     r0, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011E094:
    ctx->pc = 0x8011E094u;
    // 8011E094: fadds   f3, f30, f4
    if (!ppc_fp_available_inline(ctx, 0x8011E094u)) return;
    ppc_fadds(ctx, 3, 30, 4);

label_8011E098:
    ctx->pc = 0x8011E098u;
    // 8011E098: mullw   r0, r31, r31
    {
        s64 product = (s64)(s32)ctx->gpr[31] * (s64)(s32)ctx->gpr[31];
        ctx->gpr[0] = (u32)product;
    }

label_8011E09C:
    ctx->pc = 0x8011E09Cu;
    // 8011E09C: xoris   r3, r3, 0x8000
    ctx->gpr[3] = ctx->gpr[3] ^ (0x8000u << 16);

label_8011E0A0:
    ctx->pc = 0x8011E0A0u;
    // 8011E0A0: stw     r3, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011E0A4:
    ctx->pc = 0x8011E0A4u;
    // 8011E0A4: lfd     f0, 48(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011E0A4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011E0A8:
    ctx->pc = 0x8011E0A8u;
    // 8011E0A8: xoris   r0, r0, 0x8000
    ctx->gpr[0] = ctx->gpr[0] ^ (0x8000u << 16);

label_8011E0AC:
    ctx->pc = 0x8011E0ACu;
    // 8011E0AC: fsubs   f1, f0, f2
    if (!ppc_fp_available_inline(ctx, 0x8011E0ACu)) return;
    ppc_fsubs(ctx, 1, 0, 2);

label_8011E0B0:
    ctx->pc = 0x8011E0B0u;
    // 8011E0B0: stw     r0, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011E0B4:
    ctx->pc = 0x8011E0B4u;
    // 8011E0B4: lfd     f0, 40(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011E0B4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011E0B8:
    ctx->pc = 0x8011E0B8u;
    // 8011E0B8: fmuls   f1, f4, f1
    if (!ppc_fp_available_inline(ctx, 0x8011E0B8u)) return;
    ppc_fmuls(ctx, 1, 4, 1);

label_8011E0BC:
    ctx->pc = 0x8011E0BCu;
    // 8011E0BC: fsubs   f0, f0, f2
    if (!ppc_fp_available_inline(ctx, 0x8011E0BCu)) return;
    ppc_fsubs(ctx, 0, 0, 2);

label_8011E0C0:
    ctx->pc = 0x8011E0C0u;
    // 8011E0C0: fdivs   f0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x8011E0C0u)) return;
    ppc_fdivs(ctx, 0, 1, 0);

label_8011E0C4:
    ctx->pc = 0x8011E0C4u;
    // 8011E0C4: fsubs   f1, f3, f0
    if (!ppc_fp_available_inline(ctx, 0x8011E0C4u)) return;
    ppc_fsubs(ctx, 1, 3, 0);

label_8011E0C8:
    ctx->pc = 0x8011E0C8u;
    // 8011E0C8: b       0x8011E388
    {
            goto label_8011E388;
    }

label_8011E0CC:
    ctx->pc = 0x8011E0CCu;
    ctx->downcount -= 55;
    // 8011E0CC: subf   r4, r30, r31
    {
        u32 a = ~ctx->gpr[30];
        u32 b = ctx->gpr[31];
        u32 res = a + b + 1u;
        ctx->gpr[4] = res;
    }

label_8011E0D0:
    ctx->pc = 0x8011E0D0u;
    // 8011E0D0: lis     r0, 17200
    ctx->gpr[0] = ((u32)(s32)(17200) << 16);

label_8011E0D4:
    ctx->pc = 0x8011E0D4u;
    // 8011E0D4: mullw   r3, r4, r4
    {
        s64 product = (s64)(s32)ctx->gpr[4] * (s64)(s32)ctx->gpr[4];
        ctx->gpr[3] = (u32)product;
    }

label_8011E0D8:
    ctx->pc = 0x8011E0D8u;
    // 8011E0D8: fsubs   f4, f31, f30
    if (!ppc_fp_available_inline(ctx, 0x8011E0D8u)) return;
    ppc_fsubs(ctx, 4, 31, 30);

label_8011E0DC:
    ctx->pc = 0x8011E0DCu;
    // 8011E0DC: stw     r0, 48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011E0E0:
    ctx->pc = 0x8011E0E0u;
    // 8011E0E0: lfd     f2, -11280(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011E0E0u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11280);
        ctx->fpr[2] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011E0E4:
    ctx->pc = 0x8011E0E4u;
    // 8011E0E4: stw     r0, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011E0E8:
    ctx->pc = 0x8011E0E8u;
    // 8011E0E8: fadds   f3, f30, f4
    if (!ppc_fp_available_inline(ctx, 0x8011E0E8u)) return;
    ppc_fadds(ctx, 3, 30, 4);

label_8011E0EC:
    ctx->pc = 0x8011E0ECu;
    // 8011E0EC: mullw   r0, r31, r31
    {
        s64 product = (s64)(s32)ctx->gpr[31] * (s64)(s32)ctx->gpr[31];
        ctx->gpr[0] = (u32)product;
    }

label_8011E0F0:
    ctx->pc = 0x8011E0F0u;
    // 8011E0F0: mullw   r3, r4, r3
    {
        s64 product = (s64)(s32)ctx->gpr[4] * (s64)(s32)ctx->gpr[3];
        ctx->gpr[3] = (u32)product;
    }

label_8011E0F4:
    ctx->pc = 0x8011E0F4u;
    // 8011E0F4: mullw   r0, r31, r0
    {
        s64 product = (s64)(s32)ctx->gpr[31] * (s64)(s32)ctx->gpr[0];
        ctx->gpr[0] = (u32)product;
    }

label_8011E0F8:
    ctx->pc = 0x8011E0F8u;
    // 8011E0F8: xoris   r3, r3, 0x8000
    ctx->gpr[3] = ctx->gpr[3] ^ (0x8000u << 16);

label_8011E0FC:
    ctx->pc = 0x8011E0FCu;
    // 8011E0FC: stw     r3, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011E100:
    ctx->pc = 0x8011E100u;
    // 8011E100: lfd     f0, 48(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011E100u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011E104:
    ctx->pc = 0x8011E104u;
    // 8011E104: xoris   r0, r0, 0x8000
    ctx->gpr[0] = ctx->gpr[0] ^ (0x8000u << 16);

label_8011E108:
    ctx->pc = 0x8011E108u;
    // 8011E108: stw     r0, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011E10C:
    ctx->pc = 0x8011E10Cu;
    // 8011E10C: fsubs   f1, f0, f2
    if (!ppc_fp_available_inline(ctx, 0x8011E10Cu)) return;
    ppc_fsubs(ctx, 1, 0, 2);

label_8011E110:
    ctx->pc = 0x8011E110u;
    // 8011E110: lfd     f0, 40(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011E110u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011E114:
    ctx->pc = 0x8011E114u;
    // 8011E114: fmuls   f1, f4, f1
    if (!ppc_fp_available_inline(ctx, 0x8011E114u)) return;
    ppc_fmuls(ctx, 1, 4, 1);

label_8011E118:
    ctx->pc = 0x8011E118u;
    // 8011E118: fsubs   f0, f0, f2
    if (!ppc_fp_available_inline(ctx, 0x8011E118u)) return;
    ppc_fsubs(ctx, 0, 0, 2);

label_8011E11C:
    ctx->pc = 0x8011E11Cu;
    // 8011E11C: fdivs   f0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x8011E11Cu)) return;
    ppc_fdivs(ctx, 0, 1, 0);

label_8011E120:
    ctx->pc = 0x8011E120u;
    // 8011E120: fsubs   f1, f3, f0
    if (!ppc_fp_available_inline(ctx, 0x8011E120u)) return;
    ppc_fsubs(ctx, 1, 3, 0);

label_8011E124:
    ctx->pc = 0x8011E124u;
    // 8011E124: b       0x8011E388
    {
            goto label_8011E388;
    }

label_8011E128:
    ctx->pc = 0x8011E128u;
    ctx->downcount -= 65;
    // 8011E128: subf   r4, r30, r31
    {
        u32 a = ~ctx->gpr[30];
        u32 b = ctx->gpr[31];
        u32 res = a + b + 1u;
        ctx->gpr[4] = res;
    }

label_8011E12C:
    ctx->pc = 0x8011E12Cu;
    // 8011E12C: lis     r0, 17200
    ctx->gpr[0] = ((u32)(s32)(17200) << 16);

label_8011E130:
    ctx->pc = 0x8011E130u;
    // 8011E130: mullw   r3, r4, r4
    {
        s64 product = (s64)(s32)ctx->gpr[4] * (s64)(s32)ctx->gpr[4];
        ctx->gpr[3] = (u32)product;
    }

label_8011E134:
    ctx->pc = 0x8011E134u;
    // 8011E134: fsubs   f4, f31, f30
    if (!ppc_fp_available_inline(ctx, 0x8011E134u)) return;
    ppc_fsubs(ctx, 4, 31, 30);

label_8011E138:
    ctx->pc = 0x8011E138u;
    // 8011E138: stw     r0, 48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011E13C:
    ctx->pc = 0x8011E13Cu;
    // 8011E13C: lfd     f2, -11280(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011E13Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11280);
        ctx->fpr[2] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011E140:
    ctx->pc = 0x8011E140u;
    // 8011E140: stw     r0, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011E144:
    ctx->pc = 0x8011E144u;
    // 8011E144: fadds   f3, f30, f4
    if (!ppc_fp_available_inline(ctx, 0x8011E144u)) return;
    ppc_fadds(ctx, 3, 30, 4);

label_8011E148:
    ctx->pc = 0x8011E148u;
    // 8011E148: mullw   r0, r31, r31
    {
        s64 product = (s64)(s32)ctx->gpr[31] * (s64)(s32)ctx->gpr[31];
        ctx->gpr[0] = (u32)product;
    }

label_8011E14C:
    ctx->pc = 0x8011E14Cu;
    // 8011E14C: mullw   r3, r4, r3
    {
        s64 product = (s64)(s32)ctx->gpr[4] * (s64)(s32)ctx->gpr[3];
        ctx->gpr[3] = (u32)product;
    }

label_8011E150:
    ctx->pc = 0x8011E150u;
    // 8011E150: mullw   r0, r31, r0
    {
        s64 product = (s64)(s32)ctx->gpr[31] * (s64)(s32)ctx->gpr[0];
        ctx->gpr[0] = (u32)product;
    }

label_8011E154:
    ctx->pc = 0x8011E154u;
    // 8011E154: mullw   r3, r4, r3
    {
        s64 product = (s64)(s32)ctx->gpr[4] * (s64)(s32)ctx->gpr[3];
        ctx->gpr[3] = (u32)product;
    }

label_8011E158:
    ctx->pc = 0x8011E158u;
    // 8011E158: mullw   r0, r31, r0
    {
        s64 product = (s64)(s32)ctx->gpr[31] * (s64)(s32)ctx->gpr[0];
        ctx->gpr[0] = (u32)product;
    }

label_8011E15C:
    ctx->pc = 0x8011E15Cu;
    // 8011E15C: xoris   r3, r3, 0x8000
    ctx->gpr[3] = ctx->gpr[3] ^ (0x8000u << 16);

label_8011E160:
    ctx->pc = 0x8011E160u;
    // 8011E160: stw     r3, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011E164:
    ctx->pc = 0x8011E164u;
    // 8011E164: lfd     f0, 48(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011E164u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011E168:
    ctx->pc = 0x8011E168u;
    // 8011E168: xoris   r0, r0, 0x8000
    ctx->gpr[0] = ctx->gpr[0] ^ (0x8000u << 16);

label_8011E16C:
    ctx->pc = 0x8011E16Cu;
    // 8011E16C: stw     r0, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011E170:
    ctx->pc = 0x8011E170u;
    // 8011E170: fsubs   f1, f0, f2
    if (!ppc_fp_available_inline(ctx, 0x8011E170u)) return;
    ppc_fsubs(ctx, 1, 0, 2);

label_8011E174:
    ctx->pc = 0x8011E174u;
    // 8011E174: lfd     f0, 40(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011E174u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011E178:
    ctx->pc = 0x8011E178u;
    // 8011E178: fmuls   f1, f4, f1
    if (!ppc_fp_available_inline(ctx, 0x8011E178u)) return;
    ppc_fmuls(ctx, 1, 4, 1);

label_8011E17C:
    ctx->pc = 0x8011E17Cu;
    // 8011E17C: fsubs   f0, f0, f2
    if (!ppc_fp_available_inline(ctx, 0x8011E17Cu)) return;
    ppc_fsubs(ctx, 0, 0, 2);

label_8011E180:
    ctx->pc = 0x8011E180u;
    // 8011E180: fdivs   f0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x8011E180u)) return;
    ppc_fdivs(ctx, 0, 1, 0);

label_8011E184:
    ctx->pc = 0x8011E184u;
    // 8011E184: fsubs   f1, f3, f0
    if (!ppc_fp_available_inline(ctx, 0x8011E184u)) return;
    ppc_fsubs(ctx, 1, 3, 0);

label_8011E188:
    ctx->pc = 0x8011E188u;
    // 8011E188: b       0x8011E388
    {
            goto label_8011E388;
    }

label_8011E18C:
    ctx->pc = 0x8011E18Cu;
    ctx->downcount -= 72;
    // 8011E18C: mullw   r4, r30, r30
    {
        s64 product = (s64)(s32)ctx->gpr[30] * (s64)(s32)ctx->gpr[30];
        ctx->gpr[4] = (u32)product;
    }

label_8011E190:
    ctx->pc = 0x8011E190u;
    // 8011E190: lis     r3, 17200
    ctx->gpr[3] = ((u32)(s32)(17200) << 16);

label_8011E194:
    ctx->pc = 0x8011E194u;
    // 8011E194: xoris   r0, r31, 0x8000
    ctx->gpr[0] = ctx->gpr[31] ^ (0x8000u << 16);

label_8011E198:
    ctx->pc = 0x8011E198u;
    // 8011E198: stw     r3, 48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011E19C:
    ctx->pc = 0x8011E19Cu;
    // 8011E19C: lfd     f3, -11280(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011E19Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11280);
        ctx->fpr[3] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011E1A0:
    ctx->pc = 0x8011E1A0u;
    // 8011E1A0: stw     r0, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011E1A4:
    ctx->pc = 0x8011E1A4u;
    // 8011E1A4: xoris   r0, r4, 0x8000
    ctx->gpr[0] = ctx->gpr[4] ^ (0x8000u << 16);

label_8011E1A8:
    ctx->pc = 0x8011E1A8u;
    // 8011E1A8: stw     r3, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011E1AC:
    ctx->pc = 0x8011E1ACu;
    // 8011E1AC: lfd     f4, -11336(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011E1ACu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11336);
        ctx->fpr[4] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011E1B0:
    ctx->pc = 0x8011E1B0u;
    // 8011E1B0: stw     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011E1B4:
    ctx->pc = 0x8011E1B4u;
    // 8011E1B4: lfd     f0, 40(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011E1B4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011E1B8:
    ctx->pc = 0x8011E1B8u;
    // 8011E1B8: lfd     f2, 48(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011E1B8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        ctx->fpr[2] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011E1BC:
    ctx->pc = 0x8011E1BCu;
    // 8011E1BC: fsubs   f1, f0, f3
    if (!ppc_fp_available_inline(ctx, 0x8011E1BCu)) return;
    ppc_fsubs(ctx, 1, 0, 3);

label_8011E1C0:
    ctx->pc = 0x8011E1C0u;
    // 8011E1C0: lfd     f5, -11344(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011E1C0u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11344);
        ctx->fpr[5] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011E1C4:
    ctx->pc = 0x8011E1C4u;
    // 8011E1C4: fsubs   f2, f2, f3
    if (!ppc_fp_available_inline(ctx, 0x8011E1C4u)) return;
    ppc_fsubs(ctx, 2, 2, 3);

label_8011E1C8:
    ctx->pc = 0x8011E1C8u;
    // 8011E1C8: lfd     f0, -11320(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011E1C8u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11320);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011E1CC:
    ctx->pc = 0x8011E1CCu;
    // 8011E1CC: fdivs   f1, f2, f1
    if (!ppc_fp_available_inline(ctx, 0x8011E1CCu)) return;
    ppc_fdivs(ctx, 1, 2, 1);

label_8011E1D0:
    ctx->pc = 0x8011E1D0u;
    // 8011E1D0: fmul   f1, f4, f1
    if (!ppc_fp_available_inline(ctx, 0x8011E1D0u)) return;
    ppc_fmul(ctx, 1, 4, 1);

label_8011E1D4:
    ctx->pc = 0x8011E1D4u;
    // 8011E1D4: fmul   f1, f5, f1
    if (!ppc_fp_available_inline(ctx, 0x8011E1D4u)) return;
    ppc_fmul(ctx, 1, 5, 1);

label_8011E1D8:
    ctx->pc = 0x8011E1D8u;
    // 8011E1D8: fdiv   f1, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x8011E1D8u)) return;
    ppc_fdiv(ctx, 1, 1, 0);

label_8011E1DC:
    ctx->pc = 0x8011E1DCu;
    // 8011E1DC: frsp    f1, f1
    if (!ppc_fp_available_inline(ctx, 0x8011E1DCu)) return;
    ppc_frsp(ctx, 1, 1);

label_8011E1E0:
    ctx->pc = 0x8011E1E0u;
    // 8011E1E0: bl      0x8016D14C
    {
            ctx->lr = 0x8011E1E4u;
            ctx->pc = 0x8016D14Cu;
            return;
    }

label_8011E1E4:
    ctx->pc = 0x8011E1E4u;
    ctx->downcount -= 45;
    // 8011E1E4: subf   r0, r30, r31
    {
        u32 a = ~ctx->gpr[30];
        u32 b = ctx->gpr[31];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_8011E1E8:
    ctx->pc = 0x8011E1E8u;
    // 8011E1E8: lis     r3, 17200
    ctx->gpr[3] = ((u32)(s32)(17200) << 16);

label_8011E1EC:
    ctx->pc = 0x8011E1ECu;
    // 8011E1EC: xoris   r4, r0, 0x8000
    ctx->gpr[4] = ctx->gpr[0] ^ (0x8000u << 16);

label_8011E1F0:
    ctx->pc = 0x8011E1F0u;
    // 8011E1F0: xoris   r0, r31, 0x8000
    ctx->gpr[0] = ctx->gpr[31] ^ (0x8000u << 16);

label_8011E1F4:
    ctx->pc = 0x8011E1F4u;
    // 8011E1F4: stw     r4, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8011E1F8:
    ctx->pc = 0x8011E1F8u;
    // 8011E1F8: frsp    f2, f1
    if (!ppc_fp_available_inline(ctx, 0x8011E1F8u)) return;
    ppc_frsp(ctx, 2, 1);

label_8011E1FC:
    ctx->pc = 0x8011E1FCu;
    // 8011E1FC: lfd     f4, -11280(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011E1FCu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11280);
        ctx->fpr[4] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011E200:
    ctx->pc = 0x8011E200u;
    // 8011E200: stw     r3, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011E204:
    ctx->pc = 0x8011E204u;
    // 8011E204: lfs     f0, -11312(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011E204u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11312);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_8011E208:
    ctx->pc = 0x8011E208u;
    // 8011E208: lfd     f1, 24(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011E208u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011E20C:
    ctx->pc = 0x8011E20Cu;
    // 8011E20C: stw     r4, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8011E210:
    ctx->pc = 0x8011E210u;
    // 8011E210: fsubs   f1, f1, f4
    if (!ppc_fp_available_inline(ctx, 0x8011E210u)) return;
    ppc_fsubs(ctx, 1, 1, 4);

label_8011E214:
    ctx->pc = 0x8011E214u;
    // 8011E214: stw     r3, 32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011E218:
    ctx->pc = 0x8011E218u;
    // 8011E218: lfd     f3, 32(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011E218u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        ctx->fpr[3] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011E21C:
    ctx->pc = 0x8011E21Cu;
    // 8011E21C: fmuls   f2, f1, f2
    if (!ppc_fp_available_inline(ctx, 0x8011E21Cu)) return;
    ppc_fmuls(ctx, 2, 1, 2);

label_8011E220:
    ctx->pc = 0x8011E220u;
    // 8011E220: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011E224:
    ctx->pc = 0x8011E224u;
    // 8011E224: fsubs   f3, f3, f4
    if (!ppc_fp_available_inline(ctx, 0x8011E224u)) return;
    ppc_fsubs(ctx, 3, 3, 4);

label_8011E228:
    ctx->pc = 0x8011E228u;
    // 8011E228: stw     r3, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011E22C:
    ctx->pc = 0x8011E22Cu;
    // 8011E22C: lfd     f1, 16(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011E22Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011E230:
    ctx->pc = 0x8011E230u;
    // 8011E230: fmuls   f3, f3, f2
    if (!ppc_fp_available_inline(ctx, 0x8011E230u)) return;
    ppc_fmuls(ctx, 3, 3, 2);

label_8011E234:
    ctx->pc = 0x8011E234u;
    // 8011E234: stw     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011E238:
    ctx->pc = 0x8011E238u;
    // 8011E238: fsubs   f2, f1, f4
    if (!ppc_fp_available_inline(ctx, 0x8011E238u)) return;
    ppc_fsubs(ctx, 2, 1, 4);

label_8011E23C:
    ctx->pc = 0x8011E23Cu;
    // 8011E23C: stw     r3, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011E240:
    ctx->pc = 0x8011E240u;
    // 8011E240: lfd     f1, 8(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011E240u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011E244:
    ctx->pc = 0x8011E244u;
    // 8011E244: fsubs   f1, f1, f4
    if (!ppc_fp_available_inline(ctx, 0x8011E244u)) return;
    ppc_fsubs(ctx, 1, 1, 4);

label_8011E248:
    ctx->pc = 0x8011E248u;
    // 8011E248: fmuls   f1, f2, f1
    if (!ppc_fp_available_inline(ctx, 0x8011E248u)) return;
    ppc_fmuls(ctx, 1, 2, 1);

label_8011E24C:
    ctx->pc = 0x8011E24Cu;
    // 8011E24C: fdivs   f1, f3, f1
    if (!ppc_fp_available_inline(ctx, 0x8011E24Cu)) return;
    ppc_fdivs(ctx, 1, 3, 1);

label_8011E250:
    ctx->pc = 0x8011E250u;
    // 8011E250: fcmpo   cr0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x8011E250u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[1], ctx->fpr[0], true);

label_8011E254:
    ctx->pc = 0x8011E254u;
    // 8011E254: bc    4, 0, 0x8011E25C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011E25C;
        }
    }

label_8011E258:
    ctx->pc = 0x8011E258u;
    ctx->downcount -= 1;
    // 8011E258: fneg    f1, f1
    if (!ppc_fp_available_inline(ctx, 0x8011E258u)) return;
    ctx->fpr[1] = dolrecomp_f64_from_bits(dolrecomp_f64_to_bits(ctx->fpr[1]) ^ 0x8000000000000000ull);

label_8011E25C:
    ctx->pc = 0x8011E25Cu;
    ctx->downcount -= 3;
    // 8011E25C: fsubs   f0, f31, f30
    if (!ppc_fp_available_inline(ctx, 0x8011E25Cu)) return;
    ppc_fsubs(ctx, 0, 31, 30);

label_8011E260:
    ctx->pc = 0x8011E260u;
    // 8011E260: fnmsubs f1, f1, f0, f31
    if (!ppc_fp_available_inline(ctx, 0x8011E260u)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[1], ctx->fpr[0], ctx->fpr[31], true, true, true, &result))
            ctx->fpr[1] = ctx->ps1[1] = result;
    }

label_8011E264:
    ctx->pc = 0x8011E264u;
    // 8011E264: b       0x8011E388
    {
            goto label_8011E388;
    }

label_8011E268:
    ctx->pc = 0x8011E268u;
    ctx->downcount -= 47;
    // 8011E268: lis     r3, 17200
    ctx->gpr[3] = ((u32)(s32)(17200) << 16);

label_8011E26C:
    ctx->pc = 0x8011E26Cu;
    // 8011E26C: xoris   r0, r30, 0x8000
    ctx->gpr[0] = ctx->gpr[30] ^ (0x8000u << 16);

label_8011E270:
    ctx->pc = 0x8011E270u;
    // 8011E270: stw     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011E274:
    ctx->pc = 0x8011E274u;
    // 8011E274: xoris   r0, r31, 0x8000
    ctx->gpr[0] = ctx->gpr[31] ^ (0x8000u << 16);

label_8011E278:
    ctx->pc = 0x8011E278u;
    // 8011E278: lfd     f2, -11280(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011E278u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11280);
        ctx->fpr[2] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011E27C:
    ctx->pc = 0x8011E27Cu;
    // 8011E27C: stw     r3, 48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011E280:
    ctx->pc = 0x8011E280u;
    // 8011E280: lfd     f3, -11336(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011E280u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11336);
        ctx->fpr[3] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011E284:
    ctx->pc = 0x8011E284u;
    // 8011E284: lfd     f0, 48(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011E284u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011E288:
    ctx->pc = 0x8011E288u;
    // 8011E288: stw     r0, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011E28C:
    ctx->pc = 0x8011E28Cu;
    // 8011E28C: fsubs   f1, f0, f2
    if (!ppc_fp_available_inline(ctx, 0x8011E28Cu)) return;
    ppc_fsubs(ctx, 1, 0, 2);

label_8011E290:
    ctx->pc = 0x8011E290u;
    // 8011E290: stw     r3, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011E294:
    ctx->pc = 0x8011E294u;
    // 8011E294: lfd     f0, 40(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011E294u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011E298:
    ctx->pc = 0x8011E298u;
    // 8011E298: fmul   f1, f3, f1
    if (!ppc_fp_available_inline(ctx, 0x8011E298u)) return;
    ppc_fmul(ctx, 1, 3, 1);

label_8011E29C:
    ctx->pc = 0x8011E29Cu;
    // 8011E29C: fsubs   f0, f0, f2
    if (!ppc_fp_available_inline(ctx, 0x8011E29Cu)) return;
    ppc_fsubs(ctx, 0, 0, 2);

label_8011E2A0:
    ctx->pc = 0x8011E2A0u;
    // 8011E2A0: fdiv   f1, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x8011E2A0u)) return;
    ppc_fdiv(ctx, 1, 1, 0);

label_8011E2A4:
    ctx->pc = 0x8011E2A4u;
    // 8011E2A4: frsp    f1, f1
    if (!ppc_fp_available_inline(ctx, 0x8011E2A4u)) return;
    ppc_frsp(ctx, 1, 1);

label_8011E2A8:
    ctx->pc = 0x8011E2A8u;
    // 8011E2A8: bl      0x8016D14C
    {
            ctx->lr = 0x8011E2ACu;
            ctx->pc = 0x8016D14Cu;
            return;
    }

label_8011E2AC:
    ctx->pc = 0x8011E2ACu;
    ctx->downcount -= 9;
    // 8011E2AC: frsp    f3, f1
    if (!ppc_fp_available_inline(ctx, 0x8011E2ACu)) return;
    ppc_frsp(ctx, 3, 1);

label_8011E2B0:
    ctx->pc = 0x8011E2B0u;
    // 8011E2B0: lfd     f1, -11304(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011E2B0u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11304);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011E2B4:
    ctx->pc = 0x8011E2B4u;
    // 8011E2B4: fsubs   f2, f31, f30
    if (!ppc_fp_available_inline(ctx, 0x8011E2B4u)) return;
    ppc_fsubs(ctx, 2, 31, 30);

label_8011E2B8:
    ctx->pc = 0x8011E2B8u;
    // 8011E2B8: lfd     f0, -11296(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011E2B8u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11296);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011E2BC:
    ctx->pc = 0x8011E2BCu;
    // 8011E2BC: fsub   f1, f1, f3
    if (!ppc_fp_available_inline(ctx, 0x8011E2BCu)) return;
    ppc_fsub(ctx, 1, 1, 3);

label_8011E2C0:
    ctx->pc = 0x8011E2C0u;
    // 8011E2C0: fmul   f1, f2, f1
    if (!ppc_fp_available_inline(ctx, 0x8011E2C0u)) return;
    ppc_fmul(ctx, 1, 2, 1);

label_8011E2C4:
    ctx->pc = 0x8011E2C4u;
    // 8011E2C4: fmadd f1, f1, f0, f30
    if (!ppc_fp_available_inline(ctx, 0x8011E2C4u)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[1], ctx->fpr[0], ctx->fpr[30], false, false, false, &result))
            ctx->fpr[1] = result;
    }

label_8011E2C8:
    ctx->pc = 0x8011E2C8u;
    // 8011E2C8: frsp    f1, f1
    if (!ppc_fp_available_inline(ctx, 0x8011E2C8u)) return;
    ppc_frsp(ctx, 1, 1);

label_8011E2CC:
    ctx->pc = 0x8011E2CCu;
    // 8011E2CC: b       0x8011E388
    {
            goto label_8011E388;
    }

label_8011E2D0:
    ctx->pc = 0x8011E2D0u;
    ctx->downcount -= 47;
    // 8011E2D0: lis     r3, 17200
    ctx->gpr[3] = ((u32)(s32)(17200) << 16);

label_8011E2D4:
    ctx->pc = 0x8011E2D4u;
    // 8011E2D4: xoris   r0, r30, 0x8000
    ctx->gpr[0] = ctx->gpr[30] ^ (0x8000u << 16);

label_8011E2D8:
    ctx->pc = 0x8011E2D8u;
    // 8011E2D8: stw     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011E2DC:
    ctx->pc = 0x8011E2DCu;
    // 8011E2DC: xoris   r0, r31, 0x8000
    ctx->gpr[0] = ctx->gpr[31] ^ (0x8000u << 16);

label_8011E2E0:
    ctx->pc = 0x8011E2E0u;
    // 8011E2E0: lfd     f2, -11280(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011E2E0u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11280);
        ctx->fpr[2] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011E2E4:
    ctx->pc = 0x8011E2E4u;
    // 8011E2E4: stw     r3, 48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011E2E8:
    ctx->pc = 0x8011E2E8u;
    // 8011E2E8: lfd     f3, -11288(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011E2E8u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11288);
        ctx->fpr[3] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011E2EC:
    ctx->pc = 0x8011E2ECu;
    // 8011E2EC: lfd     f0, 48(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011E2ECu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011E2F0:
    ctx->pc = 0x8011E2F0u;
    // 8011E2F0: stw     r0, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011E2F4:
    ctx->pc = 0x8011E2F4u;
    // 8011E2F4: fsubs   f1, f0, f2
    if (!ppc_fp_available_inline(ctx, 0x8011E2F4u)) return;
    ppc_fsubs(ctx, 1, 0, 2);

label_8011E2F8:
    ctx->pc = 0x8011E2F8u;
    // 8011E2F8: stw     r3, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011E2FC:
    ctx->pc = 0x8011E2FCu;
    // 8011E2FC: lfd     f0, 40(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011E2FCu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011E300:
    ctx->pc = 0x8011E300u;
    // 8011E300: fmul   f1, f3, f1
    if (!ppc_fp_available_inline(ctx, 0x8011E300u)) return;
    ppc_fmul(ctx, 1, 3, 1);

label_8011E304:
    ctx->pc = 0x8011E304u;
    // 8011E304: fsubs   f0, f0, f2
    if (!ppc_fp_available_inline(ctx, 0x8011E304u)) return;
    ppc_fsubs(ctx, 0, 0, 2);

label_8011E308:
    ctx->pc = 0x8011E308u;
    // 8011E308: fdiv   f1, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x8011E308u)) return;
    ppc_fdiv(ctx, 1, 1, 0);

label_8011E30C:
    ctx->pc = 0x8011E30Cu;
    // 8011E30C: frsp    f1, f1
    if (!ppc_fp_available_inline(ctx, 0x8011E30Cu)) return;
    ppc_frsp(ctx, 1, 1);

label_8011E310:
    ctx->pc = 0x8011E310u;
    // 8011E310: bl      0x8016D838
    {
            ctx->lr = 0x8011E314u;
            ctx->pc = 0x8016D838u;
            return;
    }

label_8011E314:
    ctx->pc = 0x8011E314u;
    ctx->downcount -= 4;
    // 8011E314: frsp    f1, f1
    if (!ppc_fp_available_inline(ctx, 0x8011E314u)) return;
    ppc_frsp(ctx, 1, 1);

label_8011E318:
    ctx->pc = 0x8011E318u;
    // 8011E318: fsubs   f0, f31, f30
    if (!ppc_fp_available_inline(ctx, 0x8011E318u)) return;
    ppc_fsubs(ctx, 0, 31, 30);

label_8011E31C:
    ctx->pc = 0x8011E31Cu;
    // 8011E31C: fmadds f1, f0, f1, f30
    if (!ppc_fp_available_inline(ctx, 0x8011E31Cu)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[0], ctx->fpr[1], ctx->fpr[30], true, false, false, &result))
            ctx->fpr[1] = ctx->ps1[1] = result;
    }

label_8011E320:
    ctx->pc = 0x8011E320u;
    // 8011E320: b       0x8011E388
    {
            goto label_8011E388;
    }

label_8011E324:
    ctx->pc = 0x8011E324u;
    ctx->downcount -= 47;
    // 8011E324: lis     r3, 17200
    ctx->gpr[3] = ((u32)(s32)(17200) << 16);

label_8011E328:
    ctx->pc = 0x8011E328u;
    // 8011E328: xoris   r0, r30, 0x8000
    ctx->gpr[0] = ctx->gpr[30] ^ (0x8000u << 16);

label_8011E32C:
    ctx->pc = 0x8011E32Cu;
    // 8011E32C: stw     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011E330:
    ctx->pc = 0x8011E330u;
    // 8011E330: xoris   r0, r31, 0x8000
    ctx->gpr[0] = ctx->gpr[31] ^ (0x8000u << 16);

label_8011E334:
    ctx->pc = 0x8011E334u;
    // 8011E334: lfd     f2, -11280(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011E334u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11280);
        ctx->fpr[2] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011E338:
    ctx->pc = 0x8011E338u;
    // 8011E338: stw     r3, 48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011E33C:
    ctx->pc = 0x8011E33Cu;
    // 8011E33C: lfd     f3, -11288(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011E33Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11288);
        ctx->fpr[3] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011E340:
    ctx->pc = 0x8011E340u;
    // 8011E340: lfd     f0, 48(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011E340u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011E344:
    ctx->pc = 0x8011E344u;
    // 8011E344: stw     r0, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011E348:
    ctx->pc = 0x8011E348u;
    // 8011E348: fsubs   f1, f0, f2
    if (!ppc_fp_available_inline(ctx, 0x8011E348u)) return;
    ppc_fsubs(ctx, 1, 0, 2);

label_8011E34C:
    ctx->pc = 0x8011E34Cu;
    // 8011E34C: stw     r3, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011E350:
    ctx->pc = 0x8011E350u;
    // 8011E350: lfd     f0, 40(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011E350u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011E354:
    ctx->pc = 0x8011E354u;
    // 8011E354: fmul   f1, f3, f1
    if (!ppc_fp_available_inline(ctx, 0x8011E354u)) return;
    ppc_fmul(ctx, 1, 3, 1);

label_8011E358:
    ctx->pc = 0x8011E358u;
    // 8011E358: fsubs   f0, f0, f2
    if (!ppc_fp_available_inline(ctx, 0x8011E358u)) return;
    ppc_fsubs(ctx, 0, 0, 2);

label_8011E35C:
    ctx->pc = 0x8011E35Cu;
    // 8011E35C: fdiv   f1, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x8011E35Cu)) return;
    ppc_fdiv(ctx, 1, 1, 0);

label_8011E360:
    ctx->pc = 0x8011E360u;
    // 8011E360: frsp    f1, f1
    if (!ppc_fp_available_inline(ctx, 0x8011E360u)) return;
    ppc_frsp(ctx, 1, 1);

label_8011E364:
    ctx->pc = 0x8011E364u;
    // 8011E364: bl      0x8016D14C
    {
            ctx->lr = 0x8011E368u;
            ctx->pc = 0x8016D14Cu;
            return;
    }

label_8011E368:
    ctx->pc = 0x8011E368u;
    ctx->downcount -= 7;
    // 8011E368: frsp    f2, f1
    if (!ppc_fp_available_inline(ctx, 0x8011E368u)) return;
    ppc_frsp(ctx, 2, 1);

label_8011E36C:
    ctx->pc = 0x8011E36Cu;
    // 8011E36C: lfd     f0, -11304(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011E36Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11304);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011E370:
    ctx->pc = 0x8011E370u;
    // 8011E370: fsubs   f1, f31, f30
    if (!ppc_fp_available_inline(ctx, 0x8011E370u)) return;
    ppc_fsubs(ctx, 1, 31, 30);

label_8011E374:
    ctx->pc = 0x8011E374u;
    // 8011E374: fsub   f0, f0, f2
    if (!ppc_fp_available_inline(ctx, 0x8011E374u)) return;
    ppc_fsub(ctx, 0, 0, 2);

label_8011E378:
    ctx->pc = 0x8011E378u;
    // 8011E378: fmadd f1, f1, f0, f30
    if (!ppc_fp_available_inline(ctx, 0x8011E378u)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[1], ctx->fpr[0], ctx->fpr[30], false, false, false, &result))
            ctx->fpr[1] = result;
    }

label_8011E37C:
    ctx->pc = 0x8011E37Cu;
    // 8011E37C: frsp    f1, f1
    if (!ppc_fp_available_inline(ctx, 0x8011E37Cu)) return;
    ppc_frsp(ctx, 1, 1);

label_8011E380:
    ctx->pc = 0x8011E380u;
    // 8011E380: b       0x8011E388
    {
            goto label_8011E388;
    }

label_8011E384:
    ctx->pc = 0x8011E384u;
    ctx->downcount -= 1;
    // 8011E384: lfs     f1, -11312(r2)
    if (!ppc_fp_available_inline(ctx, 0x8011E384u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-11312);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8011E388:
    ctx->pc = 0x8011E388u;
    ctx->downcount -= 11;
    // 8011E388: psq_l   f31, 88(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x8011E388u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(88);
        ppc_psq_load_inline(ctx, 31u, ea, false, 0u, false, 0x8011E388u);
        if (ctx->exception) return;
    }

label_8011E38C:
    ctx->pc = 0x8011E38Cu;
    // 8011E38C: lfd     f31, 80(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011E38Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(80);
        ctx->fpr[31] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011E390:
    ctx->pc = 0x8011E390u;
    // 8011E390: psq_l   f30, 72(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x8011E390u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(72);
        ppc_psq_load_inline(ctx, 30u, ea, false, 0u, false, 0x8011E390u);
        if (ctx->exception) return;
    }

label_8011E394:
    ctx->pc = 0x8011E394u;
    // 8011E394: lfd     f30, 64(r1)
    if (!ppc_fp_available_inline(ctx, 0x8011E394u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(64);
        ctx->fpr[30] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8011E398:
    ctx->pc = 0x8011E398u;
    // 8011E398: lwz     r31, 60(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(60);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_8011E39C:
    ctx->pc = 0x8011E39Cu;
    // 8011E39C: lwz     r0, 100(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(100);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011E3A0:
    ctx->pc = 0x8011E3A0u;
    // 8011E3A0: lwz     r30, 56(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(56);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_8011E3A4:
    ctx->pc = 0x8011E3A4u;
    // 8011E3A4: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_8011E3A8:
    ctx->pc = 0x8011E3A8u;
    // 8011E3A8: addi    r1, r1, 96
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(96);

label_8011E3AC:
    ctx->pc = 0x8011E3ACu;
    // 8011E3AC: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_8011A860;
        }
    }

label_8011E3B0:
    ctx->pc = 0x8011E3B0u;
    ctx->downcount -= 6;
    // 8011E3B0: lwz     r3, 16(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(16);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011E3B4:
    ctx->pc = 0x8011E3B4u;
    // 8011E3B4: lwz     r3, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011E3B8:
    ctx->pc = 0x8011E3B8u;
    // 8011E3B8: lwz     r8, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_8011E3BC:
    ctx->pc = 0x8011E3BCu;
    // 8011E3BC: lwz     r3, 76(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(76);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011E3C0:
    ctx->pc = 0x8011E3C0u;
    // 8011E3C0: cmplwi  r3, 0x0000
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

label_8011E3C4:
    ctx->pc = 0x8011E3C4u;
    // 8011E3C4: bc    12, 2, 0x8011E3D0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011E3D0;
        }
    }

label_8011E3C8:
    ctx->pc = 0x8011E3C8u;
    ctx->downcount -= 2;
    // 8011E3C8: lwz     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011E3CC:
    ctx->pc = 0x8011E3CCu;
    // 8011E3CC: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011E3D0:
    ctx->pc = 0x8011E3D0u;
    ctx->downcount -= 3;
    // 8011E3D0: lwz     r3, 80(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(80);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011E3D4:
    ctx->pc = 0x8011E3D4u;
    // 8011E3D4: cmplwi  r3, 0x0000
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

label_8011E3D8:
    ctx->pc = 0x8011E3D8u;
    // 8011E3D8: bc    12, 2, 0x8011E3E4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011E3E4;
        }
    }

label_8011E3DC:
    ctx->pc = 0x8011E3DCu;
    ctx->downcount -= 2;
    // 8011E3DC: lwz     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011E3E0:
    ctx->pc = 0x8011E3E0u;
    // 8011E3E0: stw     r0, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011E3E4:
    ctx->pc = 0x8011E3E4u;
    ctx->downcount -= 3;
    // 8011E3E4: lwz     r3, 76(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(76);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011E3E8:
    ctx->pc = 0x8011E3E8u;
    // 8011E3E8: cmplwi  r3, 0x0000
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

label_8011E3EC:
    ctx->pc = 0x8011E3ECu;
    // 8011E3EC: bc    12, 2, 0x8011E3F8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011E3F8;
        }
    }

label_8011E3F0:
    ctx->pc = 0x8011E3F0u;
    ctx->downcount -= 2;
    // 8011E3F0: lhz     r0, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_8011E3F4:
    ctx->pc = 0x8011E3F4u;
    // 8011E3F4: stw     r0, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011E3F8:
    ctx->pc = 0x8011E3F8u;
    ctx->downcount -= 3;
    // 8011E3F8: lwz     r3, 76(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(76);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011E3FC:
    ctx->pc = 0x8011E3FCu;
    // 8011E3FC: cmplwi  r3, 0x0000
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

label_8011E400:
    ctx->pc = 0x8011E400u;
    // 8011E400: bclr  12, 2
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_8011A860;
        }
    }

label_8011E404:
    ctx->pc = 0x8011E404u;
    ctx->downcount -= 3;
    // 8011E404: lhz     r0, 6(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(6);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_8011E408:
    ctx->pc = 0x8011E408u;
    // 8011E408: stw     r0, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011E40C:
    ctx->pc = 0x8011E40Cu;
    // 8011E40C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_8011A860;
        }
    }

label_8011E410:
    ctx->pc = 0x8011E410u;
    ctx->downcount -= 9;
    // 8011E410: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8011E414:
    ctx->pc = 0x8011E414u;
    // 8011E414: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_8011E418:
    ctx->pc = 0x8011E418u;
    // 8011E418: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011E41C:
    ctx->pc = 0x8011E41Cu;
    // 8011E41C: stw     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_8011E420:
    ctx->pc = 0x8011E420u;
    // 8011E420: or   r31, r3, r3
    {
        ctx->gpr[31] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011E424:
    ctx->pc = 0x8011E424u;
    // 8011E424: stw     r30, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_8011E428:
    ctx->pc = 0x8011E428u;
    // 8011E428: lwz     r0, -21856(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21856);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011E42C:
    ctx->pc = 0x8011E42Cu;
    // 8011E42C: cmplwi  r0, 0x0000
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

label_8011E430:
    ctx->pc = 0x8011E430u;
    // 8011E430: bc    4, 2, 0x8011E488
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011E488;
        }
    }

label_8011E434:
    ctx->pc = 0x8011E434u;
    ctx->downcount -= 4;
    // 8011E434: lis     r4, 91
    ctx->gpr[4] = ((u32)(s32)(91) << 16);

label_8011E438:
    ctx->pc = 0x8011E438u;
    // 8011E438: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_8011E43C:
    ctx->pc = 0x8011E43Cu;
    // 8011E43C: addi    r4, r4, -7104
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-7104);

label_8011E440:
    ctx->pc = 0x8011E440u;
    // 8011E440: bl      0x80136414
    {
            ctx->lr = 0x8011E444u;
            ctx->pc = 0x80136414u;
            return;
    }

label_8011E444:
    ctx->pc = 0x8011E444u;
    ctx->downcount -= 2;
    // 8011E444: or.   r30, r3, r3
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

label_8011E448:
    ctx->pc = 0x8011E448u;
    // 8011E448: bc    12, 2, 0x8011E46C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011E46C;
        }
    }

label_8011E44C:
    ctx->pc = 0x8011E44Cu;
    ctx->downcount -= 2;
    // 8011E44C: li      r3, 68
    ctx->gpr[3] = (u32)(s32)(68);

label_8011E450:
    ctx->pc = 0x8011E450u;
    // 8011E450: bl      0x801928E8
    {
            ctx->lr = 0x8011E454u;
            ctx->pc = 0x801928E8u;
            return;
    }

label_8011E454:
    ctx->pc = 0x8011E454u;
    ctx->downcount -= 5;
    // 8011E454: lis     r5, 14
    ctx->gpr[5] = ((u32)(s32)(14) << 16);

label_8011E458:
    ctx->pc = 0x8011E458u;
    // 8011E458: stw     r3, -21856(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21856);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011E45C:
    ctx->pc = 0x8011E45Cu;
    // 8011E45C: or   r4, r30, r30
    {
        ctx->gpr[4] = ctx->gpr[30] | ctx->gpr[30];
    }

label_8011E460:
    ctx->pc = 0x8011E460u;
    // 8011E460: addi    r5, r5, 15131
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(15131);

label_8011E464:
    ctx->pc = 0x8011E464u;
    // 8011E464: bl      0x80192978
    {
            ctx->lr = 0x8011E468u;
            ctx->pc = 0x80192978u;
            return;
    }

label_8011E468:
    ctx->pc = 0x8011E468u;
    ctx->downcount -= 1;
    // 8011E468: b       0x8011E488
    {
            goto label_8011E488;
    }

label_8011E46C:
    ctx->pc = 0x8011E46Cu;
    ctx->downcount -= 3;
    // 8011E46C: lis     r3, -32736
    ctx->gpr[3] = ((u32)(s32)(-32736) << 16);

label_8011E470:
    ctx->pc = 0x8011E470u;
    // 8011E470: addi    r3, r3, 160
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(160);

label_8011E474:
    ctx->pc = 0x8011E474u;
    // 8011E474: bl      0x80192B88
    {
            ctx->lr = 0x8011E478u;
            ctx->pc = 0x80192B88u;
            return;
    }

label_8011E478:
    ctx->pc = 0x8011E478u;
    ctx->downcount -= 3;
    // 8011E478: cmplwi  r3, 0x0000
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

label_8011E47C:
    ctx->pc = 0x8011E47Cu;
    // 8011E47C: stw     r3, -21856(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21856);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011E480:
    ctx->pc = 0x8011E480u;
    // 8011E480: bc    4, 2, 0x8011E488
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011E488;
        }
    }

label_8011E484:
    ctx->pc = 0x8011E484u;
    ctx->downcount -= 1;
    // 8011E484: bl      0x801369A4
    {
            ctx->lr = 0x8011E488u;
            ctx->pc = 0x801369A4u;
            return;
    }

label_8011E488:
    ctx->pc = 0x8011E488u;
    ctx->downcount -= 4;
    // 8011E488: lis     r4, -32736
    ctx->gpr[4] = ((u32)(s32)(-32736) << 16);

label_8011E48C:
    ctx->pc = 0x8011E48Cu;
    // 8011E48C: lwz     r3, -21856(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21856);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011E490:
    ctx->pc = 0x8011E490u;
    // 8011E490: addi    r4, r4, 184
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(184);

label_8011E494:
    ctx->pc = 0x8011E494u;
    // 8011E494: bl      0x80192AE4
    {
            ctx->lr = 0x8011E498u;
            ctx->pc = 0x80192AE4u;
            return;
    }

label_8011E498:
    ctx->pc = 0x8011E498u;
    ctx->downcount -= 7;
    // 8011E498: lwz     r3, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011E49C:
    ctx->pc = 0x8011E49Cu;
    // 8011E49C: cmpwi   r31, 0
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

label_8011E4A0:
    ctx->pc = 0x8011E4A0u;
    // 8011E4A0: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_8011E4A4:
    ctx->pc = 0x8011E4A4u;
    // 8011E4A4: lwz     r3, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011E4A8:
    ctx->pc = 0x8011E4A8u;
    // 8011E4A8: lwz     r3, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011E4AC:
    ctx->pc = 0x8011E4ACu;
    // 8011E4AC: lwz     r3, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011E4B0:
    ctx->pc = 0x8011E4B0u;
    // 8011E4B0: bc    4, 1, 0x8011E514
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011E514;
        }
    }

label_8011E4B4:
    ctx->pc = 0x8011E4B4u;
    ctx->downcount -= 3;
    // 8011E4B4: cmpwi   r31, 8
    {
        s32 val_a = (s32)(ctx->gpr[31]);
        s32 val_b = (s32)(8);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011E4B8:
    ctx->pc = 0x8011E4B8u;
    // 8011E4B8: addi    r4, r31, -8
    ctx->gpr[4] = ctx->gpr[31] + (u32)(s32)(-8);

label_8011E4BC:
    ctx->pc = 0x8011E4BCu;
    // 8011E4BC: bc    4, 1, 0x8011E4FC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011E4FC;
        }
    }

label_8011E4C0:
    ctx->pc = 0x8011E4C0u;
    ctx->downcount -= 6;
    // 8011E4C0: addi    r0, r4, 7
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(7);

label_8011E4C4:
    ctx->pc = 0x8011E4C4u;
    // 8011E4C4: rlwinm r0, r0, 29, 3, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 29u) & 0x1FFFFFFFu;
    }

label_8011E4C8:
    ctx->pc = 0x8011E4C8u;
    // 8011E4C8: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_8011E4CC:
    ctx->pc = 0x8011E4CCu;
    // 8011E4CC: cmpwi   r4, 0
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

label_8011E4D0:
    ctx->pc = 0x8011E4D0u;
    // 8011E4D0: bc    4, 1, 0x8011E4FC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011E4FC;
        }
    }

label_8011E4D4:
    loop_8011E4D4(ctx);
    if (ctx->pc == 0x8011E4FCu) goto label_8011E4FC;
    return;
label_8011E4D8:
    // 8011E4D8: addi    r5, r5, 8
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(8);

label_8011E4DC:
    ctx->pc = 0x8011E4DCu;
    // 8011E4DC: lwz     r3, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011E4E0:
    ctx->pc = 0x8011E4E0u;
    // 8011E4E0: lwz     r3, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011E4E4:
    ctx->pc = 0x8011E4E4u;
    // 8011E4E4: lwz     r3, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011E4E8:
    ctx->pc = 0x8011E4E8u;
    // 8011E4E8: lwz     r3, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011E4EC:
    ctx->pc = 0x8011E4ECu;
    // 8011E4EC: lwz     r3, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011E4F0:
    ctx->pc = 0x8011E4F0u;
    // 8011E4F0: lwz     r3, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011E4F4:
    ctx->pc = 0x8011E4F4u;
    // 8011E4F4: lwz     r3, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011E4F8:
    // 8011E4F8: bc    16, 0, 0x8011E4D4
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8011E4D4u;
                return;
            }
            goto label_8011E4D4;
        }
    }

label_8011E4FC:
    ctx->pc = 0x8011E4FCu;
    ctx->downcount -= 5;
    // 8011E4FC: subf   r0, r5, r31
    {
        u32 a = ~ctx->gpr[5];
        u32 b = ctx->gpr[31];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_8011E500:
    ctx->pc = 0x8011E500u;
    // 8011E500: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_8011E504:
    ctx->pc = 0x8011E504u;
    // 8011E504: cmpw    r5, r31
    {
        s32 val_a = (s32)(ctx->gpr[5]);
        s32 val_b = (s32)(ctx->gpr[31]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8011E508:
    ctx->pc = 0x8011E508u;
    // 8011E508: bc    4, 0, 0x8011E514
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011E514;
        }
    }

label_8011E50C:
    loop_8011E50C(ctx);
    if (ctx->pc == 0x8011E514u) goto label_8011E514;
    return;
label_8011E510:
    // 8011E510: bc    16, 0, 0x8011E50C
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8011E50Cu;
                return;
            }
            goto label_8011E50C;
        }
    }

label_8011E514:
    ctx->pc = 0x8011E514u;
    ctx->downcount -= 7;
    // 8011E514: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011E518:
    ctx->pc = 0x8011E518u;
    // 8011E518: lwz     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_8011E51C:
    ctx->pc = 0x8011E51Cu;
    // 8011E51C: lwz     r30, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_8011E520:
    ctx->pc = 0x8011E520u;
    // 8011E520: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_8011E524:
    ctx->pc = 0x8011E524u;
    // 8011E524: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_8011E528:
    ctx->pc = 0x8011E528u;
    // 8011E528: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_8011A860;
        }
    }

label_8011E52C:
    ctx->pc = 0x8011E52Cu;
    ctx->downcount -= 18;
    // 8011E52C: stwu     r1, -64(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-64);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8011E530:
    ctx->pc = 0x8011E530u;
    // 8011E530: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_8011E534:
    ctx->pc = 0x8011E534u;
    // 8011E534: stw     r0, 68(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(68);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011E538:
    ctx->pc = 0x8011E538u;
    // 8011E538: stmw     r24, 32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        for (u32 r = 24; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_8011E53C:
    ctx->pc = 0x8011E53Cu;
    // 8011E53C: li      r27, 0
    ctx->gpr[27] = (u32)(s32)(0);

label_8011E540:
    ctx->pc = 0x8011E540u;
    // 8011E540: lwz     r0, -21848(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21848);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011E544:
    ctx->pc = 0x8011E544u;
    // 8011E544: cmpwi   r0, 10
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

label_8011E548:
    ctx->pc = 0x8011E548u;
    // 8011E548: bc    12, 2, 0x8011E5BC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011E5BC;
        }
    }

label_8011E54C:
    ctx->pc = 0x8011E54Cu;
    ctx->downcount -= 1;
    // 8011E54C: bc    4, 0, 0x8011E55C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011E55C;
        }
    }

label_8011E550:
    ctx->pc = 0x8011E550u;
    ctx->downcount -= 2;
    // 8011E550: cmpwi   r0, 0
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

label_8011E554:
    ctx->pc = 0x8011E554u;
    // 8011E554: bc    12, 2, 0x8011E568
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011E568;
        }
    }

label_8011E558:
    ctx->pc = 0x8011E558u;
    ctx->downcount -= 1;
    // 8011E558: b       0x8011E718
    {
            goto label_8011E718;
    }

label_8011E55C:
    ctx->pc = 0x8011E55Cu;
    ctx->downcount -= 2;
    // 8011E55C: cmpwi   r0, 12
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

label_8011E560:
    ctx->pc = 0x8011E560u;
    // 8011E560: bc    4, 0, 0x8011E718
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011E718;
        }
    }

label_8011E564:
    ctx->pc = 0x8011E564u;
    ctx->downcount -= 1;
    // 8011E564: b       0x8011E694
    {
            goto label_8011E694;
    }

label_8011E568:
    ctx->pc = 0x8011E568u;
    ctx->downcount -= 3;
    // 8011E568: lwz     r0, -21852(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21852);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011E56C:
    ctx->pc = 0x8011E56Cu;
    // 8011E56C: cmpwi   r0, 0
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

label_8011E570:
    ctx->pc = 0x8011E570u;
    // 8011E570: bc    12, 2, 0x8011E584
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011E584;
        }
    }

label_8011E574:
    ctx->pc = 0x8011E574u;
    ctx->downcount -= 4;
    // 8011E574: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8011E578:
    ctx->pc = 0x8011E578u;
    // 8011E578: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_8011E57C:
    ctx->pc = 0x8011E57Cu;
    // 8011E57C: stw     r0, -21852(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21852);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011E580:
    ctx->pc = 0x8011E580u;
    // 8011E580: b       0x8011E588
    {
            goto label_8011E588;
    }

label_8011E584:
    ctx->pc = 0x8011E584u;
    ctx->downcount -= 1;
    // 8011E584: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_8011E588:
    ctx->pc = 0x8011E588u;
    ctx->downcount -= 2;
    // 8011E588: cmpwi   r3, 0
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

label_8011E58C:
    ctx->pc = 0x8011E58Cu;
    // 8011E58C: bc    12, 2, 0x8011E59C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011E59C;
        }
    }

label_8011E590:
    ctx->pc = 0x8011E590u;
    ctx->downcount -= 3;
    // 8011E590: li      r3, 16
    ctx->gpr[3] = (u32)(s32)(16);

label_8011E594:
    ctx->pc = 0x8011E594u;
    // 8011E594: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_8011E598:
    ctx->pc = 0x8011E598u;
    // 8011E598: bl      0x8000A084
    {
            ctx->lr = 0x8011E59Cu;
            ctx->pc = 0x8000A084u;
            return;
    }

label_8011E59C:
    ctx->pc = 0x8011E59Cu;
    ctx->downcount -= 1;
    // 8011E59C: bl      0x8000A0E4
    {
            ctx->lr = 0x8011E5A0u;
            ctx->pc = 0x8000A0E4u;
            return;
    }

label_8011E5A0:
    ctx->pc = 0x8011E5A0u;
    ctx->downcount -= 2;
    // 8011E5A0: cmplwi  r3, 0x0000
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

label_8011E5A4:
    ctx->pc = 0x8011E5A4u;
    // 8011E5A4: bc    4, 2, 0x8011E718
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011E718;
        }
    }

label_8011E5A8:
    ctx->pc = 0x8011E5A8u;
    ctx->downcount -= 5;
    // 8011E5A8: li      r3, 10
    ctx->gpr[3] = (u32)(s32)(10);

label_8011E5AC:
    ctx->pc = 0x8011E5ACu;
    // 8011E5AC: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_8011E5B0:
    ctx->pc = 0x8011E5B0u;
    // 8011E5B0: stw     r3, -21848(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21848);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011E5B4:
    ctx->pc = 0x8011E5B4u;
    // 8011E5B4: stw     r0, -21852(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21852);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011E5B8:
    ctx->pc = 0x8011E5B8u;
    // 8011E5B8: b       0x8011E718
    {
            goto label_8011E718;
    }

label_8011E5BC:
    ctx->pc = 0x8011E5BCu;
    ctx->downcount -= 6;
    // 8011E5BC: lis     r3, -32691
    ctx->gpr[3] = ((u32)(s32)(-32691) << 16);

label_8011E5C0:
    ctx->pc = 0x8011E5C0u;
    // 8011E5C0: lwz     r5, -21840(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21840);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_8011E5C4:
    ctx->pc = 0x8011E5C4u;
    // 8011E5C4: addi    r3, r3, 19780
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(19780);

label_8011E5C8:
    ctx->pc = 0x8011E5C8u;
    // 8011E5C8: lwz     r3, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011E5CC:
    ctx->pc = 0x8011E5CCu;
    // 8011E5CC: rlwinm. r0, r3, 0, 14, 14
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

label_8011E5D0:
    ctx->pc = 0x8011E5D0u;
    // 8011E5D0: bc    12, 2, 0x8011E5DC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011E5DC;
        }
    }

label_8011E5D4:
    ctx->pc = 0x8011E5D4u;
    ctx->downcount -= 2;
    // 8011E5D4: addi    r0, r5, 1
    ctx->gpr[0] = ctx->gpr[5] + (u32)(s32)(1);

label_8011E5D8:
    ctx->pc = 0x8011E5D8u;
    // 8011E5D8: stw     r0, -21840(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21840);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011E5DC:
    ctx->pc = 0x8011E5DCu;
    ctx->downcount -= 2;
    // 8011E5DC: rlwinm. r0, r3, 0, 15, 15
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

label_8011E5E0:
    ctx->pc = 0x8011E5E0u;
    // 8011E5E0: bc    12, 2, 0x8011E5F0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011E5F0;
        }
    }

label_8011E5E4:
    ctx->pc = 0x8011E5E4u;
    ctx->downcount -= 3;
    // 8011E5E4: lwz     r3, -21840(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21840);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011E5E8:
    ctx->pc = 0x8011E5E8u;
    // 8011E5E8: addi    r0, r3, -1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-1);

label_8011E5EC:
    ctx->pc = 0x8011E5ECu;
    // 8011E5EC: stw     r0, -21840(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21840);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011E5F0:
    ctx->pc = 0x8011E5F0u;
    ctx->downcount -= 3;
    // 8011E5F0: lwz     r0, -21840(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21840);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011E5F4:
    ctx->pc = 0x8011E5F4u;
    // 8011E5F4: cmpwi   r0, 0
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

label_8011E5F8:
    ctx->pc = 0x8011E5F8u;
    // 8011E5F8: bc    4, 0, 0x8011E608
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011E608;
        }
    }

label_8011E5FC:
    ctx->pc = 0x8011E5FCu;
    ctx->downcount -= 3;
    // 8011E5FC: lwz     r3, -21844(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21844);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011E600:
    ctx->pc = 0x8011E600u;
    // 8011E600: addi    r0, r3, -1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-1);

label_8011E604:
    ctx->pc = 0x8011E604u;
    // 8011E604: stw     r0, -21840(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21840);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011E608:
    ctx->pc = 0x8011E608u;
    ctx->downcount -= 5;
    // 8011E608: lwz     r3, -21844(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21844);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011E60C:
    ctx->pc = 0x8011E60Cu;
    // 8011E60C: lwz     r4, -21840(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21840);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8011E610:
    ctx->pc = 0x8011E610u;
    // 8011E610: addi    r0, r3, -1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-1);

label_8011E614:
    ctx->pc = 0x8011E614u;
    // 8011E614: cmpw    r4, r0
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

label_8011E618:
    ctx->pc = 0x8011E618u;
    // 8011E618: bc    4, 1, 0x8011E624
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011E624;
        }
    }

label_8011E61C:
    ctx->pc = 0x8011E61Cu;
    ctx->downcount -= 2;
    // 8011E61C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8011E620:
    ctx->pc = 0x8011E620u;
    // 8011E620: stw     r0, -21840(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21840);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011E624:
    ctx->pc = 0x8011E624u;
    ctx->downcount -= 3;
    // 8011E624: lwz     r0, -21840(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21840);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011E628:
    ctx->pc = 0x8011E628u;
    // 8011E628: cmpw    r5, r0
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

label_8011E62C:
    ctx->pc = 0x8011E62Cu;
    // 8011E62C: bc    12, 2, 0x8011E640
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011E640;
        }
    }

label_8011E630:
    ctx->pc = 0x8011E630u;
    ctx->downcount -= 4;
    // 8011E630: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_8011E634:
    ctx->pc = 0x8011E634u;
    // 8011E634: li      r4, 8
    ctx->gpr[4] = (u32)(s32)(8);

label_8011E638:
    ctx->pc = 0x8011E638u;
    // 8011E638: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_8011E63C:
    ctx->pc = 0x8011E63Cu;
    // 8011E63C: bl      0x800E2B5C
    {
            ctx->lr = 0x8011E640u;
            ctx->pc = 0x800E2B5Cu;
            return;
    }

label_8011E640:
    ctx->pc = 0x8011E640u;
    ctx->downcount -= 5;
    // 8011E640: lis     r3, -32711
    ctx->gpr[3] = ((u32)(s32)(-32711) << 16);

label_8011E644:
    ctx->pc = 0x8011E644u;
    // 8011E644: addi    r3, r3, -9376
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-9376);

label_8011E648:
    ctx->pc = 0x8011E648u;
    // 8011E648: lhz     r3, 29006(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(29006);
        ctx->gpr[3] = mem_read16(ctx, ea);
    }

label_8011E64C:
    ctx->pc = 0x8011E64Cu;
    // 8011E64C: rlwinm. r0, r3, 0, 16, 16
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00008000u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_8011E650:
    ctx->pc = 0x8011E650u;
    // 8011E650: bc    12, 2, 0x8011E684
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011E684;
        }
    }

label_8011E654:
    ctx->pc = 0x8011E654u;
    ctx->downcount -= 3;
    // 8011E654: li      r3, 16
    ctx->gpr[3] = (u32)(s32)(16);

label_8011E658:
    ctx->pc = 0x8011E658u;
    // 8011E658: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_8011E65C:
    ctx->pc = 0x8011E65Cu;
    // 8011E65C: bl      0x8000A02C
    {
            ctx->lr = 0x8011E660u;
            ctx->pc = 0x8000A02Cu;
            return;
    }

label_8011E660:
    ctx->pc = 0x8011E660u;
    ctx->downcount -= 4;
    // 8011E660: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_8011E664:
    ctx->pc = 0x8011E664u;
    // 8011E664: li      r4, 6
    ctx->gpr[4] = (u32)(s32)(6);

label_8011E668:
    ctx->pc = 0x8011E668u;
    // 8011E668: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_8011E66C:
    ctx->pc = 0x8011E66Cu;
    // 8011E66C: bl      0x800E2B5C
    {
            ctx->lr = 0x8011E670u;
            ctx->pc = 0x800E2B5Cu;
            return;
    }

label_8011E670:
    ctx->pc = 0x8011E670u;
    ctx->downcount -= 5;
    // 8011E670: li      r3, 11
    ctx->gpr[3] = (u32)(s32)(11);

label_8011E674:
    ctx->pc = 0x8011E674u;
    // 8011E674: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_8011E678:
    ctx->pc = 0x8011E678u;
    // 8011E678: stw     r3, -21848(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21848);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011E67C:
    ctx->pc = 0x8011E67Cu;
    // 8011E67C: stw     r0, -21852(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21852);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011E680:
    ctx->pc = 0x8011E680u;
    // 8011E680: b       0x8011E718
    {
            goto label_8011E718;
    }

label_8011E684:
    ctx->pc = 0x8011E684u;
    ctx->downcount -= 2;
    // 8011E684: andi.   r0, r3, 0x5000
    {
        ctx->gpr[0] = ctx->gpr[3] & 0x5000u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_8011E688:
    ctx->pc = 0x8011E688u;
    // 8011E688: bc    12, 2, 0x8011E718
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011E718;
        }
    }

label_8011E68C:
    ctx->pc = 0x8011E68Cu;
    ctx->downcount -= 2;
    // 8011E68C: li      r3, -1
    ctx->gpr[3] = (u32)(s32)(-1);

label_8011E690:
    ctx->pc = 0x8011E690u;
    // 8011E690: b       0x8011E958
    {
            ctx->pc = 0x8011E958u;
            return;
    }

label_8011E694:
    ctx->pc = 0x8011E694u;
    ctx->downcount -= 1;
    // 8011E694: bl      0x8000A0E4
    {
            ctx->lr = 0x8011E698u;
            ctx->pc = 0x8000A0E4u;
            return;
    }

label_8011E698:
    ctx->pc = 0x8011E698u;
    ctx->downcount -= 2;
    // 8011E698: cmplwi  r3, 0x0000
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

label_8011E69C:
    ctx->pc = 0x8011E69Cu;
    // 8011E69C: bc    4, 2, 0x8011E718
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011E718;
        }
    }

label_8011E6A0:
    ctx->pc = 0x8011E6A0u;
    ctx->downcount -= 3;
    // 8011E6A0: lwz     r0, -21840(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21840);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011E6A4:
    ctx->pc = 0x8011E6A4u;
    // 8011E6A4: cmpwi   r0, 2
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

label_8011E6A8:
    ctx->pc = 0x8011E6A8u;
    // 8011E6A8: bc    12, 2, 0x8011E6F0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011E6F0;
        }
    }

label_8011E6AC:
    ctx->pc = 0x8011E6ACu;
    ctx->downcount -= 1;
    // 8011E6AC: bc    4, 0, 0x8011E6C0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011E6C0;
        }
    }

label_8011E6B0:
    ctx->pc = 0x8011E6B0u;
    ctx->downcount -= 2;
    // 8011E6B0: cmpwi   r0, 0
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

label_8011E6B4:
    ctx->pc = 0x8011E6B4u;
    // 8011E6B4: bc    12, 2, 0x8011E6D0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011E6D0;
        }
    }

label_8011E6B8:
    ctx->pc = 0x8011E6B8u;
    ctx->downcount -= 1;
    // 8011E6B8: bc    4, 0, 0x8011E6E0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011E6E0;
        }
    }

label_8011E6BC:
    ctx->pc = 0x8011E6BCu;
    ctx->downcount -= 1;
    // 8011E6BC: b       0x8011E718
    {
            goto label_8011E718;
    }

label_8011E6C0:
    ctx->pc = 0x8011E6C0u;
    ctx->downcount -= 2;
    // 8011E6C0: cmpwi   r0, 4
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

label_8011E6C4:
    ctx->pc = 0x8011E6C4u;
    // 8011E6C4: bc    12, 2, 0x8011E710
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8011E710;
        }
    }

label_8011E6C8:
    ctx->pc = 0x8011E6C8u;
    ctx->downcount -= 1;
    // 8011E6C8: bc    4, 0, 0x8011E718
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8011E718;
        }
    }

label_8011E6CC:
    ctx->pc = 0x8011E6CCu;
    ctx->downcount -= 1;
    // 8011E6CC: b       0x8011E700
    {
            goto label_8011E700;
    }

label_8011E6D0:
    ctx->pc = 0x8011E6D0u;
    ctx->downcount -= 2;
    // 8011E6D0: li      r3, 29
    ctx->gpr[3] = (u32)(s32)(29);

label_8011E6D4:
    ctx->pc = 0x8011E6D4u;
    // 8011E6D4: bl      0x8008B210
    {
            ctx->lr = 0x8011E6D8u;
            ctx->pc = 0x8008B210u;
            return;
    }

label_8011E6D8:
    ctx->pc = 0x8011E6D8u;
    ctx->downcount -= 2;
    // 8011E6D8: li      r27, 1
    ctx->gpr[27] = (u32)(s32)(1);

label_8011E6DC:
    ctx->pc = 0x8011E6DCu;
    // 8011E6DC: b       0x8011E718
    {
            goto label_8011E718;
    }

label_8011E6E0:
    ctx->pc = 0x8011E6E0u;
    ctx->downcount -= 2;
    // 8011E6E0: li      r3, 28
    ctx->gpr[3] = (u32)(s32)(28);

label_8011E6E4:
    ctx->pc = 0x8011E6E4u;
    // 8011E6E4: bl      0x8008B210
    {
            ctx->lr = 0x8011E6E8u;
            ctx->pc = 0x8008B210u;
            return;
    }

label_8011E6E8:
    ctx->pc = 0x8011E6E8u;
    ctx->downcount -= 2;
    // 8011E6E8: li      r27, 1
    ctx->gpr[27] = (u32)(s32)(1);

label_8011E6EC:
    ctx->pc = 0x8011E6ECu;
    // 8011E6EC: b       0x8011E718
    {
            goto label_8011E718;
    }

label_8011E6F0:
    ctx->pc = 0x8011E6F0u;
    ctx->downcount -= 2;
    // 8011E6F0: li      r3, 30
    ctx->gpr[3] = (u32)(s32)(30);

label_8011E6F4:
    ctx->pc = 0x8011E6F4u;
    // 8011E6F4: bl      0x8008B210
    {
            ctx->lr = 0x8011E6F8u;
            ctx->pc = 0x8008B210u;
            return;
    }

label_8011E6F8:
    ctx->pc = 0x8011E6F8u;
    ctx->downcount -= 2;
    // 8011E6F8: li      r27, 1
    ctx->gpr[27] = (u32)(s32)(1);

label_8011E6FC:
    ctx->pc = 0x8011E6FCu;
    // 8011E6FC: b       0x8011E718
    {
            goto label_8011E718;
    }

label_8011E700:
    ctx->pc = 0x8011E700u;
    ctx->downcount -= 2;
    // 8011E700: li      r3, 31
    ctx->gpr[3] = (u32)(s32)(31);

label_8011E704:
    ctx->pc = 0x8011E704u;
    // 8011E704: bl      0x8008B210
    {
            ctx->lr = 0x8011E708u;
            ctx->pc = 0x8008B210u;
            return;
    }

label_8011E708:
    ctx->pc = 0x8011E708u;
    ctx->downcount -= 2;
    // 8011E708: li      r27, 1
    ctx->gpr[27] = (u32)(s32)(1);

label_8011E70C:
    ctx->pc = 0x8011E70Cu;
    // 8011E70C: b       0x8011E718
    {
            goto label_8011E718;
    }

label_8011E710:
    ctx->pc = 0x8011E710u;
    ctx->downcount -= 2;
    // 8011E710: li      r3, 12
    ctx->gpr[3] = (u32)(s32)(12);

label_8011E714:
    ctx->pc = 0x8011E714u;
    // 8011E714: bl      0x8008B210
    {
            ctx->lr = 0x8011E718u;
            ctx->pc = 0x8008B210u;
            return;
    }

label_8011E718:
    ctx->pc = 0x8011E718u;
    ctx->downcount -= 2;
    // 8011E718: li      r3, 843
    ctx->gpr[3] = (u32)(s32)(843);

label_8011E71C:
    ctx->pc = 0x8011E71Cu;
    // 8011E71C: bl      0x8000B124
    {
            ctx->lr = 0x8011E720u;
            ctx->pc = 0x8000B124u;
            return;
    }

label_8011E720:
    ctx->pc = 0x8011E720u;
    ctx->downcount -= 4;
    // 8011E720: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_8011E724:
    ctx->pc = 0x8011E724u;
    // 8011E724: or   r24, r3, r3
    {
        ctx->gpr[24] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011E728:
    ctx->pc = 0x8011E728u;
    // 8011E728: li      r5, 2
    ctx->gpr[5] = (u32)(s32)(2);

label_8011E72C:
    ctx->pc = 0x8011E72Cu;
    // 8011E72C: bl      0x8000A80C
    {
            ctx->lr = 0x8011E730u;
            ctx->pc = 0x8000A80Cu;
            return;
    }

label_8011E730:
    ctx->pc = 0x8011E730u;
    ctx->downcount -= 20;
    // 8011E730: li      r0, 255
    ctx->gpr[0] = (u32)(s32)(255);

label_8011E734:
    ctx->pc = 0x8011E734u;
    // 8011E734: rlwinm r3, r3, 0, 16, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x0000FFFFu;
    }

label_8011E738:
    ctx->pc = 0x8011E738u;
    // 8011E738: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011E73C:
    ctx->pc = 0x8011E73Cu;
    // 8011E73C: subfic  r3, r3, 280
    {
        u64 res = (u64)(u32)(s32)(280) + (u64)(~ctx->gpr[3]) + 1u;
        ctx->gpr[3] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_8011E740:
    ctx->pc = 0x8011E740u;
    // 8011E740: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_8011E744:
    ctx->pc = 0x8011E744u;
    // 8011E744: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_8011E748:
    ctx->pc = 0x8011E748u;
    // 8011E748: stw     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8011E74C:
    ctx->pc = 0x8011E74Cu;
    // 8011E74C: rlwinm r0, r3, 1, 31, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 1u) & 0x00000001u;
    }

label_8011E750:
    ctx->pc = 0x8011E750u;
    // 8011E750: add   r0, r0, r3
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_8011E754:
    ctx->pc = 0x8011E754u;
    // 8011E754: or   r5, r24, r24
    {
        ctx->gpr[5] = ctx->gpr[24] | ctx->gpr[24];
    }

label_8011E758:
    ctx->pc = 0x8011E758u;
    // 8011E758: srawi r0, r0, 1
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

label_8011E75C:
    ctx->pc = 0x8011E75Cu;
    // 8011E75C: stw     r4, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8011E760:
    ctx->pc = 0x8011E760u;
    // 8011E760: extsh r3, r0
    {
        ctx->gpr[3] = (u32)(s32)(s16)ctx->gpr[0];
    }

label_8011E764:
    ctx->pc = 0x8011E764u;
    // 8011E764: li      r4, 50
    ctx->gpr[4] = (u32)(s32)(50);

label_8011E768:
    ctx->pc = 0x8011E768u;
    // 8011E768: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_8011E76C:
    ctx->pc = 0x8011E76Cu;
    // 8011E76C: li      r7, 2
    ctx->gpr[7] = (u32)(s32)(2);

label_8011E770:
    ctx->pc = 0x8011E770u;
    // 8011E770: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_8011E774:
    ctx->pc = 0x8011E774u;
    // 8011E774: li      r9, 184
    ctx->gpr[9] = (u32)(s32)(184);

label_8011E778:
    ctx->pc = 0x8011E778u;
    // 8011E778: li      r10, 0
    ctx->gpr[10] = (u32)(s32)(0);

label_8011E77C:
    ctx->pc = 0x8011E77Cu;
    // 8011E77C: bl      0x80009B14
    {
            ctx->lr = 0x8011E780u;
            ctx->pc = 0x80009B14u;
            return;
    }

label_8011E780:
    ctx->pc = 0x8011E780u;
    ctx->downcount -= 5;
    // 8011E780: lis     r3, -32736
    ctx->gpr[3] = ((u32)(s32)(-32736) << 16);

label_8011E784:
    ctx->pc = 0x8011E784u;
    // 8011E784: li      r28, 0
    ctx->gpr[28] = (u32)(s32)(0);

label_8011E788:
    ctx->pc = 0x8011E788u;
    // 8011E788: addi    r30, r3, 144
    ctx->gpr[30] = ctx->gpr[3] + (u32)(s32)(144);

label_8011E78C:
    ctx->pc = 0x8011E78Cu;
    // 8011E78C: li      r29, 80
    ctx->gpr[29] = (u32)(s32)(80);

label_8011E790:
    ctx->pc = 0x8011E790u;
    // 8011E790: b       0x8011E948
    {
            ctx->pc = 0x8011E948u;
            return;
    }

label_8011E794:
    ctx->pc = 0x8011E794u;
    ctx->downcount -= 3;
    // 8011E794: lwz     r0, -21840(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21840);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8011E798:
    ctx->pc = 0x8011E798u;
    // 8011E798: cmpw    r28, r0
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

label_8011E79C:
    ctx->pc = 0x8011E79Cu;
    // 8011E79C: bc    4, 2, 0x8011E870
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            ctx->pc = 0x8011E870u;
            return;
        }
    }

label_8011E7A0:
    ctx->pc = 0x8011E7A0u;
    ctx->downcount -= 2;
    // 8011E7A0: lwz     r3, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8011E7A4:
    ctx->pc = 0x8011E7A4u;
    // 8011E7A4: bl      0x8000B124
    {
            ctx->lr = 0x8011E7A8u;
            ctx->pc = 0x8000B124u;
            return;
    }

label_8011E7A8:
    ctx->pc = 0x8011E7A8u;
    ctx->downcount -= 4;
    // 8011E7A8: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_8011E7AC:
    ctx->pc = 0x8011E7ACu;
    // 8011E7AC: or   r31, r3, r3
    {
        ctx->gpr[31] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8011E7B0:
    ctx->pc = 0x8011E7B0u;
    // 8011E7B0: li      r5, 2
    ctx->gpr[5] = (u32)(s32)(2);

label_8011E7B4:
    ctx->pc = 0x8011E7B4u;
    // 8011E7B4: bl      0x8000A80C
    {
            ctx->lr = 0x8011E7B8u;
            ctx->pc = 0x8000A80Cu;
            return;
    }

label_8011E7B8:
    ctx->pc = 0x8011E7B8u;
    ctx->downcount -= 17;
    // 8011E7B8: rlwinm r0, r3, 0, 16, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x0000FFFFu;
    }

label_8011E7BC:
    ctx->pc = 0x8011E7BCu;
    // 8011E7BC: extsh r4, r29
    {
        ctx->gpr[4] = (u32)(s32)(s16)ctx->gpr[29];
    }

label_8011E7C0:
    ctx->pc = 0x8011E7C0u;
    // 8011E7C0: subfic  r5, r0, 280
    {
        u64 res = (u64)(u32)(s32)(280) + (u64)(~ctx->gpr[0]) + 1u;
        ctx->gpr[5] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_8011E7C4:
    ctx->pc = 0x8011E7C4u;
    // 8011E7C4: li      r3, 70
    ctx->gpr[3] = (u32)(s32)(70);

label_8011E7C8:
    ctx->pc = 0x8011E7C8u;
    // 8011E7C8: rlwinm r0, r5, 1, 31, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[5], 1u) & 0x00000001u;
    }

label_8011E7CC:
    ctx->pc = 0x8011E7CCu;
    // 8011E7CC: or   r26, r4, r4
    {
        ctx->gpr[26] = ctx->gpr[4] | ctx->gpr[4];
    }

label_8011E7D0:
    ctx->pc = 0x8011E7D0u;
    // 8011E7D0: add   r0, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_8011E7D4:
    ctx->pc = 0x8011E7D4u;
    // 8011E7D4: li      r5, 210
    ctx->gpr[5] = (u32)(s32)(210);

label_8011E7D8:
    ctx->pc = 0x8011E7D8u;
    // 8011E7D8: srawi r0, r0, 1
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

label_8011E7DC:
    ctx->pc = 0x8011E7DCu;
    // 8011E7DC: addi    r24, r26, 20
    ctx->gpr[24] = ctx->gpr[26] + (u32)(s32)(20);

label_8011E7E0:
    ctx->pc = 0x8011E7E0u;
    // 8011E7E0: extsh r25, r0
    {
        ctx->gpr[25] = (u32)(s32)(s16)ctx->gpr[0];
    }

label_8011E7E4:
    ctx->pc = 0x8011E7E4u;
    // 8011E7E4: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_8011E7E8:
    ctx->pc = 0x8011E7E8u;
    // 8011E7E8: extsh r6, r24
    {
        ctx->gpr[6] = (u32)(s32)(s16)ctx->gpr[24];
    }

label_8011E7EC:
    ctx->pc = 0x8011E7ECu;
    // 8011E7EC: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_8011E7F0:
    ctx->pc = 0x8011E7F0u;
    // 8011E7F0: li      r9, 0
    ctx->gpr[9] = (u32)(s32)(0);

label_8011E7F4:
    ctx->pc = 0x8011E7F4u;
    // 8011E7F4: li      r10, 110
    ctx->gpr[10] = (u32)(s32)(110);

label_8011E7F8:
    ctx->pc = 0x8011E7F8u;
    // 8011E7F8: bl      0x80009E40
    {
            ctx->lr = 0x8011E7FCu;
            ctx->pc = 0x80009E40u;
            return;
    }

label_8011E7FC:
    ctx->pc = 0x8011E7FCu;
    ctx->downcount -= 12;
    // 8011E7FC: extsh r3, r24
    {
        ctx->gpr[3] = (u32)(s32)(s16)ctx->gpr[24];
    }

label_8011E800:
    ctx->pc = 0x8011E800u;
    // 8011E800: addi    r4, r26, 1
    ctx->gpr[4] = ctx->gpr[26] + (u32)(s32)(1);

label_8011E804:
    ctx->pc = 0x8011E804u;
    // 8011E804: addi    r0, r3, -1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-1);

label_8011E808:
    ctx->pc = 0x8011E808u;
    // 8011E808: li      r3, 71
    ctx->gpr[3] = (u32)(s32)(71);

label_8011E80C:
    ctx->pc = 0x8011E80Cu;
    // 8011E80C: extsh r4, r4
    {
        ctx->gpr[4] = (u32)(s32)(s16)ctx->gpr[4];
    }

label_8011E810:
    ctx->pc = 0x8011E810u;
    // 8011E810: li      r5, 209
    ctx->gpr[5] = (u32)(s32)(209);

label_8011E814:
    ctx->pc = 0x8011E814u;
    // 8011E814: extsh r6, r0
    {
        ctx->gpr[6] = (u32)(s32)(s16)ctx->gpr[0];
    }

label_8011E818:
    ctx->pc = 0x8011E818u;
    // 8011E818: li      r7, 200
    ctx->gpr[7] = (u32)(s32)(200);

label_8011E81C:
    ctx->pc = 0x8011E81Cu;
    // 8011E81C: li      r8, 200
    ctx->gpr[8] = (u32)(s32)(200);

label_8011E820:
    ctx->pc = 0x8011E820u;
    // 8011E820: li      r9, 200
    ctx->gpr[9] = (u32)(s32)(200);

label_8011E824:
    ctx->pc = 0x8011E824u;
    // 8011E824: li      r10, 110
    ctx->gpr[10] = (u32)(s32)(110);

label_8011E828:
    ctx->pc = 0x8011E828u;
    // 8011E828: bl      0x80009E40
    {
            ctx->lr = 0x8011E82Cu;
            ctx->pc = 0x80009E40u;
            return;
    }

label_8011E82C:
    ctx->pc = 0x8011E82Cu;
    ctx->downcount -= 13;
    // 8011E82C: li      r3, 255
    ctx->gpr[3] = (u32)(s32)(255);

label_8011E830:
    ctx->pc = 0x8011E830u;
    // 8011E830: addi    r0, r26, 3
    ctx->gpr[0] = ctx->gpr[26] + (u32)(s32)(3);

label_8011E834:
    ctx->pc = 0x8011E834u;
    // 8011E834: stw     r3, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8011E838:
    ctx->pc = 0x8011E838u;
    // 8011E838: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_8011E83C:
    ctx->pc = 0x8011E83Cu;
    // 8011E83C: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_8011E840:
    ctx->pc = 0x8011E840u;
    // 8011E840: or   r3, r25, r25
    {
        ctx->gpr[3] = ctx->gpr[25] | ctx->gpr[25];
    }

label_8011E844:
    ctx->pc = 0x8011E844u;
    // 8011E844: stw     r4, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8011E848:
    ctx->pc = 0x8011E848u;
    // 8011E848: or   r5, r31, r31
    {
        ctx->gpr[5] = ctx->gpr[31] | ctx->gpr[31];
    }

label_8011E84C:
    ctx->pc = 0x8011E84Cu;
    // 8011E84C: extsh r4, r0
    {
        ctx->gpr[4] = (u32)(s32)(s16)ctx->gpr[0];
    }

label_8011E850:
    ctx->pc = 0x8011E850u;
    // 8011E850: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_8011E854:
    ctx->pc = 0x8011E854u;
    // 8011E854: stw     r7, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_8011E858:
    ctx->pc = 0x8011E858u;
    // 8011E858: li      r7, 2
    ctx->gpr[7] = (u32)(s32)(2);

label_8011E85C:
    ctx->pc = 0x8011E85Cu;
    // 8011E85C: li      r8, 20
    ctx->gpr[8] = (u32)(s32)(20);

    ctx->pc = 0x8011E860u;
    return;
return_dispatch_8011A860:
    if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) return;
    switch (ctx->pc) {
    case 0x8011A8A8u: goto label_8011A8A8;
    case 0x8011A8B4u: goto label_8011A8B4;
    case 0x8011A918u: goto label_8011A918;
    case 0x8011A920u: goto label_8011A920;
    case 0x8011A92Cu: goto label_8011A92C;
    case 0x8011A934u: goto label_8011A934;
    case 0x8011A940u: goto label_8011A940;
    case 0x8011A948u: goto label_8011A948;
    case 0x8011A95Cu: goto label_8011A95C;
    case 0x8011A968u: goto label_8011A968;
    case 0x8011A96Cu: goto label_8011A96C;
    case 0x8011A97Cu: goto label_8011A97C;
    case 0x8011A988u: goto label_8011A988;
    case 0x8011A98Cu: goto label_8011A98C;
    case 0x8011A9A0u: goto label_8011A9A0;
    case 0x8011A9ACu: goto label_8011A9AC;
    case 0x8011A9B4u: goto label_8011A9B4;
    case 0x8011A9C0u: goto label_8011A9C0;
    case 0x8011A9E4u: goto label_8011A9E4;
    case 0x8011A9E8u: goto label_8011A9E8;
    case 0x8011AA14u: goto label_8011AA14;
    case 0x8011AA30u: goto label_8011AA30;
    case 0x8011AA50u: goto label_8011AA50;
    case 0x8011AA64u: goto label_8011AA64;
    case 0x8011AA84u: goto label_8011AA84;
    case 0x8011AA98u: goto label_8011AA98;
    case 0x8011AAB4u: goto label_8011AAB4;
    case 0x8011AAC8u: goto label_8011AAC8;
    case 0x8011AAE8u: goto label_8011AAE8;
    case 0x8011AB04u: goto label_8011AB04;
    case 0x8011AB1Cu: goto label_8011AB1C;
    case 0x8011AB54u: goto label_8011AB54;
    case 0x8011AB68u: goto label_8011AB68;
    case 0x8011AB74u: goto label_8011AB74;
    case 0x8011ABC0u: goto label_8011ABC0;
    case 0x8011ABE8u: goto label_8011ABE8;
    case 0x8011AC2Cu: goto label_8011AC2C;
    case 0x8011AC44u: goto label_8011AC44;
    case 0x8011AC88u: goto label_8011AC88;
    case 0x8011ACBCu: goto label_8011ACBC;
    case 0x8011ACF0u: goto label_8011ACF0;
    case 0x8011AD04u: goto label_8011AD04;
    case 0x8011AD24u: goto label_8011AD24;
    case 0x8011AD50u: goto label_8011AD50;
    case 0x8011ADF4u: goto label_8011ADF4;
    case 0x8011AE00u: goto label_8011AE00;
    case 0x8011AE7Cu: goto label_8011AE7C;
    case 0x8011AE88u: goto label_8011AE88;
    case 0x8011AF14u: goto label_8011AF14;
    case 0x8011AF20u: goto label_8011AF20;
    case 0x8011AF28u: goto label_8011AF28;
    case 0x8011AF8Cu: goto label_8011AF8C;
    case 0x8011AF98u: goto label_8011AF98;
    case 0x8011AFB8u: goto label_8011AFB8;
    case 0x8011AFC8u: goto label_8011AFC8;
    case 0x8011AFECu: goto label_8011AFEC;
    case 0x8011B09Cu: goto label_8011B09C;
    case 0x8011B0E8u: goto label_8011B0E8;
    case 0x8011B0F0u: goto label_8011B0F0;
    case 0x8011B12Cu: goto label_8011B12C;
    case 0x8011B134u: goto label_8011B134;
    case 0x8011B168u: goto label_8011B168;
    case 0x8011B16Cu: goto label_8011B16C;
    case 0x8011B178u: goto label_8011B178;
    case 0x8011B1B4u: goto label_8011B1B4;
    case 0x8011B1C0u: goto label_8011B1C0;
    case 0x8011B1F0u: goto label_8011B1F0;
    case 0x8011B1F4u: goto label_8011B1F4;
    case 0x8011B200u: goto label_8011B200;
    case 0x8011B250u: goto label_8011B250;
    case 0x8011B258u: goto label_8011B258;
    case 0x8011B26Cu: goto label_8011B26C;
    case 0x8011B278u: goto label_8011B278;
    case 0x8011B28Cu: goto label_8011B28C;
    case 0x8011B298u: goto label_8011B298;
    case 0x8011B2A0u: goto label_8011B2A0;
    case 0x8011B2ACu: goto label_8011B2AC;
    case 0x8011B2D0u: goto label_8011B2D0;
    case 0x8011B2F0u: goto label_8011B2F0;
    case 0x8011B2FCu: goto label_8011B2FC;
    case 0x8011B310u: goto label_8011B310;
    case 0x8011B31Cu: goto label_8011B31C;
    case 0x8011B324u: goto label_8011B324;
    case 0x8011B330u: goto label_8011B330;
    case 0x8011B354u: goto label_8011B354;
    case 0x8011B374u: goto label_8011B374;
    case 0x8011B380u: goto label_8011B380;
    case 0x8011B394u: goto label_8011B394;
    case 0x8011B3A0u: goto label_8011B3A0;
    case 0x8011B3A8u: goto label_8011B3A8;
    case 0x8011B3B4u: goto label_8011B3B4;
    case 0x8011B3D8u: goto label_8011B3D8;
    case 0x8011B3F8u: goto label_8011B3F8;
    case 0x8011B404u: goto label_8011B404;
    case 0x8011B418u: goto label_8011B418;
    case 0x8011B424u: goto label_8011B424;
    case 0x8011B42Cu: goto label_8011B42C;
    case 0x8011B438u: goto label_8011B438;
    case 0x8011B45Cu: goto label_8011B45C;
    case 0x8011B47Cu: goto label_8011B47C;
    case 0x8011B488u: goto label_8011B488;
    case 0x8011B49Cu: goto label_8011B49C;
    case 0x8011B4A8u: goto label_8011B4A8;
    case 0x8011B4B0u: goto label_8011B4B0;
    case 0x8011B4BCu: goto label_8011B4BC;
    case 0x8011B4E0u: goto label_8011B4E0;
    case 0x8011B500u: goto label_8011B500;
    case 0x8011B50Cu: goto label_8011B50C;
    case 0x8011B520u: goto label_8011B520;
    case 0x8011B52Cu: goto label_8011B52C;
    case 0x8011B534u: goto label_8011B534;
    case 0x8011B540u: goto label_8011B540;
    case 0x8011B564u: goto label_8011B564;
    case 0x8011B588u: goto label_8011B588;
    case 0x8011B594u: goto label_8011B594;
    case 0x8011B5A8u: goto label_8011B5A8;
    case 0x8011B5B4u: goto label_8011B5B4;
    case 0x8011B5BCu: goto label_8011B5BC;
    case 0x8011B5C8u: goto label_8011B5C8;
    case 0x8011B5ECu: goto label_8011B5EC;
    case 0x8011B604u: goto label_8011B604;
    case 0x8011B610u: goto label_8011B610;
    case 0x8011B624u: goto label_8011B624;
    case 0x8011B630u: goto label_8011B630;
    case 0x8011B638u: goto label_8011B638;
    case 0x8011B644u: goto label_8011B644;
    case 0x8011B648u: goto label_8011B648;
    case 0x8011B650u: goto label_8011B650;
    case 0x8011B67Cu: goto label_8011B67C;
    case 0x8011B690u: goto label_8011B690;
    case 0x8011B69Cu: goto label_8011B69C;
    case 0x8011B6C0u: goto label_8011B6C0;
    case 0x8011B6D0u: goto label_8011B6D0;
    case 0x8011B6F0u: goto label_8011B6F0;
    case 0x8011B758u: goto label_8011B758;
    case 0x8011B78Cu: goto label_8011B78C;
    case 0x8011B798u: goto label_8011B798;
    case 0x8011B79Cu: goto label_8011B79C;
    case 0x8011B7A8u: goto label_8011B7A8;
    case 0x8011B7B0u: goto label_8011B7B0;
    case 0x8011B7D8u: goto label_8011B7D8;
    case 0x8011B7DCu: goto label_8011B7DC;
    case 0x8011B7ECu: goto label_8011B7EC;
    case 0x8011B824u: goto label_8011B824;
    case 0x8011B848u: goto label_8011B848;
    case 0x8011B850u: goto label_8011B850;
    case 0x8011B864u: goto label_8011B864;
    case 0x8011B8B4u: goto label_8011B8B4;
    case 0x8011B8E0u: goto label_8011B8E0;
    case 0x8011B900u: goto label_8011B900;
    case 0x8011B904u: goto label_8011B904;
    case 0x8011B914u: goto label_8011B914;
    case 0x8011B934u: goto label_8011B934;
    case 0x8011B950u: goto label_8011B950;
    case 0x8011B964u: goto label_8011B964;
    case 0x8011B96Cu: goto label_8011B96C;
    case 0x8011B980u: goto label_8011B980;
    case 0x8011BA40u: goto label_8011BA40;
    case 0x8011BAACu: goto label_8011BAAC;
    case 0x8011BAD8u: goto label_8011BAD8;
    case 0x8011BB00u: goto label_8011BB00;
    case 0x8011BB08u: goto label_8011BB08;
    case 0x8011BB48u: goto label_8011BB48;
    case 0x8011BB4Cu: goto label_8011BB4C;
    case 0x8011BB60u: goto label_8011BB60;
    case 0x8011BB6Cu: goto label_8011BB6C;
    case 0x8011BB7Cu: goto label_8011BB7C;
    case 0x8011BC04u: goto label_8011BC04;
    case 0x8011BC18u: goto label_8011BC18;
    case 0x8011BC70u: goto label_8011BC70;
    case 0x8011BC74u: goto label_8011BC74;
    case 0x8011BD38u: goto label_8011BD38;
    case 0x8011BD64u: goto label_8011BD64;
    case 0x8011BD90u: goto label_8011BD90;
    case 0x8011BDCCu: goto label_8011BDCC;
    case 0x8011BE14u: goto label_8011BE14;
    case 0x8011BE48u: goto label_8011BE48;
    case 0x8011BE4Cu: goto label_8011BE4C;
    case 0x8011BF68u: goto label_8011BF68;
    case 0x8011BFB4u: goto label_8011BFB4;
    case 0x8011BFBCu: goto label_8011BFBC;
    case 0x8011BFF8u: goto label_8011BFF8;
    case 0x8011C008u: goto label_8011C008;
    case 0x8011C03Cu: goto label_8011C03C;
    case 0x8011C058u: goto label_8011C058;
    case 0x8011C068u: goto label_8011C068;
    case 0x8011C09Cu: goto label_8011C09C;
    case 0x8011C0A8u: goto label_8011C0A8;
    case 0x8011C0B4u: goto label_8011C0B4;
    case 0x8011C0E8u: goto label_8011C0E8;
    case 0x8011C0F8u: goto label_8011C0F8;
    case 0x8011C148u: goto label_8011C148;
    case 0x8011C154u: goto label_8011C154;
    case 0x8011C188u: goto label_8011C188;
    case 0x8011C198u: goto label_8011C198;
    case 0x8011C1E8u: goto label_8011C1E8;
    case 0x8011C1F4u: goto label_8011C1F4;
    case 0x8011C228u: goto label_8011C228;
    case 0x8011C24Cu: goto label_8011C24C;
    case 0x8011C26Cu: goto label_8011C26C;
    case 0x8011C29Cu: goto label_8011C29C;
    case 0x8011C2CCu: goto label_8011C2CC;
    case 0x8011C2ECu: goto label_8011C2EC;
    case 0x8011C2F8u: goto label_8011C2F8;
    case 0x8011C318u: goto label_8011C318;
    case 0x8011C324u: goto label_8011C324;
    case 0x8011C35Cu: goto label_8011C35C;
    case 0x8011C368u: goto label_8011C368;
    case 0x8011C38Cu: goto label_8011C38C;
    case 0x8011C3B4u: goto label_8011C3B4;
    case 0x8011C3DCu: goto label_8011C3DC;
    case 0x8011C404u: goto label_8011C404;
    case 0x8011C414u: goto label_8011C414;
    case 0x8011C420u: goto label_8011C420;
    case 0x8011C42Cu: goto label_8011C42C;
    case 0x8011C438u: goto label_8011C438;
    case 0x8011C444u: goto label_8011C444;
    case 0x8011C450u: goto label_8011C450;
    case 0x8011C45Cu: goto label_8011C45C;
    case 0x8011C480u: goto label_8011C480;
    case 0x8011C4DCu: goto label_8011C4DC;
    case 0x8011C558u: goto label_8011C558;
    case 0x8011C560u: goto label_8011C560;
    case 0x8011C56Cu: goto label_8011C56C;
    case 0x8011C5A4u: goto label_8011C5A4;
    case 0x8011C5F0u: goto label_8011C5F0;
    case 0x8011C5F8u: goto label_8011C5F8;
    case 0x8011C60Cu: goto label_8011C60C;
    case 0x8011C618u: goto label_8011C618;
    case 0x8011C650u: goto label_8011C650;
    case 0x8011C664u: goto label_8011C664;
    case 0x8011C6B0u: goto label_8011C6B0;
    case 0x8011C6FCu: goto label_8011C6FC;
    case 0x8011C714u: goto label_8011C714;
    case 0x8011C748u: goto label_8011C748;
    case 0x8011C75Cu: goto label_8011C75C;
    case 0x8011C760u: goto label_8011C760;
    case 0x8011C77Cu: goto label_8011C77C;
    case 0x8011C784u: goto label_8011C784;
    case 0x8011C7B8u: goto label_8011C7B8;
    case 0x8011C7ECu: goto label_8011C7EC;
    case 0x8011C7F4u: goto label_8011C7F4;
    case 0x8011C820u: goto label_8011C820;
    case 0x8011C848u: goto label_8011C848;
    case 0x8011C85Cu: goto label_8011C85C;
    case 0x8011C860u: goto label_8011C860;
    case 0x8011C874u: goto label_8011C874;
    case 0x8011C890u: goto label_8011C890;
    case 0x8011C8A8u: goto label_8011C8A8;
    case 0x8011C8BCu: goto label_8011C8BC;
    case 0x8011C910u: goto label_8011C910;
    case 0x8011C914u: goto label_8011C914;
    case 0x8011C918u: goto label_8011C918;
    case 0x8011C948u: goto label_8011C948;
    case 0x8011C950u: goto label_8011C950;
    case 0x8011C980u: goto label_8011C980;
    case 0x8011C984u: goto label_8011C984;
    case 0x8011C994u: goto label_8011C994;
    case 0x8011C9A4u: goto label_8011C9A4;
    case 0x8011C9BCu: goto label_8011C9BC;
    case 0x8011C9CCu: goto label_8011C9CC;
    case 0x8011C9FCu: goto label_8011C9FC;
    case 0x8011CA2Cu: goto label_8011CA2C;
    case 0x8011CB0Cu: goto label_8011CB0C;
    case 0x8011CB38u: goto label_8011CB38;
    case 0x8011CB60u: goto label_8011CB60;
    case 0x8011CB80u: goto label_8011CB80;
    case 0x8011CB8Cu: goto label_8011CB8C;
    case 0x8011CB98u: goto label_8011CB98;
    case 0x8011CBACu: goto label_8011CBAC;
    case 0x8011CBC0u: goto label_8011CBC0;
    case 0x8011CBCCu: goto label_8011CBCC;
    case 0x8011CBDCu: goto label_8011CBDC;
    case 0x8011CBE0u: goto label_8011CBE0;
    case 0x8011CBECu: goto label_8011CBEC;
    case 0x8011CBF8u: goto label_8011CBF8;
    case 0x8011CC00u: goto label_8011CC00;
    case 0x8011CC14u: goto label_8011CC14;
    case 0x8011CC1Cu: goto label_8011CC1C;
    case 0x8011CC30u: goto label_8011CC30;
    case 0x8011CC38u: goto label_8011CC38;
    case 0x8011CC4Cu: goto label_8011CC4C;
    case 0x8011CC54u: goto label_8011CC54;
    case 0x8011CC68u: goto label_8011CC68;
    case 0x8011CCE8u: goto label_8011CCE8;
    case 0x8011CCECu: goto label_8011CCEC;
    case 0x8011CD0Cu: goto label_8011CD0C;
    case 0x8011CD24u: goto label_8011CD24;
    case 0x8011CD4Cu: goto label_8011CD4C;
    case 0x8011CD50u: goto label_8011CD50;
    case 0x8011CD60u: goto label_8011CD60;
    case 0x8011CD7Cu: goto label_8011CD7C;
    case 0x8011CDA0u: goto label_8011CDA0;
    case 0x8011CDA4u: goto label_8011CDA4;
    case 0x8011CDACu: goto label_8011CDAC;
    case 0x8011CDDCu: goto label_8011CDDC;
    case 0x8011CDE0u: goto label_8011CDE0;
    case 0x8011CDE4u: goto label_8011CDE4;
    case 0x8011CDF4u: goto label_8011CDF4;
    case 0x8011CE04u: goto label_8011CE04;
    case 0x8011CE1Cu: goto label_8011CE1C;
    case 0x8011CE2Cu: goto label_8011CE2C;
    case 0x8011CE5Cu: goto label_8011CE5C;
    case 0x8011CE8Cu: goto label_8011CE8C;
    case 0x8011CF6Cu: goto label_8011CF6C;
    case 0x8011CF98u: goto label_8011CF98;
    case 0x8011CFC0u: goto label_8011CFC0;
    case 0x8011CFE0u: goto label_8011CFE0;
    case 0x8011CFECu: goto label_8011CFEC;
    case 0x8011CFF8u: goto label_8011CFF8;
    case 0x8011D00Cu: goto label_8011D00C;
    case 0x8011D020u: goto label_8011D020;
    case 0x8011D02Cu: goto label_8011D02C;
    case 0x8011D03Cu: goto label_8011D03C;
    case 0x8011D040u: goto label_8011D040;
    case 0x8011D04Cu: goto label_8011D04C;
    case 0x8011D058u: goto label_8011D058;
    case 0x8011D060u: goto label_8011D060;
    case 0x8011D074u: goto label_8011D074;
    case 0x8011D07Cu: goto label_8011D07C;
    case 0x8011D090u: goto label_8011D090;
    case 0x8011D098u: goto label_8011D098;
    case 0x8011D0ACu: goto label_8011D0AC;
    case 0x8011D0B4u: goto label_8011D0B4;
    case 0x8011D0C8u: goto label_8011D0C8;
    case 0x8011D114u: goto label_8011D114;
    case 0x8011D270u: goto label_8011D270;
    case 0x8011D298u: goto label_8011D298;
    case 0x8011D348u: goto label_8011D348;
    case 0x8011D3E4u: goto label_8011D3E4;
    case 0x8011D40Cu: goto label_8011D40C;
    case 0x8011D474u: goto label_8011D474;
    case 0x8011D4A0u: goto label_8011D4A0;
    case 0x8011D4C8u: goto label_8011D4C8;
    case 0x8011D4E8u: goto label_8011D4E8;
    case 0x8011D4F4u: goto label_8011D4F4;
    case 0x8011D500u: goto label_8011D500;
    case 0x8011D514u: goto label_8011D514;
    case 0x8011D528u: goto label_8011D528;
    case 0x8011D534u: goto label_8011D534;
    case 0x8011D544u: goto label_8011D544;
    case 0x8011D548u: goto label_8011D548;
    case 0x8011D604u: goto label_8011D604;
    case 0x8011D62Cu: goto label_8011D62C;
    case 0x8011D6ACu: goto label_8011D6AC;
    case 0x8011D764u: goto label_8011D764;
    case 0x8011D7F4u: goto label_8011D7F4;
    case 0x8011DAD4u: goto label_8011DAD4;
    case 0x8011DAE4u: goto label_8011DAE4;
    case 0x8011DB38u: goto label_8011DB38;
    case 0x8011DB74u: goto label_8011DB74;
    case 0x8011DBC8u: goto label_8011DBC8;
    case 0x8011DBF8u: goto label_8011DBF8;
    case 0x8011DC3Cu: goto label_8011DC3C;
    case 0x8011DC4Cu: goto label_8011DC4C;
    case 0x8011DCA8u: goto label_8011DCA8;
    case 0x8011DF30u: goto label_8011DF30;
    case 0x8011E000u: goto label_8011E000;
    case 0x8011E1E4u: goto label_8011E1E4;
    case 0x8011E2ACu: goto label_8011E2AC;
    case 0x8011E314u: goto label_8011E314;
    case 0x8011E368u: goto label_8011E368;
    case 0x8011E444u: goto label_8011E444;
    case 0x8011E454u: goto label_8011E454;
    case 0x8011E468u: goto label_8011E468;
    case 0x8011E478u: goto label_8011E478;
    case 0x8011E488u: goto label_8011E488;
    case 0x8011E498u: goto label_8011E498;
    case 0x8011E59Cu: goto label_8011E59C;
    case 0x8011E5A0u: goto label_8011E5A0;
    case 0x8011E640u: goto label_8011E640;
    case 0x8011E660u: goto label_8011E660;
    case 0x8011E670u: goto label_8011E670;
    case 0x8011E698u: goto label_8011E698;
    case 0x8011E6D8u: goto label_8011E6D8;
    case 0x8011E6E8u: goto label_8011E6E8;
    case 0x8011E6F8u: goto label_8011E6F8;
    case 0x8011E708u: goto label_8011E708;
    case 0x8011E718u: goto label_8011E718;
    case 0x8011E720u: goto label_8011E720;
    case 0x8011E730u: goto label_8011E730;
    case 0x8011E780u: goto label_8011E780;
    case 0x8011E7A8u: goto label_8011E7A8;
    case 0x8011E7B8u: goto label_8011E7B8;
    case 0x8011E7FCu: goto label_8011E7FC;
    case 0x8011E82Cu: goto label_8011E82C;
    default: return;
    }
}

