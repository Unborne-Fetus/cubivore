// DolRecomp output
#include "../generated.h"

static void loop_80177120(CPUState* ctx) {
label_80177120:
    ctx->downcount -= 1;
    // 80177120: addi    r31, r3, 8
    ctx->gpr[31] = ctx->gpr[3] + (u32)(s32)(8);

    ctx->pc = 0x80177124u;
    // 80177124: lwz     r3, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

    // 80177128: cmplwi  r3, 0x0000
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

    // 8017712C: bc    4, 2, 0x80177120
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80177120u;
                return;
            }
            goto label_80177120;
        }
    }

    ctx->pc = 0x80177130u;
}

static void loop_801772D4(CPUState* ctx) {
label_801772D4:
    ctx->downcount -= 1;
    // 801772D4: addi    r29, r3, 8
    ctx->gpr[29] = ctx->gpr[3] + (u32)(s32)(8);

    ctx->pc = 0x801772D8u;
    // 801772D8: lwz     r3, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

    // 801772DC: cmplwi  r3, 0x0000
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

    // 801772E0: bc    4, 2, 0x801772D4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801772D4u;
                return;
            }
            goto label_801772D4;
        }
    }

    ctx->pc = 0x801772E4u;
}

void func_80176860(CPUState* ctx) {
    switch (ctx->pc) {
    case 0x80176860u: goto label_80176860;
    case 0x80176864u: goto label_80176864;
    case 0x80176868u: goto label_80176868;
    case 0x8017686Cu: goto label_8017686C;
    case 0x80176870u: goto label_80176870;
    case 0x80176874u: goto label_80176874;
    case 0x80176878u: goto label_80176878;
    case 0x8017687Cu: goto label_8017687C;
    case 0x80176880u: goto label_80176880;
    case 0x80176884u: goto label_80176884;
    case 0x80176888u: goto label_80176888;
    case 0x8017688Cu: goto label_8017688C;
    case 0x80176890u: goto label_80176890;
    case 0x80176894u: goto label_80176894;
    case 0x80176898u: goto label_80176898;
    case 0x8017689Cu: goto label_8017689C;
    case 0x801768A0u: goto label_801768A0;
    case 0x801768A4u: goto label_801768A4;
    case 0x801768A8u: goto label_801768A8;
    case 0x801768ACu: goto label_801768AC;
    case 0x801768B0u: goto label_801768B0;
    case 0x801768B4u: goto label_801768B4;
    case 0x801768B8u: goto label_801768B8;
    case 0x801768BCu: goto label_801768BC;
    case 0x801768C0u: goto label_801768C0;
    case 0x801768C4u: goto label_801768C4;
    case 0x801768C8u: goto label_801768C8;
    case 0x801768CCu: goto label_801768CC;
    case 0x801768D0u: goto label_801768D0;
    case 0x801768D4u: goto label_801768D4;
    case 0x801768D8u: goto label_801768D8;
    case 0x801768DCu: goto label_801768DC;
    case 0x801768E0u: goto label_801768E0;
    case 0x801768E4u: goto label_801768E4;
    case 0x801768E8u: goto label_801768E8;
    case 0x801768ECu: goto label_801768EC;
    case 0x801768F0u: goto label_801768F0;
    case 0x801768F4u: goto label_801768F4;
    case 0x801768F8u: goto label_801768F8;
    case 0x801768FCu: goto label_801768FC;
    case 0x80176900u: goto label_80176900;
    case 0x80176904u: goto label_80176904;
    case 0x80176908u: goto label_80176908;
    case 0x8017690Cu: goto label_8017690C;
    case 0x80176910u: goto label_80176910;
    case 0x80176914u: goto label_80176914;
    case 0x80176918u: goto label_80176918;
    case 0x8017691Cu: goto label_8017691C;
    case 0x80176920u: goto label_80176920;
    case 0x80176924u: goto label_80176924;
    case 0x80176928u: goto label_80176928;
    case 0x8017692Cu: goto label_8017692C;
    case 0x80176930u: goto label_80176930;
    case 0x80176934u: goto label_80176934;
    case 0x80176938u: goto label_80176938;
    case 0x8017693Cu: goto label_8017693C;
    case 0x80176940u: goto label_80176940;
    case 0x80176944u: goto label_80176944;
    case 0x80176948u: goto label_80176948;
    case 0x8017694Cu: goto label_8017694C;
    case 0x80176950u: goto label_80176950;
    case 0x80176954u: goto label_80176954;
    case 0x80176958u: goto label_80176958;
    case 0x8017695Cu: goto label_8017695C;
    case 0x80176960u: goto label_80176960;
    case 0x80176964u: goto label_80176964;
    case 0x80176968u: goto label_80176968;
    case 0x8017696Cu: goto label_8017696C;
    case 0x80176970u: goto label_80176970;
    case 0x80176974u: goto label_80176974;
    case 0x80176978u: goto label_80176978;
    case 0x8017697Cu: goto label_8017697C;
    case 0x80176980u: goto label_80176980;
    case 0x80176984u: goto label_80176984;
    case 0x80176988u: goto label_80176988;
    case 0x8017698Cu: goto label_8017698C;
    case 0x80176990u: goto label_80176990;
    case 0x80176994u: goto label_80176994;
    case 0x80176998u: goto label_80176998;
    case 0x8017699Cu: goto label_8017699C;
    case 0x801769A0u: goto label_801769A0;
    case 0x801769A4u: goto label_801769A4;
    case 0x801769A8u: goto label_801769A8;
    case 0x801769ACu: goto label_801769AC;
    case 0x801769B0u: goto label_801769B0;
    case 0x801769B4u: goto label_801769B4;
    case 0x801769B8u: goto label_801769B8;
    case 0x801769BCu: goto label_801769BC;
    case 0x801769C0u: goto label_801769C0;
    case 0x801769C4u: goto label_801769C4;
    case 0x801769C8u: goto label_801769C8;
    case 0x801769CCu: goto label_801769CC;
    case 0x801769D0u: goto label_801769D0;
    case 0x801769D4u: goto label_801769D4;
    case 0x801769D8u: goto label_801769D8;
    case 0x801769DCu: goto label_801769DC;
    case 0x801769E0u: goto label_801769E0;
    case 0x801769E4u: goto label_801769E4;
    case 0x801769E8u: goto label_801769E8;
    case 0x801769ECu: goto label_801769EC;
    case 0x801769F0u: goto label_801769F0;
    case 0x801769F4u: goto label_801769F4;
    case 0x801769F8u: goto label_801769F8;
    case 0x801769FCu: goto label_801769FC;
    case 0x80176A00u: goto label_80176A00;
    case 0x80176A04u: goto label_80176A04;
    case 0x80176A08u: goto label_80176A08;
    case 0x80176A0Cu: goto label_80176A0C;
    case 0x80176A10u: goto label_80176A10;
    case 0x80176A14u: goto label_80176A14;
    case 0x80176A18u: goto label_80176A18;
    case 0x80176A1Cu: goto label_80176A1C;
    case 0x80176A20u: goto label_80176A20;
    case 0x80176A24u: goto label_80176A24;
    case 0x80176A28u: goto label_80176A28;
    case 0x80176A2Cu: goto label_80176A2C;
    case 0x80176A30u: goto label_80176A30;
    case 0x80176A34u: goto label_80176A34;
    case 0x80176A38u: goto label_80176A38;
    case 0x80176A3Cu: goto label_80176A3C;
    case 0x80176A40u: goto label_80176A40;
    case 0x80176A44u: goto label_80176A44;
    case 0x80176A48u: goto label_80176A48;
    case 0x80176A4Cu: goto label_80176A4C;
    case 0x80176A50u: goto label_80176A50;
    case 0x80176A54u: goto label_80176A54;
    case 0x80176A58u: goto label_80176A58;
    case 0x80176A5Cu: goto label_80176A5C;
    case 0x80176A60u: goto label_80176A60;
    case 0x80176A64u: goto label_80176A64;
    case 0x80176A68u: goto label_80176A68;
    case 0x80176A6Cu: goto label_80176A6C;
    case 0x80176A70u: goto label_80176A70;
    case 0x80176A74u: goto label_80176A74;
    case 0x80176A78u: goto label_80176A78;
    case 0x80176A7Cu: goto label_80176A7C;
    case 0x80176A80u: goto label_80176A80;
    case 0x80176A84u: goto label_80176A84;
    case 0x80176A88u: goto label_80176A88;
    case 0x80176A8Cu: goto label_80176A8C;
    case 0x80176A90u: goto label_80176A90;
    case 0x80176A94u: goto label_80176A94;
    case 0x80176A98u: goto label_80176A98;
    case 0x80176A9Cu: goto label_80176A9C;
    case 0x80176AA0u: goto label_80176AA0;
    case 0x80176AA4u: goto label_80176AA4;
    case 0x80176AA8u: goto label_80176AA8;
    case 0x80176AACu: goto label_80176AAC;
    case 0x80176AB0u: goto label_80176AB0;
    case 0x80176AB4u: goto label_80176AB4;
    case 0x80176AB8u: goto label_80176AB8;
    case 0x80176ABCu: goto label_80176ABC;
    case 0x80176AC0u: goto label_80176AC0;
    case 0x80176AC4u: goto label_80176AC4;
    case 0x80176AC8u: goto label_80176AC8;
    case 0x80176ACCu: goto label_80176ACC;
    case 0x80176AD0u: goto label_80176AD0;
    case 0x80176AD4u: goto label_80176AD4;
    case 0x80176AD8u: goto label_80176AD8;
    case 0x80176ADCu: goto label_80176ADC;
    case 0x80176AE0u: goto label_80176AE0;
    case 0x80176AE4u: goto label_80176AE4;
    case 0x80176AE8u: goto label_80176AE8;
    case 0x80176AECu: goto label_80176AEC;
    case 0x80176AF0u: goto label_80176AF0;
    case 0x80176AF4u: goto label_80176AF4;
    case 0x80176AF8u: goto label_80176AF8;
    case 0x80176AFCu: goto label_80176AFC;
    case 0x80176B00u: goto label_80176B00;
    case 0x80176B04u: goto label_80176B04;
    case 0x80176B08u: goto label_80176B08;
    case 0x80176B0Cu: goto label_80176B0C;
    case 0x80176B10u: goto label_80176B10;
    case 0x80176B14u: goto label_80176B14;
    case 0x80176B18u: goto label_80176B18;
    case 0x80176B1Cu: goto label_80176B1C;
    case 0x80176B20u: goto label_80176B20;
    case 0x80176B24u: goto label_80176B24;
    case 0x80176B28u: goto label_80176B28;
    case 0x80176B2Cu: goto label_80176B2C;
    case 0x80176B30u: goto label_80176B30;
    case 0x80176B34u: goto label_80176B34;
    case 0x80176B38u: goto label_80176B38;
    case 0x80176B3Cu: goto label_80176B3C;
    case 0x80176B40u: goto label_80176B40;
    case 0x80176B44u: goto label_80176B44;
    case 0x80176B48u: goto label_80176B48;
    case 0x80176B4Cu: goto label_80176B4C;
    case 0x80176B50u: goto label_80176B50;
    case 0x80176B54u: goto label_80176B54;
    case 0x80176B58u: goto label_80176B58;
    case 0x80176B5Cu: goto label_80176B5C;
    case 0x80176B60u: goto label_80176B60;
    case 0x80176B64u: goto label_80176B64;
    case 0x80176B68u: goto label_80176B68;
    case 0x80176B6Cu: goto label_80176B6C;
    case 0x80176B70u: goto label_80176B70;
    case 0x80176B74u: goto label_80176B74;
    case 0x80176B78u: goto label_80176B78;
    case 0x80176B7Cu: goto label_80176B7C;
    case 0x80176B80u: goto label_80176B80;
    case 0x80176B84u: goto label_80176B84;
    case 0x80176B88u: goto label_80176B88;
    case 0x80176B8Cu: goto label_80176B8C;
    case 0x80176B90u: goto label_80176B90;
    case 0x80176B94u: goto label_80176B94;
    case 0x80176B98u: goto label_80176B98;
    case 0x80176B9Cu: goto label_80176B9C;
    case 0x80176BA0u: goto label_80176BA0;
    case 0x80176BA4u: goto label_80176BA4;
    case 0x80176BA8u: goto label_80176BA8;
    case 0x80176BACu: goto label_80176BAC;
    case 0x80176BB0u: goto label_80176BB0;
    case 0x80176BB4u: goto label_80176BB4;
    case 0x80176BB8u: goto label_80176BB8;
    case 0x80176BBCu: goto label_80176BBC;
    case 0x80176BC0u: goto label_80176BC0;
    case 0x80176BC4u: goto label_80176BC4;
    case 0x80176BC8u: goto label_80176BC8;
    case 0x80176BCCu: goto label_80176BCC;
    case 0x80176BD0u: goto label_80176BD0;
    case 0x80176BD4u: goto label_80176BD4;
    case 0x80176BD8u: goto label_80176BD8;
    case 0x80176BDCu: goto label_80176BDC;
    case 0x80176BE0u: goto label_80176BE0;
    case 0x80176BE4u: goto label_80176BE4;
    case 0x80176BE8u: goto label_80176BE8;
    case 0x80176BECu: goto label_80176BEC;
    case 0x80176BF0u: goto label_80176BF0;
    case 0x80176BF4u: goto label_80176BF4;
    case 0x80176BF8u: goto label_80176BF8;
    case 0x80176BFCu: goto label_80176BFC;
    case 0x80176C00u: goto label_80176C00;
    case 0x80176C04u: goto label_80176C04;
    case 0x80176C08u: goto label_80176C08;
    case 0x80176C0Cu: goto label_80176C0C;
    case 0x80176C10u: goto label_80176C10;
    case 0x80176C14u: goto label_80176C14;
    case 0x80176C18u: goto label_80176C18;
    case 0x80176C1Cu: goto label_80176C1C;
    case 0x80176C20u: goto label_80176C20;
    case 0x80176C24u: goto label_80176C24;
    case 0x80176C28u: goto label_80176C28;
    case 0x80176C2Cu: goto label_80176C2C;
    case 0x80176C30u: goto label_80176C30;
    case 0x80176C34u: goto label_80176C34;
    case 0x80176C38u: goto label_80176C38;
    case 0x80176C3Cu: goto label_80176C3C;
    case 0x80176C40u: goto label_80176C40;
    case 0x80176C44u: goto label_80176C44;
    case 0x80176C48u: goto label_80176C48;
    case 0x80176C4Cu: goto label_80176C4C;
    case 0x80176C50u: goto label_80176C50;
    case 0x80176C54u: goto label_80176C54;
    case 0x80176C58u: goto label_80176C58;
    case 0x80176C5Cu: goto label_80176C5C;
    case 0x80176C60u: goto label_80176C60;
    case 0x80176C64u: goto label_80176C64;
    case 0x80176C68u: goto label_80176C68;
    case 0x80176C6Cu: goto label_80176C6C;
    case 0x80176C70u: goto label_80176C70;
    case 0x80176C74u: goto label_80176C74;
    case 0x80176C78u: goto label_80176C78;
    case 0x80176C7Cu: goto label_80176C7C;
    case 0x80176C80u: goto label_80176C80;
    case 0x80176C84u: goto label_80176C84;
    case 0x80176C88u: goto label_80176C88;
    case 0x80176C8Cu: goto label_80176C8C;
    case 0x80176C90u: goto label_80176C90;
    case 0x80176C94u: goto label_80176C94;
    case 0x80176C98u: goto label_80176C98;
    case 0x80176C9Cu: goto label_80176C9C;
    case 0x80176CA0u: goto label_80176CA0;
    case 0x80176CA4u: goto label_80176CA4;
    case 0x80176CA8u: goto label_80176CA8;
    case 0x80176CACu: goto label_80176CAC;
    case 0x80176CB0u: goto label_80176CB0;
    case 0x80176CB4u: goto label_80176CB4;
    case 0x80176CB8u: goto label_80176CB8;
    case 0x80176CBCu: goto label_80176CBC;
    case 0x80176CC0u: goto label_80176CC0;
    case 0x80176CC4u: goto label_80176CC4;
    case 0x80176CC8u: goto label_80176CC8;
    case 0x80176CCCu: goto label_80176CCC;
    case 0x80176CD0u: goto label_80176CD0;
    case 0x80176CD4u: goto label_80176CD4;
    case 0x80176CD8u: goto label_80176CD8;
    case 0x80176CDCu: goto label_80176CDC;
    case 0x80176CE0u: goto label_80176CE0;
    case 0x80176CE4u: goto label_80176CE4;
    case 0x80176CE8u: goto label_80176CE8;
    case 0x80176CECu: goto label_80176CEC;
    case 0x80176CF0u: goto label_80176CF0;
    case 0x80176CF4u: goto label_80176CF4;
    case 0x80176CF8u: goto label_80176CF8;
    case 0x80176CFCu: goto label_80176CFC;
    case 0x80176D00u: goto label_80176D00;
    case 0x80176D04u: goto label_80176D04;
    case 0x80176D08u: goto label_80176D08;
    case 0x80176D0Cu: goto label_80176D0C;
    case 0x80176D10u: goto label_80176D10;
    case 0x80176D14u: goto label_80176D14;
    case 0x80176D18u: goto label_80176D18;
    case 0x80176D1Cu: goto label_80176D1C;
    case 0x80176D20u: goto label_80176D20;
    case 0x80176D24u: goto label_80176D24;
    case 0x80176D28u: goto label_80176D28;
    case 0x80176D2Cu: goto label_80176D2C;
    case 0x80176D30u: goto label_80176D30;
    case 0x80176D34u: goto label_80176D34;
    case 0x80176D38u: goto label_80176D38;
    case 0x80176D3Cu: goto label_80176D3C;
    case 0x80176D40u: goto label_80176D40;
    case 0x80176D44u: goto label_80176D44;
    case 0x80176D48u: goto label_80176D48;
    case 0x80176D4Cu: goto label_80176D4C;
    case 0x80176D50u: goto label_80176D50;
    case 0x80176D54u: goto label_80176D54;
    case 0x80176D58u: goto label_80176D58;
    case 0x80176D5Cu: goto label_80176D5C;
    case 0x80176D60u: goto label_80176D60;
    case 0x80176D64u: goto label_80176D64;
    case 0x80176D68u: goto label_80176D68;
    case 0x80176D6Cu: goto label_80176D6C;
    case 0x80176D70u: goto label_80176D70;
    case 0x80176D74u: goto label_80176D74;
    case 0x80176D78u: goto label_80176D78;
    case 0x80176D7Cu: goto label_80176D7C;
    case 0x80176D80u: goto label_80176D80;
    case 0x80176D84u: goto label_80176D84;
    case 0x80176D88u: goto label_80176D88;
    case 0x80176D8Cu: goto label_80176D8C;
    case 0x80176D90u: goto label_80176D90;
    case 0x80176D94u: goto label_80176D94;
    case 0x80176D98u: goto label_80176D98;
    case 0x80176D9Cu: goto label_80176D9C;
    case 0x80176DA0u: goto label_80176DA0;
    case 0x80176DA4u: goto label_80176DA4;
    case 0x80176DA8u: goto label_80176DA8;
    case 0x80176DACu: goto label_80176DAC;
    case 0x80176DB0u: goto label_80176DB0;
    case 0x80176DB4u: goto label_80176DB4;
    case 0x80176DB8u: goto label_80176DB8;
    case 0x80176DBCu: goto label_80176DBC;
    case 0x80176DC0u: goto label_80176DC0;
    case 0x80176DC4u: goto label_80176DC4;
    case 0x80176DC8u: goto label_80176DC8;
    case 0x80176DCCu: goto label_80176DCC;
    case 0x80176DD0u: goto label_80176DD0;
    case 0x80176DD4u: goto label_80176DD4;
    case 0x80176DD8u: goto label_80176DD8;
    case 0x80176DDCu: goto label_80176DDC;
    case 0x80176DE0u: goto label_80176DE0;
    case 0x80176DE4u: goto label_80176DE4;
    case 0x80176DE8u: goto label_80176DE8;
    case 0x80176DECu: goto label_80176DEC;
    case 0x80176DF0u: goto label_80176DF0;
    case 0x80176DF4u: goto label_80176DF4;
    case 0x80176DF8u: goto label_80176DF8;
    case 0x80176DFCu: goto label_80176DFC;
    case 0x80176E00u: goto label_80176E00;
    case 0x80176E04u: goto label_80176E04;
    case 0x80176E08u: goto label_80176E08;
    case 0x80176E0Cu: goto label_80176E0C;
    case 0x80176E10u: goto label_80176E10;
    case 0x80176E14u: goto label_80176E14;
    case 0x80176E18u: goto label_80176E18;
    case 0x80176E1Cu: goto label_80176E1C;
    case 0x80176E20u: goto label_80176E20;
    case 0x80176E24u: goto label_80176E24;
    case 0x80176E28u: goto label_80176E28;
    case 0x80176E2Cu: goto label_80176E2C;
    case 0x80176E30u: goto label_80176E30;
    case 0x80176E34u: goto label_80176E34;
    case 0x80176E38u: goto label_80176E38;
    case 0x80176E3Cu: goto label_80176E3C;
    case 0x80176E40u: goto label_80176E40;
    case 0x80176E44u: goto label_80176E44;
    case 0x80176E48u: goto label_80176E48;
    case 0x80176E4Cu: goto label_80176E4C;
    case 0x80176E50u: goto label_80176E50;
    case 0x80176E54u: goto label_80176E54;
    case 0x80176E58u: goto label_80176E58;
    case 0x80176E5Cu: goto label_80176E5C;
    case 0x80176E60u: goto label_80176E60;
    case 0x80176E64u: goto label_80176E64;
    case 0x80176E68u: goto label_80176E68;
    case 0x80176E6Cu: goto label_80176E6C;
    case 0x80176E70u: goto label_80176E70;
    case 0x80176E74u: goto label_80176E74;
    case 0x80176E78u: goto label_80176E78;
    case 0x80176E7Cu: goto label_80176E7C;
    case 0x80176E80u: goto label_80176E80;
    case 0x80176E84u: goto label_80176E84;
    case 0x80176E88u: goto label_80176E88;
    case 0x80176E8Cu: goto label_80176E8C;
    case 0x80176E90u: goto label_80176E90;
    case 0x80176E94u: goto label_80176E94;
    case 0x80176E98u: goto label_80176E98;
    case 0x80176E9Cu: goto label_80176E9C;
    case 0x80176EA0u: goto label_80176EA0;
    case 0x80176EA4u: goto label_80176EA4;
    case 0x80176EA8u: goto label_80176EA8;
    case 0x80176EACu: goto label_80176EAC;
    case 0x80176EB0u: goto label_80176EB0;
    case 0x80176EB4u: goto label_80176EB4;
    case 0x80176EB8u: goto label_80176EB8;
    case 0x80176EBCu: goto label_80176EBC;
    case 0x80176EC0u: goto label_80176EC0;
    case 0x80176EC4u: goto label_80176EC4;
    case 0x80176EC8u: goto label_80176EC8;
    case 0x80176ECCu: goto label_80176ECC;
    case 0x80176ED0u: goto label_80176ED0;
    case 0x80176ED4u: goto label_80176ED4;
    case 0x80176ED8u: goto label_80176ED8;
    case 0x80176EDCu: goto label_80176EDC;
    case 0x80176EE0u: goto label_80176EE0;
    case 0x80176EE4u: goto label_80176EE4;
    case 0x80176EE8u: goto label_80176EE8;
    case 0x80176EECu: goto label_80176EEC;
    case 0x80176EF0u: goto label_80176EF0;
    case 0x80176EF4u: goto label_80176EF4;
    case 0x80176EF8u: goto label_80176EF8;
    case 0x80176EFCu: goto label_80176EFC;
    case 0x80176F00u: goto label_80176F00;
    case 0x80176F04u: goto label_80176F04;
    case 0x80176F08u: goto label_80176F08;
    case 0x80176F0Cu: goto label_80176F0C;
    case 0x80176F10u: goto label_80176F10;
    case 0x80176F14u: goto label_80176F14;
    case 0x80176F18u: goto label_80176F18;
    case 0x80176F1Cu: goto label_80176F1C;
    case 0x80176F20u: goto label_80176F20;
    case 0x80176F24u: goto label_80176F24;
    case 0x80176F28u: goto label_80176F28;
    case 0x80176F2Cu: goto label_80176F2C;
    case 0x80176F30u: goto label_80176F30;
    case 0x80176F34u: goto label_80176F34;
    case 0x80176F38u: goto label_80176F38;
    case 0x80176F3Cu: goto label_80176F3C;
    case 0x80176F40u: goto label_80176F40;
    case 0x80176F44u: goto label_80176F44;
    case 0x80176F48u: goto label_80176F48;
    case 0x80176F4Cu: goto label_80176F4C;
    case 0x80176F50u: goto label_80176F50;
    case 0x80176F54u: goto label_80176F54;
    case 0x80176F58u: goto label_80176F58;
    case 0x80176F5Cu: goto label_80176F5C;
    case 0x80176F60u: goto label_80176F60;
    case 0x80176F64u: goto label_80176F64;
    case 0x80176F68u: goto label_80176F68;
    case 0x80176F6Cu: goto label_80176F6C;
    case 0x80176F70u: goto label_80176F70;
    case 0x80176F74u: goto label_80176F74;
    case 0x80176F78u: goto label_80176F78;
    case 0x80176F7Cu: goto label_80176F7C;
    case 0x80176F80u: goto label_80176F80;
    case 0x80176F84u: goto label_80176F84;
    case 0x80176F88u: goto label_80176F88;
    case 0x80176F8Cu: goto label_80176F8C;
    case 0x80176F90u: goto label_80176F90;
    case 0x80176F94u: goto label_80176F94;
    case 0x80176F98u: goto label_80176F98;
    case 0x80176F9Cu: goto label_80176F9C;
    case 0x80176FA0u: goto label_80176FA0;
    case 0x80176FA4u: goto label_80176FA4;
    case 0x80176FA8u: goto label_80176FA8;
    case 0x80176FACu: goto label_80176FAC;
    case 0x80176FB0u: goto label_80176FB0;
    case 0x80176FB4u: goto label_80176FB4;
    case 0x80176FB8u: goto label_80176FB8;
    case 0x80176FBCu: goto label_80176FBC;
    case 0x80176FC0u: goto label_80176FC0;
    case 0x80176FC4u: goto label_80176FC4;
    case 0x80176FC8u: goto label_80176FC8;
    case 0x80176FCCu: goto label_80176FCC;
    case 0x80176FD0u: goto label_80176FD0;
    case 0x80176FD4u: goto label_80176FD4;
    case 0x80176FD8u: goto label_80176FD8;
    case 0x80176FDCu: goto label_80176FDC;
    case 0x80176FE0u: goto label_80176FE0;
    case 0x80176FE4u: goto label_80176FE4;
    case 0x80176FE8u: goto label_80176FE8;
    case 0x80176FECu: goto label_80176FEC;
    case 0x80176FF0u: goto label_80176FF0;
    case 0x80176FF4u: goto label_80176FF4;
    case 0x80176FF8u: goto label_80176FF8;
    case 0x80176FFCu: goto label_80176FFC;
    case 0x80177000u: goto label_80177000;
    case 0x80177004u: goto label_80177004;
    case 0x80177008u: goto label_80177008;
    case 0x8017700Cu: goto label_8017700C;
    case 0x80177010u: goto label_80177010;
    case 0x80177014u: goto label_80177014;
    case 0x80177018u: goto label_80177018;
    case 0x8017701Cu: goto label_8017701C;
    case 0x80177020u: goto label_80177020;
    case 0x80177024u: goto label_80177024;
    case 0x80177028u: goto label_80177028;
    case 0x8017702Cu: goto label_8017702C;
    case 0x80177030u: goto label_80177030;
    case 0x80177034u: goto label_80177034;
    case 0x80177038u: goto label_80177038;
    case 0x8017703Cu: goto label_8017703C;
    case 0x80177040u: goto label_80177040;
    case 0x80177044u: goto label_80177044;
    case 0x80177048u: goto label_80177048;
    case 0x8017704Cu: goto label_8017704C;
    case 0x80177050u: goto label_80177050;
    case 0x80177054u: goto label_80177054;
    case 0x80177058u: goto label_80177058;
    case 0x8017705Cu: goto label_8017705C;
    case 0x80177060u: goto label_80177060;
    case 0x80177064u: goto label_80177064;
    case 0x80177068u: goto label_80177068;
    case 0x8017706Cu: goto label_8017706C;
    case 0x80177070u: goto label_80177070;
    case 0x80177074u: goto label_80177074;
    case 0x80177078u: goto label_80177078;
    case 0x8017707Cu: goto label_8017707C;
    case 0x80177080u: goto label_80177080;
    case 0x80177084u: goto label_80177084;
    case 0x80177088u: goto label_80177088;
    case 0x8017708Cu: goto label_8017708C;
    case 0x80177090u: goto label_80177090;
    case 0x80177094u: goto label_80177094;
    case 0x80177098u: goto label_80177098;
    case 0x8017709Cu: goto label_8017709C;
    case 0x801770A0u: goto label_801770A0;
    case 0x801770A4u: goto label_801770A4;
    case 0x801770A8u: goto label_801770A8;
    case 0x801770ACu: goto label_801770AC;
    case 0x801770B0u: goto label_801770B0;
    case 0x801770B4u: goto label_801770B4;
    case 0x801770B8u: goto label_801770B8;
    case 0x801770BCu: goto label_801770BC;
    case 0x801770C0u: goto label_801770C0;
    case 0x801770C4u: goto label_801770C4;
    case 0x801770C8u: goto label_801770C8;
    case 0x801770CCu: goto label_801770CC;
    case 0x801770D0u: goto label_801770D0;
    case 0x801770D4u: goto label_801770D4;
    case 0x801770D8u: goto label_801770D8;
    case 0x801770DCu: goto label_801770DC;
    case 0x801770E0u: goto label_801770E0;
    case 0x801770E4u: goto label_801770E4;
    case 0x801770E8u: goto label_801770E8;
    case 0x801770ECu: goto label_801770EC;
    case 0x801770F0u: goto label_801770F0;
    case 0x801770F4u: goto label_801770F4;
    case 0x801770F8u: goto label_801770F8;
    case 0x801770FCu: goto label_801770FC;
    case 0x80177100u: goto label_80177100;
    case 0x80177104u: goto label_80177104;
    case 0x80177108u: goto label_80177108;
    case 0x8017710Cu: goto label_8017710C;
    case 0x80177110u: goto label_80177110;
    case 0x80177114u: goto label_80177114;
    case 0x80177118u: goto label_80177118;
    case 0x8017711Cu: goto label_8017711C;
    case 0x80177120u: goto label_80177120;
    case 0x80177124u: goto label_80177124;
    case 0x80177128u: goto label_80177128;
    case 0x8017712Cu: goto label_8017712C;
    case 0x80177130u: goto label_80177130;
    case 0x80177134u: goto label_80177134;
    case 0x80177138u: goto label_80177138;
    case 0x8017713Cu: goto label_8017713C;
    case 0x80177140u: goto label_80177140;
    case 0x80177144u: goto label_80177144;
    case 0x80177148u: goto label_80177148;
    case 0x8017714Cu: goto label_8017714C;
    case 0x80177150u: goto label_80177150;
    case 0x80177154u: goto label_80177154;
    case 0x80177158u: goto label_80177158;
    case 0x8017715Cu: goto label_8017715C;
    case 0x80177160u: goto label_80177160;
    case 0x80177164u: goto label_80177164;
    case 0x80177168u: goto label_80177168;
    case 0x8017716Cu: goto label_8017716C;
    case 0x80177170u: goto label_80177170;
    case 0x80177174u: goto label_80177174;
    case 0x80177178u: goto label_80177178;
    case 0x8017717Cu: goto label_8017717C;
    case 0x80177180u: goto label_80177180;
    case 0x80177184u: goto label_80177184;
    case 0x80177188u: goto label_80177188;
    case 0x8017718Cu: goto label_8017718C;
    case 0x80177190u: goto label_80177190;
    case 0x80177194u: goto label_80177194;
    case 0x80177198u: goto label_80177198;
    case 0x8017719Cu: goto label_8017719C;
    case 0x801771A0u: goto label_801771A0;
    case 0x801771A4u: goto label_801771A4;
    case 0x801771A8u: goto label_801771A8;
    case 0x801771ACu: goto label_801771AC;
    case 0x801771B0u: goto label_801771B0;
    case 0x801771B4u: goto label_801771B4;
    case 0x801771B8u: goto label_801771B8;
    case 0x801771BCu: goto label_801771BC;
    case 0x801771C0u: goto label_801771C0;
    case 0x801771C4u: goto label_801771C4;
    case 0x801771C8u: goto label_801771C8;
    case 0x801771CCu: goto label_801771CC;
    case 0x801771D0u: goto label_801771D0;
    case 0x801771D4u: goto label_801771D4;
    case 0x801771D8u: goto label_801771D8;
    case 0x801771DCu: goto label_801771DC;
    case 0x801771E0u: goto label_801771E0;
    case 0x801771E4u: goto label_801771E4;
    case 0x801771E8u: goto label_801771E8;
    case 0x801771ECu: goto label_801771EC;
    case 0x801771F0u: goto label_801771F0;
    case 0x801771F4u: goto label_801771F4;
    case 0x801771F8u: goto label_801771F8;
    case 0x801771FCu: goto label_801771FC;
    case 0x80177200u: goto label_80177200;
    case 0x80177204u: goto label_80177204;
    case 0x80177208u: goto label_80177208;
    case 0x8017720Cu: goto label_8017720C;
    case 0x80177210u: goto label_80177210;
    case 0x80177214u: goto label_80177214;
    case 0x80177218u: goto label_80177218;
    case 0x8017721Cu: goto label_8017721C;
    case 0x80177220u: goto label_80177220;
    case 0x80177224u: goto label_80177224;
    case 0x80177228u: goto label_80177228;
    case 0x8017722Cu: goto label_8017722C;
    case 0x80177230u: goto label_80177230;
    case 0x80177234u: goto label_80177234;
    case 0x80177238u: goto label_80177238;
    case 0x8017723Cu: goto label_8017723C;
    case 0x80177240u: goto label_80177240;
    case 0x80177244u: goto label_80177244;
    case 0x80177248u: goto label_80177248;
    case 0x8017724Cu: goto label_8017724C;
    case 0x80177250u: goto label_80177250;
    case 0x80177254u: goto label_80177254;
    case 0x80177258u: goto label_80177258;
    case 0x8017725Cu: goto label_8017725C;
    case 0x80177260u: goto label_80177260;
    case 0x80177264u: goto label_80177264;
    case 0x80177268u: goto label_80177268;
    case 0x8017726Cu: goto label_8017726C;
    case 0x80177270u: goto label_80177270;
    case 0x80177274u: goto label_80177274;
    case 0x80177278u: goto label_80177278;
    case 0x8017727Cu: goto label_8017727C;
    case 0x80177280u: goto label_80177280;
    case 0x80177284u: goto label_80177284;
    case 0x80177288u: goto label_80177288;
    case 0x8017728Cu: goto label_8017728C;
    case 0x80177290u: goto label_80177290;
    case 0x80177294u: goto label_80177294;
    case 0x80177298u: goto label_80177298;
    case 0x8017729Cu: goto label_8017729C;
    case 0x801772A0u: goto label_801772A0;
    case 0x801772A4u: goto label_801772A4;
    case 0x801772A8u: goto label_801772A8;
    case 0x801772ACu: goto label_801772AC;
    case 0x801772B0u: goto label_801772B0;
    case 0x801772B4u: goto label_801772B4;
    case 0x801772B8u: goto label_801772B8;
    case 0x801772BCu: goto label_801772BC;
    case 0x801772C0u: goto label_801772C0;
    case 0x801772C4u: goto label_801772C4;
    case 0x801772C8u: goto label_801772C8;
    case 0x801772CCu: goto label_801772CC;
    case 0x801772D0u: goto label_801772D0;
    case 0x801772D4u: goto label_801772D4;
    case 0x801772D8u: goto label_801772D8;
    case 0x801772DCu: goto label_801772DC;
    case 0x801772E0u: goto label_801772E0;
    case 0x801772E4u: goto label_801772E4;
    case 0x801772E8u: goto label_801772E8;
    case 0x801772ECu: goto label_801772EC;
    case 0x801772F0u: goto label_801772F0;
    case 0x801772F4u: goto label_801772F4;
    case 0x801772F8u: goto label_801772F8;
    case 0x801772FCu: goto label_801772FC;
    case 0x80177300u: goto label_80177300;
    case 0x80177304u: goto label_80177304;
    case 0x80177308u: goto label_80177308;
    case 0x8017730Cu: goto label_8017730C;
    case 0x80177310u: goto label_80177310;
    case 0x80177314u: goto label_80177314;
    case 0x80177318u: goto label_80177318;
    case 0x8017731Cu: goto label_8017731C;
    case 0x80177320u: goto label_80177320;
    case 0x80177324u: goto label_80177324;
    case 0x80177328u: goto label_80177328;
    case 0x8017732Cu: goto label_8017732C;
    case 0x80177330u: goto label_80177330;
    case 0x80177334u: goto label_80177334;
    case 0x80177338u: goto label_80177338;
    case 0x8017733Cu: goto label_8017733C;
    case 0x80177340u: goto label_80177340;
    case 0x80177344u: goto label_80177344;
    case 0x80177348u: goto label_80177348;
    case 0x8017734Cu: goto label_8017734C;
    case 0x80177350u: goto label_80177350;
    case 0x80177354u: goto label_80177354;
    case 0x80177358u: goto label_80177358;
    case 0x8017735Cu: goto label_8017735C;
    case 0x80177360u: goto label_80177360;
    case 0x80177364u: goto label_80177364;
    case 0x80177368u: goto label_80177368;
    case 0x8017736Cu: goto label_8017736C;
    case 0x80177370u: goto label_80177370;
    case 0x80177374u: goto label_80177374;
    case 0x80177378u: goto label_80177378;
    case 0x8017737Cu: goto label_8017737C;
    case 0x80177380u: goto label_80177380;
    case 0x80177384u: goto label_80177384;
    case 0x80177388u: goto label_80177388;
    case 0x8017738Cu: goto label_8017738C;
    case 0x80177390u: goto label_80177390;
    case 0x80177394u: goto label_80177394;
    case 0x80177398u: goto label_80177398;
    case 0x8017739Cu: goto label_8017739C;
    case 0x801773A0u: goto label_801773A0;
    case 0x801773A4u: goto label_801773A4;
    case 0x801773A8u: goto label_801773A8;
    case 0x801773ACu: goto label_801773AC;
    case 0x801773B0u: goto label_801773B0;
    case 0x801773B4u: goto label_801773B4;
    case 0x801773B8u: goto label_801773B8;
    case 0x801773BCu: goto label_801773BC;
    case 0x801773C0u: goto label_801773C0;
    case 0x801773C4u: goto label_801773C4;
    case 0x801773C8u: goto label_801773C8;
    case 0x801773CCu: goto label_801773CC;
    case 0x801773D0u: goto label_801773D0;
    case 0x801773D4u: goto label_801773D4;
    case 0x801773D8u: goto label_801773D8;
    case 0x801773DCu: goto label_801773DC;
    case 0x801773E0u: goto label_801773E0;
    case 0x801773E4u: goto label_801773E4;
    case 0x801773E8u: goto label_801773E8;
    case 0x801773ECu: goto label_801773EC;
    case 0x801773F0u: goto label_801773F0;
    case 0x801773F4u: goto label_801773F4;
    case 0x801773F8u: goto label_801773F8;
    case 0x801773FCu: goto label_801773FC;
    case 0x80177400u: goto label_80177400;
    case 0x80177404u: goto label_80177404;
    case 0x80177408u: goto label_80177408;
    case 0x8017740Cu: goto label_8017740C;
    case 0x80177410u: goto label_80177410;
    case 0x80177414u: goto label_80177414;
    case 0x80177418u: goto label_80177418;
    case 0x8017741Cu: goto label_8017741C;
    case 0x80177420u: goto label_80177420;
    case 0x80177424u: goto label_80177424;
    case 0x80177428u: goto label_80177428;
    case 0x8017742Cu: goto label_8017742C;
    case 0x80177430u: goto label_80177430;
    case 0x80177434u: goto label_80177434;
    case 0x80177438u: goto label_80177438;
    case 0x8017743Cu: goto label_8017743C;
    case 0x80177440u: goto label_80177440;
    case 0x80177444u: goto label_80177444;
    case 0x80177448u: goto label_80177448;
    case 0x8017744Cu: goto label_8017744C;
    case 0x80177450u: goto label_80177450;
    case 0x80177454u: goto label_80177454;
    case 0x80177458u: goto label_80177458;
    case 0x8017745Cu: goto label_8017745C;
    case 0x80177460u: goto label_80177460;
    case 0x80177464u: goto label_80177464;
    case 0x80177468u: goto label_80177468;
    case 0x8017746Cu: goto label_8017746C;
    case 0x80177470u: goto label_80177470;
    case 0x80177474u: goto label_80177474;
    case 0x80177478u: goto label_80177478;
    case 0x8017747Cu: goto label_8017747C;
    case 0x80177480u: goto label_80177480;
    case 0x80177484u: goto label_80177484;
    case 0x80177488u: goto label_80177488;
    case 0x8017748Cu: goto label_8017748C;
    case 0x80177490u: goto label_80177490;
    case 0x80177494u: goto label_80177494;
    case 0x80177498u: goto label_80177498;
    case 0x8017749Cu: goto label_8017749C;
    case 0x801774A0u: goto label_801774A0;
    case 0x801774A4u: goto label_801774A4;
    case 0x801774A8u: goto label_801774A8;
    case 0x801774ACu: goto label_801774AC;
    case 0x801774B0u: goto label_801774B0;
    case 0x801774B4u: goto label_801774B4;
    case 0x801774B8u: goto label_801774B8;
    case 0x801774BCu: goto label_801774BC;
    case 0x801774C0u: goto label_801774C0;
    case 0x801774C4u: goto label_801774C4;
    case 0x801774C8u: goto label_801774C8;
    case 0x801774CCu: goto label_801774CC;
    case 0x801774D0u: goto label_801774D0;
    case 0x801774D4u: goto label_801774D4;
    case 0x801774D8u: goto label_801774D8;
    case 0x801774DCu: goto label_801774DC;
    case 0x801774E0u: goto label_801774E0;
    case 0x801774E4u: goto label_801774E4;
    case 0x801774E8u: goto label_801774E8;
    case 0x801774ECu: goto label_801774EC;
    case 0x801774F0u: goto label_801774F0;
    case 0x801774F4u: goto label_801774F4;
    case 0x801774F8u: goto label_801774F8;
    case 0x801774FCu: goto label_801774FC;
    case 0x80177500u: goto label_80177500;
    case 0x80177504u: goto label_80177504;
    case 0x80177508u: goto label_80177508;
    case 0x8017750Cu: goto label_8017750C;
    case 0x80177510u: goto label_80177510;
    case 0x80177514u: goto label_80177514;
    case 0x80177518u: goto label_80177518;
    case 0x8017751Cu: goto label_8017751C;
    case 0x80177520u: goto label_80177520;
    case 0x80177524u: goto label_80177524;
    case 0x80177528u: goto label_80177528;
    case 0x8017752Cu: goto label_8017752C;
    case 0x80177530u: goto label_80177530;
    case 0x80177534u: goto label_80177534;
    case 0x80177538u: goto label_80177538;
    case 0x8017753Cu: goto label_8017753C;
    case 0x80177540u: goto label_80177540;
    case 0x80177544u: goto label_80177544;
    case 0x80177548u: goto label_80177548;
    case 0x8017754Cu: goto label_8017754C;
    case 0x80177550u: goto label_80177550;
    case 0x80177554u: goto label_80177554;
    case 0x80177558u: goto label_80177558;
    case 0x8017755Cu: goto label_8017755C;
    case 0x80177560u: goto label_80177560;
    case 0x80177564u: goto label_80177564;
    case 0x80177568u: goto label_80177568;
    case 0x8017756Cu: goto label_8017756C;
    case 0x80177570u: goto label_80177570;
    case 0x80177574u: goto label_80177574;
    case 0x80177578u: goto label_80177578;
    case 0x8017757Cu: goto label_8017757C;
    case 0x80177580u: goto label_80177580;
    case 0x80177584u: goto label_80177584;
    case 0x80177588u: goto label_80177588;
    case 0x8017758Cu: goto label_8017758C;
    case 0x80177590u: goto label_80177590;
    case 0x80177594u: goto label_80177594;
    case 0x80177598u: goto label_80177598;
    case 0x8017759Cu: goto label_8017759C;
    case 0x801775A0u: goto label_801775A0;
    case 0x801775A4u: goto label_801775A4;
    case 0x801775A8u: goto label_801775A8;
    case 0x801775ACu: goto label_801775AC;
    case 0x801775B0u: goto label_801775B0;
    case 0x801775B4u: goto label_801775B4;
    case 0x801775B8u: goto label_801775B8;
    case 0x801775BCu: goto label_801775BC;
    case 0x801775C0u: goto label_801775C0;
    case 0x801775C4u: goto label_801775C4;
    case 0x801775C8u: goto label_801775C8;
    case 0x801775CCu: goto label_801775CC;
    case 0x801775D0u: goto label_801775D0;
    case 0x801775D4u: goto label_801775D4;
    case 0x801775D8u: goto label_801775D8;
    case 0x801775DCu: goto label_801775DC;
    case 0x801775E0u: goto label_801775E0;
    case 0x801775E4u: goto label_801775E4;
    case 0x801775E8u: goto label_801775E8;
    case 0x801775ECu: goto label_801775EC;
    case 0x801775F0u: goto label_801775F0;
    case 0x801775F4u: goto label_801775F4;
    case 0x801775F8u: goto label_801775F8;
    case 0x801775FCu: goto label_801775FC;
    case 0x80177600u: goto label_80177600;
    case 0x80177604u: goto label_80177604;
    case 0x80177608u: goto label_80177608;
    case 0x8017760Cu: goto label_8017760C;
    case 0x80177610u: goto label_80177610;
    case 0x80177614u: goto label_80177614;
    case 0x80177618u: goto label_80177618;
    case 0x8017761Cu: goto label_8017761C;
    case 0x80177620u: goto label_80177620;
    case 0x80177624u: goto label_80177624;
    case 0x80177628u: goto label_80177628;
    case 0x8017762Cu: goto label_8017762C;
    case 0x80177630u: goto label_80177630;
    case 0x80177634u: goto label_80177634;
    case 0x80177638u: goto label_80177638;
    case 0x8017763Cu: goto label_8017763C;
    case 0x80177640u: goto label_80177640;
    case 0x80177644u: goto label_80177644;
    case 0x80177648u: goto label_80177648;
    case 0x8017764Cu: goto label_8017764C;
    case 0x80177650u: goto label_80177650;
    case 0x80177654u: goto label_80177654;
    case 0x80177658u: goto label_80177658;
    case 0x8017765Cu: goto label_8017765C;
    case 0x80177660u: goto label_80177660;
    case 0x80177664u: goto label_80177664;
    case 0x80177668u: goto label_80177668;
    case 0x8017766Cu: goto label_8017766C;
    case 0x80177670u: goto label_80177670;
    case 0x80177674u: goto label_80177674;
    case 0x80177678u: goto label_80177678;
    case 0x8017767Cu: goto label_8017767C;
    case 0x80177680u: goto label_80177680;
    case 0x80177684u: goto label_80177684;
    case 0x80177688u: goto label_80177688;
    case 0x8017768Cu: goto label_8017768C;
    case 0x80177690u: goto label_80177690;
    case 0x80177694u: goto label_80177694;
    case 0x80177698u: goto label_80177698;
    case 0x8017769Cu: goto label_8017769C;
    case 0x801776A0u: goto label_801776A0;
    case 0x801776A4u: goto label_801776A4;
    case 0x801776A8u: goto label_801776A8;
    case 0x801776ACu: goto label_801776AC;
    case 0x801776B0u: goto label_801776B0;
    case 0x801776B4u: goto label_801776B4;
    case 0x801776B8u: goto label_801776B8;
    case 0x801776BCu: goto label_801776BC;
    case 0x801776C0u: goto label_801776C0;
    case 0x801776C4u: goto label_801776C4;
    case 0x801776C8u: goto label_801776C8;
    case 0x801776CCu: goto label_801776CC;
    case 0x801776D0u: goto label_801776D0;
    case 0x801776D4u: goto label_801776D4;
    case 0x801776D8u: goto label_801776D8;
    case 0x801776DCu: goto label_801776DC;
    case 0x801776E0u: goto label_801776E0;
    case 0x801776E4u: goto label_801776E4;
    case 0x801776E8u: goto label_801776E8;
    case 0x801776ECu: goto label_801776EC;
    case 0x801776F0u: goto label_801776F0;
    case 0x801776F4u: goto label_801776F4;
    case 0x801776F8u: goto label_801776F8;
    case 0x801776FCu: goto label_801776FC;
    case 0x80177700u: goto label_80177700;
    case 0x80177704u: goto label_80177704;
    case 0x80177708u: goto label_80177708;
    case 0x8017770Cu: goto label_8017770C;
    case 0x80177710u: goto label_80177710;
    case 0x80177714u: goto label_80177714;
    case 0x80177718u: goto label_80177718;
    case 0x8017771Cu: goto label_8017771C;
    case 0x80177720u: goto label_80177720;
    case 0x80177724u: goto label_80177724;
    case 0x80177728u: goto label_80177728;
    case 0x8017772Cu: goto label_8017772C;
    case 0x80177730u: goto label_80177730;
    case 0x80177734u: goto label_80177734;
    case 0x80177738u: goto label_80177738;
    case 0x8017773Cu: goto label_8017773C;
    case 0x80177740u: goto label_80177740;
    case 0x80177744u: goto label_80177744;
    case 0x80177748u: goto label_80177748;
    case 0x8017774Cu: goto label_8017774C;
    case 0x80177750u: goto label_80177750;
    case 0x80177754u: goto label_80177754;
    case 0x80177758u: goto label_80177758;
    case 0x8017775Cu: goto label_8017775C;
    case 0x80177760u: goto label_80177760;
    case 0x80177764u: goto label_80177764;
    case 0x80177768u: goto label_80177768;
    case 0x8017776Cu: goto label_8017776C;
    case 0x80177770u: goto label_80177770;
    case 0x80177774u: goto label_80177774;
    case 0x80177778u: goto label_80177778;
    case 0x8017777Cu: goto label_8017777C;
    case 0x80177780u: goto label_80177780;
    case 0x80177784u: goto label_80177784;
    case 0x80177788u: goto label_80177788;
    case 0x8017778Cu: goto label_8017778C;
    case 0x80177790u: goto label_80177790;
    case 0x80177794u: goto label_80177794;
    case 0x80177798u: goto label_80177798;
    case 0x8017779Cu: goto label_8017779C;
    case 0x801777A0u: goto label_801777A0;
    case 0x801777A4u: goto label_801777A4;
    case 0x801777A8u: goto label_801777A8;
    case 0x801777ACu: goto label_801777AC;
    case 0x801777B0u: goto label_801777B0;
    case 0x801777B4u: goto label_801777B4;
    case 0x801777B8u: goto label_801777B8;
    case 0x801777BCu: goto label_801777BC;
    case 0x801777C0u: goto label_801777C0;
    case 0x801777C4u: goto label_801777C4;
    case 0x801777C8u: goto label_801777C8;
    case 0x801777CCu: goto label_801777CC;
    case 0x801777D0u: goto label_801777D0;
    case 0x801777D4u: goto label_801777D4;
    case 0x801777D8u: goto label_801777D8;
    case 0x801777DCu: goto label_801777DC;
    case 0x801777E0u: goto label_801777E0;
    case 0x801777E4u: goto label_801777E4;
    case 0x801777E8u: goto label_801777E8;
    case 0x801777ECu: goto label_801777EC;
    case 0x801777F0u: goto label_801777F0;
    case 0x801777F4u: goto label_801777F4;
    case 0x801777F8u: goto label_801777F8;
    case 0x801777FCu: goto label_801777FC;
    case 0x80177800u: goto label_80177800;
    case 0x80177804u: goto label_80177804;
    case 0x80177808u: goto label_80177808;
    case 0x8017780Cu: goto label_8017780C;
    case 0x80177810u: goto label_80177810;
    case 0x80177814u: goto label_80177814;
    case 0x80177818u: goto label_80177818;
    case 0x8017781Cu: goto label_8017781C;
    case 0x80177820u: goto label_80177820;
    case 0x80177824u: goto label_80177824;
    case 0x80177828u: goto label_80177828;
    case 0x8017782Cu: goto label_8017782C;
    case 0x80177830u: goto label_80177830;
    case 0x80177834u: goto label_80177834;
    case 0x80177838u: goto label_80177838;
    case 0x8017783Cu: goto label_8017783C;
    case 0x80177840u: goto label_80177840;
    case 0x80177844u: goto label_80177844;
    case 0x80177848u: goto label_80177848;
    case 0x8017784Cu: goto label_8017784C;
    case 0x80177850u: goto label_80177850;
    case 0x80177854u: goto label_80177854;
    case 0x80177858u: goto label_80177858;
    case 0x8017785Cu: goto label_8017785C;
    case 0x80177860u: goto label_80177860;
    case 0x80177864u: goto label_80177864;
    case 0x80177868u: goto label_80177868;
    case 0x8017786Cu: goto label_8017786C;
    case 0x80177870u: goto label_80177870;
    case 0x80177874u: goto label_80177874;
    case 0x80177878u: goto label_80177878;
    case 0x8017787Cu: goto label_8017787C;
    case 0x80177880u: goto label_80177880;
    case 0x80177884u: goto label_80177884;
    case 0x80177888u: goto label_80177888;
    case 0x8017788Cu: goto label_8017788C;
    case 0x80177890u: goto label_80177890;
    case 0x80177894u: goto label_80177894;
    case 0x80177898u: goto label_80177898;
    case 0x8017789Cu: goto label_8017789C;
    case 0x801778A0u: goto label_801778A0;
    case 0x801778A4u: goto label_801778A4;
    case 0x801778A8u: goto label_801778A8;
    case 0x801778ACu: goto label_801778AC;
    case 0x801778B0u: goto label_801778B0;
    case 0x801778B4u: goto label_801778B4;
    case 0x801778B8u: goto label_801778B8;
    case 0x801778BCu: goto label_801778BC;
    case 0x801778C0u: goto label_801778C0;
    case 0x801778C4u: goto label_801778C4;
    case 0x801778C8u: goto label_801778C8;
    case 0x801778CCu: goto label_801778CC;
    case 0x801778D0u: goto label_801778D0;
    case 0x801778D4u: goto label_801778D4;
    case 0x801778D8u: goto label_801778D8;
    case 0x801778DCu: goto label_801778DC;
    case 0x801778E0u: goto label_801778E0;
    case 0x801778E4u: goto label_801778E4;
    case 0x801778E8u: goto label_801778E8;
    case 0x801778ECu: goto label_801778EC;
    case 0x801778F0u: goto label_801778F0;
    case 0x801778F4u: goto label_801778F4;
    case 0x801778F8u: goto label_801778F8;
    case 0x801778FCu: goto label_801778FC;
    case 0x80177900u: goto label_80177900;
    case 0x80177904u: goto label_80177904;
    case 0x80177908u: goto label_80177908;
    case 0x8017790Cu: goto label_8017790C;
    case 0x80177910u: goto label_80177910;
    case 0x80177914u: goto label_80177914;
    case 0x80177918u: goto label_80177918;
    case 0x8017791Cu: goto label_8017791C;
    case 0x80177920u: goto label_80177920;
    case 0x80177924u: goto label_80177924;
    case 0x80177928u: goto label_80177928;
    case 0x8017792Cu: goto label_8017792C;
    case 0x80177930u: goto label_80177930;
    case 0x80177934u: goto label_80177934;
    case 0x80177938u: goto label_80177938;
    case 0x8017793Cu: goto label_8017793C;
    case 0x80177940u: goto label_80177940;
    case 0x80177944u: goto label_80177944;
    case 0x80177948u: goto label_80177948;
    case 0x8017794Cu: goto label_8017794C;
    case 0x80177950u: goto label_80177950;
    case 0x80177954u: goto label_80177954;
    case 0x80177958u: goto label_80177958;
    case 0x8017795Cu: goto label_8017795C;
    case 0x80177960u: goto label_80177960;
    case 0x80177964u: goto label_80177964;
    case 0x80177968u: goto label_80177968;
    case 0x8017796Cu: goto label_8017796C;
    case 0x80177970u: goto label_80177970;
    case 0x80177974u: goto label_80177974;
    case 0x80177978u: goto label_80177978;
    case 0x8017797Cu: goto label_8017797C;
    case 0x80177980u: goto label_80177980;
    case 0x80177984u: goto label_80177984;
    case 0x80177988u: goto label_80177988;
    case 0x8017798Cu: goto label_8017798C;
    case 0x80177990u: goto label_80177990;
    case 0x80177994u: goto label_80177994;
    case 0x80177998u: goto label_80177998;
    case 0x8017799Cu: goto label_8017799C;
    case 0x801779A0u: goto label_801779A0;
    case 0x801779A4u: goto label_801779A4;
    case 0x801779A8u: goto label_801779A8;
    case 0x801779ACu: goto label_801779AC;
    case 0x801779B0u: goto label_801779B0;
    case 0x801779B4u: goto label_801779B4;
    case 0x801779B8u: goto label_801779B8;
    case 0x801779BCu: goto label_801779BC;
    case 0x801779C0u: goto label_801779C0;
    case 0x801779C4u: goto label_801779C4;
    case 0x801779C8u: goto label_801779C8;
    case 0x801779CCu: goto label_801779CC;
    case 0x801779D0u: goto label_801779D0;
    case 0x801779D4u: goto label_801779D4;
    case 0x801779D8u: goto label_801779D8;
    case 0x801779DCu: goto label_801779DC;
    case 0x801779E0u: goto label_801779E0;
    case 0x801779E4u: goto label_801779E4;
    case 0x801779E8u: goto label_801779E8;
    case 0x801779ECu: goto label_801779EC;
    case 0x801779F0u: goto label_801779F0;
    case 0x801779F4u: goto label_801779F4;
    case 0x801779F8u: goto label_801779F8;
    case 0x801779FCu: goto label_801779FC;
    case 0x80177A00u: goto label_80177A00;
    case 0x80177A04u: goto label_80177A04;
    case 0x80177A08u: goto label_80177A08;
    case 0x80177A0Cu: goto label_80177A0C;
    case 0x80177A10u: goto label_80177A10;
    case 0x80177A14u: goto label_80177A14;
    case 0x80177A18u: goto label_80177A18;
    case 0x80177A1Cu: goto label_80177A1C;
    case 0x80177A20u: goto label_80177A20;
    case 0x80177A24u: goto label_80177A24;
    case 0x80177A28u: goto label_80177A28;
    case 0x80177A2Cu: goto label_80177A2C;
    case 0x80177A30u: goto label_80177A30;
    case 0x80177A34u: goto label_80177A34;
    case 0x80177A38u: goto label_80177A38;
    case 0x80177A3Cu: goto label_80177A3C;
    case 0x80177A40u: goto label_80177A40;
    case 0x80177A44u: goto label_80177A44;
    case 0x80177A48u: goto label_80177A48;
    case 0x80177A4Cu: goto label_80177A4C;
    case 0x80177A50u: goto label_80177A50;
    case 0x80177A54u: goto label_80177A54;
    case 0x80177A58u: goto label_80177A58;
    case 0x80177A5Cu: goto label_80177A5C;
    case 0x80177A60u: goto label_80177A60;
    case 0x80177A64u: goto label_80177A64;
    case 0x80177A68u: goto label_80177A68;
    case 0x80177A6Cu: goto label_80177A6C;
    case 0x80177A70u: goto label_80177A70;
    case 0x80177A74u: goto label_80177A74;
    case 0x80177A78u: goto label_80177A78;
    case 0x80177A7Cu: goto label_80177A7C;
    case 0x80177A80u: goto label_80177A80;
    case 0x80177A84u: goto label_80177A84;
    case 0x80177A88u: goto label_80177A88;
    case 0x80177A8Cu: goto label_80177A8C;
    case 0x80177A90u: goto label_80177A90;
    case 0x80177A94u: goto label_80177A94;
    case 0x80177A98u: goto label_80177A98;
    case 0x80177A9Cu: goto label_80177A9C;
    case 0x80177AA0u: goto label_80177AA0;
    case 0x80177AA4u: goto label_80177AA4;
    case 0x80177AA8u: goto label_80177AA8;
    case 0x80177AACu: goto label_80177AAC;
    case 0x80177AB0u: goto label_80177AB0;
    case 0x80177AB4u: goto label_80177AB4;
    case 0x80177AB8u: goto label_80177AB8;
    case 0x80177ABCu: goto label_80177ABC;
    case 0x80177AC0u: goto label_80177AC0;
    case 0x80177AC4u: goto label_80177AC4;
    case 0x80177AC8u: goto label_80177AC8;
    case 0x80177ACCu: goto label_80177ACC;
    case 0x80177AD0u: goto label_80177AD0;
    case 0x80177AD4u: goto label_80177AD4;
    case 0x80177AD8u: goto label_80177AD8;
    case 0x80177ADCu: goto label_80177ADC;
    case 0x80177AE0u: goto label_80177AE0;
    case 0x80177AE4u: goto label_80177AE4;
    case 0x80177AE8u: goto label_80177AE8;
    case 0x80177AECu: goto label_80177AEC;
    case 0x80177AF0u: goto label_80177AF0;
    case 0x80177AF4u: goto label_80177AF4;
    case 0x80177AF8u: goto label_80177AF8;
    case 0x80177AFCu: goto label_80177AFC;
    case 0x80177B00u: goto label_80177B00;
    case 0x80177B04u: goto label_80177B04;
    case 0x80177B08u: goto label_80177B08;
    case 0x80177B0Cu: goto label_80177B0C;
    case 0x80177B10u: goto label_80177B10;
    case 0x80177B14u: goto label_80177B14;
    case 0x80177B18u: goto label_80177B18;
    case 0x80177B1Cu: goto label_80177B1C;
    case 0x80177B20u: goto label_80177B20;
    case 0x80177B24u: goto label_80177B24;
    case 0x80177B28u: goto label_80177B28;
    case 0x80177B2Cu: goto label_80177B2C;
    case 0x80177B30u: goto label_80177B30;
    case 0x80177B34u: goto label_80177B34;
    case 0x80177B38u: goto label_80177B38;
    case 0x80177B3Cu: goto label_80177B3C;
    case 0x80177B40u: goto label_80177B40;
    case 0x80177B44u: goto label_80177B44;
    case 0x80177B48u: goto label_80177B48;
    case 0x80177B4Cu: goto label_80177B4C;
    case 0x80177B50u: goto label_80177B50;
    case 0x80177B54u: goto label_80177B54;
    case 0x80177B58u: goto label_80177B58;
    case 0x80177B5Cu: goto label_80177B5C;
    case 0x80177B60u: goto label_80177B60;
    case 0x80177B64u: goto label_80177B64;
    case 0x80177B68u: goto label_80177B68;
    case 0x80177B6Cu: goto label_80177B6C;
    case 0x80177B70u: goto label_80177B70;
    case 0x80177B74u: goto label_80177B74;
    case 0x80177B78u: goto label_80177B78;
    case 0x80177B7Cu: goto label_80177B7C;
    case 0x80177B80u: goto label_80177B80;
    case 0x80177B84u: goto label_80177B84;
    case 0x80177B88u: goto label_80177B88;
    case 0x80177B8Cu: goto label_80177B8C;
    case 0x80177B90u: goto label_80177B90;
    case 0x80177B94u: goto label_80177B94;
    case 0x80177B98u: goto label_80177B98;
    case 0x80177B9Cu: goto label_80177B9C;
    case 0x80177BA0u: goto label_80177BA0;
    case 0x80177BA4u: goto label_80177BA4;
    case 0x80177BA8u: goto label_80177BA8;
    case 0x80177BACu: goto label_80177BAC;
    case 0x80177BB0u: goto label_80177BB0;
    case 0x80177BB4u: goto label_80177BB4;
    case 0x80177BB8u: goto label_80177BB8;
    case 0x80177BBCu: goto label_80177BBC;
    case 0x80177BC0u: goto label_80177BC0;
    case 0x80177BC4u: goto label_80177BC4;
    case 0x80177BC8u: goto label_80177BC8;
    case 0x80177BCCu: goto label_80177BCC;
    case 0x80177BD0u: goto label_80177BD0;
    case 0x80177BD4u: goto label_80177BD4;
    case 0x80177BD8u: goto label_80177BD8;
    case 0x80177BDCu: goto label_80177BDC;
    case 0x80177BE0u: goto label_80177BE0;
    case 0x80177BE4u: goto label_80177BE4;
    case 0x80177BE8u: goto label_80177BE8;
    case 0x80177BECu: goto label_80177BEC;
    case 0x80177BF0u: goto label_80177BF0;
    case 0x80177BF4u: goto label_80177BF4;
    case 0x80177BF8u: goto label_80177BF8;
    case 0x80177BFCu: goto label_80177BFC;
    case 0x80177C00u: goto label_80177C00;
    case 0x80177C04u: goto label_80177C04;
    case 0x80177C08u: goto label_80177C08;
    case 0x80177C0Cu: goto label_80177C0C;
    case 0x80177C10u: goto label_80177C10;
    case 0x80177C14u: goto label_80177C14;
    case 0x80177C18u: goto label_80177C18;
    case 0x80177C1Cu: goto label_80177C1C;
    case 0x80177C20u: goto label_80177C20;
    case 0x80177C24u: goto label_80177C24;
    case 0x80177C28u: goto label_80177C28;
    case 0x80177C2Cu: goto label_80177C2C;
    case 0x80177C30u: goto label_80177C30;
    case 0x80177C34u: goto label_80177C34;
    case 0x80177C38u: goto label_80177C38;
    case 0x80177C3Cu: goto label_80177C3C;
    case 0x80177C40u: goto label_80177C40;
    case 0x80177C44u: goto label_80177C44;
    case 0x80177C48u: goto label_80177C48;
    case 0x80177C4Cu: goto label_80177C4C;
    case 0x80177C50u: goto label_80177C50;
    case 0x80177C54u: goto label_80177C54;
    case 0x80177C58u: goto label_80177C58;
    case 0x80177C5Cu: goto label_80177C5C;
    case 0x80177C60u: goto label_80177C60;
    case 0x80177C64u: goto label_80177C64;
    case 0x80177C68u: goto label_80177C68;
    case 0x80177C6Cu: goto label_80177C6C;
    case 0x80177C70u: goto label_80177C70;
    case 0x80177C74u: goto label_80177C74;
    case 0x80177C78u: goto label_80177C78;
    case 0x80177C7Cu: goto label_80177C7C;
    case 0x80177C80u: goto label_80177C80;
    case 0x80177C84u: goto label_80177C84;
    case 0x80177C88u: goto label_80177C88;
    case 0x80177C8Cu: goto label_80177C8C;
    case 0x80177C90u: goto label_80177C90;
    case 0x80177C94u: goto label_80177C94;
    case 0x80177C98u: goto label_80177C98;
    case 0x80177C9Cu: goto label_80177C9C;
    case 0x80177CA0u: goto label_80177CA0;
    case 0x80177CA4u: goto label_80177CA4;
    case 0x80177CA8u: goto label_80177CA8;
    case 0x80177CACu: goto label_80177CAC;
    case 0x80177CB0u: goto label_80177CB0;
    case 0x80177CB4u: goto label_80177CB4;
    case 0x80177CB8u: goto label_80177CB8;
    case 0x80177CBCu: goto label_80177CBC;
    case 0x80177CC0u: goto label_80177CC0;
    case 0x80177CC4u: goto label_80177CC4;
    case 0x80177CC8u: goto label_80177CC8;
    case 0x80177CCCu: goto label_80177CCC;
    case 0x80177CD0u: goto label_80177CD0;
    case 0x80177CD4u: goto label_80177CD4;
    case 0x80177CD8u: goto label_80177CD8;
    case 0x80177CDCu: goto label_80177CDC;
    case 0x80177CE0u: goto label_80177CE0;
    case 0x80177CE4u: goto label_80177CE4;
    case 0x80177CE8u: goto label_80177CE8;
    case 0x80177CECu: goto label_80177CEC;
    case 0x80177CF0u: goto label_80177CF0;
    case 0x80177CF4u: goto label_80177CF4;
    case 0x80177CF8u: goto label_80177CF8;
    case 0x80177CFCu: goto label_80177CFC;
    case 0x80177D00u: goto label_80177D00;
    case 0x80177D04u: goto label_80177D04;
    case 0x80177D08u: goto label_80177D08;
    case 0x80177D0Cu: goto label_80177D0C;
    case 0x80177D10u: goto label_80177D10;
    case 0x80177D14u: goto label_80177D14;
    case 0x80177D18u: goto label_80177D18;
    case 0x80177D1Cu: goto label_80177D1C;
    case 0x80177D20u: goto label_80177D20;
    case 0x80177D24u: goto label_80177D24;
    case 0x80177D28u: goto label_80177D28;
    case 0x80177D2Cu: goto label_80177D2C;
    case 0x80177D30u: goto label_80177D30;
    case 0x80177D34u: goto label_80177D34;
    case 0x80177D38u: goto label_80177D38;
    case 0x80177D3Cu: goto label_80177D3C;
    case 0x80177D40u: goto label_80177D40;
    case 0x80177D44u: goto label_80177D44;
    case 0x80177D48u: goto label_80177D48;
    case 0x80177D4Cu: goto label_80177D4C;
    case 0x80177D50u: goto label_80177D50;
    case 0x80177D54u: goto label_80177D54;
    case 0x80177D58u: goto label_80177D58;
    case 0x80177D5Cu: goto label_80177D5C;
    case 0x80177D60u: goto label_80177D60;
    case 0x80177D64u: goto label_80177D64;
    case 0x80177D68u: goto label_80177D68;
    case 0x80177D6Cu: goto label_80177D6C;
    case 0x80177D70u: goto label_80177D70;
    case 0x80177D74u: goto label_80177D74;
    case 0x80177D78u: goto label_80177D78;
    case 0x80177D7Cu: goto label_80177D7C;
    case 0x80177D80u: goto label_80177D80;
    case 0x80177D84u: goto label_80177D84;
    case 0x80177D88u: goto label_80177D88;
    case 0x80177D8Cu: goto label_80177D8C;
    case 0x80177D90u: goto label_80177D90;
    case 0x80177D94u: goto label_80177D94;
    case 0x80177D98u: goto label_80177D98;
    case 0x80177D9Cu: goto label_80177D9C;
    case 0x80177DA0u: goto label_80177DA0;
    case 0x80177DA4u: goto label_80177DA4;
    case 0x80177DA8u: goto label_80177DA8;
    case 0x80177DACu: goto label_80177DAC;
    case 0x80177DB0u: goto label_80177DB0;
    case 0x80177DB4u: goto label_80177DB4;
    case 0x80177DB8u: goto label_80177DB8;
    case 0x80177DBCu: goto label_80177DBC;
    case 0x80177DC0u: goto label_80177DC0;
    case 0x80177DC4u: goto label_80177DC4;
    case 0x80177DC8u: goto label_80177DC8;
    case 0x80177DCCu: goto label_80177DCC;
    case 0x80177DD0u: goto label_80177DD0;
    case 0x80177DD4u: goto label_80177DD4;
    case 0x80177DD8u: goto label_80177DD8;
    case 0x80177DDCu: goto label_80177DDC;
    case 0x80177DE0u: goto label_80177DE0;
    case 0x80177DE4u: goto label_80177DE4;
    case 0x80177DE8u: goto label_80177DE8;
    case 0x80177DECu: goto label_80177DEC;
    case 0x80177DF0u: goto label_80177DF0;
    case 0x80177DF4u: goto label_80177DF4;
    case 0x80177DF8u: goto label_80177DF8;
    case 0x80177DFCu: goto label_80177DFC;
    case 0x80177E00u: goto label_80177E00;
    case 0x80177E04u: goto label_80177E04;
    case 0x80177E08u: goto label_80177E08;
    case 0x80177E0Cu: goto label_80177E0C;
    case 0x80177E10u: goto label_80177E10;
    case 0x80177E14u: goto label_80177E14;
    case 0x80177E18u: goto label_80177E18;
    case 0x80177E1Cu: goto label_80177E1C;
    case 0x80177E20u: goto label_80177E20;
    case 0x80177E24u: goto label_80177E24;
    case 0x80177E28u: goto label_80177E28;
    case 0x80177E2Cu: goto label_80177E2C;
    case 0x80177E30u: goto label_80177E30;
    case 0x80177E34u: goto label_80177E34;
    case 0x80177E38u: goto label_80177E38;
    case 0x80177E3Cu: goto label_80177E3C;
    case 0x80177E40u: goto label_80177E40;
    case 0x80177E44u: goto label_80177E44;
    case 0x80177E48u: goto label_80177E48;
    case 0x80177E4Cu: goto label_80177E4C;
    case 0x80177E50u: goto label_80177E50;
    case 0x80177E54u: goto label_80177E54;
    case 0x80177E58u: goto label_80177E58;
    case 0x80177E5Cu: goto label_80177E5C;
    case 0x80177E60u: goto label_80177E60;
    case 0x80177E64u: goto label_80177E64;
    case 0x80177E68u: goto label_80177E68;
    case 0x80177E6Cu: goto label_80177E6C;
    case 0x80177E70u: goto label_80177E70;
    case 0x80177E74u: goto label_80177E74;
    case 0x80177E78u: goto label_80177E78;
    case 0x80177E7Cu: goto label_80177E7C;
    case 0x80177E80u: goto label_80177E80;
    case 0x80177E84u: goto label_80177E84;
    case 0x80177E88u: goto label_80177E88;
    case 0x80177E8Cu: goto label_80177E8C;
    case 0x80177E90u: goto label_80177E90;
    case 0x80177E94u: goto label_80177E94;
    case 0x80177E98u: goto label_80177E98;
    case 0x80177E9Cu: goto label_80177E9C;
    case 0x80177EA0u: goto label_80177EA0;
    case 0x80177EA4u: goto label_80177EA4;
    case 0x80177EA8u: goto label_80177EA8;
    case 0x80177EACu: goto label_80177EAC;
    case 0x80177EB0u: goto label_80177EB0;
    case 0x80177EB4u: goto label_80177EB4;
    case 0x80177EB8u: goto label_80177EB8;
    case 0x80177EBCu: goto label_80177EBC;
    case 0x80177EC0u: goto label_80177EC0;
    case 0x80177EC4u: goto label_80177EC4;
    case 0x80177EC8u: goto label_80177EC8;
    case 0x80177ECCu: goto label_80177ECC;
    case 0x80177ED0u: goto label_80177ED0;
    case 0x80177ED4u: goto label_80177ED4;
    case 0x80177ED8u: goto label_80177ED8;
    case 0x80177EDCu: goto label_80177EDC;
    case 0x80177EE0u: goto label_80177EE0;
    case 0x80177EE4u: goto label_80177EE4;
    case 0x80177EE8u: goto label_80177EE8;
    case 0x80177EECu: goto label_80177EEC;
    case 0x80177EF0u: goto label_80177EF0;
    case 0x80177EF4u: goto label_80177EF4;
    case 0x80177EF8u: goto label_80177EF8;
    case 0x80177EFCu: goto label_80177EFC;
    case 0x80177F00u: goto label_80177F00;
    case 0x80177F04u: goto label_80177F04;
    case 0x80177F08u: goto label_80177F08;
    case 0x80177F0Cu: goto label_80177F0C;
    case 0x80177F10u: goto label_80177F10;
    case 0x80177F14u: goto label_80177F14;
    case 0x80177F18u: goto label_80177F18;
    case 0x80177F1Cu: goto label_80177F1C;
    case 0x80177F20u: goto label_80177F20;
    case 0x80177F24u: goto label_80177F24;
    case 0x80177F28u: goto label_80177F28;
    case 0x80177F2Cu: goto label_80177F2C;
    case 0x80177F30u: goto label_80177F30;
    case 0x80177F34u: goto label_80177F34;
    case 0x80177F38u: goto label_80177F38;
    case 0x80177F3Cu: goto label_80177F3C;
    case 0x80177F40u: goto label_80177F40;
    case 0x80177F44u: goto label_80177F44;
    case 0x80177F48u: goto label_80177F48;
    case 0x80177F4Cu: goto label_80177F4C;
    case 0x80177F50u: goto label_80177F50;
    case 0x80177F54u: goto label_80177F54;
    case 0x80177F58u: goto label_80177F58;
    case 0x80177F5Cu: goto label_80177F5C;
    case 0x80177F60u: goto label_80177F60;
    case 0x80177F64u: goto label_80177F64;
    case 0x80177F68u: goto label_80177F68;
    case 0x80177F6Cu: goto label_80177F6C;
    case 0x80177F70u: goto label_80177F70;
    case 0x80177F74u: goto label_80177F74;
    case 0x80177F78u: goto label_80177F78;
    case 0x80177F7Cu: goto label_80177F7C;
    case 0x80177F80u: goto label_80177F80;
    case 0x80177F84u: goto label_80177F84;
    case 0x80177F88u: goto label_80177F88;
    case 0x80177F8Cu: goto label_80177F8C;
    case 0x80177F90u: goto label_80177F90;
    case 0x80177F94u: goto label_80177F94;
    case 0x80177F98u: goto label_80177F98;
    case 0x80177F9Cu: goto label_80177F9C;
    case 0x80177FA0u: goto label_80177FA0;
    case 0x80177FA4u: goto label_80177FA4;
    case 0x80177FA8u: goto label_80177FA8;
    case 0x80177FACu: goto label_80177FAC;
    case 0x80177FB0u: goto label_80177FB0;
    case 0x80177FB4u: goto label_80177FB4;
    case 0x80177FB8u: goto label_80177FB8;
    case 0x80177FBCu: goto label_80177FBC;
    case 0x80177FC0u: goto label_80177FC0;
    case 0x80177FC4u: goto label_80177FC4;
    case 0x80177FC8u: goto label_80177FC8;
    case 0x80177FCCu: goto label_80177FCC;
    case 0x80177FD0u: goto label_80177FD0;
    case 0x80177FD4u: goto label_80177FD4;
    case 0x80177FD8u: goto label_80177FD8;
    case 0x80177FDCu: goto label_80177FDC;
    case 0x80177FE0u: goto label_80177FE0;
    case 0x80177FE4u: goto label_80177FE4;
    case 0x80177FE8u: goto label_80177FE8;
    case 0x80177FECu: goto label_80177FEC;
    case 0x80177FF0u: goto label_80177FF0;
    case 0x80177FF4u: goto label_80177FF4;
    case 0x80177FF8u: goto label_80177FF8;
    case 0x80177FFCu: goto label_80177FFC;
    case 0x80178000u: goto label_80178000;
    case 0x80178004u: goto label_80178004;
    case 0x80178008u: goto label_80178008;
    case 0x8017800Cu: goto label_8017800C;
    case 0x80178010u: goto label_80178010;
    case 0x80178014u: goto label_80178014;
    case 0x80178018u: goto label_80178018;
    case 0x8017801Cu: goto label_8017801C;
    case 0x80178020u: goto label_80178020;
    case 0x80178024u: goto label_80178024;
    case 0x80178028u: goto label_80178028;
    case 0x8017802Cu: goto label_8017802C;
    case 0x80178030u: goto label_80178030;
    case 0x80178034u: goto label_80178034;
    case 0x80178038u: goto label_80178038;
    case 0x8017803Cu: goto label_8017803C;
    case 0x80178040u: goto label_80178040;
    case 0x80178044u: goto label_80178044;
    case 0x80178048u: goto label_80178048;
    case 0x8017804Cu: goto label_8017804C;
    case 0x80178050u: goto label_80178050;
    case 0x80178054u: goto label_80178054;
    case 0x80178058u: goto label_80178058;
    case 0x8017805Cu: goto label_8017805C;
    case 0x80178060u: goto label_80178060;
    case 0x80178064u: goto label_80178064;
    case 0x80178068u: goto label_80178068;
    case 0x8017806Cu: goto label_8017806C;
    case 0x80178070u: goto label_80178070;
    case 0x80178074u: goto label_80178074;
    case 0x80178078u: goto label_80178078;
    case 0x8017807Cu: goto label_8017807C;
    case 0x80178080u: goto label_80178080;
    case 0x80178084u: goto label_80178084;
    case 0x80178088u: goto label_80178088;
    case 0x8017808Cu: goto label_8017808C;
    case 0x80178090u: goto label_80178090;
    case 0x80178094u: goto label_80178094;
    case 0x80178098u: goto label_80178098;
    case 0x8017809Cu: goto label_8017809C;
    case 0x801780A0u: goto label_801780A0;
    case 0x801780A4u: goto label_801780A4;
    case 0x801780A8u: goto label_801780A8;
    case 0x801780ACu: goto label_801780AC;
    case 0x801780B0u: goto label_801780B0;
    case 0x801780B4u: goto label_801780B4;
    case 0x801780B8u: goto label_801780B8;
    case 0x801780BCu: goto label_801780BC;
    case 0x801780C0u: goto label_801780C0;
    case 0x801780C4u: goto label_801780C4;
    case 0x801780C8u: goto label_801780C8;
    case 0x801780CCu: goto label_801780CC;
    case 0x801780D0u: goto label_801780D0;
    case 0x801780D4u: goto label_801780D4;
    case 0x801780D8u: goto label_801780D8;
    case 0x801780DCu: goto label_801780DC;
    case 0x801780E0u: goto label_801780E0;
    case 0x801780E4u: goto label_801780E4;
    case 0x801780E8u: goto label_801780E8;
    case 0x801780ECu: goto label_801780EC;
    case 0x801780F0u: goto label_801780F0;
    case 0x801780F4u: goto label_801780F4;
    case 0x801780F8u: goto label_801780F8;
    case 0x801780FCu: goto label_801780FC;
    case 0x80178100u: goto label_80178100;
    case 0x80178104u: goto label_80178104;
    case 0x80178108u: goto label_80178108;
    case 0x8017810Cu: goto label_8017810C;
    case 0x80178110u: goto label_80178110;
    case 0x80178114u: goto label_80178114;
    case 0x80178118u: goto label_80178118;
    case 0x8017811Cu: goto label_8017811C;
    case 0x80178120u: goto label_80178120;
    case 0x80178124u: goto label_80178124;
    case 0x80178128u: goto label_80178128;
    case 0x8017812Cu: goto label_8017812C;
    case 0x80178130u: goto label_80178130;
    case 0x80178134u: goto label_80178134;
    case 0x80178138u: goto label_80178138;
    case 0x8017813Cu: goto label_8017813C;
    case 0x80178140u: goto label_80178140;
    case 0x80178144u: goto label_80178144;
    case 0x80178148u: goto label_80178148;
    case 0x8017814Cu: goto label_8017814C;
    case 0x80178150u: goto label_80178150;
    case 0x80178154u: goto label_80178154;
    case 0x80178158u: goto label_80178158;
    case 0x8017815Cu: goto label_8017815C;
    case 0x80178160u: goto label_80178160;
    case 0x80178164u: goto label_80178164;
    case 0x80178168u: goto label_80178168;
    case 0x8017816Cu: goto label_8017816C;
    case 0x80178170u: goto label_80178170;
    case 0x80178174u: goto label_80178174;
    case 0x80178178u: goto label_80178178;
    case 0x8017817Cu: goto label_8017817C;
    case 0x80178180u: goto label_80178180;
    case 0x80178184u: goto label_80178184;
    case 0x80178188u: goto label_80178188;
    case 0x8017818Cu: goto label_8017818C;
    case 0x80178190u: goto label_80178190;
    case 0x80178194u: goto label_80178194;
    case 0x80178198u: goto label_80178198;
    case 0x8017819Cu: goto label_8017819C;
    case 0x801781A0u: goto label_801781A0;
    case 0x801781A4u: goto label_801781A4;
    case 0x801781A8u: goto label_801781A8;
    case 0x801781ACu: goto label_801781AC;
    case 0x801781B0u: goto label_801781B0;
    case 0x801781B4u: goto label_801781B4;
    case 0x801781B8u: goto label_801781B8;
    case 0x801781BCu: goto label_801781BC;
    case 0x801781C0u: goto label_801781C0;
    case 0x801781C4u: goto label_801781C4;
    case 0x801781C8u: goto label_801781C8;
    case 0x801781CCu: goto label_801781CC;
    case 0x801781D0u: goto label_801781D0;
    case 0x801781D4u: goto label_801781D4;
    case 0x801781D8u: goto label_801781D8;
    case 0x801781DCu: goto label_801781DC;
    case 0x801781E0u: goto label_801781E0;
    case 0x801781E4u: goto label_801781E4;
    case 0x801781E8u: goto label_801781E8;
    case 0x801781ECu: goto label_801781EC;
    case 0x801781F0u: goto label_801781F0;
    case 0x801781F4u: goto label_801781F4;
    case 0x801781F8u: goto label_801781F8;
    case 0x801781FCu: goto label_801781FC;
    case 0x80178200u: goto label_80178200;
    case 0x80178204u: goto label_80178204;
    case 0x80178208u: goto label_80178208;
    case 0x8017820Cu: goto label_8017820C;
    case 0x80178210u: goto label_80178210;
    case 0x80178214u: goto label_80178214;
    case 0x80178218u: goto label_80178218;
    case 0x8017821Cu: goto label_8017821C;
    case 0x80178220u: goto label_80178220;
    case 0x80178224u: goto label_80178224;
    case 0x80178228u: goto label_80178228;
    case 0x8017822Cu: goto label_8017822C;
    case 0x80178230u: goto label_80178230;
    case 0x80178234u: goto label_80178234;
    case 0x80178238u: goto label_80178238;
    case 0x8017823Cu: goto label_8017823C;
    case 0x80178240u: goto label_80178240;
    case 0x80178244u: goto label_80178244;
    case 0x80178248u: goto label_80178248;
    case 0x8017824Cu: goto label_8017824C;
    case 0x80178250u: goto label_80178250;
    case 0x80178254u: goto label_80178254;
    case 0x80178258u: goto label_80178258;
    case 0x8017825Cu: goto label_8017825C;
    case 0x80178260u: goto label_80178260;
    case 0x80178264u: goto label_80178264;
    case 0x80178268u: goto label_80178268;
    case 0x8017826Cu: goto label_8017826C;
    case 0x80178270u: goto label_80178270;
    case 0x80178274u: goto label_80178274;
    case 0x80178278u: goto label_80178278;
    case 0x8017827Cu: goto label_8017827C;
    case 0x80178280u: goto label_80178280;
    case 0x80178284u: goto label_80178284;
    case 0x80178288u: goto label_80178288;
    case 0x8017828Cu: goto label_8017828C;
    case 0x80178290u: goto label_80178290;
    case 0x80178294u: goto label_80178294;
    case 0x80178298u: goto label_80178298;
    case 0x8017829Cu: goto label_8017829C;
    case 0x801782A0u: goto label_801782A0;
    case 0x801782A4u: goto label_801782A4;
    case 0x801782A8u: goto label_801782A8;
    case 0x801782ACu: goto label_801782AC;
    case 0x801782B0u: goto label_801782B0;
    case 0x801782B4u: goto label_801782B4;
    case 0x801782B8u: goto label_801782B8;
    case 0x801782BCu: goto label_801782BC;
    case 0x801782C0u: goto label_801782C0;
    case 0x801782C4u: goto label_801782C4;
    case 0x801782C8u: goto label_801782C8;
    case 0x801782CCu: goto label_801782CC;
    case 0x801782D0u: goto label_801782D0;
    case 0x801782D4u: goto label_801782D4;
    case 0x801782D8u: goto label_801782D8;
    case 0x801782DCu: goto label_801782DC;
    case 0x801782E0u: goto label_801782E0;
    case 0x801782E4u: goto label_801782E4;
    case 0x801782E8u: goto label_801782E8;
    case 0x801782ECu: goto label_801782EC;
    case 0x801782F0u: goto label_801782F0;
    case 0x801782F4u: goto label_801782F4;
    case 0x801782F8u: goto label_801782F8;
    case 0x801782FCu: goto label_801782FC;
    case 0x80178300u: goto label_80178300;
    case 0x80178304u: goto label_80178304;
    case 0x80178308u: goto label_80178308;
    case 0x8017830Cu: goto label_8017830C;
    case 0x80178310u: goto label_80178310;
    case 0x80178314u: goto label_80178314;
    case 0x80178318u: goto label_80178318;
    case 0x8017831Cu: goto label_8017831C;
    case 0x80178320u: goto label_80178320;
    case 0x80178324u: goto label_80178324;
    case 0x80178328u: goto label_80178328;
    case 0x8017832Cu: goto label_8017832C;
    case 0x80178330u: goto label_80178330;
    case 0x80178334u: goto label_80178334;
    case 0x80178338u: goto label_80178338;
    case 0x8017833Cu: goto label_8017833C;
    case 0x80178340u: goto label_80178340;
    case 0x80178344u: goto label_80178344;
    case 0x80178348u: goto label_80178348;
    case 0x8017834Cu: goto label_8017834C;
    case 0x80178350u: goto label_80178350;
    case 0x80178354u: goto label_80178354;
    case 0x80178358u: goto label_80178358;
    case 0x8017835Cu: goto label_8017835C;
    case 0x80178360u: goto label_80178360;
    case 0x80178364u: goto label_80178364;
    case 0x80178368u: goto label_80178368;
    case 0x8017836Cu: goto label_8017836C;
    case 0x80178370u: goto label_80178370;
    case 0x80178374u: goto label_80178374;
    case 0x80178378u: goto label_80178378;
    case 0x8017837Cu: goto label_8017837C;
    case 0x80178380u: goto label_80178380;
    case 0x80178384u: goto label_80178384;
    case 0x80178388u: goto label_80178388;
    case 0x8017838Cu: goto label_8017838C;
    case 0x80178390u: goto label_80178390;
    case 0x80178394u: goto label_80178394;
    case 0x80178398u: goto label_80178398;
    case 0x8017839Cu: goto label_8017839C;
    case 0x801783A0u: goto label_801783A0;
    case 0x801783A4u: goto label_801783A4;
    case 0x801783A8u: goto label_801783A8;
    case 0x801783ACu: goto label_801783AC;
    case 0x801783B0u: goto label_801783B0;
    case 0x801783B4u: goto label_801783B4;
    case 0x801783B8u: goto label_801783B8;
    case 0x801783BCu: goto label_801783BC;
    case 0x801783C0u: goto label_801783C0;
    case 0x801783C4u: goto label_801783C4;
    case 0x801783C8u: goto label_801783C8;
    case 0x801783CCu: goto label_801783CC;
    case 0x801783D0u: goto label_801783D0;
    case 0x801783D4u: goto label_801783D4;
    case 0x801783D8u: goto label_801783D8;
    case 0x801783DCu: goto label_801783DC;
    case 0x801783E0u: goto label_801783E0;
    case 0x801783E4u: goto label_801783E4;
    case 0x801783E8u: goto label_801783E8;
    case 0x801783ECu: goto label_801783EC;
    case 0x801783F0u: goto label_801783F0;
    case 0x801783F4u: goto label_801783F4;
    case 0x801783F8u: goto label_801783F8;
    case 0x801783FCu: goto label_801783FC;
    case 0x80178400u: goto label_80178400;
    case 0x80178404u: goto label_80178404;
    case 0x80178408u: goto label_80178408;
    case 0x8017840Cu: goto label_8017840C;
    case 0x80178410u: goto label_80178410;
    case 0x80178414u: goto label_80178414;
    case 0x80178418u: goto label_80178418;
    case 0x8017841Cu: goto label_8017841C;
    case 0x80178420u: goto label_80178420;
    case 0x80178424u: goto label_80178424;
    case 0x80178428u: goto label_80178428;
    case 0x8017842Cu: goto label_8017842C;
    case 0x80178430u: goto label_80178430;
    case 0x80178434u: goto label_80178434;
    case 0x80178438u: goto label_80178438;
    case 0x8017843Cu: goto label_8017843C;
    case 0x80178440u: goto label_80178440;
    case 0x80178444u: goto label_80178444;
    case 0x80178448u: goto label_80178448;
    case 0x8017844Cu: goto label_8017844C;
    case 0x80178450u: goto label_80178450;
    case 0x80178454u: goto label_80178454;
    case 0x80178458u: goto label_80178458;
    case 0x8017845Cu: goto label_8017845C;
    case 0x80178460u: goto label_80178460;
    case 0x80178464u: goto label_80178464;
    case 0x80178468u: goto label_80178468;
    case 0x8017846Cu: goto label_8017846C;
    case 0x80178470u: goto label_80178470;
    case 0x80178474u: goto label_80178474;
    case 0x80178478u: goto label_80178478;
    case 0x8017847Cu: goto label_8017847C;
    case 0x80178480u: goto label_80178480;
    case 0x80178484u: goto label_80178484;
    case 0x80178488u: goto label_80178488;
    case 0x8017848Cu: goto label_8017848C;
    case 0x80178490u: goto label_80178490;
    case 0x80178494u: goto label_80178494;
    case 0x80178498u: goto label_80178498;
    case 0x8017849Cu: goto label_8017849C;
    case 0x801784A0u: goto label_801784A0;
    case 0x801784A4u: goto label_801784A4;
    case 0x801784A8u: goto label_801784A8;
    case 0x801784ACu: goto label_801784AC;
    case 0x801784B0u: goto label_801784B0;
    case 0x801784B4u: goto label_801784B4;
    case 0x801784B8u: goto label_801784B8;
    case 0x801784BCu: goto label_801784BC;
    case 0x801784C0u: goto label_801784C0;
    case 0x801784C4u: goto label_801784C4;
    case 0x801784C8u: goto label_801784C8;
    case 0x801784CCu: goto label_801784CC;
    case 0x801784D0u: goto label_801784D0;
    case 0x801784D4u: goto label_801784D4;
    case 0x801784D8u: goto label_801784D8;
    case 0x801784DCu: goto label_801784DC;
    case 0x801784E0u: goto label_801784E0;
    case 0x801784E4u: goto label_801784E4;
    case 0x801784E8u: goto label_801784E8;
    case 0x801784ECu: goto label_801784EC;
    case 0x801784F0u: goto label_801784F0;
    case 0x801784F4u: goto label_801784F4;
    case 0x801784F8u: goto label_801784F8;
    case 0x801784FCu: goto label_801784FC;
    case 0x80178500u: goto label_80178500;
    case 0x80178504u: goto label_80178504;
    case 0x80178508u: goto label_80178508;
    case 0x8017850Cu: goto label_8017850C;
    case 0x80178510u: goto label_80178510;
    case 0x80178514u: goto label_80178514;
    case 0x80178518u: goto label_80178518;
    case 0x8017851Cu: goto label_8017851C;
    case 0x80178520u: goto label_80178520;
    case 0x80178524u: goto label_80178524;
    case 0x80178528u: goto label_80178528;
    case 0x8017852Cu: goto label_8017852C;
    case 0x80178530u: goto label_80178530;
    case 0x80178534u: goto label_80178534;
    case 0x80178538u: goto label_80178538;
    case 0x8017853Cu: goto label_8017853C;
    case 0x80178540u: goto label_80178540;
    case 0x80178544u: goto label_80178544;
    case 0x80178548u: goto label_80178548;
    case 0x8017854Cu: goto label_8017854C;
    case 0x80178550u: goto label_80178550;
    case 0x80178554u: goto label_80178554;
    case 0x80178558u: goto label_80178558;
    case 0x8017855Cu: goto label_8017855C;
    case 0x80178560u: goto label_80178560;
    case 0x80178564u: goto label_80178564;
    case 0x80178568u: goto label_80178568;
    case 0x8017856Cu: goto label_8017856C;
    case 0x80178570u: goto label_80178570;
    case 0x80178574u: goto label_80178574;
    case 0x80178578u: goto label_80178578;
    case 0x8017857Cu: goto label_8017857C;
    case 0x80178580u: goto label_80178580;
    case 0x80178584u: goto label_80178584;
    case 0x80178588u: goto label_80178588;
    case 0x8017858Cu: goto label_8017858C;
    case 0x80178590u: goto label_80178590;
    case 0x80178594u: goto label_80178594;
    case 0x80178598u: goto label_80178598;
    case 0x8017859Cu: goto label_8017859C;
    case 0x801785A0u: goto label_801785A0;
    case 0x801785A4u: goto label_801785A4;
    case 0x801785A8u: goto label_801785A8;
    case 0x801785ACu: goto label_801785AC;
    case 0x801785B0u: goto label_801785B0;
    case 0x801785B4u: goto label_801785B4;
    case 0x801785B8u: goto label_801785B8;
    case 0x801785BCu: goto label_801785BC;
    case 0x801785C0u: goto label_801785C0;
    case 0x801785C4u: goto label_801785C4;
    case 0x801785C8u: goto label_801785C8;
    case 0x801785CCu: goto label_801785CC;
    case 0x801785D0u: goto label_801785D0;
    case 0x801785D4u: goto label_801785D4;
    case 0x801785D8u: goto label_801785D8;
    case 0x801785DCu: goto label_801785DC;
    case 0x801785E0u: goto label_801785E0;
    case 0x801785E4u: goto label_801785E4;
    case 0x801785E8u: goto label_801785E8;
    case 0x801785ECu: goto label_801785EC;
    case 0x801785F0u: goto label_801785F0;
    case 0x801785F4u: goto label_801785F4;
    case 0x801785F8u: goto label_801785F8;
    case 0x801785FCu: goto label_801785FC;
    case 0x80178600u: goto label_80178600;
    case 0x80178604u: goto label_80178604;
    case 0x80178608u: goto label_80178608;
    case 0x8017860Cu: goto label_8017860C;
    case 0x80178610u: goto label_80178610;
    case 0x80178614u: goto label_80178614;
    case 0x80178618u: goto label_80178618;
    case 0x8017861Cu: goto label_8017861C;
    case 0x80178620u: goto label_80178620;
    case 0x80178624u: goto label_80178624;
    case 0x80178628u: goto label_80178628;
    case 0x8017862Cu: goto label_8017862C;
    case 0x80178630u: goto label_80178630;
    case 0x80178634u: goto label_80178634;
    case 0x80178638u: goto label_80178638;
    case 0x8017863Cu: goto label_8017863C;
    case 0x80178640u: goto label_80178640;
    case 0x80178644u: goto label_80178644;
    case 0x80178648u: goto label_80178648;
    case 0x8017864Cu: goto label_8017864C;
    case 0x80178650u: goto label_80178650;
    case 0x80178654u: goto label_80178654;
    case 0x80178658u: goto label_80178658;
    case 0x8017865Cu: goto label_8017865C;
    case 0x80178660u: goto label_80178660;
    case 0x80178664u: goto label_80178664;
    case 0x80178668u: goto label_80178668;
    case 0x8017866Cu: goto label_8017866C;
    case 0x80178670u: goto label_80178670;
    case 0x80178674u: goto label_80178674;
    case 0x80178678u: goto label_80178678;
    case 0x8017867Cu: goto label_8017867C;
    case 0x80178680u: goto label_80178680;
    case 0x80178684u: goto label_80178684;
    case 0x80178688u: goto label_80178688;
    case 0x8017868Cu: goto label_8017868C;
    case 0x80178690u: goto label_80178690;
    case 0x80178694u: goto label_80178694;
    case 0x80178698u: goto label_80178698;
    case 0x8017869Cu: goto label_8017869C;
    case 0x801786A0u: goto label_801786A0;
    case 0x801786A4u: goto label_801786A4;
    case 0x801786A8u: goto label_801786A8;
    case 0x801786ACu: goto label_801786AC;
    case 0x801786B0u: goto label_801786B0;
    case 0x801786B4u: goto label_801786B4;
    case 0x801786B8u: goto label_801786B8;
    case 0x801786BCu: goto label_801786BC;
    case 0x801786C0u: goto label_801786C0;
    case 0x801786C4u: goto label_801786C4;
    case 0x801786C8u: goto label_801786C8;
    case 0x801786CCu: goto label_801786CC;
    case 0x801786D0u: goto label_801786D0;
    case 0x801786D4u: goto label_801786D4;
    case 0x801786D8u: goto label_801786D8;
    case 0x801786DCu: goto label_801786DC;
    case 0x801786E0u: goto label_801786E0;
    case 0x801786E4u: goto label_801786E4;
    case 0x801786E8u: goto label_801786E8;
    case 0x801786ECu: goto label_801786EC;
    case 0x801786F0u: goto label_801786F0;
    case 0x801786F4u: goto label_801786F4;
    case 0x801786F8u: goto label_801786F8;
    case 0x801786FCu: goto label_801786FC;
    case 0x80178700u: goto label_80178700;
    case 0x80178704u: goto label_80178704;
    case 0x80178708u: goto label_80178708;
    case 0x8017870Cu: goto label_8017870C;
    case 0x80178710u: goto label_80178710;
    case 0x80178714u: goto label_80178714;
    case 0x80178718u: goto label_80178718;
    case 0x8017871Cu: goto label_8017871C;
    case 0x80178720u: goto label_80178720;
    case 0x80178724u: goto label_80178724;
    case 0x80178728u: goto label_80178728;
    case 0x8017872Cu: goto label_8017872C;
    case 0x80178730u: goto label_80178730;
    case 0x80178734u: goto label_80178734;
    case 0x80178738u: goto label_80178738;
    case 0x8017873Cu: goto label_8017873C;
    case 0x80178740u: goto label_80178740;
    case 0x80178744u: goto label_80178744;
    case 0x80178748u: goto label_80178748;
    case 0x8017874Cu: goto label_8017874C;
    case 0x80178750u: goto label_80178750;
    case 0x80178754u: goto label_80178754;
    case 0x80178758u: goto label_80178758;
    case 0x8017875Cu: goto label_8017875C;
    case 0x80178760u: goto label_80178760;
    case 0x80178764u: goto label_80178764;
    case 0x80178768u: goto label_80178768;
    case 0x8017876Cu: goto label_8017876C;
    case 0x80178770u: goto label_80178770;
    case 0x80178774u: goto label_80178774;
    case 0x80178778u: goto label_80178778;
    case 0x8017877Cu: goto label_8017877C;
    case 0x80178780u: goto label_80178780;
    case 0x80178784u: goto label_80178784;
    case 0x80178788u: goto label_80178788;
    case 0x8017878Cu: goto label_8017878C;
    case 0x80178790u: goto label_80178790;
    case 0x80178794u: goto label_80178794;
    case 0x80178798u: goto label_80178798;
    case 0x8017879Cu: goto label_8017879C;
    case 0x801787A0u: goto label_801787A0;
    case 0x801787A4u: goto label_801787A4;
    case 0x801787A8u: goto label_801787A8;
    case 0x801787ACu: goto label_801787AC;
    case 0x801787B0u: goto label_801787B0;
    case 0x801787B4u: goto label_801787B4;
    case 0x801787B8u: goto label_801787B8;
    case 0x801787BCu: goto label_801787BC;
    case 0x801787C0u: goto label_801787C0;
    case 0x801787C4u: goto label_801787C4;
    case 0x801787C8u: goto label_801787C8;
    case 0x801787CCu: goto label_801787CC;
    case 0x801787D0u: goto label_801787D0;
    case 0x801787D4u: goto label_801787D4;
    case 0x801787D8u: goto label_801787D8;
    case 0x801787DCu: goto label_801787DC;
    case 0x801787E0u: goto label_801787E0;
    case 0x801787E4u: goto label_801787E4;
    case 0x801787E8u: goto label_801787E8;
    case 0x801787ECu: goto label_801787EC;
    case 0x801787F0u: goto label_801787F0;
    case 0x801787F4u: goto label_801787F4;
    case 0x801787F8u: goto label_801787F8;
    case 0x801787FCu: goto label_801787FC;
    case 0x80178800u: goto label_80178800;
    case 0x80178804u: goto label_80178804;
    case 0x80178808u: goto label_80178808;
    case 0x8017880Cu: goto label_8017880C;
    case 0x80178810u: goto label_80178810;
    case 0x80178814u: goto label_80178814;
    case 0x80178818u: goto label_80178818;
    case 0x8017881Cu: goto label_8017881C;
    case 0x80178820u: goto label_80178820;
    case 0x80178824u: goto label_80178824;
    case 0x80178828u: goto label_80178828;
    case 0x8017882Cu: goto label_8017882C;
    case 0x80178830u: goto label_80178830;
    case 0x80178834u: goto label_80178834;
    case 0x80178838u: goto label_80178838;
    case 0x8017883Cu: goto label_8017883C;
    case 0x80178840u: goto label_80178840;
    case 0x80178844u: goto label_80178844;
    case 0x80178848u: goto label_80178848;
    case 0x8017884Cu: goto label_8017884C;
    case 0x80178850u: goto label_80178850;
    case 0x80178854u: goto label_80178854;
    case 0x80178858u: goto label_80178858;
    case 0x8017885Cu: goto label_8017885C;
    case 0x80178860u: goto label_80178860;
    case 0x80178864u: goto label_80178864;
    case 0x80178868u: goto label_80178868;
    case 0x8017886Cu: goto label_8017886C;
    case 0x80178870u: goto label_80178870;
    case 0x80178874u: goto label_80178874;
    case 0x80178878u: goto label_80178878;
    case 0x8017887Cu: goto label_8017887C;
    case 0x80178880u: goto label_80178880;
    case 0x80178884u: goto label_80178884;
    case 0x80178888u: goto label_80178888;
    case 0x8017888Cu: goto label_8017888C;
    case 0x80178890u: goto label_80178890;
    case 0x80178894u: goto label_80178894;
    case 0x80178898u: goto label_80178898;
    case 0x8017889Cu: goto label_8017889C;
    case 0x801788A0u: goto label_801788A0;
    case 0x801788A4u: goto label_801788A4;
    case 0x801788A8u: goto label_801788A8;
    case 0x801788ACu: goto label_801788AC;
    case 0x801788B0u: goto label_801788B0;
    case 0x801788B4u: goto label_801788B4;
    case 0x801788B8u: goto label_801788B8;
    case 0x801788BCu: goto label_801788BC;
    case 0x801788C0u: goto label_801788C0;
    case 0x801788C4u: goto label_801788C4;
    case 0x801788C8u: goto label_801788C8;
    case 0x801788CCu: goto label_801788CC;
    case 0x801788D0u: goto label_801788D0;
    case 0x801788D4u: goto label_801788D4;
    case 0x801788D8u: goto label_801788D8;
    case 0x801788DCu: goto label_801788DC;
    case 0x801788E0u: goto label_801788E0;
    case 0x801788E4u: goto label_801788E4;
    case 0x801788E8u: goto label_801788E8;
    case 0x801788ECu: goto label_801788EC;
    case 0x801788F0u: goto label_801788F0;
    case 0x801788F4u: goto label_801788F4;
    case 0x801788F8u: goto label_801788F8;
    case 0x801788FCu: goto label_801788FC;
    case 0x80178900u: goto label_80178900;
    case 0x80178904u: goto label_80178904;
    case 0x80178908u: goto label_80178908;
    case 0x8017890Cu: goto label_8017890C;
    case 0x80178910u: goto label_80178910;
    case 0x80178914u: goto label_80178914;
    case 0x80178918u: goto label_80178918;
    case 0x8017891Cu: goto label_8017891C;
    case 0x80178920u: goto label_80178920;
    case 0x80178924u: goto label_80178924;
    case 0x80178928u: goto label_80178928;
    case 0x8017892Cu: goto label_8017892C;
    case 0x80178930u: goto label_80178930;
    case 0x80178934u: goto label_80178934;
    case 0x80178938u: goto label_80178938;
    case 0x8017893Cu: goto label_8017893C;
    case 0x80178940u: goto label_80178940;
    case 0x80178944u: goto label_80178944;
    case 0x80178948u: goto label_80178948;
    case 0x8017894Cu: goto label_8017894C;
    case 0x80178950u: goto label_80178950;
    case 0x80178954u: goto label_80178954;
    case 0x80178958u: goto label_80178958;
    case 0x8017895Cu: goto label_8017895C;
    case 0x80178960u: goto label_80178960;
    case 0x80178964u: goto label_80178964;
    case 0x80178968u: goto label_80178968;
    case 0x8017896Cu: goto label_8017896C;
    case 0x80178970u: goto label_80178970;
    case 0x80178974u: goto label_80178974;
    case 0x80178978u: goto label_80178978;
    case 0x8017897Cu: goto label_8017897C;
    case 0x80178980u: goto label_80178980;
    case 0x80178984u: goto label_80178984;
    case 0x80178988u: goto label_80178988;
    case 0x8017898Cu: goto label_8017898C;
    case 0x80178990u: goto label_80178990;
    case 0x80178994u: goto label_80178994;
    case 0x80178998u: goto label_80178998;
    case 0x8017899Cu: goto label_8017899C;
    case 0x801789A0u: goto label_801789A0;
    case 0x801789A4u: goto label_801789A4;
    case 0x801789A8u: goto label_801789A8;
    case 0x801789ACu: goto label_801789AC;
    case 0x801789B0u: goto label_801789B0;
    case 0x801789B4u: goto label_801789B4;
    case 0x801789B8u: goto label_801789B8;
    case 0x801789BCu: goto label_801789BC;
    case 0x801789C0u: goto label_801789C0;
    case 0x801789C4u: goto label_801789C4;
    case 0x801789C8u: goto label_801789C8;
    case 0x801789CCu: goto label_801789CC;
    case 0x801789D0u: goto label_801789D0;
    case 0x801789D4u: goto label_801789D4;
    case 0x801789D8u: goto label_801789D8;
    case 0x801789DCu: goto label_801789DC;
    case 0x801789E0u: goto label_801789E0;
    case 0x801789E4u: goto label_801789E4;
    case 0x801789E8u: goto label_801789E8;
    case 0x801789ECu: goto label_801789EC;
    case 0x801789F0u: goto label_801789F0;
    case 0x801789F4u: goto label_801789F4;
    case 0x801789F8u: goto label_801789F8;
    case 0x801789FCu: goto label_801789FC;
    case 0x80178A00u: goto label_80178A00;
    case 0x80178A04u: goto label_80178A04;
    case 0x80178A08u: goto label_80178A08;
    case 0x80178A0Cu: goto label_80178A0C;
    case 0x80178A10u: goto label_80178A10;
    case 0x80178A14u: goto label_80178A14;
    case 0x80178A18u: goto label_80178A18;
    case 0x80178A1Cu: goto label_80178A1C;
    case 0x80178A20u: goto label_80178A20;
    case 0x80178A24u: goto label_80178A24;
    case 0x80178A28u: goto label_80178A28;
    case 0x80178A2Cu: goto label_80178A2C;
    case 0x80178A30u: goto label_80178A30;
    case 0x80178A34u: goto label_80178A34;
    case 0x80178A38u: goto label_80178A38;
    case 0x80178A3Cu: goto label_80178A3C;
    case 0x80178A40u: goto label_80178A40;
    case 0x80178A44u: goto label_80178A44;
    case 0x80178A48u: goto label_80178A48;
    case 0x80178A4Cu: goto label_80178A4C;
    case 0x80178A50u: goto label_80178A50;
    case 0x80178A54u: goto label_80178A54;
    case 0x80178A58u: goto label_80178A58;
    case 0x80178A5Cu: goto label_80178A5C;
    case 0x80178A60u: goto label_80178A60;
    case 0x80178A64u: goto label_80178A64;
    case 0x80178A68u: goto label_80178A68;
    case 0x80178A6Cu: goto label_80178A6C;
    case 0x80178A70u: goto label_80178A70;
    case 0x80178A74u: goto label_80178A74;
    case 0x80178A78u: goto label_80178A78;
    case 0x80178A7Cu: goto label_80178A7C;
    case 0x80178A80u: goto label_80178A80;
    case 0x80178A84u: goto label_80178A84;
    case 0x80178A88u: goto label_80178A88;
    case 0x80178A8Cu: goto label_80178A8C;
    case 0x80178A90u: goto label_80178A90;
    case 0x80178A94u: goto label_80178A94;
    case 0x80178A98u: goto label_80178A98;
    case 0x80178A9Cu: goto label_80178A9C;
    case 0x80178AA0u: goto label_80178AA0;
    case 0x80178AA4u: goto label_80178AA4;
    case 0x80178AA8u: goto label_80178AA8;
    case 0x80178AACu: goto label_80178AAC;
    case 0x80178AB0u: goto label_80178AB0;
    case 0x80178AB4u: goto label_80178AB4;
    case 0x80178AB8u: goto label_80178AB8;
    case 0x80178ABCu: goto label_80178ABC;
    case 0x80178AC0u: goto label_80178AC0;
    case 0x80178AC4u: goto label_80178AC4;
    case 0x80178AC8u: goto label_80178AC8;
    case 0x80178ACCu: goto label_80178ACC;
    case 0x80178AD0u: goto label_80178AD0;
    case 0x80178AD4u: goto label_80178AD4;
    case 0x80178AD8u: goto label_80178AD8;
    case 0x80178ADCu: goto label_80178ADC;
    case 0x80178AE0u: goto label_80178AE0;
    case 0x80178AE4u: goto label_80178AE4;
    case 0x80178AE8u: goto label_80178AE8;
    case 0x80178AECu: goto label_80178AEC;
    case 0x80178AF0u: goto label_80178AF0;
    case 0x80178AF4u: goto label_80178AF4;
    case 0x80178AF8u: goto label_80178AF8;
    case 0x80178AFCu: goto label_80178AFC;
    case 0x80178B00u: goto label_80178B00;
    case 0x80178B04u: goto label_80178B04;
    case 0x80178B08u: goto label_80178B08;
    case 0x80178B0Cu: goto label_80178B0C;
    case 0x80178B10u: goto label_80178B10;
    case 0x80178B14u: goto label_80178B14;
    case 0x80178B18u: goto label_80178B18;
    case 0x80178B1Cu: goto label_80178B1C;
    case 0x80178B20u: goto label_80178B20;
    case 0x80178B24u: goto label_80178B24;
    case 0x80178B28u: goto label_80178B28;
    case 0x80178B2Cu: goto label_80178B2C;
    case 0x80178B30u: goto label_80178B30;
    case 0x80178B34u: goto label_80178B34;
    case 0x80178B38u: goto label_80178B38;
    case 0x80178B3Cu: goto label_80178B3C;
    case 0x80178B40u: goto label_80178B40;
    case 0x80178B44u: goto label_80178B44;
    case 0x80178B48u: goto label_80178B48;
    case 0x80178B4Cu: goto label_80178B4C;
    case 0x80178B50u: goto label_80178B50;
    case 0x80178B54u: goto label_80178B54;
    case 0x80178B58u: goto label_80178B58;
    case 0x80178B5Cu: goto label_80178B5C;
    case 0x80178B60u: goto label_80178B60;
    case 0x80178B64u: goto label_80178B64;
    case 0x80178B68u: goto label_80178B68;
    case 0x80178B6Cu: goto label_80178B6C;
    case 0x80178B70u: goto label_80178B70;
    case 0x80178B74u: goto label_80178B74;
    case 0x80178B78u: goto label_80178B78;
    case 0x80178B7Cu: goto label_80178B7C;
    case 0x80178B80u: goto label_80178B80;
    case 0x80178B84u: goto label_80178B84;
    case 0x80178B88u: goto label_80178B88;
    case 0x80178B8Cu: goto label_80178B8C;
    case 0x80178B90u: goto label_80178B90;
    case 0x80178B94u: goto label_80178B94;
    case 0x80178B98u: goto label_80178B98;
    case 0x80178B9Cu: goto label_80178B9C;
    case 0x80178BA0u: goto label_80178BA0;
    case 0x80178BA4u: goto label_80178BA4;
    case 0x80178BA8u: goto label_80178BA8;
    case 0x80178BACu: goto label_80178BAC;
    case 0x80178BB0u: goto label_80178BB0;
    case 0x80178BB4u: goto label_80178BB4;
    case 0x80178BB8u: goto label_80178BB8;
    case 0x80178BBCu: goto label_80178BBC;
    case 0x80178BC0u: goto label_80178BC0;
    case 0x80178BC4u: goto label_80178BC4;
    case 0x80178BC8u: goto label_80178BC8;
    case 0x80178BCCu: goto label_80178BCC;
    case 0x80178BD0u: goto label_80178BD0;
    case 0x80178BD4u: goto label_80178BD4;
    case 0x80178BD8u: goto label_80178BD8;
    case 0x80178BDCu: goto label_80178BDC;
    case 0x80178BE0u: goto label_80178BE0;
    case 0x80178BE4u: goto label_80178BE4;
    case 0x80178BE8u: goto label_80178BE8;
    case 0x80178BECu: goto label_80178BEC;
    case 0x80178BF0u: goto label_80178BF0;
    case 0x80178BF4u: goto label_80178BF4;
    case 0x80178BF8u: goto label_80178BF8;
    case 0x80178BFCu: goto label_80178BFC;
    case 0x80178C00u: goto label_80178C00;
    case 0x80178C04u: goto label_80178C04;
    case 0x80178C08u: goto label_80178C08;
    case 0x80178C0Cu: goto label_80178C0C;
    case 0x80178C10u: goto label_80178C10;
    case 0x80178C14u: goto label_80178C14;
    case 0x80178C18u: goto label_80178C18;
    case 0x80178C1Cu: goto label_80178C1C;
    case 0x80178C20u: goto label_80178C20;
    case 0x80178C24u: goto label_80178C24;
    case 0x80178C28u: goto label_80178C28;
    case 0x80178C2Cu: goto label_80178C2C;
    case 0x80178C30u: goto label_80178C30;
    case 0x80178C34u: goto label_80178C34;
    case 0x80178C38u: goto label_80178C38;
    case 0x80178C3Cu: goto label_80178C3C;
    case 0x80178C40u: goto label_80178C40;
    case 0x80178C44u: goto label_80178C44;
    case 0x80178C48u: goto label_80178C48;
    case 0x80178C4Cu: goto label_80178C4C;
    case 0x80178C50u: goto label_80178C50;
    case 0x80178C54u: goto label_80178C54;
    case 0x80178C58u: goto label_80178C58;
    case 0x80178C5Cu: goto label_80178C5C;
    case 0x80178C60u: goto label_80178C60;
    case 0x80178C64u: goto label_80178C64;
    case 0x80178C68u: goto label_80178C68;
    case 0x80178C6Cu: goto label_80178C6C;
    case 0x80178C70u: goto label_80178C70;
    case 0x80178C74u: goto label_80178C74;
    case 0x80178C78u: goto label_80178C78;
    case 0x80178C7Cu: goto label_80178C7C;
    case 0x80178C80u: goto label_80178C80;
    case 0x80178C84u: goto label_80178C84;
    case 0x80178C88u: goto label_80178C88;
    case 0x80178C8Cu: goto label_80178C8C;
    case 0x80178C90u: goto label_80178C90;
    case 0x80178C94u: goto label_80178C94;
    case 0x80178C98u: goto label_80178C98;
    case 0x80178C9Cu: goto label_80178C9C;
    case 0x80178CA0u: goto label_80178CA0;
    case 0x80178CA4u: goto label_80178CA4;
    case 0x80178CA8u: goto label_80178CA8;
    case 0x80178CACu: goto label_80178CAC;
    case 0x80178CB0u: goto label_80178CB0;
    case 0x80178CB4u: goto label_80178CB4;
    case 0x80178CB8u: goto label_80178CB8;
    case 0x80178CBCu: goto label_80178CBC;
    case 0x80178CC0u: goto label_80178CC0;
    case 0x80178CC4u: goto label_80178CC4;
    case 0x80178CC8u: goto label_80178CC8;
    case 0x80178CCCu: goto label_80178CCC;
    case 0x80178CD0u: goto label_80178CD0;
    case 0x80178CD4u: goto label_80178CD4;
    case 0x80178CD8u: goto label_80178CD8;
    case 0x80178CDCu: goto label_80178CDC;
    case 0x80178CE0u: goto label_80178CE0;
    case 0x80178CE4u: goto label_80178CE4;
    case 0x80178CE8u: goto label_80178CE8;
    case 0x80178CECu: goto label_80178CEC;
    case 0x80178CF0u: goto label_80178CF0;
    case 0x80178CF4u: goto label_80178CF4;
    case 0x80178CF8u: goto label_80178CF8;
    case 0x80178CFCu: goto label_80178CFC;
    case 0x80178D00u: goto label_80178D00;
    case 0x80178D04u: goto label_80178D04;
    case 0x80178D08u: goto label_80178D08;
    case 0x80178D0Cu: goto label_80178D0C;
    case 0x80178D10u: goto label_80178D10;
    case 0x80178D14u: goto label_80178D14;
    case 0x80178D18u: goto label_80178D18;
    case 0x80178D1Cu: goto label_80178D1C;
    case 0x80178D20u: goto label_80178D20;
    case 0x80178D24u: goto label_80178D24;
    case 0x80178D28u: goto label_80178D28;
    case 0x80178D2Cu: goto label_80178D2C;
    case 0x80178D30u: goto label_80178D30;
    case 0x80178D34u: goto label_80178D34;
    case 0x80178D38u: goto label_80178D38;
    case 0x80178D3Cu: goto label_80178D3C;
    case 0x80178D40u: goto label_80178D40;
    case 0x80178D44u: goto label_80178D44;
    case 0x80178D48u: goto label_80178D48;
    case 0x80178D4Cu: goto label_80178D4C;
    case 0x80178D50u: goto label_80178D50;
    case 0x80178D54u: goto label_80178D54;
    case 0x80178D58u: goto label_80178D58;
    case 0x80178D5Cu: goto label_80178D5C;
    case 0x80178D60u: goto label_80178D60;
    case 0x80178D64u: goto label_80178D64;
    case 0x80178D68u: goto label_80178D68;
    case 0x80178D6Cu: goto label_80178D6C;
    case 0x80178D70u: goto label_80178D70;
    case 0x80178D74u: goto label_80178D74;
    case 0x80178D78u: goto label_80178D78;
    case 0x80178D7Cu: goto label_80178D7C;
    case 0x80178D80u: goto label_80178D80;
    case 0x80178D84u: goto label_80178D84;
    case 0x80178D88u: goto label_80178D88;
    case 0x80178D8Cu: goto label_80178D8C;
    case 0x80178D90u: goto label_80178D90;
    case 0x80178D94u: goto label_80178D94;
    case 0x80178D98u: goto label_80178D98;
    case 0x80178D9Cu: goto label_80178D9C;
    case 0x80178DA0u: goto label_80178DA0;
    case 0x80178DA4u: goto label_80178DA4;
    case 0x80178DA8u: goto label_80178DA8;
    case 0x80178DACu: goto label_80178DAC;
    case 0x80178DB0u: goto label_80178DB0;
    case 0x80178DB4u: goto label_80178DB4;
    case 0x80178DB8u: goto label_80178DB8;
    case 0x80178DBCu: goto label_80178DBC;
    case 0x80178DC0u: goto label_80178DC0;
    case 0x80178DC4u: goto label_80178DC4;
    case 0x80178DC8u: goto label_80178DC8;
    case 0x80178DCCu: goto label_80178DCC;
    case 0x80178DD0u: goto label_80178DD0;
    case 0x80178DD4u: goto label_80178DD4;
    case 0x80178DD8u: goto label_80178DD8;
    case 0x80178DDCu: goto label_80178DDC;
    case 0x80178DE0u: goto label_80178DE0;
    case 0x80178DE4u: goto label_80178DE4;
    case 0x80178DE8u: goto label_80178DE8;
    case 0x80178DECu: goto label_80178DEC;
    case 0x80178DF0u: goto label_80178DF0;
    case 0x80178DF4u: goto label_80178DF4;
    case 0x80178DF8u: goto label_80178DF8;
    case 0x80178DFCu: goto label_80178DFC;
    case 0x80178E00u: goto label_80178E00;
    case 0x80178E04u: goto label_80178E04;
    case 0x80178E08u: goto label_80178E08;
    case 0x80178E0Cu: goto label_80178E0C;
    case 0x80178E10u: goto label_80178E10;
    case 0x80178E14u: goto label_80178E14;
    case 0x80178E18u: goto label_80178E18;
    case 0x80178E1Cu: goto label_80178E1C;
    case 0x80178E20u: goto label_80178E20;
    case 0x80178E24u: goto label_80178E24;
    case 0x80178E28u: goto label_80178E28;
    case 0x80178E2Cu: goto label_80178E2C;
    case 0x80178E30u: goto label_80178E30;
    case 0x80178E34u: goto label_80178E34;
    case 0x80178E38u: goto label_80178E38;
    case 0x80178E3Cu: goto label_80178E3C;
    case 0x80178E40u: goto label_80178E40;
    case 0x80178E44u: goto label_80178E44;
    case 0x80178E48u: goto label_80178E48;
    case 0x80178E4Cu: goto label_80178E4C;
    case 0x80178E50u: goto label_80178E50;
    case 0x80178E54u: goto label_80178E54;
    case 0x80178E58u: goto label_80178E58;
    case 0x80178E5Cu: goto label_80178E5C;
    case 0x80178E60u: goto label_80178E60;
    case 0x80178E64u: goto label_80178E64;
    case 0x80178E68u: goto label_80178E68;
    case 0x80178E6Cu: goto label_80178E6C;
    case 0x80178E70u: goto label_80178E70;
    case 0x80178E74u: goto label_80178E74;
    case 0x80178E78u: goto label_80178E78;
    case 0x80178E7Cu: goto label_80178E7C;
    case 0x80178E80u: goto label_80178E80;
    case 0x80178E84u: goto label_80178E84;
    case 0x80178E88u: goto label_80178E88;
    case 0x80178E8Cu: goto label_80178E8C;
    case 0x80178E90u: goto label_80178E90;
    case 0x80178E94u: goto label_80178E94;
    case 0x80178E98u: goto label_80178E98;
    case 0x80178E9Cu: goto label_80178E9C;
    case 0x80178EA0u: goto label_80178EA0;
    case 0x80178EA4u: goto label_80178EA4;
    case 0x80178EA8u: goto label_80178EA8;
    case 0x80178EACu: goto label_80178EAC;
    case 0x80178EB0u: goto label_80178EB0;
    case 0x80178EB4u: goto label_80178EB4;
    case 0x80178EB8u: goto label_80178EB8;
    case 0x80178EBCu: goto label_80178EBC;
    case 0x80178EC0u: goto label_80178EC0;
    case 0x80178EC4u: goto label_80178EC4;
    case 0x80178EC8u: goto label_80178EC8;
    case 0x80178ECCu: goto label_80178ECC;
    case 0x80178ED0u: goto label_80178ED0;
    case 0x80178ED4u: goto label_80178ED4;
    case 0x80178ED8u: goto label_80178ED8;
    case 0x80178EDCu: goto label_80178EDC;
    case 0x80178EE0u: goto label_80178EE0;
    case 0x80178EE4u: goto label_80178EE4;
    case 0x80178EE8u: goto label_80178EE8;
    case 0x80178EECu: goto label_80178EEC;
    case 0x80178EF0u: goto label_80178EF0;
    case 0x80178EF4u: goto label_80178EF4;
    case 0x80178EF8u: goto label_80178EF8;
    case 0x80178EFCu: goto label_80178EFC;
    case 0x80178F00u: goto label_80178F00;
    case 0x80178F04u: goto label_80178F04;
    case 0x80178F08u: goto label_80178F08;
    case 0x80178F0Cu: goto label_80178F0C;
    case 0x80178F10u: goto label_80178F10;
    case 0x80178F14u: goto label_80178F14;
    case 0x80178F18u: goto label_80178F18;
    case 0x80178F1Cu: goto label_80178F1C;
    case 0x80178F20u: goto label_80178F20;
    case 0x80178F24u: goto label_80178F24;
    case 0x80178F28u: goto label_80178F28;
    case 0x80178F2Cu: goto label_80178F2C;
    case 0x80178F30u: goto label_80178F30;
    case 0x80178F34u: goto label_80178F34;
    case 0x80178F38u: goto label_80178F38;
    case 0x80178F3Cu: goto label_80178F3C;
    case 0x80178F40u: goto label_80178F40;
    case 0x80178F44u: goto label_80178F44;
    case 0x80178F48u: goto label_80178F48;
    case 0x80178F4Cu: goto label_80178F4C;
    case 0x80178F50u: goto label_80178F50;
    case 0x80178F54u: goto label_80178F54;
    case 0x80178F58u: goto label_80178F58;
    case 0x80178F5Cu: goto label_80178F5C;
    case 0x80178F60u: goto label_80178F60;
    case 0x80178F64u: goto label_80178F64;
    case 0x80178F68u: goto label_80178F68;
    case 0x80178F6Cu: goto label_80178F6C;
    case 0x80178F70u: goto label_80178F70;
    case 0x80178F74u: goto label_80178F74;
    case 0x80178F78u: goto label_80178F78;
    case 0x80178F7Cu: goto label_80178F7C;
    case 0x80178F80u: goto label_80178F80;
    case 0x80178F84u: goto label_80178F84;
    case 0x80178F88u: goto label_80178F88;
    case 0x80178F8Cu: goto label_80178F8C;
    case 0x80178F90u: goto label_80178F90;
    case 0x80178F94u: goto label_80178F94;
    case 0x80178F98u: goto label_80178F98;
    case 0x80178F9Cu: goto label_80178F9C;
    case 0x80178FA0u: goto label_80178FA0;
    case 0x80178FA4u: goto label_80178FA4;
    case 0x80178FA8u: goto label_80178FA8;
    case 0x80178FACu: goto label_80178FAC;
    case 0x80178FB0u: goto label_80178FB0;
    case 0x80178FB4u: goto label_80178FB4;
    case 0x80178FB8u: goto label_80178FB8;
    case 0x80178FBCu: goto label_80178FBC;
    case 0x80178FC0u: goto label_80178FC0;
    case 0x80178FC4u: goto label_80178FC4;
    case 0x80178FC8u: goto label_80178FC8;
    case 0x80178FCCu: goto label_80178FCC;
    case 0x80178FD0u: goto label_80178FD0;
    case 0x80178FD4u: goto label_80178FD4;
    case 0x80178FD8u: goto label_80178FD8;
    case 0x80178FDCu: goto label_80178FDC;
    case 0x80178FE0u: goto label_80178FE0;
    case 0x80178FE4u: goto label_80178FE4;
    case 0x80178FE8u: goto label_80178FE8;
    case 0x80178FECu: goto label_80178FEC;
    case 0x80178FF0u: goto label_80178FF0;
    case 0x80178FF4u: goto label_80178FF4;
    case 0x80178FF8u: goto label_80178FF8;
    case 0x80178FFCu: goto label_80178FFC;
    case 0x80179000u: goto label_80179000;
    case 0x80179004u: goto label_80179004;
    case 0x80179008u: goto label_80179008;
    case 0x8017900Cu: goto label_8017900C;
    case 0x80179010u: goto label_80179010;
    case 0x80179014u: goto label_80179014;
    case 0x80179018u: goto label_80179018;
    case 0x8017901Cu: goto label_8017901C;
    case 0x80179020u: goto label_80179020;
    case 0x80179024u: goto label_80179024;
    case 0x80179028u: goto label_80179028;
    case 0x8017902Cu: goto label_8017902C;
    case 0x80179030u: goto label_80179030;
    case 0x80179034u: goto label_80179034;
    case 0x80179038u: goto label_80179038;
    case 0x8017903Cu: goto label_8017903C;
    case 0x80179040u: goto label_80179040;
    case 0x80179044u: goto label_80179044;
    case 0x80179048u: goto label_80179048;
    case 0x8017904Cu: goto label_8017904C;
    case 0x80179050u: goto label_80179050;
    case 0x80179054u: goto label_80179054;
    case 0x80179058u: goto label_80179058;
    case 0x8017905Cu: goto label_8017905C;
    case 0x80179060u: goto label_80179060;
    case 0x80179064u: goto label_80179064;
    case 0x80179068u: goto label_80179068;
    case 0x8017906Cu: goto label_8017906C;
    case 0x80179070u: goto label_80179070;
    case 0x80179074u: goto label_80179074;
    case 0x80179078u: goto label_80179078;
    case 0x8017907Cu: goto label_8017907C;
    case 0x80179080u: goto label_80179080;
    case 0x80179084u: goto label_80179084;
    case 0x80179088u: goto label_80179088;
    case 0x8017908Cu: goto label_8017908C;
    case 0x80179090u: goto label_80179090;
    case 0x80179094u: goto label_80179094;
    case 0x80179098u: goto label_80179098;
    case 0x8017909Cu: goto label_8017909C;
    case 0x801790A0u: goto label_801790A0;
    case 0x801790A4u: goto label_801790A4;
    case 0x801790A8u: goto label_801790A8;
    case 0x801790ACu: goto label_801790AC;
    case 0x801790B0u: goto label_801790B0;
    case 0x801790B4u: goto label_801790B4;
    case 0x801790B8u: goto label_801790B8;
    case 0x801790BCu: goto label_801790BC;
    case 0x801790C0u: goto label_801790C0;
    case 0x801790C4u: goto label_801790C4;
    case 0x801790C8u: goto label_801790C8;
    case 0x801790CCu: goto label_801790CC;
    case 0x801790D0u: goto label_801790D0;
    case 0x801790D4u: goto label_801790D4;
    case 0x801790D8u: goto label_801790D8;
    case 0x801790DCu: goto label_801790DC;
    case 0x801790E0u: goto label_801790E0;
    case 0x801790E4u: goto label_801790E4;
    case 0x801790E8u: goto label_801790E8;
    case 0x801790ECu: goto label_801790EC;
    case 0x801790F0u: goto label_801790F0;
    case 0x801790F4u: goto label_801790F4;
    case 0x801790F8u: goto label_801790F8;
    case 0x801790FCu: goto label_801790FC;
    case 0x80179100u: goto label_80179100;
    case 0x80179104u: goto label_80179104;
    case 0x80179108u: goto label_80179108;
    case 0x8017910Cu: goto label_8017910C;
    case 0x80179110u: goto label_80179110;
    case 0x80179114u: goto label_80179114;
    case 0x80179118u: goto label_80179118;
    case 0x8017911Cu: goto label_8017911C;
    case 0x80179120u: goto label_80179120;
    case 0x80179124u: goto label_80179124;
    case 0x80179128u: goto label_80179128;
    case 0x8017912Cu: goto label_8017912C;
    case 0x80179130u: goto label_80179130;
    case 0x80179134u: goto label_80179134;
    case 0x80179138u: goto label_80179138;
    case 0x8017913Cu: goto label_8017913C;
    case 0x80179140u: goto label_80179140;
    case 0x80179144u: goto label_80179144;
    case 0x80179148u: goto label_80179148;
    case 0x8017914Cu: goto label_8017914C;
    case 0x80179150u: goto label_80179150;
    case 0x80179154u: goto label_80179154;
    case 0x80179158u: goto label_80179158;
    case 0x8017915Cu: goto label_8017915C;
    case 0x80179160u: goto label_80179160;
    case 0x80179164u: goto label_80179164;
    case 0x80179168u: goto label_80179168;
    case 0x8017916Cu: goto label_8017916C;
    case 0x80179170u: goto label_80179170;
    case 0x80179174u: goto label_80179174;
    case 0x80179178u: goto label_80179178;
    case 0x8017917Cu: goto label_8017917C;
    case 0x80179180u: goto label_80179180;
    case 0x80179184u: goto label_80179184;
    case 0x80179188u: goto label_80179188;
    case 0x8017918Cu: goto label_8017918C;
    case 0x80179190u: goto label_80179190;
    case 0x80179194u: goto label_80179194;
    case 0x80179198u: goto label_80179198;
    case 0x8017919Cu: goto label_8017919C;
    case 0x801791A0u: goto label_801791A0;
    case 0x801791A4u: goto label_801791A4;
    case 0x801791A8u: goto label_801791A8;
    case 0x801791ACu: goto label_801791AC;
    case 0x801791B0u: goto label_801791B0;
    case 0x801791B4u: goto label_801791B4;
    case 0x801791B8u: goto label_801791B8;
    case 0x801791BCu: goto label_801791BC;
    case 0x801791C0u: goto label_801791C0;
    case 0x801791C4u: goto label_801791C4;
    case 0x801791C8u: goto label_801791C8;
    case 0x801791CCu: goto label_801791CC;
    case 0x801791D0u: goto label_801791D0;
    case 0x801791D4u: goto label_801791D4;
    case 0x801791D8u: goto label_801791D8;
    case 0x801791DCu: goto label_801791DC;
    case 0x801791E0u: goto label_801791E0;
    case 0x801791E4u: goto label_801791E4;
    case 0x801791E8u: goto label_801791E8;
    case 0x801791ECu: goto label_801791EC;
    case 0x801791F0u: goto label_801791F0;
    case 0x801791F4u: goto label_801791F4;
    case 0x801791F8u: goto label_801791F8;
    case 0x801791FCu: goto label_801791FC;
    case 0x80179200u: goto label_80179200;
    case 0x80179204u: goto label_80179204;
    case 0x80179208u: goto label_80179208;
    case 0x8017920Cu: goto label_8017920C;
    case 0x80179210u: goto label_80179210;
    case 0x80179214u: goto label_80179214;
    case 0x80179218u: goto label_80179218;
    case 0x8017921Cu: goto label_8017921C;
    case 0x80179220u: goto label_80179220;
    case 0x80179224u: goto label_80179224;
    case 0x80179228u: goto label_80179228;
    case 0x8017922Cu: goto label_8017922C;
    case 0x80179230u: goto label_80179230;
    case 0x80179234u: goto label_80179234;
    case 0x80179238u: goto label_80179238;
    case 0x8017923Cu: goto label_8017923C;
    case 0x80179240u: goto label_80179240;
    case 0x80179244u: goto label_80179244;
    case 0x80179248u: goto label_80179248;
    case 0x8017924Cu: goto label_8017924C;
    case 0x80179250u: goto label_80179250;
    case 0x80179254u: goto label_80179254;
    case 0x80179258u: goto label_80179258;
    case 0x8017925Cu: goto label_8017925C;
    case 0x80179260u: goto label_80179260;
    case 0x80179264u: goto label_80179264;
    case 0x80179268u: goto label_80179268;
    case 0x8017926Cu: goto label_8017926C;
    case 0x80179270u: goto label_80179270;
    case 0x80179274u: goto label_80179274;
    case 0x80179278u: goto label_80179278;
    case 0x8017927Cu: goto label_8017927C;
    case 0x80179280u: goto label_80179280;
    case 0x80179284u: goto label_80179284;
    case 0x80179288u: goto label_80179288;
    case 0x8017928Cu: goto label_8017928C;
    case 0x80179290u: goto label_80179290;
    case 0x80179294u: goto label_80179294;
    case 0x80179298u: goto label_80179298;
    case 0x8017929Cu: goto label_8017929C;
    case 0x801792A0u: goto label_801792A0;
    case 0x801792A4u: goto label_801792A4;
    case 0x801792A8u: goto label_801792A8;
    case 0x801792ACu: goto label_801792AC;
    case 0x801792B0u: goto label_801792B0;
    case 0x801792B4u: goto label_801792B4;
    case 0x801792B8u: goto label_801792B8;
    case 0x801792BCu: goto label_801792BC;
    case 0x801792C0u: goto label_801792C0;
    case 0x801792C4u: goto label_801792C4;
    case 0x801792C8u: goto label_801792C8;
    case 0x801792CCu: goto label_801792CC;
    case 0x801792D0u: goto label_801792D0;
    case 0x801792D4u: goto label_801792D4;
    case 0x801792D8u: goto label_801792D8;
    case 0x801792DCu: goto label_801792DC;
    case 0x801792E0u: goto label_801792E0;
    case 0x801792E4u: goto label_801792E4;
    case 0x801792E8u: goto label_801792E8;
    case 0x801792ECu: goto label_801792EC;
    case 0x801792F0u: goto label_801792F0;
    case 0x801792F4u: goto label_801792F4;
    case 0x801792F8u: goto label_801792F8;
    case 0x801792FCu: goto label_801792FC;
    case 0x80179300u: goto label_80179300;
    case 0x80179304u: goto label_80179304;
    case 0x80179308u: goto label_80179308;
    case 0x8017930Cu: goto label_8017930C;
    case 0x80179310u: goto label_80179310;
    case 0x80179314u: goto label_80179314;
    case 0x80179318u: goto label_80179318;
    case 0x8017931Cu: goto label_8017931C;
    case 0x80179320u: goto label_80179320;
    case 0x80179324u: goto label_80179324;
    case 0x80179328u: goto label_80179328;
    case 0x8017932Cu: goto label_8017932C;
    case 0x80179330u: goto label_80179330;
    case 0x80179334u: goto label_80179334;
    case 0x80179338u: goto label_80179338;
    case 0x8017933Cu: goto label_8017933C;
    case 0x80179340u: goto label_80179340;
    case 0x80179344u: goto label_80179344;
    case 0x80179348u: goto label_80179348;
    case 0x8017934Cu: goto label_8017934C;
    case 0x80179350u: goto label_80179350;
    case 0x80179354u: goto label_80179354;
    case 0x80179358u: goto label_80179358;
    case 0x8017935Cu: goto label_8017935C;
    case 0x80179360u: goto label_80179360;
    case 0x80179364u: goto label_80179364;
    case 0x80179368u: goto label_80179368;
    case 0x8017936Cu: goto label_8017936C;
    case 0x80179370u: goto label_80179370;
    case 0x80179374u: goto label_80179374;
    case 0x80179378u: goto label_80179378;
    case 0x8017937Cu: goto label_8017937C;
    case 0x80179380u: goto label_80179380;
    case 0x80179384u: goto label_80179384;
    case 0x80179388u: goto label_80179388;
    case 0x8017938Cu: goto label_8017938C;
    case 0x80179390u: goto label_80179390;
    case 0x80179394u: goto label_80179394;
    case 0x80179398u: goto label_80179398;
    case 0x8017939Cu: goto label_8017939C;
    case 0x801793A0u: goto label_801793A0;
    case 0x801793A4u: goto label_801793A4;
    case 0x801793A8u: goto label_801793A8;
    case 0x801793ACu: goto label_801793AC;
    case 0x801793B0u: goto label_801793B0;
    case 0x801793B4u: goto label_801793B4;
    case 0x801793B8u: goto label_801793B8;
    case 0x801793BCu: goto label_801793BC;
    case 0x801793C0u: goto label_801793C0;
    case 0x801793C4u: goto label_801793C4;
    case 0x801793C8u: goto label_801793C8;
    case 0x801793CCu: goto label_801793CC;
    case 0x801793D0u: goto label_801793D0;
    case 0x801793D4u: goto label_801793D4;
    case 0x801793D8u: goto label_801793D8;
    case 0x801793DCu: goto label_801793DC;
    case 0x801793E0u: goto label_801793E0;
    case 0x801793E4u: goto label_801793E4;
    case 0x801793E8u: goto label_801793E8;
    case 0x801793ECu: goto label_801793EC;
    case 0x801793F0u: goto label_801793F0;
    case 0x801793F4u: goto label_801793F4;
    case 0x801793F8u: goto label_801793F8;
    case 0x801793FCu: goto label_801793FC;
    case 0x80179400u: goto label_80179400;
    case 0x80179404u: goto label_80179404;
    case 0x80179408u: goto label_80179408;
    case 0x8017940Cu: goto label_8017940C;
    case 0x80179410u: goto label_80179410;
    case 0x80179414u: goto label_80179414;
    case 0x80179418u: goto label_80179418;
    case 0x8017941Cu: goto label_8017941C;
    case 0x80179420u: goto label_80179420;
    case 0x80179424u: goto label_80179424;
    case 0x80179428u: goto label_80179428;
    case 0x8017942Cu: goto label_8017942C;
    case 0x80179430u: goto label_80179430;
    case 0x80179434u: goto label_80179434;
    case 0x80179438u: goto label_80179438;
    case 0x8017943Cu: goto label_8017943C;
    case 0x80179440u: goto label_80179440;
    case 0x80179444u: goto label_80179444;
    case 0x80179448u: goto label_80179448;
    case 0x8017944Cu: goto label_8017944C;
    case 0x80179450u: goto label_80179450;
    case 0x80179454u: goto label_80179454;
    case 0x80179458u: goto label_80179458;
    case 0x8017945Cu: goto label_8017945C;
    case 0x80179460u: goto label_80179460;
    case 0x80179464u: goto label_80179464;
    case 0x80179468u: goto label_80179468;
    case 0x8017946Cu: goto label_8017946C;
    case 0x80179470u: goto label_80179470;
    case 0x80179474u: goto label_80179474;
    case 0x80179478u: goto label_80179478;
    case 0x8017947Cu: goto label_8017947C;
    case 0x80179480u: goto label_80179480;
    case 0x80179484u: goto label_80179484;
    case 0x80179488u: goto label_80179488;
    case 0x8017948Cu: goto label_8017948C;
    case 0x80179490u: goto label_80179490;
    case 0x80179494u: goto label_80179494;
    case 0x80179498u: goto label_80179498;
    case 0x8017949Cu: goto label_8017949C;
    case 0x801794A0u: goto label_801794A0;
    case 0x801794A4u: goto label_801794A4;
    case 0x801794A8u: goto label_801794A8;
    case 0x801794ACu: goto label_801794AC;
    case 0x801794B0u: goto label_801794B0;
    case 0x801794B4u: goto label_801794B4;
    case 0x801794B8u: goto label_801794B8;
    case 0x801794BCu: goto label_801794BC;
    case 0x801794C0u: goto label_801794C0;
    case 0x801794C4u: goto label_801794C4;
    case 0x801794C8u: goto label_801794C8;
    case 0x801794CCu: goto label_801794CC;
    case 0x801794D0u: goto label_801794D0;
    case 0x801794D4u: goto label_801794D4;
    case 0x801794D8u: goto label_801794D8;
    case 0x801794DCu: goto label_801794DC;
    case 0x801794E0u: goto label_801794E0;
    case 0x801794E4u: goto label_801794E4;
    case 0x801794E8u: goto label_801794E8;
    case 0x801794ECu: goto label_801794EC;
    case 0x801794F0u: goto label_801794F0;
    case 0x801794F4u: goto label_801794F4;
    case 0x801794F8u: goto label_801794F8;
    case 0x801794FCu: goto label_801794FC;
    case 0x80179500u: goto label_80179500;
    case 0x80179504u: goto label_80179504;
    case 0x80179508u: goto label_80179508;
    case 0x8017950Cu: goto label_8017950C;
    case 0x80179510u: goto label_80179510;
    case 0x80179514u: goto label_80179514;
    case 0x80179518u: goto label_80179518;
    case 0x8017951Cu: goto label_8017951C;
    case 0x80179520u: goto label_80179520;
    case 0x80179524u: goto label_80179524;
    case 0x80179528u: goto label_80179528;
    case 0x8017952Cu: goto label_8017952C;
    case 0x80179530u: goto label_80179530;
    case 0x80179534u: goto label_80179534;
    case 0x80179538u: goto label_80179538;
    case 0x8017953Cu: goto label_8017953C;
    case 0x80179540u: goto label_80179540;
    case 0x80179544u: goto label_80179544;
    case 0x80179548u: goto label_80179548;
    case 0x8017954Cu: goto label_8017954C;
    case 0x80179550u: goto label_80179550;
    case 0x80179554u: goto label_80179554;
    case 0x80179558u: goto label_80179558;
    case 0x8017955Cu: goto label_8017955C;
    case 0x80179560u: goto label_80179560;
    case 0x80179564u: goto label_80179564;
    case 0x80179568u: goto label_80179568;
    case 0x8017956Cu: goto label_8017956C;
    case 0x80179570u: goto label_80179570;
    case 0x80179574u: goto label_80179574;
    case 0x80179578u: goto label_80179578;
    case 0x8017957Cu: goto label_8017957C;
    case 0x80179580u: goto label_80179580;
    case 0x80179584u: goto label_80179584;
    case 0x80179588u: goto label_80179588;
    case 0x8017958Cu: goto label_8017958C;
    case 0x80179590u: goto label_80179590;
    case 0x80179594u: goto label_80179594;
    case 0x80179598u: goto label_80179598;
    case 0x8017959Cu: goto label_8017959C;
    case 0x801795A0u: goto label_801795A0;
    case 0x801795A4u: goto label_801795A4;
    case 0x801795A8u: goto label_801795A8;
    case 0x801795ACu: goto label_801795AC;
    case 0x801795B0u: goto label_801795B0;
    case 0x801795B4u: goto label_801795B4;
    case 0x801795B8u: goto label_801795B8;
    case 0x801795BCu: goto label_801795BC;
    case 0x801795C0u: goto label_801795C0;
    case 0x801795C4u: goto label_801795C4;
    case 0x801795C8u: goto label_801795C8;
    case 0x801795CCu: goto label_801795CC;
    case 0x801795D0u: goto label_801795D0;
    case 0x801795D4u: goto label_801795D4;
    case 0x801795D8u: goto label_801795D8;
    case 0x801795DCu: goto label_801795DC;
    case 0x801795E0u: goto label_801795E0;
    case 0x801795E4u: goto label_801795E4;
    case 0x801795E8u: goto label_801795E8;
    case 0x801795ECu: goto label_801795EC;
    case 0x801795F0u: goto label_801795F0;
    case 0x801795F4u: goto label_801795F4;
    case 0x801795F8u: goto label_801795F8;
    case 0x801795FCu: goto label_801795FC;
    case 0x80179600u: goto label_80179600;
    case 0x80179604u: goto label_80179604;
    case 0x80179608u: goto label_80179608;
    case 0x8017960Cu: goto label_8017960C;
    case 0x80179610u: goto label_80179610;
    case 0x80179614u: goto label_80179614;
    case 0x80179618u: goto label_80179618;
    case 0x8017961Cu: goto label_8017961C;
    case 0x80179620u: goto label_80179620;
    case 0x80179624u: goto label_80179624;
    case 0x80179628u: goto label_80179628;
    case 0x8017962Cu: goto label_8017962C;
    case 0x80179630u: goto label_80179630;
    case 0x80179634u: goto label_80179634;
    case 0x80179638u: goto label_80179638;
    case 0x8017963Cu: goto label_8017963C;
    case 0x80179640u: goto label_80179640;
    case 0x80179644u: goto label_80179644;
    case 0x80179648u: goto label_80179648;
    case 0x8017964Cu: goto label_8017964C;
    case 0x80179650u: goto label_80179650;
    case 0x80179654u: goto label_80179654;
    case 0x80179658u: goto label_80179658;
    case 0x8017965Cu: goto label_8017965C;
    case 0x80179660u: goto label_80179660;
    case 0x80179664u: goto label_80179664;
    case 0x80179668u: goto label_80179668;
    case 0x8017966Cu: goto label_8017966C;
    case 0x80179670u: goto label_80179670;
    case 0x80179674u: goto label_80179674;
    case 0x80179678u: goto label_80179678;
    case 0x8017967Cu: goto label_8017967C;
    case 0x80179680u: goto label_80179680;
    case 0x80179684u: goto label_80179684;
    case 0x80179688u: goto label_80179688;
    case 0x8017968Cu: goto label_8017968C;
    case 0x80179690u: goto label_80179690;
    case 0x80179694u: goto label_80179694;
    case 0x80179698u: goto label_80179698;
    case 0x8017969Cu: goto label_8017969C;
    case 0x801796A0u: goto label_801796A0;
    case 0x801796A4u: goto label_801796A4;
    case 0x801796A8u: goto label_801796A8;
    case 0x801796ACu: goto label_801796AC;
    case 0x801796B0u: goto label_801796B0;
    case 0x801796B4u: goto label_801796B4;
    case 0x801796B8u: goto label_801796B8;
    case 0x801796BCu: goto label_801796BC;
    case 0x801796C0u: goto label_801796C0;
    case 0x801796C4u: goto label_801796C4;
    case 0x801796C8u: goto label_801796C8;
    case 0x801796CCu: goto label_801796CC;
    case 0x801796D0u: goto label_801796D0;
    case 0x801796D4u: goto label_801796D4;
    case 0x801796D8u: goto label_801796D8;
    case 0x801796DCu: goto label_801796DC;
    case 0x801796E0u: goto label_801796E0;
    case 0x801796E4u: goto label_801796E4;
    case 0x801796E8u: goto label_801796E8;
    case 0x801796ECu: goto label_801796EC;
    case 0x801796F0u: goto label_801796F0;
    case 0x801796F4u: goto label_801796F4;
    case 0x801796F8u: goto label_801796F8;
    case 0x801796FCu: goto label_801796FC;
    case 0x80179700u: goto label_80179700;
    case 0x80179704u: goto label_80179704;
    case 0x80179708u: goto label_80179708;
    case 0x8017970Cu: goto label_8017970C;
    case 0x80179710u: goto label_80179710;
    case 0x80179714u: goto label_80179714;
    case 0x80179718u: goto label_80179718;
    case 0x8017971Cu: goto label_8017971C;
    case 0x80179720u: goto label_80179720;
    case 0x80179724u: goto label_80179724;
    case 0x80179728u: goto label_80179728;
    case 0x8017972Cu: goto label_8017972C;
    case 0x80179730u: goto label_80179730;
    case 0x80179734u: goto label_80179734;
    case 0x80179738u: goto label_80179738;
    case 0x8017973Cu: goto label_8017973C;
    case 0x80179740u: goto label_80179740;
    case 0x80179744u: goto label_80179744;
    case 0x80179748u: goto label_80179748;
    case 0x8017974Cu: goto label_8017974C;
    case 0x80179750u: goto label_80179750;
    case 0x80179754u: goto label_80179754;
    case 0x80179758u: goto label_80179758;
    case 0x8017975Cu: goto label_8017975C;
    case 0x80179760u: goto label_80179760;
    case 0x80179764u: goto label_80179764;
    case 0x80179768u: goto label_80179768;
    case 0x8017976Cu: goto label_8017976C;
    case 0x80179770u: goto label_80179770;
    case 0x80179774u: goto label_80179774;
    case 0x80179778u: goto label_80179778;
    case 0x8017977Cu: goto label_8017977C;
    case 0x80179780u: goto label_80179780;
    case 0x80179784u: goto label_80179784;
    case 0x80179788u: goto label_80179788;
    case 0x8017978Cu: goto label_8017978C;
    case 0x80179790u: goto label_80179790;
    case 0x80179794u: goto label_80179794;
    case 0x80179798u: goto label_80179798;
    case 0x8017979Cu: goto label_8017979C;
    case 0x801797A0u: goto label_801797A0;
    case 0x801797A4u: goto label_801797A4;
    case 0x801797A8u: goto label_801797A8;
    case 0x801797ACu: goto label_801797AC;
    case 0x801797B0u: goto label_801797B0;
    case 0x801797B4u: goto label_801797B4;
    case 0x801797B8u: goto label_801797B8;
    case 0x801797BCu: goto label_801797BC;
    case 0x801797C0u: goto label_801797C0;
    case 0x801797C4u: goto label_801797C4;
    case 0x801797C8u: goto label_801797C8;
    case 0x801797CCu: goto label_801797CC;
    case 0x801797D0u: goto label_801797D0;
    case 0x801797D4u: goto label_801797D4;
    case 0x801797D8u: goto label_801797D8;
    case 0x801797DCu: goto label_801797DC;
    case 0x801797E0u: goto label_801797E0;
    case 0x801797E4u: goto label_801797E4;
    case 0x801797E8u: goto label_801797E8;
    case 0x801797ECu: goto label_801797EC;
    case 0x801797F0u: goto label_801797F0;
    case 0x801797F4u: goto label_801797F4;
    case 0x801797F8u: goto label_801797F8;
    case 0x801797FCu: goto label_801797FC;
    case 0x80179800u: goto label_80179800;
    case 0x80179804u: goto label_80179804;
    case 0x80179808u: goto label_80179808;
    case 0x8017980Cu: goto label_8017980C;
    case 0x80179810u: goto label_80179810;
    case 0x80179814u: goto label_80179814;
    case 0x80179818u: goto label_80179818;
    case 0x8017981Cu: goto label_8017981C;
    case 0x80179820u: goto label_80179820;
    case 0x80179824u: goto label_80179824;
    case 0x80179828u: goto label_80179828;
    case 0x8017982Cu: goto label_8017982C;
    case 0x80179830u: goto label_80179830;
    case 0x80179834u: goto label_80179834;
    case 0x80179838u: goto label_80179838;
    case 0x8017983Cu: goto label_8017983C;
    case 0x80179840u: goto label_80179840;
    case 0x80179844u: goto label_80179844;
    case 0x80179848u: goto label_80179848;
    case 0x8017984Cu: goto label_8017984C;
    case 0x80179850u: goto label_80179850;
    case 0x80179854u: goto label_80179854;
    case 0x80179858u: goto label_80179858;
    case 0x8017985Cu: goto label_8017985C;
    case 0x80179860u: goto label_80179860;
    case 0x80179864u: goto label_80179864;
    case 0x80179868u: goto label_80179868;
    case 0x8017986Cu: goto label_8017986C;
    case 0x80179870u: goto label_80179870;
    case 0x80179874u: goto label_80179874;
    case 0x80179878u: goto label_80179878;
    case 0x8017987Cu: goto label_8017987C;
    case 0x80179880u: goto label_80179880;
    case 0x80179884u: goto label_80179884;
    case 0x80179888u: goto label_80179888;
    case 0x8017988Cu: goto label_8017988C;
    case 0x80179890u: goto label_80179890;
    case 0x80179894u: goto label_80179894;
    case 0x80179898u: goto label_80179898;
    case 0x8017989Cu: goto label_8017989C;
    case 0x801798A0u: goto label_801798A0;
    case 0x801798A4u: goto label_801798A4;
    case 0x801798A8u: goto label_801798A8;
    case 0x801798ACu: goto label_801798AC;
    case 0x801798B0u: goto label_801798B0;
    case 0x801798B4u: goto label_801798B4;
    case 0x801798B8u: goto label_801798B8;
    case 0x801798BCu: goto label_801798BC;
    case 0x801798C0u: goto label_801798C0;
    case 0x801798C4u: goto label_801798C4;
    case 0x801798C8u: goto label_801798C8;
    case 0x801798CCu: goto label_801798CC;
    case 0x801798D0u: goto label_801798D0;
    case 0x801798D4u: goto label_801798D4;
    case 0x801798D8u: goto label_801798D8;
    case 0x801798DCu: goto label_801798DC;
    case 0x801798E0u: goto label_801798E0;
    case 0x801798E4u: goto label_801798E4;
    case 0x801798E8u: goto label_801798E8;
    case 0x801798ECu: goto label_801798EC;
    case 0x801798F0u: goto label_801798F0;
    case 0x801798F4u: goto label_801798F4;
    case 0x801798F8u: goto label_801798F8;
    case 0x801798FCu: goto label_801798FC;
    case 0x80179900u: goto label_80179900;
    case 0x80179904u: goto label_80179904;
    case 0x80179908u: goto label_80179908;
    case 0x8017990Cu: goto label_8017990C;
    case 0x80179910u: goto label_80179910;
    case 0x80179914u: goto label_80179914;
    case 0x80179918u: goto label_80179918;
    case 0x8017991Cu: goto label_8017991C;
    case 0x80179920u: goto label_80179920;
    case 0x80179924u: goto label_80179924;
    case 0x80179928u: goto label_80179928;
    case 0x8017992Cu: goto label_8017992C;
    case 0x80179930u: goto label_80179930;
    case 0x80179934u: goto label_80179934;
    case 0x80179938u: goto label_80179938;
    case 0x8017993Cu: goto label_8017993C;
    case 0x80179940u: goto label_80179940;
    case 0x80179944u: goto label_80179944;
    case 0x80179948u: goto label_80179948;
    case 0x8017994Cu: goto label_8017994C;
    case 0x80179950u: goto label_80179950;
    case 0x80179954u: goto label_80179954;
    case 0x80179958u: goto label_80179958;
    case 0x8017995Cu: goto label_8017995C;
    case 0x80179960u: goto label_80179960;
    case 0x80179964u: goto label_80179964;
    case 0x80179968u: goto label_80179968;
    case 0x8017996Cu: goto label_8017996C;
    case 0x80179970u: goto label_80179970;
    case 0x80179974u: goto label_80179974;
    case 0x80179978u: goto label_80179978;
    case 0x8017997Cu: goto label_8017997C;
    case 0x80179980u: goto label_80179980;
    case 0x80179984u: goto label_80179984;
    case 0x80179988u: goto label_80179988;
    case 0x8017998Cu: goto label_8017998C;
    case 0x80179990u: goto label_80179990;
    case 0x80179994u: goto label_80179994;
    case 0x80179998u: goto label_80179998;
    case 0x8017999Cu: goto label_8017999C;
    case 0x801799A0u: goto label_801799A0;
    case 0x801799A4u: goto label_801799A4;
    case 0x801799A8u: goto label_801799A8;
    case 0x801799ACu: goto label_801799AC;
    case 0x801799B0u: goto label_801799B0;
    case 0x801799B4u: goto label_801799B4;
    case 0x801799B8u: goto label_801799B8;
    case 0x801799BCu: goto label_801799BC;
    case 0x801799C0u: goto label_801799C0;
    case 0x801799C4u: goto label_801799C4;
    case 0x801799C8u: goto label_801799C8;
    case 0x801799CCu: goto label_801799CC;
    case 0x801799D0u: goto label_801799D0;
    case 0x801799D4u: goto label_801799D4;
    case 0x801799D8u: goto label_801799D8;
    case 0x801799DCu: goto label_801799DC;
    case 0x801799E0u: goto label_801799E0;
    case 0x801799E4u: goto label_801799E4;
    case 0x801799E8u: goto label_801799E8;
    case 0x801799ECu: goto label_801799EC;
    case 0x801799F0u: goto label_801799F0;
    case 0x801799F4u: goto label_801799F4;
    case 0x801799F8u: goto label_801799F8;
    case 0x801799FCu: goto label_801799FC;
    case 0x80179A00u: goto label_80179A00;
    case 0x80179A04u: goto label_80179A04;
    case 0x80179A08u: goto label_80179A08;
    case 0x80179A0Cu: goto label_80179A0C;
    case 0x80179A10u: goto label_80179A10;
    case 0x80179A14u: goto label_80179A14;
    case 0x80179A18u: goto label_80179A18;
    case 0x80179A1Cu: goto label_80179A1C;
    case 0x80179A20u: goto label_80179A20;
    case 0x80179A24u: goto label_80179A24;
    case 0x80179A28u: goto label_80179A28;
    case 0x80179A2Cu: goto label_80179A2C;
    case 0x80179A30u: goto label_80179A30;
    case 0x80179A34u: goto label_80179A34;
    case 0x80179A38u: goto label_80179A38;
    case 0x80179A3Cu: goto label_80179A3C;
    case 0x80179A40u: goto label_80179A40;
    case 0x80179A44u: goto label_80179A44;
    case 0x80179A48u: goto label_80179A48;
    case 0x80179A4Cu: goto label_80179A4C;
    case 0x80179A50u: goto label_80179A50;
    case 0x80179A54u: goto label_80179A54;
    case 0x80179A58u: goto label_80179A58;
    case 0x80179A5Cu: goto label_80179A5C;
    case 0x80179A60u: goto label_80179A60;
    case 0x80179A64u: goto label_80179A64;
    case 0x80179A68u: goto label_80179A68;
    case 0x80179A6Cu: goto label_80179A6C;
    case 0x80179A70u: goto label_80179A70;
    case 0x80179A74u: goto label_80179A74;
    case 0x80179A78u: goto label_80179A78;
    case 0x80179A7Cu: goto label_80179A7C;
    case 0x80179A80u: goto label_80179A80;
    case 0x80179A84u: goto label_80179A84;
    case 0x80179A88u: goto label_80179A88;
    case 0x80179A8Cu: goto label_80179A8C;
    case 0x80179A90u: goto label_80179A90;
    case 0x80179A94u: goto label_80179A94;
    case 0x80179A98u: goto label_80179A98;
    case 0x80179A9Cu: goto label_80179A9C;
    case 0x80179AA0u: goto label_80179AA0;
    case 0x80179AA4u: goto label_80179AA4;
    case 0x80179AA8u: goto label_80179AA8;
    case 0x80179AACu: goto label_80179AAC;
    case 0x80179AB0u: goto label_80179AB0;
    case 0x80179AB4u: goto label_80179AB4;
    case 0x80179AB8u: goto label_80179AB8;
    case 0x80179ABCu: goto label_80179ABC;
    case 0x80179AC0u: goto label_80179AC0;
    case 0x80179AC4u: goto label_80179AC4;
    case 0x80179AC8u: goto label_80179AC8;
    case 0x80179ACCu: goto label_80179ACC;
    case 0x80179AD0u: goto label_80179AD0;
    case 0x80179AD4u: goto label_80179AD4;
    case 0x80179AD8u: goto label_80179AD8;
    case 0x80179ADCu: goto label_80179ADC;
    case 0x80179AE0u: goto label_80179AE0;
    case 0x80179AE4u: goto label_80179AE4;
    case 0x80179AE8u: goto label_80179AE8;
    case 0x80179AECu: goto label_80179AEC;
    case 0x80179AF0u: goto label_80179AF0;
    case 0x80179AF4u: goto label_80179AF4;
    case 0x80179AF8u: goto label_80179AF8;
    case 0x80179AFCu: goto label_80179AFC;
    case 0x80179B00u: goto label_80179B00;
    case 0x80179B04u: goto label_80179B04;
    case 0x80179B08u: goto label_80179B08;
    case 0x80179B0Cu: goto label_80179B0C;
    case 0x80179B10u: goto label_80179B10;
    case 0x80179B14u: goto label_80179B14;
    case 0x80179B18u: goto label_80179B18;
    case 0x80179B1Cu: goto label_80179B1C;
    case 0x80179B20u: goto label_80179B20;
    case 0x80179B24u: goto label_80179B24;
    case 0x80179B28u: goto label_80179B28;
    case 0x80179B2Cu: goto label_80179B2C;
    case 0x80179B30u: goto label_80179B30;
    case 0x80179B34u: goto label_80179B34;
    case 0x80179B38u: goto label_80179B38;
    case 0x80179B3Cu: goto label_80179B3C;
    case 0x80179B40u: goto label_80179B40;
    case 0x80179B44u: goto label_80179B44;
    case 0x80179B48u: goto label_80179B48;
    case 0x80179B4Cu: goto label_80179B4C;
    case 0x80179B50u: goto label_80179B50;
    case 0x80179B54u: goto label_80179B54;
    case 0x80179B58u: goto label_80179B58;
    case 0x80179B5Cu: goto label_80179B5C;
    case 0x80179B60u: goto label_80179B60;
    case 0x80179B64u: goto label_80179B64;
    case 0x80179B68u: goto label_80179B68;
    case 0x80179B6Cu: goto label_80179B6C;
    case 0x80179B70u: goto label_80179B70;
    case 0x80179B74u: goto label_80179B74;
    case 0x80179B78u: goto label_80179B78;
    case 0x80179B7Cu: goto label_80179B7C;
    case 0x80179B80u: goto label_80179B80;
    case 0x80179B84u: goto label_80179B84;
    case 0x80179B88u: goto label_80179B88;
    case 0x80179B8Cu: goto label_80179B8C;
    case 0x80179B90u: goto label_80179B90;
    case 0x80179B94u: goto label_80179B94;
    case 0x80179B98u: goto label_80179B98;
    case 0x80179B9Cu: goto label_80179B9C;
    case 0x80179BA0u: goto label_80179BA0;
    case 0x80179BA4u: goto label_80179BA4;
    case 0x80179BA8u: goto label_80179BA8;
    case 0x80179BACu: goto label_80179BAC;
    case 0x80179BB0u: goto label_80179BB0;
    case 0x80179BB4u: goto label_80179BB4;
    case 0x80179BB8u: goto label_80179BB8;
    case 0x80179BBCu: goto label_80179BBC;
    case 0x80179BC0u: goto label_80179BC0;
    case 0x80179BC4u: goto label_80179BC4;
    case 0x80179BC8u: goto label_80179BC8;
    case 0x80179BCCu: goto label_80179BCC;
    case 0x80179BD0u: goto label_80179BD0;
    case 0x80179BD4u: goto label_80179BD4;
    case 0x80179BD8u: goto label_80179BD8;
    case 0x80179BDCu: goto label_80179BDC;
    case 0x80179BE0u: goto label_80179BE0;
    case 0x80179BE4u: goto label_80179BE4;
    case 0x80179BE8u: goto label_80179BE8;
    case 0x80179BECu: goto label_80179BEC;
    case 0x80179BF0u: goto label_80179BF0;
    case 0x80179BF4u: goto label_80179BF4;
    case 0x80179BF8u: goto label_80179BF8;
    case 0x80179BFCu: goto label_80179BFC;
    case 0x80179C00u: goto label_80179C00;
    case 0x80179C04u: goto label_80179C04;
    case 0x80179C08u: goto label_80179C08;
    case 0x80179C0Cu: goto label_80179C0C;
    case 0x80179C10u: goto label_80179C10;
    case 0x80179C14u: goto label_80179C14;
    case 0x80179C18u: goto label_80179C18;
    case 0x80179C1Cu: goto label_80179C1C;
    case 0x80179C20u: goto label_80179C20;
    case 0x80179C24u: goto label_80179C24;
    case 0x80179C28u: goto label_80179C28;
    case 0x80179C2Cu: goto label_80179C2C;
    case 0x80179C30u: goto label_80179C30;
    case 0x80179C34u: goto label_80179C34;
    case 0x80179C38u: goto label_80179C38;
    case 0x80179C3Cu: goto label_80179C3C;
    case 0x80179C40u: goto label_80179C40;
    case 0x80179C44u: goto label_80179C44;
    case 0x80179C48u: goto label_80179C48;
    case 0x80179C4Cu: goto label_80179C4C;
    case 0x80179C50u: goto label_80179C50;
    case 0x80179C54u: goto label_80179C54;
    case 0x80179C58u: goto label_80179C58;
    case 0x80179C5Cu: goto label_80179C5C;
    case 0x80179C60u: goto label_80179C60;
    case 0x80179C64u: goto label_80179C64;
    case 0x80179C68u: goto label_80179C68;
    case 0x80179C6Cu: goto label_80179C6C;
    case 0x80179C70u: goto label_80179C70;
    case 0x80179C74u: goto label_80179C74;
    case 0x80179C78u: goto label_80179C78;
    case 0x80179C7Cu: goto label_80179C7C;
    case 0x80179C80u: goto label_80179C80;
    case 0x80179C84u: goto label_80179C84;
    case 0x80179C88u: goto label_80179C88;
    case 0x80179C8Cu: goto label_80179C8C;
    case 0x80179C90u: goto label_80179C90;
    case 0x80179C94u: goto label_80179C94;
    case 0x80179C98u: goto label_80179C98;
    case 0x80179C9Cu: goto label_80179C9C;
    case 0x80179CA0u: goto label_80179CA0;
    case 0x80179CA4u: goto label_80179CA4;
    case 0x80179CA8u: goto label_80179CA8;
    case 0x80179CACu: goto label_80179CAC;
    case 0x80179CB0u: goto label_80179CB0;
    case 0x80179CB4u: goto label_80179CB4;
    case 0x80179CB8u: goto label_80179CB8;
    case 0x80179CBCu: goto label_80179CBC;
    case 0x80179CC0u: goto label_80179CC0;
    case 0x80179CC4u: goto label_80179CC4;
    case 0x80179CC8u: goto label_80179CC8;
    case 0x80179CCCu: goto label_80179CCC;
    case 0x80179CD0u: goto label_80179CD0;
    case 0x80179CD4u: goto label_80179CD4;
    case 0x80179CD8u: goto label_80179CD8;
    case 0x80179CDCu: goto label_80179CDC;
    case 0x80179CE0u: goto label_80179CE0;
    case 0x80179CE4u: goto label_80179CE4;
    case 0x80179CE8u: goto label_80179CE8;
    case 0x80179CECu: goto label_80179CEC;
    case 0x80179CF0u: goto label_80179CF0;
    case 0x80179CF4u: goto label_80179CF4;
    case 0x80179CF8u: goto label_80179CF8;
    case 0x80179CFCu: goto label_80179CFC;
    case 0x80179D00u: goto label_80179D00;
    case 0x80179D04u: goto label_80179D04;
    case 0x80179D08u: goto label_80179D08;
    case 0x80179D0Cu: goto label_80179D0C;
    case 0x80179D10u: goto label_80179D10;
    case 0x80179D14u: goto label_80179D14;
    case 0x80179D18u: goto label_80179D18;
    case 0x80179D1Cu: goto label_80179D1C;
    case 0x80179D20u: goto label_80179D20;
    case 0x80179D24u: goto label_80179D24;
    case 0x80179D28u: goto label_80179D28;
    case 0x80179D2Cu: goto label_80179D2C;
    case 0x80179D30u: goto label_80179D30;
    case 0x80179D34u: goto label_80179D34;
    case 0x80179D38u: goto label_80179D38;
    case 0x80179D3Cu: goto label_80179D3C;
    case 0x80179D40u: goto label_80179D40;
    case 0x80179D44u: goto label_80179D44;
    case 0x80179D48u: goto label_80179D48;
    case 0x80179D4Cu: goto label_80179D4C;
    case 0x80179D50u: goto label_80179D50;
    case 0x80179D54u: goto label_80179D54;
    case 0x80179D58u: goto label_80179D58;
    case 0x80179D5Cu: goto label_80179D5C;
    case 0x80179D60u: goto label_80179D60;
    case 0x80179D64u: goto label_80179D64;
    case 0x80179D68u: goto label_80179D68;
    case 0x80179D6Cu: goto label_80179D6C;
    case 0x80179D70u: goto label_80179D70;
    case 0x80179D74u: goto label_80179D74;
    case 0x80179D78u: goto label_80179D78;
    case 0x80179D7Cu: goto label_80179D7C;
    case 0x80179D80u: goto label_80179D80;
    case 0x80179D84u: goto label_80179D84;
    case 0x80179D88u: goto label_80179D88;
    case 0x80179D8Cu: goto label_80179D8C;
    case 0x80179D90u: goto label_80179D90;
    case 0x80179D94u: goto label_80179D94;
    case 0x80179D98u: goto label_80179D98;
    case 0x80179D9Cu: goto label_80179D9C;
    case 0x80179DA0u: goto label_80179DA0;
    case 0x80179DA4u: goto label_80179DA4;
    case 0x80179DA8u: goto label_80179DA8;
    case 0x80179DACu: goto label_80179DAC;
    case 0x80179DB0u: goto label_80179DB0;
    case 0x80179DB4u: goto label_80179DB4;
    case 0x80179DB8u: goto label_80179DB8;
    case 0x80179DBCu: goto label_80179DBC;
    case 0x80179DC0u: goto label_80179DC0;
    case 0x80179DC4u: goto label_80179DC4;
    case 0x80179DC8u: goto label_80179DC8;
    case 0x80179DCCu: goto label_80179DCC;
    case 0x80179DD0u: goto label_80179DD0;
    case 0x80179DD4u: goto label_80179DD4;
    case 0x80179DD8u: goto label_80179DD8;
    case 0x80179DDCu: goto label_80179DDC;
    case 0x80179DE0u: goto label_80179DE0;
    case 0x80179DE4u: goto label_80179DE4;
    case 0x80179DE8u: goto label_80179DE8;
    case 0x80179DECu: goto label_80179DEC;
    case 0x80179DF0u: goto label_80179DF0;
    case 0x80179DF4u: goto label_80179DF4;
    case 0x80179DF8u: goto label_80179DF8;
    case 0x80179DFCu: goto label_80179DFC;
    case 0x80179E00u: goto label_80179E00;
    case 0x80179E04u: goto label_80179E04;
    case 0x80179E08u: goto label_80179E08;
    case 0x80179E0Cu: goto label_80179E0C;
    case 0x80179E10u: goto label_80179E10;
    case 0x80179E14u: goto label_80179E14;
    case 0x80179E18u: goto label_80179E18;
    case 0x80179E1Cu: goto label_80179E1C;
    case 0x80179E20u: goto label_80179E20;
    case 0x80179E24u: goto label_80179E24;
    case 0x80179E28u: goto label_80179E28;
    case 0x80179E2Cu: goto label_80179E2C;
    case 0x80179E30u: goto label_80179E30;
    case 0x80179E34u: goto label_80179E34;
    case 0x80179E38u: goto label_80179E38;
    case 0x80179E3Cu: goto label_80179E3C;
    case 0x80179E40u: goto label_80179E40;
    case 0x80179E44u: goto label_80179E44;
    case 0x80179E48u: goto label_80179E48;
    case 0x80179E4Cu: goto label_80179E4C;
    case 0x80179E50u: goto label_80179E50;
    case 0x80179E54u: goto label_80179E54;
    case 0x80179E58u: goto label_80179E58;
    case 0x80179E5Cu: goto label_80179E5C;
    case 0x80179E60u: goto label_80179E60;
    case 0x80179E64u: goto label_80179E64;
    case 0x80179E68u: goto label_80179E68;
    case 0x80179E6Cu: goto label_80179E6C;
    case 0x80179E70u: goto label_80179E70;
    case 0x80179E74u: goto label_80179E74;
    case 0x80179E78u: goto label_80179E78;
    case 0x80179E7Cu: goto label_80179E7C;
    case 0x80179E80u: goto label_80179E80;
    case 0x80179E84u: goto label_80179E84;
    case 0x80179E88u: goto label_80179E88;
    case 0x80179E8Cu: goto label_80179E8C;
    case 0x80179E90u: goto label_80179E90;
    case 0x80179E94u: goto label_80179E94;
    case 0x80179E98u: goto label_80179E98;
    case 0x80179E9Cu: goto label_80179E9C;
    case 0x80179EA0u: goto label_80179EA0;
    case 0x80179EA4u: goto label_80179EA4;
    case 0x80179EA8u: goto label_80179EA8;
    case 0x80179EACu: goto label_80179EAC;
    case 0x80179EB0u: goto label_80179EB0;
    case 0x80179EB4u: goto label_80179EB4;
    case 0x80179EB8u: goto label_80179EB8;
    case 0x80179EBCu: goto label_80179EBC;
    case 0x80179EC0u: goto label_80179EC0;
    case 0x80179EC4u: goto label_80179EC4;
    case 0x80179EC8u: goto label_80179EC8;
    case 0x80179ECCu: goto label_80179ECC;
    case 0x80179ED0u: goto label_80179ED0;
    case 0x80179ED4u: goto label_80179ED4;
    case 0x80179ED8u: goto label_80179ED8;
    case 0x80179EDCu: goto label_80179EDC;
    case 0x80179EE0u: goto label_80179EE0;
    case 0x80179EE4u: goto label_80179EE4;
    case 0x80179EE8u: goto label_80179EE8;
    case 0x80179EECu: goto label_80179EEC;
    case 0x80179EF0u: goto label_80179EF0;
    case 0x80179EF4u: goto label_80179EF4;
    case 0x80179EF8u: goto label_80179EF8;
    case 0x80179EFCu: goto label_80179EFC;
    case 0x80179F00u: goto label_80179F00;
    case 0x80179F04u: goto label_80179F04;
    case 0x80179F08u: goto label_80179F08;
    case 0x80179F0Cu: goto label_80179F0C;
    case 0x80179F10u: goto label_80179F10;
    case 0x80179F14u: goto label_80179F14;
    case 0x80179F18u: goto label_80179F18;
    case 0x80179F1Cu: goto label_80179F1C;
    case 0x80179F20u: goto label_80179F20;
    case 0x80179F24u: goto label_80179F24;
    case 0x80179F28u: goto label_80179F28;
    case 0x80179F2Cu: goto label_80179F2C;
    case 0x80179F30u: goto label_80179F30;
    case 0x80179F34u: goto label_80179F34;
    case 0x80179F38u: goto label_80179F38;
    case 0x80179F3Cu: goto label_80179F3C;
    case 0x80179F40u: goto label_80179F40;
    case 0x80179F44u: goto label_80179F44;
    case 0x80179F48u: goto label_80179F48;
    case 0x80179F4Cu: goto label_80179F4C;
    case 0x80179F50u: goto label_80179F50;
    case 0x80179F54u: goto label_80179F54;
    case 0x80179F58u: goto label_80179F58;
    case 0x80179F5Cu: goto label_80179F5C;
    case 0x80179F60u: goto label_80179F60;
    case 0x80179F64u: goto label_80179F64;
    case 0x80179F68u: goto label_80179F68;
    case 0x80179F6Cu: goto label_80179F6C;
    case 0x80179F70u: goto label_80179F70;
    case 0x80179F74u: goto label_80179F74;
    case 0x80179F78u: goto label_80179F78;
    case 0x80179F7Cu: goto label_80179F7C;
    case 0x80179F80u: goto label_80179F80;
    case 0x80179F84u: goto label_80179F84;
    case 0x80179F88u: goto label_80179F88;
    case 0x80179F8Cu: goto label_80179F8C;
    case 0x80179F90u: goto label_80179F90;
    case 0x80179F94u: goto label_80179F94;
    case 0x80179F98u: goto label_80179F98;
    case 0x80179F9Cu: goto label_80179F9C;
    case 0x80179FA0u: goto label_80179FA0;
    case 0x80179FA4u: goto label_80179FA4;
    case 0x80179FA8u: goto label_80179FA8;
    case 0x80179FACu: goto label_80179FAC;
    case 0x80179FB0u: goto label_80179FB0;
    case 0x80179FB4u: goto label_80179FB4;
    case 0x80179FB8u: goto label_80179FB8;
    case 0x80179FBCu: goto label_80179FBC;
    case 0x80179FC0u: goto label_80179FC0;
    case 0x80179FC4u: goto label_80179FC4;
    case 0x80179FC8u: goto label_80179FC8;
    case 0x80179FCCu: goto label_80179FCC;
    case 0x80179FD0u: goto label_80179FD0;
    case 0x80179FD4u: goto label_80179FD4;
    case 0x80179FD8u: goto label_80179FD8;
    case 0x80179FDCu: goto label_80179FDC;
    case 0x80179FE0u: goto label_80179FE0;
    case 0x80179FE4u: goto label_80179FE4;
    case 0x80179FE8u: goto label_80179FE8;
    case 0x80179FECu: goto label_80179FEC;
    case 0x80179FF0u: goto label_80179FF0;
    case 0x80179FF4u: goto label_80179FF4;
    case 0x80179FF8u: goto label_80179FF8;
    case 0x80179FFCu: goto label_80179FFC;
    case 0x8017A000u: goto label_8017A000;
    case 0x8017A004u: goto label_8017A004;
    case 0x8017A008u: goto label_8017A008;
    case 0x8017A00Cu: goto label_8017A00C;
    case 0x8017A010u: goto label_8017A010;
    case 0x8017A014u: goto label_8017A014;
    case 0x8017A018u: goto label_8017A018;
    case 0x8017A01Cu: goto label_8017A01C;
    case 0x8017A020u: goto label_8017A020;
    case 0x8017A024u: goto label_8017A024;
    case 0x8017A028u: goto label_8017A028;
    case 0x8017A02Cu: goto label_8017A02C;
    case 0x8017A030u: goto label_8017A030;
    case 0x8017A034u: goto label_8017A034;
    case 0x8017A038u: goto label_8017A038;
    case 0x8017A03Cu: goto label_8017A03C;
    case 0x8017A040u: goto label_8017A040;
    case 0x8017A044u: goto label_8017A044;
    case 0x8017A048u: goto label_8017A048;
    case 0x8017A04Cu: goto label_8017A04C;
    case 0x8017A050u: goto label_8017A050;
    case 0x8017A054u: goto label_8017A054;
    case 0x8017A058u: goto label_8017A058;
    case 0x8017A05Cu: goto label_8017A05C;
    case 0x8017A060u: goto label_8017A060;
    case 0x8017A064u: goto label_8017A064;
    case 0x8017A068u: goto label_8017A068;
    case 0x8017A06Cu: goto label_8017A06C;
    case 0x8017A070u: goto label_8017A070;
    case 0x8017A074u: goto label_8017A074;
    case 0x8017A078u: goto label_8017A078;
    case 0x8017A07Cu: goto label_8017A07C;
    case 0x8017A080u: goto label_8017A080;
    case 0x8017A084u: goto label_8017A084;
    case 0x8017A088u: goto label_8017A088;
    case 0x8017A08Cu: goto label_8017A08C;
    case 0x8017A090u: goto label_8017A090;
    case 0x8017A094u: goto label_8017A094;
    case 0x8017A098u: goto label_8017A098;
    case 0x8017A09Cu: goto label_8017A09C;
    case 0x8017A0A0u: goto label_8017A0A0;
    case 0x8017A0A4u: goto label_8017A0A4;
    case 0x8017A0A8u: goto label_8017A0A8;
    case 0x8017A0ACu: goto label_8017A0AC;
    case 0x8017A0B0u: goto label_8017A0B0;
    case 0x8017A0B4u: goto label_8017A0B4;
    case 0x8017A0B8u: goto label_8017A0B8;
    case 0x8017A0BCu: goto label_8017A0BC;
    case 0x8017A0C0u: goto label_8017A0C0;
    case 0x8017A0C4u: goto label_8017A0C4;
    case 0x8017A0C8u: goto label_8017A0C8;
    case 0x8017A0CCu: goto label_8017A0CC;
    case 0x8017A0D0u: goto label_8017A0D0;
    case 0x8017A0D4u: goto label_8017A0D4;
    case 0x8017A0D8u: goto label_8017A0D8;
    case 0x8017A0DCu: goto label_8017A0DC;
    case 0x8017A0E0u: goto label_8017A0E0;
    case 0x8017A0E4u: goto label_8017A0E4;
    case 0x8017A0E8u: goto label_8017A0E8;
    case 0x8017A0ECu: goto label_8017A0EC;
    case 0x8017A0F0u: goto label_8017A0F0;
    case 0x8017A0F4u: goto label_8017A0F4;
    case 0x8017A0F8u: goto label_8017A0F8;
    case 0x8017A0FCu: goto label_8017A0FC;
    case 0x8017A100u: goto label_8017A100;
    case 0x8017A104u: goto label_8017A104;
    case 0x8017A108u: goto label_8017A108;
    case 0x8017A10Cu: goto label_8017A10C;
    case 0x8017A110u: goto label_8017A110;
    case 0x8017A114u: goto label_8017A114;
    case 0x8017A118u: goto label_8017A118;
    case 0x8017A11Cu: goto label_8017A11C;
    case 0x8017A120u: goto label_8017A120;
    case 0x8017A124u: goto label_8017A124;
    case 0x8017A128u: goto label_8017A128;
    case 0x8017A12Cu: goto label_8017A12C;
    case 0x8017A130u: goto label_8017A130;
    case 0x8017A134u: goto label_8017A134;
    case 0x8017A138u: goto label_8017A138;
    case 0x8017A13Cu: goto label_8017A13C;
    case 0x8017A140u: goto label_8017A140;
    case 0x8017A144u: goto label_8017A144;
    case 0x8017A148u: goto label_8017A148;
    case 0x8017A14Cu: goto label_8017A14C;
    case 0x8017A150u: goto label_8017A150;
    case 0x8017A154u: goto label_8017A154;
    case 0x8017A158u: goto label_8017A158;
    case 0x8017A15Cu: goto label_8017A15C;
    case 0x8017A160u: goto label_8017A160;
    case 0x8017A164u: goto label_8017A164;
    case 0x8017A168u: goto label_8017A168;
    case 0x8017A16Cu: goto label_8017A16C;
    case 0x8017A170u: goto label_8017A170;
    case 0x8017A174u: goto label_8017A174;
    case 0x8017A178u: goto label_8017A178;
    case 0x8017A17Cu: goto label_8017A17C;
    case 0x8017A180u: goto label_8017A180;
    case 0x8017A184u: goto label_8017A184;
    case 0x8017A188u: goto label_8017A188;
    case 0x8017A18Cu: goto label_8017A18C;
    case 0x8017A190u: goto label_8017A190;
    case 0x8017A194u: goto label_8017A194;
    case 0x8017A198u: goto label_8017A198;
    case 0x8017A19Cu: goto label_8017A19C;
    case 0x8017A1A0u: goto label_8017A1A0;
    case 0x8017A1A4u: goto label_8017A1A4;
    case 0x8017A1A8u: goto label_8017A1A8;
    case 0x8017A1ACu: goto label_8017A1AC;
    case 0x8017A1B0u: goto label_8017A1B0;
    case 0x8017A1B4u: goto label_8017A1B4;
    case 0x8017A1B8u: goto label_8017A1B8;
    case 0x8017A1BCu: goto label_8017A1BC;
    case 0x8017A1C0u: goto label_8017A1C0;
    case 0x8017A1C4u: goto label_8017A1C4;
    case 0x8017A1C8u: goto label_8017A1C8;
    case 0x8017A1CCu: goto label_8017A1CC;
    case 0x8017A1D0u: goto label_8017A1D0;
    case 0x8017A1D4u: goto label_8017A1D4;
    case 0x8017A1D8u: goto label_8017A1D8;
    case 0x8017A1DCu: goto label_8017A1DC;
    case 0x8017A1E0u: goto label_8017A1E0;
    case 0x8017A1E4u: goto label_8017A1E4;
    case 0x8017A1E8u: goto label_8017A1E8;
    case 0x8017A1ECu: goto label_8017A1EC;
    case 0x8017A1F0u: goto label_8017A1F0;
    case 0x8017A1F4u: goto label_8017A1F4;
    case 0x8017A1F8u: goto label_8017A1F8;
    case 0x8017A1FCu: goto label_8017A1FC;
    case 0x8017A200u: goto label_8017A200;
    case 0x8017A204u: goto label_8017A204;
    case 0x8017A208u: goto label_8017A208;
    case 0x8017A20Cu: goto label_8017A20C;
    case 0x8017A210u: goto label_8017A210;
    case 0x8017A214u: goto label_8017A214;
    case 0x8017A218u: goto label_8017A218;
    case 0x8017A21Cu: goto label_8017A21C;
    case 0x8017A220u: goto label_8017A220;
    case 0x8017A224u: goto label_8017A224;
    case 0x8017A228u: goto label_8017A228;
    case 0x8017A22Cu: goto label_8017A22C;
    case 0x8017A230u: goto label_8017A230;
    case 0x8017A234u: goto label_8017A234;
    case 0x8017A238u: goto label_8017A238;
    case 0x8017A23Cu: goto label_8017A23C;
    case 0x8017A240u: goto label_8017A240;
    case 0x8017A244u: goto label_8017A244;
    case 0x8017A248u: goto label_8017A248;
    case 0x8017A24Cu: goto label_8017A24C;
    case 0x8017A250u: goto label_8017A250;
    case 0x8017A254u: goto label_8017A254;
    case 0x8017A258u: goto label_8017A258;
    case 0x8017A25Cu: goto label_8017A25C;
    case 0x8017A260u: goto label_8017A260;
    case 0x8017A264u: goto label_8017A264;
    case 0x8017A268u: goto label_8017A268;
    case 0x8017A26Cu: goto label_8017A26C;
    case 0x8017A270u: goto label_8017A270;
    case 0x8017A274u: goto label_8017A274;
    case 0x8017A278u: goto label_8017A278;
    case 0x8017A27Cu: goto label_8017A27C;
    case 0x8017A280u: goto label_8017A280;
    case 0x8017A284u: goto label_8017A284;
    case 0x8017A288u: goto label_8017A288;
    case 0x8017A28Cu: goto label_8017A28C;
    case 0x8017A290u: goto label_8017A290;
    case 0x8017A294u: goto label_8017A294;
    case 0x8017A298u: goto label_8017A298;
    case 0x8017A29Cu: goto label_8017A29C;
    case 0x8017A2A0u: goto label_8017A2A0;
    case 0x8017A2A4u: goto label_8017A2A4;
    case 0x8017A2A8u: goto label_8017A2A8;
    case 0x8017A2ACu: goto label_8017A2AC;
    case 0x8017A2B0u: goto label_8017A2B0;
    case 0x8017A2B4u: goto label_8017A2B4;
    case 0x8017A2B8u: goto label_8017A2B8;
    case 0x8017A2BCu: goto label_8017A2BC;
    case 0x8017A2C0u: goto label_8017A2C0;
    case 0x8017A2C4u: goto label_8017A2C4;
    case 0x8017A2C8u: goto label_8017A2C8;
    case 0x8017A2CCu: goto label_8017A2CC;
    case 0x8017A2D0u: goto label_8017A2D0;
    case 0x8017A2D4u: goto label_8017A2D4;
    case 0x8017A2D8u: goto label_8017A2D8;
    case 0x8017A2DCu: goto label_8017A2DC;
    case 0x8017A2E0u: goto label_8017A2E0;
    case 0x8017A2E4u: goto label_8017A2E4;
    case 0x8017A2E8u: goto label_8017A2E8;
    case 0x8017A2ECu: goto label_8017A2EC;
    case 0x8017A2F0u: goto label_8017A2F0;
    case 0x8017A2F4u: goto label_8017A2F4;
    case 0x8017A2F8u: goto label_8017A2F8;
    case 0x8017A2FCu: goto label_8017A2FC;
    case 0x8017A300u: goto label_8017A300;
    case 0x8017A304u: goto label_8017A304;
    case 0x8017A308u: goto label_8017A308;
    case 0x8017A30Cu: goto label_8017A30C;
    case 0x8017A310u: goto label_8017A310;
    case 0x8017A314u: goto label_8017A314;
    case 0x8017A318u: goto label_8017A318;
    case 0x8017A31Cu: goto label_8017A31C;
    case 0x8017A320u: goto label_8017A320;
    case 0x8017A324u: goto label_8017A324;
    case 0x8017A328u: goto label_8017A328;
    case 0x8017A32Cu: goto label_8017A32C;
    case 0x8017A330u: goto label_8017A330;
    case 0x8017A334u: goto label_8017A334;
    case 0x8017A338u: goto label_8017A338;
    case 0x8017A33Cu: goto label_8017A33C;
    case 0x8017A340u: goto label_8017A340;
    case 0x8017A344u: goto label_8017A344;
    case 0x8017A348u: goto label_8017A348;
    case 0x8017A34Cu: goto label_8017A34C;
    case 0x8017A350u: goto label_8017A350;
    case 0x8017A354u: goto label_8017A354;
    case 0x8017A358u: goto label_8017A358;
    case 0x8017A35Cu: goto label_8017A35C;
    case 0x8017A360u: goto label_8017A360;
    case 0x8017A364u: goto label_8017A364;
    case 0x8017A368u: goto label_8017A368;
    case 0x8017A36Cu: goto label_8017A36C;
    case 0x8017A370u: goto label_8017A370;
    case 0x8017A374u: goto label_8017A374;
    case 0x8017A378u: goto label_8017A378;
    case 0x8017A37Cu: goto label_8017A37C;
    case 0x8017A380u: goto label_8017A380;
    case 0x8017A384u: goto label_8017A384;
    case 0x8017A388u: goto label_8017A388;
    case 0x8017A38Cu: goto label_8017A38C;
    case 0x8017A390u: goto label_8017A390;
    case 0x8017A394u: goto label_8017A394;
    case 0x8017A398u: goto label_8017A398;
    case 0x8017A39Cu: goto label_8017A39C;
    case 0x8017A3A0u: goto label_8017A3A0;
    case 0x8017A3A4u: goto label_8017A3A4;
    case 0x8017A3A8u: goto label_8017A3A8;
    case 0x8017A3ACu: goto label_8017A3AC;
    case 0x8017A3B0u: goto label_8017A3B0;
    case 0x8017A3B4u: goto label_8017A3B4;
    case 0x8017A3B8u: goto label_8017A3B8;
    case 0x8017A3BCu: goto label_8017A3BC;
    case 0x8017A3C0u: goto label_8017A3C0;
    case 0x8017A3C4u: goto label_8017A3C4;
    case 0x8017A3C8u: goto label_8017A3C8;
    case 0x8017A3CCu: goto label_8017A3CC;
    case 0x8017A3D0u: goto label_8017A3D0;
    case 0x8017A3D4u: goto label_8017A3D4;
    case 0x8017A3D8u: goto label_8017A3D8;
    case 0x8017A3DCu: goto label_8017A3DC;
    case 0x8017A3E0u: goto label_8017A3E0;
    case 0x8017A3E4u: goto label_8017A3E4;
    case 0x8017A3E8u: goto label_8017A3E8;
    case 0x8017A3ECu: goto label_8017A3EC;
    case 0x8017A3F0u: goto label_8017A3F0;
    case 0x8017A3F4u: goto label_8017A3F4;
    case 0x8017A3F8u: goto label_8017A3F8;
    case 0x8017A3FCu: goto label_8017A3FC;
    case 0x8017A400u: goto label_8017A400;
    case 0x8017A404u: goto label_8017A404;
    case 0x8017A408u: goto label_8017A408;
    case 0x8017A40Cu: goto label_8017A40C;
    case 0x8017A410u: goto label_8017A410;
    case 0x8017A414u: goto label_8017A414;
    case 0x8017A418u: goto label_8017A418;
    case 0x8017A41Cu: goto label_8017A41C;
    case 0x8017A420u: goto label_8017A420;
    case 0x8017A424u: goto label_8017A424;
    case 0x8017A428u: goto label_8017A428;
    case 0x8017A42Cu: goto label_8017A42C;
    case 0x8017A430u: goto label_8017A430;
    case 0x8017A434u: goto label_8017A434;
    case 0x8017A438u: goto label_8017A438;
    case 0x8017A43Cu: goto label_8017A43C;
    case 0x8017A440u: goto label_8017A440;
    case 0x8017A444u: goto label_8017A444;
    case 0x8017A448u: goto label_8017A448;
    case 0x8017A44Cu: goto label_8017A44C;
    case 0x8017A450u: goto label_8017A450;
    case 0x8017A454u: goto label_8017A454;
    case 0x8017A458u: goto label_8017A458;
    case 0x8017A45Cu: goto label_8017A45C;
    case 0x8017A460u: goto label_8017A460;
    case 0x8017A464u: goto label_8017A464;
    case 0x8017A468u: goto label_8017A468;
    case 0x8017A46Cu: goto label_8017A46C;
    case 0x8017A470u: goto label_8017A470;
    case 0x8017A474u: goto label_8017A474;
    case 0x8017A478u: goto label_8017A478;
    case 0x8017A47Cu: goto label_8017A47C;
    case 0x8017A480u: goto label_8017A480;
    case 0x8017A484u: goto label_8017A484;
    case 0x8017A488u: goto label_8017A488;
    case 0x8017A48Cu: goto label_8017A48C;
    case 0x8017A490u: goto label_8017A490;
    case 0x8017A494u: goto label_8017A494;
    case 0x8017A498u: goto label_8017A498;
    case 0x8017A49Cu: goto label_8017A49C;
    case 0x8017A4A0u: goto label_8017A4A0;
    case 0x8017A4A4u: goto label_8017A4A4;
    case 0x8017A4A8u: goto label_8017A4A8;
    case 0x8017A4ACu: goto label_8017A4AC;
    case 0x8017A4B0u: goto label_8017A4B0;
    case 0x8017A4B4u: goto label_8017A4B4;
    case 0x8017A4B8u: goto label_8017A4B8;
    case 0x8017A4BCu: goto label_8017A4BC;
    case 0x8017A4C0u: goto label_8017A4C0;
    case 0x8017A4C4u: goto label_8017A4C4;
    case 0x8017A4C8u: goto label_8017A4C8;
    case 0x8017A4CCu: goto label_8017A4CC;
    case 0x8017A4D0u: goto label_8017A4D0;
    case 0x8017A4D4u: goto label_8017A4D4;
    case 0x8017A4D8u: goto label_8017A4D8;
    case 0x8017A4DCu: goto label_8017A4DC;
    case 0x8017A4E0u: goto label_8017A4E0;
    case 0x8017A4E4u: goto label_8017A4E4;
    case 0x8017A4E8u: goto label_8017A4E8;
    case 0x8017A4ECu: goto label_8017A4EC;
    case 0x8017A4F0u: goto label_8017A4F0;
    case 0x8017A4F4u: goto label_8017A4F4;
    case 0x8017A4F8u: goto label_8017A4F8;
    case 0x8017A4FCu: goto label_8017A4FC;
    case 0x8017A500u: goto label_8017A500;
    case 0x8017A504u: goto label_8017A504;
    case 0x8017A508u: goto label_8017A508;
    case 0x8017A50Cu: goto label_8017A50C;
    case 0x8017A510u: goto label_8017A510;
    case 0x8017A514u: goto label_8017A514;
    case 0x8017A518u: goto label_8017A518;
    case 0x8017A51Cu: goto label_8017A51C;
    case 0x8017A520u: goto label_8017A520;
    case 0x8017A524u: goto label_8017A524;
    case 0x8017A528u: goto label_8017A528;
    case 0x8017A52Cu: goto label_8017A52C;
    case 0x8017A530u: goto label_8017A530;
    case 0x8017A534u: goto label_8017A534;
    case 0x8017A538u: goto label_8017A538;
    case 0x8017A53Cu: goto label_8017A53C;
    case 0x8017A540u: goto label_8017A540;
    case 0x8017A544u: goto label_8017A544;
    case 0x8017A548u: goto label_8017A548;
    case 0x8017A54Cu: goto label_8017A54C;
    case 0x8017A550u: goto label_8017A550;
    case 0x8017A554u: goto label_8017A554;
    case 0x8017A558u: goto label_8017A558;
    case 0x8017A55Cu: goto label_8017A55C;
    case 0x8017A560u: goto label_8017A560;
    case 0x8017A564u: goto label_8017A564;
    case 0x8017A568u: goto label_8017A568;
    case 0x8017A56Cu: goto label_8017A56C;
    case 0x8017A570u: goto label_8017A570;
    case 0x8017A574u: goto label_8017A574;
    case 0x8017A578u: goto label_8017A578;
    case 0x8017A57Cu: goto label_8017A57C;
    case 0x8017A580u: goto label_8017A580;
    case 0x8017A584u: goto label_8017A584;
    case 0x8017A588u: goto label_8017A588;
    case 0x8017A58Cu: goto label_8017A58C;
    case 0x8017A590u: goto label_8017A590;
    case 0x8017A594u: goto label_8017A594;
    case 0x8017A598u: goto label_8017A598;
    case 0x8017A59Cu: goto label_8017A59C;
    case 0x8017A5A0u: goto label_8017A5A0;
    case 0x8017A5A4u: goto label_8017A5A4;
    case 0x8017A5A8u: goto label_8017A5A8;
    case 0x8017A5ACu: goto label_8017A5AC;
    case 0x8017A5B0u: goto label_8017A5B0;
    case 0x8017A5B4u: goto label_8017A5B4;
    case 0x8017A5B8u: goto label_8017A5B8;
    case 0x8017A5BCu: goto label_8017A5BC;
    case 0x8017A5C0u: goto label_8017A5C0;
    case 0x8017A5C4u: goto label_8017A5C4;
    case 0x8017A5C8u: goto label_8017A5C8;
    case 0x8017A5CCu: goto label_8017A5CC;
    case 0x8017A5D0u: goto label_8017A5D0;
    case 0x8017A5D4u: goto label_8017A5D4;
    case 0x8017A5D8u: goto label_8017A5D8;
    case 0x8017A5DCu: goto label_8017A5DC;
    case 0x8017A5E0u: goto label_8017A5E0;
    case 0x8017A5E4u: goto label_8017A5E4;
    case 0x8017A5E8u: goto label_8017A5E8;
    case 0x8017A5ECu: goto label_8017A5EC;
    case 0x8017A5F0u: goto label_8017A5F0;
    case 0x8017A5F4u: goto label_8017A5F4;
    case 0x8017A5F8u: goto label_8017A5F8;
    case 0x8017A5FCu: goto label_8017A5FC;
    case 0x8017A600u: goto label_8017A600;
    case 0x8017A604u: goto label_8017A604;
    case 0x8017A608u: goto label_8017A608;
    case 0x8017A60Cu: goto label_8017A60C;
    case 0x8017A610u: goto label_8017A610;
    case 0x8017A614u: goto label_8017A614;
    case 0x8017A618u: goto label_8017A618;
    case 0x8017A61Cu: goto label_8017A61C;
    case 0x8017A620u: goto label_8017A620;
    case 0x8017A624u: goto label_8017A624;
    case 0x8017A628u: goto label_8017A628;
    case 0x8017A62Cu: goto label_8017A62C;
    case 0x8017A630u: goto label_8017A630;
    case 0x8017A634u: goto label_8017A634;
    case 0x8017A638u: goto label_8017A638;
    case 0x8017A63Cu: goto label_8017A63C;
    case 0x8017A640u: goto label_8017A640;
    case 0x8017A644u: goto label_8017A644;
    case 0x8017A648u: goto label_8017A648;
    case 0x8017A64Cu: goto label_8017A64C;
    case 0x8017A650u: goto label_8017A650;
    case 0x8017A654u: goto label_8017A654;
    case 0x8017A658u: goto label_8017A658;
    case 0x8017A65Cu: goto label_8017A65C;
    case 0x8017A660u: goto label_8017A660;
    case 0x8017A664u: goto label_8017A664;
    case 0x8017A668u: goto label_8017A668;
    case 0x8017A66Cu: goto label_8017A66C;
    case 0x8017A670u: goto label_8017A670;
    case 0x8017A674u: goto label_8017A674;
    case 0x8017A678u: goto label_8017A678;
    case 0x8017A67Cu: goto label_8017A67C;
    case 0x8017A680u: goto label_8017A680;
    case 0x8017A684u: goto label_8017A684;
    case 0x8017A688u: goto label_8017A688;
    case 0x8017A68Cu: goto label_8017A68C;
    case 0x8017A690u: goto label_8017A690;
    case 0x8017A694u: goto label_8017A694;
    case 0x8017A698u: goto label_8017A698;
    case 0x8017A69Cu: goto label_8017A69C;
    case 0x8017A6A0u: goto label_8017A6A0;
    case 0x8017A6A4u: goto label_8017A6A4;
    case 0x8017A6A8u: goto label_8017A6A8;
    case 0x8017A6ACu: goto label_8017A6AC;
    case 0x8017A6B0u: goto label_8017A6B0;
    case 0x8017A6B4u: goto label_8017A6B4;
    case 0x8017A6B8u: goto label_8017A6B8;
    case 0x8017A6BCu: goto label_8017A6BC;
    case 0x8017A6C0u: goto label_8017A6C0;
    case 0x8017A6C4u: goto label_8017A6C4;
    case 0x8017A6C8u: goto label_8017A6C8;
    case 0x8017A6CCu: goto label_8017A6CC;
    case 0x8017A6D0u: goto label_8017A6D0;
    case 0x8017A6D4u: goto label_8017A6D4;
    case 0x8017A6D8u: goto label_8017A6D8;
    case 0x8017A6DCu: goto label_8017A6DC;
    case 0x8017A6E0u: goto label_8017A6E0;
    case 0x8017A6E4u: goto label_8017A6E4;
    case 0x8017A6E8u: goto label_8017A6E8;
    case 0x8017A6ECu: goto label_8017A6EC;
    case 0x8017A6F0u: goto label_8017A6F0;
    case 0x8017A6F4u: goto label_8017A6F4;
    case 0x8017A6F8u: goto label_8017A6F8;
    case 0x8017A6FCu: goto label_8017A6FC;
    case 0x8017A700u: goto label_8017A700;
    case 0x8017A704u: goto label_8017A704;
    case 0x8017A708u: goto label_8017A708;
    case 0x8017A70Cu: goto label_8017A70C;
    case 0x8017A710u: goto label_8017A710;
    case 0x8017A714u: goto label_8017A714;
    case 0x8017A718u: goto label_8017A718;
    case 0x8017A71Cu: goto label_8017A71C;
    case 0x8017A720u: goto label_8017A720;
    case 0x8017A724u: goto label_8017A724;
    case 0x8017A728u: goto label_8017A728;
    case 0x8017A72Cu: goto label_8017A72C;
    case 0x8017A730u: goto label_8017A730;
    case 0x8017A734u: goto label_8017A734;
    case 0x8017A738u: goto label_8017A738;
    case 0x8017A73Cu: goto label_8017A73C;
    case 0x8017A740u: goto label_8017A740;
    case 0x8017A744u: goto label_8017A744;
    case 0x8017A748u: goto label_8017A748;
    case 0x8017A74Cu: goto label_8017A74C;
    case 0x8017A750u: goto label_8017A750;
    case 0x8017A754u: goto label_8017A754;
    case 0x8017A758u: goto label_8017A758;
    case 0x8017A75Cu: goto label_8017A75C;
    case 0x8017A760u: goto label_8017A760;
    case 0x8017A764u: goto label_8017A764;
    case 0x8017A768u: goto label_8017A768;
    case 0x8017A76Cu: goto label_8017A76C;
    case 0x8017A770u: goto label_8017A770;
    case 0x8017A774u: goto label_8017A774;
    case 0x8017A778u: goto label_8017A778;
    case 0x8017A77Cu: goto label_8017A77C;
    case 0x8017A780u: goto label_8017A780;
    case 0x8017A784u: goto label_8017A784;
    case 0x8017A788u: goto label_8017A788;
    case 0x8017A78Cu: goto label_8017A78C;
    case 0x8017A790u: goto label_8017A790;
    case 0x8017A794u: goto label_8017A794;
    case 0x8017A798u: goto label_8017A798;
    case 0x8017A79Cu: goto label_8017A79C;
    case 0x8017A7A0u: goto label_8017A7A0;
    case 0x8017A7A4u: goto label_8017A7A4;
    case 0x8017A7A8u: goto label_8017A7A8;
    case 0x8017A7ACu: goto label_8017A7AC;
    case 0x8017A7B0u: goto label_8017A7B0;
    case 0x8017A7B4u: goto label_8017A7B4;
    case 0x8017A7B8u: goto label_8017A7B8;
    case 0x8017A7BCu: goto label_8017A7BC;
    case 0x8017A7C0u: goto label_8017A7C0;
    case 0x8017A7C4u: goto label_8017A7C4;
    case 0x8017A7C8u: goto label_8017A7C8;
    case 0x8017A7CCu: goto label_8017A7CC;
    case 0x8017A7D0u: goto label_8017A7D0;
    case 0x8017A7D4u: goto label_8017A7D4;
    case 0x8017A7D8u: goto label_8017A7D8;
    case 0x8017A7DCu: goto label_8017A7DC;
    case 0x8017A7E0u: goto label_8017A7E0;
    case 0x8017A7E4u: goto label_8017A7E4;
    case 0x8017A7E8u: goto label_8017A7E8;
    case 0x8017A7ECu: goto label_8017A7EC;
    case 0x8017A7F0u: goto label_8017A7F0;
    case 0x8017A7F4u: goto label_8017A7F4;
    case 0x8017A7F8u: goto label_8017A7F8;
    case 0x8017A7FCu: goto label_8017A7FC;
    case 0x8017A800u: goto label_8017A800;
    case 0x8017A804u: goto label_8017A804;
    case 0x8017A808u: goto label_8017A808;
    case 0x8017A80Cu: goto label_8017A80C;
    case 0x8017A810u: goto label_8017A810;
    case 0x8017A814u: goto label_8017A814;
    case 0x8017A818u: goto label_8017A818;
    case 0x8017A81Cu: goto label_8017A81C;
    case 0x8017A820u: goto label_8017A820;
    case 0x8017A824u: goto label_8017A824;
    case 0x8017A828u: goto label_8017A828;
    case 0x8017A82Cu: goto label_8017A82C;
    case 0x8017A830u: goto label_8017A830;
    case 0x8017A834u: goto label_8017A834;
    case 0x8017A838u: goto label_8017A838;
    case 0x8017A83Cu: goto label_8017A83C;
    case 0x8017A840u: goto label_8017A840;
    case 0x8017A844u: goto label_8017A844;
    case 0x8017A848u: goto label_8017A848;
    case 0x8017A84Cu: goto label_8017A84C;
    case 0x8017A850u: goto label_8017A850;
    case 0x8017A854u: goto label_8017A854;
    case 0x8017A858u: goto label_8017A858;
    case 0x8017A85Cu: goto label_8017A85C;
    default: return;
    }
label_80176860:
    ctx->pc = 0x80176860u;
    ctx->downcount -= 9;
    // 80176860: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80176864:
    ctx->pc = 0x80176864u;
    // 80176864: li      r4, 7
    ctx->gpr[4] = (u32)(s32)(7);

label_80176868:
    ctx->pc = 0x80176868u;
    // 80176868: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_8017686C:
    ctx->pc = 0x8017686Cu;
    // 8017686C: li      r6, 7
    ctx->gpr[6] = (u32)(s32)(7);

label_80176870:
    ctx->pc = 0x80176870u;
    // 80176870: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_80176874:
    ctx->pc = 0x80176874u;
    // 80176874: li      r8, 7
    ctx->gpr[8] = (u32)(s32)(7);

label_80176878:
    ctx->pc = 0x80176878u;
    // 80176878: li      r9, 0
    ctx->gpr[9] = (u32)(s32)(0);

label_8017687C:
    ctx->pc = 0x8017687Cu;
    // 8017687C: li      r10, 6
    ctx->gpr[10] = (u32)(s32)(6);

label_80176880:
    ctx->pc = 0x80176880u;
    // 80176880: bl      0x801967CC
    {
            ctx->lr = 0x80176884u;
            ctx->pc = 0x801967CCu;
            return;
    }

label_80176884:
    ctx->pc = 0x80176884u;
    ctx->downcount -= 1;
    // 80176884: b       0x80176B78
    {
            goto label_80176B78;
    }

label_80176888:
    ctx->pc = 0x80176888u;
    ctx->downcount -= 6;
    // 80176888: lwz     r3, 12(r25)
    {
        u32 ea = ctx->gpr[25] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8017688C:
    ctx->pc = 0x8017688Cu;
    // 8017688C: or   r6, r27, r27
    {
        ctx->gpr[6] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80176890:
    ctx->pc = 0x80176890u;
    // 80176890: li      r4, 6
    ctx->gpr[4] = (u32)(s32)(6);

label_80176894:
    ctx->pc = 0x80176894u;
    // 80176894: li      r5, 3
    ctx->gpr[5] = (u32)(s32)(3);

label_80176898:
    ctx->pc = 0x80176898u;
    // 80176898: addi    r3, r3, 12
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(12);

label_8017689C:
    ctx->pc = 0x8017689Cu;
    // 8017689C: bl      0x80195A24
    {
            ctx->lr = 0x801768A0u;
            ctx->pc = 0x80195A24u;
            return;
    }

label_801768A0:
    ctx->pc = 0x801768A0u;
    ctx->downcount -= 7;
    // 801768A0: or   r24, r3, r3
    {
        ctx->gpr[24] = ctx->gpr[3] | ctx->gpr[3];
    }

label_801768A4:
    ctx->pc = 0x801768A4u;
    // 801768A4: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_801768A8:
    ctx->pc = 0x801768A8u;
    // 801768A8: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_801768AC:
    ctx->pc = 0x801768ACu;
    // 801768AC: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_801768B0:
    ctx->pc = 0x801768B0u;
    // 801768B0: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_801768B4:
    ctx->pc = 0x801768B4u;
    // 801768B4: li      r7, 1
    ctx->gpr[7] = (u32)(s32)(1);

label_801768B8:
    ctx->pc = 0x801768B8u;
    // 801768B8: bl      0x80195C2C
    {
            ctx->lr = 0x801768BCu;
            ctx->pc = 0x80195C2Cu;
            return;
    }

label_801768BC:
    ctx->pc = 0x801768BCu;
    ctx->downcount -= 10;
    // 801768BC: stw     r24, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[24]);
    }

label_801768C0:
    ctx->pc = 0x801768C0u;
    // 801768C0: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_801768C4:
    ctx->pc = 0x801768C4u;
    // 801768C4: li      r4, 7
    ctx->gpr[4] = (u32)(s32)(7);

label_801768C8:
    ctx->pc = 0x801768C8u;
    // 801768C8: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_801768CC:
    ctx->pc = 0x801768CCu;
    // 801768CC: li      r6, 7
    ctx->gpr[6] = (u32)(s32)(7);

label_801768D0:
    ctx->pc = 0x801768D0u;
    // 801768D0: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_801768D4:
    ctx->pc = 0x801768D4u;
    // 801768D4: li      r8, 7
    ctx->gpr[8] = (u32)(s32)(7);

label_801768D8:
    ctx->pc = 0x801768D8u;
    // 801768D8: li      r9, 0
    ctx->gpr[9] = (u32)(s32)(0);

label_801768DC:
    ctx->pc = 0x801768DCu;
    // 801768DC: li      r10, 6
    ctx->gpr[10] = (u32)(s32)(6);

label_801768E0:
    ctx->pc = 0x801768E0u;
    // 801768E0: bl      0x801967CC
    {
            ctx->lr = 0x801768E4u;
            ctx->pc = 0x801967CCu;
            return;
    }

label_801768E4:
    ctx->pc = 0x801768E4u;
    ctx->downcount -= 1;
    // 801768E4: b       0x80176B78
    {
            goto label_80176B78;
    }

label_801768E8:
    ctx->pc = 0x801768E8u;
    ctx->downcount -= 2;
    // 801768E8: cmpwi   r24, 2
    {
        s32 val_a = (s32)(ctx->gpr[24]);
        s32 val_b = (s32)(2);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801768EC:
    ctx->pc = 0x801768ECu;
    // 801768EC: bc    12, 2, 0x80176960
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80176960;
        }
    }

label_801768F0:
    ctx->pc = 0x801768F0u;
    ctx->downcount -= 1;
    // 801768F0: bc    4, 0, 0x801769C0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801769C0;
        }
    }

label_801768F4:
    ctx->pc = 0x801768F4u;
    ctx->downcount -= 2;
    // 801768F4: cmpwi   r24, 1
    {
        s32 val_a = (s32)(ctx->gpr[24]);
        s32 val_b = (s32)(1);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801768F8:
    ctx->pc = 0x801768F8u;
    // 801768F8: bc    4, 0, 0x80176900
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80176900;
        }
    }

label_801768FC:
    ctx->pc = 0x801768FCu;
    ctx->downcount -= 1;
    // 801768FC: b       0x801769C0
    {
            goto label_801769C0;
    }

label_80176900:
    ctx->pc = 0x80176900u;
    ctx->downcount -= 6;
    // 80176900: lwz     r3, 12(r25)
    {
        u32 ea = ctx->gpr[25] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80176904:
    ctx->pc = 0x80176904u;
    // 80176904: or   r6, r27, r27
    {
        ctx->gpr[6] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80176908:
    ctx->pc = 0x80176908u;
    // 80176908: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_8017690C:
    ctx->pc = 0x8017690Cu;
    // 8017690C: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80176910:
    ctx->pc = 0x80176910u;
    // 80176910: addi    r3, r3, 4
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(4);

label_80176914:
    ctx->pc = 0x80176914u;
    // 80176914: bl      0x80195A24
    {
            ctx->lr = 0x80176918u;
            ctx->pc = 0x80195A24u;
            return;
    }

label_80176918:
    ctx->pc = 0x80176918u;
    ctx->downcount -= 7;
    // 80176918: or   r24, r3, r3
    {
        ctx->gpr[24] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8017691C:
    ctx->pc = 0x8017691Cu;
    // 8017691C: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80176920:
    ctx->pc = 0x80176920u;
    // 80176920: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80176924:
    ctx->pc = 0x80176924u;
    // 80176924: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80176928:
    ctx->pc = 0x80176928u;
    // 80176928: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_8017692C:
    ctx->pc = 0x8017692Cu;
    // 8017692C: li      r7, 1
    ctx->gpr[7] = (u32)(s32)(1);

label_80176930:
    ctx->pc = 0x80176930u;
    // 80176930: bl      0x80195B44
    {
            ctx->lr = 0x80176934u;
            ctx->pc = 0x80195B44u;
            return;
    }

label_80176934:
    ctx->pc = 0x80176934u;
    ctx->downcount -= 10;
    // 80176934: stw     r24, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[24]);
    }

label_80176938:
    ctx->pc = 0x80176938u;
    // 80176938: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_8017693C:
    ctx->pc = 0x8017693Cu;
    // 8017693C: li      r4, 7
    ctx->gpr[4] = (u32)(s32)(7);

label_80176940:
    ctx->pc = 0x80176940u;
    // 80176940: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80176944:
    ctx->pc = 0x80176944u;
    // 80176944: li      r6, 7
    ctx->gpr[6] = (u32)(s32)(7);

label_80176948:
    ctx->pc = 0x80176948u;
    // 80176948: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_8017694C:
    ctx->pc = 0x8017694Cu;
    // 8017694C: li      r8, 7
    ctx->gpr[8] = (u32)(s32)(7);

label_80176950:
    ctx->pc = 0x80176950u;
    // 80176950: li      r9, 0
    ctx->gpr[9] = (u32)(s32)(0);

label_80176954:
    ctx->pc = 0x80176954u;
    // 80176954: li      r10, 1
    ctx->gpr[10] = (u32)(s32)(1);

label_80176958:
    ctx->pc = 0x80176958u;
    // 80176958: bl      0x801962CC
    {
            ctx->lr = 0x8017695Cu;
            ctx->pc = 0x801962CCu;
            return;
    }

label_8017695C:
    ctx->pc = 0x8017695Cu;
    ctx->downcount -= 1;
    // 8017695C: b       0x80176A38
    {
            goto label_80176A38;
    }

label_80176960:
    ctx->pc = 0x80176960u;
    ctx->downcount -= 3;
    // 80176960: or   r4, r30, r30
    {
        ctx->gpr[4] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80176964:
    ctx->pc = 0x80176964u;
    // 80176964: li      r5, 4
    ctx->gpr[5] = (u32)(s32)(4);

label_80176968:
    ctx->pc = 0x80176968u;
    // 80176968: bl      0x801968D4
    {
            ctx->lr = 0x8017696Cu;
            ctx->pc = 0x801968D4u;
            return;
    }

label_8017696C:
    ctx->pc = 0x8017696Cu;
    ctx->downcount -= 6;
    // 8017696C: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80176970:
    ctx->pc = 0x80176970u;
    // 80176970: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80176974:
    ctx->pc = 0x80176974u;
    // 80176974: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80176978:
    ctx->pc = 0x80176978u;
    // 80176978: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_8017697C:
    ctx->pc = 0x8017697Cu;
    // 8017697C: li      r7, 1
    ctx->gpr[7] = (u32)(s32)(1);

label_80176980:
    ctx->pc = 0x80176980u;
    // 80176980: bl      0x80195B44
    {
            ctx->lr = 0x80176984u;
            ctx->pc = 0x80195B44u;
            return;
    }

label_80176984:
    ctx->pc = 0x80176984u;
    ctx->downcount -= 3;
    // 80176984: cmplwi  r30, 0x0000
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

label_80176988:
    ctx->pc = 0x80176988u;
    // 80176988: li      r0, -2
    ctx->gpr[0] = (u32)(s32)(-2);

label_8017698C:
    ctx->pc = 0x8017698Cu;
    // 8017698C: bc    12, 2, 0x80176994
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80176994;
        }
    }

label_80176990:
    ctx->pc = 0x80176990u;
    ctx->downcount -= 1;
    // 80176990: li      r0, -1
    ctx->gpr[0] = (u32)(s32)(-1);

label_80176994:
    ctx->pc = 0x80176994u;
    ctx->downcount -= 10;
    // 80176994: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80176998:
    ctx->pc = 0x80176998u;
    // 80176998: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_8017699C:
    ctx->pc = 0x8017699Cu;
    // 8017699C: li      r4, 7
    ctx->gpr[4] = (u32)(s32)(7);

label_801769A0:
    ctx->pc = 0x801769A0u;
    // 801769A0: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_801769A4:
    ctx->pc = 0x801769A4u;
    // 801769A4: li      r6, 7
    ctx->gpr[6] = (u32)(s32)(7);

label_801769A8:
    ctx->pc = 0x801769A8u;
    // 801769A8: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_801769AC:
    ctx->pc = 0x801769ACu;
    // 801769AC: li      r8, 7
    ctx->gpr[8] = (u32)(s32)(7);

label_801769B0:
    ctx->pc = 0x801769B0u;
    // 801769B0: li      r9, 0
    ctx->gpr[9] = (u32)(s32)(0);

label_801769B4:
    ctx->pc = 0x801769B4u;
    // 801769B4: li      r10, 1
    ctx->gpr[10] = (u32)(s32)(1);

label_801769B8:
    ctx->pc = 0x801769B8u;
    // 801769B8: bl      0x801962CC
    {
            ctx->lr = 0x801769BCu;
            ctx->pc = 0x801962CCu;
            return;
    }

label_801769BC:
    ctx->pc = 0x801769BCu;
    ctx->downcount -= 1;
    // 801769BC: b       0x80176A38
    {
            goto label_80176A38;
    }

label_801769C0:
    ctx->pc = 0x801769C0u;
    ctx->downcount -= 6;
    // 801769C0: lwz     r3, 12(r25)
    {
        u32 ea = ctx->gpr[25] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801769C4:
    ctx->pc = 0x801769C4u;
    // 801769C4: or   r6, r27, r27
    {
        ctx->gpr[6] = ctx->gpr[27] | ctx->gpr[27];
    }

label_801769C8:
    ctx->pc = 0x801769C8u;
    // 801769C8: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_801769CC:
    ctx->pc = 0x801769CCu;
    // 801769CC: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_801769D0:
    ctx->pc = 0x801769D0u;
    // 801769D0: addi    r3, r3, 4
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(4);

label_801769D4:
    ctx->pc = 0x801769D4u;
    // 801769D4: bl      0x80195A24
    {
            ctx->lr = 0x801769D8u;
            ctx->pc = 0x80195A24u;
            return;
    }

label_801769D8:
    ctx->pc = 0x801769D8u;
    ctx->downcount -= 5;
    // 801769D8: or   r24, r3, r3
    {
        ctx->gpr[24] = ctx->gpr[3] | ctx->gpr[3];
    }

label_801769DC:
    ctx->pc = 0x801769DCu;
    // 801769DC: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_801769E0:
    ctx->pc = 0x801769E0u;
    // 801769E0: or   r4, r30, r30
    {
        ctx->gpr[4] = ctx->gpr[30] | ctx->gpr[30];
    }

label_801769E4:
    ctx->pc = 0x801769E4u;
    // 801769E4: li      r5, 4
    ctx->gpr[5] = (u32)(s32)(4);

label_801769E8:
    ctx->pc = 0x801769E8u;
    // 801769E8: bl      0x801968D4
    {
            ctx->lr = 0x801769ECu;
            ctx->pc = 0x801968D4u;
            return;
    }

label_801769EC:
    ctx->pc = 0x801769ECu;
    ctx->downcount -= 6;
    // 801769EC: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_801769F0:
    ctx->pc = 0x801769F0u;
    // 801769F0: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_801769F4:
    ctx->pc = 0x801769F4u;
    // 801769F4: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_801769F8:
    ctx->pc = 0x801769F8u;
    // 801769F8: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_801769FC:
    ctx->pc = 0x801769FCu;
    // 801769FC: li      r7, 1
    ctx->gpr[7] = (u32)(s32)(1);

label_80176A00:
    ctx->pc = 0x80176A00u;
    // 80176A00: bl      0x80195B44
    {
            ctx->lr = 0x80176A04u;
            ctx->pc = 0x80195B44u;
            return;
    }

label_80176A04:
    ctx->pc = 0x80176A04u;
    ctx->downcount -= 6;
    // 80176A04: cmplwi  r30, 0x0000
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

label_80176A08:
    ctx->pc = 0x80176A08u;
    // 80176A08: stw     r24, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[24]);
    }

label_80176A0C:
    ctx->pc = 0x80176A0Cu;
    // 80176A0C: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80176A10:
    ctx->pc = 0x80176A10u;
    // 80176A10: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_80176A14:
    ctx->pc = 0x80176A14u;
    // 80176A14: li      r5, -2
    ctx->gpr[5] = (u32)(s32)(-2);

label_80176A18:
    ctx->pc = 0x80176A18u;
    // 80176A18: bc    12, 2, 0x80176A20
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80176A20;
        }
    }

label_80176A1C:
    ctx->pc = 0x80176A1Cu;
    ctx->downcount -= 1;
    // 80176A1C: li      r5, -1
    ctx->gpr[5] = (u32)(s32)(-1);

label_80176A20:
    ctx->pc = 0x80176A20u;
    ctx->downcount -= 6;
    // 80176A20: li      r6, 7
    ctx->gpr[6] = (u32)(s32)(7);

label_80176A24:
    ctx->pc = 0x80176A24u;
    // 80176A24: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_80176A28:
    ctx->pc = 0x80176A28u;
    // 80176A28: li      r8, 7
    ctx->gpr[8] = (u32)(s32)(7);

label_80176A2C:
    ctx->pc = 0x80176A2Cu;
    // 80176A2C: li      r9, 0
    ctx->gpr[9] = (u32)(s32)(0);

label_80176A30:
    ctx->pc = 0x80176A30u;
    // 80176A30: li      r10, 1
    ctx->gpr[10] = (u32)(s32)(1);

label_80176A34:
    ctx->pc = 0x80176A34u;
    // 80176A34: bl      0x801962CC
    {
            ctx->lr = 0x80176A38u;
            ctx->pc = 0x801962CCu;
            return;
    }

label_80176A38:
    ctx->pc = 0x80176A38u;
    ctx->downcount -= 2;
    // 80176A38: cmpwi   r28, 16384
    {
        s32 val_a = (s32)(ctx->gpr[28]);
        s32 val_b = (s32)(16384);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80176A3C:
    ctx->pc = 0x80176A3Cu;
    // 80176A3C: bc    12, 2, 0x80176AB0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80176AB0;
        }
    }

label_80176A40:
    ctx->pc = 0x80176A40u;
    ctx->downcount -= 1;
    // 80176A40: bc    4, 0, 0x80176B08
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80176B08;
        }
    }

label_80176A44:
    ctx->pc = 0x80176A44u;
    ctx->downcount -= 2;
    // 80176A44: cmpwi   r28, 8192
    {
        s32 val_a = (s32)(ctx->gpr[28]);
        s32 val_b = (s32)(8192);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80176A48:
    ctx->pc = 0x80176A48u;
    // 80176A48: bc    12, 2, 0x80176A50
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80176A50;
        }
    }

label_80176A4C:
    ctx->pc = 0x80176A4Cu;
    ctx->downcount -= 1;
    // 80176A4C: b       0x80176B08
    {
            goto label_80176B08;
    }

label_80176A50:
    ctx->pc = 0x80176A50u;
    ctx->downcount -= 6;
    // 80176A50: lwz     r3, 12(r25)
    {
        u32 ea = ctx->gpr[25] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80176A54:
    ctx->pc = 0x80176A54u;
    // 80176A54: or   r6, r27, r27
    {
        ctx->gpr[6] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80176A58:
    ctx->pc = 0x80176A58u;
    // 80176A58: li      r4, 6
    ctx->gpr[4] = (u32)(s32)(6);

label_80176A5C:
    ctx->pc = 0x80176A5Cu;
    // 80176A5C: li      r5, 3
    ctx->gpr[5] = (u32)(s32)(3);

label_80176A60:
    ctx->pc = 0x80176A60u;
    // 80176A60: addi    r3, r3, 12
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(12);

label_80176A64:
    ctx->pc = 0x80176A64u;
    // 80176A64: bl      0x80195A24
    {
            ctx->lr = 0x80176A68u;
            ctx->pc = 0x80195A24u;
            return;
    }

label_80176A68:
    ctx->pc = 0x80176A68u;
    ctx->downcount -= 7;
    // 80176A68: or   r24, r3, r3
    {
        ctx->gpr[24] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80176A6C:
    ctx->pc = 0x80176A6Cu;
    // 80176A6C: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80176A70:
    ctx->pc = 0x80176A70u;
    // 80176A70: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80176A74:
    ctx->pc = 0x80176A74u;
    // 80176A74: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80176A78:
    ctx->pc = 0x80176A78u;
    // 80176A78: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_80176A7C:
    ctx->pc = 0x80176A7Cu;
    // 80176A7C: li      r7, 1
    ctx->gpr[7] = (u32)(s32)(1);

label_80176A80:
    ctx->pc = 0x80176A80u;
    // 80176A80: bl      0x80195C2C
    {
            ctx->lr = 0x80176A84u;
            ctx->pc = 0x80195C2Cu;
            return;
    }

label_80176A84:
    ctx->pc = 0x80176A84u;
    ctx->downcount -= 10;
    // 80176A84: stw     r24, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[24]);
    }

label_80176A88:
    ctx->pc = 0x80176A88u;
    // 80176A88: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80176A8C:
    ctx->pc = 0x80176A8Cu;
    // 80176A8C: li      r4, 7
    ctx->gpr[4] = (u32)(s32)(7);

label_80176A90:
    ctx->pc = 0x80176A90u;
    // 80176A90: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80176A94:
    ctx->pc = 0x80176A94u;
    // 80176A94: li      r6, 7
    ctx->gpr[6] = (u32)(s32)(7);

label_80176A98:
    ctx->pc = 0x80176A98u;
    // 80176A98: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_80176A9C:
    ctx->pc = 0x80176A9Cu;
    // 80176A9C: li      r8, 7
    ctx->gpr[8] = (u32)(s32)(7);

label_80176AA0:
    ctx->pc = 0x80176AA0u;
    // 80176AA0: li      r9, 0
    ctx->gpr[9] = (u32)(s32)(0);

label_80176AA4:
    ctx->pc = 0x80176AA4u;
    // 80176AA4: li      r10, 6
    ctx->gpr[10] = (u32)(s32)(6);

label_80176AA8:
    ctx->pc = 0x80176AA8u;
    // 80176AA8: bl      0x801967CC
    {
            ctx->lr = 0x80176AACu;
            ctx->pc = 0x801967CCu;
            return;
    }

label_80176AAC:
    ctx->pc = 0x80176AACu;
    ctx->downcount -= 1;
    // 80176AAC: b       0x80176B78
    {
            goto label_80176B78;
    }

label_80176AB0:
    ctx->pc = 0x80176AB0u;
    ctx->downcount -= 4;
    // 80176AB0: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80176AB4:
    ctx->pc = 0x80176AB4u;
    // 80176AB4: or   r4, r30, r30
    {
        ctx->gpr[4] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80176AB8:
    ctx->pc = 0x80176AB8u;
    // 80176AB8: li      r5, 4
    ctx->gpr[5] = (u32)(s32)(4);

label_80176ABC:
    ctx->pc = 0x80176ABCu;
    // 80176ABC: bl      0x801968D4
    {
            ctx->lr = 0x80176AC0u;
            ctx->pc = 0x801968D4u;
            return;
    }

label_80176AC0:
    ctx->pc = 0x80176AC0u;
    ctx->downcount -= 6;
    // 80176AC0: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80176AC4:
    ctx->pc = 0x80176AC4u;
    // 80176AC4: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80176AC8:
    ctx->pc = 0x80176AC8u;
    // 80176AC8: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80176ACC:
    ctx->pc = 0x80176ACCu;
    // 80176ACC: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_80176AD0:
    ctx->pc = 0x80176AD0u;
    // 80176AD0: li      r7, 1
    ctx->gpr[7] = (u32)(s32)(1);

label_80176AD4:
    ctx->pc = 0x80176AD4u;
    // 80176AD4: bl      0x80195C2C
    {
            ctx->lr = 0x80176AD8u;
            ctx->pc = 0x80195C2Cu;
            return;
    }

label_80176AD8:
    ctx->pc = 0x80176AD8u;
    ctx->downcount -= 11;
    // 80176AD8: li      r0, -2
    ctx->gpr[0] = (u32)(s32)(-2);

label_80176ADC:
    ctx->pc = 0x80176ADCu;
    // 80176ADC: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80176AE0:
    ctx->pc = 0x80176AE0u;
    // 80176AE0: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80176AE4:
    ctx->pc = 0x80176AE4u;
    // 80176AE4: li      r4, 7
    ctx->gpr[4] = (u32)(s32)(7);

label_80176AE8:
    ctx->pc = 0x80176AE8u;
    // 80176AE8: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80176AEC:
    ctx->pc = 0x80176AECu;
    // 80176AEC: li      r6, 7
    ctx->gpr[6] = (u32)(s32)(7);

label_80176AF0:
    ctx->pc = 0x80176AF0u;
    // 80176AF0: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_80176AF4:
    ctx->pc = 0x80176AF4u;
    // 80176AF4: li      r8, 7
    ctx->gpr[8] = (u32)(s32)(7);

label_80176AF8:
    ctx->pc = 0x80176AF8u;
    // 80176AF8: li      r9, 0
    ctx->gpr[9] = (u32)(s32)(0);

label_80176AFC:
    ctx->pc = 0x80176AFCu;
    // 80176AFC: li      r10, 5
    ctx->gpr[10] = (u32)(s32)(5);

label_80176B00:
    ctx->pc = 0x80176B00u;
    // 80176B00: bl      0x801967CC
    {
            ctx->lr = 0x80176B04u;
            ctx->pc = 0x801967CCu;
            return;
    }

label_80176B04:
    ctx->pc = 0x80176B04u;
    ctx->downcount -= 1;
    // 80176B04: b       0x80176B78
    {
            goto label_80176B78;
    }

label_80176B08:
    ctx->pc = 0x80176B08u;
    ctx->downcount -= 6;
    // 80176B08: lwz     r3, 12(r25)
    {
        u32 ea = ctx->gpr[25] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80176B0C:
    ctx->pc = 0x80176B0Cu;
    // 80176B0C: or   r6, r27, r27
    {
        ctx->gpr[6] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80176B10:
    ctx->pc = 0x80176B10u;
    // 80176B10: li      r4, 6
    ctx->gpr[4] = (u32)(s32)(6);

label_80176B14:
    ctx->pc = 0x80176B14u;
    // 80176B14: li      r5, 3
    ctx->gpr[5] = (u32)(s32)(3);

label_80176B18:
    ctx->pc = 0x80176B18u;
    // 80176B18: addi    r3, r3, 12
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(12);

label_80176B1C:
    ctx->pc = 0x80176B1Cu;
    // 80176B1C: bl      0x80195A24
    {
            ctx->lr = 0x80176B20u;
            ctx->pc = 0x80195A24u;
            return;
    }

label_80176B20:
    ctx->pc = 0x80176B20u;
    ctx->downcount -= 5;
    // 80176B20: or   r24, r3, r3
    {
        ctx->gpr[24] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80176B24:
    ctx->pc = 0x80176B24u;
    // 80176B24: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80176B28:
    ctx->pc = 0x80176B28u;
    // 80176B28: or   r4, r30, r30
    {
        ctx->gpr[4] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80176B2C:
    ctx->pc = 0x80176B2Cu;
    // 80176B2C: li      r5, 4
    ctx->gpr[5] = (u32)(s32)(4);

label_80176B30:
    ctx->pc = 0x80176B30u;
    // 80176B30: bl      0x801968D4
    {
            ctx->lr = 0x80176B34u;
            ctx->pc = 0x801968D4u;
            return;
    }

label_80176B34:
    ctx->pc = 0x80176B34u;
    ctx->downcount -= 6;
    // 80176B34: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80176B38:
    ctx->pc = 0x80176B38u;
    // 80176B38: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80176B3C:
    ctx->pc = 0x80176B3Cu;
    // 80176B3C: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80176B40:
    ctx->pc = 0x80176B40u;
    // 80176B40: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_80176B44:
    ctx->pc = 0x80176B44u;
    // 80176B44: li      r7, 1
    ctx->gpr[7] = (u32)(s32)(1);

label_80176B48:
    ctx->pc = 0x80176B48u;
    // 80176B48: bl      0x80195C2C
    {
            ctx->lr = 0x80176B4Cu;
            ctx->pc = 0x80195C2Cu;
            return;
    }

label_80176B4C:
    ctx->pc = 0x80176B4Cu;
    ctx->downcount -= 11;
    // 80176B4C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80176B50:
    ctx->pc = 0x80176B50u;
    // 80176B50: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80176B54:
    ctx->pc = 0x80176B54u;
    // 80176B54: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80176B58:
    ctx->pc = 0x80176B58u;
    // 80176B58: or   r9, r24, r24
    {
        ctx->gpr[9] = ctx->gpr[24] | ctx->gpr[24];
    }

label_80176B5C:
    ctx->pc = 0x80176B5Cu;
    // 80176B5C: li      r4, 7
    ctx->gpr[4] = (u32)(s32)(7);

label_80176B60:
    ctx->pc = 0x80176B60u;
    // 80176B60: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80176B64:
    ctx->pc = 0x80176B64u;
    // 80176B64: li      r6, 5
    ctx->gpr[6] = (u32)(s32)(5);

label_80176B68:
    ctx->pc = 0x80176B68u;
    // 80176B68: li      r7, -2
    ctx->gpr[7] = (u32)(s32)(-2);

label_80176B6C:
    ctx->pc = 0x80176B6Cu;
    // 80176B6C: li      r8, 6
    ctx->gpr[8] = (u32)(s32)(6);

label_80176B70:
    ctx->pc = 0x80176B70u;
    // 80176B70: li      r10, 7
    ctx->gpr[10] = (u32)(s32)(7);

label_80176B74:
    ctx->pc = 0x80176B74u;
    // 80176B74: bl      0x801967CC
    {
            ctx->lr = 0x80176B78u;
            ctx->pc = 0x801967CCu;
            return;
    }

label_80176B78:
    ctx->pc = 0x80176B78u;
    ctx->downcount -= 4;
    // 80176B78: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80176B7C:
    ctx->pc = 0x80176B7Cu;
    // 80176B7C: or   r24, r26, r26
    {
        ctx->gpr[24] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80176B80:
    ctx->pc = 0x80176B80u;
    // 80176B80: stw     r31, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80176B84:
    ctx->pc = 0x80176B84u;
    // 80176B84: b       0x80176BCC
    {
            goto label_80176BCC;
    }

label_80176B88:
    ctx->pc = 0x80176B88u;
    ctx->downcount -= 3;
    // 80176B88: lwz     r0, 76(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(76);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80176B8C:
    // 80176B8C: andi.   r0, r0, 0x0050
    {
        ctx->gpr[0] = ctx->gpr[0] & 0x0050u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80176B90:
    // 80176B90: bc    12, 2, 0x80176BC8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80176BC8;
        }
    }

label_80176B94:
    ctx->pc = 0x80176B94u;
    ctx->downcount -= 3;
    // 80176B94: lwz     r0, 12(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80176B98:
    // 80176B98: cmpwi   r0, 255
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

label_80176B9C:
    // 80176B9C: bc    12, 2, 0x80176BC8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80176BC8;
        }
    }

label_80176BA0:
    ctx->pc = 0x80176BA0u;
    ctx->downcount -= 11;
    // 80176BA0: lwz     r4, 0(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80176BA4:
    // 80176BA4: or   r3, r24, r24
    {
        ctx->gpr[3] = ctx->gpr[24] | ctx->gpr[24];
    }

label_80176BA8:
    // 80176BA8: or   r8, r27, r27
    {
        ctx->gpr[8] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80176BAC:
    // 80176BAC: addi    r6, r1, 28
    ctx->gpr[6] = ctx->gpr[1] + (u32)(s32)(28);

label_80176BB0:
    ctx->pc = 0x80176BB0u;
    // 80176BB0: lwz     r12, 68(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(68);
        ctx->gpr[12] = mem_read32(ctx, ea);
    }

label_80176BB4:
    // 80176BB4: addi    r7, r1, 16
    ctx->gpr[7] = ctx->gpr[1] + (u32)(s32)(16);

label_80176BB8:
    // 80176BB8: li      r4, 80
    ctx->gpr[4] = (u32)(s32)(80);

label_80176BBC:
    // 80176BBC: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80176BC0:
    ctx->pc = 0x80176BC0u;
    // 80176BC0: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80176BC4:
    ctx->pc = 0x80176BC4u;
    // 80176BC4: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80176BC8u;
            ctx->pc = target;
            return;
        }
    }

label_80176BC8:
    ctx->pc = 0x80176BC8u;
    ctx->downcount -= 1;
    // 80176BC8: lwz     r24, 8(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(8);
        ctx->gpr[24] = mem_read32(ctx, ea);
    }

label_80176BCC:
    ctx->downcount -= 2;
    // 80176BCC: cmplwi  r24, 0x0000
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

label_80176BD0:
    // 80176BD0: bc    4, 2, 0x80176B88
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80176B88u;
                return;
            }
            goto label_80176B88;
        }
    }

label_80176BD4:
    ctx->pc = 0x80176BD4u;
    ctx->downcount -= 4;
    // 80176BD4: lwz     r0, 4(r25)
    {
        u32 ea = ctx->gpr[25] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80176BD8:
    ctx->pc = 0x80176BD8u;
    // 80176BD8: ori     r29, r29, 0x0050
    ctx->gpr[29] = ctx->gpr[29] | 0x0050u;

label_80176BDC:
    ctx->pc = 0x80176BDCu;
    // 80176BDC: rlwinm. r0, r0, 0, 29, 29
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

label_80176BE0:
    ctx->pc = 0x80176BE0u;
    // 80176BE0: bc    12, 2, 0x80176DE8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80176DE8;
        }
    }

label_80176BE4:
    ctx->pc = 0x80176BE4u;
    ctx->downcount -= 2;
    // 80176BE4: rlwinm. r24, r28, 0, 17, 17
    {
        ctx->gpr[24] = dolrecomp_rotl32(ctx->gpr[28], 0u) & 0x00004000u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[24];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80176BE8:
    ctx->pc = 0x80176BE8u;
    // 80176BE8: bc    12, 2, 0x80176C94
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80176C94;
        }
    }

label_80176BEC:
    ctx->pc = 0x80176BECu;
    ctx->downcount -= 2;
    // 80176BEC: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80176BF0:
    ctx->pc = 0x80176BF0u;
    // 80176BF0: bl      0x80195964
    {
            ctx->lr = 0x80176BF4u;
            ctx->pc = 0x80195964u;
            return;
    }

label_80176BF4:
    ctx->pc = 0x80176BF4u;
    ctx->downcount -= 4;
    // 80176BF4: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80176BF8:
    ctx->pc = 0x80176BF8u;
    // 80176BF8: or   r28, r3, r3
    {
        ctx->gpr[28] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80176BFC:
    ctx->pc = 0x80176BFCu;
    // 80176BFC: li      r5, 5
    ctx->gpr[5] = (u32)(s32)(5);

label_80176C00:
    ctx->pc = 0x80176C00u;
    // 80176C00: bl      0x801968D4
    {
            ctx->lr = 0x80176C04u;
            ctx->pc = 0x801968D4u;
            return;
    }

label_80176C04:
    ctx->pc = 0x80176C04u;
    ctx->downcount -= 6;
    // 80176C04: or   r3, r28, r28
    {
        ctx->gpr[3] = ctx->gpr[28] | ctx->gpr[28];
    }

label_80176C08:
    ctx->pc = 0x80176C08u;
    // 80176C08: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80176C0C:
    ctx->pc = 0x80176C0Cu;
    // 80176C0C: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80176C10:
    ctx->pc = 0x80176C10u;
    // 80176C10: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_80176C14:
    ctx->pc = 0x80176C14u;
    // 80176C14: li      r7, 1
    ctx->gpr[7] = (u32)(s32)(1);

label_80176C18:
    ctx->pc = 0x80176C18u;
    // 80176C18: bl      0x80195B44
    {
            ctx->lr = 0x80176C1Cu;
            ctx->pc = 0x80195B44u;
            return;
    }

label_80176C1C:
    ctx->pc = 0x80176C1Cu;
    ctx->downcount -= 11;
    // 80176C1C: lwz     r0, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80176C20:
    ctx->pc = 0x80176C20u;
    // 80176C20: or   r3, r28, r28
    {
        ctx->gpr[3] = ctx->gpr[28] | ctx->gpr[28];
    }

label_80176C24:
    ctx->pc = 0x80176C24u;
    // 80176C24: li      r4, 7
    ctx->gpr[4] = (u32)(s32)(7);

label_80176C28:
    ctx->pc = 0x80176C28u;
    // 80176C28: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80176C2C:
    ctx->pc = 0x80176C2Cu;
    // 80176C2C: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80176C30:
    ctx->pc = 0x80176C30u;
    // 80176C30: li      r6, 7
    ctx->gpr[6] = (u32)(s32)(7);

label_80176C34:
    ctx->pc = 0x80176C34u;
    // 80176C34: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_80176C38:
    ctx->pc = 0x80176C38u;
    // 80176C38: li      r8, 7
    ctx->gpr[8] = (u32)(s32)(7);

label_80176C3C:
    ctx->pc = 0x80176C3Cu;
    // 80176C3C: li      r9, 0
    ctx->gpr[9] = (u32)(s32)(0);

label_80176C40:
    ctx->pc = 0x80176C40u;
    // 80176C40: li      r10, 1
    ctx->gpr[10] = (u32)(s32)(1);

label_80176C44:
    ctx->pc = 0x80176C44u;
    // 80176C44: bl      0x801962CC
    {
            ctx->lr = 0x80176C48u;
            ctx->pc = 0x801962CCu;
            return;
    }

label_80176C48:
    ctx->pc = 0x80176C48u;
    ctx->downcount -= 6;
    // 80176C48: or   r3, r28, r28
    {
        ctx->gpr[3] = ctx->gpr[28] | ctx->gpr[28];
    }

label_80176C4C:
    ctx->pc = 0x80176C4Cu;
    // 80176C4C: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80176C50:
    ctx->pc = 0x80176C50u;
    // 80176C50: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80176C54:
    ctx->pc = 0x80176C54u;
    // 80176C54: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_80176C58:
    ctx->pc = 0x80176C58u;
    // 80176C58: li      r7, 1
    ctx->gpr[7] = (u32)(s32)(1);

label_80176C5C:
    ctx->pc = 0x80176C5Cu;
    // 80176C5C: bl      0x80195C2C
    {
            ctx->lr = 0x80176C60u;
            ctx->pc = 0x80195C2Cu;
            return;
    }

label_80176C60:
    ctx->pc = 0x80176C60u;
    ctx->downcount -= 11;
    // 80176C60: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80176C64:
    ctx->pc = 0x80176C64u;
    // 80176C64: or   r3, r28, r28
    {
        ctx->gpr[3] = ctx->gpr[28] | ctx->gpr[28];
    }

label_80176C68:
    ctx->pc = 0x80176C68u;
    // 80176C68: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80176C6C:
    ctx->pc = 0x80176C6Cu;
    // 80176C6C: li      r4, 5
    ctx->gpr[4] = (u32)(s32)(5);

label_80176C70:
    ctx->pc = 0x80176C70u;
    // 80176C70: li      r6, 7
    ctx->gpr[6] = (u32)(s32)(7);

label_80176C74:
    ctx->pc = 0x80176C74u;
    // 80176C74: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_80176C78:
    ctx->pc = 0x80176C78u;
    // 80176C78: lwz     r5, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80176C7C:
    ctx->pc = 0x80176C7Cu;
    // 80176C7C: li      r8, 5
    ctx->gpr[8] = (u32)(s32)(5);

label_80176C80:
    ctx->pc = 0x80176C80u;
    // 80176C80: li      r9, -2
    ctx->gpr[9] = (u32)(s32)(-2);

label_80176C84:
    ctx->pc = 0x80176C84u;
    // 80176C84: li      r10, 7
    ctx->gpr[10] = (u32)(s32)(7);

label_80176C88:
    ctx->pc = 0x80176C88u;
    // 80176C88: bl      0x801967CC
    {
            ctx->lr = 0x80176C8Cu;
            ctx->pc = 0x801967CCu;
            return;
    }

label_80176C8C:
    ctx->pc = 0x80176C8Cu;
    ctx->downcount -= 2;
    // 80176C8C: stw     r28, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_80176C90:
    ctx->pc = 0x80176C90u;
    // 80176C90: stw     r28, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_80176C94:
    ctx->pc = 0x80176C94u;
    ctx->downcount -= 2;
    // 80176C94: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80176C98:
    ctx->pc = 0x80176C98u;
    // 80176C98: bl      0x80195964
    {
            ctx->lr = 0x80176C9Cu;
            ctx->pc = 0x80195964u;
            return;
    }

label_80176C9C:
    ctx->pc = 0x80176C9Cu;
    ctx->downcount -= 3;
    // 80176C9C: cmplwi  r30, 0x0000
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

label_80176CA0:
    ctx->pc = 0x80176CA0u;
    // 80176CA0: or   r28, r3, r3
    {
        ctx->gpr[28] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80176CA4:
    ctx->pc = 0x80176CA4u;
    // 80176CA4: bc    12, 2, 0x80176CFC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80176CFC;
        }
    }

label_80176CA8:
    ctx->pc = 0x80176CA8u;
    ctx->downcount -= 3;
    // 80176CA8: or   r4, r30, r30
    {
        ctx->gpr[4] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80176CAC:
    ctx->pc = 0x80176CACu;
    // 80176CAC: li      r5, 4
    ctx->gpr[5] = (u32)(s32)(4);

label_80176CB0:
    ctx->pc = 0x80176CB0u;
    // 80176CB0: bl      0x801968D4
    {
            ctx->lr = 0x80176CB4u;
            ctx->pc = 0x801968D4u;
            return;
    }

label_80176CB4:
    ctx->pc = 0x80176CB4u;
    ctx->downcount -= 6;
    // 80176CB4: or   r3, r28, r28
    {
        ctx->gpr[3] = ctx->gpr[28] | ctx->gpr[28];
    }

label_80176CB8:
    ctx->pc = 0x80176CB8u;
    // 80176CB8: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80176CBC:
    ctx->pc = 0x80176CBCu;
    // 80176CBC: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80176CC0:
    ctx->pc = 0x80176CC0u;
    // 80176CC0: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_80176CC4:
    ctx->pc = 0x80176CC4u;
    // 80176CC4: li      r7, 1
    ctx->gpr[7] = (u32)(s32)(1);

label_80176CC8:
    ctx->pc = 0x80176CC8u;
    // 80176CC8: bl      0x80195B44
    {
            ctx->lr = 0x80176CCCu;
            ctx->pc = 0x80195B44u;
            return;
    }

label_80176CCC:
    ctx->pc = 0x80176CCCu;
    ctx->downcount -= 11;
    // 80176CCC: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80176CD0:
    ctx->pc = 0x80176CD0u;
    // 80176CD0: or   r3, r28, r28
    {
        ctx->gpr[3] = ctx->gpr[28] | ctx->gpr[28];
    }

label_80176CD4:
    ctx->pc = 0x80176CD4u;
    // 80176CD4: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80176CD8:
    ctx->pc = 0x80176CD8u;
    // 80176CD8: li      r4, 7
    ctx->gpr[4] = (u32)(s32)(7);

label_80176CDC:
    ctx->pc = 0x80176CDCu;
    // 80176CDC: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80176CE0:
    ctx->pc = 0x80176CE0u;
    // 80176CE0: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_80176CE4:
    ctx->pc = 0x80176CE4u;
    // 80176CE4: lwz     r7, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_80176CE8:
    ctx->pc = 0x80176CE8u;
    // 80176CE8: li      r8, 1
    ctx->gpr[8] = (u32)(s32)(1);

label_80176CEC:
    ctx->pc = 0x80176CECu;
    // 80176CEC: li      r9, -1
    ctx->gpr[9] = (u32)(s32)(-1);

label_80176CF0:
    ctx->pc = 0x80176CF0u;
    // 80176CF0: li      r10, 7
    ctx->gpr[10] = (u32)(s32)(7);

label_80176CF4:
    ctx->pc = 0x80176CF4u;
    // 80176CF4: bl      0x801962CC
    {
            ctx->lr = 0x80176CF8u;
            ctx->pc = 0x801962CCu;
            return;
    }

label_80176CF8:
    ctx->pc = 0x80176CF8u;
    ctx->downcount -= 1;
    // 80176CF8: b       0x80176D4C
    {
            goto label_80176D4C;
    }

label_80176CFC:
    ctx->pc = 0x80176CFCu;
    ctx->downcount -= 3;
    // 80176CFC: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80176D00:
    ctx->pc = 0x80176D00u;
    // 80176D00: li      r5, 4
    ctx->gpr[5] = (u32)(s32)(4);

label_80176D04:
    ctx->pc = 0x80176D04u;
    // 80176D04: bl      0x801968D4
    {
            ctx->lr = 0x80176D08u;
            ctx->pc = 0x801968D4u;
            return;
    }

label_80176D08:
    ctx->pc = 0x80176D08u;
    ctx->downcount -= 6;
    // 80176D08: or   r3, r28, r28
    {
        ctx->gpr[3] = ctx->gpr[28] | ctx->gpr[28];
    }

label_80176D0C:
    ctx->pc = 0x80176D0Cu;
    // 80176D0C: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80176D10:
    ctx->pc = 0x80176D10u;
    // 80176D10: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80176D14:
    ctx->pc = 0x80176D14u;
    // 80176D14: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_80176D18:
    ctx->pc = 0x80176D18u;
    // 80176D18: li      r7, 1
    ctx->gpr[7] = (u32)(s32)(1);

label_80176D1C:
    ctx->pc = 0x80176D1Cu;
    // 80176D1C: bl      0x80195B44
    {
            ctx->lr = 0x80176D20u;
            ctx->pc = 0x80195B44u;
            return;
    }

label_80176D20:
    ctx->pc = 0x80176D20u;
    ctx->downcount -= 11;
    // 80176D20: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80176D24:
    ctx->pc = 0x80176D24u;
    // 80176D24: or   r3, r28, r28
    {
        ctx->gpr[3] = ctx->gpr[28] | ctx->gpr[28];
    }

label_80176D28:
    ctx->pc = 0x80176D28u;
    // 80176D28: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80176D2C:
    ctx->pc = 0x80176D2Cu;
    // 80176D2C: li      r4, 7
    ctx->gpr[4] = (u32)(s32)(7);

label_80176D30:
    ctx->pc = 0x80176D30u;
    // 80176D30: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80176D34:
    ctx->pc = 0x80176D34u;
    // 80176D34: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_80176D38:
    ctx->pc = 0x80176D38u;
    // 80176D38: lwz     r7, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_80176D3C:
    ctx->pc = 0x80176D3Cu;
    // 80176D3C: li      r8, 1
    ctx->gpr[8] = (u32)(s32)(1);

label_80176D40:
    ctx->pc = 0x80176D40u;
    // 80176D40: li      r9, -2
    ctx->gpr[9] = (u32)(s32)(-2);

label_80176D44:
    ctx->pc = 0x80176D44u;
    // 80176D44: li      r10, 7
    ctx->gpr[10] = (u32)(s32)(7);

label_80176D48:
    ctx->pc = 0x80176D48u;
    // 80176D48: bl      0x801962CC
    {
            ctx->lr = 0x80176D4Cu;
            ctx->pc = 0x801962CCu;
            return;
    }

label_80176D4C:
    ctx->pc = 0x80176D4Cu;
    ctx->downcount -= 3;
    // 80176D4C: cmplwi  r24, 0x0000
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

label_80176D50:
    ctx->pc = 0x80176D50u;
    // 80176D50: stw     r28, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_80176D54:
    ctx->pc = 0x80176D54u;
    // 80176D54: bc    12, 2, 0x80176DA0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80176DA0;
        }
    }

label_80176D58:
    ctx->pc = 0x80176D58u;
    ctx->downcount -= 6;
    // 80176D58: or   r3, r28, r28
    {
        ctx->gpr[3] = ctx->gpr[28] | ctx->gpr[28];
    }

label_80176D5C:
    ctx->pc = 0x80176D5Cu;
    // 80176D5C: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80176D60:
    ctx->pc = 0x80176D60u;
    // 80176D60: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80176D64:
    ctx->pc = 0x80176D64u;
    // 80176D64: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_80176D68:
    ctx->pc = 0x80176D68u;
    // 80176D68: li      r7, 1
    ctx->gpr[7] = (u32)(s32)(1);

label_80176D6C:
    ctx->pc = 0x80176D6Cu;
    // 80176D6C: bl      0x80195C2C
    {
            ctx->lr = 0x80176D70u;
            ctx->pc = 0x80195C2Cu;
            return;
    }

label_80176D70:
    ctx->pc = 0x80176D70u;
    ctx->downcount -= 11;
    // 80176D70: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80176D74:
    ctx->pc = 0x80176D74u;
    // 80176D74: or   r3, r28, r28
    {
        ctx->gpr[3] = ctx->gpr[28] | ctx->gpr[28];
    }

label_80176D78:
    ctx->pc = 0x80176D78u;
    // 80176D78: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80176D7C:
    ctx->pc = 0x80176D7Cu;
    // 80176D7C: li      r4, 7
    ctx->gpr[4] = (u32)(s32)(7);

label_80176D80:
    ctx->pc = 0x80176D80u;
    // 80176D80: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80176D84:
    ctx->pc = 0x80176D84u;
    // 80176D84: li      r6, 5
    ctx->gpr[6] = (u32)(s32)(5);

label_80176D88:
    ctx->pc = 0x80176D88u;
    // 80176D88: lwz     r7, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_80176D8C:
    ctx->pc = 0x80176D8Cu;
    // 80176D8C: li      r8, 5
    ctx->gpr[8] = (u32)(s32)(5);

label_80176D90:
    ctx->pc = 0x80176D90u;
    // 80176D90: li      r9, -2
    ctx->gpr[9] = (u32)(s32)(-2);

label_80176D94:
    ctx->pc = 0x80176D94u;
    // 80176D94: li      r10, 7
    ctx->gpr[10] = (u32)(s32)(7);

label_80176D98:
    ctx->pc = 0x80176D98u;
    // 80176D98: bl      0x801967CC
    {
            ctx->lr = 0x80176D9Cu;
            ctx->pc = 0x801967CCu;
            return;
    }

label_80176D9C:
    ctx->pc = 0x80176D9Cu;
    ctx->downcount -= 1;
    // 80176D9C: b       0x80176DE4
    {
            goto label_80176DE4;
    }

label_80176DA0:
    ctx->pc = 0x80176DA0u;
    ctx->downcount -= 6;
    // 80176DA0: or   r3, r28, r28
    {
        ctx->gpr[3] = ctx->gpr[28] | ctx->gpr[28];
    }

label_80176DA4:
    ctx->pc = 0x80176DA4u;
    // 80176DA4: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80176DA8:
    ctx->pc = 0x80176DA8u;
    // 80176DA8: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80176DAC:
    ctx->pc = 0x80176DACu;
    // 80176DAC: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_80176DB0:
    ctx->pc = 0x80176DB0u;
    // 80176DB0: li      r7, 1
    ctx->gpr[7] = (u32)(s32)(1);

label_80176DB4:
    ctx->pc = 0x80176DB4u;
    // 80176DB4: bl      0x80195C2C
    {
            ctx->lr = 0x80176DB8u;
            ctx->pc = 0x80195C2Cu;
            return;
    }

label_80176DB8:
    ctx->pc = 0x80176DB8u;
    ctx->downcount -= 11;
    // 80176DB8: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80176DBC:
    ctx->pc = 0x80176DBCu;
    // 80176DBC: or   r3, r28, r28
    {
        ctx->gpr[3] = ctx->gpr[28] | ctx->gpr[28];
    }

label_80176DC0:
    ctx->pc = 0x80176DC0u;
    // 80176DC0: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80176DC4:
    ctx->pc = 0x80176DC4u;
    // 80176DC4: li      r4, 5
    ctx->gpr[4] = (u32)(s32)(5);

label_80176DC8:
    ctx->pc = 0x80176DC8u;
    // 80176DC8: li      r6, 7
    ctx->gpr[6] = (u32)(s32)(7);

label_80176DCC:
    ctx->pc = 0x80176DCCu;
    // 80176DCC: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_80176DD0:
    ctx->pc = 0x80176DD0u;
    // 80176DD0: lwz     r5, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80176DD4:
    ctx->pc = 0x80176DD4u;
    // 80176DD4: li      r8, 5
    ctx->gpr[8] = (u32)(s32)(5);

label_80176DD8:
    ctx->pc = 0x80176DD8u;
    // 80176DD8: li      r9, -2
    ctx->gpr[9] = (u32)(s32)(-2);

label_80176DDC:
    ctx->pc = 0x80176DDCu;
    // 80176DDC: li      r10, 7
    ctx->gpr[10] = (u32)(s32)(7);

label_80176DE0:
    ctx->pc = 0x80176DE0u;
    // 80176DE0: bl      0x801967CC
    {
            ctx->lr = 0x80176DE4u;
            ctx->pc = 0x801967CCu;
            return;
    }

label_80176DE4:
    ctx->pc = 0x80176DE4u;
    ctx->downcount -= 1;
    // 80176DE4: stw     r28, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_80176DE8:
    ctx->pc = 0x80176DE8u;
    ctx->downcount -= 3;
    // 80176DE8: lwz     r0, 4(r25)
    {
        u32 ea = ctx->gpr[25] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80176DEC:
    ctx->pc = 0x80176DECu;
    // 80176DEC: rlwinm. r0, r0, 0, 28, 28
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

label_80176DF0:
    ctx->pc = 0x80176DF0u;
    // 80176DF0: bc    12, 2, 0x80176F64
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80176F64;
        }
    }

label_80176DF4:
    ctx->pc = 0x80176DF4u;
    ctx->downcount -= 6;
    // 80176DF4: lwz     r3, 12(r25)
    {
        u32 ea = ctx->gpr[25] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80176DF8:
    ctx->pc = 0x80176DF8u;
    // 80176DF8: or   r6, r27, r27
    {
        ctx->gpr[6] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80176DFC:
    ctx->pc = 0x80176DFCu;
    // 80176DFC: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_80176E00:
    ctx->pc = 0x80176E00u;
    // 80176E00: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80176E04:
    ctx->pc = 0x80176E04u;
    // 80176E04: addi    r3, r3, 8
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(8);

label_80176E08:
    ctx->pc = 0x80176E08u;
    // 80176E08: bl      0x80195A24
    {
            ctx->lr = 0x80176E0Cu;
            ctx->pc = 0x80195A24u;
            return;
    }

label_80176E0C:
    ctx->pc = 0x80176E0Cu;
    ctx->downcount -= 3;
    // 80176E0C: or   r25, r3, r3
    {
        ctx->gpr[25] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80176E10:
    ctx->pc = 0x80176E10u;
    // 80176E10: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80176E14:
    ctx->pc = 0x80176E14u;
    // 80176E14: bl      0x80195964
    {
            ctx->lr = 0x80176E18u;
            ctx->pc = 0x80195964u;
            return;
    }

label_80176E18:
    ctx->pc = 0x80176E18u;
    ctx->downcount -= 6;
    // 80176E18: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80176E1C:
    ctx->pc = 0x80176E1Cu;
    // 80176E1C: or   r24, r3, r3
    {
        ctx->gpr[24] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80176E20:
    ctx->pc = 0x80176E20u;
    // 80176E20: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80176E24:
    ctx->pc = 0x80176E24u;
    // 80176E24: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_80176E28:
    ctx->pc = 0x80176E28u;
    // 80176E28: li      r7, 1
    ctx->gpr[7] = (u32)(s32)(1);

label_80176E2C:
    ctx->pc = 0x80176E2Cu;
    // 80176E2C: bl      0x80195B44
    {
            ctx->lr = 0x80176E30u;
            ctx->pc = 0x80195B44u;
            return;
    }

label_80176E30:
    ctx->pc = 0x80176E30u;
    ctx->downcount -= 10;
    // 80176E30: stw     r25, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[25]);
    }

label_80176E34:
    ctx->pc = 0x80176E34u;
    // 80176E34: or   r3, r24, r24
    {
        ctx->gpr[3] = ctx->gpr[24] | ctx->gpr[24];
    }

label_80176E38:
    ctx->pc = 0x80176E38u;
    // 80176E38: li      r4, 7
    ctx->gpr[4] = (u32)(s32)(7);

label_80176E3C:
    ctx->pc = 0x80176E3Cu;
    // 80176E3C: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80176E40:
    ctx->pc = 0x80176E40u;
    // 80176E40: li      r6, 7
    ctx->gpr[6] = (u32)(s32)(7);

label_80176E44:
    ctx->pc = 0x80176E44u;
    // 80176E44: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_80176E48:
    ctx->pc = 0x80176E48u;
    // 80176E48: li      r8, 7
    ctx->gpr[8] = (u32)(s32)(7);

label_80176E4C:
    ctx->pc = 0x80176E4Cu;
    // 80176E4C: li      r9, 0
    ctx->gpr[9] = (u32)(s32)(0);

label_80176E50:
    ctx->pc = 0x80176E50u;
    // 80176E50: li      r10, 1
    ctx->gpr[10] = (u32)(s32)(1);

label_80176E54:
    ctx->pc = 0x80176E54u;
    // 80176E54: bl      0x801962CC
    {
            ctx->lr = 0x80176E58u;
            ctx->pc = 0x801962CCu;
            return;
    }

label_80176E58:
    ctx->pc = 0x80176E58u;
    ctx->downcount -= 3;
    // 80176E58: stw     r24, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[24]);
    }

label_80176E5C:
    ctx->pc = 0x80176E5Cu;
    // 80176E5C: or   r24, r26, r26
    {
        ctx->gpr[24] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80176E60:
    ctx->pc = 0x80176E60u;
    // 80176E60: b       0x80176EA8
    {
            goto label_80176EA8;
    }

label_80176E64:
    ctx->pc = 0x80176E64u;
    ctx->downcount -= 3;
    // 80176E64: lwz     r0, 76(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(76);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80176E68:
    // 80176E68: rlwinm. r0, r0, 0, 26, 26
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

label_80176E6C:
    // 80176E6C: bc    12, 2, 0x80176EA4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80176EA4;
        }
    }

label_80176E70:
    ctx->pc = 0x80176E70u;
    ctx->downcount -= 3;
    // 80176E70: lwz     r0, 12(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80176E74:
    // 80176E74: cmpwi   r0, 255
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

label_80176E78:
    // 80176E78: bc    12, 2, 0x80176EA4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80176EA4;
        }
    }

label_80176E7C:
    ctx->pc = 0x80176E7Cu;
    ctx->downcount -= 11;
    // 80176E7C: lwz     r4, 0(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80176E80:
    // 80176E80: or   r3, r24, r24
    {
        ctx->gpr[3] = ctx->gpr[24] | ctx->gpr[24];
    }

label_80176E84:
    // 80176E84: or   r5, r29, r29
    {
        ctx->gpr[5] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80176E88:
    // 80176E88: or   r8, r27, r27
    {
        ctx->gpr[8] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80176E8C:
    ctx->pc = 0x80176E8Cu;
    // 80176E8C: lwz     r12, 68(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(68);
        ctx->gpr[12] = mem_read32(ctx, ea);
    }

label_80176E90:
    // 80176E90: addi    r6, r1, 24
    ctx->gpr[6] = ctx->gpr[1] + (u32)(s32)(24);

label_80176E94:
    // 80176E94: addi    r7, r1, 16
    ctx->gpr[7] = ctx->gpr[1] + (u32)(s32)(16);

label_80176E98:
    // 80176E98: li      r4, 32
    ctx->gpr[4] = (u32)(s32)(32);

label_80176E9C:
    ctx->pc = 0x80176E9Cu;
    // 80176E9C: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80176EA0:
    ctx->pc = 0x80176EA0u;
    // 80176EA0: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80176EA4u;
            ctx->pc = target;
            return;
        }
    }

label_80176EA4:
    ctx->pc = 0x80176EA4u;
    ctx->downcount -= 1;
    // 80176EA4: lwz     r24, 8(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(8);
        ctx->gpr[24] = mem_read32(ctx, ea);
    }

label_80176EA8:
    ctx->downcount -= 2;
    // 80176EA8: cmplwi  r24, 0x0000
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

label_80176EAC:
    // 80176EAC: bc    4, 2, 0x80176E64
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80176E64u;
                return;
            }
            goto label_80176E64;
        }
    }

label_80176EB0:
    ctx->pc = 0x80176EB0u;
    ctx->downcount -= 3;
    // 80176EB0: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80176EB4:
    ctx->pc = 0x80176EB4u;
    // 80176EB4: ori     r29, r29, 0x0020
    ctx->gpr[29] = ctx->gpr[29] | 0x0020u;

label_80176EB8:
    ctx->pc = 0x80176EB8u;
    // 80176EB8: bl      0x80195964
    {
            ctx->lr = 0x80176EBCu;
            ctx->pc = 0x80195964u;
            return;
    }

label_80176EBC:
    ctx->pc = 0x80176EBCu;
    ctx->downcount -= 4;
    // 80176EBC: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80176EC0:
    ctx->pc = 0x80176EC0u;
    // 80176EC0: or   r24, r3, r3
    {
        ctx->gpr[24] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80176EC4:
    ctx->pc = 0x80176EC4u;
    // 80176EC4: li      r5, 5
    ctx->gpr[5] = (u32)(s32)(5);

label_80176EC8:
    ctx->pc = 0x80176EC8u;
    // 80176EC8: bl      0x801968D4
    {
            ctx->lr = 0x80176ECCu;
            ctx->pc = 0x801968D4u;
            return;
    }

label_80176ECC:
    ctx->pc = 0x80176ECCu;
    ctx->downcount -= 6;
    // 80176ECC: or   r3, r24, r24
    {
        ctx->gpr[3] = ctx->gpr[24] | ctx->gpr[24];
    }

label_80176ED0:
    ctx->pc = 0x80176ED0u;
    // 80176ED0: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80176ED4:
    ctx->pc = 0x80176ED4u;
    // 80176ED4: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80176ED8:
    ctx->pc = 0x80176ED8u;
    // 80176ED8: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_80176EDC:
    ctx->pc = 0x80176EDCu;
    // 80176EDC: li      r7, 1
    ctx->gpr[7] = (u32)(s32)(1);

label_80176EE0:
    ctx->pc = 0x80176EE0u;
    // 80176EE0: bl      0x80195B44
    {
            ctx->lr = 0x80176EE4u;
            ctx->pc = 0x80195B44u;
            return;
    }

label_80176EE4:
    ctx->pc = 0x80176EE4u;
    ctx->downcount -= 11;
    // 80176EE4: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80176EE8:
    ctx->pc = 0x80176EE8u;
    // 80176EE8: or   r3, r24, r24
    {
        ctx->gpr[3] = ctx->gpr[24] | ctx->gpr[24];
    }

label_80176EEC:
    ctx->pc = 0x80176EECu;
    // 80176EEC: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80176EF0:
    ctx->pc = 0x80176EF0u;
    // 80176EF0: li      r4, 7
    ctx->gpr[4] = (u32)(s32)(7);

label_80176EF4:
    ctx->pc = 0x80176EF4u;
    // 80176EF4: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80176EF8:
    ctx->pc = 0x80176EF8u;
    // 80176EF8: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_80176EFC:
    ctx->pc = 0x80176EFCu;
    // 80176EFC: lwz     r7, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_80176F00:
    ctx->pc = 0x80176F00u;
    // 80176F00: li      r8, 1
    ctx->gpr[8] = (u32)(s32)(1);

label_80176F04:
    ctx->pc = 0x80176F04u;
    // 80176F04: li      r9, -2
    ctx->gpr[9] = (u32)(s32)(-2);

label_80176F08:
    ctx->pc = 0x80176F08u;
    // 80176F08: li      r10, 7
    ctx->gpr[10] = (u32)(s32)(7);

label_80176F0C:
    ctx->pc = 0x80176F0Cu;
    // 80176F0C: bl      0x801962CC
    {
            ctx->lr = 0x80176F10u;
            ctx->pc = 0x801962CCu;
            return;
    }

label_80176F10:
    ctx->pc = 0x80176F10u;
    ctx->downcount -= 3;
    // 80176F10: stw     r24, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[24]);
    }

label_80176F14:
    ctx->pc = 0x80176F14u;
    // 80176F14: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80176F18:
    ctx->pc = 0x80176F18u;
    // 80176F18: bl      0x80195964
    {
            ctx->lr = 0x80176F1Cu;
            ctx->pc = 0x80195964u;
            return;
    }

label_80176F1C:
    ctx->pc = 0x80176F1Cu;
    ctx->downcount -= 6;
    // 80176F1C: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80176F20:
    ctx->pc = 0x80176F20u;
    // 80176F20: or   r24, r3, r3
    {
        ctx->gpr[24] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80176F24:
    ctx->pc = 0x80176F24u;
    // 80176F24: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80176F28:
    ctx->pc = 0x80176F28u;
    // 80176F28: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_80176F2C:
    ctx->pc = 0x80176F2Cu;
    // 80176F2C: li      r7, 1
    ctx->gpr[7] = (u32)(s32)(1);

label_80176F30:
    ctx->pc = 0x80176F30u;
    // 80176F30: bl      0x80195B44
    {
            ctx->lr = 0x80176F34u;
            ctx->pc = 0x80195B44u;
            return;
    }

label_80176F34:
    ctx->pc = 0x80176F34u;
    ctx->downcount -= 11;
    // 80176F34: lwz     r0, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80176F38:
    ctx->pc = 0x80176F38u;
    // 80176F38: or   r3, r24, r24
    {
        ctx->gpr[3] = ctx->gpr[24] | ctx->gpr[24];
    }

label_80176F3C:
    ctx->pc = 0x80176F3Cu;
    // 80176F3C: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_80176F40:
    ctx->pc = 0x80176F40u;
    // 80176F40: li      r6, 7
    ctx->gpr[6] = (u32)(s32)(7);

label_80176F44:
    ctx->pc = 0x80176F44u;
    // 80176F44: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80176F48:
    ctx->pc = 0x80176F48u;
    // 80176F48: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_80176F4C:
    ctx->pc = 0x80176F4Cu;
    // 80176F4C: li      r8, 7
    ctx->gpr[8] = (u32)(s32)(7);

label_80176F50:
    ctx->pc = 0x80176F50u;
    // 80176F50: li      r9, 0
    ctx->gpr[9] = (u32)(s32)(0);

label_80176F54:
    ctx->pc = 0x80176F54u;
    // 80176F54: lwz     r5, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80176F58:
    ctx->pc = 0x80176F58u;
    // 80176F58: li      r10, 1
    ctx->gpr[10] = (u32)(s32)(1);

label_80176F5C:
    ctx->pc = 0x80176F5Cu;
    // 80176F5C: bl      0x801962CC
    {
            ctx->lr = 0x80176F60u;
            ctx->pc = 0x801962CCu;
            return;
    }

label_80176F60:
    ctx->pc = 0x80176F60u;
    ctx->downcount -= 1;
    // 80176F60: stw     r24, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[24]);
    }

label_80176F64:
    ctx->pc = 0x80176F64u;
    ctx->downcount -= 4;
    // 80176F64: lwz     r0, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80176F68:
    ctx->pc = 0x80176F68u;
    // 80176F68: or   r24, r26, r26
    {
        ctx->gpr[24] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80176F6C:
    ctx->pc = 0x80176F6Cu;
    // 80176F6C: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80176F70:
    ctx->pc = 0x80176F70u;
    // 80176F70: b       0x80176FB8
    {
            goto label_80176FB8;
    }

label_80176F74:
    ctx->pc = 0x80176F74u;
    ctx->downcount -= 3;
    // 80176F74: lwz     r0, 76(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(76);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80176F78:
    // 80176F78: rlwinm. r0, r0, 0, 24, 24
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

label_80176F7C:
    // 80176F7C: bc    12, 2, 0x80176FB4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80176FB4;
        }
    }

label_80176F80:
    ctx->pc = 0x80176F80u;
    ctx->downcount -= 3;
    // 80176F80: lwz     r0, 12(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80176F84:
    // 80176F84: cmpwi   r0, 255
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

label_80176F88:
    // 80176F88: bc    12, 2, 0x80176FB4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80176FB4;
        }
    }

label_80176F8C:
    ctx->pc = 0x80176F8Cu;
    ctx->downcount -= 11;
    // 80176F8C: lwz     r4, 0(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80176F90:
    // 80176F90: or   r3, r24, r24
    {
        ctx->gpr[3] = ctx->gpr[24] | ctx->gpr[24];
    }

label_80176F94:
    // 80176F94: or   r5, r29, r29
    {
        ctx->gpr[5] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80176F98:
    // 80176F98: or   r8, r27, r27
    {
        ctx->gpr[8] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80176F9C:
    ctx->pc = 0x80176F9Cu;
    // 80176F9C: lwz     r12, 68(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(68);
        ctx->gpr[12] = mem_read32(ctx, ea);
    }

label_80176FA0:
    // 80176FA0: addi    r6, r1, 20
    ctx->gpr[6] = ctx->gpr[1] + (u32)(s32)(20);

label_80176FA4:
    // 80176FA4: addi    r7, r1, 16
    ctx->gpr[7] = ctx->gpr[1] + (u32)(s32)(16);

label_80176FA8:
    // 80176FA8: li      r4, 128
    ctx->gpr[4] = (u32)(s32)(128);

label_80176FAC:
    ctx->pc = 0x80176FACu;
    // 80176FAC: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80176FB0:
    ctx->pc = 0x80176FB0u;
    // 80176FB0: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80176FB4u;
            ctx->pc = target;
            return;
        }
    }

label_80176FB4:
    ctx->pc = 0x80176FB4u;
    ctx->downcount -= 1;
    // 80176FB4: lwz     r24, 8(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(8);
        ctx->gpr[24] = mem_read32(ctx, ea);
    }

label_80176FB8:
    ctx->downcount -= 2;
    // 80176FB8: cmplwi  r24, 0x0000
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

label_80176FBC:
    // 80176FBC: bc    4, 2, 0x80176F74
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80176F74u;
                return;
            }
            goto label_80176F74;
        }
    }

label_80176FC0:
    ctx->pc = 0x80176FC0u;
    ctx->downcount -= 4;
    // 80176FC0: lwz     r3, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80176FC4:
    ctx->pc = 0x80176FC4u;
    // 80176FC4: lwz     r0, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80176FC8:
    ctx->pc = 0x80176FC8u;
    // 80176FC8: cmplw   r3, r0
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

label_80176FCC:
    ctx->pc = 0x80176FCCu;
    // 80176FCC: bc    4, 2, 0x80176FEC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80176FEC;
        }
    }

label_80176FD0:
    ctx->pc = 0x80176FD0u;
    ctx->downcount -= 1;
    // 80176FD0: bl      0x80195004
    {
            ctx->lr = 0x80176FD4u;
            ctx->pc = 0x80195004u;
            return;
    }

label_80176FD4:
    ctx->pc = 0x80176FD4u;
    ctx->downcount -= 2;
    // 80176FD4: cmpwi   r3, 1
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

label_80176FD8:
    ctx->pc = 0x80176FD8u;
    // 80176FD8: bc    4, 2, 0x80176FEC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80176FEC;
        }
    }

label_80176FDC:
    ctx->pc = 0x80176FDCu;
    ctx->downcount -= 2;
    // 80176FDC: lwz     r3, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80176FE0:
    ctx->pc = 0x80176FE0u;
    // 80176FE0: bl      0x80195004
    {
            ctx->lr = 0x80176FE4u;
            ctx->pc = 0x80195004u;
            return;
    }

label_80176FE4:
    ctx->pc = 0x80176FE4u;
    ctx->downcount -= 2;
    // 80176FE4: cmpwi   r3, 1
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

label_80176FE8:
    ctx->pc = 0x80176FE8u;
    // 80176FE8: bc    12, 2, 0x80177084
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80177084;
        }
    }

label_80176FEC:
    ctx->pc = 0x80176FECu;
    ctx->downcount -= 2;
    // 80176FEC: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80176FF0:
    ctx->pc = 0x80176FF0u;
    // 80176FF0: bl      0x80195964
    {
            ctx->lr = 0x80176FF4u;
            ctx->pc = 0x80195964u;
            return;
    }

label_80176FF4:
    ctx->pc = 0x80176FF4u;
    ctx->downcount -= 6;
    // 80176FF4: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80176FF8:
    ctx->pc = 0x80176FF8u;
    // 80176FF8: or   r24, r3, r3
    {
        ctx->gpr[24] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80176FFC:
    ctx->pc = 0x80176FFCu;
    // 80176FFC: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80177000:
    ctx->pc = 0x80177000u;
    // 80177000: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_80177004:
    ctx->pc = 0x80177004u;
    // 80177004: li      r7, 1
    ctx->gpr[7] = (u32)(s32)(1);

label_80177008:
    ctx->pc = 0x80177008u;
    // 80177008: bl      0x80195B44
    {
            ctx->lr = 0x8017700Cu;
            ctx->pc = 0x80195B44u;
            return;
    }

label_8017700C:
    ctx->pc = 0x8017700Cu;
    ctx->downcount -= 11;
    // 8017700C: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80177010:
    ctx->pc = 0x80177010u;
    // 80177010: or   r3, r24, r24
    {
        ctx->gpr[3] = ctx->gpr[24] | ctx->gpr[24];
    }

label_80177014:
    ctx->pc = 0x80177014u;
    // 80177014: li      r4, 7
    ctx->gpr[4] = (u32)(s32)(7);

label_80177018:
    ctx->pc = 0x80177018u;
    // 80177018: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_8017701C:
    ctx->pc = 0x8017701Cu;
    // 8017701C: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80177020:
    ctx->pc = 0x80177020u;
    // 80177020: li      r6, 7
    ctx->gpr[6] = (u32)(s32)(7);

label_80177024:
    ctx->pc = 0x80177024u;
    // 80177024: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_80177028:
    ctx->pc = 0x80177028u;
    // 80177028: li      r8, 7
    ctx->gpr[8] = (u32)(s32)(7);

label_8017702C:
    ctx->pc = 0x8017702Cu;
    // 8017702C: li      r9, 0
    ctx->gpr[9] = (u32)(s32)(0);

label_80177030:
    ctx->pc = 0x80177030u;
    // 80177030: li      r10, 1
    ctx->gpr[10] = (u32)(s32)(1);

label_80177034:
    ctx->pc = 0x80177034u;
    // 80177034: bl      0x801962CC
    {
            ctx->lr = 0x80177038u;
            ctx->pc = 0x801962CCu;
            return;
    }

label_80177038:
    ctx->pc = 0x80177038u;
    ctx->downcount -= 6;
    // 80177038: or   r3, r24, r24
    {
        ctx->gpr[3] = ctx->gpr[24] | ctx->gpr[24];
    }

label_8017703C:
    ctx->pc = 0x8017703Cu;
    // 8017703C: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80177040:
    ctx->pc = 0x80177040u;
    // 80177040: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80177044:
    ctx->pc = 0x80177044u;
    // 80177044: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_80177048:
    ctx->pc = 0x80177048u;
    // 80177048: li      r7, 1
    ctx->gpr[7] = (u32)(s32)(1);

label_8017704C:
    ctx->pc = 0x8017704Cu;
    // 8017704C: bl      0x80195C2C
    {
            ctx->lr = 0x80177050u;
            ctx->pc = 0x80195C2Cu;
            return;
    }

label_80177050:
    ctx->pc = 0x80177050u;
    ctx->downcount -= 11;
    // 80177050: lwz     r0, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80177054:
    ctx->pc = 0x80177054u;
    // 80177054: or   r3, r24, r24
    {
        ctx->gpr[3] = ctx->gpr[24] | ctx->gpr[24];
    }

label_80177058:
    ctx->pc = 0x80177058u;
    // 80177058: li      r4, 7
    ctx->gpr[4] = (u32)(s32)(7);

label_8017705C:
    ctx->pc = 0x8017705Cu;
    // 8017705C: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80177060:
    ctx->pc = 0x80177060u;
    // 80177060: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80177064:
    ctx->pc = 0x80177064u;
    // 80177064: li      r6, 7
    ctx->gpr[6] = (u32)(s32)(7);

label_80177068:
    ctx->pc = 0x80177068u;
    // 80177068: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_8017706C:
    ctx->pc = 0x8017706Cu;
    // 8017706C: li      r8, 7
    ctx->gpr[8] = (u32)(s32)(7);

label_80177070:
    ctx->pc = 0x80177070u;
    // 80177070: li      r9, 0
    ctx->gpr[9] = (u32)(s32)(0);

label_80177074:
    ctx->pc = 0x80177074u;
    // 80177074: li      r10, 5
    ctx->gpr[10] = (u32)(s32)(5);

label_80177078:
    ctx->pc = 0x80177078u;
    // 80177078: bl      0x801967CC
    {
            ctx->lr = 0x8017707Cu;
            ctx->pc = 0x801967CCu;
            return;
    }

label_8017707C:
    ctx->pc = 0x8017707Cu;
    ctx->downcount -= 2;
    // 8017707C: or   r3, r24, r24
    {
        ctx->gpr[3] = ctx->gpr[24] | ctx->gpr[24];
    }

label_80177080:
    ctx->pc = 0x80177080u;
    // 80177080: b       0x80177088
    {
            goto label_80177088;
    }

label_80177084:
    ctx->pc = 0x80177084u;
    ctx->downcount -= 1;
    // 80177084: lwz     r3, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80177088:
    ctx->pc = 0x80177088u;
    ctx->downcount -= 2;
    // 80177088: addi    r11, r1, 64
    ctx->gpr[11] = ctx->gpr[1] + (u32)(s32)(64);

label_8017708C:
    ctx->pc = 0x8017708Cu;
    // 8017708C: bl      0x80162BDC
    {
            ctx->lr = 0x80177090u;
            ctx->pc = 0x80162BDCu;
            return;
    }

label_80177090:
    ctx->pc = 0x80177090u;
    ctx->downcount -= 5;
    // 80177090: lwz     r0, 68(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(68);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80177094:
    ctx->pc = 0x80177094u;
    // 80177094: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80177098:
    ctx->pc = 0x80177098u;
    // 80177098: addi    r1, r1, 64
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(64);

label_8017709C:
    ctx->pc = 0x8017709Cu;
    // 8017709C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80176860;
        }
    }

label_801770A0:
    ctx->pc = 0x801770A0u;
    ctx->downcount -= 8;
    // 801770A0: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801770A4:
    ctx->pc = 0x801770A4u;
    // 801770A4: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801770A8:
    ctx->pc = 0x801770A8u;
    // 801770A8: stw     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801770AC:
    ctx->pc = 0x801770ACu;
    // 801770AC: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_801770B0:
    ctx->pc = 0x801770B0u;
    // 801770B0: li      r31, 0
    ctx->gpr[31] = (u32)(s32)(0);

label_801770B4:
    ctx->pc = 0x801770B4u;
    // 801770B4: stw     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_801770B8:
    ctx->pc = 0x801770B8u;
    // 801770B8: or.   r30, r3, r3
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

label_801770BC:
    ctx->pc = 0x801770BCu;
    // 801770BC: bc    12, 2, 0x801771A8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801771A8;
        }
    }

label_801770C0:
    ctx->pc = 0x801770C0u;
    ctx->downcount -= 3;
    // 801770C0: lwz     r3, 24(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(24);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801770C4:
    ctx->pc = 0x801770C4u;
    // 801770C4: cmplwi  r3, 0x0000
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

label_801770C8:
    ctx->pc = 0x801770C8u;
    // 801770C8: bc    12, 2, 0x801770D8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801770D8;
        }
    }

label_801770CC:
    ctx->pc = 0x801770CCu;
    ctx->downcount -= 1;
    // 801770CC: bl      0x8019817C
    {
            ctx->lr = 0x801770D0u;
            ctx->pc = 0x8019817Cu;
            return;
    }

label_801770D0:
    ctx->pc = 0x801770D0u;
    ctx->downcount -= 2;
    // 801770D0: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_801770D4:
    ctx->pc = 0x801770D4u;
    // 801770D4: stw     r0, 24(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801770D8:
    ctx->pc = 0x801770D8u;
    ctx->downcount -= 3;
    // 801770D8: lwz     r3, 28(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(28);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801770DC:
    ctx->pc = 0x801770DCu;
    // 801770DC: cmplwi  r3, 0x0000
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

label_801770E0:
    ctx->pc = 0x801770E0u;
    // 801770E0: bc    12, 2, 0x801770F8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801770F8;
        }
    }

label_801770E4:
    ctx->pc = 0x801770E4u;
    ctx->downcount -= 3;
    // 801770E4: li      r4, 7
    ctx->gpr[4] = (u32)(s32)(7);

label_801770E8:
    ctx->pc = 0x801770E8u;
    // 801770E8: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_801770EC:
    ctx->pc = 0x801770ECu;
    // 801770EC: bl      0x80195644
    {
            ctx->lr = 0x801770F0u;
            ctx->pc = 0x80195644u;
            return;
    }

label_801770F0:
    ctx->pc = 0x801770F0u;
    ctx->downcount -= 2;
    // 801770F0: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_801770F4:
    ctx->pc = 0x801770F4u;
    // 801770F4: stw     r0, 28(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801770F8:
    ctx->pc = 0x801770F8u;
    ctx->downcount -= 5;
    // 801770F8: lwz     r0, 8(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801770FC:
    ctx->pc = 0x801770FCu;
    // 801770FC: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80177100:
    ctx->pc = 0x80177100u;
    // 80177100: lwz     r0, 4(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80177104:
    ctx->pc = 0x80177104u;
    // 80177104: rlwinm. r0, r0, 0, 5, 5
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x04000000u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80177108:
    ctx->pc = 0x80177108u;
    // 80177108: bc    12, 2, 0x80177134
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80177134;
        }
    }

label_8017710C:
    ctx->pc = 0x8017710Cu;
    ctx->downcount -= 3;
    // 8017710C: lwz     r0, -20340(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20340);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80177110:
    ctx->pc = 0x80177110u;
    // 80177110: cmplwi  r0, 0x0000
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

label_80177114:
    ctx->pc = 0x80177114u;
    // 80177114: bc    12, 2, 0x80177134
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80177134;
        }
    }

label_80177118:
    ctx->pc = 0x80177118u;
    ctx->downcount -= 2;
    // 80177118: addi    r31, r1, 8
    ctx->gpr[31] = ctx->gpr[1] + (u32)(s32)(8);

label_8017711C:
    ctx->pc = 0x8017711Cu;
    // 8017711C: b       0x80177124
    {
            goto label_80177124;
    }

label_80177120:
    loop_80177120(ctx);
    if (ctx->pc == 0x80177130u) goto label_80177130;
    return;
label_80177124:
    ctx->pc = 0x80177124u;
    ctx->downcount -= 3;
    // 80177124: lwz     r3, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80177128:
    // 80177128: cmplwi  r3, 0x0000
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

label_8017712C:
    // 8017712C: bc    4, 2, 0x80177120
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80177120u;
                return;
            }
            goto label_80177120;
        }
    }

label_80177130:
    ctx->pc = 0x80177130u;
    ctx->downcount -= 1;
    // 80177130: stw     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80177134:
    ctx->pc = 0x80177134u;
    ctx->downcount -= 3;
    // 80177134: lwz     r0, 4(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80177138:
    ctx->pc = 0x80177138u;
    // 80177138: rlwinm. r0, r0, 0, 19, 19
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00001000u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_8017713C:
    ctx->pc = 0x8017713Cu;
    // 8017713C: bc    12, 2, 0x80177168
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80177168;
        }
    }

label_80177140:
    ctx->pc = 0x80177140u;
    ctx->downcount -= 3;
    // 80177140: lwz     r3, -20344(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20344);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80177144:
    ctx->pc = 0x80177144u;
    // 80177144: cmplwi  r3, 0x0000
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

label_80177148:
    ctx->pc = 0x80177148u;
    // 80177148: bc    12, 2, 0x80177168
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80177168;
        }
    }

label_8017714C:
    ctx->pc = 0x8017714Cu;
    ctx->downcount -= 3;
    // 8017714C: lwz     r0, 88(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(88);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80177150:
    ctx->pc = 0x80177150u;
    // 80177150: cmplwi  r0, 0x0000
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

label_80177154:
    ctx->pc = 0x80177154u;
    // 80177154: bc    12, 2, 0x80177168
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80177168;
        }
    }

label_80177158:
    ctx->pc = 0x80177158u;
    ctx->downcount -= 4;
    // 80177158: lwz     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8017715C:
    ctx->pc = 0x8017715Cu;
    // 8017715C: stw     r0, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80177160:
    ctx->pc = 0x80177160u;
    // 80177160: lwz     r0, -20344(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20344);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80177164:
    ctx->pc = 0x80177164u;
    // 80177164: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80177168:
    ctx->pc = 0x80177168u;
    ctx->downcount -= 2;
    // 80177168: lwz     r3, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8017716C:
    ctx->pc = 0x8017716Cu;
    // 8017716C: bl      0x80174118
    {
            ctx->lr = 0x80177170u;
            ctx->pc = 0x80174118u;
            return;
    }

label_80177170:
    ctx->pc = 0x80177170u;
    ctx->downcount -= 8;
    // 80177170: lwz     r6, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80177174:
    ctx->pc = 0x80177174u;
    // 80177174: or   r3, r30, r30
    {
        ctx->gpr[3] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80177178:
    ctx->pc = 0x80177178u;
    // 80177178: addi    r5, r30, 28
    ctx->gpr[5] = ctx->gpr[30] + (u32)(s32)(28);

label_8017717C:
    ctx->pc = 0x8017717Cu;
    // 8017717C: lwz     r4, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80177180:
    ctx->pc = 0x80177180u;
    // 80177180: lwz     r12, 68(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(68);
        ctx->gpr[12] = mem_read32(ctx, ea);
    }

label_80177184:
    ctx->pc = 0x80177184u;
    // 80177184: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80177188:
    ctx->pc = 0x80177188u;
    // 80177188: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x8017718Cu;
            ctx->pc = target;
            return;
        }
    }

label_8017718C:
    ctx->pc = 0x8017718Cu;
    ctx->downcount -= 3;
    // 8017718C: addi    r4, r30, 24
    ctx->gpr[4] = ctx->gpr[30] + (u32)(s32)(24);

label_80177190:
    ctx->pc = 0x80177190u;
    // 80177190: addi    r5, r30, 28
    ctx->gpr[5] = ctx->gpr[30] + (u32)(s32)(28);

label_80177194:
    ctx->pc = 0x80177194u;
    // 80177194: bl      0x80197ED4
    {
            ctx->lr = 0x80177198u;
            ctx->pc = 0x80197ED4u;
            return;
    }

label_80177198:
    ctx->pc = 0x80177198u;
    ctx->downcount -= 2;
    // 80177198: cmplwi  r31, 0x0000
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

label_8017719C:
    ctx->pc = 0x8017719Cu;
    // 8017719C: bc    12, 2, 0x801771A8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801771A8;
        }
    }

label_801771A0:
    ctx->pc = 0x801771A0u;
    ctx->downcount -= 2;
    // 801771A0: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_801771A4:
    ctx->pc = 0x801771A4u;
    // 801771A4: stw     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801771A8:
    ctx->pc = 0x801771A8u;
    ctx->downcount -= 7;
    // 801771A8: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801771AC:
    ctx->pc = 0x801771ACu;
    // 801771AC: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_801771B0:
    ctx->pc = 0x801771B0u;
    // 801771B0: lwz     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_801771B4:
    ctx->pc = 0x801771B4u;
    // 801771B4: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801771B8:
    ctx->pc = 0x801771B8u;
    // 801771B8: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_801771BC:
    ctx->pc = 0x801771BCu;
    // 801771BC: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80176860;
        }
    }

label_801771C0:
    ctx->pc = 0x801771C0u;
    ctx->downcount -= 12;
    // 801771C0: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801771C4:
    ctx->pc = 0x801771C4u;
    // 801771C4: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801771C8:
    ctx->pc = 0x801771C8u;
    // 801771C8: stw     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801771CC:
    ctx->pc = 0x801771CCu;
    // 801771CC: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_801771D0:
    ctx->pc = 0x801771D0u;
    // 801771D0: or   r31, r5, r5
    {
        ctx->gpr[31] = ctx->gpr[5] | ctx->gpr[5];
    }

label_801771D4:
    ctx->pc = 0x801771D4u;
    // 801771D4: stw     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_801771D8:
    ctx->pc = 0x801771D8u;
    // 801771D8: or   r30, r4, r4
    {
        ctx->gpr[30] = ctx->gpr[4] | ctx->gpr[4];
    }

label_801771DC:
    ctx->pc = 0x801771DCu;
    // 801771DC: stw     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_801771E0:
    ctx->pc = 0x801771E0u;
    // 801771E0: or   r29, r3, r3
    {
        ctx->gpr[29] = ctx->gpr[3] | ctx->gpr[3];
    }

label_801771E4:
    ctx->pc = 0x801771E4u;
    // 801771E4: lwz     r0, 24(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(24);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801771E8:
    ctx->pc = 0x801771E8u;
    // 801771E8: cmplwi  r0, 0x0000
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

label_801771EC:
    ctx->pc = 0x801771ECu;
    // 801771EC: bc    4, 2, 0x80177204
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80177204;
        }
    }

label_801771F0:
    ctx->pc = 0x801771F0u;
    ctx->downcount -= 5;
    // 801771F0: lis     r4, -32716
    ctx->gpr[4] = ((u32)(s32)(-32716) << 16);

label_801771F4:
    ctx->pc = 0x801771F4u;
    // 801771F4: addi    r3, r13, -25072
    ctx->gpr[3] = ctx->gpr[13] + (u32)(s32)(-25072);

label_801771F8:
    ctx->pc = 0x801771F8u;
    // 801771F8: addi    r5, r4, 15976
    ctx->gpr[5] = ctx->gpr[4] + (u32)(s32)(15976);

label_801771FC:
    ctx->pc = 0x801771FCu;
    // 801771FC: li      r4, 774
    ctx->gpr[4] = (u32)(s32)(774);

label_80177200:
    ctx->pc = 0x80177200u;
    // 80177200: bl      0x8019BC6C
    {
            ctx->lr = 0x80177204u;
            ctx->pc = 0x8019BC6Cu;
            return;
    }

label_80177204:
    ctx->pc = 0x80177204u;
    ctx->downcount -= 3;
    // 80177204: lwz     r3, 24(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(24);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80177208:
    ctx->pc = 0x80177208u;
    // 80177208: lwz     r4, 28(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(28);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8017720C:
    ctx->pc = 0x8017720Cu;
    // 8017720C: bl      0x80197E68
    {
            ctx->lr = 0x80177210u;
            ctx->pc = 0x80197E68u;
            return;
    }

label_80177210:
    ctx->pc = 0x80177210u;
    ctx->downcount -= 3;
    // 80177210: or   r3, r30, r30
    {
        ctx->gpr[3] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80177214:
    ctx->pc = 0x80177214u;
    // 80177214: or   r4, r31, r31
    {
        ctx->gpr[4] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80177218:
    ctx->pc = 0x80177218u;
    // 80177218: bl      0x801730C8
    {
            ctx->lr = 0x8017721Cu;
            ctx->pc = 0x801730C8u;
            return;
    }

label_8017721C:
    ctx->pc = 0x8017721Cu;
    ctx->downcount -= 8;
    // 8017721C: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80177220:
    ctx->pc = 0x80177220u;
    // 80177220: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80177224:
    ctx->pc = 0x80177224u;
    // 80177224: lwz     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_80177228:
    ctx->pc = 0x80177228u;
    // 80177228: lwz     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_8017722C:
    ctx->pc = 0x8017722Cu;
    // 8017722C: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80177230:
    ctx->pc = 0x80177230u;
    // 80177230: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_80177234:
    ctx->pc = 0x80177234u;
    // 80177234: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80176860;
        }
    }

label_80177238:
    ctx->pc = 0x80177238u;
    ctx->downcount -= 8;
    // 80177238: stwu     r1, -48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-48);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8017723C:
    ctx->pc = 0x8017723Cu;
    // 8017723C: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80177240:
    ctx->pc = 0x80177240u;
    // 80177240: stw     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80177244:
    ctx->pc = 0x80177244u;
    // 80177244: stw     r31, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80177248:
    ctx->pc = 0x80177248u;
    // 80177248: stw     r30, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_8017724C:
    ctx->pc = 0x8017724Cu;
    // 8017724C: or   r30, r3, r3
    {
        ctx->gpr[30] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80177250:
    ctx->pc = 0x80177250u;
    // 80177250: stw     r29, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_80177254:
    ctx->pc = 0x80177254u;
    // 80177254: bl      0x80175D70
    {
            ctx->lr = 0x80177258u;
            ctx->pc = 0x80175D70u;
            return;
    }

label_80177258:
    ctx->pc = 0x80177258u;
    ctx->downcount -= 16;
    // 80177258: lwz     r5, 12(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(12);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_8017725C:
    ctx->pc = 0x8017725Cu;
    // 8017725C: addi    r3, r1, 16
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(16);

label_80177260:
    ctx->pc = 0x80177260u;
    // 80177260: lwz     r31, 4(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(4);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80177264:
    ctx->pc = 0x80177264u;
    // 80177264: addi    r4, r1, 12
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(12);

label_80177268:
    ctx->pc = 0x80177268u;
    // 80177268: lwz     r0, 8(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8017726C:
    ctx->pc = 0x8017726Cu;
    // 8017726C: addi    r5, r1, 8
    ctx->gpr[5] = ctx->gpr[1] + (u32)(s32)(8);

label_80177270:
    ctx->pc = 0x80177270u;
    // 80177270: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80177274:
    ctx->pc = 0x80177274u;
    // 80177274: lwz     r6, 12(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(12);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80177278:
    ctx->pc = 0x80177278u;
    // 80177278: lwz     r0, 4(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8017727C:
    ctx->pc = 0x8017727Cu;
    // 8017727C: stw     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80177280:
    ctx->pc = 0x80177280u;
    // 80177280: lwz     r6, 12(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(12);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80177284:
    ctx->pc = 0x80177284u;
    // 80177284: lwz     r0, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80177288:
    ctx->pc = 0x80177288u;
    // 80177288: stw     r0, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8017728C:
    ctx->pc = 0x8017728Cu;
    // 8017728C: lwz     r6, 12(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(12);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80177290:
    ctx->pc = 0x80177290u;
    // 80177290: lfs     f1, 12(r6)
    if (!ppc_fp_available_inline(ctx, 0x80177290u)) return;
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(12);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80177294:
    ctx->pc = 0x80177294u;
    // 80177294: bl      0x801752EC
    {
            ctx->lr = 0x80177298u;
            ctx->pc = 0x801752ECu;
            return;
    }

label_80177298:
    ctx->pc = 0x80177298u;
    ctx->downcount -= 2;
    // 80177298: rlwinm. r0, r31, 0, 28, 28
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[31], 0u) & 0x00000008u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_8017729C:
    ctx->pc = 0x8017729Cu;
    // 8017729C: bc    12, 2, 0x801772AC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801772AC;
        }
    }

label_801772A0:
    ctx->pc = 0x801772A0u;
    ctx->downcount -= 3;
    // 801772A0: lwz     r3, 12(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801772A4:
    ctx->pc = 0x801772A4u;
    // 801772A4: lfs     f1, 16(r3)
    if (!ppc_fp_available_inline(ctx, 0x801772A4u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(16);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_801772A8:
    ctx->pc = 0x801772A8u;
    // 801772A8: bl      0x8017532C
    {
            ctx->lr = 0x801772ACu;
            ctx->pc = 0x8017532Cu;
            return;
    }

label_801772AC:
    ctx->pc = 0x801772ACu;
    ctx->downcount -= 5;
    // 801772AC: lwz     r3, 8(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(8);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801772B0:
    ctx->pc = 0x801772B0u;
    // 801772B0: rlwinm. r0, r31, 0, 5, 5
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[31], 0u) & 0x04000000u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_801772B4:
    ctx->pc = 0x801772B4u;
    // 801772B4: li      r29, 0
    ctx->gpr[29] = (u32)(s32)(0);

label_801772B8:
    ctx->pc = 0x801772B8u;
    // 801772B8: stw     r3, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_801772BC:
    ctx->pc = 0x801772BCu;
    // 801772BC: bc    12, 2, 0x801772E8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801772E8;
        }
    }

label_801772C0:
    ctx->pc = 0x801772C0u;
    ctx->downcount -= 3;
    // 801772C0: lwz     r0, -20340(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20340);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801772C4:
    ctx->pc = 0x801772C4u;
    // 801772C4: cmplwi  r0, 0x0000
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

label_801772C8:
    ctx->pc = 0x801772C8u;
    // 801772C8: bc    12, 2, 0x801772E8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801772E8;
        }
    }

label_801772CC:
    ctx->pc = 0x801772CCu;
    ctx->downcount -= 2;
    // 801772CC: addi    r29, r1, 20
    ctx->gpr[29] = ctx->gpr[1] + (u32)(s32)(20);

label_801772D0:
    ctx->pc = 0x801772D0u;
    // 801772D0: b       0x801772D8
    {
            goto label_801772D8;
    }

label_801772D4:
    loop_801772D4(ctx);
    if (ctx->pc == 0x801772E4u) goto label_801772E4;
    return;
label_801772D8:
    ctx->pc = 0x801772D8u;
    ctx->downcount -= 3;
    // 801772D8: lwz     r3, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801772DC:
    // 801772DC: cmplwi  r3, 0x0000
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

label_801772E0:
    // 801772E0: bc    4, 2, 0x801772D4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801772D4u;
                return;
            }
            goto label_801772D4;
        }
    }

label_801772E4:
    ctx->pc = 0x801772E4u;
    ctx->downcount -= 1;
    // 801772E4: stw     r0, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801772E8:
    ctx->pc = 0x801772E8u;
    ctx->downcount -= 2;
    // 801772E8: rlwinm. r0, r31, 0, 19, 19
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[31], 0u) & 0x00001000u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_801772EC:
    ctx->pc = 0x801772ECu;
    // 801772EC: bc    12, 2, 0x80177318
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80177318;
        }
    }

label_801772F0:
    ctx->pc = 0x801772F0u;
    ctx->downcount -= 3;
    // 801772F0: lwz     r3, -20344(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20344);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801772F4:
    ctx->pc = 0x801772F4u;
    // 801772F4: cmplwi  r3, 0x0000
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

label_801772F8:
    ctx->pc = 0x801772F8u;
    // 801772F8: bc    12, 2, 0x80177318
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80177318;
        }
    }

label_801772FC:
    ctx->pc = 0x801772FCu;
    ctx->downcount -= 3;
    // 801772FC: lwz     r0, 88(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(88);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80177300:
    ctx->pc = 0x80177300u;
    // 80177300: cmplwi  r0, 0x0000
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

label_80177304:
    ctx->pc = 0x80177304u;
    // 80177304: bc    12, 2, 0x80177318
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80177318;
        }
    }

label_80177308:
    ctx->pc = 0x80177308u;
    ctx->downcount -= 4;
    // 80177308: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8017730C:
    ctx->pc = 0x8017730Cu;
    // 8017730C: stw     r0, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80177310:
    ctx->pc = 0x80177310u;
    // 80177310: lwz     r0, -20344(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20344);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80177314:
    ctx->pc = 0x80177314u;
    // 80177314: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80177318:
    ctx->pc = 0x80177318u;
    ctx->downcount -= 2;
    // 80177318: lwz     r3, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8017731C:
    ctx->pc = 0x8017731Cu;
    // 8017731C: bl      0x80174378
    {
            ctx->lr = 0x80177320u;
            ctx->pc = 0x80174378u;
            return;
    }

label_80177320:
    ctx->pc = 0x80177320u;
    ctx->downcount -= 2;
    // 80177320: lwz     r3, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80177324:
    ctx->pc = 0x80177324u;
    // 80177324: bl      0x80172E38
    {
            ctx->lr = 0x80177328u;
            ctx->pc = 0x80172E38u;
            return;
    }

label_80177328:
    ctx->pc = 0x80177328u;
    ctx->downcount -= 8;
    // 80177328: lwz     r6, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_8017732C:
    ctx->pc = 0x8017732Cu;
    // 8017732C: or   r3, r30, r30
    {
        ctx->gpr[3] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80177330:
    ctx->pc = 0x80177330u;
    // 80177330: or   r5, r31, r31
    {
        ctx->gpr[5] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80177334:
    ctx->pc = 0x80177334u;
    // 80177334: lwz     r4, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80177338:
    ctx->pc = 0x80177338u;
    // 80177338: lwz     r12, 72(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(72);
        ctx->gpr[12] = mem_read32(ctx, ea);
    }

label_8017733C:
    ctx->pc = 0x8017733Cu;
    // 8017733C: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80177340:
    ctx->pc = 0x80177340u;
    // 80177340: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80177344u;
            ctx->pc = target;
            return;
        }
    }

label_80177344:
    ctx->pc = 0x80177344u;
    ctx->downcount -= 3;
    // 80177344: lwz     r4, 16(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(16);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80177348:
    ctx->pc = 0x80177348u;
    // 80177348: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_8017734C:
    ctx->pc = 0x8017734Cu;
    // 8017734C: bl      0x8017511C
    {
            ctx->lr = 0x80177350u;
            ctx->pc = 0x8017511Cu;
            return;
    }

label_80177350:
    ctx->pc = 0x80177350u;
    ctx->downcount -= 2;
    // 80177350: cmplwi  r29, 0x0000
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

label_80177354:
    ctx->pc = 0x80177354u;
    // 80177354: bc    12, 2, 0x80177360
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80177360;
        }
    }

label_80177358:
    ctx->pc = 0x80177358u;
    ctx->downcount -= 2;
    // 80177358: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8017735C:
    ctx->pc = 0x8017735Cu;
    // 8017735C: stw     r0, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80177360:
    ctx->pc = 0x80177360u;
    ctx->downcount -= 8;
    // 80177360: lwz     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80177364:
    ctx->pc = 0x80177364u;
    // 80177364: lwz     r31, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80177368:
    ctx->pc = 0x80177368u;
    // 80177368: lwz     r30, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_8017736C:
    ctx->pc = 0x8017736Cu;
    // 8017736C: lwz     r29, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_80177370:
    ctx->pc = 0x80177370u;
    // 80177370: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80177374:
    ctx->pc = 0x80177374u;
    // 80177374: addi    r1, r1, 48
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(48);

label_80177378:
    ctx->pc = 0x80177378u;
    // 80177378: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80176860;
        }
    }

label_8017737C:
    ctx->pc = 0x8017737Cu;
    ctx->downcount -= 5;
    // 8017737C: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80177380:
    ctx->pc = 0x80177380u;
    // 80177380: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80177384:
    ctx->pc = 0x80177384u;
    // 80177384: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80177388:
    ctx->pc = 0x80177388u;
    // 80177388: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8017738C:
    ctx->pc = 0x8017738Cu;
    // 8017738C: bl      0x80174378
    {
            ctx->lr = 0x80177390u;
            ctx->pc = 0x80174378u;
            return;
    }

label_80177390:
    ctx->pc = 0x80177390u;
    ctx->downcount -= 5;
    // 80177390: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80177394:
    ctx->pc = 0x80177394u;
    // 80177394: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80177398:
    ctx->pc = 0x80177398u;
    // 80177398: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_8017739C:
    ctx->pc = 0x8017739Cu;
    // 8017739C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80176860;
        }
    }

label_801773A0:
    ctx->pc = 0x801773A0u;
    ctx->downcount -= 6;
    // 801773A0: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801773A4:
    ctx->pc = 0x801773A4u;
    // 801773A4: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801773A8:
    ctx->pc = 0x801773A8u;
    // 801773A8: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801773AC:
    ctx->pc = 0x801773ACu;
    // 801773AC: stw     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_801773B0:
    ctx->pc = 0x801773B0u;
    // 801773B0: or.   r31, r3, r3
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

label_801773B4:
    ctx->pc = 0x801773B4u;
    // 801773B4: bc    12, 2, 0x801773DC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801773DC;
        }
    }

label_801773B8:
    ctx->pc = 0x801773B8u;
    ctx->downcount -= 5;
    // 801773B8: lwz     r4, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801773BC:
    ctx->pc = 0x801773BCu;
    // 801773BC: lwz     r12, 48(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(48);
        ctx->gpr[12] = mem_read32(ctx, ea);
    }

label_801773C0:
    ctx->pc = 0x801773C0u;
    // 801773C0: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801773C4:
    ctx->pc = 0x801773C4u;
    // 801773C4: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801773C8u;
            ctx->pc = target;
            return;
        }
    }

label_801773C8:
    ctx->pc = 0x801773C8u;
    ctx->downcount -= 6;
    // 801773C8: lwz     r4, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801773CC:
    ctx->pc = 0x801773CCu;
    // 801773CC: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_801773D0:
    ctx->pc = 0x801773D0u;
    // 801773D0: lwz     r12, 52(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(52);
        ctx->gpr[12] = mem_read32(ctx, ea);
    }

label_801773D4:
    ctx->pc = 0x801773D4u;
    // 801773D4: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801773D8:
    ctx->pc = 0x801773D8u;
    // 801773D8: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801773DCu;
            ctx->pc = target;
            return;
        }
    }

label_801773DC:
    ctx->pc = 0x801773DCu;
    ctx->downcount -= 6;
    // 801773DC: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801773E0:
    ctx->pc = 0x801773E0u;
    // 801773E0: lwz     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_801773E4:
    ctx->pc = 0x801773E4u;
    // 801773E4: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801773E8:
    ctx->pc = 0x801773E8u;
    // 801773E8: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_801773EC:
    ctx->pc = 0x801773ECu;
    // 801773EC: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80176860;
        }
    }

label_801773F0:
    ctx->pc = 0x801773F0u;
    ctx->downcount -= 7;
    // 801773F0: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801773F4:
    ctx->pc = 0x801773F4u;
    // 801773F4: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801773F8:
    ctx->pc = 0x801773F8u;
    // 801773F8: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801773FC:
    ctx->pc = 0x801773FCu;
    // 801773FC: stw     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80177400:
    ctx->pc = 0x80177400u;
    // 80177400: lwz     r3, -20352(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20352);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80177404:
    ctx->pc = 0x80177404u;
    // 80177404: cmplwi  r3, 0x0000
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

label_80177408:
    ctx->pc = 0x80177408u;
    // 80177408: bc    12, 2, 0x80177410
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80177410;
        }
    }

label_8017740C:
    ctx->pc = 0x8017740Cu;
    ctx->downcount -= 1;
    // 8017740C: b       0x80177418
    {
            goto label_80177418;
    }

label_80177410:
    ctx->pc = 0x80177410u;
    ctx->downcount -= 2;
    // 80177410: lis     r3, -32716
    ctx->gpr[3] = ((u32)(s32)(-32716) << 16);

label_80177414:
    ctx->pc = 0x80177414u;
    // 80177414: addi    r3, r3, 15800
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(15800);

label_80177418:
    ctx->pc = 0x80177418u;
    ctx->downcount -= 1;
    // 80177418: bl      0x80194DFC
    {
            ctx->lr = 0x8017741Cu;
            ctx->pc = 0x80194DFCu;
            return;
    }

label_8017741C:
    ctx->pc = 0x8017741Cu;
    ctx->downcount -= 2;
    // 8017741C: or.   r31, r3, r3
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

label_80177420:
    ctx->pc = 0x80177420u;
    // 80177420: bc    4, 2, 0x80177434
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80177434;
        }
    }

label_80177424:
    ctx->pc = 0x80177424u;
    ctx->downcount -= 4;
    // 80177424: addi    r3, r13, -25072
    ctx->gpr[3] = ctx->gpr[13] + (u32)(s32)(-25072);

label_80177428:
    ctx->pc = 0x80177428u;
    // 80177428: li      r4, 1074
    ctx->gpr[4] = (u32)(s32)(1074);

label_8017742C:
    ctx->pc = 0x8017742Cu;
    // 8017742C: addi    r5, r13, -25064
    ctx->gpr[5] = ctx->gpr[13] + (u32)(s32)(-25064);

label_80177430:
    ctx->pc = 0x80177430u;
    // 80177430: bl      0x8019BC6C
    {
            ctx->lr = 0x80177434u;
            ctx->pc = 0x8019BC6Cu;
            return;
    }

label_80177434:
    ctx->pc = 0x80177434u;
    ctx->downcount -= 7;
    // 80177434: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80177438:
    ctx->pc = 0x80177438u;
    // 80177438: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_8017743C:
    ctx->pc = 0x8017743Cu;
    // 8017743C: lwz     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80177440:
    ctx->pc = 0x80177440u;
    // 80177440: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80177444:
    ctx->pc = 0x80177444u;
    // 80177444: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_80177448:
    ctx->pc = 0x80177448u;
    // 80177448: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80176860;
        }
    }

label_8017744C:
    ctx->pc = 0x8017744Cu;
    ctx->downcount -= 6;
    // 8017744C: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80177450:
    ctx->pc = 0x80177450u;
    // 80177450: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80177454:
    ctx->pc = 0x80177454u;
    // 80177454: li      r3, 20
    ctx->gpr[3] = (u32)(s32)(20);

label_80177458:
    ctx->pc = 0x80177458u;
    // 80177458: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8017745C:
    ctx->pc = 0x8017745Cu;
    // 8017745C: stw     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80177460:
    ctx->pc = 0x80177460u;
    // 80177460: bl      0x80194A4C
    {
            ctx->lr = 0x80177464u;
            ctx->pc = 0x80194A4Cu;
            return;
    }

label_80177464:
    ctx->pc = 0x80177464u;
    ctx->downcount -= 2;
    // 80177464: or.   r31, r3, r3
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

label_80177468:
    ctx->pc = 0x80177468u;
    // 80177468: bc    4, 2, 0x8017747C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8017747C;
        }
    }

label_8017746C:
    ctx->pc = 0x8017746Cu;
    ctx->downcount -= 4;
    // 8017746C: addi    r3, r13, -25072
    ctx->gpr[3] = ctx->gpr[13] + (u32)(s32)(-25072);

label_80177470:
    ctx->pc = 0x80177470u;
    // 80177470: li      r4, 1102
    ctx->gpr[4] = (u32)(s32)(1102);

label_80177474:
    ctx->pc = 0x80177474u;
    // 80177474: addi    r5, r13, -25048
    ctx->gpr[5] = ctx->gpr[13] + (u32)(s32)(-25048);

label_80177478:
    ctx->pc = 0x80177478u;
    // 80177478: bl      0x8019BC6C
    {
            ctx->lr = 0x8017747Cu;
            ctx->pc = 0x8019BC6Cu;
            return;
    }

label_8017747C:
    ctx->pc = 0x8017747Cu;
    ctx->downcount -= 4;
    // 8017747C: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80177480:
    ctx->pc = 0x80177480u;
    // 80177480: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80177484:
    ctx->pc = 0x80177484u;
    // 80177484: li      r5, 20
    ctx->gpr[5] = (u32)(s32)(20);

label_80177488:
    ctx->pc = 0x80177488u;
    // 80177488: bl      0x80005434
    {
            ctx->lr = 0x8017748Cu;
            ctx->pc = 0x80005434u;
            return;
    }

label_8017748C:
    ctx->pc = 0x8017748Cu;
    ctx->downcount -= 9;
    // 8017748C: lfs     f0, -8344(r2)
    if (!ppc_fp_available_inline(ctx, 0x8017748Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-8344);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80177490:
    ctx->pc = 0x80177490u;
    // 80177490: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80177494:
    ctx->pc = 0x80177494u;
    // 80177494: stfs     f0, 12(r31)
    if (!ppc_fp_available_inline(ctx, 0x80177494u)) return;
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(12);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80177498:
    ctx->pc = 0x80177498u;
    // 80177498: lwz     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_8017749C:
    ctx->pc = 0x8017749Cu;
    // 8017749C: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801774A0:
    ctx->pc = 0x801774A0u;
    // 801774A0: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801774A4:
    ctx->pc = 0x801774A4u;
    // 801774A4: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_801774A8:
    ctx->pc = 0x801774A8u;
    // 801774A8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80176860;
        }
    }

label_801774AC:
    ctx->pc = 0x801774ACu;
    ctx->downcount -= 7;
    // 801774AC: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801774B0:
    ctx->pc = 0x801774B0u;
    // 801774B0: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801774B4:
    ctx->pc = 0x801774B4u;
    // 801774B4: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801774B8:
    ctx->pc = 0x801774B8u;
    // 801774B8: stw     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_801774BC:
    ctx->pc = 0x801774BCu;
    // 801774BC: or   r31, r3, r3
    {
        ctx->gpr[31] = ctx->gpr[3] | ctx->gpr[3];
    }

label_801774C0:
    ctx->pc = 0x801774C0u;
    // 801774C0: lwz     r3, 20(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(20);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801774C4:
    ctx->pc = 0x801774C4u;
    // 801774C4: bl      0x80177A30
    {
            ctx->lr = 0x801774C8u;
            goto label_80177A30;
    }

label_801774C8:
    ctx->pc = 0x801774C8u;
    ctx->downcount -= 3;
    // 801774C8: lwz     r3, 12(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801774CC:
    ctx->pc = 0x801774CCu;
    // 801774CC: li      r4, 20
    ctx->gpr[4] = (u32)(s32)(20);

label_801774D0:
    ctx->pc = 0x801774D0u;
    // 801774D0: bl      0x80194C0C
    {
            ctx->lr = 0x801774D4u;
            ctx->pc = 0x80194C0Cu;
            return;
    }

label_801774D4:
    ctx->pc = 0x801774D4u;
    ctx->downcount -= 2;
    // 801774D4: lwz     r3, 8(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(8);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801774D8:
    ctx->pc = 0x801774D8u;
    // 801774D8: bl      0x80174B1C
    {
            ctx->lr = 0x801774DCu;
            ctx->pc = 0x80174B1Cu;
            return;
    }

label_801774DC:
    ctx->pc = 0x801774DCu;
    ctx->downcount -= 3;
    // 801774DC: lwz     r3, 24(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(24);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801774E0:
    ctx->pc = 0x801774E0u;
    // 801774E0: cmplwi  r3, 0x0000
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

label_801774E4:
    ctx->pc = 0x801774E4u;
    // 801774E4: bc    12, 2, 0x801774EC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801774EC;
        }
    }

label_801774E8:
    ctx->pc = 0x801774E8u;
    ctx->downcount -= 1;
    // 801774E8: bl      0x8019817C
    {
            ctx->lr = 0x801774ECu;
            ctx->pc = 0x8019817Cu;
            return;
    }

label_801774EC:
    ctx->pc = 0x801774ECu;
    ctx->downcount -= 3;
    // 801774EC: lwz     r3, 28(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(28);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801774F0:
    ctx->pc = 0x801774F0u;
    // 801774F0: cmplwi  r3, 0x0000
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

label_801774F4:
    ctx->pc = 0x801774F4u;
    // 801774F4: bc    12, 2, 0x80177504
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80177504;
        }
    }

label_801774F8:
    ctx->pc = 0x801774F8u;
    ctx->downcount -= 3;
    // 801774F8: li      r4, 7
    ctx->gpr[4] = (u32)(s32)(7);

label_801774FC:
    ctx->pc = 0x801774FCu;
    // 801774FC: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_80177500:
    ctx->pc = 0x80177500u;
    // 80177500: bl      0x80195644
    {
            ctx->lr = 0x80177504u;
            ctx->pc = 0x80195644u;
            return;
    }

label_80177504:
    ctx->pc = 0x80177504u;
    ctx->downcount -= 3;
    // 80177504: lwz     r3, 16(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(16);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80177508:
    ctx->pc = 0x80177508u;
    // 80177508: cmplwi  r3, 0x0000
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

label_8017750C:
    ctx->pc = 0x8017750Cu;
    // 8017750C: bc    12, 2, 0x80177518
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80177518;
        }
    }

label_80177510:
    ctx->pc = 0x80177510u;
    ctx->downcount -= 2;
    // 80177510: li      r4, 12
    ctx->gpr[4] = (u32)(s32)(12);

label_80177514:
    ctx->pc = 0x80177514u;
    // 80177514: bl      0x80194C0C
    {
            ctx->lr = 0x80177518u;
            ctx->pc = 0x80194C0Cu;
            return;
    }

label_80177518:
    ctx->pc = 0x80177518u;
    ctx->downcount -= 8;
    // 80177518: lis     r4, -32716
    ctx->gpr[4] = ((u32)(s32)(-32716) << 16);

label_8017751C:
    ctx->pc = 0x8017751Cu;
    // 8017751C: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80177520:
    ctx->pc = 0x80177520u;
    // 80177520: addi    r4, r4, 15800
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(15800);

label_80177524:
    ctx->pc = 0x80177524u;
    // 80177524: lwz     r4, 20(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(20);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80177528:
    ctx->pc = 0x80177528u;
    // 80177528: lwz     r12, 48(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(48);
        ctx->gpr[12] = mem_read32(ctx, ea);
    }

label_8017752C:
    ctx->pc = 0x8017752Cu;
    // 8017752C: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80177530:
    ctx->pc = 0x80177530u;
    // 80177530: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80177534u;
            ctx->pc = target;
            return;
        }
    }

label_80177534:
    ctx->pc = 0x80177534u;
    ctx->downcount -= 6;
    // 80177534: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80177538:
    ctx->pc = 0x80177538u;
    // 80177538: lwz     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_8017753C:
    ctx->pc = 0x8017753Cu;
    // 8017753C: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80177540:
    ctx->pc = 0x80177540u;
    // 80177540: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_80177544:
    ctx->pc = 0x80177544u;
    // 80177544: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80176860;
        }
    }

label_80177548:
    ctx->pc = 0x80177548u;
    ctx->downcount -= 6;
    // 80177548: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8017754C:
    ctx->pc = 0x8017754Cu;
    // 8017754C: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80177550:
    ctx->pc = 0x80177550u;
    // 80177550: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80177554:
    ctx->pc = 0x80177554u;
    // 80177554: lwz     r0, -20352(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20352);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80177558:
    ctx->pc = 0x80177558u;
    // 80177558: cmplw   r3, r0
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

label_8017755C:
    ctx->pc = 0x8017755Cu;
    // 8017755C: bc    4, 2, 0x80177568
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80177568;
        }
    }

label_80177560:
    ctx->pc = 0x80177560u;
    ctx->downcount -= 2;
    // 80177560: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80177564:
    ctx->pc = 0x80177564u;
    // 80177564: stw     r0, -20352(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20352);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80177568:
    ctx->pc = 0x80177568u;
    ctx->downcount -= 4;
    // 80177568: lis     r4, -32716
    ctx->gpr[4] = ((u32)(s32)(-32716) << 16);

label_8017756C:
    ctx->pc = 0x8017756Cu;
    // 8017756C: addi    r0, r4, 15800
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(15800);

label_80177570:
    ctx->pc = 0x80177570u;
    // 80177570: cmplw   r3, r0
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

label_80177574:
    ctx->pc = 0x80177574u;
    // 80177574: bc    4, 2, 0x80177584
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80177584;
        }
    }

label_80177578:
    ctx->pc = 0x80177578u;
    ctx->downcount -= 3;
    // 80177578: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8017757C:
    ctx->pc = 0x8017757Cu;
    // 8017757C: stw     r0, -20344(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20344);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80177580:
    ctx->pc = 0x80177580u;
    // 80177580: stw     r0, -20340(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20340);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80177584:
    ctx->pc = 0x80177584u;
    ctx->downcount -= 7;
    // 80177584: lis     r4, -32716
    ctx->gpr[4] = ((u32)(s32)(-32716) << 16);

label_80177588:
    ctx->pc = 0x80177588u;
    // 80177588: addi    r4, r4, 15800
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(15800);

label_8017758C:
    ctx->pc = 0x8017758Cu;
    // 8017758C: lwz     r4, 20(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(20);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80177590:
    ctx->pc = 0x80177590u;
    // 80177590: lwz     r12, 56(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(56);
        ctx->gpr[12] = mem_read32(ctx, ea);
    }

label_80177594:
    ctx->pc = 0x80177594u;
    // 80177594: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80177598:
    ctx->pc = 0x80177598u;
    // 80177598: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x8017759Cu;
            ctx->pc = target;
            return;
        }
    }

label_8017759C:
    ctx->pc = 0x8017759Cu;
    ctx->downcount -= 5;
    // 8017759C: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801775A0:
    ctx->pc = 0x801775A0u;
    // 801775A0: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801775A4:
    ctx->pc = 0x801775A4u;
    // 801775A4: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_801775A8:
    ctx->pc = 0x801775A8u;
    // 801775A8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80176860;
        }
    }

label_801775AC:
    ctx->pc = 0x801775ACu;
    ctx->downcount -= 14;
    // 801775AC: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801775B0:
    ctx->pc = 0x801775B0u;
    // 801775B0: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801775B4:
    ctx->pc = 0x801775B4u;
    // 801775B4: lis     r4, -32716
    ctx->gpr[4] = ((u32)(s32)(-32716) << 16);

label_801775B8:
    ctx->pc = 0x801775B8u;
    // 801775B8: lis     r3, -32716
    ctx->gpr[3] = ((u32)(s32)(-32716) << 16);

label_801775BC:
    ctx->pc = 0x801775BCu;
    // 801775BC: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801775C0:
    ctx->pc = 0x801775C0u;
    // 801775C0: li      r7, 84
    ctx->gpr[7] = (u32)(s32)(84);

label_801775C4:
    ctx->pc = 0x801775C4u;
    // 801775C4: li      r8, 32
    ctx->gpr[8] = (u32)(s32)(32);

label_801775C8:
    ctx->pc = 0x801775C8u;
    // 801775C8: stw     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_801775CC:
    ctx->pc = 0x801775CCu;
    // 801775CC: addi    r31, r4, 15800
    ctx->gpr[31] = ctx->gpr[4] + (u32)(s32)(15800);

label_801775D0:
    ctx->pc = 0x801775D0u;
    // 801775D0: addi    r4, r3, 23072
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(23072);

label_801775D4:
    ctx->pc = 0x801775D4u;
    // 801775D4: addi    r3, r31, 0
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(0);

label_801775D8:
    ctx->pc = 0x801775D8u;
    // 801775D8: addi    r5, r31, 328
    ctx->gpr[5] = ctx->gpr[31] + (u32)(s32)(328);

label_801775DC:
    ctx->pc = 0x801775DCu;
    // 801775DC: addi    r6, r31, 352
    ctx->gpr[6] = ctx->gpr[31] + (u32)(s32)(352);

label_801775E0:
    ctx->pc = 0x801775E0u;
    // 801775E0: bl      0x80194718
    {
            ctx->lr = 0x801775E4u;
            ctx->pc = 0x80194718u;
            return;
    }

label_801775E4:
    ctx->pc = 0x801775E4u;
    ctx->downcount -= 31;
    // 801775E4: lis     r10, -32745
    ctx->gpr[10] = ((u32)(s32)(-32745) << 16);

label_801775E8:
    ctx->pc = 0x801775E8u;
    // 801775E8: lis     r9, -32745
    ctx->gpr[9] = ((u32)(s32)(-32745) << 16);

label_801775EC:
    ctx->pc = 0x801775ECu;
    // 801775EC: lis     r8, -32745
    ctx->gpr[8] = ((u32)(s32)(-32745) << 16);

label_801775F0:
    ctx->pc = 0x801775F0u;
    // 801775F0: lis     r7, -32745
    ctx->gpr[7] = ((u32)(s32)(-32745) << 16);

label_801775F4:
    ctx->pc = 0x801775F4u;
    // 801775F4: lis     r6, -32745
    ctx->gpr[6] = ((u32)(s32)(-32745) << 16);

label_801775F8:
    ctx->pc = 0x801775F8u;
    // 801775F8: lis     r5, -32745
    ctx->gpr[5] = ((u32)(s32)(-32745) << 16);

label_801775FC:
    ctx->pc = 0x801775FCu;
    // 801775FC: lis     r4, -32745
    ctx->gpr[4] = ((u32)(s32)(-32745) << 16);

label_80177600:
    ctx->pc = 0x80177600u;
    // 80177600: lis     r3, -32745
    ctx->gpr[3] = ((u32)(s32)(-32745) << 16);

label_80177604:
    ctx->pc = 0x80177604u;
    // 80177604: addi    r11, r10, 29868
    ctx->gpr[11] = ctx->gpr[10] + (u32)(s32)(29868);

label_80177608:
    ctx->pc = 0x80177608u;
    // 80177608: addi    r10, r31, 0
    ctx->gpr[10] = ctx->gpr[31] + (u32)(s32)(0);

label_8017760C:
    ctx->pc = 0x8017760Cu;
    // 8017760C: addi    r9, r9, 30024
    ctx->gpr[9] = ctx->gpr[9] + (u32)(s32)(30024);

label_80177610:
    ctx->pc = 0x80177610u;
    // 80177610: addi    r8, r8, 29240
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(29240);

label_80177614:
    ctx->pc = 0x80177614u;
    // 80177614: addi    r7, r7, 29564
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(29564);

label_80177618:
    ctx->pc = 0x80177618u;
    // 80177618: addi    r6, r6, 26004
    ctx->gpr[6] = ctx->gpr[6] + (u32)(s32)(26004);

label_8017761C:
    ctx->pc = 0x8017761Cu;
    // 8017761C: addi    r5, r5, 26324
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(26324);

label_80177620:
    ctx->pc = 0x80177620u;
    // 80177620: addi    r4, r4, 29120
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(29120);

label_80177624:
    ctx->pc = 0x80177624u;
    // 80177624: addi    r0, r3, 25404
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(25404);

label_80177628:
    ctx->pc = 0x80177628u;
    // 80177628: stw     r11, 48(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(48);
        mem_write32(ctx, ea, (u32)ctx->gpr[11]);
    }

label_8017762C:
    ctx->pc = 0x8017762Cu;
    // 8017762C: stw     r9, 56(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(56);
        mem_write32(ctx, ea, (u32)ctx->gpr[9]);
    }

label_80177630:
    ctx->pc = 0x80177630u;
    // 80177630: stw     r8, 60(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(60);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_80177634:
    ctx->pc = 0x80177634u;
    // 80177634: stw     r7, 80(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(80);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_80177638:
    ctx->pc = 0x80177638u;
    // 80177638: stw     r6, 64(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(64);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_8017763C:
    ctx->pc = 0x8017763Cu;
    // 8017763C: stw     r5, 68(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(68);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80177640:
    ctx->pc = 0x80177640u;
    // 80177640: stw     r4, 72(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(72);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80177644:
    ctx->pc = 0x80177644u;
    // 80177644: stw     r0, 76(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(76);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80177648:
    ctx->pc = 0x80177648u;
    // 80177648: lwz     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_8017764C:
    ctx->pc = 0x8017764Cu;
    // 8017764C: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80177650:
    ctx->pc = 0x80177650u;
    // 80177650: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80177654:
    ctx->pc = 0x80177654u;
    // 80177654: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_80177658:
    ctx->pc = 0x80177658u;
    // 80177658: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80176860;
        }
    }

label_8017765C:
    ctx->pc = 0x8017765Cu;
    ctx->downcount -= 8;
    // 8017765C: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80177660:
    ctx->pc = 0x80177660u;
    // 80177660: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80177664:
    ctx->pc = 0x80177664u;
    // 80177664: lis     r3, -32691
    ctx->gpr[3] = ((u32)(s32)(-32691) << 16);

label_80177668:
    ctx->pc = 0x80177668u;
    // 80177668: li      r4, 28
    ctx->gpr[4] = (u32)(s32)(28);

label_8017766C:
    ctx->pc = 0x8017766Cu;
    // 8017766C: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80177670:
    ctx->pc = 0x80177670u;
    // 80177670: addi    r3, r3, 13576
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(13576);

label_80177674:
    ctx->pc = 0x80177674u;
    // 80177674: li      r5, 4
    ctx->gpr[5] = (u32)(s32)(4);

label_80177678:
    ctx->pc = 0x80177678u;
    // 80177678: bl      0x8018EF60
    {
            ctx->lr = 0x8017767Cu;
            ctx->pc = 0x8018EF60u;
            return;
    }

label_8017767C:
    ctx->pc = 0x8017767Cu;
    ctx->downcount -= 5;
    // 8017767C: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80177680:
    ctx->pc = 0x80177680u;
    // 80177680: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80177684:
    ctx->pc = 0x80177684u;
    // 80177684: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_80177688:
    ctx->pc = 0x80177688u;
    // 80177688: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80176860;
        }
    }

label_8017768C:
    ctx->pc = 0x8017768Cu;
    ctx->downcount -= 2;
    // 8017768C: cmplwi  r3, 0x0000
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

label_80177690:
    ctx->pc = 0x80177690u;
    // 80177690: bc    12, 2, 0x8017769C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8017769C;
        }
    }

label_80177694:
    ctx->pc = 0x80177694u;
    ctx->downcount -= 2;
    // 80177694: lwz     r3, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80177698:
    ctx->pc = 0x80177698u;
    // 80177698: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80176860;
        }
    }

label_8017769C:
    ctx->pc = 0x8017769Cu;
    ctx->downcount -= 2;
    // 8017769C: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_801776A0:
    ctx->pc = 0x801776A0u;
    // 801776A0: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80176860;
        }
    }

label_801776A4:
    ctx->pc = 0x801776A4u;
    ctx->downcount -= 4;
    // 801776A4: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_801776A8:
    ctx->pc = 0x801776A8u;
    // 801776A8: stw     r0, -20328(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20328);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801776AC:
    ctx->pc = 0x801776ACu;
    // 801776AC: stw     r0, -20332(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20332);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801776B0:
    ctx->pc = 0x801776B0u;
    // 801776B0: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80176860;
        }
    }

label_801776B4:
    ctx->pc = 0x801776B4u;
    ctx->downcount -= 7;
    // 801776B4: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801776B8:
    ctx->pc = 0x801776B8u;
    // 801776B8: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801776BC:
    ctx->pc = 0x801776BCu;
    // 801776BC: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801776C0:
    ctx->pc = 0x801776C0u;
    // 801776C0: stw     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_801776C4:
    ctx->pc = 0x801776C4u;
    // 801776C4: lwz     r0, -20328(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20328);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801776C8:
    ctx->pc = 0x801776C8u;
    // 801776C8: cmpwi   r0, 0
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

label_801776CC:
    ctx->pc = 0x801776CCu;
    // 801776CC: bc    12, 2, 0x801776FC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801776FC;
        }
    }

label_801776D0:
    ctx->pc = 0x801776D0u;
    ctx->downcount -= 3;
    // 801776D0: lwz     r0, -20332(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20332);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801776D4:
    ctx->pc = 0x801776D4u;
    // 801776D4: cmpwi   r0, 0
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

label_801776D8:
    ctx->pc = 0x801776D8u;
    // 801776D8: bc    4, 2, 0x801776FC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801776FC;
        }
    }

label_801776DC:
    ctx->pc = 0x801776DCu;
    ctx->downcount -= 2;
    // 801776DC: lwz     r31, -20336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20336);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_801776E0:
    ctx->pc = 0x801776E0u;
    // 801776E0: b       0x801776F4
    {
            goto label_801776F4;
    }

label_801776E4:
    ctx->pc = 0x801776E4u;
    ctx->downcount -= 4;
    // 801776E4: lwz     r12, 4(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(4);
        ctx->gpr[12] = mem_read32(ctx, ea);
    }

label_801776E8:
    ctx->pc = 0x801776E8u;
    // 801776E8: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801776EC:
    ctx->pc = 0x801776ECu;
    // 801776EC: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801776F0u;
            ctx->pc = target;
            return;
        }
    }

label_801776F0:
    ctx->pc = 0x801776F0u;
    ctx->downcount -= 1;
    // 801776F0: lwz     r31, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_801776F4:
    ctx->downcount -= 2;
    // 801776F4: cmplwi  r31, 0x0000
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

label_801776F8:
    // 801776F8: bc    4, 2, 0x801776E4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801776E4u;
                return;
            }
            goto label_801776E4;
        }
    }

label_801776FC:
    ctx->pc = 0x801776FCu;
    ctx->downcount -= 6;
    // 801776FC: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80177700:
    ctx->pc = 0x80177700u;
    // 80177700: lwz     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80177704:
    ctx->pc = 0x80177704u;
    // 80177704: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80177708:
    ctx->pc = 0x80177708u;
    // 80177708: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_8017770C:
    ctx->pc = 0x8017770Cu;
    // 8017770C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80176860;
        }
    }

label_80177710:
    ctx->pc = 0x80177710u;
    ctx->downcount -= 5;
    // 80177710: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80177714:
    ctx->pc = 0x80177714u;
    // 80177714: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80177718:
    ctx->pc = 0x80177718u;
    // 80177718: cmplwi  r3, 0x0000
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

label_8017771C:
    ctx->pc = 0x8017771Cu;
    // 8017771C: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80177720:
    ctx->pc = 0x80177720u;
    // 80177720: bc    12, 2, 0x80177740
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80177740;
        }
    }

label_80177724:
    ctx->pc = 0x80177724u;
    ctx->downcount -= 7;
    // 80177724: stfs     f1, 4(r3)
    if (!ppc_fp_available_inline(ctx, 0x80177724u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_80177728:
    ctx->pc = 0x80177728u;
    // 80177728: lwz     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8017772C:
    ctx->pc = 0x8017772Cu;
    // 8017772C: rlwinm r0, r0, 0, 2, 0
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xBFFFFFFFu;
    }

label_80177730:
    ctx->pc = 0x80177730u;
    // 80177730: oris    r0, r0, 0x0800
    ctx->gpr[0] = ctx->gpr[0] | (0x0800u << 16);

label_80177734:
    ctx->pc = 0x80177734u;
    // 80177734: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80177738:
    ctx->pc = 0x80177738u;
    // 80177738: lwz     r3, 20(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(20);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8017773C:
    ctx->pc = 0x8017773Cu;
    // 8017773C: bl      0x8017E654
    {
            ctx->lr = 0x80177740u;
            ctx->pc = 0x8017E654u;
            return;
    }

label_80177740:
    ctx->pc = 0x80177740u;
    ctx->downcount -= 5;
    // 80177740: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80177744:
    ctx->pc = 0x80177744u;
    // 80177744: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80177748:
    ctx->pc = 0x80177748u;
    // 80177748: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_8017774C:
    ctx->pc = 0x8017774Cu;
    // 8017774C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80176860;
        }
    }

label_80177750:
    ctx->pc = 0x80177750u;
    ctx->downcount -= 10;
    // 80177750: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80177754:
    ctx->pc = 0x80177754u;
    // 80177754: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80177758:
    ctx->pc = 0x80177758u;
    // 80177758: stw     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8017775C:
    ctx->pc = 0x8017775Cu;
    // 8017775C: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80177760:
    ctx->pc = 0x80177760u;
    // 80177760: or.   r31, r3, r3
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

label_80177764:
    ctx->pc = 0x80177764u;
    // 80177764: stw     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80177768:
    ctx->pc = 0x80177768u;
    // 80177768: or   r30, r5, r5
    {
        ctx->gpr[30] = ctx->gpr[5] | ctx->gpr[5];
    }

label_8017776C:
    ctx->pc = 0x8017776Cu;
    // 8017776C: stw     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_80177770:
    ctx->pc = 0x80177770u;
    // 80177770: or   r29, r4, r4
    {
        ctx->gpr[29] = ctx->gpr[4] | ctx->gpr[4];
    }

label_80177774:
    ctx->pc = 0x80177774u;
    // 80177774: bc    12, 2, 0x801778EC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801778EC;
        }
    }

label_80177778:
    ctx->pc = 0x80177778u;
    ctx->downcount -= 3;
    // 80177778: lwz     r3, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8017777C:
    ctx->pc = 0x8017777Cu;
    // 8017777C: rlwinm. r0, r3, 0, 1, 1
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x40000000u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80177780:
    ctx->pc = 0x80177780u;
    // 80177780: bc    12, 2, 0x80177788
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80177788;
        }
    }

label_80177784:
    ctx->pc = 0x80177784u;
    ctx->downcount -= 1;
    // 80177784: b       0x801778EC
    {
            goto label_801778EC;
    }

label_80177788:
    ctx->pc = 0x80177788u;
    ctx->downcount -= 2;
    // 80177788: rlwinm. r0, r3, 0, 4, 4
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x08000000u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_8017778C:
    ctx->pc = 0x8017778Cu;
    // 8017778C: bc    12, 2, 0x801777A0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801777A0;
        }
    }

label_80177790:
    ctx->pc = 0x80177790u;
    ctx->downcount -= 4;
    // 80177790: rlwinm r0, r3, 0, 5, 3
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xF7FFFFFFu;
    }

label_80177794:
    ctx->pc = 0x80177794u;
    // 80177794: lfs     f1, -8336(r2)
    if (!ppc_fp_available_inline(ctx, 0x80177794u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-8336);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80177798:
    ctx->pc = 0x80177798u;
    // 80177798: stw     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8017779C:
    ctx->pc = 0x8017779Cu;
    // 8017779C: b       0x801777B0
    {
            goto label_801777B0;
    }

label_801777A0:
    ctx->pc = 0x801777A0u;
    ctx->downcount -= 4;
    // 801777A0: lfs     f1, 16(r31)
    if (!ppc_fp_available_inline(ctx, 0x801777A0u)) return;
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(16);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_801777A4:
    ctx->pc = 0x801777A4u;
    // 801777A4: lfs     f0, 4(r31)
    if (!ppc_fp_available_inline(ctx, 0x801777A4u)) return;
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(4);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_801777A8:
    ctx->pc = 0x801777A8u;
    // 801777A8: fadds   f0, f0, f1
    if (!ppc_fp_available_inline(ctx, 0x801777A8u)) return;
    ppc_fadds(ctx, 0, 0, 1);

label_801777AC:
    ctx->pc = 0x801777ACu;
    // 801777AC: stfs     f0, 4(r31)
    if (!ppc_fp_available_inline(ctx, 0x801777ACu)) return;
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(4);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_801777B0:
    ctx->pc = 0x801777B0u;
    ctx->downcount -= 3;
    // 801777B0: lwz     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801777B4:
    ctx->pc = 0x801777B4u;
    // 801777B4: rlwinm. r0, r0, 0, 2, 2
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x20000000u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_801777B8:
    ctx->pc = 0x801777B8u;
    // 801777B8: bc    12, 2, 0x8017783C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8017783C;
        }
    }

label_801777BC:
    ctx->pc = 0x801777BCu;
    ctx->downcount -= 5;
    // 801777BC: lfs     f2, 12(r31)
    if (!ppc_fp_available_inline(ctx, 0x801777BCu)) return;
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(12);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_801777C0:
    ctx->pc = 0x801777C0u;
    // 801777C0: lfs     f0, 4(r31)
    if (!ppc_fp_available_inline(ctx, 0x801777C0u)) return;
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(4);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_801777C4:
    ctx->pc = 0x801777C4u;
    // 801777C4: fcmpo   cr0, f2, f0
    if (!ppc_fp_available_inline(ctx, 0x801777C4u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[2], ctx->fpr[0], true);

label_801777C8:
    ctx->pc = 0x801777C8u;
    // 801777C8: cror    2, 0, 2
    {
        u32 a = (ctx->cr >> (31u - 0u)) & 1u;
        u32 b = (ctx->cr >> (31u - 2u)) & 1u;
        u32 mask = 0x80000000u >> 2;
        u32 value = (a | b) & 1u;
        ctx->cr = (ctx->cr & ~mask) | (value ? mask : 0u);
    }

label_801777CC:
    ctx->pc = 0x801777CCu;
    // 801777CC: bc    4, 2, 0x8017783C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8017783C;
        }
    }

label_801777D0:
    ctx->pc = 0x801777D0u;
    ctx->downcount -= 3;
    // 801777D0: lfs     f0, 8(r31)
    if (!ppc_fp_available_inline(ctx, 0x801777D0u)) return;
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(8);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_801777D4:
    ctx->pc = 0x801777D4u;
    // 801777D4: fcmpo   cr0, f0, f2
    if (!ppc_fp_available_inline(ctx, 0x801777D4u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[0], ctx->fpr[2], true);

label_801777D8:
    ctx->pc = 0x801777D8u;
    // 801777D8: bc    4, 0, 0x80177824
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80177824;
        }
    }

label_801777DC:
    ctx->pc = 0x801777DCu;
    ctx->downcount -= 4;
    // 801777DC: lwz     r3, 20(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(20);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801777E0:
    ctx->pc = 0x801777E0u;
    // 801777E0: or   r4, r29, r29
    {
        ctx->gpr[4] = ctx->gpr[29] | ctx->gpr[29];
    }

label_801777E4:
    ctx->pc = 0x801777E4u;
    // 801777E4: or   r5, r30, r30
    {
        ctx->gpr[5] = ctx->gpr[30] | ctx->gpr[30];
    }

label_801777E8:
    ctx->pc = 0x801777E8u;
    // 801777E8: bl      0x8017E6F8
    {
            ctx->lr = 0x801777ECu;
            ctx->pc = 0x8017E6F8u;
            return;
    }

label_801777EC:
    ctx->pc = 0x801777ECu;
    ctx->downcount -= 6;
    // 801777EC: lfs     f2, 8(r31)
    if (!ppc_fp_available_inline(ctx, 0x801777ECu)) return;
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(8);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_801777F0:
    ctx->pc = 0x801777F0u;
    // 801777F0: lfs     f1, 4(r31)
    if (!ppc_fp_available_inline(ctx, 0x801777F0u)) return;
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(4);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_801777F4:
    ctx->pc = 0x801777F4u;
    // 801777F4: lfs     f0, 12(r31)
    if (!ppc_fp_available_inline(ctx, 0x801777F4u)) return;
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(12);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_801777F8:
    ctx->pc = 0x801777F8u;
    // 801777F8: fsubs   f1, f1, f2
    if (!ppc_fp_available_inline(ctx, 0x801777F8u)) return;
    ppc_fsubs(ctx, 1, 1, 2);

label_801777FC:
    ctx->pc = 0x801777FCu;
    // 801777FC: fsubs   f2, f0, f2
    if (!ppc_fp_available_inline(ctx, 0x801777FCu)) return;
    ppc_fsubs(ctx, 2, 0, 2);

label_80177800:
    ctx->pc = 0x80177800u;
    // 80177800: bl      0x8016DA08
    {
            ctx->lr = 0x80177804u;
            ctx->pc = 0x8016DA08u;
            return;
    }

label_80177804:
    ctx->pc = 0x80177804u;
    ctx->downcount -= 7;
    // 80177804: lfs     f0, 8(r31)
    if (!ppc_fp_available_inline(ctx, 0x80177804u)) return;
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(8);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80177808:
    ctx->pc = 0x80177808u;
    // 80177808: fadd   f0, f0, f1
    if (!ppc_fp_available_inline(ctx, 0x80177808u)) return;
    ppc_fadd(ctx, 0, 0, 1);

label_8017780C:
    ctx->pc = 0x8017780Cu;
    // 8017780C: frsp    f0, f0
    if (!ppc_fp_available_inline(ctx, 0x8017780Cu)) return;
    ppc_frsp(ctx, 0, 0);

label_80177810:
    ctx->pc = 0x80177810u;
    // 80177810: stfs     f0, 4(r31)
    if (!ppc_fp_available_inline(ctx, 0x80177810u)) return;
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(4);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80177814:
    ctx->pc = 0x80177814u;
    // 80177814: lwz     r3, 20(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(20);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80177818:
    ctx->pc = 0x80177818u;
    // 80177818: lfs     f1, 4(r31)
    if (!ppc_fp_available_inline(ctx, 0x80177818u)) return;
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(4);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8017781C:
    ctx->pc = 0x8017781Cu;
    // 8017781C: bl      0x8017E654
    {
            ctx->lr = 0x80177820u;
            ctx->pc = 0x8017E654u;
            return;
    }

label_80177820:
    ctx->pc = 0x80177820u;
    ctx->downcount -= 1;
    // 80177820: b       0x80177828
    {
            goto label_80177828;
    }

label_80177824:
    ctx->pc = 0x80177824u;
    ctx->downcount -= 1;
    // 80177824: stfs     f2, 4(r31)
    if (!ppc_fp_available_inline(ctx, 0x80177824u)) return;
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(4);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[2]));
    }

label_80177828:
    ctx->pc = 0x80177828u;
    ctx->downcount -= 5;
    // 80177828: lwz     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8017782C:
    ctx->pc = 0x8017782Cu;
    // 8017782C: lfs     f1, -8336(r2)
    if (!ppc_fp_available_inline(ctx, 0x8017782Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-8336);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80177830:
    ctx->pc = 0x80177830u;
    // 80177830: oris    r0, r0, 0x0400
    ctx->gpr[0] = ctx->gpr[0] | (0x0400u << 16);

label_80177834:
    ctx->pc = 0x80177834u;
    // 80177834: stw     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80177838:
    ctx->pc = 0x80177838u;
    // 80177838: b       0x80177848
    {
            goto label_80177848;
    }

label_8017783C:
    ctx->pc = 0x8017783Cu;
    ctx->downcount -= 3;
    // 8017783C: lwz     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80177840:
    ctx->pc = 0x80177840u;
    // 80177840: rlwinm r0, r0, 0, 6, 4
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFBFFFFFFu;
    }

label_80177844:
    ctx->pc = 0x80177844u;
    // 80177844: stw     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80177848:
    ctx->pc = 0x80177848u;
    ctx->downcount -= 3;
    // 80177848: lwz     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8017784C:
    ctx->pc = 0x8017784Cu;
    // 8017784C: rlwinm. r0, r0, 0, 3, 3
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x10000000u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80177850:
    ctx->pc = 0x80177850u;
    // 80177850: bc    12, 2, 0x80177868
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80177868;
        }
    }

label_80177854:
    ctx->pc = 0x80177854u;
    ctx->downcount -= 4;
    // 80177854: lwz     r3, 20(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(20);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80177858:
    ctx->pc = 0x80177858u;
    // 80177858: or   r4, r29, r29
    {
        ctx->gpr[4] = ctx->gpr[29] | ctx->gpr[29];
    }

label_8017785C:
    ctx->pc = 0x8017785Cu;
    // 8017785C: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80177860:
    ctx->pc = 0x80177860u;
    // 80177860: bl      0x8017FF34
    {
            ctx->lr = 0x80177864u;
            ctx->pc = 0x8017FF34u;
            return;
    }

label_80177864:
    ctx->pc = 0x80177864u;
    ctx->downcount -= 1;
    // 80177864: b       0x80177878
    {
            goto label_80177878;
    }

label_80177868:
    ctx->pc = 0x80177868u;
    ctx->downcount -= 4;
    // 80177868: lwz     r3, 20(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(20);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8017786C:
    ctx->pc = 0x8017786Cu;
    // 8017786C: or   r4, r29, r29
    {
        ctx->gpr[4] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80177870:
    ctx->pc = 0x80177870u;
    // 80177870: or   r5, r30, r30
    {
        ctx->gpr[5] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80177874:
    ctx->pc = 0x80177874u;
    // 80177874: bl      0x8017FF34
    {
            ctx->lr = 0x80177878u;
            ctx->pc = 0x8017FF34u;
            return;
    }

label_80177878:
    ctx->pc = 0x80177878u;
    ctx->downcount -= 3;
    // 80177878: lwz     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8017787C:
    ctx->pc = 0x8017787Cu;
    // 8017787C: rlwinm. r0, r0, 0, 2, 2
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x20000000u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80177880:
    ctx->pc = 0x80177880u;
    // 80177880: bc    4, 2, 0x801778C0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801778C0;
        }
    }

label_80177884:
    ctx->pc = 0x80177884u;
    ctx->downcount -= 5;
    // 80177884: lfs     f1, 12(r31)
    if (!ppc_fp_available_inline(ctx, 0x80177884u)) return;
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(12);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80177888:
    ctx->pc = 0x80177888u;
    // 80177888: lfs     f0, 4(r31)
    if (!ppc_fp_available_inline(ctx, 0x80177888u)) return;
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(4);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_8017788C:
    ctx->pc = 0x8017788Cu;
    // 8017788C: fcmpo   cr0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x8017788Cu)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[1], ctx->fpr[0], true);

label_80177890:
    ctx->pc = 0x80177890u;
    // 80177890: cror    2, 0, 2
    {
        u32 a = (ctx->cr >> (31u - 0u)) & 1u;
        u32 b = (ctx->cr >> (31u - 2u)) & 1u;
        u32 mask = 0x80000000u >> 2;
        u32 value = (a | b) & 1u;
        ctx->cr = (ctx->cr & ~mask) | (value ? mask : 0u);
    }

label_80177894:
    ctx->pc = 0x80177894u;
    // 80177894: bc    4, 2, 0x801778C0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801778C0;
        }
    }

label_80177898:
    ctx->pc = 0x80177898u;
    ctx->downcount -= 2;
    // 80177898: cmplwi  r31, 0x0000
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

label_8017789C:
    ctx->pc = 0x8017789Cu;
    // 8017789C: bc    12, 2, 0x801778C0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801778C0;
        }
    }

label_801778A0:
    ctx->pc = 0x801778A0u;
    ctx->downcount -= 5;
    // 801778A0: lwz     r3, 20(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(20);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801778A4:
    ctx->pc = 0x801778A4u;
    // 801778A4: or   r4, r29, r29
    {
        ctx->gpr[4] = ctx->gpr[29] | ctx->gpr[29];
    }

label_801778A8:
    ctx->pc = 0x801778A8u;
    // 801778A8: lfs     f1, 16(r31)
    if (!ppc_fp_available_inline(ctx, 0x801778A8u)) return;
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(16);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_801778AC:
    ctx->pc = 0x801778ACu;
    // 801778AC: or   r5, r30, r30
    {
        ctx->gpr[5] = ctx->gpr[30] | ctx->gpr[30];
    }

label_801778B0:
    ctx->pc = 0x801778B0u;
    // 801778B0: bl      0x8017E6F8
    {
            ctx->lr = 0x801778B4u;
            ctx->pc = 0x8017E6F8u;
            return;
    }

label_801778B4:
    ctx->pc = 0x801778B4u;
    ctx->downcount -= 3;
    // 801778B4: lwz     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801778B8:
    ctx->pc = 0x801778B8u;
    // 801778B8: oris    r0, r0, 0x4000
    ctx->gpr[0] = ctx->gpr[0] | (0x4000u << 16);

label_801778BC:
    ctx->pc = 0x801778BCu;
    // 801778BC: stw     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801778C0:
    ctx->pc = 0x801778C0u;
    ctx->downcount -= 3;
    // 801778C0: lwz     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801778C4:
    ctx->pc = 0x801778C4u;
    // 801778C4: rlwinm. r4, r0, 0, 1, 1
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x40000000u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[4];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_801778C8:
    ctx->pc = 0x801778C8u;
    // 801778C8: bc    12, 2, 0x801778D8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801778D8;
        }
    }

label_801778CC:
    ctx->pc = 0x801778CCu;
    ctx->downcount -= 3;
    // 801778CC: lwz     r3, -20328(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20328);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801778D0:
    ctx->pc = 0x801778D0u;
    // 801778D0: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_801778D4:
    ctx->pc = 0x801778D4u;
    // 801778D4: stw     r0, -20328(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20328);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801778D8:
    ctx->pc = 0x801778D8u;
    ctx->downcount -= 2;
    // 801778D8: cmplwi  r4, 0x0000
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

label_801778DC:
    ctx->pc = 0x801778DCu;
    // 801778DC: bc    4, 2, 0x801778EC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801778EC;
        }
    }

label_801778E0:
    ctx->pc = 0x801778E0u;
    ctx->downcount -= 3;
    // 801778E0: lwz     r3, -20332(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20332);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801778E4:
    ctx->pc = 0x801778E4u;
    // 801778E4: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_801778E8:
    ctx->pc = 0x801778E8u;
    // 801778E8: stw     r0, -20332(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20332);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801778EC:
    ctx->pc = 0x801778ECu;
    ctx->downcount -= 8;
    // 801778EC: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801778F0:
    ctx->pc = 0x801778F0u;
    // 801778F0: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_801778F4:
    ctx->pc = 0x801778F4u;
    // 801778F4: lwz     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_801778F8:
    ctx->pc = 0x801778F8u;
    // 801778F8: lwz     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_801778FC:
    ctx->pc = 0x801778FCu;
    // 801778FC: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80177900:
    ctx->pc = 0x80177900u;
    // 80177900: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_80177904:
    ctx->pc = 0x80177904u;
    // 80177904: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80176860;
        }
    }

label_80177908:
    ctx->pc = 0x80177908u;
    ctx->downcount -= 8;
    // 80177908: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8017790C:
    ctx->pc = 0x8017790Cu;
    // 8017790C: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80177910:
    ctx->pc = 0x80177910u;
    // 80177910: stw     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80177914:
    ctx->pc = 0x80177914u;
    // 80177914: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80177918:
    ctx->pc = 0x80177918u;
    // 80177918: stw     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_8017791C:
    ctx->pc = 0x8017791Cu;
    // 8017791C: stw     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_80177920:
    ctx->pc = 0x80177920u;
    // 80177920: or.   r29, r3, r3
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

label_80177924:
    ctx->pc = 0x80177924u;
    // 80177924: bc    12, 2, 0x80177A10
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80177A10;
        }
    }

label_80177928:
    ctx->pc = 0x80177928u;
    ctx->downcount -= 1;
    // 80177928: bl      0x80177AA0
    {
            ctx->lr = 0x8017792Cu;
            goto label_80177AA0;
    }

label_8017792C:
    ctx->pc = 0x8017792Cu;
    ctx->downcount -= 3;
    // 8017792C: or.   r31, r3, r3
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

label_80177930:
    ctx->pc = 0x80177930u;
    // 80177930: lwz     r0, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80177934:
    ctx->pc = 0x80177934u;
    // 80177934: bc    12, 2, 0x80177948
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80177948;
        }
    }

label_80177938:
    ctx->pc = 0x80177938u;
    ctx->downcount -= 4;
    // 80177938: lwz     r3, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8017793C:
    ctx->pc = 0x8017793Cu;
    // 8017793C: rlwinm r0, r0, 0, 2, 3
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x30000000u;
    }

label_80177940:
    ctx->pc = 0x80177940u;
    // 80177940: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_80177944:
    ctx->pc = 0x80177944u;
    // 80177944: stw     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80177948:
    ctx->pc = 0x80177948u;
    ctx->downcount -= 3;
    // 80177948: lfs     f1, -8336(r2)
    if (!ppc_fp_available_inline(ctx, 0x80177948u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-8336);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8017794C:
    ctx->pc = 0x8017794Cu;
    // 8017794C: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80177950:
    ctx->pc = 0x80177950u;
    // 80177950: bl      0x80179E88
    {
            ctx->lr = 0x80177954u;
            goto label_80179E88;
    }

label_80177954:
    ctx->pc = 0x80177954u;
    ctx->downcount -= 3;
    // 80177954: lfs     f1, 4(r29)
    if (!ppc_fp_available_inline(ctx, 0x80177954u)) return;
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(4);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80177958:
    ctx->pc = 0x80177958u;
    // 80177958: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_8017795C:
    ctx->pc = 0x8017795Cu;
    // 8017795C: bl      0x80179E98
    {
            ctx->lr = 0x80177960u;
            goto label_80179E98;
    }

label_80177960:
    ctx->pc = 0x80177960u;
    ctx->downcount -= 2;
    // 80177960: lwz     r3, 8(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(8);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80177964:
    ctx->pc = 0x80177964u;
    // 80177964: bl      0x8017FFA4
    {
            ctx->lr = 0x80177968u;
            ctx->pc = 0x8017FFA4u;
            return;
    }

label_80177968:
    ctx->pc = 0x80177968u;
    ctx->downcount -= 3;
    // 80177968: cmplwi  r31, 0x0000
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

label_8017796C:
    ctx->pc = 0x8017796Cu;
    // 8017796C: or   r30, r3, r3
    {
        ctx->gpr[30] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80177970:
    ctx->pc = 0x80177970u;
    // 80177970: bc    12, 2, 0x80177988
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80177988;
        }
    }

label_80177974:
    ctx->pc = 0x80177974u;
    ctx->downcount -= 3;
    // 80177974: lwz     r3, 20(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(20);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80177978:
    ctx->pc = 0x80177978u;
    // 80177978: cmplwi  r3, 0x0000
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

label_8017797C:
    ctx->pc = 0x8017797Cu;
    // 8017797C: bc    12, 2, 0x80177984
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80177984;
        }
    }

label_80177980:
    ctx->pc = 0x80177980u;
    ctx->downcount -= 1;
    // 80177980: bl      0x8017E530
    {
            ctx->lr = 0x80177984u;
            ctx->pc = 0x8017E530u;
            return;
    }

label_80177984:
    ctx->pc = 0x80177984u;
    ctx->downcount -= 1;
    // 80177984: stw     r30, 20(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80177988:
    ctx->pc = 0x80177988u;
    ctx->downcount -= 3;
    // 80177988: lwz     r4, 12(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(12);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8017798C:
    ctx->pc = 0x8017798Cu;
    // 8017798C: cmplwi  r4, 0x0000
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

label_80177990:
    ctx->pc = 0x80177990u;
    // 80177990: bc    12, 2, 0x80177A08
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80177A08;
        }
    }

label_80177994:
    ctx->pc = 0x80177994u;
    ctx->downcount -= 3;
    // 80177994: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80177998:
    ctx->pc = 0x80177998u;
    // 80177998: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_8017799C:
    ctx->pc = 0x8017799Cu;
    // 8017799C: bl      0x80191240
    {
            ctx->lr = 0x801779A0u;
            ctx->pc = 0x80191240u;
            return;
    }

label_801779A0:
    ctx->pc = 0x801779A0u;
    ctx->downcount -= 2;
    // 801779A0: or.   r30, r3, r3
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

label_801779A4:
    ctx->pc = 0x801779A4u;
    // 801779A4: bc    12, 2, 0x801779E0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801779E0;
        }
    }

label_801779A8:
    ctx->pc = 0x801779A8u;
    ctx->downcount -= 1;
    // 801779A8: bc    12, 2, 0x801779EC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801779EC;
        }
    }

label_801779AC:
    ctx->pc = 0x801779ACu;
    ctx->downcount -= 6;
    // 801779AC: lhz     r3, 4(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(4);
        ctx->gpr[3] = mem_read16(ctx, ea);
    }

label_801779B0:
    ctx->pc = 0x801779B0u;
    // 801779B0: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_801779B4:
    ctx->pc = 0x801779B4u;
    // 801779B4: sth     r0, 4(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(4);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801779B8:
    ctx->pc = 0x801779B8u;
    // 801779B8: lhz     r0, 4(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_801779BC:
    ctx->pc = 0x801779BCu;
    // 801779BC: cmplwi  r0, 0xFFFF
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

label_801779C0:
    ctx->pc = 0x801779C0u;
    // 801779C0: bc    4, 2, 0x801779EC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801779EC;
        }
    }

label_801779C4:
    ctx->pc = 0x801779C4u;
    ctx->downcount -= 6;
    // 801779C4: lis     r3, -32716
    ctx->gpr[3] = ((u32)(s32)(-32716) << 16);

label_801779C8:
    ctx->pc = 0x801779C8u;
    // 801779C8: lis     r5, -32716
    ctx->gpr[5] = ((u32)(s32)(-32716) << 16);

label_801779CC:
    ctx->pc = 0x801779CCu;
    // 801779CC: addi    r3, r3, 16168
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(16168);

label_801779D0:
    ctx->pc = 0x801779D0u;
    // 801779D0: li      r4, 93
    ctx->gpr[4] = (u32)(s32)(93);

label_801779D4:
    ctx->pc = 0x801779D4u;
    // 801779D4: addi    r5, r5, 16180
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(16180);

label_801779D8:
    ctx->pc = 0x801779D8u;
    // 801779D8: bl      0x8019BC6C
    {
            ctx->lr = 0x801779DCu;
            ctx->pc = 0x8019BC6Cu;
            return;
    }

label_801779DC:
    ctx->pc = 0x801779DCu;
    ctx->downcount -= 1;
    // 801779DC: b       0x801779EC
    {
            goto label_801779EC;
    }

label_801779E0:
    ctx->pc = 0x801779E0u;
    ctx->downcount -= 2;
    // 801779E0: lwz     r3, 12(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801779E4:
    ctx->pc = 0x801779E4u;
    // 801779E4: bl      0x8018563C
    {
            ctx->lr = 0x801779E8u;
            ctx->pc = 0x8018563Cu;
            return;
    }

label_801779E8:
    ctx->pc = 0x801779E8u;
    ctx->downcount -= 1;
    // 801779E8: or   r30, r3, r3
    {
        ctx->gpr[30] = ctx->gpr[3] | ctx->gpr[3];
    }

label_801779EC:
    ctx->pc = 0x801779ECu;
    ctx->downcount -= 2;
    // 801779EC: cmplwi  r31, 0x0000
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

label_801779F0:
    ctx->pc = 0x801779F0u;
    // 801779F0: bc    12, 2, 0x80177A08
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80177A08;
        }
    }

label_801779F4:
    ctx->pc = 0x801779F4u;
    ctx->downcount -= 3;
    // 801779F4: lwz     r3, 24(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(24);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801779F8:
    ctx->pc = 0x801779F8u;
    // 801779F8: cmplwi  r3, 0x0000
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

label_801779FC:
    ctx->pc = 0x801779FCu;
    // 801779FC: bc    12, 2, 0x80177A04
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80177A04;
        }
    }

label_80177A00:
    ctx->pc = 0x80177A00u;
    ctx->downcount -= 1;
    // 80177A00: bl      0x80185B7C
    {
            ctx->lr = 0x80177A04u;
            ctx->pc = 0x80185B7Cu;
            return;
    }

label_80177A04:
    ctx->pc = 0x80177A04u;
    ctx->downcount -= 1;
    // 80177A04: stw     r30, 24(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80177A08:
    ctx->pc = 0x80177A08u;
    ctx->downcount -= 2;
    // 80177A08: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80177A0C:
    ctx->pc = 0x80177A0Cu;
    // 80177A0C: b       0x80177A14
    {
            goto label_80177A14;
    }

label_80177A10:
    ctx->pc = 0x80177A10u;
    ctx->downcount -= 1;
    // 80177A10: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80177A14:
    ctx->pc = 0x80177A14u;
    ctx->downcount -= 8;
    // 80177A14: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80177A18:
    ctx->pc = 0x80177A18u;
    // 80177A18: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80177A1C:
    ctx->pc = 0x80177A1Cu;
    // 80177A1C: lwz     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_80177A20:
    ctx->pc = 0x80177A20u;
    // 80177A20: lwz     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_80177A24:
    ctx->pc = 0x80177A24u;
    // 80177A24: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80177A28:
    ctx->pc = 0x80177A28u;
    // 80177A28: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_80177A2C:
    ctx->pc = 0x80177A2Cu;
    // 80177A2C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80176860;
        }
    }

label_80177A30:
    ctx->pc = 0x80177A30u;
    ctx->downcount -= 6;
    // 80177A30: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80177A34:
    ctx->pc = 0x80177A34u;
    // 80177A34: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80177A38:
    ctx->pc = 0x80177A38u;
    // 80177A38: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80177A3C:
    ctx->pc = 0x80177A3Cu;
    // 80177A3C: stw     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80177A40:
    ctx->pc = 0x80177A40u;
    // 80177A40: or.   r31, r3, r3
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

label_80177A44:
    ctx->pc = 0x80177A44u;
    // 80177A44: bc    12, 2, 0x80177A8C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80177A8C;
        }
    }

label_80177A48:
    ctx->pc = 0x80177A48u;
    ctx->downcount -= 1;
    // 80177A48: bc    12, 2, 0x80177A64
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80177A64;
        }
    }

label_80177A4C:
    ctx->pc = 0x80177A4Cu;
    ctx->downcount -= 3;
    // 80177A4C: lwz     r3, 20(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(20);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80177A50:
    ctx->pc = 0x80177A50u;
    // 80177A50: cmplwi  r3, 0x0000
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

label_80177A54:
    ctx->pc = 0x80177A54u;
    // 80177A54: bc    12, 2, 0x80177A5C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80177A5C;
        }
    }

label_80177A58:
    ctx->pc = 0x80177A58u;
    ctx->downcount -= 1;
    // 80177A58: bl      0x8017E530
    {
            ctx->lr = 0x80177A5Cu;
            ctx->pc = 0x8017E530u;
            return;
    }

label_80177A5C:
    ctx->pc = 0x80177A5Cu;
    ctx->downcount -= 2;
    // 80177A5C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80177A60:
    ctx->pc = 0x80177A60u;
    // 80177A60: stw     r0, 20(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80177A64:
    ctx->pc = 0x80177A64u;
    ctx->downcount -= 2;
    // 80177A64: cmplwi  r31, 0x0000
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

label_80177A68:
    ctx->pc = 0x80177A68u;
    // 80177A68: bc    12, 2, 0x80177A84
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80177A84;
        }
    }

label_80177A6C:
    ctx->pc = 0x80177A6Cu;
    ctx->downcount -= 3;
    // 80177A6C: lwz     r3, 24(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(24);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80177A70:
    ctx->pc = 0x80177A70u;
    // 80177A70: cmplwi  r3, 0x0000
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

label_80177A74:
    ctx->pc = 0x80177A74u;
    // 80177A74: bc    12, 2, 0x80177A7C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80177A7C;
        }
    }

label_80177A78:
    ctx->pc = 0x80177A78u;
    ctx->downcount -= 1;
    // 80177A78: bl      0x80185B7C
    {
            ctx->lr = 0x80177A7Cu;
            ctx->pc = 0x80185B7Cu;
            return;
    }

label_80177A7C:
    ctx->pc = 0x80177A7Cu;
    ctx->downcount -= 2;
    // 80177A7C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80177A80:
    ctx->pc = 0x80177A80u;
    // 80177A80: stw     r0, 24(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80177A84:
    ctx->pc = 0x80177A84u;
    ctx->downcount -= 2;
    // 80177A84: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80177A88:
    ctx->pc = 0x80177A88u;
    // 80177A88: bl      0x80177B0C
    {
            ctx->lr = 0x80177A8Cu;
            goto label_80177B0C;
    }

label_80177A8C:
    ctx->pc = 0x80177A8Cu;
    ctx->downcount -= 6;
    // 80177A8C: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80177A90:
    ctx->pc = 0x80177A90u;
    // 80177A90: lwz     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80177A94:
    ctx->pc = 0x80177A94u;
    // 80177A94: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80177A98:
    ctx->pc = 0x80177A98u;
    // 80177A98: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_80177A9C:
    ctx->pc = 0x80177A9Cu;
    // 80177A9C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80176860;
        }
    }

label_80177AA0:
    ctx->pc = 0x80177AA0u;
    ctx->downcount -= 7;
    // 80177AA0: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80177AA4:
    ctx->pc = 0x80177AA4u;
    // 80177AA4: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80177AA8:
    ctx->pc = 0x80177AA8u;
    // 80177AA8: lis     r3, -32691
    ctx->gpr[3] = ((u32)(s32)(-32691) << 16);

label_80177AAC:
    ctx->pc = 0x80177AACu;
    // 80177AAC: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80177AB0:
    ctx->pc = 0x80177AB0u;
    // 80177AB0: addi    r3, r3, 13576
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(13576);

label_80177AB4:
    ctx->pc = 0x80177AB4u;
    // 80177AB4: stw     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80177AB8:
    ctx->pc = 0x80177AB8u;
    // 80177AB8: bl      0x8018EDE0
    {
            ctx->lr = 0x80177ABCu;
            ctx->pc = 0x8018EDE0u;
            return;
    }

label_80177ABC:
    ctx->pc = 0x80177ABCu;
    ctx->downcount -= 2;
    // 80177ABC: or.   r31, r3, r3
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

label_80177AC0:
    ctx->pc = 0x80177AC0u;
    // 80177AC0: bc    4, 2, 0x80177AD4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80177AD4;
        }
    }

label_80177AC4:
    ctx->pc = 0x80177AC4u;
    ctx->downcount -= 4;
    // 80177AC4: addi    r3, r13, -25040
    ctx->gpr[3] = ctx->gpr[13] + (u32)(s32)(-25040);

label_80177AC8:
    ctx->pc = 0x80177AC8u;
    // 80177AC8: li      r4, 489
    ctx->gpr[4] = (u32)(s32)(489);

label_80177ACC:
    ctx->pc = 0x80177ACCu;
    // 80177ACC: addi    r5, r13, -25032
    ctx->gpr[5] = ctx->gpr[13] + (u32)(s32)(-25032);

label_80177AD0:
    ctx->pc = 0x80177AD0u;
    // 80177AD0: bl      0x8019BC6C
    {
            ctx->lr = 0x80177AD4u;
            ctx->pc = 0x8019BC6Cu;
            return;
    }

label_80177AD4:
    ctx->pc = 0x80177AD4u;
    ctx->downcount -= 4;
    // 80177AD4: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80177AD8:
    ctx->pc = 0x80177AD8u;
    // 80177AD8: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80177ADC:
    ctx->pc = 0x80177ADCu;
    // 80177ADC: li      r5, 28
    ctx->gpr[5] = (u32)(s32)(28);

label_80177AE0:
    ctx->pc = 0x80177AE0u;
    // 80177AE0: bl      0x80005434
    {
            ctx->lr = 0x80177AE4u;
            ctx->pc = 0x80005434u;
            return;
    }

label_80177AE4:
    ctx->pc = 0x80177AE4u;
    ctx->downcount -= 11;
    // 80177AE4: lis     r0, 16384
    ctx->gpr[0] = ((u32)(s32)(16384) << 16);

label_80177AE8:
    ctx->pc = 0x80177AE8u;
    // 80177AE8: lfs     f0, -8332(r2)
    if (!ppc_fp_available_inline(ctx, 0x80177AE8u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-8332);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80177AEC:
    ctx->pc = 0x80177AECu;
    // 80177AEC: stw     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80177AF0:
    ctx->pc = 0x80177AF0u;
    // 80177AF0: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80177AF4:
    ctx->pc = 0x80177AF4u;
    // 80177AF4: stfs     f0, 16(r31)
    if (!ppc_fp_available_inline(ctx, 0x80177AF4u)) return;
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(16);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80177AF8:
    ctx->pc = 0x80177AF8u;
    // 80177AF8: lwz     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80177AFC:
    ctx->pc = 0x80177AFCu;
    // 80177AFC: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80177B00:
    ctx->pc = 0x80177B00u;
    // 80177B00: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80177B04:
    ctx->pc = 0x80177B04u;
    // 80177B04: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_80177B08:
    ctx->pc = 0x80177B08u;
    // 80177B08: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80176860;
        }
    }

label_80177B0C:
    ctx->pc = 0x80177B0Cu;
    ctx->downcount -= 5;
    // 80177B0C: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80177B10:
    ctx->pc = 0x80177B10u;
    // 80177B10: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80177B14:
    ctx->pc = 0x80177B14u;
    // 80177B14: cmplwi  r3, 0x0000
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

label_80177B18:
    ctx->pc = 0x80177B18u;
    // 80177B18: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80177B1C:
    ctx->pc = 0x80177B1Cu;
    // 80177B1C: bc    12, 2, 0x80177B30
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80177B30;
        }
    }

label_80177B20:
    ctx->pc = 0x80177B20u;
    ctx->downcount -= 4;
    // 80177B20: lis     r5, -32691
    ctx->gpr[5] = ((u32)(s32)(-32691) << 16);

label_80177B24:
    ctx->pc = 0x80177B24u;
    // 80177B24: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80177B28:
    ctx->pc = 0x80177B28u;
    // 80177B28: addi    r3, r5, 13576
    ctx->gpr[3] = ctx->gpr[5] + (u32)(s32)(13576);

label_80177B2C:
    ctx->pc = 0x80177B2Cu;
    // 80177B2C: bl      0x8018EF38
    {
            ctx->lr = 0x80177B30u;
            ctx->pc = 0x8018EF38u;
            return;
    }

label_80177B30:
    ctx->pc = 0x80177B30u;
    ctx->downcount -= 5;
    // 80177B30: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80177B34:
    ctx->pc = 0x80177B34u;
    // 80177B34: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80177B38:
    ctx->pc = 0x80177B38u;
    // 80177B38: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_80177B3C:
    ctx->pc = 0x80177B3Cu;
    // 80177B3C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80176860;
        }
    }

label_80177B40:
    ctx->pc = 0x80177B40u;
    ctx->downcount -= 5;
    // 80177B40: stwu     r1, -48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-48);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80177B44:
    ctx->pc = 0x80177B44u;
    // 80177B44: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80177B48:
    ctx->pc = 0x80177B48u;
    // 80177B48: stw     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80177B4C:
    ctx->pc = 0x80177B4Cu;
    // 80177B4C: addi    r11, r1, 48
    ctx->gpr[11] = ctx->gpr[1] + (u32)(s32)(48);

label_80177B50:
    ctx->pc = 0x80177B50u;
    // 80177B50: bl      0x80162B94
    {
            ctx->lr = 0x80177B54u;
            ctx->pc = 0x80162B94u;
            return;
    }

label_80177B54:
    ctx->pc = 0x80177B54u;
    ctx->downcount -= 6;
    // 80177B54: or.   r27, r3, r3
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

label_80177B58:
    ctx->pc = 0x80177B58u;
    // 80177B58: or   r28, r4, r4
    {
        ctx->gpr[28] = ctx->gpr[4] | ctx->gpr[4];
    }

label_80177B5C:
    ctx->pc = 0x80177B5Cu;
    // 80177B5C: or   r29, r5, r5
    {
        ctx->gpr[29] = ctx->gpr[5] | ctx->gpr[5];
    }

label_80177B60:
    ctx->pc = 0x80177B60u;
    // 80177B60: or   r30, r6, r6
    {
        ctx->gpr[30] = ctx->gpr[6] | ctx->gpr[6];
    }

label_80177B64:
    ctx->pc = 0x80177B64u;
    // 80177B64: or   r31, r7, r7
    {
        ctx->gpr[31] = ctx->gpr[7] | ctx->gpr[7];
    }

label_80177B68:
    ctx->pc = 0x80177B68u;
    // 80177B68: bc    12, 2, 0x80178208
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80178208;
        }
    }

label_80177B6C:
    ctx->pc = 0x80177B6Cu;
    ctx->downcount -= 2;
    // 80177B6C: rlwinm. r0, r28, 0, 30, 30
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[28], 0u) & 0x00000002u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80177B70:
    ctx->pc = 0x80177B70u;
    // 80177B70: bc    12, 2, 0x80177CB0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80177CB0;
        }
    }

label_80177B74:
    ctx->pc = 0x80177B74u;
    ctx->downcount -= 3;
    // 80177B74: lwz     r3, 132(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(132);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80177B78:
    ctx->pc = 0x80177B78u;
    // 80177B78: cmplwi  r3, 0x0000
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

label_80177B7C:
    ctx->pc = 0x80177B7Cu;
    // 80177B7C: bc    12, 2, 0x80177CB0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80177CB0;
        }
    }

label_80177B80:
    ctx->pc = 0x80177B80u;
    ctx->downcount -= 2;
    // 80177B80: cmplwi  r30, 0x000B
    {
        u32 val_a = (u32)(ctx->gpr[30]);
        u32 val_b = (u32)(0x000Bu);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80177B84:
    ctx->pc = 0x80177B84u;
    // 80177B84: bc    12, 1, 0x80177CB0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80177CB0;
        }
    }

label_80177B88:
    ctx->pc = 0x80177B88u;
    ctx->downcount -= 7;
    // 80177B88: lis     r4, -32716
    ctx->gpr[4] = ((u32)(s32)(-32716) << 16);

label_80177B8C:
    ctx->pc = 0x80177B8Cu;
    // 80177B8C: rlwinm r0, r30, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[30], 2u) & 0xFFFFFFFCu;
    }

label_80177B90:
    ctx->pc = 0x80177B90u;
    // 80177B90: addi    r4, r4, 16412
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(16412);

label_80177B94:
    ctx->pc = 0x80177B94u;
    // 80177B94: lwzx    r0, r4, r0
    {
        u32 ea = ctx->gpr[4] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80177B98:
    ctx->pc = 0x80177B98u;
    // 80177B98: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_80177B9C:
    ctx->pc = 0x80177B9Cu;
    // 80177B9C: bctr
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            return;
        }
    }

label_80177BA0:
    ctx->pc = 0x80177BA0u;
    ctx->downcount -= 4;
    // 80177BA0: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80177BA4:
    ctx->pc = 0x80177BA4u;
    // 80177BA4: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80177BA8:
    ctx->pc = 0x80177BA8u;
    // 80177BA8: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80177BACu;
            ctx->pc = target;
            return;
        }
    }

label_80177BAC:
    ctx->pc = 0x80177BACu;
    ctx->downcount -= 1;
    // 80177BAC: b       0x80177CB0
    {
            goto label_80177CB0;
    }

label_80177BB0:
    ctx->pc = 0x80177BB0u;
    ctx->downcount -= 5;
    // 80177BB0: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80177BB4:
    ctx->pc = 0x80177BB4u;
    // 80177BB4: lfs     f1, 0(r31)
    if (!ppc_fp_available_inline(ctx, 0x80177BB4u)) return;
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80177BB8:
    ctx->pc = 0x80177BB8u;
    // 80177BB8: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80177BBC:
    ctx->pc = 0x80177BBCu;
    // 80177BBC: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80177BC0u;
            ctx->pc = target;
            return;
        }
    }

label_80177BC0:
    ctx->pc = 0x80177BC0u;
    ctx->downcount -= 1;
    // 80177BC0: b       0x80177CB0
    {
            goto label_80177CB0;
    }

label_80177BC4:
    ctx->pc = 0x80177BC4u;
    ctx->downcount -= 5;
    // 80177BC4: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80177BC8:
    ctx->pc = 0x80177BC8u;
    // 80177BC8: lwz     r4, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80177BCC:
    ctx->pc = 0x80177BCCu;
    // 80177BCC: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80177BD0:
    ctx->pc = 0x80177BD0u;
    // 80177BD0: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80177BD4u;
            ctx->pc = target;
            return;
        }
    }

label_80177BD4:
    ctx->pc = 0x80177BD4u;
    ctx->downcount -= 1;
    // 80177BD4: b       0x80177CB0
    {
            goto label_80177CB0;
    }

label_80177BD8:
    ctx->pc = 0x80177BD8u;
    ctx->downcount -= 5;
    // 80177BD8: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80177BDC:
    ctx->pc = 0x80177BDCu;
    // 80177BDC: lwz     r4, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80177BE0:
    ctx->pc = 0x80177BE0u;
    // 80177BE0: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80177BE4:
    ctx->pc = 0x80177BE4u;
    // 80177BE4: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80177BE8u;
            ctx->pc = target;
            return;
        }
    }

label_80177BE8:
    ctx->pc = 0x80177BE8u;
    ctx->downcount -= 1;
    // 80177BE8: b       0x80177CB0
    {
            goto label_80177CB0;
    }

label_80177BEC:
    ctx->pc = 0x80177BECu;
    ctx->downcount -= 5;
    // 80177BEC: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80177BF0:
    ctx->pc = 0x80177BF0u;
    // 80177BF0: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80177BF4:
    ctx->pc = 0x80177BF4u;
    // 80177BF4: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80177BF8:
    ctx->pc = 0x80177BF8u;
    // 80177BF8: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80177BFCu;
            ctx->pc = target;
            return;
        }
    }

label_80177BFC:
    ctx->pc = 0x80177BFCu;
    ctx->downcount -= 1;
    // 80177BFC: b       0x80177CB0
    {
            goto label_80177CB0;
    }

label_80177C00:
    ctx->pc = 0x80177C00u;
    ctx->downcount -= 6;
    // 80177C00: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80177C04:
    ctx->pc = 0x80177C04u;
    // 80177C04: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80177C08:
    ctx->pc = 0x80177C08u;
    // 80177C08: li      r5, 2
    ctx->gpr[5] = (u32)(s32)(2);

label_80177C0C:
    ctx->pc = 0x80177C0Cu;
    // 80177C0C: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80177C10:
    ctx->pc = 0x80177C10u;
    // 80177C10: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80177C14u;
            ctx->pc = target;
            return;
        }
    }

label_80177C14:
    ctx->pc = 0x80177C14u;
    ctx->downcount -= 1;
    // 80177C14: b       0x80177CB0
    {
            goto label_80177CB0;
    }

label_80177C18:
    ctx->pc = 0x80177C18u;
    ctx->downcount -= 6;
    // 80177C18: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80177C1C:
    ctx->pc = 0x80177C1Cu;
    // 80177C1C: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80177C20:
    ctx->pc = 0x80177C20u;
    // 80177C20: lfs     f1, 0(r31)
    if (!ppc_fp_available_inline(ctx, 0x80177C20u)) return;
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80177C24:
    ctx->pc = 0x80177C24u;
    // 80177C24: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80177C28:
    ctx->pc = 0x80177C28u;
    // 80177C28: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80177C2Cu;
            ctx->pc = target;
            return;
        }
    }

label_80177C2C:
    ctx->pc = 0x80177C2Cu;
    ctx->downcount -= 1;
    // 80177C2C: b       0x80177CB0
    {
            goto label_80177CB0;
    }

label_80177C30:
    ctx->pc = 0x80177C30u;
    ctx->downcount -= 6;
    // 80177C30: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80177C34:
    ctx->pc = 0x80177C34u;
    // 80177C34: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80177C38:
    ctx->pc = 0x80177C38u;
    // 80177C38: lwz     r5, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80177C3C:
    ctx->pc = 0x80177C3Cu;
    // 80177C3C: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80177C40:
    ctx->pc = 0x80177C40u;
    // 80177C40: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80177C44u;
            ctx->pc = target;
            return;
        }
    }

label_80177C44:
    ctx->pc = 0x80177C44u;
    ctx->downcount -= 1;
    // 80177C44: b       0x80177CB0
    {
            goto label_80177CB0;
    }

label_80177C48:
    ctx->pc = 0x80177C48u;
    ctx->downcount -= 6;
    // 80177C48: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80177C4C:
    ctx->pc = 0x80177C4Cu;
    // 80177C4C: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80177C50:
    ctx->pc = 0x80177C50u;
    // 80177C50: lwz     r5, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80177C54:
    ctx->pc = 0x80177C54u;
    // 80177C54: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80177C58:
    ctx->pc = 0x80177C58u;
    // 80177C58: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80177C5Cu;
            ctx->pc = target;
            return;
        }
    }

label_80177C5C:
    ctx->pc = 0x80177C5Cu;
    ctx->downcount -= 1;
    // 80177C5C: b       0x80177CB0
    {
            goto label_80177CB0;
    }

label_80177C60:
    ctx->pc = 0x80177C60u;
    ctx->downcount -= 7;
    // 80177C60: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80177C64:
    ctx->pc = 0x80177C64u;
    // 80177C64: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80177C68:
    ctx->pc = 0x80177C68u;
    // 80177C68: lfs     f1, 0(r31)
    if (!ppc_fp_available_inline(ctx, 0x80177C68u)) return;
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80177C6C:
    ctx->pc = 0x80177C6Cu;
    // 80177C6C: li      r5, 2
    ctx->gpr[5] = (u32)(s32)(2);

label_80177C70:
    ctx->pc = 0x80177C70u;
    // 80177C70: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80177C74:
    ctx->pc = 0x80177C74u;
    // 80177C74: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80177C78u;
            ctx->pc = target;
            return;
        }
    }

label_80177C78:
    ctx->pc = 0x80177C78u;
    ctx->downcount -= 1;
    // 80177C78: b       0x80177CB0
    {
            goto label_80177CB0;
    }

label_80177C7C:
    ctx->pc = 0x80177C7Cu;
    ctx->downcount -= 7;
    // 80177C7C: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80177C80:
    ctx->pc = 0x80177C80u;
    // 80177C80: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80177C84:
    ctx->pc = 0x80177C84u;
    // 80177C84: lwz     r6, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80177C88:
    ctx->pc = 0x80177C88u;
    // 80177C88: li      r5, 2
    ctx->gpr[5] = (u32)(s32)(2);

label_80177C8C:
    ctx->pc = 0x80177C8Cu;
    // 80177C8C: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80177C90:
    ctx->pc = 0x80177C90u;
    // 80177C90: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80177C94u;
            ctx->pc = target;
            return;
        }
    }

label_80177C94:
    ctx->pc = 0x80177C94u;
    ctx->downcount -= 1;
    // 80177C94: b       0x80177CB0
    {
            goto label_80177CB0;
    }

label_80177C98:
    ctx->pc = 0x80177C98u;
    ctx->downcount -= 7;
    // 80177C98: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80177C9C:
    ctx->pc = 0x80177C9Cu;
    // 80177C9C: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80177CA0:
    ctx->pc = 0x80177CA0u;
    // 80177CA0: lwz     r6, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80177CA4:
    ctx->pc = 0x80177CA4u;
    // 80177CA4: li      r5, 2
    ctx->gpr[5] = (u32)(s32)(2);

label_80177CA8:
    ctx->pc = 0x80177CA8u;
    // 80177CA8: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80177CAC:
    ctx->pc = 0x80177CACu;
    // 80177CAC: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80177CB0u;
            ctx->pc = target;
            return;
        }
    }

label_80177CB0:
    ctx->pc = 0x80177CB0u;
    ctx->downcount -= 3;
    // 80177CB0: lwz     r26, 36(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(36);
        ctx->gpr[26] = mem_read32(ctx, ea);
    }

label_80177CB4:
    ctx->pc = 0x80177CB4u;
    // 80177CB4: cmplwi  r26, 0x0000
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

label_80177CB8:
    ctx->pc = 0x80177CB8u;
    // 80177CB8: bc    12, 2, 0x80177F5C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80177F5C;
        }
    }

label_80177CBC:
    ctx->pc = 0x80177CBCu;
    ctx->downcount -= 2;
    // 80177CBC: rlwinm. r0, r28, 0, 20, 20
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[28], 0u) & 0x00000800u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80177CC0:
    ctx->pc = 0x80177CC0u;
    // 80177CC0: bc    12, 2, 0x80177E00
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80177E00;
        }
    }

label_80177CC4:
    ctx->pc = 0x80177CC4u;
    ctx->downcount -= 3;
    // 80177CC4: lwz     r3, 24(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(24);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80177CC8:
    ctx->pc = 0x80177CC8u;
    // 80177CC8: cmplwi  r3, 0x0000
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

label_80177CCC:
    ctx->pc = 0x80177CCCu;
    // 80177CCC: bc    12, 2, 0x80177E00
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80177E00;
        }
    }

label_80177CD0:
    ctx->pc = 0x80177CD0u;
    ctx->downcount -= 2;
    // 80177CD0: cmplwi  r30, 0x000B
    {
        u32 val_a = (u32)(ctx->gpr[30]);
        u32 val_b = (u32)(0x000Bu);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80177CD4:
    ctx->pc = 0x80177CD4u;
    // 80177CD4: bc    12, 1, 0x80177E00
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80177E00;
        }
    }

label_80177CD8:
    ctx->pc = 0x80177CD8u;
    ctx->downcount -= 7;
    // 80177CD8: lis     r4, -32716
    ctx->gpr[4] = ((u32)(s32)(-32716) << 16);

label_80177CDC:
    ctx->pc = 0x80177CDCu;
    // 80177CDC: rlwinm r0, r30, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[30], 2u) & 0xFFFFFFFCu;
    }

label_80177CE0:
    ctx->pc = 0x80177CE0u;
    // 80177CE0: addi    r4, r4, 16364
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(16364);

label_80177CE4:
    ctx->pc = 0x80177CE4u;
    // 80177CE4: lwzx    r0, r4, r0
    {
        u32 ea = ctx->gpr[4] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80177CE8:
    ctx->pc = 0x80177CE8u;
    // 80177CE8: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_80177CEC:
    ctx->pc = 0x80177CECu;
    // 80177CEC: bctr
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            return;
        }
    }

label_80177CF0:
    ctx->pc = 0x80177CF0u;
    ctx->downcount -= 4;
    // 80177CF0: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80177CF4:
    ctx->pc = 0x80177CF4u;
    // 80177CF4: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80177CF8:
    ctx->pc = 0x80177CF8u;
    // 80177CF8: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80177CFCu;
            ctx->pc = target;
            return;
        }
    }

label_80177CFC:
    ctx->pc = 0x80177CFCu;
    ctx->downcount -= 1;
    // 80177CFC: b       0x80177E00
    {
            goto label_80177E00;
    }

label_80177D00:
    ctx->pc = 0x80177D00u;
    ctx->downcount -= 5;
    // 80177D00: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80177D04:
    ctx->pc = 0x80177D04u;
    // 80177D04: lfs     f1, 0(r31)
    if (!ppc_fp_available_inline(ctx, 0x80177D04u)) return;
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80177D08:
    ctx->pc = 0x80177D08u;
    // 80177D08: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80177D0C:
    ctx->pc = 0x80177D0Cu;
    // 80177D0C: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80177D10u;
            ctx->pc = target;
            return;
        }
    }

label_80177D10:
    ctx->pc = 0x80177D10u;
    ctx->downcount -= 1;
    // 80177D10: b       0x80177E00
    {
            goto label_80177E00;
    }

label_80177D14:
    ctx->pc = 0x80177D14u;
    ctx->downcount -= 5;
    // 80177D14: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80177D18:
    ctx->pc = 0x80177D18u;
    // 80177D18: lwz     r4, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80177D1C:
    ctx->pc = 0x80177D1Cu;
    // 80177D1C: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80177D20:
    ctx->pc = 0x80177D20u;
    // 80177D20: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80177D24u;
            ctx->pc = target;
            return;
        }
    }

label_80177D24:
    ctx->pc = 0x80177D24u;
    ctx->downcount -= 1;
    // 80177D24: b       0x80177E00
    {
            goto label_80177E00;
    }

label_80177D28:
    ctx->pc = 0x80177D28u;
    ctx->downcount -= 5;
    // 80177D28: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80177D2C:
    ctx->pc = 0x80177D2Cu;
    // 80177D2C: lwz     r4, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80177D30:
    ctx->pc = 0x80177D30u;
    // 80177D30: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80177D34:
    ctx->pc = 0x80177D34u;
    // 80177D34: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80177D38u;
            ctx->pc = target;
            return;
        }
    }

label_80177D38:
    ctx->pc = 0x80177D38u;
    ctx->downcount -= 1;
    // 80177D38: b       0x80177E00
    {
            goto label_80177E00;
    }

label_80177D3C:
    ctx->pc = 0x80177D3Cu;
    ctx->downcount -= 5;
    // 80177D3C: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80177D40:
    ctx->pc = 0x80177D40u;
    // 80177D40: or   r4, r26, r26
    {
        ctx->gpr[4] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80177D44:
    ctx->pc = 0x80177D44u;
    // 80177D44: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80177D48:
    ctx->pc = 0x80177D48u;
    // 80177D48: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80177D4Cu;
            ctx->pc = target;
            return;
        }
    }

label_80177D4C:
    ctx->pc = 0x80177D4Cu;
    ctx->downcount -= 1;
    // 80177D4C: b       0x80177E00
    {
            goto label_80177E00;
    }

label_80177D50:
    ctx->pc = 0x80177D50u;
    ctx->downcount -= 6;
    // 80177D50: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80177D54:
    ctx->pc = 0x80177D54u;
    // 80177D54: or   r4, r26, r26
    {
        ctx->gpr[4] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80177D58:
    ctx->pc = 0x80177D58u;
    // 80177D58: li      r5, 12
    ctx->gpr[5] = (u32)(s32)(12);

label_80177D5C:
    ctx->pc = 0x80177D5Cu;
    // 80177D5C: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80177D60:
    ctx->pc = 0x80177D60u;
    // 80177D60: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80177D64u;
            ctx->pc = target;
            return;
        }
    }

label_80177D64:
    ctx->pc = 0x80177D64u;
    ctx->downcount -= 1;
    // 80177D64: b       0x80177E00
    {
            goto label_80177E00;
    }

label_80177D68:
    ctx->pc = 0x80177D68u;
    ctx->downcount -= 6;
    // 80177D68: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80177D6C:
    ctx->pc = 0x80177D6Cu;
    // 80177D6C: or   r4, r26, r26
    {
        ctx->gpr[4] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80177D70:
    ctx->pc = 0x80177D70u;
    // 80177D70: lfs     f1, 0(r31)
    if (!ppc_fp_available_inline(ctx, 0x80177D70u)) return;
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80177D74:
    ctx->pc = 0x80177D74u;
    // 80177D74: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80177D78:
    ctx->pc = 0x80177D78u;
    // 80177D78: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80177D7Cu;
            ctx->pc = target;
            return;
        }
    }

label_80177D7C:
    ctx->pc = 0x80177D7Cu;
    ctx->downcount -= 1;
    // 80177D7C: b       0x80177E00
    {
            goto label_80177E00;
    }

label_80177D80:
    ctx->pc = 0x80177D80u;
    ctx->downcount -= 6;
    // 80177D80: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80177D84:
    ctx->pc = 0x80177D84u;
    // 80177D84: or   r4, r26, r26
    {
        ctx->gpr[4] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80177D88:
    ctx->pc = 0x80177D88u;
    // 80177D88: lwz     r5, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80177D8C:
    ctx->pc = 0x80177D8Cu;
    // 80177D8C: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80177D90:
    ctx->pc = 0x80177D90u;
    // 80177D90: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80177D94u;
            ctx->pc = target;
            return;
        }
    }

label_80177D94:
    ctx->pc = 0x80177D94u;
    ctx->downcount -= 1;
    // 80177D94: b       0x80177E00
    {
            goto label_80177E00;
    }

label_80177D98:
    ctx->pc = 0x80177D98u;
    ctx->downcount -= 6;
    // 80177D98: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80177D9C:
    ctx->pc = 0x80177D9Cu;
    // 80177D9C: or   r4, r26, r26
    {
        ctx->gpr[4] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80177DA0:
    ctx->pc = 0x80177DA0u;
    // 80177DA0: lwz     r5, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80177DA4:
    ctx->pc = 0x80177DA4u;
    // 80177DA4: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80177DA8:
    ctx->pc = 0x80177DA8u;
    // 80177DA8: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80177DACu;
            ctx->pc = target;
            return;
        }
    }

label_80177DAC:
    ctx->pc = 0x80177DACu;
    ctx->downcount -= 1;
    // 80177DAC: b       0x80177E00
    {
            goto label_80177E00;
    }

label_80177DB0:
    ctx->pc = 0x80177DB0u;
    ctx->downcount -= 7;
    // 80177DB0: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80177DB4:
    ctx->pc = 0x80177DB4u;
    // 80177DB4: or   r4, r26, r26
    {
        ctx->gpr[4] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80177DB8:
    ctx->pc = 0x80177DB8u;
    // 80177DB8: lfs     f1, 0(r31)
    if (!ppc_fp_available_inline(ctx, 0x80177DB8u)) return;
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80177DBC:
    ctx->pc = 0x80177DBCu;
    // 80177DBC: li      r5, 12
    ctx->gpr[5] = (u32)(s32)(12);

label_80177DC0:
    ctx->pc = 0x80177DC0u;
    // 80177DC0: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80177DC4:
    ctx->pc = 0x80177DC4u;
    // 80177DC4: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80177DC8u;
            ctx->pc = target;
            return;
        }
    }

label_80177DC8:
    ctx->pc = 0x80177DC8u;
    ctx->downcount -= 1;
    // 80177DC8: b       0x80177E00
    {
            goto label_80177E00;
    }

label_80177DCC:
    ctx->pc = 0x80177DCCu;
    ctx->downcount -= 7;
    // 80177DCC: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80177DD0:
    ctx->pc = 0x80177DD0u;
    // 80177DD0: or   r4, r26, r26
    {
        ctx->gpr[4] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80177DD4:
    ctx->pc = 0x80177DD4u;
    // 80177DD4: lwz     r6, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80177DD8:
    ctx->pc = 0x80177DD8u;
    // 80177DD8: li      r5, 12
    ctx->gpr[5] = (u32)(s32)(12);

label_80177DDC:
    ctx->pc = 0x80177DDCu;
    // 80177DDC: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80177DE0:
    ctx->pc = 0x80177DE0u;
    // 80177DE0: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80177DE4u;
            ctx->pc = target;
            return;
        }
    }

label_80177DE4:
    ctx->pc = 0x80177DE4u;
    ctx->downcount -= 1;
    // 80177DE4: b       0x80177E00
    {
            goto label_80177E00;
    }

label_80177DE8:
    ctx->pc = 0x80177DE8u;
    ctx->downcount -= 7;
    // 80177DE8: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80177DEC:
    ctx->pc = 0x80177DECu;
    // 80177DEC: or   r4, r26, r26
    {
        ctx->gpr[4] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80177DF0:
    ctx->pc = 0x80177DF0u;
    // 80177DF0: lwz     r6, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80177DF4:
    ctx->pc = 0x80177DF4u;
    // 80177DF4: li      r5, 12
    ctx->gpr[5] = (u32)(s32)(12);

label_80177DF8:
    ctx->pc = 0x80177DF8u;
    // 80177DF8: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80177DFC:
    ctx->pc = 0x80177DFCu;
    // 80177DFC: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80177E00u;
            ctx->pc = target;
            return;
        }
    }

label_80177E00:
    ctx->pc = 0x80177E00u;
    ctx->downcount -= 3;
    // 80177E00: lwz     r26, 28(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(28);
        ctx->gpr[26] = mem_read32(ctx, ea);
    }

label_80177E04:
    ctx->pc = 0x80177E04u;
    // 80177E04: rlwinm r25, r28, 0, 22, 22
    {
        ctx->gpr[25] = dolrecomp_rotl32(ctx->gpr[28], 0u) & 0x00000200u;
    }

label_80177E08:
    ctx->pc = 0x80177E08u;
    // 80177E08: b       0x80177F54
    {
            goto label_80177F54;
    }

label_80177E0C:
    ctx->downcount -= 2;
    // 80177E0C: cmpwi   r25, 0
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

label_80177E10:
    // 80177E10: bc    12, 2, 0x80177F50
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80177F50;
        }
    }

label_80177E14:
    ctx->pc = 0x80177E14u;
    ctx->downcount -= 3;
    // 80177E14: lwz     r3, 24(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(24);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80177E18:
    // 80177E18: cmplwi  r3, 0x0000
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

label_80177E1C:
    // 80177E1C: bc    12, 2, 0x80177F50
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80177F50;
        }
    }

label_80177E20:
    ctx->downcount -= 2;
    // 80177E20: cmplwi  r30, 0x000B
    {
        u32 val_a = (u32)(ctx->gpr[30]);
        u32 val_b = (u32)(0x000Bu);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80177E24:
    // 80177E24: bc    12, 1, 0x80177F50
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80177F50;
        }
    }

label_80177E28:
    ctx->downcount -= 7;
    // 80177E28: lis     r4, -32716
    ctx->gpr[4] = ((u32)(s32)(-32716) << 16);

label_80177E2C:
    // 80177E2C: rlwinm r0, r30, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[30], 2u) & 0xFFFFFFFCu;
    }

label_80177E30:
    // 80177E30: addi    r4, r4, 16316
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(16316);

label_80177E34:
    ctx->pc = 0x80177E34u;
    // 80177E34: lwzx    r0, r4, r0
    {
        u32 ea = ctx->gpr[4] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80177E38:
    ctx->pc = 0x80177E38u;
    // 80177E38: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_80177E3C:
    ctx->pc = 0x80177E3Cu;
    // 80177E3C: bctr
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            return;
        }
    }

label_80177E40:
    ctx->downcount -= 4;
    // 80177E40: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80177E44:
    ctx->pc = 0x80177E44u;
    // 80177E44: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80177E48:
    ctx->pc = 0x80177E48u;
    // 80177E48: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80177E4Cu;
            ctx->pc = target;
            return;
        }
    }

label_80177E4C:
    ctx->downcount -= 1;
    // 80177E4C: b       0x80177F50
    {
            goto label_80177F50;
    }

label_80177E50:
    ctx->downcount -= 5;
    // 80177E50: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80177E54:
    ctx->pc = 0x80177E54u;
    // 80177E54: lfs     f1, 0(r31)
    if (!ppc_fp_available_inline(ctx, 0x80177E54u)) return;
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80177E58:
    ctx->pc = 0x80177E58u;
    // 80177E58: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80177E5C:
    ctx->pc = 0x80177E5Cu;
    // 80177E5C: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80177E60u;
            ctx->pc = target;
            return;
        }
    }

label_80177E60:
    ctx->downcount -= 1;
    // 80177E60: b       0x80177F50
    {
            goto label_80177F50;
    }

label_80177E64:
    ctx->downcount -= 5;
    // 80177E64: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80177E68:
    ctx->pc = 0x80177E68u;
    // 80177E68: lwz     r4, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80177E6C:
    ctx->pc = 0x80177E6Cu;
    // 80177E6C: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80177E70:
    ctx->pc = 0x80177E70u;
    // 80177E70: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80177E74u;
            ctx->pc = target;
            return;
        }
    }

label_80177E74:
    ctx->downcount -= 1;
    // 80177E74: b       0x80177F50
    {
            goto label_80177F50;
    }

label_80177E78:
    ctx->downcount -= 5;
    // 80177E78: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80177E7C:
    ctx->pc = 0x80177E7Cu;
    // 80177E7C: lwz     r4, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80177E80:
    ctx->pc = 0x80177E80u;
    // 80177E80: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80177E84:
    ctx->pc = 0x80177E84u;
    // 80177E84: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80177E88u;
            ctx->pc = target;
            return;
        }
    }

label_80177E88:
    ctx->downcount -= 1;
    // 80177E88: b       0x80177F50
    {
            goto label_80177F50;
    }

label_80177E8C:
    ctx->downcount -= 5;
    // 80177E8C: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80177E90:
    // 80177E90: or   r4, r26, r26
    {
        ctx->gpr[4] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80177E94:
    ctx->pc = 0x80177E94u;
    // 80177E94: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80177E98:
    ctx->pc = 0x80177E98u;
    // 80177E98: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80177E9Cu;
            ctx->pc = target;
            return;
        }
    }

label_80177E9C:
    ctx->downcount -= 1;
    // 80177E9C: b       0x80177F50
    {
            goto label_80177F50;
    }

label_80177EA0:
    ctx->downcount -= 6;
    // 80177EA0: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80177EA4:
    // 80177EA4: or   r4, r26, r26
    {
        ctx->gpr[4] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80177EA8:
    // 80177EA8: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_80177EAC:
    ctx->pc = 0x80177EACu;
    // 80177EAC: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80177EB0:
    ctx->pc = 0x80177EB0u;
    // 80177EB0: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80177EB4u;
            ctx->pc = target;
            return;
        }
    }

label_80177EB4:
    ctx->downcount -= 1;
    // 80177EB4: b       0x80177F50
    {
            goto label_80177F50;
    }

label_80177EB8:
    ctx->downcount -= 6;
    // 80177EB8: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80177EBC:
    // 80177EBC: or   r4, r26, r26
    {
        ctx->gpr[4] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80177EC0:
    ctx->pc = 0x80177EC0u;
    // 80177EC0: lfs     f1, 0(r31)
    if (!ppc_fp_available_inline(ctx, 0x80177EC0u)) return;
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80177EC4:
    ctx->pc = 0x80177EC4u;
    // 80177EC4: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80177EC8:
    ctx->pc = 0x80177EC8u;
    // 80177EC8: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80177ECCu;
            ctx->pc = target;
            return;
        }
    }

label_80177ECC:
    ctx->downcount -= 1;
    // 80177ECC: b       0x80177F50
    {
            goto label_80177F50;
    }

label_80177ED0:
    ctx->downcount -= 6;
    // 80177ED0: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80177ED4:
    // 80177ED4: or   r4, r26, r26
    {
        ctx->gpr[4] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80177ED8:
    ctx->pc = 0x80177ED8u;
    // 80177ED8: lwz     r5, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80177EDC:
    ctx->pc = 0x80177EDCu;
    // 80177EDC: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80177EE0:
    ctx->pc = 0x80177EE0u;
    // 80177EE0: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80177EE4u;
            ctx->pc = target;
            return;
        }
    }

label_80177EE4:
    ctx->downcount -= 1;
    // 80177EE4: b       0x80177F50
    {
            goto label_80177F50;
    }

label_80177EE8:
    ctx->downcount -= 6;
    // 80177EE8: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80177EEC:
    // 80177EEC: or   r4, r26, r26
    {
        ctx->gpr[4] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80177EF0:
    ctx->pc = 0x80177EF0u;
    // 80177EF0: lwz     r5, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80177EF4:
    ctx->pc = 0x80177EF4u;
    // 80177EF4: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80177EF8:
    ctx->pc = 0x80177EF8u;
    // 80177EF8: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80177EFCu;
            ctx->pc = target;
            return;
        }
    }

label_80177EFC:
    ctx->downcount -= 1;
    // 80177EFC: b       0x80177F50
    {
            goto label_80177F50;
    }

label_80177F00:
    ctx->downcount -= 7;
    // 80177F00: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80177F04:
    // 80177F04: or   r4, r26, r26
    {
        ctx->gpr[4] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80177F08:
    ctx->pc = 0x80177F08u;
    // 80177F08: lfs     f1, 0(r31)
    if (!ppc_fp_available_inline(ctx, 0x80177F08u)) return;
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80177F0C:
    // 80177F0C: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_80177F10:
    ctx->pc = 0x80177F10u;
    // 80177F10: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80177F14:
    ctx->pc = 0x80177F14u;
    // 80177F14: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80177F18u;
            ctx->pc = target;
            return;
        }
    }

label_80177F18:
    ctx->downcount -= 1;
    // 80177F18: b       0x80177F50
    {
            goto label_80177F50;
    }

label_80177F1C:
    ctx->downcount -= 7;
    // 80177F1C: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80177F20:
    // 80177F20: or   r4, r26, r26
    {
        ctx->gpr[4] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80177F24:
    ctx->pc = 0x80177F24u;
    // 80177F24: lwz     r6, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80177F28:
    // 80177F28: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_80177F2C:
    ctx->pc = 0x80177F2Cu;
    // 80177F2C: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80177F30:
    ctx->pc = 0x80177F30u;
    // 80177F30: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80177F34u;
            ctx->pc = target;
            return;
        }
    }

label_80177F34:
    ctx->downcount -= 1;
    // 80177F34: b       0x80177F50
    {
            goto label_80177F50;
    }

label_80177F38:
    ctx->downcount -= 7;
    // 80177F38: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80177F3C:
    // 80177F3C: or   r4, r26, r26
    {
        ctx->gpr[4] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80177F40:
    ctx->pc = 0x80177F40u;
    // 80177F40: lwz     r6, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80177F44:
    // 80177F44: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_80177F48:
    ctx->pc = 0x80177F48u;
    // 80177F48: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80177F4C:
    ctx->pc = 0x80177F4Cu;
    // 80177F4C: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80177F50u;
            ctx->pc = target;
            return;
        }
    }

label_80177F50:
    ctx->pc = 0x80177F50u;
    ctx->downcount -= 1;
    // 80177F50: lwz     r26, 0(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(0);
        ctx->gpr[26] = mem_read32(ctx, ea);
    }

label_80177F54:
    ctx->downcount -= 2;
    // 80177F54: cmplwi  r26, 0x0000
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

label_80177F58:
    // 80177F58: bc    4, 2, 0x80177E0C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80177E0Cu;
                return;
            }
            goto label_80177E0C;
        }
    }

label_80177F5C:
    ctx->pc = 0x80177F5Cu;
    ctx->downcount -= 3;
    // 80177F5C: lwz     r26, 40(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(40);
        ctx->gpr[26] = mem_read32(ctx, ea);
    }

label_80177F60:
    ctx->pc = 0x80177F60u;
    // 80177F60: cmplwi  r26, 0x0000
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

label_80177F64:
    ctx->pc = 0x80177F64u;
    // 80177F64: bc    12, 2, 0x80178208
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80178208;
        }
    }

label_80177F68:
    ctx->pc = 0x80177F68u;
    ctx->downcount -= 2;
    // 80177F68: rlwinm. r0, r28, 0, 20, 20
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[28], 0u) & 0x00000800u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80177F6C:
    ctx->pc = 0x80177F6Cu;
    // 80177F6C: bc    12, 2, 0x801780AC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801780AC;
        }
    }

label_80177F70:
    ctx->pc = 0x80177F70u;
    ctx->downcount -= 3;
    // 80177F70: lwz     r3, 24(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(24);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80177F74:
    ctx->pc = 0x80177F74u;
    // 80177F74: cmplwi  r3, 0x0000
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

label_80177F78:
    ctx->pc = 0x80177F78u;
    // 80177F78: bc    12, 2, 0x801780AC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801780AC;
        }
    }

label_80177F7C:
    ctx->pc = 0x80177F7Cu;
    ctx->downcount -= 2;
    // 80177F7C: cmplwi  r30, 0x000B
    {
        u32 val_a = (u32)(ctx->gpr[30]);
        u32 val_b = (u32)(0x000Bu);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80177F80:
    ctx->pc = 0x80177F80u;
    // 80177F80: bc    12, 1, 0x801780AC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801780AC;
        }
    }

label_80177F84:
    ctx->pc = 0x80177F84u;
    ctx->downcount -= 7;
    // 80177F84: lis     r4, -32716
    ctx->gpr[4] = ((u32)(s32)(-32716) << 16);

label_80177F88:
    ctx->pc = 0x80177F88u;
    // 80177F88: rlwinm r0, r30, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[30], 2u) & 0xFFFFFFFCu;
    }

label_80177F8C:
    ctx->pc = 0x80177F8Cu;
    // 80177F8C: addi    r4, r4, 16268
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(16268);

label_80177F90:
    ctx->pc = 0x80177F90u;
    // 80177F90: lwzx    r0, r4, r0
    {
        u32 ea = ctx->gpr[4] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80177F94:
    ctx->pc = 0x80177F94u;
    // 80177F94: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_80177F98:
    ctx->pc = 0x80177F98u;
    // 80177F98: bctr
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            return;
        }
    }

label_80177F9C:
    ctx->pc = 0x80177F9Cu;
    ctx->downcount -= 4;
    // 80177F9C: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80177FA0:
    ctx->pc = 0x80177FA0u;
    // 80177FA0: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80177FA4:
    ctx->pc = 0x80177FA4u;
    // 80177FA4: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80177FA8u;
            ctx->pc = target;
            return;
        }
    }

label_80177FA8:
    ctx->pc = 0x80177FA8u;
    ctx->downcount -= 1;
    // 80177FA8: b       0x801780AC
    {
            goto label_801780AC;
    }

label_80177FAC:
    ctx->pc = 0x80177FACu;
    ctx->downcount -= 5;
    // 80177FAC: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80177FB0:
    ctx->pc = 0x80177FB0u;
    // 80177FB0: lfs     f1, 0(r31)
    if (!ppc_fp_available_inline(ctx, 0x80177FB0u)) return;
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80177FB4:
    ctx->pc = 0x80177FB4u;
    // 80177FB4: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80177FB8:
    ctx->pc = 0x80177FB8u;
    // 80177FB8: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80177FBCu;
            ctx->pc = target;
            return;
        }
    }

label_80177FBC:
    ctx->pc = 0x80177FBCu;
    ctx->downcount -= 1;
    // 80177FBC: b       0x801780AC
    {
            goto label_801780AC;
    }

label_80177FC0:
    ctx->pc = 0x80177FC0u;
    ctx->downcount -= 5;
    // 80177FC0: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80177FC4:
    ctx->pc = 0x80177FC4u;
    // 80177FC4: lwz     r4, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80177FC8:
    ctx->pc = 0x80177FC8u;
    // 80177FC8: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80177FCC:
    ctx->pc = 0x80177FCCu;
    // 80177FCC: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80177FD0u;
            ctx->pc = target;
            return;
        }
    }

label_80177FD0:
    ctx->pc = 0x80177FD0u;
    ctx->downcount -= 1;
    // 80177FD0: b       0x801780AC
    {
            goto label_801780AC;
    }

label_80177FD4:
    ctx->pc = 0x80177FD4u;
    ctx->downcount -= 5;
    // 80177FD4: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80177FD8:
    ctx->pc = 0x80177FD8u;
    // 80177FD8: lwz     r4, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80177FDC:
    ctx->pc = 0x80177FDCu;
    // 80177FDC: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80177FE0:
    ctx->pc = 0x80177FE0u;
    // 80177FE0: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80177FE4u;
            ctx->pc = target;
            return;
        }
    }

label_80177FE4:
    ctx->pc = 0x80177FE4u;
    ctx->downcount -= 1;
    // 80177FE4: b       0x801780AC
    {
            goto label_801780AC;
    }

label_80177FE8:
    ctx->pc = 0x80177FE8u;
    ctx->downcount -= 5;
    // 80177FE8: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80177FEC:
    ctx->pc = 0x80177FECu;
    // 80177FEC: or   r4, r26, r26
    {
        ctx->gpr[4] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80177FF0:
    ctx->pc = 0x80177FF0u;
    // 80177FF0: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80177FF4:
    ctx->pc = 0x80177FF4u;
    // 80177FF4: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80177FF8u;
            ctx->pc = target;
            return;
        }
    }

label_80177FF8:
    ctx->pc = 0x80177FF8u;
    ctx->downcount -= 1;
    // 80177FF8: b       0x801780AC
    {
            goto label_801780AC;
    }

label_80177FFC:
    ctx->pc = 0x80177FFCu;
    ctx->downcount -= 6;
    // 80177FFC: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80178000:
    ctx->pc = 0x80178000u;
    // 80178000: or   r4, r26, r26
    {
        ctx->gpr[4] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80178004:
    ctx->pc = 0x80178004u;
    // 80178004: li      r5, 12
    ctx->gpr[5] = (u32)(s32)(12);

label_80178008:
    ctx->pc = 0x80178008u;
    // 80178008: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_8017800C:
    ctx->pc = 0x8017800Cu;
    // 8017800C: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178010u;
            ctx->pc = target;
            return;
        }
    }

label_80178010:
    ctx->pc = 0x80178010u;
    ctx->downcount -= 1;
    // 80178010: b       0x801780AC
    {
            goto label_801780AC;
    }

label_80178014:
    ctx->pc = 0x80178014u;
    ctx->downcount -= 6;
    // 80178014: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80178018:
    ctx->pc = 0x80178018u;
    // 80178018: or   r4, r26, r26
    {
        ctx->gpr[4] = ctx->gpr[26] | ctx->gpr[26];
    }

label_8017801C:
    ctx->pc = 0x8017801Cu;
    // 8017801C: lfs     f1, 0(r31)
    if (!ppc_fp_available_inline(ctx, 0x8017801Cu)) return;
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80178020:
    ctx->pc = 0x80178020u;
    // 80178020: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178024:
    ctx->pc = 0x80178024u;
    // 80178024: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178028u;
            ctx->pc = target;
            return;
        }
    }

label_80178028:
    ctx->pc = 0x80178028u;
    ctx->downcount -= 1;
    // 80178028: b       0x801780AC
    {
            goto label_801780AC;
    }

label_8017802C:
    ctx->pc = 0x8017802Cu;
    ctx->downcount -= 6;
    // 8017802C: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80178030:
    ctx->pc = 0x80178030u;
    // 80178030: or   r4, r26, r26
    {
        ctx->gpr[4] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80178034:
    ctx->pc = 0x80178034u;
    // 80178034: lwz     r5, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80178038:
    ctx->pc = 0x80178038u;
    // 80178038: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_8017803C:
    ctx->pc = 0x8017803Cu;
    // 8017803C: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178040u;
            ctx->pc = target;
            return;
        }
    }

label_80178040:
    ctx->pc = 0x80178040u;
    ctx->downcount -= 1;
    // 80178040: b       0x801780AC
    {
            goto label_801780AC;
    }

label_80178044:
    ctx->pc = 0x80178044u;
    ctx->downcount -= 6;
    // 80178044: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80178048:
    ctx->pc = 0x80178048u;
    // 80178048: or   r4, r26, r26
    {
        ctx->gpr[4] = ctx->gpr[26] | ctx->gpr[26];
    }

label_8017804C:
    ctx->pc = 0x8017804Cu;
    // 8017804C: lwz     r5, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80178050:
    ctx->pc = 0x80178050u;
    // 80178050: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178054:
    ctx->pc = 0x80178054u;
    // 80178054: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178058u;
            ctx->pc = target;
            return;
        }
    }

label_80178058:
    ctx->pc = 0x80178058u;
    ctx->downcount -= 1;
    // 80178058: b       0x801780AC
    {
            goto label_801780AC;
    }

label_8017805C:
    ctx->pc = 0x8017805Cu;
    ctx->downcount -= 7;
    // 8017805C: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80178060:
    ctx->pc = 0x80178060u;
    // 80178060: or   r4, r26, r26
    {
        ctx->gpr[4] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80178064:
    ctx->pc = 0x80178064u;
    // 80178064: lfs     f1, 0(r31)
    if (!ppc_fp_available_inline(ctx, 0x80178064u)) return;
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80178068:
    ctx->pc = 0x80178068u;
    // 80178068: li      r5, 12
    ctx->gpr[5] = (u32)(s32)(12);

label_8017806C:
    ctx->pc = 0x8017806Cu;
    // 8017806C: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178070:
    ctx->pc = 0x80178070u;
    // 80178070: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178074u;
            ctx->pc = target;
            return;
        }
    }

label_80178074:
    ctx->pc = 0x80178074u;
    ctx->downcount -= 1;
    // 80178074: b       0x801780AC
    {
            goto label_801780AC;
    }

label_80178078:
    ctx->pc = 0x80178078u;
    ctx->downcount -= 7;
    // 80178078: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_8017807C:
    ctx->pc = 0x8017807Cu;
    // 8017807C: or   r4, r26, r26
    {
        ctx->gpr[4] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80178080:
    ctx->pc = 0x80178080u;
    // 80178080: lwz     r6, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80178084:
    ctx->pc = 0x80178084u;
    // 80178084: li      r5, 12
    ctx->gpr[5] = (u32)(s32)(12);

label_80178088:
    ctx->pc = 0x80178088u;
    // 80178088: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_8017808C:
    ctx->pc = 0x8017808Cu;
    // 8017808C: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178090u;
            ctx->pc = target;
            return;
        }
    }

label_80178090:
    ctx->pc = 0x80178090u;
    ctx->downcount -= 1;
    // 80178090: b       0x801780AC
    {
            goto label_801780AC;
    }

label_80178094:
    ctx->pc = 0x80178094u;
    ctx->downcount -= 7;
    // 80178094: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80178098:
    ctx->pc = 0x80178098u;
    // 80178098: or   r4, r26, r26
    {
        ctx->gpr[4] = ctx->gpr[26] | ctx->gpr[26];
    }

label_8017809C:
    ctx->pc = 0x8017809Cu;
    // 8017809C: lwz     r6, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_801780A0:
    ctx->pc = 0x801780A0u;
    // 801780A0: li      r5, 12
    ctx->gpr[5] = (u32)(s32)(12);

label_801780A4:
    ctx->pc = 0x801780A4u;
    // 801780A4: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801780A8:
    ctx->pc = 0x801780A8u;
    // 801780A8: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801780ACu;
            ctx->pc = target;
            return;
        }
    }

label_801780AC:
    ctx->pc = 0x801780ACu;
    ctx->downcount -= 3;
    // 801780AC: lwz     r26, 28(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(28);
        ctx->gpr[26] = mem_read32(ctx, ea);
    }

label_801780B0:
    ctx->pc = 0x801780B0u;
    // 801780B0: rlwinm r25, r28, 0, 22, 22
    {
        ctx->gpr[25] = dolrecomp_rotl32(ctx->gpr[28], 0u) & 0x00000200u;
    }

label_801780B4:
    ctx->pc = 0x801780B4u;
    // 801780B4: b       0x80178200
    {
            goto label_80178200;
    }

label_801780B8:
    ctx->downcount -= 2;
    // 801780B8: cmpwi   r25, 0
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

label_801780BC:
    // 801780BC: bc    12, 2, 0x801781FC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801781FC;
        }
    }

label_801780C0:
    ctx->pc = 0x801780C0u;
    ctx->downcount -= 3;
    // 801780C0: lwz     r3, 24(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(24);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801780C4:
    // 801780C4: cmplwi  r3, 0x0000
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

label_801780C8:
    // 801780C8: bc    12, 2, 0x801781FC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801781FC;
        }
    }

label_801780CC:
    ctx->downcount -= 2;
    // 801780CC: cmplwi  r30, 0x000B
    {
        u32 val_a = (u32)(ctx->gpr[30]);
        u32 val_b = (u32)(0x000Bu);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801780D0:
    // 801780D0: bc    12, 1, 0x801781FC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801781FC;
        }
    }

label_801780D4:
    ctx->downcount -= 7;
    // 801780D4: lis     r4, -32716
    ctx->gpr[4] = ((u32)(s32)(-32716) << 16);

label_801780D8:
    // 801780D8: rlwinm r0, r30, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[30], 2u) & 0xFFFFFFFCu;
    }

label_801780DC:
    // 801780DC: addi    r4, r4, 16220
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(16220);

label_801780E0:
    ctx->pc = 0x801780E0u;
    // 801780E0: lwzx    r0, r4, r0
    {
        u32 ea = ctx->gpr[4] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801780E4:
    ctx->pc = 0x801780E4u;
    // 801780E4: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_801780E8:
    ctx->pc = 0x801780E8u;
    // 801780E8: bctr
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            return;
        }
    }

label_801780EC:
    ctx->downcount -= 4;
    // 801780EC: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_801780F0:
    ctx->pc = 0x801780F0u;
    // 801780F0: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801780F4:
    ctx->pc = 0x801780F4u;
    // 801780F4: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801780F8u;
            ctx->pc = target;
            return;
        }
    }

label_801780F8:
    ctx->downcount -= 1;
    // 801780F8: b       0x801781FC
    {
            goto label_801781FC;
    }

label_801780FC:
    ctx->downcount -= 5;
    // 801780FC: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80178100:
    ctx->pc = 0x80178100u;
    // 80178100: lfs     f1, 0(r31)
    if (!ppc_fp_available_inline(ctx, 0x80178100u)) return;
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80178104:
    ctx->pc = 0x80178104u;
    // 80178104: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178108:
    ctx->pc = 0x80178108u;
    // 80178108: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x8017810Cu;
            ctx->pc = target;
            return;
        }
    }

label_8017810C:
    ctx->downcount -= 1;
    // 8017810C: b       0x801781FC
    {
            goto label_801781FC;
    }

label_80178110:
    ctx->downcount -= 5;
    // 80178110: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80178114:
    ctx->pc = 0x80178114u;
    // 80178114: lwz     r4, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80178118:
    ctx->pc = 0x80178118u;
    // 80178118: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_8017811C:
    ctx->pc = 0x8017811Cu;
    // 8017811C: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178120u;
            ctx->pc = target;
            return;
        }
    }

label_80178120:
    ctx->downcount -= 1;
    // 80178120: b       0x801781FC
    {
            goto label_801781FC;
    }

label_80178124:
    ctx->downcount -= 5;
    // 80178124: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80178128:
    ctx->pc = 0x80178128u;
    // 80178128: lwz     r4, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8017812C:
    ctx->pc = 0x8017812Cu;
    // 8017812C: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178130:
    ctx->pc = 0x80178130u;
    // 80178130: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178134u;
            ctx->pc = target;
            return;
        }
    }

label_80178134:
    ctx->downcount -= 1;
    // 80178134: b       0x801781FC
    {
            goto label_801781FC;
    }

label_80178138:
    ctx->downcount -= 5;
    // 80178138: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_8017813C:
    // 8017813C: or   r4, r26, r26
    {
        ctx->gpr[4] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80178140:
    ctx->pc = 0x80178140u;
    // 80178140: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178144:
    ctx->pc = 0x80178144u;
    // 80178144: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178148u;
            ctx->pc = target;
            return;
        }
    }

label_80178148:
    ctx->downcount -= 1;
    // 80178148: b       0x801781FC
    {
            goto label_801781FC;
    }

label_8017814C:
    ctx->downcount -= 6;
    // 8017814C: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80178150:
    // 80178150: or   r4, r26, r26
    {
        ctx->gpr[4] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80178154:
    // 80178154: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_80178158:
    ctx->pc = 0x80178158u;
    // 80178158: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_8017815C:
    ctx->pc = 0x8017815Cu;
    // 8017815C: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178160u;
            ctx->pc = target;
            return;
        }
    }

label_80178160:
    ctx->downcount -= 1;
    // 80178160: b       0x801781FC
    {
            goto label_801781FC;
    }

label_80178164:
    ctx->downcount -= 6;
    // 80178164: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80178168:
    // 80178168: or   r4, r26, r26
    {
        ctx->gpr[4] = ctx->gpr[26] | ctx->gpr[26];
    }

label_8017816C:
    ctx->pc = 0x8017816Cu;
    // 8017816C: lfs     f1, 0(r31)
    if (!ppc_fp_available_inline(ctx, 0x8017816Cu)) return;
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80178170:
    ctx->pc = 0x80178170u;
    // 80178170: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178174:
    ctx->pc = 0x80178174u;
    // 80178174: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178178u;
            ctx->pc = target;
            return;
        }
    }

label_80178178:
    ctx->downcount -= 1;
    // 80178178: b       0x801781FC
    {
            goto label_801781FC;
    }

label_8017817C:
    ctx->downcount -= 6;
    // 8017817C: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80178180:
    // 80178180: or   r4, r26, r26
    {
        ctx->gpr[4] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80178184:
    ctx->pc = 0x80178184u;
    // 80178184: lwz     r5, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80178188:
    ctx->pc = 0x80178188u;
    // 80178188: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_8017818C:
    ctx->pc = 0x8017818Cu;
    // 8017818C: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178190u;
            ctx->pc = target;
            return;
        }
    }

label_80178190:
    ctx->downcount -= 1;
    // 80178190: b       0x801781FC
    {
            goto label_801781FC;
    }

label_80178194:
    ctx->downcount -= 6;
    // 80178194: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80178198:
    // 80178198: or   r4, r26, r26
    {
        ctx->gpr[4] = ctx->gpr[26] | ctx->gpr[26];
    }

label_8017819C:
    ctx->pc = 0x8017819Cu;
    // 8017819C: lwz     r5, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_801781A0:
    ctx->pc = 0x801781A0u;
    // 801781A0: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801781A4:
    ctx->pc = 0x801781A4u;
    // 801781A4: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801781A8u;
            ctx->pc = target;
            return;
        }
    }

label_801781A8:
    ctx->downcount -= 1;
    // 801781A8: b       0x801781FC
    {
            goto label_801781FC;
    }

label_801781AC:
    ctx->downcount -= 7;
    // 801781AC: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_801781B0:
    // 801781B0: or   r4, r26, r26
    {
        ctx->gpr[4] = ctx->gpr[26] | ctx->gpr[26];
    }

label_801781B4:
    ctx->pc = 0x801781B4u;
    // 801781B4: lfs     f1, 0(r31)
    if (!ppc_fp_available_inline(ctx, 0x801781B4u)) return;
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_801781B8:
    // 801781B8: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_801781BC:
    ctx->pc = 0x801781BCu;
    // 801781BC: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801781C0:
    ctx->pc = 0x801781C0u;
    // 801781C0: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801781C4u;
            ctx->pc = target;
            return;
        }
    }

label_801781C4:
    ctx->downcount -= 1;
    // 801781C4: b       0x801781FC
    {
            goto label_801781FC;
    }

label_801781C8:
    ctx->downcount -= 7;
    // 801781C8: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_801781CC:
    // 801781CC: or   r4, r26, r26
    {
        ctx->gpr[4] = ctx->gpr[26] | ctx->gpr[26];
    }

label_801781D0:
    ctx->pc = 0x801781D0u;
    // 801781D0: lwz     r6, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_801781D4:
    // 801781D4: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_801781D8:
    ctx->pc = 0x801781D8u;
    // 801781D8: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801781DC:
    ctx->pc = 0x801781DCu;
    // 801781DC: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801781E0u;
            ctx->pc = target;
            return;
        }
    }

label_801781E0:
    ctx->downcount -= 1;
    // 801781E0: b       0x801781FC
    {
            goto label_801781FC;
    }

label_801781E4:
    ctx->downcount -= 7;
    // 801781E4: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_801781E8:
    // 801781E8: or   r4, r26, r26
    {
        ctx->gpr[4] = ctx->gpr[26] | ctx->gpr[26];
    }

label_801781EC:
    ctx->pc = 0x801781ECu;
    // 801781EC: lwz     r6, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_801781F0:
    // 801781F0: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_801781F4:
    ctx->pc = 0x801781F4u;
    // 801781F4: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801781F8:
    ctx->pc = 0x801781F8u;
    // 801781F8: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801781FCu;
            ctx->pc = target;
            return;
        }
    }

label_801781FC:
    ctx->pc = 0x801781FCu;
    ctx->downcount -= 1;
    // 801781FC: lwz     r26, 0(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(0);
        ctx->gpr[26] = mem_read32(ctx, ea);
    }

label_80178200:
    ctx->downcount -= 2;
    // 80178200: cmplwi  r26, 0x0000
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

label_80178204:
    // 80178204: bc    4, 2, 0x801780B8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801780B8u;
                return;
            }
            goto label_801780B8;
        }
    }

label_80178208:
    ctx->pc = 0x80178208u;
    ctx->downcount -= 2;
    // 80178208: addi    r11, r1, 48
    ctx->gpr[11] = ctx->gpr[1] + (u32)(s32)(48);

label_8017820C:
    ctx->pc = 0x8017820Cu;
    // 8017820C: bl      0x80162BE0
    {
            ctx->lr = 0x80178210u;
            ctx->pc = 0x80162BE0u;
            return;
    }

label_80178210:
    ctx->pc = 0x80178210u;
    ctx->downcount -= 5;
    // 80178210: lwz     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80178214:
    ctx->pc = 0x80178214u;
    // 80178214: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80178218:
    ctx->pc = 0x80178218u;
    // 80178218: addi    r1, r1, 48
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(48);

label_8017821C:
    ctx->pc = 0x8017821Cu;
    // 8017821C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80176860;
        }
    }

label_80178220:
    ctx->pc = 0x80178220u;
    ctx->downcount -= 5;
    // 80178220: stwu     r1, -48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-48);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80178224:
    ctx->pc = 0x80178224u;
    // 80178224: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80178228:
    ctx->pc = 0x80178228u;
    // 80178228: stw     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8017822C:
    ctx->pc = 0x8017822Cu;
    // 8017822C: addi    r11, r1, 48
    ctx->gpr[11] = ctx->gpr[1] + (u32)(s32)(48);

label_80178230:
    ctx->pc = 0x80178230u;
    // 80178230: bl      0x80162B90
    {
            ctx->lr = 0x80178234u;
            ctx->pc = 0x80162B90u;
            return;
    }

label_80178234:
    ctx->pc = 0x80178234u;
    ctx->downcount -= 8;
    // 80178234: or   r25, r3, r3
    {
        ctx->gpr[25] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80178238:
    ctx->pc = 0x80178238u;
    // 80178238: or   r26, r5, r5
    {
        ctx->gpr[26] = ctx->gpr[5] | ctx->gpr[5];
    }

label_8017823C:
    ctx->pc = 0x8017823Cu;
    // 8017823C: or   r27, r6, r6
    {
        ctx->gpr[27] = ctx->gpr[6] | ctx->gpr[6];
    }

label_80178240:
    ctx->pc = 0x80178240u;
    // 80178240: or   r28, r7, r7
    {
        ctx->gpr[28] = ctx->gpr[7] | ctx->gpr[7];
    }

label_80178244:
    ctx->pc = 0x80178244u;
    // 80178244: rlwinm r31, r4, 0, 25, 25
    {
        ctx->gpr[31] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0x00000040u;
    }

label_80178248:
    ctx->pc = 0x80178248u;
    // 80178248: rlwinm r30, r4, 0, 20, 20
    {
        ctx->gpr[30] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0x00000800u;
    }

label_8017824C:
    ctx->pc = 0x8017824Cu;
    // 8017824C: rlwinm r29, r4, 0, 22, 22
    {
        ctx->gpr[29] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0x00000200u;
    }

label_80178250:
    ctx->pc = 0x80178250u;
    // 80178250: b       0x801788EC
    {
            goto label_801788EC;
    }

label_80178254:
    ctx->downcount -= 2;
    // 80178254: cmpwi   r31, 0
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

label_80178258:
    // 80178258: bc    12, 2, 0x80178398
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80178398;
        }
    }

label_8017825C:
    ctx->pc = 0x8017825Cu;
    ctx->downcount -= 3;
    // 8017825C: lwz     r3, 72(r25)
    {
        u32 ea = ctx->gpr[25] + (u32)(s32)(72);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80178260:
    // 80178260: cmplwi  r3, 0x0000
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

label_80178264:
    // 80178264: bc    12, 2, 0x80178398
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80178398;
        }
    }

label_80178268:
    ctx->downcount -= 2;
    // 80178268: cmplwi  r27, 0x000B
    {
        u32 val_a = (u32)(ctx->gpr[27]);
        u32 val_b = (u32)(0x000Bu);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8017826C:
    // 8017826C: bc    12, 1, 0x80178398
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80178398;
        }
    }

label_80178270:
    ctx->downcount -= 7;
    // 80178270: lis     r4, -32716
    ctx->gpr[4] = ((u32)(s32)(-32716) << 16);

label_80178274:
    // 80178274: rlwinm r0, r27, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[27], 2u) & 0xFFFFFFFCu;
    }

label_80178278:
    // 80178278: addi    r4, r4, 16652
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(16652);

label_8017827C:
    ctx->pc = 0x8017827Cu;
    // 8017827C: lwzx    r0, r4, r0
    {
        u32 ea = ctx->gpr[4] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80178280:
    ctx->pc = 0x80178280u;
    // 80178280: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_80178284:
    ctx->pc = 0x80178284u;
    // 80178284: bctr
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            return;
        }
    }

label_80178288:
    ctx->downcount -= 4;
    // 80178288: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_8017828C:
    ctx->pc = 0x8017828Cu;
    // 8017828C: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178290:
    ctx->pc = 0x80178290u;
    // 80178290: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178294u;
            ctx->pc = target;
            return;
        }
    }

label_80178294:
    ctx->downcount -= 1;
    // 80178294: b       0x80178398
    {
            goto label_80178398;
    }

label_80178298:
    ctx->downcount -= 5;
    // 80178298: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_8017829C:
    ctx->pc = 0x8017829Cu;
    // 8017829C: lfs     f1, 0(r28)
    if (!ppc_fp_available_inline(ctx, 0x8017829Cu)) return;
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_801782A0:
    ctx->pc = 0x801782A0u;
    // 801782A0: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801782A4:
    ctx->pc = 0x801782A4u;
    // 801782A4: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801782A8u;
            ctx->pc = target;
            return;
        }
    }

label_801782A8:
    ctx->downcount -= 1;
    // 801782A8: b       0x80178398
    {
            goto label_80178398;
    }

label_801782AC:
    ctx->downcount -= 5;
    // 801782AC: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_801782B0:
    ctx->pc = 0x801782B0u;
    // 801782B0: lwz     r4, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801782B4:
    ctx->pc = 0x801782B4u;
    // 801782B4: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801782B8:
    ctx->pc = 0x801782B8u;
    // 801782B8: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801782BCu;
            ctx->pc = target;
            return;
        }
    }

label_801782BC:
    ctx->downcount -= 1;
    // 801782BC: b       0x80178398
    {
            goto label_80178398;
    }

label_801782C0:
    ctx->downcount -= 5;
    // 801782C0: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_801782C4:
    ctx->pc = 0x801782C4u;
    // 801782C4: lwz     r4, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801782C8:
    ctx->pc = 0x801782C8u;
    // 801782C8: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801782CC:
    ctx->pc = 0x801782CCu;
    // 801782CC: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801782D0u;
            ctx->pc = target;
            return;
        }
    }

label_801782D0:
    ctx->downcount -= 1;
    // 801782D0: b       0x80178398
    {
            goto label_80178398;
    }

label_801782D4:
    ctx->downcount -= 5;
    // 801782D4: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_801782D8:
    // 801782D8: or   r4, r25, r25
    {
        ctx->gpr[4] = ctx->gpr[25] | ctx->gpr[25];
    }

label_801782DC:
    ctx->pc = 0x801782DCu;
    // 801782DC: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801782E0:
    ctx->pc = 0x801782E0u;
    // 801782E0: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801782E4u;
            ctx->pc = target;
            return;
        }
    }

label_801782E4:
    ctx->downcount -= 1;
    // 801782E4: b       0x80178398
    {
            goto label_80178398;
    }

label_801782E8:
    ctx->downcount -= 6;
    // 801782E8: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_801782EC:
    // 801782EC: or   r4, r25, r25
    {
        ctx->gpr[4] = ctx->gpr[25] | ctx->gpr[25];
    }

label_801782F0:
    // 801782F0: li      r5, 7
    ctx->gpr[5] = (u32)(s32)(7);

label_801782F4:
    ctx->pc = 0x801782F4u;
    // 801782F4: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801782F8:
    ctx->pc = 0x801782F8u;
    // 801782F8: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801782FCu;
            ctx->pc = target;
            return;
        }
    }

label_801782FC:
    ctx->downcount -= 1;
    // 801782FC: b       0x80178398
    {
            goto label_80178398;
    }

label_80178300:
    ctx->downcount -= 6;
    // 80178300: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80178304:
    // 80178304: or   r4, r25, r25
    {
        ctx->gpr[4] = ctx->gpr[25] | ctx->gpr[25];
    }

label_80178308:
    ctx->pc = 0x80178308u;
    // 80178308: lfs     f1, 0(r28)
    if (!ppc_fp_available_inline(ctx, 0x80178308u)) return;
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8017830C:
    ctx->pc = 0x8017830Cu;
    // 8017830C: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178310:
    ctx->pc = 0x80178310u;
    // 80178310: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178314u;
            ctx->pc = target;
            return;
        }
    }

label_80178314:
    ctx->downcount -= 1;
    // 80178314: b       0x80178398
    {
            goto label_80178398;
    }

label_80178318:
    ctx->downcount -= 6;
    // 80178318: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_8017831C:
    // 8017831C: or   r4, r25, r25
    {
        ctx->gpr[4] = ctx->gpr[25] | ctx->gpr[25];
    }

label_80178320:
    ctx->pc = 0x80178320u;
    // 80178320: lwz     r5, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80178324:
    ctx->pc = 0x80178324u;
    // 80178324: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178328:
    ctx->pc = 0x80178328u;
    // 80178328: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x8017832Cu;
            ctx->pc = target;
            return;
        }
    }

label_8017832C:
    ctx->downcount -= 1;
    // 8017832C: b       0x80178398
    {
            goto label_80178398;
    }

label_80178330:
    ctx->downcount -= 6;
    // 80178330: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80178334:
    // 80178334: or   r4, r25, r25
    {
        ctx->gpr[4] = ctx->gpr[25] | ctx->gpr[25];
    }

label_80178338:
    ctx->pc = 0x80178338u;
    // 80178338: lwz     r5, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_8017833C:
    ctx->pc = 0x8017833Cu;
    // 8017833C: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178340:
    ctx->pc = 0x80178340u;
    // 80178340: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178344u;
            ctx->pc = target;
            return;
        }
    }

label_80178344:
    ctx->downcount -= 1;
    // 80178344: b       0x80178398
    {
            goto label_80178398;
    }

label_80178348:
    ctx->downcount -= 7;
    // 80178348: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_8017834C:
    // 8017834C: or   r4, r25, r25
    {
        ctx->gpr[4] = ctx->gpr[25] | ctx->gpr[25];
    }

label_80178350:
    ctx->pc = 0x80178350u;
    // 80178350: lfs     f1, 0(r28)
    if (!ppc_fp_available_inline(ctx, 0x80178350u)) return;
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80178354:
    // 80178354: li      r5, 7
    ctx->gpr[5] = (u32)(s32)(7);

label_80178358:
    ctx->pc = 0x80178358u;
    // 80178358: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_8017835C:
    ctx->pc = 0x8017835Cu;
    // 8017835C: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178360u;
            ctx->pc = target;
            return;
        }
    }

label_80178360:
    ctx->downcount -= 1;
    // 80178360: b       0x80178398
    {
            goto label_80178398;
    }

label_80178364:
    ctx->downcount -= 7;
    // 80178364: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80178368:
    // 80178368: or   r4, r25, r25
    {
        ctx->gpr[4] = ctx->gpr[25] | ctx->gpr[25];
    }

label_8017836C:
    ctx->pc = 0x8017836Cu;
    // 8017836C: lwz     r6, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80178370:
    // 80178370: li      r5, 7
    ctx->gpr[5] = (u32)(s32)(7);

label_80178374:
    ctx->pc = 0x80178374u;
    // 80178374: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178378:
    ctx->pc = 0x80178378u;
    // 80178378: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x8017837Cu;
            ctx->pc = target;
            return;
        }
    }

label_8017837C:
    ctx->downcount -= 1;
    // 8017837C: b       0x80178398
    {
            goto label_80178398;
    }

label_80178380:
    ctx->downcount -= 7;
    // 80178380: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80178384:
    // 80178384: or   r4, r25, r25
    {
        ctx->gpr[4] = ctx->gpr[25] | ctx->gpr[25];
    }

label_80178388:
    ctx->pc = 0x80178388u;
    // 80178388: lwz     r6, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_8017838C:
    // 8017838C: li      r5, 7
    ctx->gpr[5] = (u32)(s32)(7);

label_80178390:
    ctx->pc = 0x80178390u;
    // 80178390: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178394:
    ctx->pc = 0x80178394u;
    // 80178394: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178398u;
            ctx->pc = target;
            return;
        }
    }

label_80178398:
    ctx->pc = 0x80178398u;
    ctx->downcount -= 3;
    // 80178398: lwz     r24, 24(r25)
    {
        u32 ea = ctx->gpr[25] + (u32)(s32)(24);
        ctx->gpr[24] = mem_read32(ctx, ea);
    }

label_8017839C:
    // 8017839C: cmplwi  r24, 0x0000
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

label_801783A0:
    // 801783A0: bc    12, 2, 0x80178640
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80178640;
        }
    }

label_801783A4:
    ctx->downcount -= 2;
    // 801783A4: cmpwi   r30, 0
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

label_801783A8:
    // 801783A8: bc    12, 2, 0x801784E8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801784E8;
        }
    }

label_801783AC:
    ctx->pc = 0x801783ACu;
    ctx->downcount -= 3;
    // 801783AC: lwz     r3, 24(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(24);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801783B0:
    // 801783B0: cmplwi  r3, 0x0000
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

label_801783B4:
    // 801783B4: bc    12, 2, 0x801784E8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801784E8;
        }
    }

label_801783B8:
    ctx->downcount -= 2;
    // 801783B8: cmplwi  r27, 0x000B
    {
        u32 val_a = (u32)(ctx->gpr[27]);
        u32 val_b = (u32)(0x000Bu);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801783BC:
    // 801783BC: bc    12, 1, 0x801784E8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801784E8;
        }
    }

label_801783C0:
    ctx->downcount -= 7;
    // 801783C0: lis     r4, -32716
    ctx->gpr[4] = ((u32)(s32)(-32716) << 16);

label_801783C4:
    // 801783C4: rlwinm r0, r27, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[27], 2u) & 0xFFFFFFFCu;
    }

label_801783C8:
    // 801783C8: addi    r4, r4, 16604
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(16604);

label_801783CC:
    ctx->pc = 0x801783CCu;
    // 801783CC: lwzx    r0, r4, r0
    {
        u32 ea = ctx->gpr[4] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801783D0:
    ctx->pc = 0x801783D0u;
    // 801783D0: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_801783D4:
    ctx->pc = 0x801783D4u;
    // 801783D4: bctr
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            return;
        }
    }

label_801783D8:
    ctx->downcount -= 4;
    // 801783D8: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_801783DC:
    ctx->pc = 0x801783DCu;
    // 801783DC: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801783E0:
    ctx->pc = 0x801783E0u;
    // 801783E0: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801783E4u;
            ctx->pc = target;
            return;
        }
    }

label_801783E4:
    ctx->downcount -= 1;
    // 801783E4: b       0x801784E8
    {
            goto label_801784E8;
    }

label_801783E8:
    ctx->downcount -= 5;
    // 801783E8: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_801783EC:
    ctx->pc = 0x801783ECu;
    // 801783EC: lfs     f1, 0(r28)
    if (!ppc_fp_available_inline(ctx, 0x801783ECu)) return;
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_801783F0:
    ctx->pc = 0x801783F0u;
    // 801783F0: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801783F4:
    ctx->pc = 0x801783F4u;
    // 801783F4: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801783F8u;
            ctx->pc = target;
            return;
        }
    }

label_801783F8:
    ctx->downcount -= 1;
    // 801783F8: b       0x801784E8
    {
            goto label_801784E8;
    }

label_801783FC:
    ctx->downcount -= 5;
    // 801783FC: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80178400:
    ctx->pc = 0x80178400u;
    // 80178400: lwz     r4, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80178404:
    ctx->pc = 0x80178404u;
    // 80178404: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178408:
    ctx->pc = 0x80178408u;
    // 80178408: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x8017840Cu;
            ctx->pc = target;
            return;
        }
    }

label_8017840C:
    ctx->downcount -= 1;
    // 8017840C: b       0x801784E8
    {
            goto label_801784E8;
    }

label_80178410:
    ctx->downcount -= 5;
    // 80178410: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80178414:
    ctx->pc = 0x80178414u;
    // 80178414: lwz     r4, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80178418:
    ctx->pc = 0x80178418u;
    // 80178418: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_8017841C:
    ctx->pc = 0x8017841Cu;
    // 8017841C: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178420u;
            ctx->pc = target;
            return;
        }
    }

label_80178420:
    ctx->downcount -= 1;
    // 80178420: b       0x801784E8
    {
            goto label_801784E8;
    }

label_80178424:
    ctx->downcount -= 5;
    // 80178424: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80178428:
    // 80178428: or   r4, r24, r24
    {
        ctx->gpr[4] = ctx->gpr[24] | ctx->gpr[24];
    }

label_8017842C:
    ctx->pc = 0x8017842Cu;
    // 8017842C: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178430:
    ctx->pc = 0x80178430u;
    // 80178430: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178434u;
            ctx->pc = target;
            return;
        }
    }

label_80178434:
    ctx->downcount -= 1;
    // 80178434: b       0x801784E8
    {
            goto label_801784E8;
    }

label_80178438:
    ctx->downcount -= 6;
    // 80178438: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_8017843C:
    // 8017843C: or   r4, r24, r24
    {
        ctx->gpr[4] = ctx->gpr[24] | ctx->gpr[24];
    }

label_80178440:
    // 80178440: li      r5, 12
    ctx->gpr[5] = (u32)(s32)(12);

label_80178444:
    ctx->pc = 0x80178444u;
    // 80178444: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178448:
    ctx->pc = 0x80178448u;
    // 80178448: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x8017844Cu;
            ctx->pc = target;
            return;
        }
    }

label_8017844C:
    ctx->downcount -= 1;
    // 8017844C: b       0x801784E8
    {
            goto label_801784E8;
    }

label_80178450:
    ctx->downcount -= 6;
    // 80178450: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80178454:
    // 80178454: or   r4, r24, r24
    {
        ctx->gpr[4] = ctx->gpr[24] | ctx->gpr[24];
    }

label_80178458:
    ctx->pc = 0x80178458u;
    // 80178458: lfs     f1, 0(r28)
    if (!ppc_fp_available_inline(ctx, 0x80178458u)) return;
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8017845C:
    ctx->pc = 0x8017845Cu;
    // 8017845C: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178460:
    ctx->pc = 0x80178460u;
    // 80178460: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178464u;
            ctx->pc = target;
            return;
        }
    }

label_80178464:
    ctx->downcount -= 1;
    // 80178464: b       0x801784E8
    {
            goto label_801784E8;
    }

label_80178468:
    ctx->downcount -= 6;
    // 80178468: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_8017846C:
    // 8017846C: or   r4, r24, r24
    {
        ctx->gpr[4] = ctx->gpr[24] | ctx->gpr[24];
    }

label_80178470:
    ctx->pc = 0x80178470u;
    // 80178470: lwz     r5, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80178474:
    ctx->pc = 0x80178474u;
    // 80178474: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178478:
    ctx->pc = 0x80178478u;
    // 80178478: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x8017847Cu;
            ctx->pc = target;
            return;
        }
    }

label_8017847C:
    ctx->downcount -= 1;
    // 8017847C: b       0x801784E8
    {
            goto label_801784E8;
    }

label_80178480:
    ctx->downcount -= 6;
    // 80178480: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80178484:
    // 80178484: or   r4, r24, r24
    {
        ctx->gpr[4] = ctx->gpr[24] | ctx->gpr[24];
    }

label_80178488:
    ctx->pc = 0x80178488u;
    // 80178488: lwz     r5, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_8017848C:
    ctx->pc = 0x8017848Cu;
    // 8017848C: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178490:
    ctx->pc = 0x80178490u;
    // 80178490: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178494u;
            ctx->pc = target;
            return;
        }
    }

label_80178494:
    ctx->downcount -= 1;
    // 80178494: b       0x801784E8
    {
            goto label_801784E8;
    }

label_80178498:
    ctx->downcount -= 7;
    // 80178498: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_8017849C:
    // 8017849C: or   r4, r24, r24
    {
        ctx->gpr[4] = ctx->gpr[24] | ctx->gpr[24];
    }

label_801784A0:
    ctx->pc = 0x801784A0u;
    // 801784A0: lfs     f1, 0(r28)
    if (!ppc_fp_available_inline(ctx, 0x801784A0u)) return;
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_801784A4:
    // 801784A4: li      r5, 12
    ctx->gpr[5] = (u32)(s32)(12);

label_801784A8:
    ctx->pc = 0x801784A8u;
    // 801784A8: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801784AC:
    ctx->pc = 0x801784ACu;
    // 801784AC: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801784B0u;
            ctx->pc = target;
            return;
        }
    }

label_801784B0:
    ctx->downcount -= 1;
    // 801784B0: b       0x801784E8
    {
            goto label_801784E8;
    }

label_801784B4:
    ctx->downcount -= 7;
    // 801784B4: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_801784B8:
    // 801784B8: or   r4, r24, r24
    {
        ctx->gpr[4] = ctx->gpr[24] | ctx->gpr[24];
    }

label_801784BC:
    ctx->pc = 0x801784BCu;
    // 801784BC: lwz     r6, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_801784C0:
    // 801784C0: li      r5, 12
    ctx->gpr[5] = (u32)(s32)(12);

label_801784C4:
    ctx->pc = 0x801784C4u;
    // 801784C4: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801784C8:
    ctx->pc = 0x801784C8u;
    // 801784C8: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801784CCu;
            ctx->pc = target;
            return;
        }
    }

label_801784CC:
    ctx->downcount -= 1;
    // 801784CC: b       0x801784E8
    {
            goto label_801784E8;
    }

label_801784D0:
    ctx->downcount -= 7;
    // 801784D0: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_801784D4:
    // 801784D4: or   r4, r24, r24
    {
        ctx->gpr[4] = ctx->gpr[24] | ctx->gpr[24];
    }

label_801784D8:
    ctx->pc = 0x801784D8u;
    // 801784D8: lwz     r6, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_801784DC:
    // 801784DC: li      r5, 12
    ctx->gpr[5] = (u32)(s32)(12);

label_801784E0:
    ctx->pc = 0x801784E0u;
    // 801784E0: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801784E4:
    ctx->pc = 0x801784E4u;
    // 801784E4: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801784E8u;
            ctx->pc = target;
            return;
        }
    }

label_801784E8:
    ctx->pc = 0x801784E8u;
    ctx->downcount -= 2;
    // 801784E8: lwz     r24, 28(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(28);
        ctx->gpr[24] = mem_read32(ctx, ea);
    }

label_801784EC:
    // 801784EC: b       0x80178638
    {
            goto label_80178638;
    }

label_801784F0:
    ctx->downcount -= 2;
    // 801784F0: cmpwi   r29, 0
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

label_801784F4:
    // 801784F4: bc    12, 2, 0x80178634
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80178634;
        }
    }

label_801784F8:
    ctx->pc = 0x801784F8u;
    ctx->downcount -= 3;
    // 801784F8: lwz     r3, 24(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(24);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801784FC:
    // 801784FC: cmplwi  r3, 0x0000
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

label_80178500:
    // 80178500: bc    12, 2, 0x80178634
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80178634;
        }
    }

label_80178504:
    ctx->downcount -= 2;
    // 80178504: cmplwi  r27, 0x000B
    {
        u32 val_a = (u32)(ctx->gpr[27]);
        u32 val_b = (u32)(0x000Bu);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80178508:
    // 80178508: bc    12, 1, 0x80178634
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80178634;
        }
    }

label_8017850C:
    ctx->downcount -= 7;
    // 8017850C: lis     r4, -32716
    ctx->gpr[4] = ((u32)(s32)(-32716) << 16);

label_80178510:
    // 80178510: rlwinm r0, r27, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[27], 2u) & 0xFFFFFFFCu;
    }

label_80178514:
    // 80178514: addi    r4, r4, 16556
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(16556);

label_80178518:
    ctx->pc = 0x80178518u;
    // 80178518: lwzx    r0, r4, r0
    {
        u32 ea = ctx->gpr[4] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8017851C:
    ctx->pc = 0x8017851Cu;
    // 8017851C: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_80178520:
    ctx->pc = 0x80178520u;
    // 80178520: bctr
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            return;
        }
    }

label_80178524:
    ctx->downcount -= 4;
    // 80178524: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80178528:
    ctx->pc = 0x80178528u;
    // 80178528: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_8017852C:
    ctx->pc = 0x8017852Cu;
    // 8017852C: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178530u;
            ctx->pc = target;
            return;
        }
    }

label_80178530:
    ctx->downcount -= 1;
    // 80178530: b       0x80178634
    {
            goto label_80178634;
    }

label_80178534:
    ctx->downcount -= 5;
    // 80178534: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80178538:
    ctx->pc = 0x80178538u;
    // 80178538: lfs     f1, 0(r28)
    if (!ppc_fp_available_inline(ctx, 0x80178538u)) return;
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8017853C:
    ctx->pc = 0x8017853Cu;
    // 8017853C: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178540:
    ctx->pc = 0x80178540u;
    // 80178540: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178544u;
            ctx->pc = target;
            return;
        }
    }

label_80178544:
    ctx->downcount -= 1;
    // 80178544: b       0x80178634
    {
            goto label_80178634;
    }

label_80178548:
    ctx->downcount -= 5;
    // 80178548: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_8017854C:
    ctx->pc = 0x8017854Cu;
    // 8017854C: lwz     r4, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80178550:
    ctx->pc = 0x80178550u;
    // 80178550: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178554:
    ctx->pc = 0x80178554u;
    // 80178554: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178558u;
            ctx->pc = target;
            return;
        }
    }

label_80178558:
    ctx->downcount -= 1;
    // 80178558: b       0x80178634
    {
            goto label_80178634;
    }

label_8017855C:
    ctx->downcount -= 5;
    // 8017855C: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80178560:
    ctx->pc = 0x80178560u;
    // 80178560: lwz     r4, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80178564:
    ctx->pc = 0x80178564u;
    // 80178564: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178568:
    ctx->pc = 0x80178568u;
    // 80178568: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x8017856Cu;
            ctx->pc = target;
            return;
        }
    }

label_8017856C:
    ctx->downcount -= 1;
    // 8017856C: b       0x80178634
    {
            goto label_80178634;
    }

label_80178570:
    ctx->downcount -= 5;
    // 80178570: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80178574:
    // 80178574: or   r4, r24, r24
    {
        ctx->gpr[4] = ctx->gpr[24] | ctx->gpr[24];
    }

label_80178578:
    ctx->pc = 0x80178578u;
    // 80178578: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_8017857C:
    ctx->pc = 0x8017857Cu;
    // 8017857C: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178580u;
            ctx->pc = target;
            return;
        }
    }

label_80178580:
    ctx->downcount -= 1;
    // 80178580: b       0x80178634
    {
            goto label_80178634;
    }

label_80178584:
    ctx->downcount -= 6;
    // 80178584: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80178588:
    // 80178588: or   r4, r24, r24
    {
        ctx->gpr[4] = ctx->gpr[24] | ctx->gpr[24];
    }

label_8017858C:
    // 8017858C: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_80178590:
    ctx->pc = 0x80178590u;
    // 80178590: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178594:
    ctx->pc = 0x80178594u;
    // 80178594: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178598u;
            ctx->pc = target;
            return;
        }
    }

label_80178598:
    ctx->downcount -= 1;
    // 80178598: b       0x80178634
    {
            goto label_80178634;
    }

label_8017859C:
    ctx->downcount -= 6;
    // 8017859C: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_801785A0:
    // 801785A0: or   r4, r24, r24
    {
        ctx->gpr[4] = ctx->gpr[24] | ctx->gpr[24];
    }

label_801785A4:
    ctx->pc = 0x801785A4u;
    // 801785A4: lfs     f1, 0(r28)
    if (!ppc_fp_available_inline(ctx, 0x801785A4u)) return;
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_801785A8:
    ctx->pc = 0x801785A8u;
    // 801785A8: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801785AC:
    ctx->pc = 0x801785ACu;
    // 801785AC: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801785B0u;
            ctx->pc = target;
            return;
        }
    }

label_801785B0:
    ctx->downcount -= 1;
    // 801785B0: b       0x80178634
    {
            goto label_80178634;
    }

label_801785B4:
    ctx->downcount -= 6;
    // 801785B4: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_801785B8:
    // 801785B8: or   r4, r24, r24
    {
        ctx->gpr[4] = ctx->gpr[24] | ctx->gpr[24];
    }

label_801785BC:
    ctx->pc = 0x801785BCu;
    // 801785BC: lwz     r5, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_801785C0:
    ctx->pc = 0x801785C0u;
    // 801785C0: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801785C4:
    ctx->pc = 0x801785C4u;
    // 801785C4: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801785C8u;
            ctx->pc = target;
            return;
        }
    }

label_801785C8:
    ctx->downcount -= 1;
    // 801785C8: b       0x80178634
    {
            goto label_80178634;
    }

label_801785CC:
    ctx->downcount -= 6;
    // 801785CC: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_801785D0:
    // 801785D0: or   r4, r24, r24
    {
        ctx->gpr[4] = ctx->gpr[24] | ctx->gpr[24];
    }

label_801785D4:
    ctx->pc = 0x801785D4u;
    // 801785D4: lwz     r5, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_801785D8:
    ctx->pc = 0x801785D8u;
    // 801785D8: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801785DC:
    ctx->pc = 0x801785DCu;
    // 801785DC: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801785E0u;
            ctx->pc = target;
            return;
        }
    }

label_801785E0:
    ctx->downcount -= 1;
    // 801785E0: b       0x80178634
    {
            goto label_80178634;
    }

label_801785E4:
    ctx->downcount -= 7;
    // 801785E4: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_801785E8:
    // 801785E8: or   r4, r24, r24
    {
        ctx->gpr[4] = ctx->gpr[24] | ctx->gpr[24];
    }

label_801785EC:
    ctx->pc = 0x801785ECu;
    // 801785EC: lfs     f1, 0(r28)
    if (!ppc_fp_available_inline(ctx, 0x801785ECu)) return;
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_801785F0:
    // 801785F0: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_801785F4:
    ctx->pc = 0x801785F4u;
    // 801785F4: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801785F8:
    ctx->pc = 0x801785F8u;
    // 801785F8: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801785FCu;
            ctx->pc = target;
            return;
        }
    }

label_801785FC:
    ctx->downcount -= 1;
    // 801785FC: b       0x80178634
    {
            goto label_80178634;
    }

label_80178600:
    ctx->downcount -= 7;
    // 80178600: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80178604:
    // 80178604: or   r4, r24, r24
    {
        ctx->gpr[4] = ctx->gpr[24] | ctx->gpr[24];
    }

label_80178608:
    ctx->pc = 0x80178608u;
    // 80178608: lwz     r6, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_8017860C:
    // 8017860C: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_80178610:
    ctx->pc = 0x80178610u;
    // 80178610: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178614:
    ctx->pc = 0x80178614u;
    // 80178614: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178618u;
            ctx->pc = target;
            return;
        }
    }

label_80178618:
    ctx->downcount -= 1;
    // 80178618: b       0x80178634
    {
            goto label_80178634;
    }

label_8017861C:
    ctx->downcount -= 7;
    // 8017861C: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80178620:
    // 80178620: or   r4, r24, r24
    {
        ctx->gpr[4] = ctx->gpr[24] | ctx->gpr[24];
    }

label_80178624:
    ctx->pc = 0x80178624u;
    // 80178624: lwz     r6, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80178628:
    // 80178628: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_8017862C:
    ctx->pc = 0x8017862Cu;
    // 8017862C: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178630:
    ctx->pc = 0x80178630u;
    // 80178630: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178634u;
            ctx->pc = target;
            return;
        }
    }

label_80178634:
    ctx->pc = 0x80178634u;
    ctx->downcount -= 1;
    // 80178634: lwz     r24, 0(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(0);
        ctx->gpr[24] = mem_read32(ctx, ea);
    }

label_80178638:
    ctx->downcount -= 2;
    // 80178638: cmplwi  r24, 0x0000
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

label_8017863C:
    // 8017863C: bc    4, 2, 0x801784F0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801784F0u;
                return;
            }
            goto label_801784F0;
        }
    }

label_80178640:
    ctx->pc = 0x80178640u;
    ctx->downcount -= 3;
    // 80178640: lwz     r24, 28(r25)
    {
        u32 ea = ctx->gpr[25] + (u32)(s32)(28);
        ctx->gpr[24] = mem_read32(ctx, ea);
    }

label_80178644:
    // 80178644: cmplwi  r24, 0x0000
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

label_80178648:
    // 80178648: bc    12, 2, 0x801788E8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801788E8;
        }
    }

label_8017864C:
    ctx->downcount -= 2;
    // 8017864C: cmpwi   r30, 0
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

label_80178650:
    // 80178650: bc    12, 2, 0x80178790
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80178790;
        }
    }

label_80178654:
    ctx->pc = 0x80178654u;
    ctx->downcount -= 3;
    // 80178654: lwz     r3, 24(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(24);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80178658:
    // 80178658: cmplwi  r3, 0x0000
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

label_8017865C:
    // 8017865C: bc    12, 2, 0x80178790
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80178790;
        }
    }

label_80178660:
    ctx->downcount -= 2;
    // 80178660: cmplwi  r27, 0x000B
    {
        u32 val_a = (u32)(ctx->gpr[27]);
        u32 val_b = (u32)(0x000Bu);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80178664:
    // 80178664: bc    12, 1, 0x80178790
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80178790;
        }
    }

label_80178668:
    ctx->downcount -= 7;
    // 80178668: lis     r4, -32716
    ctx->gpr[4] = ((u32)(s32)(-32716) << 16);

label_8017866C:
    // 8017866C: rlwinm r0, r27, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[27], 2u) & 0xFFFFFFFCu;
    }

label_80178670:
    // 80178670: addi    r4, r4, 16508
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(16508);

label_80178674:
    ctx->pc = 0x80178674u;
    // 80178674: lwzx    r0, r4, r0
    {
        u32 ea = ctx->gpr[4] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80178678:
    ctx->pc = 0x80178678u;
    // 80178678: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_8017867C:
    ctx->pc = 0x8017867Cu;
    // 8017867C: bctr
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            return;
        }
    }

label_80178680:
    ctx->downcount -= 4;
    // 80178680: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80178684:
    ctx->pc = 0x80178684u;
    // 80178684: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178688:
    ctx->pc = 0x80178688u;
    // 80178688: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x8017868Cu;
            ctx->pc = target;
            return;
        }
    }

label_8017868C:
    ctx->downcount -= 1;
    // 8017868C: b       0x80178790
    {
            goto label_80178790;
    }

label_80178690:
    ctx->downcount -= 5;
    // 80178690: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80178694:
    ctx->pc = 0x80178694u;
    // 80178694: lfs     f1, 0(r28)
    if (!ppc_fp_available_inline(ctx, 0x80178694u)) return;
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80178698:
    ctx->pc = 0x80178698u;
    // 80178698: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_8017869C:
    ctx->pc = 0x8017869Cu;
    // 8017869C: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801786A0u;
            ctx->pc = target;
            return;
        }
    }

label_801786A0:
    ctx->downcount -= 1;
    // 801786A0: b       0x80178790
    {
            goto label_80178790;
    }

label_801786A4:
    ctx->downcount -= 5;
    // 801786A4: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_801786A8:
    ctx->pc = 0x801786A8u;
    // 801786A8: lwz     r4, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801786AC:
    ctx->pc = 0x801786ACu;
    // 801786AC: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801786B0:
    ctx->pc = 0x801786B0u;
    // 801786B0: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801786B4u;
            ctx->pc = target;
            return;
        }
    }

label_801786B4:
    ctx->downcount -= 1;
    // 801786B4: b       0x80178790
    {
            goto label_80178790;
    }

label_801786B8:
    ctx->downcount -= 5;
    // 801786B8: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_801786BC:
    ctx->pc = 0x801786BCu;
    // 801786BC: lwz     r4, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801786C0:
    ctx->pc = 0x801786C0u;
    // 801786C0: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801786C4:
    ctx->pc = 0x801786C4u;
    // 801786C4: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801786C8u;
            ctx->pc = target;
            return;
        }
    }

label_801786C8:
    ctx->downcount -= 1;
    // 801786C8: b       0x80178790
    {
            goto label_80178790;
    }

label_801786CC:
    ctx->downcount -= 5;
    // 801786CC: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_801786D0:
    // 801786D0: or   r4, r24, r24
    {
        ctx->gpr[4] = ctx->gpr[24] | ctx->gpr[24];
    }

label_801786D4:
    ctx->pc = 0x801786D4u;
    // 801786D4: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801786D8:
    ctx->pc = 0x801786D8u;
    // 801786D8: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801786DCu;
            ctx->pc = target;
            return;
        }
    }

label_801786DC:
    ctx->downcount -= 1;
    // 801786DC: b       0x80178790
    {
            goto label_80178790;
    }

label_801786E0:
    ctx->downcount -= 6;
    // 801786E0: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_801786E4:
    // 801786E4: or   r4, r24, r24
    {
        ctx->gpr[4] = ctx->gpr[24] | ctx->gpr[24];
    }

label_801786E8:
    // 801786E8: li      r5, 12
    ctx->gpr[5] = (u32)(s32)(12);

label_801786EC:
    ctx->pc = 0x801786ECu;
    // 801786EC: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801786F0:
    ctx->pc = 0x801786F0u;
    // 801786F0: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801786F4u;
            ctx->pc = target;
            return;
        }
    }

label_801786F4:
    ctx->downcount -= 1;
    // 801786F4: b       0x80178790
    {
            goto label_80178790;
    }

label_801786F8:
    ctx->downcount -= 6;
    // 801786F8: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_801786FC:
    // 801786FC: or   r4, r24, r24
    {
        ctx->gpr[4] = ctx->gpr[24] | ctx->gpr[24];
    }

label_80178700:
    ctx->pc = 0x80178700u;
    // 80178700: lfs     f1, 0(r28)
    if (!ppc_fp_available_inline(ctx, 0x80178700u)) return;
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80178704:
    ctx->pc = 0x80178704u;
    // 80178704: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178708:
    ctx->pc = 0x80178708u;
    // 80178708: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x8017870Cu;
            ctx->pc = target;
            return;
        }
    }

label_8017870C:
    ctx->downcount -= 1;
    // 8017870C: b       0x80178790
    {
            goto label_80178790;
    }

label_80178710:
    ctx->downcount -= 6;
    // 80178710: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80178714:
    // 80178714: or   r4, r24, r24
    {
        ctx->gpr[4] = ctx->gpr[24] | ctx->gpr[24];
    }

label_80178718:
    ctx->pc = 0x80178718u;
    // 80178718: lwz     r5, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_8017871C:
    ctx->pc = 0x8017871Cu;
    // 8017871C: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178720:
    ctx->pc = 0x80178720u;
    // 80178720: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178724u;
            ctx->pc = target;
            return;
        }
    }

label_80178724:
    ctx->downcount -= 1;
    // 80178724: b       0x80178790
    {
            goto label_80178790;
    }

label_80178728:
    ctx->downcount -= 6;
    // 80178728: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_8017872C:
    // 8017872C: or   r4, r24, r24
    {
        ctx->gpr[4] = ctx->gpr[24] | ctx->gpr[24];
    }

label_80178730:
    ctx->pc = 0x80178730u;
    // 80178730: lwz     r5, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80178734:
    ctx->pc = 0x80178734u;
    // 80178734: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178738:
    ctx->pc = 0x80178738u;
    // 80178738: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x8017873Cu;
            ctx->pc = target;
            return;
        }
    }

label_8017873C:
    ctx->downcount -= 1;
    // 8017873C: b       0x80178790
    {
            goto label_80178790;
    }

label_80178740:
    ctx->downcount -= 7;
    // 80178740: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80178744:
    // 80178744: or   r4, r24, r24
    {
        ctx->gpr[4] = ctx->gpr[24] | ctx->gpr[24];
    }

label_80178748:
    ctx->pc = 0x80178748u;
    // 80178748: lfs     f1, 0(r28)
    if (!ppc_fp_available_inline(ctx, 0x80178748u)) return;
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8017874C:
    // 8017874C: li      r5, 12
    ctx->gpr[5] = (u32)(s32)(12);

label_80178750:
    ctx->pc = 0x80178750u;
    // 80178750: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178754:
    ctx->pc = 0x80178754u;
    // 80178754: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178758u;
            ctx->pc = target;
            return;
        }
    }

label_80178758:
    ctx->downcount -= 1;
    // 80178758: b       0x80178790
    {
            goto label_80178790;
    }

label_8017875C:
    ctx->downcount -= 7;
    // 8017875C: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80178760:
    // 80178760: or   r4, r24, r24
    {
        ctx->gpr[4] = ctx->gpr[24] | ctx->gpr[24];
    }

label_80178764:
    ctx->pc = 0x80178764u;
    // 80178764: lwz     r6, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80178768:
    // 80178768: li      r5, 12
    ctx->gpr[5] = (u32)(s32)(12);

label_8017876C:
    ctx->pc = 0x8017876Cu;
    // 8017876C: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178770:
    ctx->pc = 0x80178770u;
    // 80178770: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178774u;
            ctx->pc = target;
            return;
        }
    }

label_80178774:
    ctx->downcount -= 1;
    // 80178774: b       0x80178790
    {
            goto label_80178790;
    }

label_80178778:
    ctx->downcount -= 7;
    // 80178778: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_8017877C:
    // 8017877C: or   r4, r24, r24
    {
        ctx->gpr[4] = ctx->gpr[24] | ctx->gpr[24];
    }

label_80178780:
    ctx->pc = 0x80178780u;
    // 80178780: lwz     r6, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80178784:
    // 80178784: li      r5, 12
    ctx->gpr[5] = (u32)(s32)(12);

label_80178788:
    ctx->pc = 0x80178788u;
    // 80178788: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_8017878C:
    ctx->pc = 0x8017878Cu;
    // 8017878C: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178790u;
            ctx->pc = target;
            return;
        }
    }

label_80178790:
    ctx->pc = 0x80178790u;
    ctx->downcount -= 2;
    // 80178790: lwz     r24, 28(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(28);
        ctx->gpr[24] = mem_read32(ctx, ea);
    }

label_80178794:
    // 80178794: b       0x801788E0
    {
            goto label_801788E0;
    }

label_80178798:
    ctx->downcount -= 2;
    // 80178798: cmpwi   r29, 0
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

label_8017879C:
    // 8017879C: bc    12, 2, 0x801788DC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801788DC;
        }
    }

label_801787A0:
    ctx->pc = 0x801787A0u;
    ctx->downcount -= 3;
    // 801787A0: lwz     r3, 24(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(24);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801787A4:
    // 801787A4: cmplwi  r3, 0x0000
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

label_801787A8:
    // 801787A8: bc    12, 2, 0x801788DC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801788DC;
        }
    }

label_801787AC:
    ctx->downcount -= 2;
    // 801787AC: cmplwi  r27, 0x000B
    {
        u32 val_a = (u32)(ctx->gpr[27]);
        u32 val_b = (u32)(0x000Bu);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801787B0:
    // 801787B0: bc    12, 1, 0x801788DC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801788DC;
        }
    }

label_801787B4:
    ctx->downcount -= 7;
    // 801787B4: lis     r4, -32716
    ctx->gpr[4] = ((u32)(s32)(-32716) << 16);

label_801787B8:
    // 801787B8: rlwinm r0, r27, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[27], 2u) & 0xFFFFFFFCu;
    }

label_801787BC:
    // 801787BC: addi    r4, r4, 16460
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(16460);

label_801787C0:
    ctx->pc = 0x801787C0u;
    // 801787C0: lwzx    r0, r4, r0
    {
        u32 ea = ctx->gpr[4] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801787C4:
    ctx->pc = 0x801787C4u;
    // 801787C4: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_801787C8:
    ctx->pc = 0x801787C8u;
    // 801787C8: bctr
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            return;
        }
    }

label_801787CC:
    ctx->downcount -= 4;
    // 801787CC: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_801787D0:
    ctx->pc = 0x801787D0u;
    // 801787D0: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801787D4:
    ctx->pc = 0x801787D4u;
    // 801787D4: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801787D8u;
            ctx->pc = target;
            return;
        }
    }

label_801787D8:
    ctx->downcount -= 1;
    // 801787D8: b       0x801788DC
    {
            goto label_801788DC;
    }

label_801787DC:
    ctx->downcount -= 5;
    // 801787DC: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_801787E0:
    ctx->pc = 0x801787E0u;
    // 801787E0: lfs     f1, 0(r28)
    if (!ppc_fp_available_inline(ctx, 0x801787E0u)) return;
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_801787E4:
    ctx->pc = 0x801787E4u;
    // 801787E4: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801787E8:
    ctx->pc = 0x801787E8u;
    // 801787E8: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801787ECu;
            ctx->pc = target;
            return;
        }
    }

label_801787EC:
    ctx->downcount -= 1;
    // 801787EC: b       0x801788DC
    {
            goto label_801788DC;
    }

label_801787F0:
    ctx->downcount -= 5;
    // 801787F0: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_801787F4:
    ctx->pc = 0x801787F4u;
    // 801787F4: lwz     r4, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801787F8:
    ctx->pc = 0x801787F8u;
    // 801787F8: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801787FC:
    ctx->pc = 0x801787FCu;
    // 801787FC: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178800u;
            ctx->pc = target;
            return;
        }
    }

label_80178800:
    ctx->downcount -= 1;
    // 80178800: b       0x801788DC
    {
            goto label_801788DC;
    }

label_80178804:
    ctx->downcount -= 5;
    // 80178804: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80178808:
    ctx->pc = 0x80178808u;
    // 80178808: lwz     r4, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8017880C:
    ctx->pc = 0x8017880Cu;
    // 8017880C: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178810:
    ctx->pc = 0x80178810u;
    // 80178810: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178814u;
            ctx->pc = target;
            return;
        }
    }

label_80178814:
    ctx->downcount -= 1;
    // 80178814: b       0x801788DC
    {
            goto label_801788DC;
    }

label_80178818:
    ctx->downcount -= 5;
    // 80178818: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_8017881C:
    // 8017881C: or   r4, r24, r24
    {
        ctx->gpr[4] = ctx->gpr[24] | ctx->gpr[24];
    }

label_80178820:
    ctx->pc = 0x80178820u;
    // 80178820: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178824:
    ctx->pc = 0x80178824u;
    // 80178824: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178828u;
            ctx->pc = target;
            return;
        }
    }

label_80178828:
    ctx->downcount -= 1;
    // 80178828: b       0x801788DC
    {
            goto label_801788DC;
    }

label_8017882C:
    ctx->downcount -= 6;
    // 8017882C: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80178830:
    // 80178830: or   r4, r24, r24
    {
        ctx->gpr[4] = ctx->gpr[24] | ctx->gpr[24];
    }

label_80178834:
    // 80178834: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_80178838:
    ctx->pc = 0x80178838u;
    // 80178838: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_8017883C:
    ctx->pc = 0x8017883Cu;
    // 8017883C: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178840u;
            ctx->pc = target;
            return;
        }
    }

label_80178840:
    ctx->downcount -= 1;
    // 80178840: b       0x801788DC
    {
            goto label_801788DC;
    }

label_80178844:
    ctx->downcount -= 6;
    // 80178844: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80178848:
    // 80178848: or   r4, r24, r24
    {
        ctx->gpr[4] = ctx->gpr[24] | ctx->gpr[24];
    }

label_8017884C:
    ctx->pc = 0x8017884Cu;
    // 8017884C: lfs     f1, 0(r28)
    if (!ppc_fp_available_inline(ctx, 0x8017884Cu)) return;
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80178850:
    ctx->pc = 0x80178850u;
    // 80178850: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178854:
    ctx->pc = 0x80178854u;
    // 80178854: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178858u;
            ctx->pc = target;
            return;
        }
    }

label_80178858:
    ctx->downcount -= 1;
    // 80178858: b       0x801788DC
    {
            goto label_801788DC;
    }

label_8017885C:
    ctx->downcount -= 6;
    // 8017885C: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80178860:
    // 80178860: or   r4, r24, r24
    {
        ctx->gpr[4] = ctx->gpr[24] | ctx->gpr[24];
    }

label_80178864:
    ctx->pc = 0x80178864u;
    // 80178864: lwz     r5, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80178868:
    ctx->pc = 0x80178868u;
    // 80178868: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_8017886C:
    ctx->pc = 0x8017886Cu;
    // 8017886C: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178870u;
            ctx->pc = target;
            return;
        }
    }

label_80178870:
    ctx->downcount -= 1;
    // 80178870: b       0x801788DC
    {
            goto label_801788DC;
    }

label_80178874:
    ctx->downcount -= 6;
    // 80178874: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80178878:
    // 80178878: or   r4, r24, r24
    {
        ctx->gpr[4] = ctx->gpr[24] | ctx->gpr[24];
    }

label_8017887C:
    ctx->pc = 0x8017887Cu;
    // 8017887C: lwz     r5, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80178880:
    ctx->pc = 0x80178880u;
    // 80178880: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178884:
    ctx->pc = 0x80178884u;
    // 80178884: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178888u;
            ctx->pc = target;
            return;
        }
    }

label_80178888:
    ctx->downcount -= 1;
    // 80178888: b       0x801788DC
    {
            goto label_801788DC;
    }

label_8017888C:
    ctx->downcount -= 7;
    // 8017888C: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80178890:
    // 80178890: or   r4, r24, r24
    {
        ctx->gpr[4] = ctx->gpr[24] | ctx->gpr[24];
    }

label_80178894:
    ctx->pc = 0x80178894u;
    // 80178894: lfs     f1, 0(r28)
    if (!ppc_fp_available_inline(ctx, 0x80178894u)) return;
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80178898:
    // 80178898: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_8017889C:
    ctx->pc = 0x8017889Cu;
    // 8017889C: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801788A0:
    ctx->pc = 0x801788A0u;
    // 801788A0: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801788A4u;
            ctx->pc = target;
            return;
        }
    }

label_801788A4:
    ctx->downcount -= 1;
    // 801788A4: b       0x801788DC
    {
            goto label_801788DC;
    }

label_801788A8:
    ctx->downcount -= 7;
    // 801788A8: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_801788AC:
    // 801788AC: or   r4, r24, r24
    {
        ctx->gpr[4] = ctx->gpr[24] | ctx->gpr[24];
    }

label_801788B0:
    ctx->pc = 0x801788B0u;
    // 801788B0: lwz     r6, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_801788B4:
    // 801788B4: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_801788B8:
    ctx->pc = 0x801788B8u;
    // 801788B8: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801788BC:
    ctx->pc = 0x801788BCu;
    // 801788BC: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801788C0u;
            ctx->pc = target;
            return;
        }
    }

label_801788C0:
    ctx->downcount -= 1;
    // 801788C0: b       0x801788DC
    {
            goto label_801788DC;
    }

label_801788C4:
    ctx->downcount -= 7;
    // 801788C4: or   r12, r26, r26
    {
        ctx->gpr[12] = ctx->gpr[26] | ctx->gpr[26];
    }

label_801788C8:
    // 801788C8: or   r4, r24, r24
    {
        ctx->gpr[4] = ctx->gpr[24] | ctx->gpr[24];
    }

label_801788CC:
    ctx->pc = 0x801788CCu;
    // 801788CC: lwz     r6, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_801788D0:
    // 801788D0: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_801788D4:
    ctx->pc = 0x801788D4u;
    // 801788D4: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801788D8:
    ctx->pc = 0x801788D8u;
    // 801788D8: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801788DCu;
            ctx->pc = target;
            return;
        }
    }

label_801788DC:
    ctx->pc = 0x801788DCu;
    ctx->downcount -= 1;
    // 801788DC: lwz     r24, 0(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(0);
        ctx->gpr[24] = mem_read32(ctx, ea);
    }

label_801788E0:
    ctx->downcount -= 2;
    // 801788E0: cmplwi  r24, 0x0000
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

label_801788E4:
    // 801788E4: bc    4, 2, 0x80178798
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80178798u;
                return;
            }
            goto label_80178798;
        }
    }

label_801788E8:
    ctx->pc = 0x801788E8u;
    ctx->downcount -= 1;
    // 801788E8: lwz     r25, 12(r25)
    {
        u32 ea = ctx->gpr[25] + (u32)(s32)(12);
        ctx->gpr[25] = mem_read32(ctx, ea);
    }

label_801788EC:
    ctx->downcount -= 2;
    // 801788EC: cmplwi  r25, 0x0000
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

label_801788F0:
    // 801788F0: bc    4, 2, 0x80178254
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80178254u;
                return;
            }
            goto label_80178254;
        }
    }

label_801788F4:
    ctx->pc = 0x801788F4u;
    ctx->downcount -= 2;
    // 801788F4: addi    r11, r1, 48
    ctx->gpr[11] = ctx->gpr[1] + (u32)(s32)(48);

label_801788F8:
    ctx->pc = 0x801788F8u;
    // 801788F8: bl      0x80162BDC
    {
            ctx->lr = 0x801788FCu;
            ctx->pc = 0x80162BDCu;
            return;
    }

label_801788FC:
    ctx->pc = 0x801788FCu;
    ctx->downcount -= 5;
    // 801788FC: lwz     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80178900:
    ctx->pc = 0x80178900u;
    // 80178900: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80178904:
    ctx->pc = 0x80178904u;
    // 80178904: addi    r1, r1, 48
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(48);

label_80178908:
    ctx->pc = 0x80178908u;
    // 80178908: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80176860;
        }
    }

label_8017890C:
    ctx->pc = 0x8017890Cu;
    ctx->downcount -= 5;
    // 8017890C: stwu     r1, -48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-48);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80178910:
    ctx->pc = 0x80178910u;
    // 80178910: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80178914:
    ctx->pc = 0x80178914u;
    // 80178914: stw     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80178918:
    ctx->pc = 0x80178918u;
    // 80178918: addi    r11, r1, 48
    ctx->gpr[11] = ctx->gpr[1] + (u32)(s32)(48);

label_8017891C:
    ctx->pc = 0x8017891Cu;
    // 8017891C: bl      0x80162B8C
    {
            ctx->lr = 0x80178920u;
            ctx->pc = 0x80162B8Cu;
            return;
    }

label_80178920:
    ctx->pc = 0x80178920u;
    ctx->downcount -= 9;
    // 80178920: or   r24, r3, r3
    {
        ctx->gpr[24] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80178924:
    ctx->pc = 0x80178924u;
    // 80178924: or   r25, r5, r5
    {
        ctx->gpr[25] = ctx->gpr[5] | ctx->gpr[5];
    }

label_80178928:
    ctx->pc = 0x80178928u;
    // 80178928: or   r26, r6, r6
    {
        ctx->gpr[26] = ctx->gpr[6] | ctx->gpr[6];
    }

label_8017892C:
    ctx->pc = 0x8017892Cu;
    // 8017892C: or   r27, r7, r7
    {
        ctx->gpr[27] = ctx->gpr[7] | ctx->gpr[7];
    }

label_80178930:
    ctx->pc = 0x80178930u;
    // 80178930: rlwinm r31, r4, 0, 29, 29
    {
        ctx->gpr[31] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0x00000004u;
    }

label_80178934:
    ctx->pc = 0x80178934u;
    // 80178934: rlwinm r30, r4, 0, 24, 24
    {
        ctx->gpr[30] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0x00000080u;
    }

label_80178938:
    ctx->pc = 0x80178938u;
    // 80178938: rlwinm r29, r4, 0, 21, 21
    {
        ctx->gpr[29] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0x00000400u;
    }

label_8017893C:
    ctx->pc = 0x8017893Cu;
    // 8017893C: rlwinm r28, r4, 0, 23, 23
    {
        ctx->gpr[28] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0x00000100u;
    }

label_80178940:
    ctx->pc = 0x80178940u;
    // 80178940: b       0x80178E8C
    {
            goto label_80178E8C;
    }

label_80178944:
    ctx->downcount -= 2;
    // 80178944: cmpwi   r31, 0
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

label_80178948:
    // 80178948: bc    12, 2, 0x80178A88
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80178A88;
        }
    }

label_8017894C:
    ctx->pc = 0x8017894Cu;
    ctx->downcount -= 3;
    // 8017894C: lwz     r3, 16(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(16);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80178950:
    // 80178950: cmplwi  r3, 0x0000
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

label_80178954:
    // 80178954: bc    12, 2, 0x80178A88
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80178A88;
        }
    }

label_80178958:
    ctx->downcount -= 2;
    // 80178958: cmplwi  r26, 0x000B
    {
        u32 val_a = (u32)(ctx->gpr[26]);
        u32 val_b = (u32)(0x000Bu);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8017895C:
    // 8017895C: bc    12, 1, 0x80178A88
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80178A88;
        }
    }

label_80178960:
    ctx->downcount -= 7;
    // 80178960: lis     r4, -32716
    ctx->gpr[4] = ((u32)(s32)(-32716) << 16);

label_80178964:
    // 80178964: rlwinm r0, r26, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[26], 2u) & 0xFFFFFFFCu;
    }

label_80178968:
    // 80178968: addi    r4, r4, 16844
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(16844);

label_8017896C:
    ctx->pc = 0x8017896Cu;
    // 8017896C: lwzx    r0, r4, r0
    {
        u32 ea = ctx->gpr[4] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80178970:
    ctx->pc = 0x80178970u;
    // 80178970: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_80178974:
    ctx->pc = 0x80178974u;
    // 80178974: bctr
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            return;
        }
    }

label_80178978:
    ctx->downcount -= 4;
    // 80178978: or   r12, r25, r25
    {
        ctx->gpr[12] = ctx->gpr[25] | ctx->gpr[25];
    }

label_8017897C:
    ctx->pc = 0x8017897Cu;
    // 8017897C: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178980:
    ctx->pc = 0x80178980u;
    // 80178980: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178984u;
            ctx->pc = target;
            return;
        }
    }

label_80178984:
    ctx->downcount -= 1;
    // 80178984: b       0x80178A88
    {
            goto label_80178A88;
    }

label_80178988:
    ctx->downcount -= 5;
    // 80178988: or   r12, r25, r25
    {
        ctx->gpr[12] = ctx->gpr[25] | ctx->gpr[25];
    }

label_8017898C:
    ctx->pc = 0x8017898Cu;
    // 8017898C: lfs     f1, 0(r27)
    if (!ppc_fp_available_inline(ctx, 0x8017898Cu)) return;
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80178990:
    ctx->pc = 0x80178990u;
    // 80178990: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178994:
    ctx->pc = 0x80178994u;
    // 80178994: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178998u;
            ctx->pc = target;
            return;
        }
    }

label_80178998:
    ctx->downcount -= 1;
    // 80178998: b       0x80178A88
    {
            goto label_80178A88;
    }

label_8017899C:
    ctx->downcount -= 5;
    // 8017899C: or   r12, r25, r25
    {
        ctx->gpr[12] = ctx->gpr[25] | ctx->gpr[25];
    }

label_801789A0:
    ctx->pc = 0x801789A0u;
    // 801789A0: lwz     r4, 0(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801789A4:
    ctx->pc = 0x801789A4u;
    // 801789A4: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801789A8:
    ctx->pc = 0x801789A8u;
    // 801789A8: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801789ACu;
            ctx->pc = target;
            return;
        }
    }

label_801789AC:
    ctx->downcount -= 1;
    // 801789AC: b       0x80178A88
    {
            goto label_80178A88;
    }

label_801789B0:
    ctx->downcount -= 5;
    // 801789B0: or   r12, r25, r25
    {
        ctx->gpr[12] = ctx->gpr[25] | ctx->gpr[25];
    }

label_801789B4:
    ctx->pc = 0x801789B4u;
    // 801789B4: lwz     r4, 0(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801789B8:
    ctx->pc = 0x801789B8u;
    // 801789B8: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801789BC:
    ctx->pc = 0x801789BCu;
    // 801789BC: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801789C0u;
            ctx->pc = target;
            return;
        }
    }

label_801789C0:
    ctx->downcount -= 1;
    // 801789C0: b       0x80178A88
    {
            goto label_80178A88;
    }

label_801789C4:
    ctx->downcount -= 5;
    // 801789C4: or   r12, r25, r25
    {
        ctx->gpr[12] = ctx->gpr[25] | ctx->gpr[25];
    }

label_801789C8:
    // 801789C8: or   r4, r24, r24
    {
        ctx->gpr[4] = ctx->gpr[24] | ctx->gpr[24];
    }

label_801789CC:
    ctx->pc = 0x801789CCu;
    // 801789CC: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801789D0:
    ctx->pc = 0x801789D0u;
    // 801789D0: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801789D4u;
            ctx->pc = target;
            return;
        }
    }

label_801789D4:
    ctx->downcount -= 1;
    // 801789D4: b       0x80178A88
    {
            goto label_80178A88;
    }

label_801789D8:
    ctx->downcount -= 6;
    // 801789D8: or   r12, r25, r25
    {
        ctx->gpr[12] = ctx->gpr[25] | ctx->gpr[25];
    }

label_801789DC:
    // 801789DC: or   r4, r24, r24
    {
        ctx->gpr[4] = ctx->gpr[24] | ctx->gpr[24];
    }

label_801789E0:
    // 801789E0: li      r5, 3
    ctx->gpr[5] = (u32)(s32)(3);

label_801789E4:
    ctx->pc = 0x801789E4u;
    // 801789E4: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801789E8:
    ctx->pc = 0x801789E8u;
    // 801789E8: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801789ECu;
            ctx->pc = target;
            return;
        }
    }

label_801789EC:
    ctx->downcount -= 1;
    // 801789EC: b       0x80178A88
    {
            goto label_80178A88;
    }

label_801789F0:
    ctx->downcount -= 6;
    // 801789F0: or   r12, r25, r25
    {
        ctx->gpr[12] = ctx->gpr[25] | ctx->gpr[25];
    }

label_801789F4:
    // 801789F4: or   r4, r24, r24
    {
        ctx->gpr[4] = ctx->gpr[24] | ctx->gpr[24];
    }

label_801789F8:
    ctx->pc = 0x801789F8u;
    // 801789F8: lfs     f1, 0(r27)
    if (!ppc_fp_available_inline(ctx, 0x801789F8u)) return;
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_801789FC:
    ctx->pc = 0x801789FCu;
    // 801789FC: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178A00:
    ctx->pc = 0x80178A00u;
    // 80178A00: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178A04u;
            ctx->pc = target;
            return;
        }
    }

label_80178A04:
    ctx->downcount -= 1;
    // 80178A04: b       0x80178A88
    {
            goto label_80178A88;
    }

label_80178A08:
    ctx->downcount -= 6;
    // 80178A08: or   r12, r25, r25
    {
        ctx->gpr[12] = ctx->gpr[25] | ctx->gpr[25];
    }

label_80178A0C:
    // 80178A0C: or   r4, r24, r24
    {
        ctx->gpr[4] = ctx->gpr[24] | ctx->gpr[24];
    }

label_80178A10:
    ctx->pc = 0x80178A10u;
    // 80178A10: lwz     r5, 0(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80178A14:
    ctx->pc = 0x80178A14u;
    // 80178A14: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178A18:
    ctx->pc = 0x80178A18u;
    // 80178A18: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178A1Cu;
            ctx->pc = target;
            return;
        }
    }

label_80178A1C:
    ctx->downcount -= 1;
    // 80178A1C: b       0x80178A88
    {
            goto label_80178A88;
    }

label_80178A20:
    ctx->downcount -= 6;
    // 80178A20: or   r12, r25, r25
    {
        ctx->gpr[12] = ctx->gpr[25] | ctx->gpr[25];
    }

label_80178A24:
    // 80178A24: or   r4, r24, r24
    {
        ctx->gpr[4] = ctx->gpr[24] | ctx->gpr[24];
    }

label_80178A28:
    ctx->pc = 0x80178A28u;
    // 80178A28: lwz     r5, 0(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80178A2C:
    ctx->pc = 0x80178A2Cu;
    // 80178A2C: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178A30:
    ctx->pc = 0x80178A30u;
    // 80178A30: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178A34u;
            ctx->pc = target;
            return;
        }
    }

label_80178A34:
    ctx->downcount -= 1;
    // 80178A34: b       0x80178A88
    {
            goto label_80178A88;
    }

label_80178A38:
    ctx->downcount -= 7;
    // 80178A38: or   r12, r25, r25
    {
        ctx->gpr[12] = ctx->gpr[25] | ctx->gpr[25];
    }

label_80178A3C:
    // 80178A3C: or   r4, r24, r24
    {
        ctx->gpr[4] = ctx->gpr[24] | ctx->gpr[24];
    }

label_80178A40:
    ctx->pc = 0x80178A40u;
    // 80178A40: lfs     f1, 0(r27)
    if (!ppc_fp_available_inline(ctx, 0x80178A40u)) return;
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80178A44:
    // 80178A44: li      r5, 3
    ctx->gpr[5] = (u32)(s32)(3);

label_80178A48:
    ctx->pc = 0x80178A48u;
    // 80178A48: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178A4C:
    ctx->pc = 0x80178A4Cu;
    // 80178A4C: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178A50u;
            ctx->pc = target;
            return;
        }
    }

label_80178A50:
    ctx->downcount -= 1;
    // 80178A50: b       0x80178A88
    {
            goto label_80178A88;
    }

label_80178A54:
    ctx->downcount -= 7;
    // 80178A54: or   r12, r25, r25
    {
        ctx->gpr[12] = ctx->gpr[25] | ctx->gpr[25];
    }

label_80178A58:
    // 80178A58: or   r4, r24, r24
    {
        ctx->gpr[4] = ctx->gpr[24] | ctx->gpr[24];
    }

label_80178A5C:
    ctx->pc = 0x80178A5Cu;
    // 80178A5C: lwz     r6, 0(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(0);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80178A60:
    // 80178A60: li      r5, 3
    ctx->gpr[5] = (u32)(s32)(3);

label_80178A64:
    ctx->pc = 0x80178A64u;
    // 80178A64: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178A68:
    ctx->pc = 0x80178A68u;
    // 80178A68: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178A6Cu;
            ctx->pc = target;
            return;
        }
    }

label_80178A6C:
    ctx->downcount -= 1;
    // 80178A6C: b       0x80178A88
    {
            goto label_80178A88;
    }

label_80178A70:
    ctx->downcount -= 7;
    // 80178A70: or   r12, r25, r25
    {
        ctx->gpr[12] = ctx->gpr[25] | ctx->gpr[25];
    }

label_80178A74:
    // 80178A74: or   r4, r24, r24
    {
        ctx->gpr[4] = ctx->gpr[24] | ctx->gpr[24];
    }

label_80178A78:
    ctx->pc = 0x80178A78u;
    // 80178A78: lwz     r6, 0(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(0);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80178A7C:
    // 80178A7C: li      r5, 3
    ctx->gpr[5] = (u32)(s32)(3);

label_80178A80:
    ctx->pc = 0x80178A80u;
    // 80178A80: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178A84:
    ctx->pc = 0x80178A84u;
    // 80178A84: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178A88u;
            ctx->pc = target;
            return;
        }
    }

label_80178A88:
    ctx->pc = 0x80178A88u;
    ctx->downcount -= 3;
    // 80178A88: lwz     r23, 8(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(8);
        ctx->gpr[23] = mem_read32(ctx, ea);
    }

label_80178A8C:
    // 80178A8C: cmplwi  r23, 0x0000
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

label_80178A90:
    // 80178A90: bc    12, 2, 0x80178D30
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80178D30;
        }
    }

label_80178A94:
    ctx->downcount -= 2;
    // 80178A94: cmpwi   r30, 0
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

label_80178A98:
    // 80178A98: bc    12, 2, 0x80178BD8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80178BD8;
        }
    }

label_80178A9C:
    ctx->pc = 0x80178A9Cu;
    ctx->downcount -= 3;
    // 80178A9C: lwz     r3, 20(r23)
    {
        u32 ea = ctx->gpr[23] + (u32)(s32)(20);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80178AA0:
    // 80178AA0: cmplwi  r3, 0x0000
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

label_80178AA4:
    // 80178AA4: bc    12, 2, 0x80178BD8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80178BD8;
        }
    }

label_80178AA8:
    ctx->downcount -= 2;
    // 80178AA8: cmplwi  r26, 0x000B
    {
        u32 val_a = (u32)(ctx->gpr[26]);
        u32 val_b = (u32)(0x000Bu);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80178AAC:
    // 80178AAC: bc    12, 1, 0x80178BD8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80178BD8;
        }
    }

label_80178AB0:
    ctx->downcount -= 7;
    // 80178AB0: lis     r4, -32716
    ctx->gpr[4] = ((u32)(s32)(-32716) << 16);

label_80178AB4:
    // 80178AB4: rlwinm r0, r26, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[26], 2u) & 0xFFFFFFFCu;
    }

label_80178AB8:
    // 80178AB8: addi    r4, r4, 16796
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(16796);

label_80178ABC:
    ctx->pc = 0x80178ABCu;
    // 80178ABC: lwzx    r0, r4, r0
    {
        u32 ea = ctx->gpr[4] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80178AC0:
    ctx->pc = 0x80178AC0u;
    // 80178AC0: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_80178AC4:
    ctx->pc = 0x80178AC4u;
    // 80178AC4: bctr
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            return;
        }
    }

label_80178AC8:
    ctx->downcount -= 4;
    // 80178AC8: or   r12, r25, r25
    {
        ctx->gpr[12] = ctx->gpr[25] | ctx->gpr[25];
    }

label_80178ACC:
    ctx->pc = 0x80178ACCu;
    // 80178ACC: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178AD0:
    ctx->pc = 0x80178AD0u;
    // 80178AD0: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178AD4u;
            ctx->pc = target;
            return;
        }
    }

label_80178AD4:
    ctx->downcount -= 1;
    // 80178AD4: b       0x80178BD8
    {
            goto label_80178BD8;
    }

label_80178AD8:
    ctx->downcount -= 5;
    // 80178AD8: or   r12, r25, r25
    {
        ctx->gpr[12] = ctx->gpr[25] | ctx->gpr[25];
    }

label_80178ADC:
    ctx->pc = 0x80178ADCu;
    // 80178ADC: lfs     f1, 0(r27)
    if (!ppc_fp_available_inline(ctx, 0x80178ADCu)) return;
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80178AE0:
    ctx->pc = 0x80178AE0u;
    // 80178AE0: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178AE4:
    ctx->pc = 0x80178AE4u;
    // 80178AE4: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178AE8u;
            ctx->pc = target;
            return;
        }
    }

label_80178AE8:
    ctx->downcount -= 1;
    // 80178AE8: b       0x80178BD8
    {
            goto label_80178BD8;
    }

label_80178AEC:
    ctx->downcount -= 5;
    // 80178AEC: or   r12, r25, r25
    {
        ctx->gpr[12] = ctx->gpr[25] | ctx->gpr[25];
    }

label_80178AF0:
    ctx->pc = 0x80178AF0u;
    // 80178AF0: lwz     r4, 0(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80178AF4:
    ctx->pc = 0x80178AF4u;
    // 80178AF4: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178AF8:
    ctx->pc = 0x80178AF8u;
    // 80178AF8: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178AFCu;
            ctx->pc = target;
            return;
        }
    }

label_80178AFC:
    ctx->downcount -= 1;
    // 80178AFC: b       0x80178BD8
    {
            goto label_80178BD8;
    }

label_80178B00:
    ctx->downcount -= 5;
    // 80178B00: or   r12, r25, r25
    {
        ctx->gpr[12] = ctx->gpr[25] | ctx->gpr[25];
    }

label_80178B04:
    ctx->pc = 0x80178B04u;
    // 80178B04: lwz     r4, 0(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80178B08:
    ctx->pc = 0x80178B08u;
    // 80178B08: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178B0C:
    ctx->pc = 0x80178B0Cu;
    // 80178B0C: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178B10u;
            ctx->pc = target;
            return;
        }
    }

label_80178B10:
    ctx->downcount -= 1;
    // 80178B10: b       0x80178BD8
    {
            goto label_80178BD8;
    }

label_80178B14:
    ctx->downcount -= 5;
    // 80178B14: or   r12, r25, r25
    {
        ctx->gpr[12] = ctx->gpr[25] | ctx->gpr[25];
    }

label_80178B18:
    // 80178B18: or   r4, r23, r23
    {
        ctx->gpr[4] = ctx->gpr[23] | ctx->gpr[23];
    }

label_80178B1C:
    ctx->pc = 0x80178B1Cu;
    // 80178B1C: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178B20:
    ctx->pc = 0x80178B20u;
    // 80178B20: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178B24u;
            ctx->pc = target;
            return;
        }
    }

label_80178B24:
    ctx->downcount -= 1;
    // 80178B24: b       0x80178BD8
    {
            goto label_80178BD8;
    }

label_80178B28:
    ctx->downcount -= 6;
    // 80178B28: or   r12, r25, r25
    {
        ctx->gpr[12] = ctx->gpr[25] | ctx->gpr[25];
    }

label_80178B2C:
    // 80178B2C: or   r4, r23, r23
    {
        ctx->gpr[4] = ctx->gpr[23] | ctx->gpr[23];
    }

label_80178B30:
    // 80178B30: li      r5, 8
    ctx->gpr[5] = (u32)(s32)(8);

label_80178B34:
    ctx->pc = 0x80178B34u;
    // 80178B34: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178B38:
    ctx->pc = 0x80178B38u;
    // 80178B38: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178B3Cu;
            ctx->pc = target;
            return;
        }
    }

label_80178B3C:
    ctx->downcount -= 1;
    // 80178B3C: b       0x80178BD8
    {
            goto label_80178BD8;
    }

label_80178B40:
    ctx->downcount -= 6;
    // 80178B40: or   r12, r25, r25
    {
        ctx->gpr[12] = ctx->gpr[25] | ctx->gpr[25];
    }

label_80178B44:
    // 80178B44: or   r4, r23, r23
    {
        ctx->gpr[4] = ctx->gpr[23] | ctx->gpr[23];
    }

label_80178B48:
    ctx->pc = 0x80178B48u;
    // 80178B48: lfs     f1, 0(r27)
    if (!ppc_fp_available_inline(ctx, 0x80178B48u)) return;
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80178B4C:
    ctx->pc = 0x80178B4Cu;
    // 80178B4C: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178B50:
    ctx->pc = 0x80178B50u;
    // 80178B50: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178B54u;
            ctx->pc = target;
            return;
        }
    }

label_80178B54:
    ctx->downcount -= 1;
    // 80178B54: b       0x80178BD8
    {
            goto label_80178BD8;
    }

label_80178B58:
    ctx->downcount -= 6;
    // 80178B58: or   r12, r25, r25
    {
        ctx->gpr[12] = ctx->gpr[25] | ctx->gpr[25];
    }

label_80178B5C:
    // 80178B5C: or   r4, r23, r23
    {
        ctx->gpr[4] = ctx->gpr[23] | ctx->gpr[23];
    }

label_80178B60:
    ctx->pc = 0x80178B60u;
    // 80178B60: lwz     r5, 0(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80178B64:
    ctx->pc = 0x80178B64u;
    // 80178B64: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178B68:
    ctx->pc = 0x80178B68u;
    // 80178B68: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178B6Cu;
            ctx->pc = target;
            return;
        }
    }

label_80178B6C:
    ctx->downcount -= 1;
    // 80178B6C: b       0x80178BD8
    {
            goto label_80178BD8;
    }

label_80178B70:
    ctx->downcount -= 6;
    // 80178B70: or   r12, r25, r25
    {
        ctx->gpr[12] = ctx->gpr[25] | ctx->gpr[25];
    }

label_80178B74:
    // 80178B74: or   r4, r23, r23
    {
        ctx->gpr[4] = ctx->gpr[23] | ctx->gpr[23];
    }

label_80178B78:
    ctx->pc = 0x80178B78u;
    // 80178B78: lwz     r5, 0(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80178B7C:
    ctx->pc = 0x80178B7Cu;
    // 80178B7C: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178B80:
    ctx->pc = 0x80178B80u;
    // 80178B80: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178B84u;
            ctx->pc = target;
            return;
        }
    }

label_80178B84:
    ctx->downcount -= 1;
    // 80178B84: b       0x80178BD8
    {
            goto label_80178BD8;
    }

label_80178B88:
    ctx->downcount -= 7;
    // 80178B88: or   r12, r25, r25
    {
        ctx->gpr[12] = ctx->gpr[25] | ctx->gpr[25];
    }

label_80178B8C:
    // 80178B8C: or   r4, r23, r23
    {
        ctx->gpr[4] = ctx->gpr[23] | ctx->gpr[23];
    }

label_80178B90:
    ctx->pc = 0x80178B90u;
    // 80178B90: lfs     f1, 0(r27)
    if (!ppc_fp_available_inline(ctx, 0x80178B90u)) return;
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80178B94:
    // 80178B94: li      r5, 8
    ctx->gpr[5] = (u32)(s32)(8);

label_80178B98:
    ctx->pc = 0x80178B98u;
    // 80178B98: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178B9C:
    ctx->pc = 0x80178B9Cu;
    // 80178B9C: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178BA0u;
            ctx->pc = target;
            return;
        }
    }

label_80178BA0:
    ctx->downcount -= 1;
    // 80178BA0: b       0x80178BD8
    {
            goto label_80178BD8;
    }

label_80178BA4:
    ctx->downcount -= 7;
    // 80178BA4: or   r12, r25, r25
    {
        ctx->gpr[12] = ctx->gpr[25] | ctx->gpr[25];
    }

label_80178BA8:
    // 80178BA8: or   r4, r23, r23
    {
        ctx->gpr[4] = ctx->gpr[23] | ctx->gpr[23];
    }

label_80178BAC:
    ctx->pc = 0x80178BACu;
    // 80178BAC: lwz     r6, 0(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(0);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80178BB0:
    // 80178BB0: li      r5, 8
    ctx->gpr[5] = (u32)(s32)(8);

label_80178BB4:
    ctx->pc = 0x80178BB4u;
    // 80178BB4: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178BB8:
    ctx->pc = 0x80178BB8u;
    // 80178BB8: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178BBCu;
            ctx->pc = target;
            return;
        }
    }

label_80178BBC:
    ctx->downcount -= 1;
    // 80178BBC: b       0x80178BD8
    {
            goto label_80178BD8;
    }

label_80178BC0:
    ctx->downcount -= 7;
    // 80178BC0: or   r12, r25, r25
    {
        ctx->gpr[12] = ctx->gpr[25] | ctx->gpr[25];
    }

label_80178BC4:
    // 80178BC4: or   r4, r23, r23
    {
        ctx->gpr[4] = ctx->gpr[23] | ctx->gpr[23];
    }

label_80178BC8:
    ctx->pc = 0x80178BC8u;
    // 80178BC8: lwz     r6, 0(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(0);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80178BCC:
    // 80178BCC: li      r5, 8
    ctx->gpr[5] = (u32)(s32)(8);

label_80178BD0:
    ctx->pc = 0x80178BD0u;
    // 80178BD0: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178BD4:
    ctx->pc = 0x80178BD4u;
    // 80178BD4: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178BD8u;
            ctx->pc = target;
            return;
        }
    }

label_80178BD8:
    ctx->pc = 0x80178BD8u;
    ctx->downcount -= 2;
    // 80178BD8: lwz     r23, 8(r23)
    {
        u32 ea = ctx->gpr[23] + (u32)(s32)(8);
        ctx->gpr[23] = mem_read32(ctx, ea);
    }

label_80178BDC:
    // 80178BDC: b       0x80178D28
    {
            goto label_80178D28;
    }

label_80178BE0:
    ctx->downcount -= 2;
    // 80178BE0: cmpwi   r29, 0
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

label_80178BE4:
    // 80178BE4: bc    12, 2, 0x80178D24
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80178D24;
        }
    }

label_80178BE8:
    ctx->pc = 0x80178BE8u;
    ctx->downcount -= 3;
    // 80178BE8: lwz     r3, 100(r23)
    {
        u32 ea = ctx->gpr[23] + (u32)(s32)(100);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80178BEC:
    // 80178BEC: cmplwi  r3, 0x0000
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

label_80178BF0:
    // 80178BF0: bc    12, 2, 0x80178D24
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80178D24;
        }
    }

label_80178BF4:
    ctx->downcount -= 2;
    // 80178BF4: cmplwi  r26, 0x000B
    {
        u32 val_a = (u32)(ctx->gpr[26]);
        u32 val_b = (u32)(0x000Bu);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80178BF8:
    // 80178BF8: bc    12, 1, 0x80178D24
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80178D24;
        }
    }

label_80178BFC:
    ctx->downcount -= 7;
    // 80178BFC: lis     r4, -32716
    ctx->gpr[4] = ((u32)(s32)(-32716) << 16);

label_80178C00:
    // 80178C00: rlwinm r0, r26, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[26], 2u) & 0xFFFFFFFCu;
    }

label_80178C04:
    // 80178C04: addi    r4, r4, 16748
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(16748);

label_80178C08:
    ctx->pc = 0x80178C08u;
    // 80178C08: lwzx    r0, r4, r0
    {
        u32 ea = ctx->gpr[4] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80178C0C:
    ctx->pc = 0x80178C0Cu;
    // 80178C0C: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_80178C10:
    ctx->pc = 0x80178C10u;
    // 80178C10: bctr
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            return;
        }
    }

label_80178C14:
    ctx->downcount -= 4;
    // 80178C14: or   r12, r25, r25
    {
        ctx->gpr[12] = ctx->gpr[25] | ctx->gpr[25];
    }

label_80178C18:
    ctx->pc = 0x80178C18u;
    // 80178C18: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178C1C:
    ctx->pc = 0x80178C1Cu;
    // 80178C1C: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178C20u;
            ctx->pc = target;
            return;
        }
    }

label_80178C20:
    ctx->downcount -= 1;
    // 80178C20: b       0x80178D24
    {
            goto label_80178D24;
    }

label_80178C24:
    ctx->downcount -= 5;
    // 80178C24: or   r12, r25, r25
    {
        ctx->gpr[12] = ctx->gpr[25] | ctx->gpr[25];
    }

label_80178C28:
    ctx->pc = 0x80178C28u;
    // 80178C28: lfs     f1, 0(r27)
    if (!ppc_fp_available_inline(ctx, 0x80178C28u)) return;
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80178C2C:
    ctx->pc = 0x80178C2Cu;
    // 80178C2C: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178C30:
    ctx->pc = 0x80178C30u;
    // 80178C30: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178C34u;
            ctx->pc = target;
            return;
        }
    }

label_80178C34:
    ctx->downcount -= 1;
    // 80178C34: b       0x80178D24
    {
            goto label_80178D24;
    }

label_80178C38:
    ctx->downcount -= 5;
    // 80178C38: or   r12, r25, r25
    {
        ctx->gpr[12] = ctx->gpr[25] | ctx->gpr[25];
    }

label_80178C3C:
    ctx->pc = 0x80178C3Cu;
    // 80178C3C: lwz     r4, 0(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80178C40:
    ctx->pc = 0x80178C40u;
    // 80178C40: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178C44:
    ctx->pc = 0x80178C44u;
    // 80178C44: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178C48u;
            ctx->pc = target;
            return;
        }
    }

label_80178C48:
    ctx->downcount -= 1;
    // 80178C48: b       0x80178D24
    {
            goto label_80178D24;
    }

label_80178C4C:
    ctx->downcount -= 5;
    // 80178C4C: or   r12, r25, r25
    {
        ctx->gpr[12] = ctx->gpr[25] | ctx->gpr[25];
    }

label_80178C50:
    ctx->pc = 0x80178C50u;
    // 80178C50: lwz     r4, 0(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80178C54:
    ctx->pc = 0x80178C54u;
    // 80178C54: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178C58:
    ctx->pc = 0x80178C58u;
    // 80178C58: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178C5Cu;
            ctx->pc = target;
            return;
        }
    }

label_80178C5C:
    ctx->downcount -= 1;
    // 80178C5C: b       0x80178D24
    {
            goto label_80178D24;
    }

label_80178C60:
    ctx->downcount -= 5;
    // 80178C60: or   r12, r25, r25
    {
        ctx->gpr[12] = ctx->gpr[25] | ctx->gpr[25];
    }

label_80178C64:
    // 80178C64: or   r4, r23, r23
    {
        ctx->gpr[4] = ctx->gpr[23] | ctx->gpr[23];
    }

label_80178C68:
    ctx->pc = 0x80178C68u;
    // 80178C68: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178C6C:
    ctx->pc = 0x80178C6Cu;
    // 80178C6C: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178C70u;
            ctx->pc = target;
            return;
        }
    }

label_80178C70:
    ctx->downcount -= 1;
    // 80178C70: b       0x80178D24
    {
            goto label_80178D24;
    }

label_80178C74:
    ctx->downcount -= 6;
    // 80178C74: or   r12, r25, r25
    {
        ctx->gpr[12] = ctx->gpr[25] | ctx->gpr[25];
    }

label_80178C78:
    // 80178C78: or   r4, r23, r23
    {
        ctx->gpr[4] = ctx->gpr[23] | ctx->gpr[23];
    }

label_80178C7C:
    // 80178C7C: li      r5, 11
    ctx->gpr[5] = (u32)(s32)(11);

label_80178C80:
    ctx->pc = 0x80178C80u;
    // 80178C80: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178C84:
    ctx->pc = 0x80178C84u;
    // 80178C84: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178C88u;
            ctx->pc = target;
            return;
        }
    }

label_80178C88:
    ctx->downcount -= 1;
    // 80178C88: b       0x80178D24
    {
            goto label_80178D24;
    }

label_80178C8C:
    ctx->downcount -= 6;
    // 80178C8C: or   r12, r25, r25
    {
        ctx->gpr[12] = ctx->gpr[25] | ctx->gpr[25];
    }

label_80178C90:
    // 80178C90: or   r4, r23, r23
    {
        ctx->gpr[4] = ctx->gpr[23] | ctx->gpr[23];
    }

label_80178C94:
    ctx->pc = 0x80178C94u;
    // 80178C94: lfs     f1, 0(r27)
    if (!ppc_fp_available_inline(ctx, 0x80178C94u)) return;
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80178C98:
    ctx->pc = 0x80178C98u;
    // 80178C98: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178C9C:
    ctx->pc = 0x80178C9Cu;
    // 80178C9C: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178CA0u;
            ctx->pc = target;
            return;
        }
    }

label_80178CA0:
    ctx->downcount -= 1;
    // 80178CA0: b       0x80178D24
    {
            goto label_80178D24;
    }

label_80178CA4:
    ctx->downcount -= 6;
    // 80178CA4: or   r12, r25, r25
    {
        ctx->gpr[12] = ctx->gpr[25] | ctx->gpr[25];
    }

label_80178CA8:
    // 80178CA8: or   r4, r23, r23
    {
        ctx->gpr[4] = ctx->gpr[23] | ctx->gpr[23];
    }

label_80178CAC:
    ctx->pc = 0x80178CACu;
    // 80178CAC: lwz     r5, 0(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80178CB0:
    ctx->pc = 0x80178CB0u;
    // 80178CB0: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178CB4:
    ctx->pc = 0x80178CB4u;
    // 80178CB4: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178CB8u;
            ctx->pc = target;
            return;
        }
    }

label_80178CB8:
    ctx->downcount -= 1;
    // 80178CB8: b       0x80178D24
    {
            goto label_80178D24;
    }

label_80178CBC:
    ctx->downcount -= 6;
    // 80178CBC: or   r12, r25, r25
    {
        ctx->gpr[12] = ctx->gpr[25] | ctx->gpr[25];
    }

label_80178CC0:
    // 80178CC0: or   r4, r23, r23
    {
        ctx->gpr[4] = ctx->gpr[23] | ctx->gpr[23];
    }

label_80178CC4:
    ctx->pc = 0x80178CC4u;
    // 80178CC4: lwz     r5, 0(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80178CC8:
    ctx->pc = 0x80178CC8u;
    // 80178CC8: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178CCC:
    ctx->pc = 0x80178CCCu;
    // 80178CCC: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178CD0u;
            ctx->pc = target;
            return;
        }
    }

label_80178CD0:
    ctx->downcount -= 1;
    // 80178CD0: b       0x80178D24
    {
            goto label_80178D24;
    }

label_80178CD4:
    ctx->downcount -= 7;
    // 80178CD4: or   r12, r25, r25
    {
        ctx->gpr[12] = ctx->gpr[25] | ctx->gpr[25];
    }

label_80178CD8:
    // 80178CD8: or   r4, r23, r23
    {
        ctx->gpr[4] = ctx->gpr[23] | ctx->gpr[23];
    }

label_80178CDC:
    ctx->pc = 0x80178CDCu;
    // 80178CDC: lfs     f1, 0(r27)
    if (!ppc_fp_available_inline(ctx, 0x80178CDCu)) return;
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80178CE0:
    // 80178CE0: li      r5, 11
    ctx->gpr[5] = (u32)(s32)(11);

label_80178CE4:
    ctx->pc = 0x80178CE4u;
    // 80178CE4: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178CE8:
    ctx->pc = 0x80178CE8u;
    // 80178CE8: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178CECu;
            ctx->pc = target;
            return;
        }
    }

label_80178CEC:
    ctx->downcount -= 1;
    // 80178CEC: b       0x80178D24
    {
            goto label_80178D24;
    }

label_80178CF0:
    ctx->downcount -= 7;
    // 80178CF0: or   r12, r25, r25
    {
        ctx->gpr[12] = ctx->gpr[25] | ctx->gpr[25];
    }

label_80178CF4:
    // 80178CF4: or   r4, r23, r23
    {
        ctx->gpr[4] = ctx->gpr[23] | ctx->gpr[23];
    }

label_80178CF8:
    ctx->pc = 0x80178CF8u;
    // 80178CF8: lwz     r6, 0(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(0);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80178CFC:
    // 80178CFC: li      r5, 11
    ctx->gpr[5] = (u32)(s32)(11);

label_80178D00:
    ctx->pc = 0x80178D00u;
    // 80178D00: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178D04:
    ctx->pc = 0x80178D04u;
    // 80178D04: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178D08u;
            ctx->pc = target;
            return;
        }
    }

label_80178D08:
    ctx->downcount -= 1;
    // 80178D08: b       0x80178D24
    {
            goto label_80178D24;
    }

label_80178D0C:
    ctx->downcount -= 7;
    // 80178D0C: or   r12, r25, r25
    {
        ctx->gpr[12] = ctx->gpr[25] | ctx->gpr[25];
    }

label_80178D10:
    // 80178D10: or   r4, r23, r23
    {
        ctx->gpr[4] = ctx->gpr[23] | ctx->gpr[23];
    }

label_80178D14:
    ctx->pc = 0x80178D14u;
    // 80178D14: lwz     r6, 0(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(0);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80178D18:
    // 80178D18: li      r5, 11
    ctx->gpr[5] = (u32)(s32)(11);

label_80178D1C:
    ctx->pc = 0x80178D1Cu;
    // 80178D1C: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178D20:
    ctx->pc = 0x80178D20u;
    // 80178D20: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178D24u;
            ctx->pc = target;
            return;
        }
    }

label_80178D24:
    ctx->pc = 0x80178D24u;
    ctx->downcount -= 1;
    // 80178D24: lwz     r23, 8(r23)
    {
        u32 ea = ctx->gpr[23] + (u32)(s32)(8);
        ctx->gpr[23] = mem_read32(ctx, ea);
    }

label_80178D28:
    ctx->downcount -= 2;
    // 80178D28: cmplwi  r23, 0x0000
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

label_80178D2C:
    // 80178D2C: bc    4, 2, 0x80178BE0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80178BE0u;
                return;
            }
            goto label_80178BE0;
        }
    }

label_80178D30:
    ctx->pc = 0x80178D30u;
    ctx->downcount -= 2;
    // 80178D30: lwz     r23, 12(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(12);
        ctx->gpr[23] = mem_read32(ctx, ea);
    }

label_80178D34:
    // 80178D34: b       0x80178E80
    {
            goto label_80178E80;
    }

label_80178D38:
    ctx->downcount -= 2;
    // 80178D38: cmpwi   r28, 0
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

label_80178D3C:
    // 80178D3C: bc    12, 2, 0x80178E7C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80178E7C;
        }
    }

label_80178D40:
    ctx->pc = 0x80178D40u;
    ctx->downcount -= 3;
    // 80178D40: lwz     r3, 24(r23)
    {
        u32 ea = ctx->gpr[23] + (u32)(s32)(24);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80178D44:
    // 80178D44: cmplwi  r3, 0x0000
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

label_80178D48:
    // 80178D48: bc    12, 2, 0x80178E7C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80178E7C;
        }
    }

label_80178D4C:
    ctx->downcount -= 2;
    // 80178D4C: cmplwi  r26, 0x000B
    {
        u32 val_a = (u32)(ctx->gpr[26]);
        u32 val_b = (u32)(0x000Bu);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80178D50:
    // 80178D50: bc    12, 1, 0x80178E7C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80178E7C;
        }
    }

label_80178D54:
    ctx->downcount -= 7;
    // 80178D54: lis     r4, -32716
    ctx->gpr[4] = ((u32)(s32)(-32716) << 16);

label_80178D58:
    // 80178D58: rlwinm r0, r26, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[26], 2u) & 0xFFFFFFFCu;
    }

label_80178D5C:
    // 80178D5C: addi    r4, r4, 16700
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(16700);

label_80178D60:
    ctx->pc = 0x80178D60u;
    // 80178D60: lwzx    r0, r4, r0
    {
        u32 ea = ctx->gpr[4] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80178D64:
    ctx->pc = 0x80178D64u;
    // 80178D64: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_80178D68:
    ctx->pc = 0x80178D68u;
    // 80178D68: bctr
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            return;
        }
    }

label_80178D6C:
    ctx->downcount -= 4;
    // 80178D6C: or   r12, r25, r25
    {
        ctx->gpr[12] = ctx->gpr[25] | ctx->gpr[25];
    }

label_80178D70:
    ctx->pc = 0x80178D70u;
    // 80178D70: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178D74:
    ctx->pc = 0x80178D74u;
    // 80178D74: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178D78u;
            ctx->pc = target;
            return;
        }
    }

label_80178D78:
    ctx->downcount -= 1;
    // 80178D78: b       0x80178E7C
    {
            goto label_80178E7C;
    }

label_80178D7C:
    ctx->downcount -= 5;
    // 80178D7C: or   r12, r25, r25
    {
        ctx->gpr[12] = ctx->gpr[25] | ctx->gpr[25];
    }

label_80178D80:
    ctx->pc = 0x80178D80u;
    // 80178D80: lfs     f1, 0(r27)
    if (!ppc_fp_available_inline(ctx, 0x80178D80u)) return;
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80178D84:
    ctx->pc = 0x80178D84u;
    // 80178D84: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178D88:
    ctx->pc = 0x80178D88u;
    // 80178D88: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178D8Cu;
            ctx->pc = target;
            return;
        }
    }

label_80178D8C:
    ctx->downcount -= 1;
    // 80178D8C: b       0x80178E7C
    {
            goto label_80178E7C;
    }

label_80178D90:
    ctx->downcount -= 5;
    // 80178D90: or   r12, r25, r25
    {
        ctx->gpr[12] = ctx->gpr[25] | ctx->gpr[25];
    }

label_80178D94:
    ctx->pc = 0x80178D94u;
    // 80178D94: lwz     r4, 0(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80178D98:
    ctx->pc = 0x80178D98u;
    // 80178D98: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178D9C:
    ctx->pc = 0x80178D9Cu;
    // 80178D9C: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178DA0u;
            ctx->pc = target;
            return;
        }
    }

label_80178DA0:
    ctx->downcount -= 1;
    // 80178DA0: b       0x80178E7C
    {
            goto label_80178E7C;
    }

label_80178DA4:
    ctx->downcount -= 5;
    // 80178DA4: or   r12, r25, r25
    {
        ctx->gpr[12] = ctx->gpr[25] | ctx->gpr[25];
    }

label_80178DA8:
    ctx->pc = 0x80178DA8u;
    // 80178DA8: lwz     r4, 0(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80178DAC:
    ctx->pc = 0x80178DACu;
    // 80178DAC: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178DB0:
    ctx->pc = 0x80178DB0u;
    // 80178DB0: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178DB4u;
            ctx->pc = target;
            return;
        }
    }

label_80178DB4:
    ctx->downcount -= 1;
    // 80178DB4: b       0x80178E7C
    {
            goto label_80178E7C;
    }

label_80178DB8:
    ctx->downcount -= 5;
    // 80178DB8: or   r12, r25, r25
    {
        ctx->gpr[12] = ctx->gpr[25] | ctx->gpr[25];
    }

label_80178DBC:
    // 80178DBC: or   r4, r23, r23
    {
        ctx->gpr[4] = ctx->gpr[23] | ctx->gpr[23];
    }

label_80178DC0:
    ctx->pc = 0x80178DC0u;
    // 80178DC0: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178DC4:
    ctx->pc = 0x80178DC4u;
    // 80178DC4: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178DC8u;
            ctx->pc = target;
            return;
        }
    }

label_80178DC8:
    ctx->downcount -= 1;
    // 80178DC8: b       0x80178E7C
    {
            goto label_80178E7C;
    }

label_80178DCC:
    ctx->downcount -= 6;
    // 80178DCC: or   r12, r25, r25
    {
        ctx->gpr[12] = ctx->gpr[25] | ctx->gpr[25];
    }

label_80178DD0:
    // 80178DD0: or   r4, r23, r23
    {
        ctx->gpr[4] = ctx->gpr[23] | ctx->gpr[23];
    }

label_80178DD4:
    // 80178DD4: li      r5, 9
    ctx->gpr[5] = (u32)(s32)(9);

label_80178DD8:
    ctx->pc = 0x80178DD8u;
    // 80178DD8: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178DDC:
    ctx->pc = 0x80178DDCu;
    // 80178DDC: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178DE0u;
            ctx->pc = target;
            return;
        }
    }

label_80178DE0:
    ctx->downcount -= 1;
    // 80178DE0: b       0x80178E7C
    {
            goto label_80178E7C;
    }

label_80178DE4:
    ctx->downcount -= 6;
    // 80178DE4: or   r12, r25, r25
    {
        ctx->gpr[12] = ctx->gpr[25] | ctx->gpr[25];
    }

label_80178DE8:
    // 80178DE8: or   r4, r23, r23
    {
        ctx->gpr[4] = ctx->gpr[23] | ctx->gpr[23];
    }

label_80178DEC:
    ctx->pc = 0x80178DECu;
    // 80178DEC: lfs     f1, 0(r27)
    if (!ppc_fp_available_inline(ctx, 0x80178DECu)) return;
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80178DF0:
    ctx->pc = 0x80178DF0u;
    // 80178DF0: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178DF4:
    ctx->pc = 0x80178DF4u;
    // 80178DF4: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178DF8u;
            ctx->pc = target;
            return;
        }
    }

label_80178DF8:
    ctx->downcount -= 1;
    // 80178DF8: b       0x80178E7C
    {
            goto label_80178E7C;
    }

label_80178DFC:
    ctx->downcount -= 6;
    // 80178DFC: or   r12, r25, r25
    {
        ctx->gpr[12] = ctx->gpr[25] | ctx->gpr[25];
    }

label_80178E00:
    // 80178E00: or   r4, r23, r23
    {
        ctx->gpr[4] = ctx->gpr[23] | ctx->gpr[23];
    }

label_80178E04:
    ctx->pc = 0x80178E04u;
    // 80178E04: lwz     r5, 0(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80178E08:
    ctx->pc = 0x80178E08u;
    // 80178E08: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178E0C:
    ctx->pc = 0x80178E0Cu;
    // 80178E0C: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178E10u;
            ctx->pc = target;
            return;
        }
    }

label_80178E10:
    ctx->downcount -= 1;
    // 80178E10: b       0x80178E7C
    {
            goto label_80178E7C;
    }

label_80178E14:
    ctx->downcount -= 6;
    // 80178E14: or   r12, r25, r25
    {
        ctx->gpr[12] = ctx->gpr[25] | ctx->gpr[25];
    }

label_80178E18:
    // 80178E18: or   r4, r23, r23
    {
        ctx->gpr[4] = ctx->gpr[23] | ctx->gpr[23];
    }

label_80178E1C:
    ctx->pc = 0x80178E1Cu;
    // 80178E1C: lwz     r5, 0(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80178E20:
    ctx->pc = 0x80178E20u;
    // 80178E20: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178E24:
    ctx->pc = 0x80178E24u;
    // 80178E24: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178E28u;
            ctx->pc = target;
            return;
        }
    }

label_80178E28:
    ctx->downcount -= 1;
    // 80178E28: b       0x80178E7C
    {
            goto label_80178E7C;
    }

label_80178E2C:
    ctx->downcount -= 7;
    // 80178E2C: or   r12, r25, r25
    {
        ctx->gpr[12] = ctx->gpr[25] | ctx->gpr[25];
    }

label_80178E30:
    // 80178E30: or   r4, r23, r23
    {
        ctx->gpr[4] = ctx->gpr[23] | ctx->gpr[23];
    }

label_80178E34:
    ctx->pc = 0x80178E34u;
    // 80178E34: lfs     f1, 0(r27)
    if (!ppc_fp_available_inline(ctx, 0x80178E34u)) return;
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80178E38:
    // 80178E38: li      r5, 9
    ctx->gpr[5] = (u32)(s32)(9);

label_80178E3C:
    ctx->pc = 0x80178E3Cu;
    // 80178E3C: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178E40:
    ctx->pc = 0x80178E40u;
    // 80178E40: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178E44u;
            ctx->pc = target;
            return;
        }
    }

label_80178E44:
    ctx->downcount -= 1;
    // 80178E44: b       0x80178E7C
    {
            goto label_80178E7C;
    }

label_80178E48:
    ctx->downcount -= 7;
    // 80178E48: or   r12, r25, r25
    {
        ctx->gpr[12] = ctx->gpr[25] | ctx->gpr[25];
    }

label_80178E4C:
    // 80178E4C: or   r4, r23, r23
    {
        ctx->gpr[4] = ctx->gpr[23] | ctx->gpr[23];
    }

label_80178E50:
    ctx->pc = 0x80178E50u;
    // 80178E50: lwz     r6, 0(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(0);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80178E54:
    // 80178E54: li      r5, 9
    ctx->gpr[5] = (u32)(s32)(9);

label_80178E58:
    ctx->pc = 0x80178E58u;
    // 80178E58: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178E5C:
    ctx->pc = 0x80178E5Cu;
    // 80178E5C: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178E60u;
            ctx->pc = target;
            return;
        }
    }

label_80178E60:
    ctx->downcount -= 1;
    // 80178E60: b       0x80178E7C
    {
            goto label_80178E7C;
    }

label_80178E64:
    ctx->downcount -= 7;
    // 80178E64: or   r12, r25, r25
    {
        ctx->gpr[12] = ctx->gpr[25] | ctx->gpr[25];
    }

label_80178E68:
    // 80178E68: or   r4, r23, r23
    {
        ctx->gpr[4] = ctx->gpr[23] | ctx->gpr[23];
    }

label_80178E6C:
    ctx->pc = 0x80178E6Cu;
    // 80178E6C: lwz     r6, 0(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(0);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80178E70:
    // 80178E70: li      r5, 9
    ctx->gpr[5] = (u32)(s32)(9);

label_80178E74:
    ctx->pc = 0x80178E74u;
    // 80178E74: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178E78:
    ctx->pc = 0x80178E78u;
    // 80178E78: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178E7Cu;
            ctx->pc = target;
            return;
        }
    }

label_80178E7C:
    ctx->pc = 0x80178E7Cu;
    ctx->downcount -= 1;
    // 80178E7C: lwz     r23, 4(r23)
    {
        u32 ea = ctx->gpr[23] + (u32)(s32)(4);
        ctx->gpr[23] = mem_read32(ctx, ea);
    }

label_80178E80:
    ctx->downcount -= 2;
    // 80178E80: cmplwi  r23, 0x0000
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

label_80178E84:
    // 80178E84: bc    4, 2, 0x80178D38
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80178D38u;
                return;
            }
            goto label_80178D38;
        }
    }

label_80178E88:
    ctx->pc = 0x80178E88u;
    ctx->downcount -= 1;
    // 80178E88: lwz     r24, 4(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(4);
        ctx->gpr[24] = mem_read32(ctx, ea);
    }

label_80178E8C:
    ctx->downcount -= 2;
    // 80178E8C: cmplwi  r24, 0x0000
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

label_80178E90:
    // 80178E90: bc    4, 2, 0x80178944
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80178944u;
                return;
            }
            goto label_80178944;
        }
    }

label_80178E94:
    ctx->pc = 0x80178E94u;
    ctx->downcount -= 2;
    // 80178E94: addi    r11, r1, 48
    ctx->gpr[11] = ctx->gpr[1] + (u32)(s32)(48);

label_80178E98:
    ctx->pc = 0x80178E98u;
    // 80178E98: bl      0x80162BD8
    {
            ctx->lr = 0x80178E9Cu;
            ctx->pc = 0x80162BD8u;
            return;
    }

label_80178E9C:
    ctx->pc = 0x80178E9Cu;
    ctx->downcount -= 5;
    // 80178E9C: lwz     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80178EA0:
    ctx->pc = 0x80178EA0u;
    // 80178EA0: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80178EA4:
    ctx->pc = 0x80178EA4u;
    // 80178EA4: addi    r1, r1, 48
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(48);

label_80178EA8:
    ctx->pc = 0x80178EA8u;
    // 80178EA8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80176860;
        }
    }

label_80178EAC:
    ctx->pc = 0x80178EACu;
    ctx->downcount -= 5;
    // 80178EAC: stwu     r1, -48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-48);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80178EB0:
    ctx->pc = 0x80178EB0u;
    // 80178EB0: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80178EB4:
    ctx->pc = 0x80178EB4u;
    // 80178EB4: stw     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80178EB8:
    ctx->pc = 0x80178EB8u;
    // 80178EB8: addi    r11, r1, 48
    ctx->gpr[11] = ctx->gpr[1] + (u32)(s32)(48);

label_80178EBC:
    ctx->pc = 0x80178EBCu;
    // 80178EBC: bl      0x80162B94
    {
            ctx->lr = 0x80178EC0u;
            ctx->pc = 0x80162B94u;
            return;
    }

label_80178EC0:
    ctx->pc = 0x80178EC0u;
    ctx->downcount -= 6;
    // 80178EC0: or.   r27, r3, r3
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

label_80178EC4:
    ctx->pc = 0x80178EC4u;
    // 80178EC4: or   r28, r4, r4
    {
        ctx->gpr[28] = ctx->gpr[4] | ctx->gpr[4];
    }

label_80178EC8:
    ctx->pc = 0x80178EC8u;
    // 80178EC8: or   r29, r5, r5
    {
        ctx->gpr[29] = ctx->gpr[5] | ctx->gpr[5];
    }

label_80178ECC:
    ctx->pc = 0x80178ECCu;
    // 80178ECC: or   r30, r6, r6
    {
        ctx->gpr[30] = ctx->gpr[6] | ctx->gpr[6];
    }

label_80178ED0:
    ctx->pc = 0x80178ED0u;
    // 80178ED0: or   r31, r7, r7
    {
        ctx->gpr[31] = ctx->gpr[7] | ctx->gpr[7];
    }

label_80178ED4:
    ctx->pc = 0x80178ED4u;
    // 80178ED4: bc    4, 2, 0x80178EE8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80178EE8;
        }
    }

label_80178ED8:
    ctx->pc = 0x80178ED8u;
    ctx->downcount -= 4;
    // 80178ED8: addi    r3, r13, -25040
    ctx->gpr[3] = ctx->gpr[13] + (u32)(s32)(-25040);

label_80178EDC:
    ctx->pc = 0x80178EDCu;
    // 80178EDC: li      r4, 715
    ctx->gpr[4] = (u32)(s32)(715);

label_80178EE0:
    ctx->pc = 0x80178EE0u;
    // 80178EE0: addi    r5, r13, -25028
    ctx->gpr[5] = ctx->gpr[13] + (u32)(s32)(-25028);

label_80178EE4:
    ctx->pc = 0x80178EE4u;
    // 80178EE4: bl      0x8019BC6C
    {
            ctx->lr = 0x80178EE8u;
            ctx->pc = 0x8019BC6Cu;
            return;
    }

label_80178EE8:
    ctx->pc = 0x80178EE8u;
    ctx->downcount -= 2;
    // 80178EE8: rlwinm. r0, r28, 0, 26, 26
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[28], 0u) & 0x00000020u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80178EEC:
    ctx->pc = 0x80178EECu;
    // 80178EEC: bc    12, 2, 0x8017902C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8017902C;
        }
    }

label_80178EF0:
    ctx->pc = 0x80178EF0u;
    ctx->downcount -= 3;
    // 80178EF0: lwz     r3, 124(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(124);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80178EF4:
    ctx->pc = 0x80178EF4u;
    // 80178EF4: cmplwi  r3, 0x0000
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

label_80178EF8:
    ctx->pc = 0x80178EF8u;
    // 80178EF8: bc    12, 2, 0x8017902C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8017902C;
        }
    }

label_80178EFC:
    ctx->pc = 0x80178EFCu;
    ctx->downcount -= 2;
    // 80178EFC: cmplwi  r30, 0x000B
    {
        u32 val_a = (u32)(ctx->gpr[30]);
        u32 val_b = (u32)(0x000Bu);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80178F00:
    ctx->pc = 0x80178F00u;
    // 80178F00: bc    12, 1, 0x8017902C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8017902C;
        }
    }

label_80178F04:
    ctx->pc = 0x80178F04u;
    ctx->downcount -= 7;
    // 80178F04: lis     r4, -32716
    ctx->gpr[4] = ((u32)(s32)(-32716) << 16);

label_80178F08:
    ctx->pc = 0x80178F08u;
    // 80178F08: rlwinm r0, r30, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[30], 2u) & 0xFFFFFFFCu;
    }

label_80178F0C:
    ctx->pc = 0x80178F0Cu;
    // 80178F0C: addi    r4, r4, 16940
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(16940);

label_80178F10:
    ctx->pc = 0x80178F10u;
    // 80178F10: lwzx    r0, r4, r0
    {
        u32 ea = ctx->gpr[4] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80178F14:
    ctx->pc = 0x80178F14u;
    // 80178F14: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_80178F18:
    ctx->pc = 0x80178F18u;
    // 80178F18: bctr
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            return;
        }
    }

label_80178F1C:
    ctx->pc = 0x80178F1Cu;
    ctx->downcount -= 4;
    // 80178F1C: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80178F20:
    ctx->pc = 0x80178F20u;
    // 80178F20: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178F24:
    ctx->pc = 0x80178F24u;
    // 80178F24: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178F28u;
            ctx->pc = target;
            return;
        }
    }

label_80178F28:
    ctx->pc = 0x80178F28u;
    ctx->downcount -= 1;
    // 80178F28: b       0x8017902C
    {
            goto label_8017902C;
    }

label_80178F2C:
    ctx->pc = 0x80178F2Cu;
    ctx->downcount -= 5;
    // 80178F2C: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80178F30:
    ctx->pc = 0x80178F30u;
    // 80178F30: lfs     f1, 0(r31)
    if (!ppc_fp_available_inline(ctx, 0x80178F30u)) return;
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80178F34:
    ctx->pc = 0x80178F34u;
    // 80178F34: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178F38:
    ctx->pc = 0x80178F38u;
    // 80178F38: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178F3Cu;
            ctx->pc = target;
            return;
        }
    }

label_80178F3C:
    ctx->pc = 0x80178F3Cu;
    ctx->downcount -= 1;
    // 80178F3C: b       0x8017902C
    {
            goto label_8017902C;
    }

label_80178F40:
    ctx->pc = 0x80178F40u;
    ctx->downcount -= 5;
    // 80178F40: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80178F44:
    ctx->pc = 0x80178F44u;
    // 80178F44: lwz     r4, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80178F48:
    ctx->pc = 0x80178F48u;
    // 80178F48: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178F4C:
    ctx->pc = 0x80178F4Cu;
    // 80178F4C: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178F50u;
            ctx->pc = target;
            return;
        }
    }

label_80178F50:
    ctx->pc = 0x80178F50u;
    ctx->downcount -= 1;
    // 80178F50: b       0x8017902C
    {
            goto label_8017902C;
    }

label_80178F54:
    ctx->pc = 0x80178F54u;
    ctx->downcount -= 5;
    // 80178F54: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80178F58:
    ctx->pc = 0x80178F58u;
    // 80178F58: lwz     r4, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80178F5C:
    ctx->pc = 0x80178F5Cu;
    // 80178F5C: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178F60:
    ctx->pc = 0x80178F60u;
    // 80178F60: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178F64u;
            ctx->pc = target;
            return;
        }
    }

label_80178F64:
    ctx->pc = 0x80178F64u;
    ctx->downcount -= 1;
    // 80178F64: b       0x8017902C
    {
            goto label_8017902C;
    }

label_80178F68:
    ctx->pc = 0x80178F68u;
    ctx->downcount -= 5;
    // 80178F68: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80178F6C:
    ctx->pc = 0x80178F6Cu;
    // 80178F6C: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80178F70:
    ctx->pc = 0x80178F70u;
    // 80178F70: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178F74:
    ctx->pc = 0x80178F74u;
    // 80178F74: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178F78u;
            ctx->pc = target;
            return;
        }
    }

label_80178F78:
    ctx->pc = 0x80178F78u;
    ctx->downcount -= 1;
    // 80178F78: b       0x8017902C
    {
            goto label_8017902C;
    }

label_80178F7C:
    ctx->pc = 0x80178F7Cu;
    ctx->downcount -= 6;
    // 80178F7C: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80178F80:
    ctx->pc = 0x80178F80u;
    // 80178F80: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80178F84:
    ctx->pc = 0x80178F84u;
    // 80178F84: li      r5, 6
    ctx->gpr[5] = (u32)(s32)(6);

label_80178F88:
    ctx->pc = 0x80178F88u;
    // 80178F88: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178F8C:
    ctx->pc = 0x80178F8Cu;
    // 80178F8C: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178F90u;
            ctx->pc = target;
            return;
        }
    }

label_80178F90:
    ctx->pc = 0x80178F90u;
    ctx->downcount -= 1;
    // 80178F90: b       0x8017902C
    {
            goto label_8017902C;
    }

label_80178F94:
    ctx->pc = 0x80178F94u;
    ctx->downcount -= 6;
    // 80178F94: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80178F98:
    ctx->pc = 0x80178F98u;
    // 80178F98: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80178F9C:
    ctx->pc = 0x80178F9Cu;
    // 80178F9C: lfs     f1, 0(r31)
    if (!ppc_fp_available_inline(ctx, 0x80178F9Cu)) return;
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80178FA0:
    ctx->pc = 0x80178FA0u;
    // 80178FA0: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178FA4:
    ctx->pc = 0x80178FA4u;
    // 80178FA4: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178FA8u;
            ctx->pc = target;
            return;
        }
    }

label_80178FA8:
    ctx->pc = 0x80178FA8u;
    ctx->downcount -= 1;
    // 80178FA8: b       0x8017902C
    {
            goto label_8017902C;
    }

label_80178FAC:
    ctx->pc = 0x80178FACu;
    ctx->downcount -= 6;
    // 80178FAC: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80178FB0:
    ctx->pc = 0x80178FB0u;
    // 80178FB0: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80178FB4:
    ctx->pc = 0x80178FB4u;
    // 80178FB4: lwz     r5, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80178FB8:
    ctx->pc = 0x80178FB8u;
    // 80178FB8: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178FBC:
    ctx->pc = 0x80178FBCu;
    // 80178FBC: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178FC0u;
            ctx->pc = target;
            return;
        }
    }

label_80178FC0:
    ctx->pc = 0x80178FC0u;
    ctx->downcount -= 1;
    // 80178FC0: b       0x8017902C
    {
            goto label_8017902C;
    }

label_80178FC4:
    ctx->pc = 0x80178FC4u;
    ctx->downcount -= 6;
    // 80178FC4: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80178FC8:
    ctx->pc = 0x80178FC8u;
    // 80178FC8: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80178FCC:
    ctx->pc = 0x80178FCCu;
    // 80178FCC: lwz     r5, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80178FD0:
    ctx->pc = 0x80178FD0u;
    // 80178FD0: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178FD4:
    ctx->pc = 0x80178FD4u;
    // 80178FD4: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178FD8u;
            ctx->pc = target;
            return;
        }
    }

label_80178FD8:
    ctx->pc = 0x80178FD8u;
    ctx->downcount -= 1;
    // 80178FD8: b       0x8017902C
    {
            goto label_8017902C;
    }

label_80178FDC:
    ctx->pc = 0x80178FDCu;
    ctx->downcount -= 7;
    // 80178FDC: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80178FE0:
    ctx->pc = 0x80178FE0u;
    // 80178FE0: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80178FE4:
    ctx->pc = 0x80178FE4u;
    // 80178FE4: lfs     f1, 0(r31)
    if (!ppc_fp_available_inline(ctx, 0x80178FE4u)) return;
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80178FE8:
    ctx->pc = 0x80178FE8u;
    // 80178FE8: li      r5, 6
    ctx->gpr[5] = (u32)(s32)(6);

label_80178FEC:
    ctx->pc = 0x80178FECu;
    // 80178FEC: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80178FF0:
    ctx->pc = 0x80178FF0u;
    // 80178FF0: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80178FF4u;
            ctx->pc = target;
            return;
        }
    }

label_80178FF4:
    ctx->pc = 0x80178FF4u;
    ctx->downcount -= 1;
    // 80178FF4: b       0x8017902C
    {
            goto label_8017902C;
    }

label_80178FF8:
    ctx->pc = 0x80178FF8u;
    ctx->downcount -= 7;
    // 80178FF8: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80178FFC:
    ctx->pc = 0x80178FFCu;
    // 80178FFC: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80179000:
    ctx->pc = 0x80179000u;
    // 80179000: lwz     r6, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80179004:
    ctx->pc = 0x80179004u;
    // 80179004: li      r5, 6
    ctx->gpr[5] = (u32)(s32)(6);

label_80179008:
    ctx->pc = 0x80179008u;
    // 80179008: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_8017900C:
    ctx->pc = 0x8017900Cu;
    // 8017900C: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179010u;
            ctx->pc = target;
            return;
        }
    }

label_80179010:
    ctx->pc = 0x80179010u;
    ctx->downcount -= 1;
    // 80179010: b       0x8017902C
    {
            goto label_8017902C;
    }

label_80179014:
    ctx->pc = 0x80179014u;
    ctx->downcount -= 7;
    // 80179014: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80179018:
    ctx->pc = 0x80179018u;
    // 80179018: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_8017901C:
    ctx->pc = 0x8017901Cu;
    // 8017901C: lwz     r6, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80179020:
    ctx->pc = 0x80179020u;
    // 80179020: li      r5, 6
    ctx->gpr[5] = (u32)(s32)(6);

label_80179024:
    ctx->pc = 0x80179024u;
    // 80179024: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179028:
    ctx->pc = 0x80179028u;
    // 80179028: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x8017902Cu;
            ctx->pc = target;
            return;
        }
    }

label_8017902C:
    ctx->pc = 0x8017902Cu;
    ctx->downcount -= 5;
    // 8017902C: lwz     r0, 20(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80179030:
    ctx->pc = 0x80179030u;
    // 80179030: andi.   r0, r0, 0x4020
    {
        ctx->gpr[0] = ctx->gpr[0] & 0x4020u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80179034:
    ctx->pc = 0x80179034u;
    // 80179034: cntlzw r0, r0
    {
        u32 v = ctx->gpr[0];
        u32 n = 0;
        while (n < 32 && ((v & (0x80000000u >> n)) == 0)) n++;
        ctx->gpr[0] = n;
    }

label_80179038:
    ctx->pc = 0x80179038u;
    // 80179038: rlwinm. r0, r0, 27, 5, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 27u) & 0x07FFFFFFu;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_8017903C:
    ctx->pc = 0x8017903Cu;
    // 8017903C: bc    12, 2, 0x80179058
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80179058;
        }
    }

label_80179040:
    ctx->pc = 0x80179040u;
    ctx->downcount -= 6;
    // 80179040: lwz     r3, 24(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(24);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80179044:
    ctx->pc = 0x80179044u;
    // 80179044: or   r4, r28, r28
    {
        ctx->gpr[4] = ctx->gpr[28] | ctx->gpr[28];
    }

label_80179048:
    ctx->pc = 0x80179048u;
    // 80179048: or   r5, r29, r29
    {
        ctx->gpr[5] = ctx->gpr[29] | ctx->gpr[29];
    }

label_8017904C:
    ctx->pc = 0x8017904Cu;
    // 8017904C: or   r6, r30, r30
    {
        ctx->gpr[6] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179050:
    ctx->pc = 0x80179050u;
    // 80179050: or   r7, r31, r31
    {
        ctx->gpr[7] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80179054:
    ctx->pc = 0x80179054u;
    // 80179054: bl      0x8017890C
    {
            ctx->lr = 0x80179058u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8017890Cu;
                return;
            }
            goto label_8017890C;
    }

label_80179058:
    ctx->pc = 0x80179058u;
    ctx->downcount -= 3;
    // 80179058: lwz     r26, 128(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(128);
        ctx->gpr[26] = mem_read32(ctx, ea);
    }

label_8017905C:
    ctx->pc = 0x8017905Cu;
    // 8017905C: rlwinm r25, r28, 0, 22, 22
    {
        ctx->gpr[25] = dolrecomp_rotl32(ctx->gpr[28], 0u) & 0x00000200u;
    }

label_80179060:
    ctx->pc = 0x80179060u;
    // 80179060: b       0x801791AC
    {
            goto label_801791AC;
    }

label_80179064:
    ctx->downcount -= 2;
    // 80179064: cmpwi   r25, 0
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

label_80179068:
    // 80179068: bc    12, 2, 0x801791A8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801791A8;
        }
    }

label_8017906C:
    ctx->pc = 0x8017906Cu;
    ctx->downcount -= 3;
    // 8017906C: lwz     r3, 24(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(24);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80179070:
    // 80179070: cmplwi  r3, 0x0000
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

label_80179074:
    // 80179074: bc    12, 2, 0x801791A8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801791A8;
        }
    }

label_80179078:
    ctx->downcount -= 2;
    // 80179078: cmplwi  r30, 0x000B
    {
        u32 val_a = (u32)(ctx->gpr[30]);
        u32 val_b = (u32)(0x000Bu);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8017907C:
    // 8017907C: bc    12, 1, 0x801791A8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801791A8;
        }
    }

label_80179080:
    ctx->downcount -= 7;
    // 80179080: lis     r4, -32716
    ctx->gpr[4] = ((u32)(s32)(-32716) << 16);

label_80179084:
    // 80179084: rlwinm r0, r30, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[30], 2u) & 0xFFFFFFFCu;
    }

label_80179088:
    // 80179088: addi    r4, r4, 16892
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(16892);

label_8017908C:
    ctx->pc = 0x8017908Cu;
    // 8017908C: lwzx    r0, r4, r0
    {
        u32 ea = ctx->gpr[4] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80179090:
    ctx->pc = 0x80179090u;
    // 80179090: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_80179094:
    ctx->pc = 0x80179094u;
    // 80179094: bctr
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            return;
        }
    }

label_80179098:
    ctx->downcount -= 4;
    // 80179098: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_8017909C:
    ctx->pc = 0x8017909Cu;
    // 8017909C: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801790A0:
    ctx->pc = 0x801790A0u;
    // 801790A0: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801790A4u;
            ctx->pc = target;
            return;
        }
    }

label_801790A4:
    ctx->downcount -= 1;
    // 801790A4: b       0x801791A8
    {
            goto label_801791A8;
    }

label_801790A8:
    ctx->downcount -= 5;
    // 801790A8: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_801790AC:
    ctx->pc = 0x801790ACu;
    // 801790AC: lfs     f1, 0(r31)
    if (!ppc_fp_available_inline(ctx, 0x801790ACu)) return;
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_801790B0:
    ctx->pc = 0x801790B0u;
    // 801790B0: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801790B4:
    ctx->pc = 0x801790B4u;
    // 801790B4: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801790B8u;
            ctx->pc = target;
            return;
        }
    }

label_801790B8:
    ctx->downcount -= 1;
    // 801790B8: b       0x801791A8
    {
            goto label_801791A8;
    }

label_801790BC:
    ctx->downcount -= 5;
    // 801790BC: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_801790C0:
    ctx->pc = 0x801790C0u;
    // 801790C0: lwz     r4, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801790C4:
    ctx->pc = 0x801790C4u;
    // 801790C4: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801790C8:
    ctx->pc = 0x801790C8u;
    // 801790C8: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801790CCu;
            ctx->pc = target;
            return;
        }
    }

label_801790CC:
    ctx->downcount -= 1;
    // 801790CC: b       0x801791A8
    {
            goto label_801791A8;
    }

label_801790D0:
    ctx->downcount -= 5;
    // 801790D0: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_801790D4:
    ctx->pc = 0x801790D4u;
    // 801790D4: lwz     r4, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801790D8:
    ctx->pc = 0x801790D8u;
    // 801790D8: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801790DC:
    ctx->pc = 0x801790DCu;
    // 801790DC: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801790E0u;
            ctx->pc = target;
            return;
        }
    }

label_801790E0:
    ctx->downcount -= 1;
    // 801790E0: b       0x801791A8
    {
            goto label_801791A8;
    }

label_801790E4:
    ctx->downcount -= 5;
    // 801790E4: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_801790E8:
    // 801790E8: or   r4, r26, r26
    {
        ctx->gpr[4] = ctx->gpr[26] | ctx->gpr[26];
    }

label_801790EC:
    ctx->pc = 0x801790ECu;
    // 801790EC: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801790F0:
    ctx->pc = 0x801790F0u;
    // 801790F0: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801790F4u;
            ctx->pc = target;
            return;
        }
    }

label_801790F4:
    ctx->downcount -= 1;
    // 801790F4: b       0x801791A8
    {
            goto label_801791A8;
    }

label_801790F8:
    ctx->downcount -= 6;
    // 801790F8: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_801790FC:
    // 801790FC: or   r4, r26, r26
    {
        ctx->gpr[4] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80179100:
    // 80179100: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_80179104:
    ctx->pc = 0x80179104u;
    // 80179104: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179108:
    ctx->pc = 0x80179108u;
    // 80179108: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x8017910Cu;
            ctx->pc = target;
            return;
        }
    }

label_8017910C:
    ctx->downcount -= 1;
    // 8017910C: b       0x801791A8
    {
            goto label_801791A8;
    }

label_80179110:
    ctx->downcount -= 6;
    // 80179110: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80179114:
    // 80179114: or   r4, r26, r26
    {
        ctx->gpr[4] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80179118:
    ctx->pc = 0x80179118u;
    // 80179118: lfs     f1, 0(r31)
    if (!ppc_fp_available_inline(ctx, 0x80179118u)) return;
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8017911C:
    ctx->pc = 0x8017911Cu;
    // 8017911C: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179120:
    ctx->pc = 0x80179120u;
    // 80179120: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179124u;
            ctx->pc = target;
            return;
        }
    }

label_80179124:
    ctx->downcount -= 1;
    // 80179124: b       0x801791A8
    {
            goto label_801791A8;
    }

label_80179128:
    ctx->downcount -= 6;
    // 80179128: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_8017912C:
    // 8017912C: or   r4, r26, r26
    {
        ctx->gpr[4] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80179130:
    ctx->pc = 0x80179130u;
    // 80179130: lwz     r5, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80179134:
    ctx->pc = 0x80179134u;
    // 80179134: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179138:
    ctx->pc = 0x80179138u;
    // 80179138: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x8017913Cu;
            ctx->pc = target;
            return;
        }
    }

label_8017913C:
    ctx->downcount -= 1;
    // 8017913C: b       0x801791A8
    {
            goto label_801791A8;
    }

label_80179140:
    ctx->downcount -= 6;
    // 80179140: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80179144:
    // 80179144: or   r4, r26, r26
    {
        ctx->gpr[4] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80179148:
    ctx->pc = 0x80179148u;
    // 80179148: lwz     r5, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_8017914C:
    ctx->pc = 0x8017914Cu;
    // 8017914C: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179150:
    ctx->pc = 0x80179150u;
    // 80179150: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179154u;
            ctx->pc = target;
            return;
        }
    }

label_80179154:
    ctx->downcount -= 1;
    // 80179154: b       0x801791A8
    {
            goto label_801791A8;
    }

label_80179158:
    ctx->downcount -= 7;
    // 80179158: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_8017915C:
    // 8017915C: or   r4, r26, r26
    {
        ctx->gpr[4] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80179160:
    ctx->pc = 0x80179160u;
    // 80179160: lfs     f1, 0(r31)
    if (!ppc_fp_available_inline(ctx, 0x80179160u)) return;
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80179164:
    // 80179164: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_80179168:
    ctx->pc = 0x80179168u;
    // 80179168: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_8017916C:
    ctx->pc = 0x8017916Cu;
    // 8017916C: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179170u;
            ctx->pc = target;
            return;
        }
    }

label_80179170:
    ctx->downcount -= 1;
    // 80179170: b       0x801791A8
    {
            goto label_801791A8;
    }

label_80179174:
    ctx->downcount -= 7;
    // 80179174: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80179178:
    // 80179178: or   r4, r26, r26
    {
        ctx->gpr[4] = ctx->gpr[26] | ctx->gpr[26];
    }

label_8017917C:
    ctx->pc = 0x8017917Cu;
    // 8017917C: lwz     r6, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80179180:
    // 80179180: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_80179184:
    ctx->pc = 0x80179184u;
    // 80179184: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179188:
    ctx->pc = 0x80179188u;
    // 80179188: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x8017918Cu;
            ctx->pc = target;
            return;
        }
    }

label_8017918C:
    ctx->downcount -= 1;
    // 8017918C: b       0x801791A8
    {
            goto label_801791A8;
    }

label_80179190:
    ctx->downcount -= 7;
    // 80179190: or   r12, r29, r29
    {
        ctx->gpr[12] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80179194:
    // 80179194: or   r4, r26, r26
    {
        ctx->gpr[4] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80179198:
    ctx->pc = 0x80179198u;
    // 80179198: lwz     r6, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_8017919C:
    // 8017919C: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_801791A0:
    ctx->pc = 0x801791A0u;
    // 801791A0: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801791A4:
    ctx->pc = 0x801791A4u;
    // 801791A4: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801791A8u;
            ctx->pc = target;
            return;
        }
    }

label_801791A8:
    ctx->pc = 0x801791A8u;
    ctx->downcount -= 1;
    // 801791A8: lwz     r26, 0(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(0);
        ctx->gpr[26] = mem_read32(ctx, ea);
    }

label_801791AC:
    ctx->downcount -= 2;
    // 801791AC: cmplwi  r26, 0x0000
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

label_801791B0:
    // 801791B0: bc    4, 2, 0x80179064
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80179064u;
                return;
            }
            goto label_80179064;
        }
    }

label_801791B4:
    ctx->pc = 0x801791B4u;
    ctx->downcount -= 3;
    // 801791B4: lwz     r0, 20(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801791B8:
    ctx->pc = 0x801791B8u;
    // 801791B8: rlwinm. r0, r0, 0, 19, 19
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00001000u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_801791BC:
    ctx->pc = 0x801791BCu;
    // 801791BC: bc    4, 2, 0x801791EC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801791EC;
        }
    }

label_801791C0:
    ctx->pc = 0x801791C0u;
    ctx->downcount -= 2;
    // 801791C0: lwz     r27, 16(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(16);
        ctx->gpr[27] = mem_read32(ctx, ea);
    }

label_801791C4:
    ctx->pc = 0x801791C4u;
    // 801791C4: b       0x801791E4
    {
            goto label_801791E4;
    }

label_801791C8:
    ctx->downcount -= 6;
    // 801791C8: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_801791CC:
    // 801791CC: or   r4, r28, r28
    {
        ctx->gpr[4] = ctx->gpr[28] | ctx->gpr[28];
    }

label_801791D0:
    // 801791D0: or   r5, r29, r29
    {
        ctx->gpr[5] = ctx->gpr[29] | ctx->gpr[29];
    }

label_801791D4:
    // 801791D4: or   r6, r30, r30
    {
        ctx->gpr[6] = ctx->gpr[30] | ctx->gpr[30];
    }

label_801791D8:
    // 801791D8: or   r7, r31, r31
    {
        ctx->gpr[7] = ctx->gpr[31] | ctx->gpr[31];
    }

label_801791DC:
    // 801791DC: bl      0x80178EAC
    {
            ctx->lr = 0x801791E0u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80178EACu;
                return;
            }
            goto label_80178EAC;
    }

label_801791E0:
    ctx->pc = 0x801791E0u;
    ctx->downcount -= 1;
    // 801791E0: lwz     r27, 8(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(8);
        ctx->gpr[27] = mem_read32(ctx, ea);
    }

label_801791E4:
    ctx->downcount -= 2;
    // 801791E4: cmplwi  r27, 0x0000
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

label_801791E8:
    // 801791E8: bc    4, 2, 0x801791C8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801791C8u;
                return;
            }
            goto label_801791C8;
        }
    }

label_801791EC:
    ctx->pc = 0x801791ECu;
    ctx->downcount -= 2;
    // 801791EC: addi    r11, r1, 48
    ctx->gpr[11] = ctx->gpr[1] + (u32)(s32)(48);

label_801791F0:
    ctx->pc = 0x801791F0u;
    // 801791F0: bl      0x80162BE0
    {
            ctx->lr = 0x801791F4u;
            ctx->pc = 0x80162BE0u;
            return;
    }

label_801791F4:
    ctx->pc = 0x801791F4u;
    ctx->downcount -= 5;
    // 801791F4: lwz     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801791F8:
    ctx->pc = 0x801791F8u;
    // 801791F8: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801791FC:
    ctx->pc = 0x801791FCu;
    // 801791FC: addi    r1, r1, 48
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(48);

label_80179200:
    ctx->pc = 0x80179200u;
    // 80179200: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80176860;
        }
    }

label_80179204:
    ctx->pc = 0x80179204u;
    ctx->downcount -= 5;
    // 80179204: stwu     r1, -144(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-144);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80179208:
    ctx->pc = 0x80179208u;
    // 80179208: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_8017920C:
    ctx->pc = 0x8017920Cu;
    // 8017920C: stw     r0, 148(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(148);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80179210:
    ctx->pc = 0x80179210u;
    // 80179210: addi    r11, r1, 144
    ctx->gpr[11] = ctx->gpr[1] + (u32)(s32)(144);

label_80179214:
    ctx->pc = 0x80179214u;
    // 80179214: bl      0x80162B9C
    {
            ctx->lr = 0x80179218u;
            ctx->pc = 0x80162B9Cu;
            return;
    }

label_80179218:
    ctx->pc = 0x80179218u;
    ctx->downcount -= 6;
    // 80179218: or   r27, r3, r3
    {
        ctx->gpr[27] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8017921C:
    ctx->pc = 0x8017921Cu;
    // 8017921C: or   r28, r4, r4
    {
        ctx->gpr[28] = ctx->gpr[4] | ctx->gpr[4];
    }

label_80179220:
    ctx->pc = 0x80179220u;
    // 80179220: or   r29, r5, r5
    {
        ctx->gpr[29] = ctx->gpr[5] | ctx->gpr[5];
    }

label_80179224:
    ctx->pc = 0x80179224u;
    // 80179224: or   r30, r6, r6
    {
        ctx->gpr[30] = ctx->gpr[6] | ctx->gpr[6];
    }

label_80179228:
    ctx->pc = 0x80179228u;
    // 80179228: or   r31, r7, r7
    {
        ctx->gpr[31] = ctx->gpr[7] | ctx->gpr[7];
    }

label_8017922C:
    ctx->pc = 0x8017922Cu;
    // 8017922C: bc    4, 6, 0x80179250
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x02000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80179250;
        }
    }

label_80179230:
    ctx->pc = 0x80179230u;
    ctx->downcount -= 8;
    // 80179230: stfd     f1, 40(r1)
    if (!ppc_fp_available_inline(ctx, 0x80179230u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[1]));
    }

label_80179234:
    ctx->pc = 0x80179234u;
    // 80179234: stfd     f2, 48(r1)
    if (!ppc_fp_available_inline(ctx, 0x80179234u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[2]));
    }

label_80179238:
    ctx->pc = 0x80179238u;
    // 80179238: stfd     f3, 56(r1)
    if (!ppc_fp_available_inline(ctx, 0x80179238u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(56);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[3]));
    }

label_8017923C:
    ctx->pc = 0x8017923Cu;
    // 8017923C: stfd     f4, 64(r1)
    if (!ppc_fp_available_inline(ctx, 0x8017923Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(64);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[4]));
    }

label_80179240:
    ctx->pc = 0x80179240u;
    // 80179240: stfd     f5, 72(r1)
    if (!ppc_fp_available_inline(ctx, 0x80179240u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(72);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[5]));
    }

label_80179244:
    ctx->pc = 0x80179244u;
    // 80179244: stfd     f6, 80(r1)
    if (!ppc_fp_available_inline(ctx, 0x80179244u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(80);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[6]));
    }

label_80179248:
    ctx->pc = 0x80179248u;
    // 80179248: stfd     f7, 88(r1)
    if (!ppc_fp_available_inline(ctx, 0x80179248u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(88);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[7]));
    }

label_8017924C:
    ctx->pc = 0x8017924Cu;
    // 8017924C: stfd     f8, 96(r1)
    if (!ppc_fp_available_inline(ctx, 0x8017924Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(96);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[8]));
    }

label_80179250:
    ctx->pc = 0x80179250u;
    ctx->downcount -= 10;
    // 80179250: cmplwi  r27, 0x0000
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

label_80179254:
    ctx->pc = 0x80179254u;
    // 80179254: stw     r3, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80179258:
    ctx->pc = 0x80179258u;
    // 80179258: stw     r4, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8017925C:
    ctx->pc = 0x8017925Cu;
    // 8017925C: stw     r5, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80179260:
    ctx->pc = 0x80179260u;
    // 80179260: stw     r6, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_80179264:
    ctx->pc = 0x80179264u;
    // 80179264: stw     r7, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_80179268:
    ctx->pc = 0x80179268u;
    // 80179268: stw     r8, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_8017926C:
    ctx->pc = 0x8017926Cu;
    // 8017926C: stw     r9, 32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        mem_write32(ctx, ea, (u32)ctx->gpr[9]);
    }

label_80179270:
    ctx->pc = 0x80179270u;
    // 80179270: stw     r10, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_80179274:
    ctx->pc = 0x80179274u;
    // 80179274: bc    12, 2, 0x80179E70
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80179E70;
        }
    }

label_80179278:
    ctx->pc = 0x80179278u;
    ctx->downcount -= 8;
    // 80179278: addi    r3, r1, 152
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(152);

label_8017927C:
    ctx->pc = 0x8017927Cu;
    // 8017927C: addi    r0, r1, 8
    ctx->gpr[0] = ctx->gpr[1] + (u32)(s32)(8);

label_80179280:
    ctx->pc = 0x80179280u;
    // 80179280: lis     r4, 1280
    ctx->gpr[4] = ((u32)(s32)(1280) << 16);

label_80179284:
    ctx->pc = 0x80179284u;
    // 80179284: cmplwi  r31, 0x000B
    {
        u32 val_a = (u32)(ctx->gpr[31]);
        u32 val_b = (u32)(0x000Bu);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80179288:
    ctx->pc = 0x80179288u;
    // 80179288: stw     r4, 108(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(108);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8017928C:
    ctx->pc = 0x8017928Cu;
    // 8017928C: stw     r3, 112(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(112);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80179290:
    ctx->pc = 0x80179290u;
    // 80179290: stw     r0, 116(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(116);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80179294:
    ctx->pc = 0x80179294u;
    // 80179294: bc    12, 1, 0x801792FC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801792FC;
        }
    }

label_80179298:
    ctx->pc = 0x80179298u;
    ctx->downcount -= 7;
    // 80179298: lis     r3, -32716
    ctx->gpr[3] = ((u32)(s32)(-32716) << 16);

label_8017929C:
    ctx->pc = 0x8017929Cu;
    // 8017929C: rlwinm r0, r31, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[31], 2u) & 0xFFFFFFFCu;
    }

label_801792A0:
    ctx->pc = 0x801792A0u;
    // 801792A0: addi    r3, r3, 17484
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(17484);

label_801792A4:
    ctx->pc = 0x801792A4u;
    // 801792A4: lwzx    r0, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801792A8:
    ctx->pc = 0x801792A8u;
    // 801792A8: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_801792AC:
    ctx->pc = 0x801792ACu;
    // 801792AC: bctr
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            return;
        }
    }

label_801792B0:
    ctx->pc = 0x801792B0u;
    ctx->downcount -= 3;
    // 801792B0: addi    r3, r1, 108
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(108);

label_801792B4:
    ctx->pc = 0x801792B4u;
    // 801792B4: li      r4, 3
    ctx->gpr[4] = (u32)(s32)(3);

label_801792B8:
    ctx->pc = 0x801792B8u;
    // 801792B8: bl      0x80162964
    {
            ctx->lr = 0x801792BCu;
            ctx->pc = 0x80162964u;
            return;
    }

label_801792BC:
    ctx->pc = 0x801792BCu;
    ctx->downcount -= 4;
    // 801792BC: lfd     f0, 0(r3)
    if (!ppc_fp_available_inline(ctx, 0x801792BCu)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801792C0:
    ctx->pc = 0x801792C0u;
    // 801792C0: frsp    f0, f0
    if (!ppc_fp_available_inline(ctx, 0x801792C0u)) return;
    ppc_frsp(ctx, 0, 0);

label_801792C4:
    ctx->pc = 0x801792C4u;
    // 801792C4: stfs     f0, 104(r1)
    if (!ppc_fp_available_inline(ctx, 0x801792C4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_801792C8:
    ctx->pc = 0x801792C8u;
    // 801792C8: b       0x80179310
    {
            goto label_80179310;
    }

label_801792CC:
    ctx->pc = 0x801792CCu;
    ctx->downcount -= 3;
    // 801792CC: addi    r3, r1, 108
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(108);

label_801792D0:
    ctx->pc = 0x801792D0u;
    // 801792D0: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_801792D4:
    ctx->pc = 0x801792D4u;
    // 801792D4: bl      0x80162964
    {
            ctx->lr = 0x801792D8u;
            ctx->pc = 0x80162964u;
            return;
    }

label_801792D8:
    ctx->pc = 0x801792D8u;
    ctx->downcount -= 3;
    // 801792D8: lwz     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801792DC:
    ctx->pc = 0x801792DCu;
    // 801792DC: stw     r0, 104(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801792E0:
    ctx->pc = 0x801792E0u;
    // 801792E0: b       0x80179310
    {
            goto label_80179310;
    }

label_801792E4:
    ctx->pc = 0x801792E4u;
    ctx->downcount -= 3;
    // 801792E4: addi    r3, r1, 108
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(108);

label_801792E8:
    ctx->pc = 0x801792E8u;
    // 801792E8: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_801792EC:
    ctx->pc = 0x801792ECu;
    // 801792EC: bl      0x80162964
    {
            ctx->lr = 0x801792F0u;
            ctx->pc = 0x80162964u;
            return;
    }

label_801792F0:
    ctx->pc = 0x801792F0u;
    ctx->downcount -= 3;
    // 801792F0: lwz     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801792F4:
    ctx->pc = 0x801792F4u;
    // 801792F4: stw     r0, 104(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801792F8:
    ctx->pc = 0x801792F8u;
    // 801792F8: b       0x80179310
    {
            goto label_80179310;
    }

label_801792FC:
    ctx->pc = 0x801792FCu;
    ctx->downcount -= 5;
    // 801792FC: lis     r4, -32716
    ctx->gpr[4] = ((u32)(s32)(-32716) << 16);

label_80179300:
    ctx->pc = 0x80179300u;
    // 80179300: addi    r3, r13, -25040
    ctx->gpr[3] = ctx->gpr[13] + (u32)(s32)(-25040);

label_80179304:
    ctx->pc = 0x80179304u;
    // 80179304: addi    r5, r4, 16988
    ctx->gpr[5] = ctx->gpr[4] + (u32)(s32)(16988);

label_80179308:
    ctx->pc = 0x80179308u;
    // 80179308: li      r4, 826
    ctx->gpr[4] = (u32)(s32)(826);

label_8017930C:
    ctx->pc = 0x8017930Cu;
    // 8017930C: bl      0x8019BCC8
    {
            ctx->lr = 0x80179310u;
            ctx->pc = 0x8019BCC8u;
            return;
    }

label_80179310:
    ctx->pc = 0x80179310u;
    ctx->downcount -= 2;
    // 80179310: cmplwi  r28, 0x000C
    {
        u32 val_a = (u32)(ctx->gpr[28]);
        u32 val_b = (u32)(0x000Cu);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80179314:
    ctx->pc = 0x80179314u;
    // 80179314: bc    12, 1, 0x80179E5C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80179E5C;
        }
    }

label_80179318:
    ctx->pc = 0x80179318u;
    ctx->downcount -= 7;
    // 80179318: lis     r3, -32716
    ctx->gpr[3] = ((u32)(s32)(-32716) << 16);

label_8017931C:
    ctx->pc = 0x8017931Cu;
    // 8017931C: rlwinm r0, r28, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[28], 2u) & 0xFFFFFFFCu;
    }

label_80179320:
    ctx->pc = 0x80179320u;
    // 80179320: addi    r3, r3, 17432
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(17432);

label_80179324:
    ctx->pc = 0x80179324u;
    // 80179324: lwzx    r0, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80179328:
    ctx->pc = 0x80179328u;
    // 80179328: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_8017932C:
    ctx->pc = 0x8017932Cu;
    // 8017932C: bctr
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            return;
        }
    }

label_80179330:
    ctx->pc = 0x80179330u;
    ctx->downcount -= 6;
    // 80179330: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80179334:
    ctx->pc = 0x80179334u;
    // 80179334: or   r4, r29, r29
    {
        ctx->gpr[4] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80179338:
    ctx->pc = 0x80179338u;
    // 80179338: or   r5, r30, r30
    {
        ctx->gpr[5] = ctx->gpr[30] | ctx->gpr[30];
    }

label_8017933C:
    ctx->pc = 0x8017933Cu;
    // 8017933C: or   r6, r31, r31
    {
        ctx->gpr[6] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80179340:
    ctx->pc = 0x80179340u;
    // 80179340: addi    r7, r1, 104
    ctx->gpr[7] = ctx->gpr[1] + (u32)(s32)(104);

label_80179344:
    ctx->pc = 0x80179344u;
    // 80179344: bl      0x80178EAC
    {
            ctx->lr = 0x80179348u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80178EACu;
                return;
            }
            goto label_80178EAC;
    }

label_80179348:
    ctx->pc = 0x80179348u;
    ctx->downcount -= 1;
    // 80179348: b       0x80179E70
    {
            goto label_80179E70;
    }

label_8017934C:
    ctx->pc = 0x8017934Cu;
    ctx->downcount -= 6;
    // 8017934C: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80179350:
    ctx->pc = 0x80179350u;
    // 80179350: or   r4, r29, r29
    {
        ctx->gpr[4] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80179354:
    ctx->pc = 0x80179354u;
    // 80179354: or   r5, r30, r30
    {
        ctx->gpr[5] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179358:
    ctx->pc = 0x80179358u;
    // 80179358: or   r6, r31, r31
    {
        ctx->gpr[6] = ctx->gpr[31] | ctx->gpr[31];
    }

label_8017935C:
    ctx->pc = 0x8017935Cu;
    // 8017935C: addi    r7, r1, 104
    ctx->gpr[7] = ctx->gpr[1] + (u32)(s32)(104);

label_80179360:
    ctx->pc = 0x80179360u;
    // 80179360: bl      0x8017890C
    {
            ctx->lr = 0x80179364u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8017890Cu;
                return;
            }
            goto label_8017890C;
    }

label_80179364:
    ctx->pc = 0x80179364u;
    ctx->downcount -= 1;
    // 80179364: b       0x80179E70
    {
            goto label_80179E70;
    }

label_80179368:
    ctx->pc = 0x80179368u;
    ctx->downcount -= 2;
    // 80179368: cmplwi  r27, 0x0000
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

label_8017936C:
    ctx->pc = 0x8017936Cu;
    // 8017936C: bc    12, 2, 0x80179E70
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80179E70;
        }
    }

label_80179370:
    ctx->pc = 0x80179370u;
    ctx->downcount -= 2;
    // 80179370: rlwinm. r0, r29, 0, 24, 24
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[29], 0u) & 0x00000080u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80179374:
    ctx->pc = 0x80179374u;
    // 80179374: bc    12, 2, 0x801794B4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801794B4;
        }
    }

label_80179378:
    ctx->pc = 0x80179378u;
    ctx->downcount -= 3;
    // 80179378: lwz     r3, 20(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(20);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8017937C:
    ctx->pc = 0x8017937Cu;
    // 8017937C: cmplwi  r3, 0x0000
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

label_80179380:
    ctx->pc = 0x80179380u;
    // 80179380: bc    12, 2, 0x801794B4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801794B4;
        }
    }

label_80179384:
    ctx->pc = 0x80179384u;
    ctx->downcount -= 2;
    // 80179384: cmplwi  r31, 0x000B
    {
        u32 val_a = (u32)(ctx->gpr[31]);
        u32 val_b = (u32)(0x000Bu);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80179388:
    ctx->pc = 0x80179388u;
    // 80179388: bc    12, 1, 0x801794B4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801794B4;
        }
    }

label_8017938C:
    ctx->pc = 0x8017938Cu;
    ctx->downcount -= 7;
    // 8017938C: lis     r4, -32716
    ctx->gpr[4] = ((u32)(s32)(-32716) << 16);

label_80179390:
    ctx->pc = 0x80179390u;
    // 80179390: rlwinm r0, r31, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[31], 2u) & 0xFFFFFFFCu;
    }

label_80179394:
    ctx->pc = 0x80179394u;
    // 80179394: addi    r4, r4, 17384
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(17384);

label_80179398:
    ctx->pc = 0x80179398u;
    // 80179398: lwzx    r0, r4, r0
    {
        u32 ea = ctx->gpr[4] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8017939C:
    ctx->pc = 0x8017939Cu;
    // 8017939C: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_801793A0:
    ctx->pc = 0x801793A0u;
    // 801793A0: bctr
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            return;
        }
    }

label_801793A4:
    ctx->pc = 0x801793A4u;
    ctx->downcount -= 4;
    // 801793A4: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_801793A8:
    ctx->pc = 0x801793A8u;
    // 801793A8: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801793AC:
    ctx->pc = 0x801793ACu;
    // 801793AC: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801793B0u;
            ctx->pc = target;
            return;
        }
    }

label_801793B0:
    ctx->pc = 0x801793B0u;
    ctx->downcount -= 1;
    // 801793B0: b       0x801794B4
    {
            goto label_801794B4;
    }

label_801793B4:
    ctx->pc = 0x801793B4u;
    ctx->downcount -= 5;
    // 801793B4: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_801793B8:
    ctx->pc = 0x801793B8u;
    // 801793B8: lfs     f1, 104(r1)
    if (!ppc_fp_available_inline(ctx, 0x801793B8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_801793BC:
    ctx->pc = 0x801793BCu;
    // 801793BC: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801793C0:
    ctx->pc = 0x801793C0u;
    // 801793C0: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801793C4u;
            ctx->pc = target;
            return;
        }
    }

label_801793C4:
    ctx->pc = 0x801793C4u;
    ctx->downcount -= 1;
    // 801793C4: b       0x801794B4
    {
            goto label_801794B4;
    }

label_801793C8:
    ctx->pc = 0x801793C8u;
    ctx->downcount -= 5;
    // 801793C8: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_801793CC:
    ctx->pc = 0x801793CCu;
    // 801793CC: lwz     r4, 104(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801793D0:
    ctx->pc = 0x801793D0u;
    // 801793D0: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801793D4:
    ctx->pc = 0x801793D4u;
    // 801793D4: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801793D8u;
            ctx->pc = target;
            return;
        }
    }

label_801793D8:
    ctx->pc = 0x801793D8u;
    ctx->downcount -= 1;
    // 801793D8: b       0x801794B4
    {
            goto label_801794B4;
    }

label_801793DC:
    ctx->pc = 0x801793DCu;
    ctx->downcount -= 5;
    // 801793DC: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_801793E0:
    ctx->pc = 0x801793E0u;
    // 801793E0: lwz     r4, 104(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801793E4:
    ctx->pc = 0x801793E4u;
    // 801793E4: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801793E8:
    ctx->pc = 0x801793E8u;
    // 801793E8: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801793ECu;
            ctx->pc = target;
            return;
        }
    }

label_801793EC:
    ctx->pc = 0x801793ECu;
    ctx->downcount -= 1;
    // 801793EC: b       0x801794B4
    {
            goto label_801794B4;
    }

label_801793F0:
    ctx->pc = 0x801793F0u;
    ctx->downcount -= 5;
    // 801793F0: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_801793F4:
    ctx->pc = 0x801793F4u;
    // 801793F4: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_801793F8:
    ctx->pc = 0x801793F8u;
    // 801793F8: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801793FC:
    ctx->pc = 0x801793FCu;
    // 801793FC: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179400u;
            ctx->pc = target;
            return;
        }
    }

label_80179400:
    ctx->pc = 0x80179400u;
    ctx->downcount -= 1;
    // 80179400: b       0x801794B4
    {
            goto label_801794B4;
    }

label_80179404:
    ctx->pc = 0x80179404u;
    ctx->downcount -= 6;
    // 80179404: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179408:
    ctx->pc = 0x80179408u;
    // 80179408: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_8017940C:
    ctx->pc = 0x8017940Cu;
    // 8017940C: li      r5, 8
    ctx->gpr[5] = (u32)(s32)(8);

label_80179410:
    ctx->pc = 0x80179410u;
    // 80179410: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179414:
    ctx->pc = 0x80179414u;
    // 80179414: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179418u;
            ctx->pc = target;
            return;
        }
    }

label_80179418:
    ctx->pc = 0x80179418u;
    ctx->downcount -= 1;
    // 80179418: b       0x801794B4
    {
            goto label_801794B4;
    }

label_8017941C:
    ctx->pc = 0x8017941Cu;
    ctx->downcount -= 6;
    // 8017941C: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179420:
    ctx->pc = 0x80179420u;
    // 80179420: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80179424:
    ctx->pc = 0x80179424u;
    // 80179424: lfs     f1, 104(r1)
    if (!ppc_fp_available_inline(ctx, 0x80179424u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80179428:
    ctx->pc = 0x80179428u;
    // 80179428: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_8017942C:
    ctx->pc = 0x8017942Cu;
    // 8017942C: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179430u;
            ctx->pc = target;
            return;
        }
    }

label_80179430:
    ctx->pc = 0x80179430u;
    ctx->downcount -= 1;
    // 80179430: b       0x801794B4
    {
            goto label_801794B4;
    }

label_80179434:
    ctx->pc = 0x80179434u;
    ctx->downcount -= 6;
    // 80179434: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179438:
    ctx->pc = 0x80179438u;
    // 80179438: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_8017943C:
    ctx->pc = 0x8017943Cu;
    // 8017943C: lwz     r5, 104(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80179440:
    ctx->pc = 0x80179440u;
    // 80179440: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179444:
    ctx->pc = 0x80179444u;
    // 80179444: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179448u;
            ctx->pc = target;
            return;
        }
    }

label_80179448:
    ctx->pc = 0x80179448u;
    ctx->downcount -= 1;
    // 80179448: b       0x801794B4
    {
            goto label_801794B4;
    }

label_8017944C:
    ctx->pc = 0x8017944Cu;
    ctx->downcount -= 6;
    // 8017944C: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179450:
    ctx->pc = 0x80179450u;
    // 80179450: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80179454:
    ctx->pc = 0x80179454u;
    // 80179454: lwz     r5, 104(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80179458:
    ctx->pc = 0x80179458u;
    // 80179458: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_8017945C:
    ctx->pc = 0x8017945Cu;
    // 8017945C: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179460u;
            ctx->pc = target;
            return;
        }
    }

label_80179460:
    ctx->pc = 0x80179460u;
    ctx->downcount -= 1;
    // 80179460: b       0x801794B4
    {
            goto label_801794B4;
    }

label_80179464:
    ctx->pc = 0x80179464u;
    ctx->downcount -= 7;
    // 80179464: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179468:
    ctx->pc = 0x80179468u;
    // 80179468: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_8017946C:
    ctx->pc = 0x8017946Cu;
    // 8017946C: lfs     f1, 104(r1)
    if (!ppc_fp_available_inline(ctx, 0x8017946Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80179470:
    ctx->pc = 0x80179470u;
    // 80179470: li      r5, 8
    ctx->gpr[5] = (u32)(s32)(8);

label_80179474:
    ctx->pc = 0x80179474u;
    // 80179474: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179478:
    ctx->pc = 0x80179478u;
    // 80179478: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x8017947Cu;
            ctx->pc = target;
            return;
        }
    }

label_8017947C:
    ctx->pc = 0x8017947Cu;
    ctx->downcount -= 1;
    // 8017947C: b       0x801794B4
    {
            goto label_801794B4;
    }

label_80179480:
    ctx->pc = 0x80179480u;
    ctx->downcount -= 7;
    // 80179480: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179484:
    ctx->pc = 0x80179484u;
    // 80179484: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80179488:
    ctx->pc = 0x80179488u;
    // 80179488: lwz     r6, 104(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_8017948C:
    ctx->pc = 0x8017948Cu;
    // 8017948C: li      r5, 8
    ctx->gpr[5] = (u32)(s32)(8);

label_80179490:
    ctx->pc = 0x80179490u;
    // 80179490: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179494:
    ctx->pc = 0x80179494u;
    // 80179494: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179498u;
            ctx->pc = target;
            return;
        }
    }

label_80179498:
    ctx->pc = 0x80179498u;
    ctx->downcount -= 1;
    // 80179498: b       0x801794B4
    {
            goto label_801794B4;
    }

label_8017949C:
    ctx->pc = 0x8017949Cu;
    ctx->downcount -= 7;
    // 8017949C: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_801794A0:
    ctx->pc = 0x801794A0u;
    // 801794A0: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_801794A4:
    ctx->pc = 0x801794A4u;
    // 801794A4: lwz     r6, 104(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_801794A8:
    ctx->pc = 0x801794A8u;
    // 801794A8: li      r5, 8
    ctx->gpr[5] = (u32)(s32)(8);

label_801794AC:
    ctx->pc = 0x801794ACu;
    // 801794AC: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801794B0:
    ctx->pc = 0x801794B0u;
    // 801794B0: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801794B4u;
            ctx->pc = target;
            return;
        }
    }

label_801794B4:
    ctx->pc = 0x801794B4u;
    ctx->downcount -= 3;
    // 801794B4: lwz     r27, 8(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(8);
        ctx->gpr[27] = mem_read32(ctx, ea);
    }

label_801794B8:
    ctx->pc = 0x801794B8u;
    // 801794B8: rlwinm r28, r29, 0, 21, 21
    {
        ctx->gpr[28] = dolrecomp_rotl32(ctx->gpr[29], 0u) & 0x00000400u;
    }

label_801794BC:
    ctx->pc = 0x801794BCu;
    // 801794BC: b       0x80179608
    {
            goto label_80179608;
    }

label_801794C0:
    ctx->downcount -= 2;
    // 801794C0: cmpwi   r28, 0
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

label_801794C4:
    // 801794C4: bc    12, 2, 0x80179604
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80179604;
        }
    }

label_801794C8:
    ctx->pc = 0x801794C8u;
    ctx->downcount -= 3;
    // 801794C8: lwz     r3, 100(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(100);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801794CC:
    // 801794CC: cmplwi  r3, 0x0000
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

label_801794D0:
    // 801794D0: bc    12, 2, 0x80179604
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80179604;
        }
    }

label_801794D4:
    ctx->downcount -= 2;
    // 801794D4: cmplwi  r31, 0x000B
    {
        u32 val_a = (u32)(ctx->gpr[31]);
        u32 val_b = (u32)(0x000Bu);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801794D8:
    // 801794D8: bc    12, 1, 0x80179604
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80179604;
        }
    }

label_801794DC:
    ctx->downcount -= 7;
    // 801794DC: lis     r4, -32716
    ctx->gpr[4] = ((u32)(s32)(-32716) << 16);

label_801794E0:
    // 801794E0: rlwinm r0, r31, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[31], 2u) & 0xFFFFFFFCu;
    }

label_801794E4:
    // 801794E4: addi    r4, r4, 17336
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(17336);

label_801794E8:
    ctx->pc = 0x801794E8u;
    // 801794E8: lwzx    r0, r4, r0
    {
        u32 ea = ctx->gpr[4] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801794EC:
    ctx->pc = 0x801794ECu;
    // 801794EC: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_801794F0:
    ctx->pc = 0x801794F0u;
    // 801794F0: bctr
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            return;
        }
    }

label_801794F4:
    ctx->downcount -= 4;
    // 801794F4: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_801794F8:
    ctx->pc = 0x801794F8u;
    // 801794F8: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801794FC:
    ctx->pc = 0x801794FCu;
    // 801794FC: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179500u;
            ctx->pc = target;
            return;
        }
    }

label_80179500:
    ctx->downcount -= 1;
    // 80179500: b       0x80179604
    {
            goto label_80179604;
    }

label_80179504:
    ctx->downcount -= 5;
    // 80179504: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179508:
    ctx->pc = 0x80179508u;
    // 80179508: lfs     f1, 104(r1)
    if (!ppc_fp_available_inline(ctx, 0x80179508u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8017950C:
    ctx->pc = 0x8017950Cu;
    // 8017950C: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179510:
    ctx->pc = 0x80179510u;
    // 80179510: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179514u;
            ctx->pc = target;
            return;
        }
    }

label_80179514:
    ctx->downcount -= 1;
    // 80179514: b       0x80179604
    {
            goto label_80179604;
    }

label_80179518:
    ctx->downcount -= 5;
    // 80179518: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_8017951C:
    ctx->pc = 0x8017951Cu;
    // 8017951C: lwz     r4, 104(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80179520:
    ctx->pc = 0x80179520u;
    // 80179520: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179524:
    ctx->pc = 0x80179524u;
    // 80179524: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179528u;
            ctx->pc = target;
            return;
        }
    }

label_80179528:
    ctx->downcount -= 1;
    // 80179528: b       0x80179604
    {
            goto label_80179604;
    }

label_8017952C:
    ctx->downcount -= 5;
    // 8017952C: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179530:
    ctx->pc = 0x80179530u;
    // 80179530: lwz     r4, 104(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80179534:
    ctx->pc = 0x80179534u;
    // 80179534: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179538:
    ctx->pc = 0x80179538u;
    // 80179538: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x8017953Cu;
            ctx->pc = target;
            return;
        }
    }

label_8017953C:
    ctx->downcount -= 1;
    // 8017953C: b       0x80179604
    {
            goto label_80179604;
    }

label_80179540:
    ctx->downcount -= 5;
    // 80179540: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179544:
    // 80179544: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80179548:
    ctx->pc = 0x80179548u;
    // 80179548: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_8017954C:
    ctx->pc = 0x8017954Cu;
    // 8017954C: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179550u;
            ctx->pc = target;
            return;
        }
    }

label_80179550:
    ctx->downcount -= 1;
    // 80179550: b       0x80179604
    {
            goto label_80179604;
    }

label_80179554:
    ctx->downcount -= 6;
    // 80179554: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179558:
    // 80179558: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_8017955C:
    // 8017955C: li      r5, 11
    ctx->gpr[5] = (u32)(s32)(11);

label_80179560:
    ctx->pc = 0x80179560u;
    // 80179560: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179564:
    ctx->pc = 0x80179564u;
    // 80179564: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179568u;
            ctx->pc = target;
            return;
        }
    }

label_80179568:
    ctx->downcount -= 1;
    // 80179568: b       0x80179604
    {
            goto label_80179604;
    }

label_8017956C:
    ctx->downcount -= 6;
    // 8017956C: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179570:
    // 80179570: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80179574:
    ctx->pc = 0x80179574u;
    // 80179574: lfs     f1, 104(r1)
    if (!ppc_fp_available_inline(ctx, 0x80179574u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80179578:
    ctx->pc = 0x80179578u;
    // 80179578: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_8017957C:
    ctx->pc = 0x8017957Cu;
    // 8017957C: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179580u;
            ctx->pc = target;
            return;
        }
    }

label_80179580:
    ctx->downcount -= 1;
    // 80179580: b       0x80179604
    {
            goto label_80179604;
    }

label_80179584:
    ctx->downcount -= 6;
    // 80179584: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179588:
    // 80179588: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_8017958C:
    ctx->pc = 0x8017958Cu;
    // 8017958C: lwz     r5, 104(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80179590:
    ctx->pc = 0x80179590u;
    // 80179590: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179594:
    ctx->pc = 0x80179594u;
    // 80179594: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179598u;
            ctx->pc = target;
            return;
        }
    }

label_80179598:
    ctx->downcount -= 1;
    // 80179598: b       0x80179604
    {
            goto label_80179604;
    }

label_8017959C:
    ctx->downcount -= 6;
    // 8017959C: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_801795A0:
    // 801795A0: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_801795A4:
    ctx->pc = 0x801795A4u;
    // 801795A4: lwz     r5, 104(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_801795A8:
    ctx->pc = 0x801795A8u;
    // 801795A8: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801795AC:
    ctx->pc = 0x801795ACu;
    // 801795AC: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801795B0u;
            ctx->pc = target;
            return;
        }
    }

label_801795B0:
    ctx->downcount -= 1;
    // 801795B0: b       0x80179604
    {
            goto label_80179604;
    }

label_801795B4:
    ctx->downcount -= 7;
    // 801795B4: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_801795B8:
    // 801795B8: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_801795BC:
    ctx->pc = 0x801795BCu;
    // 801795BC: lfs     f1, 104(r1)
    if (!ppc_fp_available_inline(ctx, 0x801795BCu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_801795C0:
    // 801795C0: li      r5, 11
    ctx->gpr[5] = (u32)(s32)(11);

label_801795C4:
    ctx->pc = 0x801795C4u;
    // 801795C4: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801795C8:
    ctx->pc = 0x801795C8u;
    // 801795C8: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801795CCu;
            ctx->pc = target;
            return;
        }
    }

label_801795CC:
    ctx->downcount -= 1;
    // 801795CC: b       0x80179604
    {
            goto label_80179604;
    }

label_801795D0:
    ctx->downcount -= 7;
    // 801795D0: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_801795D4:
    // 801795D4: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_801795D8:
    ctx->pc = 0x801795D8u;
    // 801795D8: lwz     r6, 104(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_801795DC:
    // 801795DC: li      r5, 11
    ctx->gpr[5] = (u32)(s32)(11);

label_801795E0:
    ctx->pc = 0x801795E0u;
    // 801795E0: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801795E4:
    ctx->pc = 0x801795E4u;
    // 801795E4: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801795E8u;
            ctx->pc = target;
            return;
        }
    }

label_801795E8:
    ctx->downcount -= 1;
    // 801795E8: b       0x80179604
    {
            goto label_80179604;
    }

label_801795EC:
    ctx->downcount -= 7;
    // 801795EC: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_801795F0:
    // 801795F0: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_801795F4:
    ctx->pc = 0x801795F4u;
    // 801795F4: lwz     r6, 104(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_801795F8:
    // 801795F8: li      r5, 11
    ctx->gpr[5] = (u32)(s32)(11);

label_801795FC:
    ctx->pc = 0x801795FCu;
    // 801795FC: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179600:
    ctx->pc = 0x80179600u;
    // 80179600: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179604u;
            ctx->pc = target;
            return;
        }
    }

label_80179604:
    ctx->pc = 0x80179604u;
    ctx->downcount -= 1;
    // 80179604: lwz     r27, 8(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(8);
        ctx->gpr[27] = mem_read32(ctx, ea);
    }

label_80179608:
    ctx->downcount -= 2;
    // 80179608: cmplwi  r27, 0x0000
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

label_8017960C:
    // 8017960C: bc    4, 2, 0x801794C0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801794C0u;
                return;
            }
            goto label_801794C0;
        }
    }

label_80179610:
    ctx->pc = 0x80179610u;
    ctx->downcount -= 1;
    // 80179610: b       0x80179E70
    {
            goto label_80179E70;
    }

label_80179614:
    ctx->pc = 0x80179614u;
    ctx->downcount -= 2;
    // 80179614: rlwinm r28, r29, 0, 23, 23
    {
        ctx->gpr[28] = dolrecomp_rotl32(ctx->gpr[29], 0u) & 0x00000100u;
    }

label_80179618:
    ctx->pc = 0x80179618u;
    // 80179618: b       0x80179764
    {
            goto label_80179764;
    }

label_8017961C:
    ctx->downcount -= 2;
    // 8017961C: cmpwi   r28, 0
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

label_80179620:
    // 80179620: bc    12, 2, 0x80179760
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80179760;
        }
    }

label_80179624:
    ctx->pc = 0x80179624u;
    ctx->downcount -= 3;
    // 80179624: lwz     r3, 24(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(24);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80179628:
    // 80179628: cmplwi  r3, 0x0000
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

label_8017962C:
    // 8017962C: bc    12, 2, 0x80179760
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80179760;
        }
    }

label_80179630:
    ctx->downcount -= 2;
    // 80179630: cmplwi  r31, 0x000B
    {
        u32 val_a = (u32)(ctx->gpr[31]);
        u32 val_b = (u32)(0x000Bu);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80179634:
    // 80179634: bc    12, 1, 0x80179760
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80179760;
        }
    }

label_80179638:
    ctx->downcount -= 7;
    // 80179638: lis     r4, -32716
    ctx->gpr[4] = ((u32)(s32)(-32716) << 16);

label_8017963C:
    // 8017963C: rlwinm r0, r31, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[31], 2u) & 0xFFFFFFFCu;
    }

label_80179640:
    // 80179640: addi    r4, r4, 17288
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(17288);

label_80179644:
    ctx->pc = 0x80179644u;
    // 80179644: lwzx    r0, r4, r0
    {
        u32 ea = ctx->gpr[4] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80179648:
    ctx->pc = 0x80179648u;
    // 80179648: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_8017964C:
    ctx->pc = 0x8017964Cu;
    // 8017964C: bctr
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            return;
        }
    }

label_80179650:
    ctx->downcount -= 4;
    // 80179650: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179654:
    ctx->pc = 0x80179654u;
    // 80179654: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179658:
    ctx->pc = 0x80179658u;
    // 80179658: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x8017965Cu;
            ctx->pc = target;
            return;
        }
    }

label_8017965C:
    ctx->downcount -= 1;
    // 8017965C: b       0x80179760
    {
            goto label_80179760;
    }

label_80179660:
    ctx->downcount -= 5;
    // 80179660: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179664:
    ctx->pc = 0x80179664u;
    // 80179664: lfs     f1, 104(r1)
    if (!ppc_fp_available_inline(ctx, 0x80179664u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80179668:
    ctx->pc = 0x80179668u;
    // 80179668: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_8017966C:
    ctx->pc = 0x8017966Cu;
    // 8017966C: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179670u;
            ctx->pc = target;
            return;
        }
    }

label_80179670:
    ctx->downcount -= 1;
    // 80179670: b       0x80179760
    {
            goto label_80179760;
    }

label_80179674:
    ctx->downcount -= 5;
    // 80179674: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179678:
    ctx->pc = 0x80179678u;
    // 80179678: lwz     r4, 104(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8017967C:
    ctx->pc = 0x8017967Cu;
    // 8017967C: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179680:
    ctx->pc = 0x80179680u;
    // 80179680: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179684u;
            ctx->pc = target;
            return;
        }
    }

label_80179684:
    ctx->downcount -= 1;
    // 80179684: b       0x80179760
    {
            goto label_80179760;
    }

label_80179688:
    ctx->downcount -= 5;
    // 80179688: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_8017968C:
    ctx->pc = 0x8017968Cu;
    // 8017968C: lwz     r4, 104(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80179690:
    ctx->pc = 0x80179690u;
    // 80179690: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179694:
    ctx->pc = 0x80179694u;
    // 80179694: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179698u;
            ctx->pc = target;
            return;
        }
    }

label_80179698:
    ctx->downcount -= 1;
    // 80179698: b       0x80179760
    {
            goto label_80179760;
    }

label_8017969C:
    ctx->downcount -= 5;
    // 8017969C: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_801796A0:
    // 801796A0: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_801796A4:
    ctx->pc = 0x801796A4u;
    // 801796A4: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801796A8:
    ctx->pc = 0x801796A8u;
    // 801796A8: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801796ACu;
            ctx->pc = target;
            return;
        }
    }

label_801796AC:
    ctx->downcount -= 1;
    // 801796AC: b       0x80179760
    {
            goto label_80179760;
    }

label_801796B0:
    ctx->downcount -= 6;
    // 801796B0: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_801796B4:
    // 801796B4: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_801796B8:
    // 801796B8: li      r5, 9
    ctx->gpr[5] = (u32)(s32)(9);

label_801796BC:
    ctx->pc = 0x801796BCu;
    // 801796BC: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801796C0:
    ctx->pc = 0x801796C0u;
    // 801796C0: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801796C4u;
            ctx->pc = target;
            return;
        }
    }

label_801796C4:
    ctx->downcount -= 1;
    // 801796C4: b       0x80179760
    {
            goto label_80179760;
    }

label_801796C8:
    ctx->downcount -= 6;
    // 801796C8: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_801796CC:
    // 801796CC: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_801796D0:
    ctx->pc = 0x801796D0u;
    // 801796D0: lfs     f1, 104(r1)
    if (!ppc_fp_available_inline(ctx, 0x801796D0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_801796D4:
    ctx->pc = 0x801796D4u;
    // 801796D4: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801796D8:
    ctx->pc = 0x801796D8u;
    // 801796D8: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801796DCu;
            ctx->pc = target;
            return;
        }
    }

label_801796DC:
    ctx->downcount -= 1;
    // 801796DC: b       0x80179760
    {
            goto label_80179760;
    }

label_801796E0:
    ctx->downcount -= 6;
    // 801796E0: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_801796E4:
    // 801796E4: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_801796E8:
    ctx->pc = 0x801796E8u;
    // 801796E8: lwz     r5, 104(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_801796EC:
    ctx->pc = 0x801796ECu;
    // 801796EC: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801796F0:
    ctx->pc = 0x801796F0u;
    // 801796F0: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801796F4u;
            ctx->pc = target;
            return;
        }
    }

label_801796F4:
    ctx->downcount -= 1;
    // 801796F4: b       0x80179760
    {
            goto label_80179760;
    }

label_801796F8:
    ctx->downcount -= 6;
    // 801796F8: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_801796FC:
    // 801796FC: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80179700:
    ctx->pc = 0x80179700u;
    // 80179700: lwz     r5, 104(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80179704:
    ctx->pc = 0x80179704u;
    // 80179704: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179708:
    ctx->pc = 0x80179708u;
    // 80179708: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x8017970Cu;
            ctx->pc = target;
            return;
        }
    }

label_8017970C:
    ctx->downcount -= 1;
    // 8017970C: b       0x80179760
    {
            goto label_80179760;
    }

label_80179710:
    ctx->downcount -= 7;
    // 80179710: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179714:
    // 80179714: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80179718:
    ctx->pc = 0x80179718u;
    // 80179718: lfs     f1, 104(r1)
    if (!ppc_fp_available_inline(ctx, 0x80179718u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8017971C:
    // 8017971C: li      r5, 9
    ctx->gpr[5] = (u32)(s32)(9);

label_80179720:
    ctx->pc = 0x80179720u;
    // 80179720: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179724:
    ctx->pc = 0x80179724u;
    // 80179724: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179728u;
            ctx->pc = target;
            return;
        }
    }

label_80179728:
    ctx->downcount -= 1;
    // 80179728: b       0x80179760
    {
            goto label_80179760;
    }

label_8017972C:
    ctx->downcount -= 7;
    // 8017972C: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179730:
    // 80179730: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80179734:
    ctx->pc = 0x80179734u;
    // 80179734: lwz     r6, 104(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80179738:
    // 80179738: li      r5, 9
    ctx->gpr[5] = (u32)(s32)(9);

label_8017973C:
    ctx->pc = 0x8017973Cu;
    // 8017973C: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179740:
    ctx->pc = 0x80179740u;
    // 80179740: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179744u;
            ctx->pc = target;
            return;
        }
    }

label_80179744:
    ctx->downcount -= 1;
    // 80179744: b       0x80179760
    {
            goto label_80179760;
    }

label_80179748:
    ctx->downcount -= 7;
    // 80179748: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_8017974C:
    // 8017974C: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80179750:
    ctx->pc = 0x80179750u;
    // 80179750: lwz     r6, 104(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80179754:
    // 80179754: li      r5, 9
    ctx->gpr[5] = (u32)(s32)(9);

label_80179758:
    ctx->pc = 0x80179758u;
    // 80179758: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_8017975C:
    ctx->pc = 0x8017975Cu;
    // 8017975C: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179760u;
            ctx->pc = target;
            return;
        }
    }

label_80179760:
    ctx->pc = 0x80179760u;
    ctx->downcount -= 1;
    // 80179760: lwz     r27, 4(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(4);
        ctx->gpr[27] = mem_read32(ctx, ea);
    }

label_80179764:
    ctx->downcount -= 2;
    // 80179764: cmplwi  r27, 0x0000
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

label_80179768:
    // 80179768: bc    4, 2, 0x8017961C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8017961Cu;
                return;
            }
            goto label_8017961C;
        }
    }

label_8017976C:
    ctx->pc = 0x8017976Cu;
    ctx->downcount -= 1;
    // 8017976C: b       0x80179E70
    {
            goto label_80179E70;
    }

label_80179770:
    ctx->pc = 0x80179770u;
    ctx->downcount -= 2;
    // 80179770: rlwinm r28, r29, 0, 21, 21
    {
        ctx->gpr[28] = dolrecomp_rotl32(ctx->gpr[29], 0u) & 0x00000400u;
    }

label_80179774:
    ctx->pc = 0x80179774u;
    // 80179774: b       0x801798C0
    {
            goto label_801798C0;
    }

label_80179778:
    ctx->downcount -= 2;
    // 80179778: cmpwi   r28, 0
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

label_8017977C:
    // 8017977C: bc    12, 2, 0x801798BC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801798BC;
        }
    }

label_80179780:
    ctx->pc = 0x80179780u;
    ctx->downcount -= 3;
    // 80179780: lwz     r3, 100(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(100);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80179784:
    // 80179784: cmplwi  r3, 0x0000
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

label_80179788:
    // 80179788: bc    12, 2, 0x801798BC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801798BC;
        }
    }

label_8017978C:
    ctx->downcount -= 2;
    // 8017978C: cmplwi  r31, 0x000B
    {
        u32 val_a = (u32)(ctx->gpr[31]);
        u32 val_b = (u32)(0x000Bu);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80179790:
    // 80179790: bc    12, 1, 0x801798BC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801798BC;
        }
    }

label_80179794:
    ctx->downcount -= 7;
    // 80179794: lis     r4, -32716
    ctx->gpr[4] = ((u32)(s32)(-32716) << 16);

label_80179798:
    // 80179798: rlwinm r0, r31, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[31], 2u) & 0xFFFFFFFCu;
    }

label_8017979C:
    // 8017979C: addi    r4, r4, 17240
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(17240);

label_801797A0:
    ctx->pc = 0x801797A0u;
    // 801797A0: lwzx    r0, r4, r0
    {
        u32 ea = ctx->gpr[4] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801797A4:
    ctx->pc = 0x801797A4u;
    // 801797A4: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_801797A8:
    ctx->pc = 0x801797A8u;
    // 801797A8: bctr
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            return;
        }
    }

label_801797AC:
    ctx->downcount -= 4;
    // 801797AC: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_801797B0:
    ctx->pc = 0x801797B0u;
    // 801797B0: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801797B4:
    ctx->pc = 0x801797B4u;
    // 801797B4: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801797B8u;
            ctx->pc = target;
            return;
        }
    }

label_801797B8:
    ctx->downcount -= 1;
    // 801797B8: b       0x801798BC
    {
            goto label_801798BC;
    }

label_801797BC:
    ctx->downcount -= 5;
    // 801797BC: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_801797C0:
    ctx->pc = 0x801797C0u;
    // 801797C0: lfs     f1, 104(r1)
    if (!ppc_fp_available_inline(ctx, 0x801797C0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_801797C4:
    ctx->pc = 0x801797C4u;
    // 801797C4: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801797C8:
    ctx->pc = 0x801797C8u;
    // 801797C8: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801797CCu;
            ctx->pc = target;
            return;
        }
    }

label_801797CC:
    ctx->downcount -= 1;
    // 801797CC: b       0x801798BC
    {
            goto label_801798BC;
    }

label_801797D0:
    ctx->downcount -= 5;
    // 801797D0: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_801797D4:
    ctx->pc = 0x801797D4u;
    // 801797D4: lwz     r4, 104(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801797D8:
    ctx->pc = 0x801797D8u;
    // 801797D8: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801797DC:
    ctx->pc = 0x801797DCu;
    // 801797DC: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801797E0u;
            ctx->pc = target;
            return;
        }
    }

label_801797E0:
    ctx->downcount -= 1;
    // 801797E0: b       0x801798BC
    {
            goto label_801798BC;
    }

label_801797E4:
    ctx->downcount -= 5;
    // 801797E4: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_801797E8:
    ctx->pc = 0x801797E8u;
    // 801797E8: lwz     r4, 104(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801797EC:
    ctx->pc = 0x801797ECu;
    // 801797EC: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801797F0:
    ctx->pc = 0x801797F0u;
    // 801797F0: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801797F4u;
            ctx->pc = target;
            return;
        }
    }

label_801797F4:
    ctx->downcount -= 1;
    // 801797F4: b       0x801798BC
    {
            goto label_801798BC;
    }

label_801797F8:
    ctx->downcount -= 5;
    // 801797F8: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_801797FC:
    // 801797FC: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80179800:
    ctx->pc = 0x80179800u;
    // 80179800: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179804:
    ctx->pc = 0x80179804u;
    // 80179804: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179808u;
            ctx->pc = target;
            return;
        }
    }

label_80179808:
    ctx->downcount -= 1;
    // 80179808: b       0x801798BC
    {
            goto label_801798BC;
    }

label_8017980C:
    ctx->downcount -= 6;
    // 8017980C: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179810:
    // 80179810: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80179814:
    // 80179814: li      r5, 11
    ctx->gpr[5] = (u32)(s32)(11);

label_80179818:
    ctx->pc = 0x80179818u;
    // 80179818: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_8017981C:
    ctx->pc = 0x8017981Cu;
    // 8017981C: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179820u;
            ctx->pc = target;
            return;
        }
    }

label_80179820:
    ctx->downcount -= 1;
    // 80179820: b       0x801798BC
    {
            goto label_801798BC;
    }

label_80179824:
    ctx->downcount -= 6;
    // 80179824: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179828:
    // 80179828: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_8017982C:
    ctx->pc = 0x8017982Cu;
    // 8017982C: lfs     f1, 104(r1)
    if (!ppc_fp_available_inline(ctx, 0x8017982Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80179830:
    ctx->pc = 0x80179830u;
    // 80179830: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179834:
    ctx->pc = 0x80179834u;
    // 80179834: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179838u;
            ctx->pc = target;
            return;
        }
    }

label_80179838:
    ctx->downcount -= 1;
    // 80179838: b       0x801798BC
    {
            goto label_801798BC;
    }

label_8017983C:
    ctx->downcount -= 6;
    // 8017983C: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179840:
    // 80179840: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80179844:
    ctx->pc = 0x80179844u;
    // 80179844: lwz     r5, 104(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80179848:
    ctx->pc = 0x80179848u;
    // 80179848: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_8017984C:
    ctx->pc = 0x8017984Cu;
    // 8017984C: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179850u;
            ctx->pc = target;
            return;
        }
    }

label_80179850:
    ctx->downcount -= 1;
    // 80179850: b       0x801798BC
    {
            goto label_801798BC;
    }

label_80179854:
    ctx->downcount -= 6;
    // 80179854: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179858:
    // 80179858: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_8017985C:
    ctx->pc = 0x8017985Cu;
    // 8017985C: lwz     r5, 104(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80179860:
    ctx->pc = 0x80179860u;
    // 80179860: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179864:
    ctx->pc = 0x80179864u;
    // 80179864: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179868u;
            ctx->pc = target;
            return;
        }
    }

label_80179868:
    ctx->downcount -= 1;
    // 80179868: b       0x801798BC
    {
            goto label_801798BC;
    }

label_8017986C:
    ctx->downcount -= 7;
    // 8017986C: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179870:
    // 80179870: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80179874:
    ctx->pc = 0x80179874u;
    // 80179874: lfs     f1, 104(r1)
    if (!ppc_fp_available_inline(ctx, 0x80179874u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80179878:
    // 80179878: li      r5, 11
    ctx->gpr[5] = (u32)(s32)(11);

label_8017987C:
    ctx->pc = 0x8017987Cu;
    // 8017987C: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179880:
    ctx->pc = 0x80179880u;
    // 80179880: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179884u;
            ctx->pc = target;
            return;
        }
    }

label_80179884:
    ctx->downcount -= 1;
    // 80179884: b       0x801798BC
    {
            goto label_801798BC;
    }

label_80179888:
    ctx->downcount -= 7;
    // 80179888: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_8017988C:
    // 8017988C: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80179890:
    ctx->pc = 0x80179890u;
    // 80179890: lwz     r6, 104(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80179894:
    // 80179894: li      r5, 11
    ctx->gpr[5] = (u32)(s32)(11);

label_80179898:
    ctx->pc = 0x80179898u;
    // 80179898: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_8017989C:
    ctx->pc = 0x8017989Cu;
    // 8017989C: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801798A0u;
            ctx->pc = target;
            return;
        }
    }

label_801798A0:
    ctx->downcount -= 1;
    // 801798A0: b       0x801798BC
    {
            goto label_801798BC;
    }

label_801798A4:
    ctx->downcount -= 7;
    // 801798A4: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_801798A8:
    // 801798A8: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_801798AC:
    ctx->pc = 0x801798ACu;
    // 801798AC: lwz     r6, 104(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_801798B0:
    // 801798B0: li      r5, 11
    ctx->gpr[5] = (u32)(s32)(11);

label_801798B4:
    ctx->pc = 0x801798B4u;
    // 801798B4: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801798B8:
    ctx->pc = 0x801798B8u;
    // 801798B8: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801798BCu;
            ctx->pc = target;
            return;
        }
    }

label_801798BC:
    ctx->pc = 0x801798BCu;
    ctx->downcount -= 1;
    // 801798BC: lwz     r27, 8(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(8);
        ctx->gpr[27] = mem_read32(ctx, ea);
    }

label_801798C0:
    ctx->downcount -= 2;
    // 801798C0: cmplwi  r27, 0x0000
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

label_801798C4:
    // 801798C4: bc    4, 2, 0x80179778
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80179778u;
                return;
            }
            goto label_80179778;
        }
    }

label_801798C8:
    ctx->pc = 0x801798C8u;
    ctx->downcount -= 1;
    // 801798C8: b       0x80179E70
    {
            goto label_80179E70;
    }

label_801798CC:
    ctx->pc = 0x801798CCu;
    ctx->downcount -= 6;
    // 801798CC: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_801798D0:
    ctx->pc = 0x801798D0u;
    // 801798D0: or   r4, r29, r29
    {
        ctx->gpr[4] = ctx->gpr[29] | ctx->gpr[29];
    }

label_801798D4:
    ctx->pc = 0x801798D4u;
    // 801798D4: or   r5, r30, r30
    {
        ctx->gpr[5] = ctx->gpr[30] | ctx->gpr[30];
    }

label_801798D8:
    ctx->pc = 0x801798D8u;
    // 801798D8: or   r6, r31, r31
    {
        ctx->gpr[6] = ctx->gpr[31] | ctx->gpr[31];
    }

label_801798DC:
    ctx->pc = 0x801798DCu;
    // 801798DC: addi    r7, r1, 104
    ctx->gpr[7] = ctx->gpr[1] + (u32)(s32)(104);

label_801798E0:
    ctx->pc = 0x801798E0u;
    // 801798E0: bl      0x80178220
    {
            ctx->lr = 0x801798E4u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80178220u;
                return;
            }
            goto label_80178220;
    }

label_801798E4:
    ctx->pc = 0x801798E4u;
    ctx->downcount -= 1;
    // 801798E4: b       0x80179E70
    {
            goto label_80179E70;
    }

label_801798E8:
    ctx->pc = 0x801798E8u;
    ctx->downcount -= 6;
    // 801798E8: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_801798EC:
    ctx->pc = 0x801798ECu;
    // 801798EC: or   r4, r29, r29
    {
        ctx->gpr[4] = ctx->gpr[29] | ctx->gpr[29];
    }

label_801798F0:
    ctx->pc = 0x801798F0u;
    // 801798F0: or   r5, r30, r30
    {
        ctx->gpr[5] = ctx->gpr[30] | ctx->gpr[30];
    }

label_801798F4:
    ctx->pc = 0x801798F4u;
    // 801798F4: or   r6, r31, r31
    {
        ctx->gpr[6] = ctx->gpr[31] | ctx->gpr[31];
    }

label_801798F8:
    ctx->pc = 0x801798F8u;
    // 801798F8: addi    r7, r1, 104
    ctx->gpr[7] = ctx->gpr[1] + (u32)(s32)(104);

label_801798FC:
    ctx->pc = 0x801798FCu;
    // 801798FC: bl      0x80177B40
    {
            ctx->lr = 0x80179900u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80177B40u;
                return;
            }
            goto label_80177B40;
    }

label_80179900:
    ctx->pc = 0x80179900u;
    ctx->downcount -= 1;
    // 80179900: b       0x80179E70
    {
            goto label_80179E70;
    }

label_80179904:
    ctx->pc = 0x80179904u;
    ctx->downcount -= 2;
    // 80179904: rlwinm r28, r29, 0, 22, 22
    {
        ctx->gpr[28] = dolrecomp_rotl32(ctx->gpr[29], 0u) & 0x00000200u;
    }

label_80179908:
    ctx->pc = 0x80179908u;
    // 80179908: b       0x80179A54
    {
            goto label_80179A54;
    }

label_8017990C:
    ctx->downcount -= 2;
    // 8017990C: cmpwi   r28, 0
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

label_80179910:
    // 80179910: bc    12, 2, 0x80179A50
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80179A50;
        }
    }

label_80179914:
    ctx->pc = 0x80179914u;
    ctx->downcount -= 3;
    // 80179914: lwz     r3, 24(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(24);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80179918:
    // 80179918: cmplwi  r3, 0x0000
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

label_8017991C:
    // 8017991C: bc    12, 2, 0x80179A50
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80179A50;
        }
    }

label_80179920:
    ctx->downcount -= 2;
    // 80179920: cmplwi  r31, 0x000B
    {
        u32 val_a = (u32)(ctx->gpr[31]);
        u32 val_b = (u32)(0x000Bu);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80179924:
    // 80179924: bc    12, 1, 0x80179A50
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80179A50;
        }
    }

label_80179928:
    ctx->downcount -= 7;
    // 80179928: lis     r4, -32716
    ctx->gpr[4] = ((u32)(s32)(-32716) << 16);

label_8017992C:
    // 8017992C: rlwinm r0, r31, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[31], 2u) & 0xFFFFFFFCu;
    }

label_80179930:
    // 80179930: addi    r4, r4, 17192
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(17192);

label_80179934:
    ctx->pc = 0x80179934u;
    // 80179934: lwzx    r0, r4, r0
    {
        u32 ea = ctx->gpr[4] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80179938:
    ctx->pc = 0x80179938u;
    // 80179938: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_8017993C:
    ctx->pc = 0x8017993Cu;
    // 8017993C: bctr
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            return;
        }
    }

label_80179940:
    ctx->downcount -= 4;
    // 80179940: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179944:
    ctx->pc = 0x80179944u;
    // 80179944: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179948:
    ctx->pc = 0x80179948u;
    // 80179948: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x8017994Cu;
            ctx->pc = target;
            return;
        }
    }

label_8017994C:
    ctx->downcount -= 1;
    // 8017994C: b       0x80179A50
    {
            goto label_80179A50;
    }

label_80179950:
    ctx->downcount -= 5;
    // 80179950: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179954:
    ctx->pc = 0x80179954u;
    // 80179954: lfs     f1, 104(r1)
    if (!ppc_fp_available_inline(ctx, 0x80179954u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80179958:
    ctx->pc = 0x80179958u;
    // 80179958: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_8017995C:
    ctx->pc = 0x8017995Cu;
    // 8017995C: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179960u;
            ctx->pc = target;
            return;
        }
    }

label_80179960:
    ctx->downcount -= 1;
    // 80179960: b       0x80179A50
    {
            goto label_80179A50;
    }

label_80179964:
    ctx->downcount -= 5;
    // 80179964: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179968:
    ctx->pc = 0x80179968u;
    // 80179968: lwz     r4, 104(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8017996C:
    ctx->pc = 0x8017996Cu;
    // 8017996C: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179970:
    ctx->pc = 0x80179970u;
    // 80179970: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179974u;
            ctx->pc = target;
            return;
        }
    }

label_80179974:
    ctx->downcount -= 1;
    // 80179974: b       0x80179A50
    {
            goto label_80179A50;
    }

label_80179978:
    ctx->downcount -= 5;
    // 80179978: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_8017997C:
    ctx->pc = 0x8017997Cu;
    // 8017997C: lwz     r4, 104(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80179980:
    ctx->pc = 0x80179980u;
    // 80179980: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179984:
    ctx->pc = 0x80179984u;
    // 80179984: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179988u;
            ctx->pc = target;
            return;
        }
    }

label_80179988:
    ctx->downcount -= 1;
    // 80179988: b       0x80179A50
    {
            goto label_80179A50;
    }

label_8017998C:
    ctx->downcount -= 5;
    // 8017998C: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179990:
    // 80179990: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80179994:
    ctx->pc = 0x80179994u;
    // 80179994: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179998:
    ctx->pc = 0x80179998u;
    // 80179998: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x8017999Cu;
            ctx->pc = target;
            return;
        }
    }

label_8017999C:
    ctx->downcount -= 1;
    // 8017999C: b       0x80179A50
    {
            goto label_80179A50;
    }

label_801799A0:
    ctx->downcount -= 6;
    // 801799A0: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_801799A4:
    // 801799A4: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_801799A8:
    // 801799A8: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_801799AC:
    ctx->pc = 0x801799ACu;
    // 801799AC: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801799B0:
    ctx->pc = 0x801799B0u;
    // 801799B0: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801799B4u;
            ctx->pc = target;
            return;
        }
    }

label_801799B4:
    ctx->downcount -= 1;
    // 801799B4: b       0x80179A50
    {
            goto label_80179A50;
    }

label_801799B8:
    ctx->downcount -= 6;
    // 801799B8: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_801799BC:
    // 801799BC: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_801799C0:
    ctx->pc = 0x801799C0u;
    // 801799C0: lfs     f1, 104(r1)
    if (!ppc_fp_available_inline(ctx, 0x801799C0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_801799C4:
    ctx->pc = 0x801799C4u;
    // 801799C4: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801799C8:
    ctx->pc = 0x801799C8u;
    // 801799C8: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801799CCu;
            ctx->pc = target;
            return;
        }
    }

label_801799CC:
    ctx->downcount -= 1;
    // 801799CC: b       0x80179A50
    {
            goto label_80179A50;
    }

label_801799D0:
    ctx->downcount -= 6;
    // 801799D0: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_801799D4:
    // 801799D4: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_801799D8:
    ctx->pc = 0x801799D8u;
    // 801799D8: lwz     r5, 104(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_801799DC:
    ctx->pc = 0x801799DCu;
    // 801799DC: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801799E0:
    ctx->pc = 0x801799E0u;
    // 801799E0: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801799E4u;
            ctx->pc = target;
            return;
        }
    }

label_801799E4:
    ctx->downcount -= 1;
    // 801799E4: b       0x80179A50
    {
            goto label_80179A50;
    }

label_801799E8:
    ctx->downcount -= 6;
    // 801799E8: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_801799EC:
    // 801799EC: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_801799F0:
    ctx->pc = 0x801799F0u;
    // 801799F0: lwz     r5, 104(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_801799F4:
    ctx->pc = 0x801799F4u;
    // 801799F4: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801799F8:
    ctx->pc = 0x801799F8u;
    // 801799F8: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x801799FCu;
            ctx->pc = target;
            return;
        }
    }

label_801799FC:
    ctx->downcount -= 1;
    // 801799FC: b       0x80179A50
    {
            goto label_80179A50;
    }

label_80179A00:
    ctx->downcount -= 7;
    // 80179A00: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179A04:
    // 80179A04: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80179A08:
    ctx->pc = 0x80179A08u;
    // 80179A08: lfs     f1, 104(r1)
    if (!ppc_fp_available_inline(ctx, 0x80179A08u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80179A0C:
    // 80179A0C: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_80179A10:
    ctx->pc = 0x80179A10u;
    // 80179A10: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179A14:
    ctx->pc = 0x80179A14u;
    // 80179A14: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179A18u;
            ctx->pc = target;
            return;
        }
    }

label_80179A18:
    ctx->downcount -= 1;
    // 80179A18: b       0x80179A50
    {
            goto label_80179A50;
    }

label_80179A1C:
    ctx->downcount -= 7;
    // 80179A1C: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179A20:
    // 80179A20: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80179A24:
    ctx->pc = 0x80179A24u;
    // 80179A24: lwz     r6, 104(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80179A28:
    // 80179A28: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_80179A2C:
    ctx->pc = 0x80179A2Cu;
    // 80179A2C: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179A30:
    ctx->pc = 0x80179A30u;
    // 80179A30: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179A34u;
            ctx->pc = target;
            return;
        }
    }

label_80179A34:
    ctx->downcount -= 1;
    // 80179A34: b       0x80179A50
    {
            goto label_80179A50;
    }

label_80179A38:
    ctx->downcount -= 7;
    // 80179A38: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179A3C:
    // 80179A3C: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80179A40:
    ctx->pc = 0x80179A40u;
    // 80179A40: lwz     r6, 104(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80179A44:
    // 80179A44: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_80179A48:
    ctx->pc = 0x80179A48u;
    // 80179A48: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179A4C:
    ctx->pc = 0x80179A4Cu;
    // 80179A4C: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179A50u;
            ctx->pc = target;
            return;
        }
    }

label_80179A50:
    ctx->pc = 0x80179A50u;
    ctx->downcount -= 1;
    // 80179A50: lwz     r27, 0(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(0);
        ctx->gpr[27] = mem_read32(ctx, ea);
    }

label_80179A54:
    ctx->downcount -= 2;
    // 80179A54: cmplwi  r27, 0x0000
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

label_80179A58:
    // 80179A58: bc    4, 2, 0x8017990C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8017990Cu;
                return;
            }
            goto label_8017990C;
        }
    }

label_80179A5C:
    ctx->pc = 0x80179A5Cu;
    ctx->downcount -= 1;
    // 80179A5C: b       0x80179E70
    {
            goto label_80179E70;
    }

label_80179A60:
    ctx->pc = 0x80179A60u;
    ctx->downcount -= 2;
    // 80179A60: cmplwi  r27, 0x0000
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

label_80179A64:
    ctx->pc = 0x80179A64u;
    // 80179A64: bc    12, 2, 0x80179E70
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80179E70;
        }
    }

label_80179A68:
    ctx->pc = 0x80179A68u;
    ctx->downcount -= 2;
    // 80179A68: rlwinm. r0, r29, 0, 20, 20
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[29], 0u) & 0x00000800u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80179A6C:
    ctx->pc = 0x80179A6Cu;
    // 80179A6C: bc    12, 2, 0x80179BAC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80179BAC;
        }
    }

label_80179A70:
    ctx->pc = 0x80179A70u;
    ctx->downcount -= 3;
    // 80179A70: lwz     r3, 24(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(24);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80179A74:
    ctx->pc = 0x80179A74u;
    // 80179A74: cmplwi  r3, 0x0000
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

label_80179A78:
    ctx->pc = 0x80179A78u;
    // 80179A78: bc    12, 2, 0x80179BAC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80179BAC;
        }
    }

label_80179A7C:
    ctx->pc = 0x80179A7Cu;
    ctx->downcount -= 2;
    // 80179A7C: cmplwi  r31, 0x000B
    {
        u32 val_a = (u32)(ctx->gpr[31]);
        u32 val_b = (u32)(0x000Bu);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80179A80:
    ctx->pc = 0x80179A80u;
    // 80179A80: bc    12, 1, 0x80179BAC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80179BAC;
        }
    }

label_80179A84:
    ctx->pc = 0x80179A84u;
    ctx->downcount -= 7;
    // 80179A84: lis     r4, -32716
    ctx->gpr[4] = ((u32)(s32)(-32716) << 16);

label_80179A88:
    ctx->pc = 0x80179A88u;
    // 80179A88: rlwinm r0, r31, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[31], 2u) & 0xFFFFFFFCu;
    }

label_80179A8C:
    ctx->pc = 0x80179A8Cu;
    // 80179A8C: addi    r4, r4, 17144
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(17144);

label_80179A90:
    ctx->pc = 0x80179A90u;
    // 80179A90: lwzx    r0, r4, r0
    {
        u32 ea = ctx->gpr[4] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80179A94:
    ctx->pc = 0x80179A94u;
    // 80179A94: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_80179A98:
    ctx->pc = 0x80179A98u;
    // 80179A98: bctr
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            return;
        }
    }

label_80179A9C:
    ctx->pc = 0x80179A9Cu;
    ctx->downcount -= 4;
    // 80179A9C: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179AA0:
    ctx->pc = 0x80179AA0u;
    // 80179AA0: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179AA4:
    ctx->pc = 0x80179AA4u;
    // 80179AA4: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179AA8u;
            ctx->pc = target;
            return;
        }
    }

label_80179AA8:
    ctx->pc = 0x80179AA8u;
    ctx->downcount -= 1;
    // 80179AA8: b       0x80179BAC
    {
            goto label_80179BAC;
    }

label_80179AAC:
    ctx->pc = 0x80179AACu;
    ctx->downcount -= 5;
    // 80179AAC: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179AB0:
    ctx->pc = 0x80179AB0u;
    // 80179AB0: lfs     f1, 104(r1)
    if (!ppc_fp_available_inline(ctx, 0x80179AB0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80179AB4:
    ctx->pc = 0x80179AB4u;
    // 80179AB4: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179AB8:
    ctx->pc = 0x80179AB8u;
    // 80179AB8: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179ABCu;
            ctx->pc = target;
            return;
        }
    }

label_80179ABC:
    ctx->pc = 0x80179ABCu;
    ctx->downcount -= 1;
    // 80179ABC: b       0x80179BAC
    {
            goto label_80179BAC;
    }

label_80179AC0:
    ctx->pc = 0x80179AC0u;
    ctx->downcount -= 5;
    // 80179AC0: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179AC4:
    ctx->pc = 0x80179AC4u;
    // 80179AC4: lwz     r4, 104(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80179AC8:
    ctx->pc = 0x80179AC8u;
    // 80179AC8: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179ACC:
    ctx->pc = 0x80179ACCu;
    // 80179ACC: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179AD0u;
            ctx->pc = target;
            return;
        }
    }

label_80179AD0:
    ctx->pc = 0x80179AD0u;
    ctx->downcount -= 1;
    // 80179AD0: b       0x80179BAC
    {
            goto label_80179BAC;
    }

label_80179AD4:
    ctx->pc = 0x80179AD4u;
    ctx->downcount -= 5;
    // 80179AD4: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179AD8:
    ctx->pc = 0x80179AD8u;
    // 80179AD8: lwz     r4, 104(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80179ADC:
    ctx->pc = 0x80179ADCu;
    // 80179ADC: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179AE0:
    ctx->pc = 0x80179AE0u;
    // 80179AE0: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179AE4u;
            ctx->pc = target;
            return;
        }
    }

label_80179AE4:
    ctx->pc = 0x80179AE4u;
    ctx->downcount -= 1;
    // 80179AE4: b       0x80179BAC
    {
            goto label_80179BAC;
    }

label_80179AE8:
    ctx->pc = 0x80179AE8u;
    ctx->downcount -= 5;
    // 80179AE8: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179AEC:
    ctx->pc = 0x80179AECu;
    // 80179AEC: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80179AF0:
    ctx->pc = 0x80179AF0u;
    // 80179AF0: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179AF4:
    ctx->pc = 0x80179AF4u;
    // 80179AF4: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179AF8u;
            ctx->pc = target;
            return;
        }
    }

label_80179AF8:
    ctx->pc = 0x80179AF8u;
    ctx->downcount -= 1;
    // 80179AF8: b       0x80179BAC
    {
            goto label_80179BAC;
    }

label_80179AFC:
    ctx->pc = 0x80179AFCu;
    ctx->downcount -= 6;
    // 80179AFC: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179B00:
    ctx->pc = 0x80179B00u;
    // 80179B00: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80179B04:
    ctx->pc = 0x80179B04u;
    // 80179B04: li      r5, 12
    ctx->gpr[5] = (u32)(s32)(12);

label_80179B08:
    ctx->pc = 0x80179B08u;
    // 80179B08: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179B0C:
    ctx->pc = 0x80179B0Cu;
    // 80179B0C: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179B10u;
            ctx->pc = target;
            return;
        }
    }

label_80179B10:
    ctx->pc = 0x80179B10u;
    ctx->downcount -= 1;
    // 80179B10: b       0x80179BAC
    {
            goto label_80179BAC;
    }

label_80179B14:
    ctx->pc = 0x80179B14u;
    ctx->downcount -= 6;
    // 80179B14: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179B18:
    ctx->pc = 0x80179B18u;
    // 80179B18: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80179B1C:
    ctx->pc = 0x80179B1Cu;
    // 80179B1C: lfs     f1, 104(r1)
    if (!ppc_fp_available_inline(ctx, 0x80179B1Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80179B20:
    ctx->pc = 0x80179B20u;
    // 80179B20: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179B24:
    ctx->pc = 0x80179B24u;
    // 80179B24: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179B28u;
            ctx->pc = target;
            return;
        }
    }

label_80179B28:
    ctx->pc = 0x80179B28u;
    ctx->downcount -= 1;
    // 80179B28: b       0x80179BAC
    {
            goto label_80179BAC;
    }

label_80179B2C:
    ctx->pc = 0x80179B2Cu;
    ctx->downcount -= 6;
    // 80179B2C: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179B30:
    ctx->pc = 0x80179B30u;
    // 80179B30: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80179B34:
    ctx->pc = 0x80179B34u;
    // 80179B34: lwz     r5, 104(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80179B38:
    ctx->pc = 0x80179B38u;
    // 80179B38: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179B3C:
    ctx->pc = 0x80179B3Cu;
    // 80179B3C: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179B40u;
            ctx->pc = target;
            return;
        }
    }

label_80179B40:
    ctx->pc = 0x80179B40u;
    ctx->downcount -= 1;
    // 80179B40: b       0x80179BAC
    {
            goto label_80179BAC;
    }

label_80179B44:
    ctx->pc = 0x80179B44u;
    ctx->downcount -= 6;
    // 80179B44: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179B48:
    ctx->pc = 0x80179B48u;
    // 80179B48: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80179B4C:
    ctx->pc = 0x80179B4Cu;
    // 80179B4C: lwz     r5, 104(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80179B50:
    ctx->pc = 0x80179B50u;
    // 80179B50: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179B54:
    ctx->pc = 0x80179B54u;
    // 80179B54: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179B58u;
            ctx->pc = target;
            return;
        }
    }

label_80179B58:
    ctx->pc = 0x80179B58u;
    ctx->downcount -= 1;
    // 80179B58: b       0x80179BAC
    {
            goto label_80179BAC;
    }

label_80179B5C:
    ctx->pc = 0x80179B5Cu;
    ctx->downcount -= 7;
    // 80179B5C: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179B60:
    ctx->pc = 0x80179B60u;
    // 80179B60: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80179B64:
    ctx->pc = 0x80179B64u;
    // 80179B64: lfs     f1, 104(r1)
    if (!ppc_fp_available_inline(ctx, 0x80179B64u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80179B68:
    ctx->pc = 0x80179B68u;
    // 80179B68: li      r5, 12
    ctx->gpr[5] = (u32)(s32)(12);

label_80179B6C:
    ctx->pc = 0x80179B6Cu;
    // 80179B6C: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179B70:
    ctx->pc = 0x80179B70u;
    // 80179B70: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179B74u;
            ctx->pc = target;
            return;
        }
    }

label_80179B74:
    ctx->pc = 0x80179B74u;
    ctx->downcount -= 1;
    // 80179B74: b       0x80179BAC
    {
            goto label_80179BAC;
    }

label_80179B78:
    ctx->pc = 0x80179B78u;
    ctx->downcount -= 7;
    // 80179B78: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179B7C:
    ctx->pc = 0x80179B7Cu;
    // 80179B7C: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80179B80:
    ctx->pc = 0x80179B80u;
    // 80179B80: lwz     r6, 104(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80179B84:
    ctx->pc = 0x80179B84u;
    // 80179B84: li      r5, 12
    ctx->gpr[5] = (u32)(s32)(12);

label_80179B88:
    ctx->pc = 0x80179B88u;
    // 80179B88: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179B8C:
    ctx->pc = 0x80179B8Cu;
    // 80179B8C: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179B90u;
            ctx->pc = target;
            return;
        }
    }

label_80179B90:
    ctx->pc = 0x80179B90u;
    ctx->downcount -= 1;
    // 80179B90: b       0x80179BAC
    {
            goto label_80179BAC;
    }

label_80179B94:
    ctx->pc = 0x80179B94u;
    ctx->downcount -= 7;
    // 80179B94: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179B98:
    ctx->pc = 0x80179B98u;
    // 80179B98: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80179B9C:
    ctx->pc = 0x80179B9Cu;
    // 80179B9C: lwz     r6, 104(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80179BA0:
    ctx->pc = 0x80179BA0u;
    // 80179BA0: li      r5, 12
    ctx->gpr[5] = (u32)(s32)(12);

label_80179BA4:
    ctx->pc = 0x80179BA4u;
    // 80179BA4: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179BA8:
    ctx->pc = 0x80179BA8u;
    // 80179BA8: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179BACu;
            ctx->pc = target;
            return;
        }
    }

label_80179BAC:
    ctx->pc = 0x80179BACu;
    ctx->downcount -= 3;
    // 80179BAC: lwz     r27, 28(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(28);
        ctx->gpr[27] = mem_read32(ctx, ea);
    }

label_80179BB0:
    ctx->pc = 0x80179BB0u;
    // 80179BB0: rlwinm r28, r29, 0, 22, 22
    {
        ctx->gpr[28] = dolrecomp_rotl32(ctx->gpr[29], 0u) & 0x00000200u;
    }

label_80179BB4:
    ctx->pc = 0x80179BB4u;
    // 80179BB4: b       0x80179D00
    {
            goto label_80179D00;
    }

label_80179BB8:
    ctx->downcount -= 2;
    // 80179BB8: cmpwi   r28, 0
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

label_80179BBC:
    // 80179BBC: bc    12, 2, 0x80179CFC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80179CFC;
        }
    }

label_80179BC0:
    ctx->pc = 0x80179BC0u;
    ctx->downcount -= 3;
    // 80179BC0: lwz     r3, 24(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(24);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80179BC4:
    // 80179BC4: cmplwi  r3, 0x0000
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

label_80179BC8:
    // 80179BC8: bc    12, 2, 0x80179CFC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80179CFC;
        }
    }

label_80179BCC:
    ctx->downcount -= 2;
    // 80179BCC: cmplwi  r31, 0x000B
    {
        u32 val_a = (u32)(ctx->gpr[31]);
        u32 val_b = (u32)(0x000Bu);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80179BD0:
    // 80179BD0: bc    12, 1, 0x80179CFC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80179CFC;
        }
    }

label_80179BD4:
    ctx->downcount -= 7;
    // 80179BD4: lis     r4, -32716
    ctx->gpr[4] = ((u32)(s32)(-32716) << 16);

label_80179BD8:
    // 80179BD8: rlwinm r0, r31, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[31], 2u) & 0xFFFFFFFCu;
    }

label_80179BDC:
    // 80179BDC: addi    r4, r4, 17096
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(17096);

label_80179BE0:
    ctx->pc = 0x80179BE0u;
    // 80179BE0: lwzx    r0, r4, r0
    {
        u32 ea = ctx->gpr[4] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80179BE4:
    ctx->pc = 0x80179BE4u;
    // 80179BE4: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_80179BE8:
    ctx->pc = 0x80179BE8u;
    // 80179BE8: bctr
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            return;
        }
    }

label_80179BEC:
    ctx->downcount -= 4;
    // 80179BEC: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179BF0:
    ctx->pc = 0x80179BF0u;
    // 80179BF0: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179BF4:
    ctx->pc = 0x80179BF4u;
    // 80179BF4: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179BF8u;
            ctx->pc = target;
            return;
        }
    }

label_80179BF8:
    ctx->downcount -= 1;
    // 80179BF8: b       0x80179CFC
    {
            goto label_80179CFC;
    }

label_80179BFC:
    ctx->downcount -= 5;
    // 80179BFC: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179C00:
    ctx->pc = 0x80179C00u;
    // 80179C00: lfs     f1, 104(r1)
    if (!ppc_fp_available_inline(ctx, 0x80179C00u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80179C04:
    ctx->pc = 0x80179C04u;
    // 80179C04: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179C08:
    ctx->pc = 0x80179C08u;
    // 80179C08: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179C0Cu;
            ctx->pc = target;
            return;
        }
    }

label_80179C0C:
    ctx->downcount -= 1;
    // 80179C0C: b       0x80179CFC
    {
            goto label_80179CFC;
    }

label_80179C10:
    ctx->downcount -= 5;
    // 80179C10: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179C14:
    ctx->pc = 0x80179C14u;
    // 80179C14: lwz     r4, 104(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80179C18:
    ctx->pc = 0x80179C18u;
    // 80179C18: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179C1C:
    ctx->pc = 0x80179C1Cu;
    // 80179C1C: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179C20u;
            ctx->pc = target;
            return;
        }
    }

label_80179C20:
    ctx->downcount -= 1;
    // 80179C20: b       0x80179CFC
    {
            goto label_80179CFC;
    }

label_80179C24:
    ctx->downcount -= 5;
    // 80179C24: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179C28:
    ctx->pc = 0x80179C28u;
    // 80179C28: lwz     r4, 104(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80179C2C:
    ctx->pc = 0x80179C2Cu;
    // 80179C2C: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179C30:
    ctx->pc = 0x80179C30u;
    // 80179C30: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179C34u;
            ctx->pc = target;
            return;
        }
    }

label_80179C34:
    ctx->downcount -= 1;
    // 80179C34: b       0x80179CFC
    {
            goto label_80179CFC;
    }

label_80179C38:
    ctx->downcount -= 5;
    // 80179C38: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179C3C:
    // 80179C3C: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80179C40:
    ctx->pc = 0x80179C40u;
    // 80179C40: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179C44:
    ctx->pc = 0x80179C44u;
    // 80179C44: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179C48u;
            ctx->pc = target;
            return;
        }
    }

label_80179C48:
    ctx->downcount -= 1;
    // 80179C48: b       0x80179CFC
    {
            goto label_80179CFC;
    }

label_80179C4C:
    ctx->downcount -= 6;
    // 80179C4C: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179C50:
    // 80179C50: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80179C54:
    // 80179C54: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_80179C58:
    ctx->pc = 0x80179C58u;
    // 80179C58: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179C5C:
    ctx->pc = 0x80179C5Cu;
    // 80179C5C: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179C60u;
            ctx->pc = target;
            return;
        }
    }

label_80179C60:
    ctx->downcount -= 1;
    // 80179C60: b       0x80179CFC
    {
            goto label_80179CFC;
    }

label_80179C64:
    ctx->downcount -= 6;
    // 80179C64: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179C68:
    // 80179C68: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80179C6C:
    ctx->pc = 0x80179C6Cu;
    // 80179C6C: lfs     f1, 104(r1)
    if (!ppc_fp_available_inline(ctx, 0x80179C6Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80179C70:
    ctx->pc = 0x80179C70u;
    // 80179C70: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179C74:
    ctx->pc = 0x80179C74u;
    // 80179C74: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179C78u;
            ctx->pc = target;
            return;
        }
    }

label_80179C78:
    ctx->downcount -= 1;
    // 80179C78: b       0x80179CFC
    {
            goto label_80179CFC;
    }

label_80179C7C:
    ctx->downcount -= 6;
    // 80179C7C: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179C80:
    // 80179C80: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80179C84:
    ctx->pc = 0x80179C84u;
    // 80179C84: lwz     r5, 104(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80179C88:
    ctx->pc = 0x80179C88u;
    // 80179C88: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179C8C:
    ctx->pc = 0x80179C8Cu;
    // 80179C8C: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179C90u;
            ctx->pc = target;
            return;
        }
    }

label_80179C90:
    ctx->downcount -= 1;
    // 80179C90: b       0x80179CFC
    {
            goto label_80179CFC;
    }

label_80179C94:
    ctx->downcount -= 6;
    // 80179C94: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179C98:
    // 80179C98: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80179C9C:
    ctx->pc = 0x80179C9Cu;
    // 80179C9C: lwz     r5, 104(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80179CA0:
    ctx->pc = 0x80179CA0u;
    // 80179CA0: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179CA4:
    ctx->pc = 0x80179CA4u;
    // 80179CA4: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179CA8u;
            ctx->pc = target;
            return;
        }
    }

label_80179CA8:
    ctx->downcount -= 1;
    // 80179CA8: b       0x80179CFC
    {
            goto label_80179CFC;
    }

label_80179CAC:
    ctx->downcount -= 7;
    // 80179CAC: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179CB0:
    // 80179CB0: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80179CB4:
    ctx->pc = 0x80179CB4u;
    // 80179CB4: lfs     f1, 104(r1)
    if (!ppc_fp_available_inline(ctx, 0x80179CB4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80179CB8:
    // 80179CB8: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_80179CBC:
    ctx->pc = 0x80179CBCu;
    // 80179CBC: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179CC0:
    ctx->pc = 0x80179CC0u;
    // 80179CC0: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179CC4u;
            ctx->pc = target;
            return;
        }
    }

label_80179CC4:
    ctx->downcount -= 1;
    // 80179CC4: b       0x80179CFC
    {
            goto label_80179CFC;
    }

label_80179CC8:
    ctx->downcount -= 7;
    // 80179CC8: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179CCC:
    // 80179CCC: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80179CD0:
    ctx->pc = 0x80179CD0u;
    // 80179CD0: lwz     r6, 104(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80179CD4:
    // 80179CD4: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_80179CD8:
    ctx->pc = 0x80179CD8u;
    // 80179CD8: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179CDC:
    ctx->pc = 0x80179CDCu;
    // 80179CDC: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179CE0u;
            ctx->pc = target;
            return;
        }
    }

label_80179CE0:
    ctx->downcount -= 1;
    // 80179CE0: b       0x80179CFC
    {
            goto label_80179CFC;
    }

label_80179CE4:
    ctx->downcount -= 7;
    // 80179CE4: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179CE8:
    // 80179CE8: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80179CEC:
    ctx->pc = 0x80179CECu;
    // 80179CEC: lwz     r6, 104(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80179CF0:
    // 80179CF0: li      r5, 10
    ctx->gpr[5] = (u32)(s32)(10);

label_80179CF4:
    ctx->pc = 0x80179CF4u;
    // 80179CF4: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179CF8:
    ctx->pc = 0x80179CF8u;
    // 80179CF8: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179CFCu;
            ctx->pc = target;
            return;
        }
    }

label_80179CFC:
    ctx->pc = 0x80179CFCu;
    ctx->downcount -= 1;
    // 80179CFC: lwz     r27, 0(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(0);
        ctx->gpr[27] = mem_read32(ctx, ea);
    }

label_80179D00:
    ctx->downcount -= 2;
    // 80179D00: cmplwi  r27, 0x0000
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

label_80179D04:
    // 80179D04: bc    4, 2, 0x80179BB8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80179BB8u;
                return;
            }
            goto label_80179BB8;
        }
    }

label_80179D08:
    ctx->pc = 0x80179D08u;
    ctx->downcount -= 1;
    // 80179D08: b       0x80179E70
    {
            goto label_80179E70;
    }

label_80179D0C:
    ctx->pc = 0x80179D0Cu;
    ctx->downcount -= 2;
    // 80179D0C: rlwinm. r0, r29, 0, 27, 27
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[29], 0u) & 0x00000010u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80179D10:
    ctx->pc = 0x80179D10u;
    // 80179D10: bc    12, 2, 0x80179E70
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80179E70;
        }
    }

label_80179D14:
    ctx->pc = 0x80179D14u;
    ctx->downcount -= 2;
    // 80179D14: cmplwi  r27, 0x0000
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

label_80179D18:
    ctx->pc = 0x80179D18u;
    // 80179D18: bc    12, 2, 0x80179E70
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80179E70;
        }
    }

label_80179D1C:
    ctx->pc = 0x80179D1Cu;
    ctx->downcount -= 3;
    // 80179D1C: lwz     r3, 28(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(28);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80179D20:
    ctx->pc = 0x80179D20u;
    // 80179D20: cmplwi  r3, 0x0000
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

label_80179D24:
    ctx->pc = 0x80179D24u;
    // 80179D24: bc    12, 2, 0x80179E70
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80179E70;
        }
    }

label_80179D28:
    ctx->pc = 0x80179D28u;
    ctx->downcount -= 2;
    // 80179D28: cmplwi  r31, 0x000B
    {
        u32 val_a = (u32)(ctx->gpr[31]);
        u32 val_b = (u32)(0x000Bu);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80179D2C:
    ctx->pc = 0x80179D2Cu;
    // 80179D2C: bc    12, 1, 0x80179E70
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80179E70;
        }
    }

label_80179D30:
    ctx->pc = 0x80179D30u;
    ctx->downcount -= 7;
    // 80179D30: lis     r4, -32716
    ctx->gpr[4] = ((u32)(s32)(-32716) << 16);

label_80179D34:
    ctx->pc = 0x80179D34u;
    // 80179D34: rlwinm r0, r31, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[31], 2u) & 0xFFFFFFFCu;
    }

label_80179D38:
    ctx->pc = 0x80179D38u;
    // 80179D38: addi    r4, r4, 17048
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(17048);

label_80179D3C:
    ctx->pc = 0x80179D3Cu;
    // 80179D3C: lwzx    r0, r4, r0
    {
        u32 ea = ctx->gpr[4] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80179D40:
    ctx->pc = 0x80179D40u;
    // 80179D40: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_80179D44:
    ctx->pc = 0x80179D44u;
    // 80179D44: bctr
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            return;
        }
    }

label_80179D48:
    ctx->pc = 0x80179D48u;
    ctx->downcount -= 4;
    // 80179D48: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179D4C:
    ctx->pc = 0x80179D4Cu;
    // 80179D4C: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179D50:
    ctx->pc = 0x80179D50u;
    // 80179D50: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179D54u;
            ctx->pc = target;
            return;
        }
    }

label_80179D54:
    ctx->pc = 0x80179D54u;
    ctx->downcount -= 1;
    // 80179D54: b       0x80179E70
    {
            goto label_80179E70;
    }

label_80179D58:
    ctx->pc = 0x80179D58u;
    ctx->downcount -= 5;
    // 80179D58: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179D5C:
    ctx->pc = 0x80179D5Cu;
    // 80179D5C: lfs     f1, 104(r1)
    if (!ppc_fp_available_inline(ctx, 0x80179D5Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80179D60:
    ctx->pc = 0x80179D60u;
    // 80179D60: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179D64:
    ctx->pc = 0x80179D64u;
    // 80179D64: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179D68u;
            ctx->pc = target;
            return;
        }
    }

label_80179D68:
    ctx->pc = 0x80179D68u;
    ctx->downcount -= 1;
    // 80179D68: b       0x80179E70
    {
            goto label_80179E70;
    }

label_80179D6C:
    ctx->pc = 0x80179D6Cu;
    ctx->downcount -= 5;
    // 80179D6C: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179D70:
    ctx->pc = 0x80179D70u;
    // 80179D70: lwz     r4, 104(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80179D74:
    ctx->pc = 0x80179D74u;
    // 80179D74: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179D78:
    ctx->pc = 0x80179D78u;
    // 80179D78: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179D7Cu;
            ctx->pc = target;
            return;
        }
    }

label_80179D7C:
    ctx->pc = 0x80179D7Cu;
    ctx->downcount -= 1;
    // 80179D7C: b       0x80179E70
    {
            goto label_80179E70;
    }

label_80179D80:
    ctx->pc = 0x80179D80u;
    ctx->downcount -= 5;
    // 80179D80: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179D84:
    ctx->pc = 0x80179D84u;
    // 80179D84: lwz     r4, 104(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80179D88:
    ctx->pc = 0x80179D88u;
    // 80179D88: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179D8C:
    ctx->pc = 0x80179D8Cu;
    // 80179D8C: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179D90u;
            ctx->pc = target;
            return;
        }
    }

label_80179D90:
    ctx->pc = 0x80179D90u;
    ctx->downcount -= 1;
    // 80179D90: b       0x80179E70
    {
            goto label_80179E70;
    }

label_80179D94:
    ctx->pc = 0x80179D94u;
    ctx->downcount -= 5;
    // 80179D94: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179D98:
    ctx->pc = 0x80179D98u;
    // 80179D98: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80179D9C:
    ctx->pc = 0x80179D9Cu;
    // 80179D9C: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179DA0:
    ctx->pc = 0x80179DA0u;
    // 80179DA0: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179DA4u;
            ctx->pc = target;
            return;
        }
    }

label_80179DA4:
    ctx->pc = 0x80179DA4u;
    ctx->downcount -= 1;
    // 80179DA4: b       0x80179E70
    {
            goto label_80179E70;
    }

label_80179DA8:
    ctx->pc = 0x80179DA8u;
    ctx->downcount -= 6;
    // 80179DA8: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179DAC:
    ctx->pc = 0x80179DACu;
    // 80179DAC: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80179DB0:
    ctx->pc = 0x80179DB0u;
    // 80179DB0: li      r5, 5
    ctx->gpr[5] = (u32)(s32)(5);

label_80179DB4:
    ctx->pc = 0x80179DB4u;
    // 80179DB4: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179DB8:
    ctx->pc = 0x80179DB8u;
    // 80179DB8: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179DBCu;
            ctx->pc = target;
            return;
        }
    }

label_80179DBC:
    ctx->pc = 0x80179DBCu;
    ctx->downcount -= 1;
    // 80179DBC: b       0x80179E70
    {
            goto label_80179E70;
    }

label_80179DC0:
    ctx->pc = 0x80179DC0u;
    ctx->downcount -= 6;
    // 80179DC0: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179DC4:
    ctx->pc = 0x80179DC4u;
    // 80179DC4: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80179DC8:
    ctx->pc = 0x80179DC8u;
    // 80179DC8: lfs     f1, 104(r1)
    if (!ppc_fp_available_inline(ctx, 0x80179DC8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80179DCC:
    ctx->pc = 0x80179DCCu;
    // 80179DCC: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179DD0:
    ctx->pc = 0x80179DD0u;
    // 80179DD0: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179DD4u;
            ctx->pc = target;
            return;
        }
    }

label_80179DD4:
    ctx->pc = 0x80179DD4u;
    ctx->downcount -= 1;
    // 80179DD4: b       0x80179E70
    {
            goto label_80179E70;
    }

label_80179DD8:
    ctx->pc = 0x80179DD8u;
    ctx->downcount -= 6;
    // 80179DD8: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179DDC:
    ctx->pc = 0x80179DDCu;
    // 80179DDC: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80179DE0:
    ctx->pc = 0x80179DE0u;
    // 80179DE0: lwz     r5, 104(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80179DE4:
    ctx->pc = 0x80179DE4u;
    // 80179DE4: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179DE8:
    ctx->pc = 0x80179DE8u;
    // 80179DE8: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179DECu;
            ctx->pc = target;
            return;
        }
    }

label_80179DEC:
    ctx->pc = 0x80179DECu;
    ctx->downcount -= 1;
    // 80179DEC: b       0x80179E70
    {
            goto label_80179E70;
    }

label_80179DF0:
    ctx->pc = 0x80179DF0u;
    ctx->downcount -= 6;
    // 80179DF0: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179DF4:
    ctx->pc = 0x80179DF4u;
    // 80179DF4: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80179DF8:
    ctx->pc = 0x80179DF8u;
    // 80179DF8: lwz     r5, 104(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80179DFC:
    ctx->pc = 0x80179DFCu;
    // 80179DFC: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179E00:
    ctx->pc = 0x80179E00u;
    // 80179E00: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179E04u;
            ctx->pc = target;
            return;
        }
    }

label_80179E04:
    ctx->pc = 0x80179E04u;
    ctx->downcount -= 1;
    // 80179E04: b       0x80179E70
    {
            goto label_80179E70;
    }

label_80179E08:
    ctx->pc = 0x80179E08u;
    ctx->downcount -= 7;
    // 80179E08: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179E0C:
    ctx->pc = 0x80179E0Cu;
    // 80179E0C: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80179E10:
    ctx->pc = 0x80179E10u;
    // 80179E10: lfs     f1, 104(r1)
    if (!ppc_fp_available_inline(ctx, 0x80179E10u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80179E14:
    ctx->pc = 0x80179E14u;
    // 80179E14: li      r5, 5
    ctx->gpr[5] = (u32)(s32)(5);

label_80179E18:
    ctx->pc = 0x80179E18u;
    // 80179E18: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179E1C:
    ctx->pc = 0x80179E1Cu;
    // 80179E1C: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179E20u;
            ctx->pc = target;
            return;
        }
    }

label_80179E20:
    ctx->pc = 0x80179E20u;
    ctx->downcount -= 1;
    // 80179E20: b       0x80179E70
    {
            goto label_80179E70;
    }

label_80179E24:
    ctx->pc = 0x80179E24u;
    ctx->downcount -= 7;
    // 80179E24: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179E28:
    ctx->pc = 0x80179E28u;
    // 80179E28: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80179E2C:
    ctx->pc = 0x80179E2Cu;
    // 80179E2C: lwz     r6, 104(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80179E30:
    ctx->pc = 0x80179E30u;
    // 80179E30: li      r5, 5
    ctx->gpr[5] = (u32)(s32)(5);

label_80179E34:
    ctx->pc = 0x80179E34u;
    // 80179E34: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179E38:
    ctx->pc = 0x80179E38u;
    // 80179E38: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179E3Cu;
            ctx->pc = target;
            return;
        }
    }

label_80179E3C:
    ctx->pc = 0x80179E3Cu;
    ctx->downcount -= 1;
    // 80179E3C: b       0x80179E70
    {
            goto label_80179E70;
    }

label_80179E40:
    ctx->pc = 0x80179E40u;
    ctx->downcount -= 7;
    // 80179E40: or   r12, r30, r30
    {
        ctx->gpr[12] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80179E44:
    ctx->pc = 0x80179E44u;
    // 80179E44: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80179E48:
    ctx->pc = 0x80179E48u;
    // 80179E48: lwz     r6, 104(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80179E4C:
    ctx->pc = 0x80179E4Cu;
    // 80179E4C: li      r5, 5
    ctx->gpr[5] = (u32)(s32)(5);

label_80179E50:
    ctx->pc = 0x80179E50u;
    // 80179E50: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80179E54:
    ctx->pc = 0x80179E54u;
    // 80179E54: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80179E58u;
            ctx->pc = target;
            return;
        }
    }

label_80179E58:
    ctx->pc = 0x80179E58u;
    ctx->downcount -= 1;
    // 80179E58: b       0x80179E70
    {
            goto label_80179E70;
    }

label_80179E5C:
    ctx->pc = 0x80179E5Cu;
    ctx->downcount -= 5;
    // 80179E5C: lis     r4, -32716
    ctx->gpr[4] = ((u32)(s32)(-32716) << 16);

label_80179E60:
    ctx->pc = 0x80179E60u;
    // 80179E60: addi    r3, r13, -25040
    ctx->gpr[3] = ctx->gpr[13] + (u32)(s32)(-25040);

label_80179E64:
    ctx->pc = 0x80179E64u;
    // 80179E64: addi    r5, r4, 17020
    ctx->gpr[5] = ctx->gpr[4] + (u32)(s32)(17020);

label_80179E68:
    ctx->pc = 0x80179E68u;
    // 80179E68: li      r4, 862
    ctx->gpr[4] = (u32)(s32)(862);

label_80179E6C:
    ctx->pc = 0x80179E6Cu;
    // 80179E6C: bl      0x8019BCC8
    {
            ctx->lr = 0x80179E70u;
            ctx->pc = 0x8019BCC8u;
            return;
    }

label_80179E70:
    ctx->pc = 0x80179E70u;
    ctx->downcount -= 2;
    // 80179E70: addi    r11, r1, 144
    ctx->gpr[11] = ctx->gpr[1] + (u32)(s32)(144);

label_80179E74:
    ctx->pc = 0x80179E74u;
    // 80179E74: bl      0x80162BE8
    {
            ctx->lr = 0x80179E78u;
            ctx->pc = 0x80162BE8u;
            return;
    }

label_80179E78:
    ctx->pc = 0x80179E78u;
    ctx->downcount -= 5;
    // 80179E78: lwz     r0, 148(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(148);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80179E7C:
    ctx->pc = 0x80179E7Cu;
    // 80179E7C: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80179E80:
    ctx->pc = 0x80179E80u;
    // 80179E80: addi    r1, r1, 144
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(144);

label_80179E84:
    ctx->pc = 0x80179E84u;
    // 80179E84: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80176860;
        }
    }

label_80179E88:
    ctx->pc = 0x80179E88u;
    ctx->downcount -= 2;
    // 80179E88: cmplwi  r3, 0x0000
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

label_80179E8C:
    ctx->pc = 0x80179E8Cu;
    // 80179E8C: bclr  12, 2
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80176860;
        }
    }

label_80179E90:
    ctx->pc = 0x80179E90u;
    ctx->downcount -= 2;
    // 80179E90: stfs     f1, 8(r3)
    if (!ppc_fp_available_inline(ctx, 0x80179E90u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_80179E94:
    ctx->pc = 0x80179E94u;
    // 80179E94: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80176860;
        }
    }

label_80179E98:
    ctx->pc = 0x80179E98u;
    ctx->downcount -= 2;
    // 80179E98: cmplwi  r3, 0x0000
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

label_80179E9C:
    ctx->pc = 0x80179E9Cu;
    // 80179E9C: bclr  12, 2
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80176860;
        }
    }

label_80179EA0:
    ctx->pc = 0x80179EA0u;
    ctx->downcount -= 2;
    // 80179EA0: stfs     f1, 12(r3)
    if (!ppc_fp_available_inline(ctx, 0x80179EA0u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_80179EA4:
    ctx->pc = 0x80179EA4u;
    // 80179EA4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80176860;
        }
    }

label_80179EA8:
    ctx->pc = 0x80179EA8u;
    ctx->downcount -= 2;
    // 80179EA8: lwz     r3, -20308(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20308);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80179EAC:
    ctx->pc = 0x80179EACu;
    // 80179EAC: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80176860;
        }
    }

label_80179EB0:
    ctx->pc = 0x80179EB0u;
    ctx->downcount -= 2;
    // 80179EB0: lwz     r3, -20296(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20296);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80179EB4:
    ctx->pc = 0x80179EB4u;
    // 80179EB4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80176860;
        }
    }

label_80179EB8:
    ctx->pc = 0x80179EB8u;
    ctx->downcount -= 2;
    // 80179EB8: lwz     r3, -20304(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20304);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80179EBC:
    ctx->pc = 0x80179EBCu;
    // 80179EBC: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80176860;
        }
    }

label_80179EC0:
    ctx->pc = 0x80179EC0u;
    ctx->downcount -= 2;
    // 80179EC0: lwz     r3, -20312(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20312);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80179EC4:
    ctx->pc = 0x80179EC4u;
    // 80179EC4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80176860;
        }
    }

label_80179EC8:
    ctx->pc = 0x80179EC8u;
    ctx->downcount -= 4;
    // 80179EC8: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80179ECC:
    ctx->pc = 0x80179ECCu;
    // 80179ECC: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80179ED0:
    ctx->pc = 0x80179ED0u;
    // 80179ED0: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80179ED4:
    ctx->pc = 0x80179ED4u;
    // 80179ED4: bl      0x8017B2A8
    {
            ctx->lr = 0x80179ED8u;
            ctx->pc = 0x8017B2A8u;
            return;
    }

label_80179ED8:
    ctx->pc = 0x80179ED8u;
    ctx->downcount -= 2;
    // 80179ED8: cmpwi   r3, 0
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

label_80179EDC:
    ctx->pc = 0x80179EDCu;
    // 80179EDC: bc    12, 0, 0x80179EFC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80179EFC;
        }
    }

label_80179EE0:
    ctx->pc = 0x80179EE0u;
    ctx->downcount -= 2;
    // 80179EE0: cmpwi   r3, 9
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

label_80179EE4:
    ctx->pc = 0x80179EE4u;
    // 80179EE4: bc    4, 0, 0x80179EFC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80179EFC;
        }
    }

label_80179EE8:
    ctx->pc = 0x80179EE8u;
    ctx->downcount -= 5;
    // 80179EE8: lis     r4, -32691
    ctx->gpr[4] = ((u32)(s32)(-32691) << 16);

label_80179EEC:
    ctx->pc = 0x80179EECu;
    // 80179EEC: rlwinm r0, r3, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 2u) & 0xFFFFFFFCu;
    }

label_80179EF0:
    ctx->pc = 0x80179EF0u;
    // 80179EF0: addi    r3, r4, 13624
    ctx->gpr[3] = ctx->gpr[4] + (u32)(s32)(13624);

label_80179EF4:
    ctx->pc = 0x80179EF4u;
    // 80179EF4: lwzx    r3, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80179EF8:
    ctx->pc = 0x80179EF8u;
    // 80179EF8: b       0x80179F00
    {
            goto label_80179F00;
    }

label_80179EFC:
    ctx->pc = 0x80179EFCu;
    ctx->downcount -= 1;
    // 80179EFC: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80179F00:
    ctx->pc = 0x80179F00u;
    ctx->downcount -= 5;
    // 80179F00: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80179F04:
    ctx->pc = 0x80179F04u;
    // 80179F04: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80179F08:
    ctx->pc = 0x80179F08u;
    // 80179F08: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_80179F0C:
    ctx->pc = 0x80179F0Cu;
    // 80179F0C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80176860;
        }
    }

label_80179F10:
    ctx->pc = 0x80179F10u;
    ctx->downcount -= 2;
    // 80179F10: cmpwi   r3, 0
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

label_80179F14:
    ctx->pc = 0x80179F14u;
    // 80179F14: bc    12, 0, 0x80179F34
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80179F34;
        }
    }

label_80179F18:
    ctx->pc = 0x80179F18u;
    ctx->downcount -= 2;
    // 80179F18: cmpwi   r3, 8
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

label_80179F1C:
    ctx->pc = 0x80179F1Cu;
    // 80179F1C: bc    4, 0, 0x80179F34
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80179F34;
        }
    }

label_80179F20:
    ctx->pc = 0x80179F20u;
    ctx->downcount -= 5;
    // 80179F20: lis     r4, -32691
    ctx->gpr[4] = ((u32)(s32)(-32691) << 16);

label_80179F24:
    ctx->pc = 0x80179F24u;
    // 80179F24: rlwinm r0, r3, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 2u) & 0xFFFFFFFCu;
    }

label_80179F28:
    ctx->pc = 0x80179F28u;
    // 80179F28: addi    r3, r4, 13624
    ctx->gpr[3] = ctx->gpr[4] + (u32)(s32)(13624);

label_80179F2C:
    ctx->pc = 0x80179F2Cu;
    // 80179F2C: lwzx    r3, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80179F30:
    ctx->pc = 0x80179F30u;
    // 80179F30: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80176860;
        }
    }

label_80179F34:
    ctx->pc = 0x80179F34u;
    ctx->downcount -= 2;
    // 80179F34: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80179F38:
    ctx->pc = 0x80179F38u;
    // 80179F38: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80176860;
        }
    }

label_80179F3C:
    ctx->pc = 0x80179F3Cu;
    ctx->downcount -= 3;
    // 80179F3C: cmplwi  r3, 0x0000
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

label_80179F40:
    ctx->pc = 0x80179F40u;
    // 80179F40: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80179F44:
    ctx->pc = 0x80179F44u;
    // 80179F44: bc    12, 2, 0x8017A0D0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8017A0D0;
        }
    }

label_80179F48:
    ctx->pc = 0x80179F48u;
    ctx->downcount -= 3;
    // 80179F48: addi    r0, r4, -9
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(-9);

label_80179F4C:
    ctx->pc = 0x80179F4Cu;
    // 80179F4C: cmplwi  r0, 0x000D
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(0x000Du);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80179F50:
    ctx->pc = 0x80179F50u;
    // 80179F50: bc    12, 1, 0x8017A0D0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8017A0D0;
        }
    }

label_80179F54:
    ctx->pc = 0x80179F54u;
    ctx->downcount -= 7;
    // 80179F54: lis     r4, -32716
    ctx->gpr[4] = ((u32)(s32)(-32716) << 16);

label_80179F58:
    ctx->pc = 0x80179F58u;
    // 80179F58: rlwinm r0, r0, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_80179F5C:
    ctx->pc = 0x80179F5Cu;
    // 80179F5C: addi    r4, r4, 17604
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(17604);

label_80179F60:
    ctx->pc = 0x80179F60u;
    // 80179F60: lwzx    r0, r4, r0
    {
        u32 ea = ctx->gpr[4] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80179F64:
    ctx->pc = 0x80179F64u;
    // 80179F64: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_80179F68:
    ctx->pc = 0x80179F68u;
    // 80179F68: bctr
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            return;
        }
    }

label_80179F6C:
    ctx->pc = 0x80179F6Cu;
    ctx->downcount -= 5;
    // 80179F6C: lfs     f1, 0(r5)
    if (!ppc_fp_available_inline(ctx, 0x80179F6Cu)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80179F70:
    ctx->pc = 0x80179F70u;
    // 80179F70: lfd     f0, -8328(r2)
    if (!ppc_fp_available_inline(ctx, 0x80179F70u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-8328);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80179F74:
    ctx->pc = 0x80179F74u;
    // 80179F74: fcmpo   cr0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x80179F74u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[1], ctx->fpr[0], true);

label_80179F78:
    ctx->pc = 0x80179F78u;
    // 80179F78: cror    2, 1, 2
    {
        u32 a = (ctx->cr >> (31u - 1u)) & 1u;
        u32 b = (ctx->cr >> (31u - 2u)) & 1u;
        u32 mask = 0x80000000u >> 2;
        u32 value = (a | b) & 1u;
        ctx->cr = (ctx->cr & ~mask) | (value ? mask : 0u);
    }

label_80179F7C:
    ctx->pc = 0x80179F7Cu;
    // 80179F7C: bc    4, 2, 0x80179F90
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80179F90;
        }
    }

label_80179F80:
    ctx->pc = 0x80179F80u;
    ctx->downcount -= 4;
    // 80179F80: lhz     r0, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80179F84:
    ctx->pc = 0x80179F84u;
    // 80179F84: rlwinm r0, r0, 0, 27, 25
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFFDFu;
    }

label_80179F88:
    ctx->pc = 0x80179F88u;
    // 80179F88: sth     r0, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80179F8C:
    ctx->pc = 0x80179F8Cu;
    // 80179F8C: b       0x8017A0D0
    {
            goto label_8017A0D0;
    }

label_80179F90:
    ctx->pc = 0x80179F90u;
    ctx->downcount -= 4;
    // 80179F90: lhz     r0, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80179F94:
    ctx->pc = 0x80179F94u;
    // 80179F94: ori     r0, r0, 0x0020
    ctx->gpr[0] = ctx->gpr[0] | 0x0020u;

label_80179F98:
    ctx->pc = 0x80179F98u;
    // 80179F98: sth     r0, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80179F9C:
    ctx->pc = 0x80179F9Cu;
    // 80179F9C: b       0x8017A0D0
    {
            goto label_8017A0D0;
    }

label_80179FA0:
    ctx->pc = 0x80179FA0u;
    ctx->downcount -= 3;
    // 80179FA0: lhz     r0, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80179FA4:
    ctx->pc = 0x80179FA4u;
    // 80179FA4: rlwinm. r0, r0, 0, 25, 25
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

label_80179FA8:
    ctx->pc = 0x80179FA8u;
    // 80179FA8: bc    12, 2, 0x80179FB8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80179FB8;
        }
    }

label_80179FAC:
    ctx->pc = 0x80179FACu;
    ctx->downcount -= 3;
    // 80179FAC: lfs     f0, 0(r5)
    if (!ppc_fp_available_inline(ctx, 0x80179FACu)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80179FB0:
    ctx->pc = 0x80179FB0u;
    // 80179FB0: stfs     f0, 32(r3)
    if (!ppc_fp_available_inline(ctx, 0x80179FB0u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(32);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80179FB4:
    ctx->pc = 0x80179FB4u;
    // 80179FB4: b       0x8017A0D0
    {
            goto label_8017A0D0;
    }

label_80179FB8:
    ctx->pc = 0x80179FB8u;
    ctx->downcount -= 3;
    // 80179FB8: lfs     f0, 0(r5)
    if (!ppc_fp_available_inline(ctx, 0x80179FB8u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80179FBC:
    ctx->pc = 0x80179FBCu;
    // 80179FBC: stfs     f0, 32(r3)
    if (!ppc_fp_available_inline(ctx, 0x80179FBCu)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(32);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80179FC0:
    ctx->pc = 0x80179FC0u;
    // 80179FC0: b       0x8017A0D0
    {
            goto label_8017A0D0;
    }

label_80179FC4:
    ctx->pc = 0x80179FC4u;
    ctx->downcount -= 3;
    // 80179FC4: lhz     r0, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80179FC8:
    ctx->pc = 0x80179FC8u;
    // 80179FC8: rlwinm. r0, r0, 0, 25, 25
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

label_80179FCC:
    ctx->pc = 0x80179FCCu;
    // 80179FCC: bc    12, 2, 0x80179FDC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80179FDC;
        }
    }

label_80179FD0:
    ctx->pc = 0x80179FD0u;
    ctx->downcount -= 3;
    // 80179FD0: lfs     f0, 0(r5)
    if (!ppc_fp_available_inline(ctx, 0x80179FD0u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80179FD4:
    ctx->pc = 0x80179FD4u;
    // 80179FD4: stfs     f0, 36(r3)
    if (!ppc_fp_available_inline(ctx, 0x80179FD4u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(36);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80179FD8:
    ctx->pc = 0x80179FD8u;
    // 80179FD8: b       0x8017A0D0
    {
            goto label_8017A0D0;
    }

label_80179FDC:
    ctx->pc = 0x80179FDCu;
    ctx->downcount -= 3;
    // 80179FDC: lfs     f0, 0(r5)
    if (!ppc_fp_available_inline(ctx, 0x80179FDCu)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80179FE0:
    ctx->pc = 0x80179FE0u;
    // 80179FE0: stfs     f0, 44(r3)
    if (!ppc_fp_available_inline(ctx, 0x80179FE0u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(44);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80179FE4:
    ctx->pc = 0x80179FE4u;
    // 80179FE4: b       0x8017A0D0
    {
            goto label_8017A0D0;
    }

label_80179FE8:
    ctx->pc = 0x80179FE8u;
    ctx->downcount -= 3;
    // 80179FE8: lhz     r0, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80179FEC:
    ctx->pc = 0x80179FECu;
    // 80179FEC: rlwinm. r0, r0, 0, 25, 25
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

label_80179FF0:
    ctx->pc = 0x80179FF0u;
    // 80179FF0: bc    12, 2, 0x8017A000
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8017A000;
        }
    }

label_80179FF4:
    ctx->pc = 0x80179FF4u;
    ctx->downcount -= 3;
    // 80179FF4: lfs     f0, 0(r5)
    if (!ppc_fp_available_inline(ctx, 0x80179FF4u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80179FF8:
    ctx->pc = 0x80179FF8u;
    // 80179FF8: stfs     f0, 40(r3)
    if (!ppc_fp_available_inline(ctx, 0x80179FF8u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(40);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80179FFC:
    ctx->pc = 0x80179FFCu;
    // 80179FFC: b       0x8017A0D0
    {
            goto label_8017A0D0;
    }

label_8017A000:
    ctx->pc = 0x8017A000u;
    ctx->downcount -= 3;
    // 8017A000: lfs     f0, 0(r5)
    if (!ppc_fp_available_inline(ctx, 0x8017A000u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_8017A004:
    ctx->pc = 0x8017A004u;
    // 8017A004: stfs     f0, 40(r3)
    if (!ppc_fp_available_inline(ctx, 0x8017A004u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(40);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_8017A008:
    ctx->pc = 0x8017A008u;
    // 8017A008: b       0x8017A0D0
    {
            goto label_8017A0D0;
    }

label_8017A00C:
    ctx->pc = 0x8017A00Cu;
    ctx->downcount -= 3;
    // 8017A00C: lhz     r0, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_8017A010:
    ctx->pc = 0x8017A010u;
    // 8017A010: rlwinm. r0, r0, 0, 25, 25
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

label_8017A014:
    ctx->pc = 0x8017A014u;
    // 8017A014: bc    12, 2, 0x8017A0D0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8017A0D0;
        }
    }

label_8017A018:
    ctx->pc = 0x8017A018u;
    ctx->downcount -= 3;
    // 8017A018: lfs     f0, 0(r5)
    if (!ppc_fp_available_inline(ctx, 0x8017A018u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_8017A01C:
    ctx->pc = 0x8017A01Cu;
    // 8017A01C: stfs     f0, 44(r3)
    if (!ppc_fp_available_inline(ctx, 0x8017A01Cu)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(44);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_8017A020:
    ctx->pc = 0x8017A020u;
    // 8017A020: b       0x8017A0D0
    {
            goto label_8017A0D0;
    }

label_8017A024:
    ctx->pc = 0x8017A024u;
    ctx->downcount -= 3;
    // 8017A024: lhz     r0, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_8017A028:
    ctx->pc = 0x8017A028u;
    // 8017A028: rlwinm. r0, r0, 0, 25, 25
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

label_8017A02C:
    ctx->pc = 0x8017A02Cu;
    // 8017A02C: bc    12, 2, 0x8017A0D0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8017A0D0;
        }
    }

label_8017A030:
    ctx->pc = 0x8017A030u;
    ctx->downcount -= 3;
    // 8017A030: lfs     f0, 0(r5)
    if (!ppc_fp_available_inline(ctx, 0x8017A030u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_8017A034:
    ctx->pc = 0x8017A034u;
    // 8017A034: stfs     f0, 48(r3)
    if (!ppc_fp_available_inline(ctx, 0x8017A034u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(48);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_8017A038:
    ctx->pc = 0x8017A038u;
    // 8017A038: b       0x8017A0D0
    {
            goto label_8017A0D0;
    }

label_8017A03C:
    ctx->pc = 0x8017A03Cu;
    ctx->downcount -= 3;
    // 8017A03C: lhz     r0, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_8017A040:
    ctx->pc = 0x8017A040u;
    // 8017A040: rlwinm. r0, r0, 0, 25, 25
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

label_8017A044:
    ctx->pc = 0x8017A044u;
    // 8017A044: bc    12, 2, 0x8017A0D0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8017A0D0;
        }
    }

label_8017A048:
    ctx->pc = 0x8017A048u;
    ctx->downcount -= 3;
    // 8017A048: lfs     f0, 0(r5)
    if (!ppc_fp_available_inline(ctx, 0x8017A048u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_8017A04C:
    ctx->pc = 0x8017A04Cu;
    // 8017A04C: stfs     f0, 52(r3)
    if (!ppc_fp_available_inline(ctx, 0x8017A04Cu)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(52);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_8017A050:
    ctx->pc = 0x8017A050u;
    // 8017A050: b       0x8017A0D0
    {
            goto label_8017A0D0;
    }

label_8017A054:
    ctx->pc = 0x8017A054u;
    ctx->downcount -= 8;
    // 8017A054: lfd     f1, -8320(r2)
    if (!ppc_fp_available_inline(ctx, 0x8017A054u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-8320);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8017A058:
    ctx->pc = 0x8017A058u;
    // 8017A058: lfs     f0, 0(r5)
    if (!ppc_fp_available_inline(ctx, 0x8017A058u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_8017A05C:
    ctx->pc = 0x8017A05Cu;
    // 8017A05C: fmul   f0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x8017A05Cu)) return;
    ppc_fmul(ctx, 0, 1, 0);

label_8017A060:
    ctx->pc = 0x8017A060u;
    // 8017A060: fctiwz    f0, f0
    if (!ppc_fp_available_inline(ctx, 0x8017A060u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[0], true, &result)) ctx->fpr[0] = dolrecomp_f64_from_bits(result); }

label_8017A064:
    ctx->pc = 0x8017A064u;
    // 8017A064: stfd     f0, 8(r1)
    if (!ppc_fp_available_inline(ctx, 0x8017A064u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_8017A068:
    ctx->pc = 0x8017A068u;
    // 8017A068: lwz     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8017A06C:
    ctx->pc = 0x8017A06Cu;
    // 8017A06C: stb     r0, 16(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(16);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8017A070:
    ctx->pc = 0x8017A070u;
    // 8017A070: b       0x8017A0D0
    {
            goto label_8017A0D0;
    }

label_8017A074:
    ctx->pc = 0x8017A074u;
    ctx->downcount -= 8;
    // 8017A074: lfd     f1, -8320(r2)
    if (!ppc_fp_available_inline(ctx, 0x8017A074u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-8320);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8017A078:
    ctx->pc = 0x8017A078u;
    // 8017A078: lfs     f0, 0(r5)
    if (!ppc_fp_available_inline(ctx, 0x8017A078u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_8017A07C:
    ctx->pc = 0x8017A07Cu;
    // 8017A07C: fmul   f0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x8017A07Cu)) return;
    ppc_fmul(ctx, 0, 1, 0);

label_8017A080:
    ctx->pc = 0x8017A080u;
    // 8017A080: fctiwz    f0, f0
    if (!ppc_fp_available_inline(ctx, 0x8017A080u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[0], true, &result)) ctx->fpr[0] = dolrecomp_f64_from_bits(result); }

label_8017A084:
    ctx->pc = 0x8017A084u;
    // 8017A084: stfd     f0, 8(r1)
    if (!ppc_fp_available_inline(ctx, 0x8017A084u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_8017A088:
    ctx->pc = 0x8017A088u;
    // 8017A088: lwz     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8017A08C:
    ctx->pc = 0x8017A08Cu;
    // 8017A08C: stb     r0, 17(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(17);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8017A090:
    ctx->pc = 0x8017A090u;
    // 8017A090: b       0x8017A0D0
    {
            goto label_8017A0D0;
    }

label_8017A094:
    ctx->pc = 0x8017A094u;
    ctx->downcount -= 8;
    // 8017A094: lfd     f1, -8320(r2)
    if (!ppc_fp_available_inline(ctx, 0x8017A094u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-8320);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8017A098:
    ctx->pc = 0x8017A098u;
    // 8017A098: lfs     f0, 0(r5)
    if (!ppc_fp_available_inline(ctx, 0x8017A098u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_8017A09C:
    ctx->pc = 0x8017A09Cu;
    // 8017A09C: fmul   f0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x8017A09Cu)) return;
    ppc_fmul(ctx, 0, 1, 0);

label_8017A0A0:
    ctx->pc = 0x8017A0A0u;
    // 8017A0A0: fctiwz    f0, f0
    if (!ppc_fp_available_inline(ctx, 0x8017A0A0u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[0], true, &result)) ctx->fpr[0] = dolrecomp_f64_from_bits(result); }

label_8017A0A4:
    ctx->pc = 0x8017A0A4u;
    // 8017A0A4: stfd     f0, 8(r1)
    if (!ppc_fp_available_inline(ctx, 0x8017A0A4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_8017A0A8:
    ctx->pc = 0x8017A0A8u;
    // 8017A0A8: lwz     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8017A0AC:
    ctx->pc = 0x8017A0ACu;
    // 8017A0AC: stb     r0, 18(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(18);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8017A0B0:
    ctx->pc = 0x8017A0B0u;
    // 8017A0B0: b       0x8017A0D0
    {
            goto label_8017A0D0;
    }

label_8017A0B4:
    ctx->pc = 0x8017A0B4u;
    ctx->downcount -= 7;
    // 8017A0B4: lfd     f1, -8320(r2)
    if (!ppc_fp_available_inline(ctx, 0x8017A0B4u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-8320);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8017A0B8:
    ctx->pc = 0x8017A0B8u;
    // 8017A0B8: lfs     f0, 0(r5)
    if (!ppc_fp_available_inline(ctx, 0x8017A0B8u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_8017A0BC:
    ctx->pc = 0x8017A0BCu;
    // 8017A0BC: fmul   f0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x8017A0BCu)) return;
    ppc_fmul(ctx, 0, 1, 0);

label_8017A0C0:
    ctx->pc = 0x8017A0C0u;
    // 8017A0C0: fctiwz    f0, f0
    if (!ppc_fp_available_inline(ctx, 0x8017A0C0u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[0], true, &result)) ctx->fpr[0] = dolrecomp_f64_from_bits(result); }

label_8017A0C4:
    ctx->pc = 0x8017A0C4u;
    // 8017A0C4: stfd     f0, 8(r1)
    if (!ppc_fp_available_inline(ctx, 0x8017A0C4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_8017A0C8:
    ctx->pc = 0x8017A0C8u;
    // 8017A0C8: lwz     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8017A0CC:
    ctx->pc = 0x8017A0CCu;
    // 8017A0CC: stb     r0, 19(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(19);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8017A0D0:
    ctx->pc = 0x8017A0D0u;
    ctx->downcount -= 2;
    // 8017A0D0: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_8017A0D4:
    ctx->pc = 0x8017A0D4u;
    // 8017A0D4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80176860;
        }
    }

label_8017A0D8:
    ctx->pc = 0x8017A0D8u;
    ctx->downcount -= 6;
    // 8017A0D8: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8017A0DC:
    ctx->pc = 0x8017A0DCu;
    // 8017A0DC: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_8017A0E0:
    ctx->pc = 0x8017A0E0u;
    // 8017A0E0: cmplwi  r3, 0x0000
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

label_8017A0E4:
    ctx->pc = 0x8017A0E4u;
    // 8017A0E4: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8017A0E8:
    ctx->pc = 0x8017A0E8u;
    // 8017A0E8: stw     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_8017A0EC:
    ctx->pc = 0x8017A0ECu;
    // 8017A0EC: bc    12, 2, 0x8017A138
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8017A138;
        }
    }

label_8017A0F0:
    ctx->pc = 0x8017A0F0u;
    ctx->downcount -= 2;
    // 8017A0F0: or   r31, r3, r3
    {
        ctx->gpr[31] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8017A0F4:
    ctx->pc = 0x8017A0F4u;
    // 8017A0F4: b       0x8017A130
    {
            goto label_8017A130;
    }

label_8017A0F8:
    ctx->downcount -= 2;
    // 8017A0F8: cmplwi  r31, 0x0000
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

label_8017A0FC:
    // 8017A0FC: bc    12, 2, 0x8017A12C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8017A12C;
        }
    }

label_8017A100:
    ctx->pc = 0x8017A100u;
    ctx->downcount -= 5;
    // 8017A100: lwz     r5, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_8017A104:
    // 8017A104: or   r4, r31, r31
    {
        ctx->gpr[4] = ctx->gpr[31] | ctx->gpr[31];
    }

label_8017A108:
    ctx->pc = 0x8017A108u;
    // 8017A108: lwz     r3, 72(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(72);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8017A10C:
    ctx->pc = 0x8017A10Cu;
    // 8017A10C: lwz     r5, 64(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(64);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_8017A110:
    // 8017A110: bl      0x80177750
    {
            ctx->lr = 0x8017A114u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80177750u;
                return;
            }
            goto label_80177750;
    }

label_8017A114:
    ctx->downcount -= 2;
    // 8017A114: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_8017A118:
    // 8017A118: bl      0x8017B7A0
    {
            ctx->lr = 0x8017A11Cu;
            ctx->pc = 0x8017B7A0u;
            return;
    }

label_8017A11C:
    ctx->downcount -= 1;
    // 8017A11C: bl      0x801914C0
    {
            ctx->lr = 0x8017A120u;
            ctx->pc = 0x801914C0u;
            return;
    }

label_8017A120:
    ctx->downcount -= 2;
    // 8017A120: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_8017A124:
    // 8017A124: bl      0x8017B7B8
    {
            ctx->lr = 0x8017A128u;
            ctx->pc = 0x8017B7B8u;
            return;
    }

label_8017A128:
    ctx->downcount -= 1;
    // 8017A128: bl      0x801914C0
    {
            ctx->lr = 0x8017A12Cu;
            ctx->pc = 0x801914C0u;
            return;
    }

label_8017A12C:
    ctx->pc = 0x8017A12Cu;
    ctx->downcount -= 1;
    // 8017A12C: lwz     r31, 12(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(12);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_8017A130:
    ctx->downcount -= 2;
    // 8017A130: cmplwi  r31, 0x0000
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

label_8017A134:
    // 8017A134: bc    4, 2, 0x8017A0F8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8017A0F8u;
                return;
            }
            goto label_8017A0F8;
        }
    }

label_8017A138:
    ctx->pc = 0x8017A138u;
    ctx->downcount -= 6;
    // 8017A138: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8017A13C:
    ctx->pc = 0x8017A13Cu;
    // 8017A13C: lwz     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_8017A140:
    ctx->pc = 0x8017A140u;
    // 8017A140: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_8017A144:
    ctx->pc = 0x8017A144u;
    // 8017A144: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_8017A148:
    ctx->pc = 0x8017A148u;
    // 8017A148: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80176860;
        }
    }

label_8017A14C:
    ctx->pc = 0x8017A14Cu;
    ctx->downcount -= 8;
    // 8017A14C: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8017A150:
    ctx->pc = 0x8017A150u;
    // 8017A150: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_8017A154:
    ctx->pc = 0x8017A154u;
    // 8017A154: cmplwi  r3, 0x0000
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

label_8017A158:
    ctx->pc = 0x8017A158u;
    // 8017A158: stw     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8017A15C:
    ctx->pc = 0x8017A15Cu;
    // 8017A15C: stfd     f31, 24(r1)
    if (!ppc_fp_available_inline(ctx, 0x8017A15Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[31]));
    }

label_8017A160:
    ctx->pc = 0x8017A160u;
    // 8017A160: fmr    f31, f1
    if (!ppc_fp_available_inline(ctx, 0x8017A160u)) return;
    ctx->fpr[31] = ctx->fpr[1];

label_8017A164:
    ctx->pc = 0x8017A164u;
    // 8017A164: stw     r31, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_8017A168:
    ctx->pc = 0x8017A168u;
    // 8017A168: bc    12, 2, 0x8017A1B4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8017A1B4;
        }
    }

label_8017A16C:
    ctx->pc = 0x8017A16Cu;
    ctx->downcount -= 2;
    // 8017A16C: or   r31, r3, r3
    {
        ctx->gpr[31] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8017A170:
    ctx->pc = 0x8017A170u;
    // 8017A170: b       0x8017A1AC
    {
            goto label_8017A1AC;
    }

label_8017A174:
    ctx->downcount -= 2;
    // 8017A174: cmplwi  r31, 0x0000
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

label_8017A178:
    // 8017A178: bc    12, 2, 0x8017A1A8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8017A1A8;
        }
    }

label_8017A17C:
    ctx->pc = 0x8017A17Cu;
    ctx->downcount -= 3;
    // 8017A17C: fmr    f1, f31
    if (!ppc_fp_available_inline(ctx, 0x8017A17Cu)) return;
    ctx->fpr[1] = ctx->fpr[31];

label_8017A180:
    ctx->pc = 0x8017A180u;
    // 8017A180: lwz     r3, 72(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(72);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8017A184:
    // 8017A184: bl      0x80177710
    {
            ctx->lr = 0x8017A188u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80177710u;
                return;
            }
            goto label_80177710;
    }

label_8017A188:
    ctx->downcount -= 2;
    // 8017A188: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_8017A18C:
    // 8017A18C: bl      0x8017B7A0
    {
            ctx->lr = 0x8017A190u;
            ctx->pc = 0x8017B7A0u;
            return;
    }

label_8017A190:
    ctx->pc = 0x8017A190u;
    ctx->downcount -= 2;
    // 8017A190: fmr    f1, f31
    if (!ppc_fp_available_inline(ctx, 0x8017A190u)) return;
    ctx->fpr[1] = ctx->fpr[31];

label_8017A194:
    // 8017A194: bl      0x801912C8
    {
            ctx->lr = 0x8017A198u;
            ctx->pc = 0x801912C8u;
            return;
    }

label_8017A198:
    ctx->downcount -= 2;
    // 8017A198: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_8017A19C:
    // 8017A19C: bl      0x8017B7B8
    {
            ctx->lr = 0x8017A1A0u;
            ctx->pc = 0x8017B7B8u;
            return;
    }

label_8017A1A0:
    ctx->pc = 0x8017A1A0u;
    ctx->downcount -= 2;
    // 8017A1A0: fmr    f1, f31
    if (!ppc_fp_available_inline(ctx, 0x8017A1A0u)) return;
    ctx->fpr[1] = ctx->fpr[31];

label_8017A1A4:
    // 8017A1A4: bl      0x801912C8
    {
            ctx->lr = 0x8017A1A8u;
            ctx->pc = 0x801912C8u;
            return;
    }

label_8017A1A8:
    ctx->pc = 0x8017A1A8u;
    ctx->downcount -= 1;
    // 8017A1A8: lwz     r31, 12(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(12);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_8017A1AC:
    ctx->downcount -= 2;
    // 8017A1AC: cmplwi  r31, 0x0000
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

label_8017A1B0:
    // 8017A1B0: bc    4, 2, 0x8017A174
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8017A174u;
                return;
            }
            goto label_8017A174;
        }
    }

label_8017A1B4:
    ctx->pc = 0x8017A1B4u;
    ctx->downcount -= 7;
    // 8017A1B4: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8017A1B8:
    ctx->pc = 0x8017A1B8u;
    // 8017A1B8: lfd     f31, 24(r1)
    if (!ppc_fp_available_inline(ctx, 0x8017A1B8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->fpr[31] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8017A1BC:
    ctx->pc = 0x8017A1BCu;
    // 8017A1BC: lwz     r31, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_8017A1C0:
    ctx->pc = 0x8017A1C0u;
    // 8017A1C0: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_8017A1C4:
    ctx->pc = 0x8017A1C4u;
    // 8017A1C4: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_8017A1C8:
    ctx->pc = 0x8017A1C8u;
    // 8017A1C8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80176860;
        }
    }

label_8017A1CC:
    ctx->pc = 0x8017A1CCu;
    ctx->downcount -= 24;
    // 8017A1CC: stwu     r1, -48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-48);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8017A1D0:
    ctx->pc = 0x8017A1D0u;
    // 8017A1D0: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_8017A1D4:
    ctx->pc = 0x8017A1D4u;
    // 8017A1D4: lis     r6, -32735
    ctx->gpr[6] = ((u32)(s32)(-32735) << 16);

label_8017A1D8:
    ctx->pc = 0x8017A1D8u;
    // 8017A1D8: lis     r5, -32735
    ctx->gpr[5] = ((u32)(s32)(-32735) << 16);

label_8017A1DC:
    ctx->pc = 0x8017A1DCu;
    // 8017A1DC: stw     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8017A1E0:
    ctx->pc = 0x8017A1E0u;
    // 8017A1E0: addi    r7, r6, 25152
    ctx->gpr[7] = ctx->gpr[6] + (u32)(s32)(25152);

label_8017A1E4:
    ctx->pc = 0x8017A1E4u;
    // 8017A1E4: addi    r6, r5, 25164
    ctx->gpr[6] = ctx->gpr[5] + (u32)(s32)(25164);

label_8017A1E8:
    ctx->pc = 0x8017A1E8u;
    // 8017A1E8: stw     r31, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_8017A1EC:
    ctx->pc = 0x8017A1ECu;
    // 8017A1EC: or   r31, r4, r4
    {
        ctx->gpr[31] = ctx->gpr[4] | ctx->gpr[4];
    }

label_8017A1F0:
    ctx->pc = 0x8017A1F0u;
    // 8017A1F0: stw     r30, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_8017A1F4:
    ctx->pc = 0x8017A1F4u;
    // 8017A1F4: or.   r30, r3, r3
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

label_8017A1F8:
    ctx->pc = 0x8017A1F8u;
    // 8017A1F8: lwz     r9, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_8017A1FC:
    ctx->pc = 0x8017A1FCu;
    // 8017A1FC: lwz     r8, 4(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(4);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_8017A200:
    ctx->pc = 0x8017A200u;
    // 8017A200: lwz     r7, 8(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(8);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_8017A204:
    ctx->pc = 0x8017A204u;
    // 8017A204: lwz     r5, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_8017A208:
    ctx->pc = 0x8017A208u;
    // 8017A208: lwz     r4, 4(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(4);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8017A20C:
    ctx->pc = 0x8017A20Cu;
    // 8017A20C: lwz     r0, 8(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8017A210:
    ctx->pc = 0x8017A210u;
    // 8017A210: stw     r9, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[9]);
    }

label_8017A214:
    ctx->pc = 0x8017A214u;
    // 8017A214: stw     r8, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_8017A218:
    ctx->pc = 0x8017A218u;
    // 8017A218: stw     r7, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_8017A21C:
    ctx->pc = 0x8017A21Cu;
    // 8017A21C: stw     r5, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_8017A220:
    ctx->pc = 0x8017A220u;
    // 8017A220: stw     r4, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8017A224:
    ctx->pc = 0x8017A224u;
    // 8017A224: stw     r0, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8017A228:
    ctx->pc = 0x8017A228u;
    // 8017A228: bc    12, 2, 0x8017A25C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8017A25C;
        }
    }

label_8017A22C:
    ctx->pc = 0x8017A22Cu;
    ctx->downcount -= 2;
    // 8017A22C: addi    r4, r1, 20
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(20);

label_8017A230:
    ctx->pc = 0x8017A230u;
    // 8017A230: bl      0x8017B698
    {
            ctx->lr = 0x8017A234u;
            ctx->pc = 0x8017B698u;
            return;
    }

label_8017A234:
    ctx->pc = 0x8017A234u;
    ctx->downcount -= 3;
    // 8017A234: or   r3, r30, r30
    {
        ctx->gpr[3] = ctx->gpr[30] | ctx->gpr[30];
    }

label_8017A238:
    ctx->pc = 0x8017A238u;
    // 8017A238: addi    r4, r1, 8
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(8);

label_8017A23C:
    ctx->pc = 0x8017A23Cu;
    // 8017A23C: bl      0x8017B760
    {
            ctx->lr = 0x8017A240u;
            ctx->pc = 0x8017B760u;
            return;
    }

label_8017A240:
    ctx->pc = 0x8017A240u;
    ctx->downcount -= 4;
    // 8017A240: or   r5, r31, r31
    {
        ctx->gpr[5] = ctx->gpr[31] | ctx->gpr[31];
    }

label_8017A244:
    ctx->pc = 0x8017A244u;
    // 8017A244: addi    r3, r1, 8
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(8);

label_8017A248:
    ctx->pc = 0x8017A248u;
    // 8017A248: addi    r4, r1, 20
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(20);

label_8017A24C:
    ctx->pc = 0x8017A24Cu;
    // 8017A24C: bl      0x801441A0
    {
            ctx->lr = 0x8017A250u;
            ctx->pc = 0x801441A0u;
            return;
    }

label_8017A250:
    ctx->pc = 0x8017A250u;
    ctx->downcount -= 3;
    // 8017A250: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_8017A254:
    ctx->pc = 0x8017A254u;
    // 8017A254: or   r4, r31, r31
    {
        ctx->gpr[4] = ctx->gpr[31] | ctx->gpr[31];
    }

label_8017A258:
    ctx->pc = 0x8017A258u;
    // 8017A258: bl      0x801441E0
    {
            ctx->lr = 0x8017A25Cu;
            ctx->pc = 0x801441E0u;
            return;
    }

label_8017A25C:
    ctx->pc = 0x8017A25Cu;
    ctx->downcount -= 7;
    // 8017A25C: lwz     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8017A260:
    ctx->pc = 0x8017A260u;
    // 8017A260: lwz     r31, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_8017A264:
    ctx->pc = 0x8017A264u;
    // 8017A264: lwz     r30, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_8017A268:
    ctx->pc = 0x8017A268u;
    // 8017A268: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_8017A26C:
    ctx->pc = 0x8017A26Cu;
    // 8017A26C: addi    r1, r1, 48
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(48);

label_8017A270:
    ctx->pc = 0x8017A270u;
    // 8017A270: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80176860;
        }
    }

label_8017A274:
    ctx->pc = 0x8017A274u;
    ctx->downcount -= 13;
    // 8017A274: stwu     r1, -48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-48);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8017A278:
    ctx->pc = 0x8017A278u;
    // 8017A278: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_8017A27C:
    ctx->pc = 0x8017A27Cu;
    // 8017A27C: stw     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8017A280:
    ctx->pc = 0x8017A280u;
    // 8017A280: stfd     f31, 32(r1)
    if (!ppc_fp_available_inline(ctx, 0x8017A280u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[31]));
    }

label_8017A284:
    ctx->pc = 0x8017A284u;
    // 8017A284: psq_st   f31, 40(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x8017A284u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        ppc_psq_store_inline(ctx, 31u, ea, false, 0u, false, 0x8017A284u);
        if (ctx->exception) return;
    }

label_8017A288:
    ctx->pc = 0x8017A288u;
    // 8017A288: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_8017A28C:
    ctx->pc = 0x8017A28Cu;
    // 8017A28C: stw     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_8017A290:
    ctx->pc = 0x8017A290u;
    // 8017A290: or   r31, r3, r3
    {
        ctx->gpr[31] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8017A294:
    ctx->pc = 0x8017A294u;
    // 8017A294: lhz     r3, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        ctx->gpr[3] = mem_read16(ctx, ea);
    }

label_8017A298:
    ctx->pc = 0x8017A298u;
    // 8017A298: fmr    f31, f1
    if (!ppc_fp_available_inline(ctx, 0x8017A298u)) return;
    ctx->fpr[31] = ctx->fpr[1];

label_8017A29C:
    ctx->pc = 0x8017A29Cu;
    // 8017A29C: or   r30, r4, r4
    {
        ctx->gpr[30] = ctx->gpr[4] | ctx->gpr[4];
    }

label_8017A2A0:
    ctx->pc = 0x8017A2A0u;
    // 8017A2A0: rlwinm. r0, r3, 0, 26, 26
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00000020u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_8017A2A4:
    ctx->pc = 0x8017A2A4u;
    // 8017A2A4: bc    4, 2, 0x8017A3B8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8017A3B8;
        }
    }

label_8017A2A8:
    ctx->pc = 0x8017A2A8u;
    ctx->downcount -= 2;
    // 8017A2A8: rlwinm. r0, r3, 0, 30, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00000003u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_8017A2AC:
    ctx->pc = 0x8017A2ACu;
    // 8017A2AC: bc    4, 2, 0x8017A2B4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8017A2B4;
        }
    }

label_8017A2B0:
    ctx->pc = 0x8017A2B0u;
    ctx->downcount -= 1;
    // 8017A2B0: b       0x8017A3B8
    {
            goto label_8017A3B8;
    }

label_8017A2B4:
    ctx->pc = 0x8017A2B4u;
    ctx->downcount -= 2;
    // 8017A2B4: andi.   r0, r3, 0x0014
    {
        ctx->gpr[0] = ctx->gpr[3] & 0x0014u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_8017A2B8:
    ctx->pc = 0x8017A2B8u;
    // 8017A2B8: bc    12, 2, 0x8017A348
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8017A348;
        }
    }

label_8017A2BC:
    ctx->pc = 0x8017A2BCu;
    ctx->downcount -= 4;
    // 8017A2BC: lbz     r3, 20(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(20);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_8017A2C0:
    ctx->pc = 0x8017A2C0u;
    // 8017A2C0: lbz     r0, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_8017A2C4:
    ctx->pc = 0x8017A2C4u;
    // 8017A2C4: cmplw   r3, r0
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

label_8017A2C8:
    ctx->pc = 0x8017A2C8u;
    // 8017A2C8: bc    4, 2, 0x8017A2FC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8017A2FC;
        }
    }

label_8017A2CC:
    ctx->pc = 0x8017A2CCu;
    ctx->downcount -= 4;
    // 8017A2CC: lbz     r3, 21(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(21);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_8017A2D0:
    ctx->pc = 0x8017A2D0u;
    // 8017A2D0: lbz     r0, 1(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(1);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_8017A2D4:
    ctx->pc = 0x8017A2D4u;
    // 8017A2D4: cmplw   r3, r0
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

label_8017A2D8:
    ctx->pc = 0x8017A2D8u;
    // 8017A2D8: bc    4, 2, 0x8017A2FC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8017A2FC;
        }
    }

label_8017A2DC:
    ctx->pc = 0x8017A2DCu;
    ctx->downcount -= 4;
    // 8017A2DC: lbz     r3, 22(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(22);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_8017A2E0:
    ctx->pc = 0x8017A2E0u;
    // 8017A2E0: lbz     r0, 2(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(2);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_8017A2E4:
    ctx->pc = 0x8017A2E4u;
    // 8017A2E4: cmplw   r3, r0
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

label_8017A2E8:
    ctx->pc = 0x8017A2E8u;
    // 8017A2E8: bc    4, 2, 0x8017A2FC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8017A2FC;
        }
    }

label_8017A2EC:
    ctx->pc = 0x8017A2ECu;
    ctx->downcount -= 4;
    // 8017A2EC: lbz     r3, 23(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(23);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_8017A2F0:
    ctx->pc = 0x8017A2F0u;
    // 8017A2F0: lbz     r0, 3(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(3);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_8017A2F4:
    ctx->pc = 0x8017A2F4u;
    // 8017A2F4: cmplw   r3, r0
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

label_8017A2F8:
    ctx->pc = 0x8017A2F8u;
    // 8017A2F8: bc    12, 2, 0x8017A324
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8017A324;
        }
    }

label_8017A2FC:
    ctx->pc = 0x8017A2FCu;
    ctx->downcount -= 5;
    // 8017A2FC: lwz     r0, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8017A300:
    ctx->pc = 0x8017A300u;
    // 8017A300: addi    r3, r31, 80
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(80);

label_8017A304:
    ctx->pc = 0x8017A304u;
    // 8017A304: addi    r4, r1, 8
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(8);

label_8017A308:
    ctx->pc = 0x8017A308u;
    // 8017A308: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8017A30C:
    ctx->pc = 0x8017A30Cu;
    // 8017A30C: bl      0x8015814C
    {
            ctx->lr = 0x8017A310u;
            ctx->pc = 0x8015814Cu;
            return;
    }

label_8017A310:
    ctx->pc = 0x8017A310u;
    ctx->downcount -= 5;
    // 8017A310: lwz     r0, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8017A314:
    ctx->pc = 0x8017A314u;
    // 8017A314: stw     r0, 20(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8017A318:
    ctx->pc = 0x8017A318u;
    // 8017A318: lhz     r0, 8(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_8017A31C:
    ctx->pc = 0x8017A31Cu;
    // 8017A31C: ori     r0, r0, 0x0080
    ctx->gpr[0] = ctx->gpr[0] | 0x0080u;

label_8017A320:
    ctx->pc = 0x8017A320u;
    // 8017A320: sth     r0, 8(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(8);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_8017A324:
    ctx->pc = 0x8017A324u;
    ctx->downcount -= 3;
    // 8017A324: lhz     r0, 8(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_8017A328:
    ctx->pc = 0x8017A328u;
    // 8017A328: rlwinm. r0, r0, 0, 24, 24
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

label_8017A32C:
    ctx->pc = 0x8017A32Cu;
    // 8017A32C: bc    12, 2, 0x8017A348
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8017A348;
        }
    }

label_8017A330:
    ctx->pc = 0x8017A330u;
    ctx->downcount -= 3;
    // 8017A330: lwz     r4, 76(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(76);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8017A334:
    ctx->pc = 0x8017A334u;
    // 8017A334: addi    r3, r31, 80
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(80);

label_8017A338:
    ctx->pc = 0x8017A338u;
    // 8017A338: bl      0x80158174
    {
            ctx->lr = 0x8017A33Cu;
            ctx->pc = 0x80158174u;
            return;
    }

label_8017A33C:
    ctx->pc = 0x8017A33Cu;
    ctx->downcount -= 3;
    // 8017A33C: lhz     r0, 8(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_8017A340:
    ctx->pc = 0x8017A340u;
    // 8017A340: rlwinm r0, r0, 0, 25, 23
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFF7Fu;
    }

label_8017A344:
    ctx->pc = 0x8017A344u;
    // 8017A344: sth     r0, 8(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(8);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_8017A348:
    ctx->pc = 0x8017A348u;
    ctx->downcount -= 3;
    // 8017A348: lwz     r0, 144(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(144);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8017A34C:
    ctx->pc = 0x8017A34Cu;
    // 8017A34C: cmpwi   r0, 0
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

label_8017A350:
    ctx->pc = 0x8017A350u;
    // 8017A350: bc    12, 2, 0x8017A3B8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8017A3B8;
        }
    }

label_8017A354:
    ctx->pc = 0x8017A354u;
    ctx->downcount -= 3;
    // 8017A354: lfs     f0, 56(r31)
    if (!ppc_fp_available_inline(ctx, 0x8017A354u)) return;
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(56);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_8017A358:
    ctx->pc = 0x8017A358u;
    // 8017A358: fcmpu   cr0, f0, f31
    if (!ppc_fp_available_inline(ctx, 0x8017A358u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[0], ctx->fpr[31], false);

label_8017A35C:
    ctx->pc = 0x8017A35Cu;
    // 8017A35C: bc    12, 2, 0x8017A394
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8017A394;
        }
    }

label_8017A360:
    ctx->pc = 0x8017A360u;
    ctx->downcount -= 10;
    // 8017A360: lfs     f0, -8312(r2)
    if (!ppc_fp_available_inline(ctx, 0x8017A360u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-8312);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_8017A364:
    ctx->pc = 0x8017A364u;
    // 8017A364: addi    r3, r31, 148
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(148);

label_8017A368:
    ctx->pc = 0x8017A368u;
    // 8017A368: lfs     f1, -8308(r2)
    if (!ppc_fp_available_inline(ctx, 0x8017A368u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-8308);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8017A36C:
    ctx->pc = 0x8017A36Cu;
    // 8017A36C: fmuls   f4, f31, f0
    if (!ppc_fp_available_inline(ctx, 0x8017A36Cu)) return;
    ppc_fmuls(ctx, 4, 31, 0);

label_8017A370:
    ctx->pc = 0x8017A370u;
    // 8017A370: lfs     f3, -8304(r2)
    if (!ppc_fp_available_inline(ctx, 0x8017A370u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-8304);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[3] = value;
        ctx->ps1[3] = value;
    }

label_8017A374:
    ctx->pc = 0x8017A374u;
    // 8017A374: fmr    f2, f1
    if (!ppc_fp_available_inline(ctx, 0x8017A374u)) return;
    ctx->fpr[2] = ctx->fpr[1];

label_8017A378:
    ctx->pc = 0x8017A378u;
    // 8017A378: stfs     f31, 56(r31)
    if (!ppc_fp_available_inline(ctx, 0x8017A378u)) return;
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(56);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[31]));
    }

label_8017A37C:
    ctx->pc = 0x8017A37Cu;
    // 8017A37C: fmr    f5, f1
    if (!ppc_fp_available_inline(ctx, 0x8017A37Cu)) return;
    ctx->fpr[5] = ctx->fpr[1];

label_8017A380:
    ctx->pc = 0x8017A380u;
    // 8017A380: fsubs   f6, f3, f4
    if (!ppc_fp_available_inline(ctx, 0x8017A380u)) return;
    ppc_fsubs(ctx, 6, 3, 4);

label_8017A384:
    ctx->pc = 0x8017A384u;
    // 8017A384: bl      0x80157EB4
    {
            ctx->lr = 0x8017A388u;
            ctx->pc = 0x80157EB4u;
            return;
    }

label_8017A388:
    ctx->pc = 0x8017A388u;
    ctx->downcount -= 3;
    // 8017A388: lhz     r0, 8(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_8017A38C:
    ctx->pc = 0x8017A38Cu;
    // 8017A38C: ori     r0, r0, 0x0100
    ctx->gpr[0] = ctx->gpr[0] | 0x0100u;

label_8017A390:
    ctx->pc = 0x8017A390u;
    // 8017A390: sth     r0, 8(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(8);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_8017A394:
    ctx->pc = 0x8017A394u;
    ctx->downcount -= 3;
    // 8017A394: lhz     r0, 8(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_8017A398:
    ctx->pc = 0x8017A398u;
    // 8017A398: rlwinm. r0, r0, 0, 23, 23
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00000100u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_8017A39C:
    ctx->pc = 0x8017A39Cu;
    // 8017A39C: bc    12, 2, 0x8017A3B8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8017A3B8;
        }
    }

label_8017A3A0:
    ctx->pc = 0x8017A3A0u;
    ctx->downcount -= 3;
    // 8017A3A0: lwz     r4, 144(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(144);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8017A3A4:
    ctx->pc = 0x8017A3A4u;
    // 8017A3A4: addi    r3, r31, 148
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(148);

label_8017A3A8:
    ctx->pc = 0x8017A3A8u;
    // 8017A3A8: bl      0x80158174
    {
            ctx->lr = 0x8017A3ACu;
            ctx->pc = 0x80158174u;
            return;
    }

label_8017A3AC:
    ctx->pc = 0x8017A3ACu;
    ctx->downcount -= 3;
    // 8017A3AC: lhz     r0, 8(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_8017A3B0:
    ctx->pc = 0x8017A3B0u;
    // 8017A3B0: rlwinm r0, r0, 0, 24, 22
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFEFFu;
    }

label_8017A3B4:
    ctx->pc = 0x8017A3B4u;
    // 8017A3B4: sth     r0, 8(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(8);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_8017A3B8:
    ctx->pc = 0x8017A3B8u;
    ctx->downcount -= 9;
    // 8017A3B8: psq_l   f31, 40(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x8017A3B8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        ppc_psq_load_inline(ctx, 31u, ea, false, 0u, false, 0x8017A3B8u);
        if (ctx->exception) return;
    }

label_8017A3BC:
    ctx->pc = 0x8017A3BCu;
    // 8017A3BC: lwz     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8017A3C0:
    ctx->pc = 0x8017A3C0u;
    // 8017A3C0: lfd     f31, 32(r1)
    if (!ppc_fp_available_inline(ctx, 0x8017A3C0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        ctx->fpr[31] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8017A3C4:
    ctx->pc = 0x8017A3C4u;
    // 8017A3C4: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_8017A3C8:
    ctx->pc = 0x8017A3C8u;
    // 8017A3C8: lwz     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_8017A3CC:
    ctx->pc = 0x8017A3CCu;
    // 8017A3CC: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_8017A3D0:
    ctx->pc = 0x8017A3D0u;
    // 8017A3D0: addi    r1, r1, 48
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(48);

label_8017A3D4:
    ctx->pc = 0x8017A3D4u;
    // 8017A3D4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80176860;
        }
    }

label_8017A3D8:
    ctx->pc = 0x8017A3D8u;
    ctx->downcount -= 16;
    // 8017A3D8: stwu     r1, -80(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-80);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8017A3DC:
    ctx->pc = 0x8017A3DCu;
    // 8017A3DC: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_8017A3E0:
    ctx->pc = 0x8017A3E0u;
    // 8017A3E0: stw     r0, 84(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(84);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8017A3E4:
    ctx->pc = 0x8017A3E4u;
    // 8017A3E4: addi    r4, r1, 44
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(44);

label_8017A3E8:
    ctx->pc = 0x8017A3E8u;
    // 8017A3E8: stw     r31, 76(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(76);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_8017A3EC:
    ctx->pc = 0x8017A3ECu;
    // 8017A3EC: stw     r30, 72(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(72);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_8017A3F0:
    ctx->pc = 0x8017A3F0u;
    // 8017A3F0: stw     r29, 68(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(68);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_8017A3F4:
    ctx->pc = 0x8017A3F4u;
    // 8017A3F4: stw     r28, 64(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(64);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_8017A3F8:
    ctx->pc = 0x8017A3F8u;
    // 8017A3F8: lfs     f0, 12(r3)
    if (!ppc_fp_available_inline(ctx, 0x8017A3F8u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_8017A3FC:
    ctx->pc = 0x8017A3FCu;
    // 8017A3FC: stfs     f0, 32(r1)
    if (!ppc_fp_available_inline(ctx, 0x8017A3FCu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_8017A400:
    ctx->pc = 0x8017A400u;
    // 8017A400: lfs     f0, 28(r3)
    if (!ppc_fp_available_inline(ctx, 0x8017A400u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(28);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_8017A404:
    ctx->pc = 0x8017A404u;
    // 8017A404: stfs     f0, 36(r1)
    if (!ppc_fp_available_inline(ctx, 0x8017A404u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_8017A408:
    ctx->pc = 0x8017A408u;
    // 8017A408: lfs     f0, 44(r3)
    if (!ppc_fp_available_inline(ctx, 0x8017A408u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(44);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_8017A40C:
    ctx->pc = 0x8017A40Cu;
    // 8017A40C: addi    r3, r1, 32
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(32);

label_8017A410:
    ctx->pc = 0x8017A410u;
    // 8017A410: stfs     f0, 40(r1)
    if (!ppc_fp_available_inline(ctx, 0x8017A410u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_8017A414:
    ctx->pc = 0x8017A414u;
    // 8017A414: bl      0x801441E0
    {
            ctx->lr = 0x8017A418u;
            ctx->pc = 0x801441E0u;
            return;
    }

label_8017A418:
    ctx->pc = 0x8017A418u;
    ctx->downcount -= 5;
    // 8017A418: lis     r3, -32691
    ctx->gpr[3] = ((u32)(s32)(-32691) << 16);

label_8017A41C:
    ctx->pc = 0x8017A41Cu;
    // 8017A41C: lwz     r30, -20312(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20312);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_8017A420:
    ctx->pc = 0x8017A420u;
    // 8017A420: addi    r29, r3, 13624
    ctx->gpr[29] = ctx->gpr[3] + (u32)(s32)(13624);

label_8017A424:
    ctx->pc = 0x8017A424u;
    // 8017A424: li      r28, 0
    ctx->gpr[28] = (u32)(s32)(0);

label_8017A428:
    ctx->pc = 0x8017A428u;
    // 8017A428: b       0x8017A4F8
    {
            goto label_8017A4F8;
    }

label_8017A42C:
    ctx->downcount -= 2;
    // 8017A42C: cmpwi   r28, 0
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

label_8017A430:
    // 8017A430: bc    12, 0, 0x8017A444
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8017A444;
        }
    }

label_8017A434:
    ctx->downcount -= 2;
    // 8017A434: cmpwi   r28, 8
    {
        s32 val_a = (s32)(ctx->gpr[28]);
        s32 val_b = (s32)(8);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8017A438:
    // 8017A438: bc    4, 0, 0x8017A444
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8017A444;
        }
    }

label_8017A43C:
    ctx->pc = 0x8017A43Cu;
    ctx->downcount -= 2;
    // 8017A43C: lwz     r31, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_8017A440:
    // 8017A440: b       0x8017A448
    {
            goto label_8017A448;
    }

label_8017A444:
    ctx->downcount -= 1;
    // 8017A444: li      r31, 0
    ctx->gpr[31] = (u32)(s32)(0);

label_8017A448:
    ctx->pc = 0x8017A448u;
    ctx->downcount -= 3;
    // 8017A448: lwz     r0, 144(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(144);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8017A44C:
    // 8017A44C: cmpwi   r0, 0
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

label_8017A450:
    // 8017A450: bc    12, 2, 0x8017A4F0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8017A4F0;
        }
    }

label_8017A454:
    ctx->pc = 0x8017A454u;
    ctx->downcount -= 4;
    // 8017A454: lhz     r0, 8(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_8017A458:
    // 8017A458: rlwinm r0, r0, 0, 30, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00000003u;
    }

label_8017A45C:
    // 8017A45C: cmpwi   r0, 1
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

label_8017A460:
    // 8017A460: bc    12, 2, 0x8017A4A0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8017A4A0;
        }
    }

label_8017A464:
    ctx->downcount -= 1;
    // 8017A464: bc    12, 0, 0x8017A4B4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8017A4B4;
        }
    }

label_8017A468:
    ctx->downcount -= 2;
    // 8017A468: cmpwi   r0, 4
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

label_8017A46C:
    // 8017A46C: bc    4, 0, 0x8017A4B4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8017A4B4;
        }
    }

label_8017A470:
    ctx->downcount -= 4;
    // 8017A470: addi    r3, r1, 32
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(32);

label_8017A474:
    // 8017A474: addi    r4, r31, 60
    ctx->gpr[4] = ctx->gpr[31] + (u32)(s32)(60);

label_8017A478:
    // 8017A478: addi    r5, r1, 8
    ctx->gpr[5] = ctx->gpr[1] + (u32)(s32)(8);

label_8017A47C:
    // 8017A47C: bl      0x801441A0
    {
            ctx->lr = 0x8017A480u;
            ctx->pc = 0x801441A0u;
            return;
    }

label_8017A480:
    ctx->downcount -= 3;
    // 8017A480: addi    r3, r1, 8
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(8);

label_8017A484:
    // 8017A484: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8017A488:
    // 8017A488: bl      0x801441E0
    {
            ctx->lr = 0x8017A48Cu;
            ctx->pc = 0x801441E0u;
            return;
    }

label_8017A48C:
    ctx->downcount -= 4;
    // 8017A48C: addi    r3, r1, 8
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(8);

label_8017A490:
    // 8017A490: addi    r4, r1, 44
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(44);

label_8017A494:
    // 8017A494: addi    r5, r1, 20
    ctx->gpr[5] = ctx->gpr[1] + (u32)(s32)(20);

label_8017A498:
    // 8017A498: bl      0x8014417C
    {
            ctx->lr = 0x8017A49Cu;
            ctx->pc = 0x8014417Cu;
            return;
    }

label_8017A49C:
    ctx->downcount -= 1;
    // 8017A49C: b       0x8017A4C4
    {
            goto label_8017A4C4;
    }

label_8017A4A0:
    ctx->downcount -= 4;
    // 8017A4A0: addi    r3, r31, 60
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(60);

label_8017A4A4:
    // 8017A4A4: addi    r4, r1, 44
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(44);

label_8017A4A8:
    // 8017A4A8: addi    r5, r1, 20
    ctx->gpr[5] = ctx->gpr[1] + (u32)(s32)(20);

label_8017A4AC:
    // 8017A4AC: bl      0x8014417C
    {
            ctx->lr = 0x8017A4B0u;
            ctx->pc = 0x8014417Cu;
            return;
    }

label_8017A4B0:
    ctx->downcount -= 1;
    // 8017A4B0: b       0x8017A4C4
    {
            goto label_8017A4C4;
    }

label_8017A4B4:
    ctx->downcount -= 4;
    // 8017A4B4: addi    r3, r13, -25024
    ctx->gpr[3] = ctx->gpr[13] + (u32)(s32)(-25024);

label_8017A4B8:
    // 8017A4B8: li      r4, 619
    ctx->gpr[4] = (u32)(s32)(619);

label_8017A4BC:
    // 8017A4BC: addi    r5, r13, -25016
    ctx->gpr[5] = ctx->gpr[13] + (u32)(s32)(-25016);

label_8017A4C0:
    // 8017A4C0: bl      0x8019BC6C
    {
            ctx->lr = 0x8017A4C4u;
            ctx->pc = 0x8019BC6Cu;
            return;
    }

label_8017A4C4:
    ctx->downcount -= 3;
    // 8017A4C4: addi    r3, r1, 20
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(20);

label_8017A4C8:
    // 8017A4C8: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8017A4CC:
    // 8017A4CC: bl      0x801441E0
    {
            ctx->lr = 0x8017A4D0u;
            ctx->pc = 0x801441E0u;
            return;
    }

label_8017A4D0:
    ctx->pc = 0x8017A4D0u;
    ctx->downcount -= 5;
    // 8017A4D0: lfs     f1, 20(r1)
    if (!ppc_fp_available_inline(ctx, 0x8017A4D0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8017A4D4:
    // 8017A4D4: addi    r3, r31, 148
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(148);

label_8017A4D8:
    ctx->pc = 0x8017A4D8u;
    // 8017A4D8: lfs     f2, 24(r1)
    if (!ppc_fp_available_inline(ctx, 0x8017A4D8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_8017A4DC:
    ctx->pc = 0x8017A4DCu;
    // 8017A4DC: lfs     f3, 28(r1)
    if (!ppc_fp_available_inline(ctx, 0x8017A4DCu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[3] = value;
        ctx->ps1[3] = value;
    }

label_8017A4E0:
    // 8017A4E0: bl      0x80158130
    {
            ctx->lr = 0x8017A4E4u;
            ctx->pc = 0x80158130u;
            return;
    }

label_8017A4E4:
    ctx->pc = 0x8017A4E4u;
    ctx->downcount -= 3;
    // 8017A4E4: lhz     r0, 8(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_8017A4E8:
    // 8017A4E8: ori     r0, r0, 0x0100
    ctx->gpr[0] = ctx->gpr[0] | 0x0100u;

label_8017A4EC:
    ctx->pc = 0x8017A4ECu;
    // 8017A4EC: sth     r0, 8(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(8);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_8017A4F0:
    ctx->downcount -= 2;
    // 8017A4F0: addi    r29, r29, 4
    ctx->gpr[29] = ctx->gpr[29] + (u32)(s32)(4);

label_8017A4F4:
    // 8017A4F4: addi    r28, r28, 1
    ctx->gpr[28] = ctx->gpr[28] + (u32)(s32)(1);

label_8017A4F8:
    ctx->downcount -= 2;
    // 8017A4F8: cmpw    r28, r30
    {
        s32 val_a = (s32)(ctx->gpr[28]);
        s32 val_b = (s32)(ctx->gpr[30]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8017A4FC:
    // 8017A4FC: bc    12, 0, 0x8017A42C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8017A42Cu;
                return;
            }
            goto label_8017A42C;
        }
    }

label_8017A500:
    ctx->pc = 0x8017A500u;
    ctx->downcount -= 9;
    // 8017A500: lwz     r0, 84(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(84);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8017A504:
    ctx->pc = 0x8017A504u;
    // 8017A504: lwz     r31, 76(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(76);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_8017A508:
    ctx->pc = 0x8017A508u;
    // 8017A508: lwz     r30, 72(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(72);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_8017A50C:
    ctx->pc = 0x8017A50Cu;
    // 8017A50C: lwz     r29, 68(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(68);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_8017A510:
    ctx->pc = 0x8017A510u;
    // 8017A510: lwz     r28, 64(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(64);
        ctx->gpr[28] = mem_read32(ctx, ea);
    }

label_8017A514:
    ctx->pc = 0x8017A514u;
    // 8017A514: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_8017A518:
    ctx->pc = 0x8017A518u;
    // 8017A518: addi    r1, r1, 80
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(80);

label_8017A51C:
    ctx->pc = 0x8017A51Cu;
    // 8017A51C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80176860;
        }
    }

label_8017A520:
    ctx->pc = 0x8017A520u;
    ctx->downcount -= 11;
    // 8017A520: stwu     r1, -240(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-240);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8017A524:
    ctx->pc = 0x8017A524u;
    // 8017A524: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_8017A528:
    ctx->pc = 0x8017A528u;
    // 8017A528: stw     r0, 244(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(244);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8017A52C:
    ctx->pc = 0x8017A52Cu;
    // 8017A52C: stfd     f31, 224(r1)
    if (!ppc_fp_available_inline(ctx, 0x8017A52Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(224);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[31]));
    }

label_8017A530:
    ctx->pc = 0x8017A530u;
    // 8017A530: psq_st   f31, 232(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x8017A530u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(232);
        ppc_psq_store_inline(ctx, 31u, ea, false, 0u, false, 0x8017A530u);
        if (ctx->exception) return;
    }

label_8017A534:
    ctx->pc = 0x8017A534u;
    // 8017A534: stfd     f30, 208(r1)
    if (!ppc_fp_available_inline(ctx, 0x8017A534u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(208);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[30]));
    }

label_8017A538:
    ctx->pc = 0x8017A538u;
    // 8017A538: psq_st   f30, 216(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x8017A538u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(216);
        ppc_psq_store_inline(ctx, 30u, ea, false, 0u, false, 0x8017A538u);
        if (ctx->exception) return;
    }

label_8017A53C:
    ctx->pc = 0x8017A53Cu;
    // 8017A53C: stfd     f29, 192(r1)
    if (!ppc_fp_available_inline(ctx, 0x8017A53Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(192);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[29]));
    }

label_8017A540:
    ctx->pc = 0x8017A540u;
    // 8017A540: psq_st   f29, 200(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x8017A540u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(200);
        ppc_psq_store_inline(ctx, 29u, ea, false, 0u, false, 0x8017A540u);
        if (ctx->exception) return;
    }

label_8017A544:
    ctx->pc = 0x8017A544u;
    // 8017A544: addi    r11, r1, 192
    ctx->gpr[11] = ctx->gpr[1] + (u32)(s32)(192);

label_8017A548:
    ctx->pc = 0x8017A548u;
    // 8017A548: bl      0x80162B90
    {
            ctx->lr = 0x8017A54Cu;
            ctx->pc = 0x80162B90u;
            return;
    }

label_8017A54C:
    ctx->pc = 0x8017A54Cu;
    ctx->downcount -= 21;
    // 8017A54C: lis     r4, -32691
    ctx->gpr[4] = ((u32)(s32)(-32691) << 16);

label_8017A550:
    ctx->pc = 0x8017A550u;
    // 8017A550: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8017A554:
    ctx->pc = 0x8017A554u;
    // 8017A554: addi    r26, r4, 13624
    ctx->gpr[26] = ctx->gpr[4] + (u32)(s32)(13624);

label_8017A558:
    ctx->pc = 0x8017A558u;
    // 8017A558: stw     r0, -20308(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20308);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8017A55C:
    ctx->pc = 0x8017A55Cu;
    // 8017A55C: lwz     r25, -20316(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20316);
        ctx->gpr[25] = mem_read32(ctx, ea);
    }

label_8017A560:
    ctx->pc = 0x8017A560u;
    // 8017A560: addi    r29, r3, 84
    ctx->gpr[29] = ctx->gpr[3] + (u32)(s32)(84);

label_8017A564:
    ctx->pc = 0x8017A564u;
    // 8017A564: stw     r0, 0(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8017A568:
    ctx->pc = 0x8017A568u;
    // 8017A568: li      r24, 0
    ctx->gpr[24] = (u32)(s32)(0);

label_8017A56C:
    ctx->pc = 0x8017A56Cu;
    // 8017A56C: stw     r0, 4(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8017A570:
    ctx->pc = 0x8017A570u;
    // 8017A570: stw     r0, 8(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8017A574:
    ctx->pc = 0x8017A574u;
    // 8017A574: stw     r0, 12(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8017A578:
    ctx->pc = 0x8017A578u;
    // 8017A578: stw     r0, 16(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8017A57C:
    ctx->pc = 0x8017A57Cu;
    // 8017A57C: stw     r0, 20(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8017A580:
    ctx->pc = 0x8017A580u;
    // 8017A580: stw     r0, 24(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8017A584:
    ctx->pc = 0x8017A584u;
    // 8017A584: stw     r0, 28(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8017A588:
    ctx->pc = 0x8017A588u;
    // 8017A588: stw     r0, 32(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(32);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8017A58C:
    ctx->pc = 0x8017A58Cu;
    // 8017A58C: stw     r0, -20304(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20304);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8017A590:
    ctx->pc = 0x8017A590u;
    // 8017A590: stw     r0, -20300(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20300);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8017A594:
    ctx->pc = 0x8017A594u;
    // 8017A594: stw     r0, -20296(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20296);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8017A598:
    ctx->pc = 0x8017A598u;
    // 8017A598: stw     r0, -20312(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20312);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8017A59C:
    ctx->pc = 0x8017A59Cu;
    // 8017A59C: b       0x8017AB28
    {
            ctx->pc = 0x8017AB28u;
            return;
    }

label_8017A5A0:
    ctx->pc = 0x8017A5A0u;
    ctx->downcount -= 3;
    // 8017A5A0: lwz     r27, 4(r25)
    {
        u32 ea = ctx->gpr[25] + (u32)(s32)(4);
        ctx->gpr[27] = mem_read32(ctx, ea);
    }

label_8017A5A4:
    ctx->pc = 0x8017A5A4u;
    // 8017A5A4: cmplwi  r27, 0x0000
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

label_8017A5A8:
    ctx->pc = 0x8017A5A8u;
    // 8017A5A8: bc    12, 2, 0x8017AB24
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            ctx->pc = 0x8017AB24u;
            return;
        }
    }

label_8017A5AC:
    ctx->pc = 0x8017A5ACu;
    ctx->downcount -= 3;
    // 8017A5AC: lhz     r3, 8(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(8);
        ctx->gpr[3] = mem_read16(ctx, ea);
    }

label_8017A5B0:
    ctx->pc = 0x8017A5B0u;
    // 8017A5B0: rlwinm. r0, r3, 0, 26, 26
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00000020u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_8017A5B4:
    ctx->pc = 0x8017A5B4u;
    // 8017A5B4: bc    4, 2, 0x8017AB24
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            ctx->pc = 0x8017AB24u;
            return;
        }
    }

label_8017A5B8:
    ctx->pc = 0x8017A5B8u;
    ctx->downcount -= 3;
    // 8017A5B8: rlwinm. r28, r3, 0, 27, 29
    {
        ctx->gpr[28] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x0000001Cu;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[28];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_8017A5BC:
    ctx->pc = 0x8017A5BCu;
    // 8017A5BC: rlwinm r30, r3, 0, 30, 31
    {
        ctx->gpr[30] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00000003u;
    }

label_8017A5C0:
    ctx->pc = 0x8017A5C0u;
    // 8017A5C0: bc    12, 2, 0x8017AB24
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            ctx->pc = 0x8017AB24u;
            return;
        }
    }

label_8017A5C4:
    ctx->pc = 0x8017A5C4u;
    ctx->downcount -= 2;
    // 8017A5C4: cmplwi  r30, 0x0000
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

label_8017A5C8:
    ctx->pc = 0x8017A5C8u;
    // 8017A5C8: bc    4, 2, 0x8017A5E0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8017A5E0;
        }
    }

label_8017A5CC:
    ctx->pc = 0x8017A5CCu;
    ctx->downcount -= 4;
    // 8017A5CC: lwz     r0, 32(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(32);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8017A5D0:
    ctx->pc = 0x8017A5D0u;
    // 8017A5D0: li      r3, 8
    ctx->gpr[3] = (u32)(s32)(8);

label_8017A5D4:
    ctx->pc = 0x8017A5D4u;
    // 8017A5D4: cmplwi  r0, 0x0000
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

label_8017A5D8:
    ctx->pc = 0x8017A5D8u;
    // 8017A5D8: bc    12, 2, 0x8017A5EC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8017A5EC;
        }
    }

label_8017A5DC:
    ctx->pc = 0x8017A5DCu;
    ctx->downcount -= 1;
    // 8017A5DC: b       0x8017A604
    {
            goto label_8017A604;
    }

label_8017A5E0:
    ctx->pc = 0x8017A5E0u;
    ctx->downcount -= 3;
    // 8017A5E0: lwz     r3, -20312(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20312);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8017A5E4:
    ctx->pc = 0x8017A5E4u;
    // 8017A5E4: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_8017A5E8:
    ctx->pc = 0x8017A5E8u;
    // 8017A5E8: stw     r0, -20312(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20312);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8017A5EC:
    ctx->pc = 0x8017A5ECu;
    ctx->downcount -= 5;
    // 8017A5EC: lis     r4, -32691
    ctx->gpr[4] = ((u32)(s32)(-32691) << 16);

label_8017A5F0:
    ctx->pc = 0x8017A5F0u;
    // 8017A5F0: rlwinm r0, r3, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 2u) & 0xFFFFFFFCu;
    }

label_8017A5F4:
    ctx->pc = 0x8017A5F4u;
    // 8017A5F4: addi    r4, r4, 13624
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(13624);

label_8017A5F8:
    ctx->pc = 0x8017A5F8u;
    // 8017A5F8: stwx    r27, r4, r0
    {
        u32 ea = ctx->gpr[4] + ctx->gpr[0];
        mem_write32(ctx, ea, (u32)ctx->gpr[27]);
    }

label_8017A5FC:
    ctx->pc = 0x8017A5FCu;
    // 8017A5FC: bl      0x8017B394
    {
            ctx->lr = 0x8017A600u;
            ctx->pc = 0x8017B394u;
            return;
    }

label_8017A600:
    ctx->pc = 0x8017A600u;
    ctx->downcount -= 1;
    // 8017A600: stw     r3, 76(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(76);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8017A604:
    ctx->pc = 0x8017A604u;
    ctx->downcount -= 5;
    // 8017A604: lwz     r24, -20312(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20312);
        ctx->gpr[24] = mem_read32(ctx, ea);
    }

label_8017A608:
    ctx->pc = 0x8017A608u;
    // 8017A608: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8017A60C:
    ctx->pc = 0x8017A60Cu;
    // 8017A60C: cmpwi   r30, 2
    {
        s32 val_a = (s32)(ctx->gpr[30]);
        s32 val_b = (s32)(2);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8017A610:
    ctx->pc = 0x8017A610u;
    // 8017A610: stw     r0, 144(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(144);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8017A614:
    ctx->pc = 0x8017A614u;
    // 8017A614: bc    12, 2, 0x8017A6E0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8017A6E0;
        }
    }

label_8017A618:
    ctx->pc = 0x8017A618u;
    ctx->downcount -= 1;
    // 8017A618: bc    4, 0, 0x8017A62C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8017A62C;
        }
    }

label_8017A61C:
    ctx->pc = 0x8017A61Cu;
    ctx->downcount -= 2;
    // 8017A61C: cmpwi   r30, 0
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

label_8017A620:
    ctx->pc = 0x8017A620u;
    // 8017A620: bc    12, 2, 0x8017AB24
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            ctx->pc = 0x8017AB24u;
            return;
        }
    }

label_8017A624:
    ctx->pc = 0x8017A624u;
    ctx->downcount -= 1;
    // 8017A624: bc    4, 0, 0x8017A638
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8017A638;
        }
    }

label_8017A628:
    ctx->pc = 0x8017A628u;
    ctx->downcount -= 1;
    // 8017A628: b       0x8017A920
    {
            ctx->pc = 0x8017A920u;
            return;
    }

label_8017A62C:
    ctx->pc = 0x8017A62Cu;
    ctx->downcount -= 2;
    // 8017A62C: cmpwi   r30, 4
    {
        s32 val_a = (s32)(ctx->gpr[30]);
        s32 val_b = (s32)(4);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8017A630:
    ctx->pc = 0x8017A630u;
    // 8017A630: bc    4, 0, 0x8017A920
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            ctx->pc = 0x8017A920u;
            return;
        }
    }

label_8017A634:
    ctx->pc = 0x8017A634u;
    ctx->downcount -= 1;
    // 8017A634: b       0x8017A7B8
    {
            goto label_8017A7B8;
    }

label_8017A638:
    ctx->pc = 0x8017A638u;
    ctx->downcount -= 3;
    // 8017A638: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_8017A63C:
    ctx->pc = 0x8017A63Cu;
    // 8017A63C: addi    r4, r1, 140
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(140);

label_8017A640:
    ctx->pc = 0x8017A640u;
    // 8017A640: bl      0x8017B698
    {
            ctx->lr = 0x8017A644u;
            ctx->pc = 0x8017B698u;
            return;
    }

label_8017A644:
    ctx->pc = 0x8017A644u;
    ctx->downcount -= 14;
    // 8017A644: lfs     f2, 140(r1)
    if (!ppc_fp_available_inline(ctx, 0x8017A644u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(140);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_8017A648:
    ctx->pc = 0x8017A648u;
    // 8017A648: addi    r4, r1, 140
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(140);

label_8017A64C:
    ctx->pc = 0x8017A64Cu;
    // 8017A64C: lfs     f3, -8296(r2)
    if (!ppc_fp_available_inline(ctx, 0x8017A64Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-8296);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[3] = value;
        ctx->ps1[3] = value;
    }

label_8017A650:
    ctx->pc = 0x8017A650u;
    // 8017A650: or   r3, r29, r29
    {
        ctx->gpr[3] = ctx->gpr[29] | ctx->gpr[29];
    }

label_8017A654:
    ctx->pc = 0x8017A654u;
    // 8017A654: lfs     f1, 144(r1)
    if (!ppc_fp_available_inline(ctx, 0x8017A654u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(144);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8017A658:
    ctx->pc = 0x8017A658u;
    // 8017A658: or   r5, r4, r4
    {
        ctx->gpr[5] = ctx->gpr[4] | ctx->gpr[4];
    }

label_8017A65C:
    ctx->pc = 0x8017A65Cu;
    // 8017A65C: lfs     f0, 148(r1)
    if (!ppc_fp_available_inline(ctx, 0x8017A65Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(148);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_8017A660:
    ctx->pc = 0x8017A660u;
    // 8017A660: fmuls   f2, f2, f3
    if (!ppc_fp_available_inline(ctx, 0x8017A660u)) return;
    ppc_fmuls(ctx, 2, 2, 3);

label_8017A664:
    ctx->pc = 0x8017A664u;
    // 8017A664: fmuls   f1, f1, f3
    if (!ppc_fp_available_inline(ctx, 0x8017A664u)) return;
    ppc_fmuls(ctx, 1, 1, 3);

label_8017A668:
    ctx->pc = 0x8017A668u;
    // 8017A668: fmuls   f0, f0, f3
    if (!ppc_fp_available_inline(ctx, 0x8017A668u)) return;
    ppc_fmuls(ctx, 0, 0, 3);

label_8017A66C:
    ctx->pc = 0x8017A66Cu;
    // 8017A66C: stfs     f2, 140(r1)
    if (!ppc_fp_available_inline(ctx, 0x8017A66Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(140);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[2]));
    }

label_8017A670:
    ctx->pc = 0x8017A670u;
    // 8017A670: stfs     f1, 144(r1)
    if (!ppc_fp_available_inline(ctx, 0x8017A670u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(144);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_8017A674:
    ctx->pc = 0x8017A674u;
    // 8017A674: stfs     f0, 148(r1)
    if (!ppc_fp_available_inline(ctx, 0x8017A674u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(148);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_8017A678:
    ctx->pc = 0x8017A678u;
    // 8017A678: bl      0x80143ED0
    {
            ctx->lr = 0x8017A67Cu;
            ctx->pc = 0x80143ED0u;
            return;
    }

label_8017A67C:
    ctx->pc = 0x8017A67Cu;
    ctx->downcount -= 3;
    // 8017A67C: lhz     r0, 8(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_8017A680:
    ctx->pc = 0x8017A680u;
    // 8017A680: rlwinm. r0, r0, 0, 29, 29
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

label_8017A684:
    ctx->pc = 0x8017A684u;
    // 8017A684: bc    12, 2, 0x8017A6BC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8017A6BC;
        }
    }

label_8017A688:
    ctx->pc = 0x8017A688u;
    ctx->downcount -= 5;
    // 8017A688: lfs     f1, 140(r1)
    if (!ppc_fp_available_inline(ctx, 0x8017A688u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(140);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8017A68C:
    ctx->pc = 0x8017A68Cu;
    // 8017A68C: addi    r3, r27, 80
    ctx->gpr[3] = ctx->gpr[27] + (u32)(s32)(80);

label_8017A690:
    ctx->pc = 0x8017A690u;
    // 8017A690: lfs     f2, 144(r1)
    if (!ppc_fp_available_inline(ctx, 0x8017A690u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(144);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_8017A694:
    ctx->pc = 0x8017A694u;
    // 8017A694: lfs     f3, 148(r1)
    if (!ppc_fp_available_inline(ctx, 0x8017A694u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(148);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[3] = value;
        ctx->ps1[3] = value;
    }

label_8017A698:
    ctx->pc = 0x8017A698u;
    // 8017A698: bl      0x80158120
    {
            ctx->lr = 0x8017A69Cu;
            ctx->pc = 0x80158120u;
            return;
    }

label_8017A69C:
    ctx->pc = 0x8017A69Cu;
    ctx->downcount -= 8;
    // 8017A69C: lfs     f2, -8308(r2)
    if (!ppc_fp_available_inline(ctx, 0x8017A69Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-8308);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_8017A6A0:
    ctx->pc = 0x8017A6A0u;
    // 8017A6A0: addi    r3, r27, 80
    ctx->gpr[3] = ctx->gpr[27] + (u32)(s32)(80);

label_8017A6A4:
    ctx->pc = 0x8017A6A4u;
    // 8017A6A4: lfs     f1, -8304(r2)
    if (!ppc_fp_available_inline(ctx, 0x8017A6A4u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-8304);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8017A6A8:
    ctx->pc = 0x8017A6A8u;
    // 8017A6A8: fmr    f3, f2
    if (!ppc_fp_available_inline(ctx, 0x8017A6A8u)) return;
    ctx->fpr[3] = ctx->fpr[2];

label_8017A6AC:
    ctx->pc = 0x8017A6ACu;
    // 8017A6AC: fmr    f4, f1
    if (!ppc_fp_available_inline(ctx, 0x8017A6ACu)) return;
    ctx->fpr[4] = ctx->fpr[1];

label_8017A6B0:
    ctx->pc = 0x8017A6B0u;
    // 8017A6B0: fmr    f5, f2
    if (!ppc_fp_available_inline(ctx, 0x8017A6B0u)) return;
    ctx->fpr[5] = ctx->fpr[2];

label_8017A6B4:
    ctx->pc = 0x8017A6B4u;
    // 8017A6B4: fmr    f6, f2
    if (!ppc_fp_available_inline(ctx, 0x8017A6B4u)) return;
    ctx->fpr[6] = ctx->fpr[2];

label_8017A6B8:
    ctx->pc = 0x8017A6B8u;
    // 8017A6B8: bl      0x80157EB4
    {
            ctx->lr = 0x8017A6BCu;
            ctx->pc = 0x80157EB4u;
            return;
    }

label_8017A6BC:
    ctx->pc = 0x8017A6BCu;
    ctx->downcount -= 3;
    // 8017A6BC: lhz     r0, 8(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_8017A6C0:
    ctx->pc = 0x8017A6C0u;
    // 8017A6C0: rlwinm. r0, r0, 0, 28, 28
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

label_8017A6C4:
    ctx->pc = 0x8017A6C4u;
    // 8017A6C4: bc    12, 2, 0x8017A920
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            ctx->pc = 0x8017A920u;
            return;
        }
    }

label_8017A6C8:
    ctx->pc = 0x8017A6C8u;
    ctx->downcount -= 5;
    // 8017A6C8: lfs     f1, 140(r1)
    if (!ppc_fp_available_inline(ctx, 0x8017A6C8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(140);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8017A6CC:
    ctx->pc = 0x8017A6CCu;
    // 8017A6CC: addi    r3, r27, 148
    ctx->gpr[3] = ctx->gpr[27] + (u32)(s32)(148);

label_8017A6D0:
    ctx->pc = 0x8017A6D0u;
    // 8017A6D0: lfs     f2, 144(r1)
    if (!ppc_fp_available_inline(ctx, 0x8017A6D0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(144);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_8017A6D4:
    ctx->pc = 0x8017A6D4u;
    // 8017A6D4: lfs     f3, 148(r1)
    if (!ppc_fp_available_inline(ctx, 0x8017A6D4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(148);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[3] = value;
        ctx->ps1[3] = value;
    }

label_8017A6D8:
    ctx->pc = 0x8017A6D8u;
    // 8017A6D8: bl      0x80158120
    {
            ctx->lr = 0x8017A6DCu;
            ctx->pc = 0x80158120u;
            return;
    }

label_8017A6DC:
    ctx->pc = 0x8017A6DCu;
    ctx->downcount -= 1;
    // 8017A6DC: b       0x8017A920
    {
            ctx->pc = 0x8017A920u;
            return;
    }

label_8017A6E0:
    ctx->pc = 0x8017A6E0u;
    ctx->downcount -= 5;
    // 8017A6E0: lwz     r0, 16(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(16);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8017A6E4:
    ctx->pc = 0x8017A6E4u;
    // 8017A6E4: addi    r3, r27, 80
    ctx->gpr[3] = ctx->gpr[27] + (u32)(s32)(80);

label_8017A6E8:
    ctx->pc = 0x8017A6E8u;
    // 8017A6E8: addi    r4, r1, 24
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(24);

label_8017A6EC:
    ctx->pc = 0x8017A6ECu;
    // 8017A6EC: stw     r0, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8017A6F0:
    ctx->pc = 0x8017A6F0u;
    // 8017A6F0: bl      0x8015814C
    {
            ctx->lr = 0x8017A6F4u;
            ctx->pc = 0x8015814Cu;
            return;
    }

label_8017A6F4:
    ctx->pc = 0x8017A6F4u;
    ctx->downcount -= 5;
    // 8017A6F4: lwz     r0, 16(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(16);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8017A6F8:
    ctx->pc = 0x8017A6F8u;
    // 8017A6F8: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_8017A6FC:
    ctx->pc = 0x8017A6FCu;
    // 8017A6FC: addi    r4, r1, 128
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(128);

label_8017A700:
    ctx->pc = 0x8017A700u;
    // 8017A700: stw     r0, 20(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8017A704:
    ctx->pc = 0x8017A704u;
    // 8017A704: bl      0x8017B698
    {
            ctx->lr = 0x8017A708u;
            ctx->pc = 0x8017B698u;
            return;
    }

label_8017A708:
    ctx->pc = 0x8017A708u;
    ctx->downcount -= 4;
    // 8017A708: addi    r4, r1, 128
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(128);

label_8017A70C:
    ctx->pc = 0x8017A70Cu;
    // 8017A70C: or   r3, r29, r29
    {
        ctx->gpr[3] = ctx->gpr[29] | ctx->gpr[29];
    }

label_8017A710:
    ctx->pc = 0x8017A710u;
    // 8017A710: or   r5, r4, r4
    {
        ctx->gpr[5] = ctx->gpr[4] | ctx->gpr[4];
    }

label_8017A714:
    ctx->pc = 0x8017A714u;
    // 8017A714: bl      0x80143ED0
    {
            ctx->lr = 0x8017A718u;
            ctx->pc = 0x80143ED0u;
            return;
    }

label_8017A718:
    ctx->pc = 0x8017A718u;
    ctx->downcount -= 5;
    // 8017A718: lfs     f1, 128(r1)
    if (!ppc_fp_available_inline(ctx, 0x8017A718u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(128);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8017A71C:
    ctx->pc = 0x8017A71Cu;
    // 8017A71C: addi    r3, r27, 80
    ctx->gpr[3] = ctx->gpr[27] + (u32)(s32)(80);

label_8017A720:
    ctx->pc = 0x8017A720u;
    // 8017A720: lfs     f2, 132(r1)
    if (!ppc_fp_available_inline(ctx, 0x8017A720u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(132);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_8017A724:
    ctx->pc = 0x8017A724u;
    // 8017A724: lfs     f3, 136(r1)
    if (!ppc_fp_available_inline(ctx, 0x8017A724u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(136);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[3] = value;
        ctx->ps1[3] = value;
    }

label_8017A728:
    ctx->pc = 0x8017A728u;
    // 8017A728: bl      0x80158120
    {
            ctx->lr = 0x8017A72Cu;
            ctx->pc = 0x80158120u;
            return;
    }

label_8017A72C:
    ctx->pc = 0x8017A72Cu;
    ctx->downcount -= 5;
    // 8017A72C: lfs     f1, 128(r1)
    if (!ppc_fp_available_inline(ctx, 0x8017A72Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(128);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8017A730:
    ctx->pc = 0x8017A730u;
    // 8017A730: addi    r3, r27, 148
    ctx->gpr[3] = ctx->gpr[27] + (u32)(s32)(148);

label_8017A734:
    ctx->pc = 0x8017A734u;
    // 8017A734: lfs     f2, 132(r1)
    if (!ppc_fp_available_inline(ctx, 0x8017A734u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(132);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_8017A738:
    ctx->pc = 0x8017A738u;
    // 8017A738: lfs     f3, 136(r1)
    if (!ppc_fp_available_inline(ctx, 0x8017A738u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(136);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[3] = value;
        ctx->ps1[3] = value;
    }

label_8017A73C:
    ctx->pc = 0x8017A73Cu;
    // 8017A73C: bl      0x80158120
    {
            ctx->lr = 0x8017A740u;
            ctx->pc = 0x80158120u;
            return;
    }

label_8017A740:
    ctx->pc = 0x8017A740u;
    ctx->downcount -= 3;
    // 8017A740: lhz     r0, 8(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_8017A744:
    ctx->pc = 0x8017A744u;
    // 8017A744: rlwinm. r0, r0, 0, 25, 25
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

label_8017A748:
    ctx->pc = 0x8017A748u;
    // 8017A748: bc    12, 2, 0x8017A770
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8017A770;
        }
    }

label_8017A74C:
    ctx->pc = 0x8017A74Cu;
    ctx->downcount -= 8;
    // 8017A74C: lfs     f2, -8308(r2)
    if (!ppc_fp_available_inline(ctx, 0x8017A74Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-8308);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_8017A750:
    ctx->pc = 0x8017A750u;
    // 8017A750: addi    r3, r27, 80
    ctx->gpr[3] = ctx->gpr[27] + (u32)(s32)(80);

label_8017A754:
    ctx->pc = 0x8017A754u;
    // 8017A754: lfs     f1, -8304(r2)
    if (!ppc_fp_available_inline(ctx, 0x8017A754u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-8304);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8017A758:
    ctx->pc = 0x8017A758u;
    // 8017A758: fmr    f3, f2
    if (!ppc_fp_available_inline(ctx, 0x8017A758u)) return;
    ctx->fpr[3] = ctx->fpr[2];

label_8017A75C:
    ctx->pc = 0x8017A75Cu;
    // 8017A75C: lfs     f4, 44(r27)
    if (!ppc_fp_available_inline(ctx, 0x8017A75Cu)) return;
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(44);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[4] = value;
        ctx->ps1[4] = value;
    }

label_8017A760:
    ctx->pc = 0x8017A760u;
    // 8017A760: lfs     f5, 48(r27)
    if (!ppc_fp_available_inline(ctx, 0x8017A760u)) return;
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(48);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[5] = value;
        ctx->ps1[5] = value;
    }

label_8017A764:
    ctx->pc = 0x8017A764u;
    // 8017A764: lfs     f6, 52(r27)
    if (!ppc_fp_available_inline(ctx, 0x8017A764u)) return;
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(52);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[6] = value;
        ctx->ps1[6] = value;
    }

label_8017A768:
    ctx->pc = 0x8017A768u;
    // 8017A768: bl      0x80157EB4
    {
            ctx->lr = 0x8017A76Cu;
            ctx->pc = 0x80157EB4u;
            return;
    }

label_8017A76C:
    ctx->pc = 0x8017A76Cu;
    ctx->downcount -= 1;
    // 8017A76C: b       0x8017A920
    {
            ctx->pc = 0x8017A920u;
            return;
    }

label_8017A770:
    ctx->pc = 0x8017A770u;
    ctx->downcount -= 8;
    // 8017A770: lfs     f30, 40(r27)
    if (!ppc_fp_available_inline(ctx, 0x8017A770u)) return;
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(40);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[30] = value;
        ctx->ps1[30] = value;
    }

label_8017A774:
    ctx->pc = 0x8017A774u;
    // 8017A774: addi    r3, r27, 80
    ctx->gpr[3] = ctx->gpr[27] + (u32)(s32)(80);

label_8017A778:
    ctx->pc = 0x8017A778u;
    // 8017A778: lfs     f31, 44(r27)
    if (!ppc_fp_available_inline(ctx, 0x8017A778u)) return;
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(44);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[31] = value;
        ctx->ps1[31] = value;
    }

label_8017A77C:
    ctx->pc = 0x8017A77Cu;
    // 8017A77C: lwz     r30, 48(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(48);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_8017A780:
    ctx->pc = 0x8017A780u;
    // 8017A780: fmr    f2, f30
    if (!ppc_fp_available_inline(ctx, 0x8017A780u)) return;
    ctx->fpr[2] = ctx->fpr[30];

label_8017A784:
    ctx->pc = 0x8017A784u;
    // 8017A784: fmr    f1, f31
    if (!ppc_fp_available_inline(ctx, 0x8017A784u)) return;
    ctx->fpr[1] = ctx->fpr[31];

label_8017A788:
    ctx->pc = 0x8017A788u;
    // 8017A788: or   r4, r30, r30
    {
        ctx->gpr[4] = ctx->gpr[30] | ctx->gpr[30];
    }

label_8017A78C:
    ctx->pc = 0x8017A78Cu;
    // 8017A78C: bl      0x80158050
    {
            ctx->lr = 0x8017A790u;
            ctx->pc = 0x80158050u;
            return;
    }

label_8017A790:
    ctx->pc = 0x8017A790u;
    ctx->downcount -= 4;
    // 8017A790: lfs     f1, -8308(r2)
    if (!ppc_fp_available_inline(ctx, 0x8017A790u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-8308);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8017A794:
    ctx->pc = 0x8017A794u;
    // 8017A794: addi    r3, r27, 80
    ctx->gpr[3] = ctx->gpr[27] + (u32)(s32)(80);

label_8017A798:
    ctx->pc = 0x8017A798u;
    // 8017A798: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_8017A79C:
    ctx->pc = 0x8017A79Cu;
    // 8017A79C: bl      0x80157ED0
    {
            ctx->lr = 0x8017A7A0u;
            ctx->pc = 0x80157ED0u;
            return;
    }

label_8017A7A0:
    ctx->pc = 0x8017A7A0u;
    ctx->downcount -= 5;
    // 8017A7A0: fmr    f1, f31
    if (!ppc_fp_available_inline(ctx, 0x8017A7A0u)) return;
    ctx->fpr[1] = ctx->fpr[31];

label_8017A7A4:
    ctx->pc = 0x8017A7A4u;
    // 8017A7A4: or   r4, r30, r30
    {
        ctx->gpr[4] = ctx->gpr[30] | ctx->gpr[30];
    }

label_8017A7A8:
    ctx->pc = 0x8017A7A8u;
    // 8017A7A8: fmr    f2, f30
    if (!ppc_fp_available_inline(ctx, 0x8017A7A8u)) return;
    ctx->fpr[2] = ctx->fpr[30];

label_8017A7AC:
    ctx->pc = 0x8017A7ACu;
    // 8017A7AC: addi    r3, r27, 148
    ctx->gpr[3] = ctx->gpr[27] + (u32)(s32)(148);

label_8017A7B0:
    ctx->pc = 0x8017A7B0u;
    // 8017A7B0: bl      0x80158050
    {
            ctx->lr = 0x8017A7B4u;
            ctx->pc = 0x80158050u;
            return;
    }

label_8017A7B4:
    ctx->pc = 0x8017A7B4u;
    ctx->downcount -= 1;
    // 8017A7B4: b       0x8017A920
    {
            ctx->pc = 0x8017A920u;
            return;
    }

label_8017A7B8:
    ctx->pc = 0x8017A7B8u;
    ctx->downcount -= 3;
    // 8017A7B8: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_8017A7BC:
    ctx->pc = 0x8017A7BCu;
    // 8017A7BC: addi    r4, r1, 104
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(104);

label_8017A7C0:
    ctx->pc = 0x8017A7C0u;
    // 8017A7C0: bl      0x8017B698
    {
            ctx->lr = 0x8017A7C4u;
            ctx->pc = 0x8017B698u;
            return;
    }

label_8017A7C4:
    ctx->pc = 0x8017A7C4u;
    ctx->downcount -= 4;
    // 8017A7C4: addi    r4, r1, 104
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(104);

label_8017A7C8:
    ctx->pc = 0x8017A7C8u;
    // 8017A7C8: or   r3, r29, r29
    {
        ctx->gpr[3] = ctx->gpr[29] | ctx->gpr[29];
    }

label_8017A7CC:
    ctx->pc = 0x8017A7CCu;
    // 8017A7CC: or   r5, r4, r4
    {
        ctx->gpr[5] = ctx->gpr[4] | ctx->gpr[4];
    }

label_8017A7D0:
    ctx->pc = 0x8017A7D0u;
    // 8017A7D0: bl      0x80143ED0
    {
            ctx->lr = 0x8017A7D4u;
            ctx->pc = 0x80143ED0u;
            return;
    }

label_8017A7D4:
    ctx->pc = 0x8017A7D4u;
    ctx->downcount -= 17;
    // 8017A7D4: lis     r4, -32735
    ctx->gpr[4] = ((u32)(s32)(-32735) << 16);

label_8017A7D8:
    ctx->pc = 0x8017A7D8u;
    // 8017A7D8: lwzu     r8, 25152(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(25152);
        ctx->gpr[8] = mem_read32(ctx, ea);
        ctx->gpr[4] = ea;
    }

label_8017A7DC:
    ctx->pc = 0x8017A7DCu;
    // 8017A7DC: lis     r3, -32735
    ctx->gpr[3] = ((u32)(s32)(-32735) << 16);

label_8017A7E0:
    ctx->pc = 0x8017A7E0u;
    // 8017A7E0: cmplwi  r27, 0x0000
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

label_8017A7E4:
    ctx->pc = 0x8017A7E4u;
    // 8017A7E4: addi    r5, r3, 25164
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(25164);

label_8017A7E8:
    ctx->pc = 0x8017A7E8u;
    // 8017A7E8: lwz     r7, 4(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(4);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_8017A7EC:
    ctx->pc = 0x8017A7ECu;
    // 8017A7EC: lwz     r6, 8(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(8);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_8017A7F0:
    ctx->pc = 0x8017A7F0u;
    // 8017A7F0: lwz     r4, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8017A7F4:
    ctx->pc = 0x8017A7F4u;
    // 8017A7F4: lwz     r3, 4(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(4);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8017A7F8:
    ctx->pc = 0x8017A7F8u;
    // 8017A7F8: lwz     r0, 8(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8017A7FC:
    ctx->pc = 0x8017A7FCu;
    // 8017A7FC: stw     r8, 80(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(80);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_8017A800:
    ctx->pc = 0x8017A800u;
    // 8017A800: stw     r7, 84(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(84);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_8017A804:
    ctx->pc = 0x8017A804u;
    // 8017A804: stw     r6, 88(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(88);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_8017A808:
    ctx->pc = 0x8017A808u;
    // 8017A808: stw     r4, 92(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(92);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8017A80C:
    ctx->pc = 0x8017A80Cu;
    // 8017A80C: stw     r3, 96(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(96);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8017A810:
    ctx->pc = 0x8017A810u;
    // 8017A810: stw     r0, 100(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(100);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8017A814:
    ctx->pc = 0x8017A814u;
    // 8017A814: bc    12, 2, 0x8017A84C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8017A84C;
        }
    }

label_8017A818:
    ctx->pc = 0x8017A818u;
    ctx->downcount -= 3;
    // 8017A818: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_8017A81C:
    ctx->pc = 0x8017A81Cu;
    // 8017A81C: addi    r4, r1, 80
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(80);

label_8017A820:
    ctx->pc = 0x8017A820u;
    // 8017A820: bl      0x8017B698
    {
            ctx->lr = 0x8017A824u;
            ctx->pc = 0x8017B698u;
            return;
    }

label_8017A824:
    ctx->pc = 0x8017A824u;
    ctx->downcount -= 3;
    // 8017A824: or   r3, r27, r27
    {
        ctx->gpr[3] = ctx->gpr[27] | ctx->gpr[27];
    }

label_8017A828:
    ctx->pc = 0x8017A828u;
    // 8017A828: addi    r4, r1, 92
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(92);

label_8017A82C:
    ctx->pc = 0x8017A82Cu;
    // 8017A82C: bl      0x8017B760
    {
            ctx->lr = 0x8017A830u;
            ctx->pc = 0x8017B760u;
            return;
    }

label_8017A830:
    ctx->pc = 0x8017A830u;
    ctx->downcount -= 4;
    // 8017A830: addi    r3, r1, 92
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(92);

label_8017A834:
    ctx->pc = 0x8017A834u;
    // 8017A834: addi    r4, r1, 80
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(80);

label_8017A838:
    ctx->pc = 0x8017A838u;
    // 8017A838: addi    r5, r1, 116
    ctx->gpr[5] = ctx->gpr[1] + (u32)(s32)(116);

label_8017A83C:
    ctx->pc = 0x8017A83Cu;
    // 8017A83C: bl      0x801441A0
    {
            ctx->lr = 0x8017A840u;
            ctx->pc = 0x801441A0u;
            return;
    }

label_8017A840:
    ctx->pc = 0x8017A840u;
    ctx->downcount -= 3;
    // 8017A840: addi    r3, r1, 116
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(116);

label_8017A844:
    ctx->pc = 0x8017A844u;
    // 8017A844: or   r4, r3, r3
    {
        ctx->gpr[4] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8017A848:
    ctx->pc = 0x8017A848u;
    // 8017A848: bl      0x801441E0
    {
            ctx->lr = 0x8017A84Cu;
            ctx->pc = 0x801441E0u;
            return;
    }

label_8017A84C:
    ctx->pc = 0x8017A84Cu;
    ctx->downcount -= 4;
    // 8017A84C: addi    r4, r1, 116
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(116);

label_8017A850:
    ctx->pc = 0x8017A850u;
    // 8017A850: or   r3, r29, r29
    {
        ctx->gpr[3] = ctx->gpr[29] | ctx->gpr[29];
    }

label_8017A854:
    ctx->pc = 0x8017A854u;
    // 8017A854: or   r5, r4, r4
    {
        ctx->gpr[5] = ctx->gpr[4] | ctx->gpr[4];
    }

label_8017A858:
    ctx->pc = 0x8017A858u;
    // 8017A858: bl      0x80143F24
    {
            ctx->lr = 0x8017A85Cu;
            ctx->pc = 0x80143F24u;
            return;
    }

label_8017A85C:
    ctx->pc = 0x8017A85Cu;
    ctx->downcount -= 1;
    // 8017A85C: addi    r3, r1, 116
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(116);

    ctx->pc = 0x8017A860u;
    return;
return_dispatch_80176860:
    if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) return;
    switch (ctx->pc) {
    case 0x80176884u: goto label_80176884;
    case 0x801768A0u: goto label_801768A0;
    case 0x801768BCu: goto label_801768BC;
    case 0x801768E4u: goto label_801768E4;
    case 0x80176918u: goto label_80176918;
    case 0x80176934u: goto label_80176934;
    case 0x8017695Cu: goto label_8017695C;
    case 0x8017696Cu: goto label_8017696C;
    case 0x80176984u: goto label_80176984;
    case 0x801769BCu: goto label_801769BC;
    case 0x801769D8u: goto label_801769D8;
    case 0x801769ECu: goto label_801769EC;
    case 0x80176A04u: goto label_80176A04;
    case 0x80176A38u: goto label_80176A38;
    case 0x80176A68u: goto label_80176A68;
    case 0x80176A84u: goto label_80176A84;
    case 0x80176AACu: goto label_80176AAC;
    case 0x80176AC0u: goto label_80176AC0;
    case 0x80176AD8u: goto label_80176AD8;
    case 0x80176B04u: goto label_80176B04;
    case 0x80176B20u: goto label_80176B20;
    case 0x80176B34u: goto label_80176B34;
    case 0x80176B4Cu: goto label_80176B4C;
    case 0x80176B78u: goto label_80176B78;
    case 0x80176BC8u: goto label_80176BC8;
    case 0x80176BF4u: goto label_80176BF4;
    case 0x80176C04u: goto label_80176C04;
    case 0x80176C1Cu: goto label_80176C1C;
    case 0x80176C48u: goto label_80176C48;
    case 0x80176C60u: goto label_80176C60;
    case 0x80176C8Cu: goto label_80176C8C;
    case 0x80176C9Cu: goto label_80176C9C;
    case 0x80176CB4u: goto label_80176CB4;
    case 0x80176CCCu: goto label_80176CCC;
    case 0x80176CF8u: goto label_80176CF8;
    case 0x80176D08u: goto label_80176D08;
    case 0x80176D20u: goto label_80176D20;
    case 0x80176D4Cu: goto label_80176D4C;
    case 0x80176D70u: goto label_80176D70;
    case 0x80176D9Cu: goto label_80176D9C;
    case 0x80176DB8u: goto label_80176DB8;
    case 0x80176DE4u: goto label_80176DE4;
    case 0x80176E0Cu: goto label_80176E0C;
    case 0x80176E18u: goto label_80176E18;
    case 0x80176E30u: goto label_80176E30;
    case 0x80176E58u: goto label_80176E58;
    case 0x80176EA4u: goto label_80176EA4;
    case 0x80176EBCu: goto label_80176EBC;
    case 0x80176ECCu: goto label_80176ECC;
    case 0x80176EE4u: goto label_80176EE4;
    case 0x80176F10u: goto label_80176F10;
    case 0x80176F1Cu: goto label_80176F1C;
    case 0x80176F34u: goto label_80176F34;
    case 0x80176F60u: goto label_80176F60;
    case 0x80176FB4u: goto label_80176FB4;
    case 0x80176FD4u: goto label_80176FD4;
    case 0x80176FE4u: goto label_80176FE4;
    case 0x80176FF4u: goto label_80176FF4;
    case 0x8017700Cu: goto label_8017700C;
    case 0x80177038u: goto label_80177038;
    case 0x80177050u: goto label_80177050;
    case 0x8017707Cu: goto label_8017707C;
    case 0x80177090u: goto label_80177090;
    case 0x801770D0u: goto label_801770D0;
    case 0x801770F0u: goto label_801770F0;
    case 0x80177170u: goto label_80177170;
    case 0x8017718Cu: goto label_8017718C;
    case 0x80177198u: goto label_80177198;
    case 0x80177204u: goto label_80177204;
    case 0x80177210u: goto label_80177210;
    case 0x8017721Cu: goto label_8017721C;
    case 0x80177258u: goto label_80177258;
    case 0x80177298u: goto label_80177298;
    case 0x801772ACu: goto label_801772AC;
    case 0x80177320u: goto label_80177320;
    case 0x80177328u: goto label_80177328;
    case 0x80177344u: goto label_80177344;
    case 0x80177350u: goto label_80177350;
    case 0x80177390u: goto label_80177390;
    case 0x801773C8u: goto label_801773C8;
    case 0x801773DCu: goto label_801773DC;
    case 0x8017741Cu: goto label_8017741C;
    case 0x80177434u: goto label_80177434;
    case 0x80177464u: goto label_80177464;
    case 0x8017747Cu: goto label_8017747C;
    case 0x8017748Cu: goto label_8017748C;
    case 0x801774C8u: goto label_801774C8;
    case 0x801774D4u: goto label_801774D4;
    case 0x801774DCu: goto label_801774DC;
    case 0x801774ECu: goto label_801774EC;
    case 0x80177504u: goto label_80177504;
    case 0x80177518u: goto label_80177518;
    case 0x80177534u: goto label_80177534;
    case 0x8017759Cu: goto label_8017759C;
    case 0x801775E4u: goto label_801775E4;
    case 0x8017767Cu: goto label_8017767C;
    case 0x801776F0u: goto label_801776F0;
    case 0x80177740u: goto label_80177740;
    case 0x801777ECu: goto label_801777EC;
    case 0x80177804u: goto label_80177804;
    case 0x80177820u: goto label_80177820;
    case 0x80177864u: goto label_80177864;
    case 0x80177878u: goto label_80177878;
    case 0x801778B4u: goto label_801778B4;
    case 0x8017792Cu: goto label_8017792C;
    case 0x80177954u: goto label_80177954;
    case 0x80177960u: goto label_80177960;
    case 0x80177968u: goto label_80177968;
    case 0x80177984u: goto label_80177984;
    case 0x801779A0u: goto label_801779A0;
    case 0x801779DCu: goto label_801779DC;
    case 0x801779E8u: goto label_801779E8;
    case 0x80177A04u: goto label_80177A04;
    case 0x80177A5Cu: goto label_80177A5C;
    case 0x80177A7Cu: goto label_80177A7C;
    case 0x80177A8Cu: goto label_80177A8C;
    case 0x80177ABCu: goto label_80177ABC;
    case 0x80177AD4u: goto label_80177AD4;
    case 0x80177AE4u: goto label_80177AE4;
    case 0x80177B30u: goto label_80177B30;
    case 0x80177B54u: goto label_80177B54;
    case 0x80177BACu: goto label_80177BAC;
    case 0x80177BC0u: goto label_80177BC0;
    case 0x80177BD4u: goto label_80177BD4;
    case 0x80177BE8u: goto label_80177BE8;
    case 0x80177BFCu: goto label_80177BFC;
    case 0x80177C14u: goto label_80177C14;
    case 0x80177C2Cu: goto label_80177C2C;
    case 0x80177C44u: goto label_80177C44;
    case 0x80177C5Cu: goto label_80177C5C;
    case 0x80177C78u: goto label_80177C78;
    case 0x80177C94u: goto label_80177C94;
    case 0x80177CB0u: goto label_80177CB0;
    case 0x80177CFCu: goto label_80177CFC;
    case 0x80177D10u: goto label_80177D10;
    case 0x80177D24u: goto label_80177D24;
    case 0x80177D38u: goto label_80177D38;
    case 0x80177D4Cu: goto label_80177D4C;
    case 0x80177D64u: goto label_80177D64;
    case 0x80177D7Cu: goto label_80177D7C;
    case 0x80177D94u: goto label_80177D94;
    case 0x80177DACu: goto label_80177DAC;
    case 0x80177DC8u: goto label_80177DC8;
    case 0x80177DE4u: goto label_80177DE4;
    case 0x80177E00u: goto label_80177E00;
    case 0x80177E4Cu: goto label_80177E4C;
    case 0x80177E60u: goto label_80177E60;
    case 0x80177E74u: goto label_80177E74;
    case 0x80177E88u: goto label_80177E88;
    case 0x80177E9Cu: goto label_80177E9C;
    case 0x80177EB4u: goto label_80177EB4;
    case 0x80177ECCu: goto label_80177ECC;
    case 0x80177EE4u: goto label_80177EE4;
    case 0x80177EFCu: goto label_80177EFC;
    case 0x80177F18u: goto label_80177F18;
    case 0x80177F34u: goto label_80177F34;
    case 0x80177F50u: goto label_80177F50;
    case 0x80177FA8u: goto label_80177FA8;
    case 0x80177FBCu: goto label_80177FBC;
    case 0x80177FD0u: goto label_80177FD0;
    case 0x80177FE4u: goto label_80177FE4;
    case 0x80177FF8u: goto label_80177FF8;
    case 0x80178010u: goto label_80178010;
    case 0x80178028u: goto label_80178028;
    case 0x80178040u: goto label_80178040;
    case 0x80178058u: goto label_80178058;
    case 0x80178074u: goto label_80178074;
    case 0x80178090u: goto label_80178090;
    case 0x801780ACu: goto label_801780AC;
    case 0x801780F8u: goto label_801780F8;
    case 0x8017810Cu: goto label_8017810C;
    case 0x80178120u: goto label_80178120;
    case 0x80178134u: goto label_80178134;
    case 0x80178148u: goto label_80178148;
    case 0x80178160u: goto label_80178160;
    case 0x80178178u: goto label_80178178;
    case 0x80178190u: goto label_80178190;
    case 0x801781A8u: goto label_801781A8;
    case 0x801781C4u: goto label_801781C4;
    case 0x801781E0u: goto label_801781E0;
    case 0x801781FCu: goto label_801781FC;
    case 0x80178210u: goto label_80178210;
    case 0x80178234u: goto label_80178234;
    case 0x80178294u: goto label_80178294;
    case 0x801782A8u: goto label_801782A8;
    case 0x801782BCu: goto label_801782BC;
    case 0x801782D0u: goto label_801782D0;
    case 0x801782E4u: goto label_801782E4;
    case 0x801782FCu: goto label_801782FC;
    case 0x80178314u: goto label_80178314;
    case 0x8017832Cu: goto label_8017832C;
    case 0x80178344u: goto label_80178344;
    case 0x80178360u: goto label_80178360;
    case 0x8017837Cu: goto label_8017837C;
    case 0x80178398u: goto label_80178398;
    case 0x801783E4u: goto label_801783E4;
    case 0x801783F8u: goto label_801783F8;
    case 0x8017840Cu: goto label_8017840C;
    case 0x80178420u: goto label_80178420;
    case 0x80178434u: goto label_80178434;
    case 0x8017844Cu: goto label_8017844C;
    case 0x80178464u: goto label_80178464;
    case 0x8017847Cu: goto label_8017847C;
    case 0x80178494u: goto label_80178494;
    case 0x801784B0u: goto label_801784B0;
    case 0x801784CCu: goto label_801784CC;
    case 0x801784E8u: goto label_801784E8;
    case 0x80178530u: goto label_80178530;
    case 0x80178544u: goto label_80178544;
    case 0x80178558u: goto label_80178558;
    case 0x8017856Cu: goto label_8017856C;
    case 0x80178580u: goto label_80178580;
    case 0x80178598u: goto label_80178598;
    case 0x801785B0u: goto label_801785B0;
    case 0x801785C8u: goto label_801785C8;
    case 0x801785E0u: goto label_801785E0;
    case 0x801785FCu: goto label_801785FC;
    case 0x80178618u: goto label_80178618;
    case 0x80178634u: goto label_80178634;
    case 0x8017868Cu: goto label_8017868C;
    case 0x801786A0u: goto label_801786A0;
    case 0x801786B4u: goto label_801786B4;
    case 0x801786C8u: goto label_801786C8;
    case 0x801786DCu: goto label_801786DC;
    case 0x801786F4u: goto label_801786F4;
    case 0x8017870Cu: goto label_8017870C;
    case 0x80178724u: goto label_80178724;
    case 0x8017873Cu: goto label_8017873C;
    case 0x80178758u: goto label_80178758;
    case 0x80178774u: goto label_80178774;
    case 0x80178790u: goto label_80178790;
    case 0x801787D8u: goto label_801787D8;
    case 0x801787ECu: goto label_801787EC;
    case 0x80178800u: goto label_80178800;
    case 0x80178814u: goto label_80178814;
    case 0x80178828u: goto label_80178828;
    case 0x80178840u: goto label_80178840;
    case 0x80178858u: goto label_80178858;
    case 0x80178870u: goto label_80178870;
    case 0x80178888u: goto label_80178888;
    case 0x801788A4u: goto label_801788A4;
    case 0x801788C0u: goto label_801788C0;
    case 0x801788DCu: goto label_801788DC;
    case 0x801788FCu: goto label_801788FC;
    case 0x80178920u: goto label_80178920;
    case 0x80178984u: goto label_80178984;
    case 0x80178998u: goto label_80178998;
    case 0x801789ACu: goto label_801789AC;
    case 0x801789C0u: goto label_801789C0;
    case 0x801789D4u: goto label_801789D4;
    case 0x801789ECu: goto label_801789EC;
    case 0x80178A04u: goto label_80178A04;
    case 0x80178A1Cu: goto label_80178A1C;
    case 0x80178A34u: goto label_80178A34;
    case 0x80178A50u: goto label_80178A50;
    case 0x80178A6Cu: goto label_80178A6C;
    case 0x80178A88u: goto label_80178A88;
    case 0x80178AD4u: goto label_80178AD4;
    case 0x80178AE8u: goto label_80178AE8;
    case 0x80178AFCu: goto label_80178AFC;
    case 0x80178B10u: goto label_80178B10;
    case 0x80178B24u: goto label_80178B24;
    case 0x80178B3Cu: goto label_80178B3C;
    case 0x80178B54u: goto label_80178B54;
    case 0x80178B6Cu: goto label_80178B6C;
    case 0x80178B84u: goto label_80178B84;
    case 0x80178BA0u: goto label_80178BA0;
    case 0x80178BBCu: goto label_80178BBC;
    case 0x80178BD8u: goto label_80178BD8;
    case 0x80178C20u: goto label_80178C20;
    case 0x80178C34u: goto label_80178C34;
    case 0x80178C48u: goto label_80178C48;
    case 0x80178C5Cu: goto label_80178C5C;
    case 0x80178C70u: goto label_80178C70;
    case 0x80178C88u: goto label_80178C88;
    case 0x80178CA0u: goto label_80178CA0;
    case 0x80178CB8u: goto label_80178CB8;
    case 0x80178CD0u: goto label_80178CD0;
    case 0x80178CECu: goto label_80178CEC;
    case 0x80178D08u: goto label_80178D08;
    case 0x80178D24u: goto label_80178D24;
    case 0x80178D78u: goto label_80178D78;
    case 0x80178D8Cu: goto label_80178D8C;
    case 0x80178DA0u: goto label_80178DA0;
    case 0x80178DB4u: goto label_80178DB4;
    case 0x80178DC8u: goto label_80178DC8;
    case 0x80178DE0u: goto label_80178DE0;
    case 0x80178DF8u: goto label_80178DF8;
    case 0x80178E10u: goto label_80178E10;
    case 0x80178E28u: goto label_80178E28;
    case 0x80178E44u: goto label_80178E44;
    case 0x80178E60u: goto label_80178E60;
    case 0x80178E7Cu: goto label_80178E7C;
    case 0x80178E9Cu: goto label_80178E9C;
    case 0x80178EC0u: goto label_80178EC0;
    case 0x80178EE8u: goto label_80178EE8;
    case 0x80178F28u: goto label_80178F28;
    case 0x80178F3Cu: goto label_80178F3C;
    case 0x80178F50u: goto label_80178F50;
    case 0x80178F64u: goto label_80178F64;
    case 0x80178F78u: goto label_80178F78;
    case 0x80178F90u: goto label_80178F90;
    case 0x80178FA8u: goto label_80178FA8;
    case 0x80178FC0u: goto label_80178FC0;
    case 0x80178FD8u: goto label_80178FD8;
    case 0x80178FF4u: goto label_80178FF4;
    case 0x80179010u: goto label_80179010;
    case 0x8017902Cu: goto label_8017902C;
    case 0x80179058u: goto label_80179058;
    case 0x801790A4u: goto label_801790A4;
    case 0x801790B8u: goto label_801790B8;
    case 0x801790CCu: goto label_801790CC;
    case 0x801790E0u: goto label_801790E0;
    case 0x801790F4u: goto label_801790F4;
    case 0x8017910Cu: goto label_8017910C;
    case 0x80179124u: goto label_80179124;
    case 0x8017913Cu: goto label_8017913C;
    case 0x80179154u: goto label_80179154;
    case 0x80179170u: goto label_80179170;
    case 0x8017918Cu: goto label_8017918C;
    case 0x801791A8u: goto label_801791A8;
    case 0x801791E0u: goto label_801791E0;
    case 0x801791F4u: goto label_801791F4;
    case 0x80179218u: goto label_80179218;
    case 0x801792BCu: goto label_801792BC;
    case 0x801792D8u: goto label_801792D8;
    case 0x801792F0u: goto label_801792F0;
    case 0x80179310u: goto label_80179310;
    case 0x80179348u: goto label_80179348;
    case 0x80179364u: goto label_80179364;
    case 0x801793B0u: goto label_801793B0;
    case 0x801793C4u: goto label_801793C4;
    case 0x801793D8u: goto label_801793D8;
    case 0x801793ECu: goto label_801793EC;
    case 0x80179400u: goto label_80179400;
    case 0x80179418u: goto label_80179418;
    case 0x80179430u: goto label_80179430;
    case 0x80179448u: goto label_80179448;
    case 0x80179460u: goto label_80179460;
    case 0x8017947Cu: goto label_8017947C;
    case 0x80179498u: goto label_80179498;
    case 0x801794B4u: goto label_801794B4;
    case 0x80179500u: goto label_80179500;
    case 0x80179514u: goto label_80179514;
    case 0x80179528u: goto label_80179528;
    case 0x8017953Cu: goto label_8017953C;
    case 0x80179550u: goto label_80179550;
    case 0x80179568u: goto label_80179568;
    case 0x80179580u: goto label_80179580;
    case 0x80179598u: goto label_80179598;
    case 0x801795B0u: goto label_801795B0;
    case 0x801795CCu: goto label_801795CC;
    case 0x801795E8u: goto label_801795E8;
    case 0x80179604u: goto label_80179604;
    case 0x8017965Cu: goto label_8017965C;
    case 0x80179670u: goto label_80179670;
    case 0x80179684u: goto label_80179684;
    case 0x80179698u: goto label_80179698;
    case 0x801796ACu: goto label_801796AC;
    case 0x801796C4u: goto label_801796C4;
    case 0x801796DCu: goto label_801796DC;
    case 0x801796F4u: goto label_801796F4;
    case 0x8017970Cu: goto label_8017970C;
    case 0x80179728u: goto label_80179728;
    case 0x80179744u: goto label_80179744;
    case 0x80179760u: goto label_80179760;
    case 0x801797B8u: goto label_801797B8;
    case 0x801797CCu: goto label_801797CC;
    case 0x801797E0u: goto label_801797E0;
    case 0x801797F4u: goto label_801797F4;
    case 0x80179808u: goto label_80179808;
    case 0x80179820u: goto label_80179820;
    case 0x80179838u: goto label_80179838;
    case 0x80179850u: goto label_80179850;
    case 0x80179868u: goto label_80179868;
    case 0x80179884u: goto label_80179884;
    case 0x801798A0u: goto label_801798A0;
    case 0x801798BCu: goto label_801798BC;
    case 0x801798E4u: goto label_801798E4;
    case 0x80179900u: goto label_80179900;
    case 0x8017994Cu: goto label_8017994C;
    case 0x80179960u: goto label_80179960;
    case 0x80179974u: goto label_80179974;
    case 0x80179988u: goto label_80179988;
    case 0x8017999Cu: goto label_8017999C;
    case 0x801799B4u: goto label_801799B4;
    case 0x801799CCu: goto label_801799CC;
    case 0x801799E4u: goto label_801799E4;
    case 0x801799FCu: goto label_801799FC;
    case 0x80179A18u: goto label_80179A18;
    case 0x80179A34u: goto label_80179A34;
    case 0x80179A50u: goto label_80179A50;
    case 0x80179AA8u: goto label_80179AA8;
    case 0x80179ABCu: goto label_80179ABC;
    case 0x80179AD0u: goto label_80179AD0;
    case 0x80179AE4u: goto label_80179AE4;
    case 0x80179AF8u: goto label_80179AF8;
    case 0x80179B10u: goto label_80179B10;
    case 0x80179B28u: goto label_80179B28;
    case 0x80179B40u: goto label_80179B40;
    case 0x80179B58u: goto label_80179B58;
    case 0x80179B74u: goto label_80179B74;
    case 0x80179B90u: goto label_80179B90;
    case 0x80179BACu: goto label_80179BAC;
    case 0x80179BF8u: goto label_80179BF8;
    case 0x80179C0Cu: goto label_80179C0C;
    case 0x80179C20u: goto label_80179C20;
    case 0x80179C34u: goto label_80179C34;
    case 0x80179C48u: goto label_80179C48;
    case 0x80179C60u: goto label_80179C60;
    case 0x80179C78u: goto label_80179C78;
    case 0x80179C90u: goto label_80179C90;
    case 0x80179CA8u: goto label_80179CA8;
    case 0x80179CC4u: goto label_80179CC4;
    case 0x80179CE0u: goto label_80179CE0;
    case 0x80179CFCu: goto label_80179CFC;
    case 0x80179D54u: goto label_80179D54;
    case 0x80179D68u: goto label_80179D68;
    case 0x80179D7Cu: goto label_80179D7C;
    case 0x80179D90u: goto label_80179D90;
    case 0x80179DA4u: goto label_80179DA4;
    case 0x80179DBCu: goto label_80179DBC;
    case 0x80179DD4u: goto label_80179DD4;
    case 0x80179DECu: goto label_80179DEC;
    case 0x80179E04u: goto label_80179E04;
    case 0x80179E20u: goto label_80179E20;
    case 0x80179E3Cu: goto label_80179E3C;
    case 0x80179E58u: goto label_80179E58;
    case 0x80179E70u: goto label_80179E70;
    case 0x80179E78u: goto label_80179E78;
    case 0x80179ED8u: goto label_80179ED8;
    case 0x8017A114u: goto label_8017A114;
    case 0x8017A11Cu: goto label_8017A11C;
    case 0x8017A120u: goto label_8017A120;
    case 0x8017A128u: goto label_8017A128;
    case 0x8017A12Cu: goto label_8017A12C;
    case 0x8017A188u: goto label_8017A188;
    case 0x8017A190u: goto label_8017A190;
    case 0x8017A198u: goto label_8017A198;
    case 0x8017A1A0u: goto label_8017A1A0;
    case 0x8017A1A8u: goto label_8017A1A8;
    case 0x8017A234u: goto label_8017A234;
    case 0x8017A240u: goto label_8017A240;
    case 0x8017A250u: goto label_8017A250;
    case 0x8017A25Cu: goto label_8017A25C;
    case 0x8017A310u: goto label_8017A310;
    case 0x8017A33Cu: goto label_8017A33C;
    case 0x8017A388u: goto label_8017A388;
    case 0x8017A3ACu: goto label_8017A3AC;
    case 0x8017A418u: goto label_8017A418;
    case 0x8017A480u: goto label_8017A480;
    case 0x8017A48Cu: goto label_8017A48C;
    case 0x8017A49Cu: goto label_8017A49C;
    case 0x8017A4B0u: goto label_8017A4B0;
    case 0x8017A4C4u: goto label_8017A4C4;
    case 0x8017A4D0u: goto label_8017A4D0;
    case 0x8017A4E4u: goto label_8017A4E4;
    case 0x8017A54Cu: goto label_8017A54C;
    case 0x8017A600u: goto label_8017A600;
    case 0x8017A644u: goto label_8017A644;
    case 0x8017A67Cu: goto label_8017A67C;
    case 0x8017A69Cu: goto label_8017A69C;
    case 0x8017A6BCu: goto label_8017A6BC;
    case 0x8017A6DCu: goto label_8017A6DC;
    case 0x8017A6F4u: goto label_8017A6F4;
    case 0x8017A708u: goto label_8017A708;
    case 0x8017A718u: goto label_8017A718;
    case 0x8017A72Cu: goto label_8017A72C;
    case 0x8017A740u: goto label_8017A740;
    case 0x8017A76Cu: goto label_8017A76C;
    case 0x8017A790u: goto label_8017A790;
    case 0x8017A7A0u: goto label_8017A7A0;
    case 0x8017A7B4u: goto label_8017A7B4;
    case 0x8017A7C4u: goto label_8017A7C4;
    case 0x8017A7D4u: goto label_8017A7D4;
    case 0x8017A824u: goto label_8017A824;
    case 0x8017A830u: goto label_8017A830;
    case 0x8017A840u: goto label_8017A840;
    case 0x8017A84Cu: goto label_8017A84C;
    case 0x8017A85Cu: goto label_8017A85C;
    default: return;
    }
}

